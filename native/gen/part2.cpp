#include "game.hpp"
// function 9149
Value w16(const Call& c) { Globals& G = *now_; (void)c;   const Value name_8638 = c.fn->held_()[0]; const Value kind3_8641 = c.fn->held_()[1]; const Value sh4_8639 = c.fn->held_()[2]; const Value all6_8643 = c.fn->held_()[3];  Value l_8658 = c[0]; 
return Value(((less(lengthOf(l_8658, SITE(201)), Value(4.0), 1) && !f15(l_8658, sh4_8639, all6_8643, name_8638, kind3_8641)) && ({ Value t373 = ({ const Value t372[] = {l_8658}; call(G.round_276, undefined, t372, uint32_t(1)); }); less(t373, Value(((equal(name_8638, TX(26)) || equal(kind3_8641, TX(27))) ? 0.0 : (equal(kind3_8641, TX(31)) ? 0.014 : 0.034))), 1); })));
}
// keep4 9153
Value f21(Value cx_8665, Value cy_8666, Value l_8667, Box* y02_8650, Value leafy_8646) { 
return ({ const Value t380 = l_8667; ({ const Value t381[] = {Value(function(w22, "", 1, {cx_8665, cy_8666, Value(reinterpret_cast<uint64_t>(y02_8650), 0), leafy_8646}, 2))}; invoke(t380, NM(16), SITE(203), t381, uint32_t(1)); }); });
}
// box11 10796
Value f69(double a0_9120, double b0_9121, double z0_9122, double a1_9123, double b1_9124, double z1_9125, Value pic4_9126, double a2_9127, Value put7_9095, Value uv_9102) { if (missing(a2_9127)) a2_9127 = 0.0; 
double X_9128 = ((a0_9120 + a1_9123) / 2.0); double Z7_9129 = ((z0_9122 + z1_9125) / 2.0); double s2_9130 = std::sin(a2_9127); double c2_9131 = std::cos(a2_9127);
(void)({ Value t828 = element(pic4_9126, 0.0); Value t829 = listed({f70(a0_9120, b0_9121, z0_9122, X_9128, c2_9131, Z7_9129, s2_9130), f70(a1_9123, b0_9121, z0_9122, X_9128, c2_9131, Z7_9129, s2_9130), f70(a1_9123, b1_9124, z0_9122, X_9128, c2_9131, Z7_9129, s2_9130), f70(a0_9120, b1_9124, z0_9122, X_9128, c2_9131, Z7_9129, s2_9130)}); f68(t828, t829, f71(0.0, (-1.0), c2_9131, s2_9130), MISSING, MISSING, put7_9095, uv_9102); });
(void)({ Value t830 = element(pic4_9126, 0.0); Value t831 = listed({f70(a1_9123, b0_9121, z1_9125, X_9128, c2_9131, Z7_9129, s2_9130), f70(a0_9120, b0_9121, z1_9125, X_9128, c2_9131, Z7_9129, s2_9130), f70(a0_9120, b1_9124, z1_9125, X_9128, c2_9131, Z7_9129, s2_9130), f70(a1_9123, b1_9124, z1_9125, X_9128, c2_9131, Z7_9129, s2_9130)}); f68(t830, t831, f71(0.0, 1.0, c2_9131, s2_9130), MISSING, MISSING, put7_9095, uv_9102); });
(void)({ Value t832 = element(pic4_9126, 1.0); Value t833 = listed({f70(a1_9123, b0_9121, z0_9122, X_9128, c2_9131, Z7_9129, s2_9130), f70(a1_9123, b0_9121, z1_9125, X_9128, c2_9131, Z7_9129, s2_9130), f70(a1_9123, b1_9124, z1_9125, X_9128, c2_9131, Z7_9129, s2_9130), f70(a1_9123, b1_9124, z0_9122, X_9128, c2_9131, Z7_9129, s2_9130)}); f68(t832, t833, f71(1.0, 0.0, c2_9131, s2_9130), MISSING, MISSING, put7_9095, uv_9102); });
(void)({ Value t834 = element(pic4_9126, 1.0); Value t835 = listed({f70(a0_9120, b0_9121, z1_9125, X_9128, c2_9131, Z7_9129, s2_9130), f70(a0_9120, b0_9121, z0_9122, X_9128, c2_9131, Z7_9129, s2_9130), f70(a0_9120, b1_9124, z0_9122, X_9128, c2_9131, Z7_9129, s2_9130), f70(a0_9120, b1_9124, z1_9125, X_9128, c2_9131, Z7_9129, s2_9130)}); f68(t834, t835, f71((-1.0), 0.0, c2_9131, s2_9130), MISSING, MISSING, put7_9095, uv_9102); });
(void)({ Value t836 = element(pic4_9126, 2.0); Value t837 = listed({f70(a0_9120, b1_9124, z0_9122, X_9128, c2_9131, Z7_9129, s2_9130), f70(a1_9123, b1_9124, z0_9122, X_9128, c2_9131, Z7_9129, s2_9130), f70(a1_9123, b1_9124, z1_9125, X_9128, c2_9131, Z7_9129, s2_9130), f70(a0_9120, b1_9124, z1_9125, X_9128, c2_9131, Z7_9129, s2_9130)}); f68(t836, t837, listed({Value(0.0), Value(1.0), Value(0.0)}), MISSING, MISSING, put7_9095, uv_9102); });
return undefined;
}
// function 12098
Value w112(const Call& c) { (void)c;   const Value q2_9360 = c.fn->held_()[0]; const Value P15_9366 = c.fn->held_()[1];   
return ({ Value t1295; t1295 = ({ const Value t1296 = q2_9360; const Value t1297 = get(t1296, NM(160), SITE(615)); if (t1297.none()) goto L1294; ({ const Value t1298[] = {P15_9366}; call(t1297, t1296, t1298, uint32_t(1)); }); }); L1294: t1295; });
}
// cabface 13800
Value f130(Value P15_9445, Value q2_9446) { Globals& G = *now_; 
const Value t1568 = q2_9446; needObject(t1568); Value x_9447 = get(t1568, NM(7), SITE(723)); Value foot8_9448 = get(t1568, NM(191), SITE(724)); Value scr_9449 = get(t1568, NM(163), SITE(725)); Value c2_9450 = ({ const Value t1570 = get(q2_9446, NM(192), SITE(726)); truthy(t1570) ? t1570 : ({ const Value t1569[] = {listed({Value(((-num(x_9447)) + 3.0)), foot8_9448, Value(4.0)}), listed({Value((num(x_9447) - 3.0)), foot8_9448, Value(4.0)}), listed({x_9447, add(foot8_9448, Value(24.0)), Value(8.0)}), listed({x_9447, Value((num(element(scr_9449, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_9447) - 5.0)), add(element(scr_9449, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_9447) - 13.0)), get(q2_9446, NM(13), SITE(727)), Value(12.0)}), listed({Value(((-num(x_9447)) + 13.0)), get(q2_9446, NM(13), SITE(728)), Value(12.0)}), listed({Value(((-num(x_9447)) + 5.0)), add(element(scr_9449, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_9447))), Value((num(element(scr_9449, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_9447))), add(foot8_9448, Value(24.0)), Value(8.0)})}; call(G.pp_444, undefined, t1569, uint32_t(10)); }); }); Value col_9451 = ({ const Value t1571 = get(q2_9446, NM(193), SITE(729)); truthy(t1571) ? t1571 : TX(120); });
if (!equal(get(q2_9446, NM(192), SITE(730)), Value(0.0))) {
{
(void)({ const Value t1572 = P15_9445; ({ const Value t1573[] = {c2_9450, col_9451}; invoke(t1572, NM(116), SITE(731), t1573, uint32_t(2)); }); });
(void)({ const Value t1574 = P15_9445; ({ const Value t1575[] = {c2_9450, foot8_9448, get(q2_9446, NM(13), SITE(732)), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.3), G.SH_453, Value(0.05)}), listed({Value(0.42), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1574, NM(127), SITE(733), t1575, uint32_t(4)); }); });
(void)({ const Value t1576 = P15_9445; ({ const Value t1577[] = {c2_9450, Value((-num(x_9447))), x_9447, listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.08), G.SH_453, Value(0.08)}), listed({Value(0.16), G.SH_453, Value(0.0)}), listed({Value(0.84), G.SH_453, Value(0.0)}), listed({Value(0.92), G.SH_453, Value(0.08)}), listed({Value(1.0), G.SH_453, Value(0.4)})})}; invoke(t1576, NM(131), SITE(734), t1577, uint32_t(4)); }); });
(void)({ const Value t1578 = P15_9445; ({ const Value t1579[] = {c2_9450, Value(0.6), TX(123), Value(0.6)}; invoke(t1578, NM(117), SITE(735), t1579, uint32_t(4)); }); });
}
}
(void)({ const Value t1580 = P15_9445; ({ const Value t1581[] = {({ const Value t1582[] = {Value((num(element(scr_9449, 0.0)) - 13.0)), Value((num(element(scr_9449, 1.0)) - 1.0)), Value((num(element(scr_9449, 0.0)) - 1.0)), add(element(scr_9449, 1.0), Value(1.0)), Value(3.0)}; call(G.pan_447, undefined, t1582, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t1580, NM(116), SITE(736), t1581, uint32_t(3)); }); });
(void)f115(P15_9445, scr_9449, made(SHAPE(11), {Value(0.0), Value(2.4)}));
if (truthy(get(q2_9446, NM(20), SITE(737)))) {
(void)({ const Value t1583 = P15_9445; ({ const Value t1584[] = {glue({TX(122), element(scr_9449, 0.0), TX(127), element(scr_9449, 2.0)}), Value(2.6), TX(70), Value(1.0)}; invoke(t1583, NM(117), SITE(738), t1584, uint32_t(4)); }); });
}
for (Walk t1585(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t1585.next();) { Value a2_9458 = t1585.now();
(void)({ const Value t1586 = P15_9445; ({ const Value t1587[] = {glue({TX(89), ({ const Value t1588[] = {Value((num(element(scr_9449, 1.0)) * num(a2_9458)))}; call(G.N2_442, undefined, t1588, uint32_t(1)); }), TX(1), Value((num(element(scr_9449, 0.0)) - 5.0)), TX(69), ({ const Value t1589[] = {Value(({ Value t1590 = element(scr_9449, 1.0); (num(t1590) * num(add(a2_9458, Value(0.52)))); }))}; call(G.N2_442, undefined, t1589, uint32_t(1)); }), TX(1), add(element(scr_9449, 0.0), Value(3.0))}), Value(1.2), TX(70), Value(0.95)}; invoke(t1586, NM(117), SITE(739), t1587, uint32_t(4)); }); });
}
if (truthy(get(q2_9446, NM(194), SITE(740)))) {
{
const Value t1591 = listOf(get(q2_9446, NM(194), SITE(741))); Value y02_9459 = element(t1591, 0.0); Value y12_9460 = element(t1591, 1.0); Value w0_9461 = element(t1591, 2.0); Value w1_9462 = element(t1591, 3.0); Value t1592 = element(t1591, 4.0); if (t1592.undef()) t1592 = Value(4.0); Value n3_9463 = t1592; Value d_9464 = ({ const Value t1593[] = {y02_9459, w0_9461, y12_9460, w1_9462, Value(5.0)}; call(G.pan_447, undefined, t1593, uint32_t(5)); });
(void)({ const Value t1594[] = {P15_9445, d_9464, y02_9459, y12_9460}; call(G.hole_470, undefined, t1594, uint32_t(4)); });
{ double i_9465 = 0.0;
for (; less(Value(i_9465), n3_9463, 0); (i_9465 = (i_9465 + 1.0))) {
{
Value y_9466 = ({ const Value t1596[] = {y02_9459, y12_9460, Value(((i_9465 + 0.5) / num(n3_9463)))}; call(G.I_443, undefined, t1596, uint32_t(3)); }); double h4_9467 = (((num(y12_9460) - num(y02_9459)) / num(n3_9463)) * 0.3); double w_9468 = (num(({ const Value t1597[] = {w0_9461, w1_9462, Value(((i_9465 + 0.5) / num(n3_9463)))}; call(G.I_443, undefined, t1597, uint32_t(3)); })) - 3.0); Value b_9469 = ({ const Value t1598[] = {Value((-w_9468)), Value((num(y_9466) - h4_9467)), Value(w_9468), add(y_9466, Value(h4_9467)), Value(1.5)}; call(G.bx3_445, undefined, t1598, uint32_t(5)); });
(void)({ const Value t1599 = P15_9445; ({ const Value t1600[] = {b_9469, ({ const Value t1601 = get(q2_9446, NM(195), SITE(742)); truthy(t1601) ? t1601 : TX(119); })}; invoke(t1599, NM(116), SITE(743), t1600, uint32_t(2)); }); });
(void)({ const Value t1602 = P15_9445; ({ const Value t1603[] = {b_9469, Value((num(y_9466) - h4_9467)), add(y_9466, Value(h4_9467)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1602, NM(127), SITE(744), t1603, uint32_t(4)); }); });
}
} }
(void)({ const Value t1604 = P15_9445; ({ const Value t1605[] = {d_9464, Value(0.8), TX(70), Value(0.7)}; invoke(t1604, NM(117), SITE(745), t1605, uint32_t(4)); }); });
}
}
const Value t1606 = listOf(get(q2_9446, NM(196), SITE(746))); Value b0_9452 = element(t1606, 0.0); Value b1_9453 = element(t1606, 1.0); Value t1607 = element(t1606, 2.0); if (t1607.undef()) t1607 = TX(119); Value kind3_9454 = t1607; Value B14_9455 = ({ const Value t1608[] = {Value(((-num(x_9447)) - 1.0)), b0_9452, add(x_9447, Value(1.0)), b1_9453, Value(6.0)}; call(G.bx3_445, undefined, t1608, uint32_t(5)); }); const Value t1609 = listOf(element(G.COLB_458, kind3_9454)); Value lo_9456 = element(t1609, 0.0); Value hi_9457 = element(t1609, 1.0);
if (equal(kind3_9454, TX(120))) {
(void)({ const Value t1610 = P15_9445; ({ const Value t1611[] = {B14_9455, col_9451}; invoke(t1610, NM(116), SITE(747), t1611, uint32_t(2)); }); });
} else {
(void)({ const Value t1612 = P15_9445; ({ const Value t1613[] = {B14_9455, lo_9456}; invoke(t1612, NM(116), SITE(748), t1613, uint32_t(2)); }); });
}
(void)({ const Value t1614 = P15_9445; ({ const Value t1615[] = {B14_9455, b0_9452, b1_9453, (equal(kind3_9454, TX(116)) ? listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(70), Value(0.1)}), listed({Value(0.55), hi_9457, Value(0.9)}), listed({Value(0.8), hi_9457, Value(0.2)}), listed({Value(1.0), TX(92), Value(0.8)})}) : listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})}))}; invoke(t1614, NM(127), SITE(749), t1615, uint32_t(4)); }); });
(void)({ const Value t1616 = P15_9445; ({ const Value t1617[] = {B14_9455, Value((-num(x_9447))), x_9447, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.08), TX(70), Value(0.0)}), listed({Value(0.92), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t1616, NM(131), SITE(750), t1617, uint32_t(4)); }); });
(void)({ const Value t1618 = P15_9445; ({ const Value t1619[] = {B14_9455, Value(0.6), TX(70), Value(0.6)}; invoke(t1618, NM(117), SITE(751), t1619, uint32_t(4)); }); });
(void)({ const Value t1620 = q2_9446; ({ const Value t1621[] = {P15_9445}; invoke(t1620, NM(197), SITE(752), t1621, uint32_t(1)); }); });
if (!equal(get(q2_9446, NM(167), SITE(753)), Value(0.0))) {
(void)({ const Value t1622[] = {P15_9445, add(b0_9452, Value(9.0)), ({ const Value t1623 = get(q2_9446, NM(167), SITE(754)); truthy(t1623) ? t1623 : TX(121); })}; call(G.plate_7236, undefined, t1622, uint32_t(3)); });
}
if (truthy(get(q2_9446, NM(198), SITE(755)))) {
{
Value d_9470 = ({ const Value t1624[] = {Value((num(element(scr_9449, 2.0)) - 12.0)), add(element(scr_9449, 1.0), Value(1.0)), add(element(scr_9449, 2.0), Value(8.0)), Value((num(element(scr_9449, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan_447, undefined, t1624, uint32_t(7)); });
(void)({ const Value t1625 = P15_9445; ({ const Value t1626[] = {d_9470, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t1625, NM(116), SITE(756), t1626, uint32_t(3)); }); });
(void)({ const Value t1627 = P15_9445; ({ const Value t1628[] = {d_9470, Value((num(element(scr_9449, 2.0)) - 12.0)), add(element(scr_9449, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t1627, NM(127), SITE(757), t1628, uint32_t(4)); }); });
}
}
return undefined;
}
// pose 19702
Value f185(Value s2_9959) { Globals& G = *now_; 
Value B14_9960 = G.BODY_624; double L5_9961 = ({ Value t2676 = get(s2_9959, NM(245), SITE(1199)); (num(t2676) * G.rad2_625); }); Value H7_9962 = listed({element(get(s2_9959, NM(246), SITE(1200)), 0.0), element(get(s2_9959, NM(246), SITE(1201)), 1.0), Value(0.0)}); Value up6_9963 = listed({Value(std::sin(L5_9961)), Value(std::cos(L5_9961)), Value(0.0)}); Value C7_9964 = ({ const Value t2677[] = {H7_9962, up6_9963, get(B14_9960, NM(247), SITE(1202))}; call(G.add_626, undefined, t2677, uint32_t(3)); }); double nk2_9965 = ({ Value t2679 = ({ const Value t2678 = get(s2_9959, NM(248), SITE(1203)); !t2678.none() ? t2678 : Value((num(get(s2_9959, NM(245), SITE(1204))) * 0.5)); }); (num(t2679) * G.rad2_625); }); Value head6_9966 = ({ const Value t2680[] = {C7_9964, listed({Value(std::sin(nk2_9965)), Value(std::cos(nk2_9965)), Value(0.0)}), get(B14_9960, NM(248), SITE(1205))}; call(G.add_626, undefined, t2680, uint32_t(3)); }); Value out10_9967 = ({ const Value t2681 = get(s2_9959, NM(249), SITE(1206)); !t2681.none() ? t2681 : Value(0.35); }); Value kn_9968 = ({ const Value t2682 = get(s2_9959, NM(250), SITE(1207)); !t2682.none() ? t2682 : Value(0.15); }); double f3_9969 = ({ Value t2684 = ({ const Value t2683 = get(s2_9959, NM(251), SITE(1208)); truthy(t2683) ? t2683 : Value(0.0); }); (num(t2684) * G.rad2_625); }); Value al_9970 = listed({Value(std::cos(f3_9969)), Value(std::sin(f3_9969)), Value(0.0)}); Value fu_9971 = listed({Value((-std::sin(f3_9969))), Value(std::cos(f3_9969)), Value(0.0)});
Value arms_9972 = ({ const Value t2685 = listed({Value(1.0), Value((-1.0))}); ({ const Value t2686[] = {Value(function(w186, "", 2, {C7_9964, s2_9959, B14_9960, out10_9967}, 2))}; invoke(t2685, NM(16), SITE(1209), t2686, uint32_t(1)); }); });
Value legs_9973 = ((!truthy(get(s2_9959, NM(252), SITE(1211))) && !truthy(get(s2_9959, NM(253), SITE(1212)))) ? Value(array()) : ({ const Value t2687 = listed({Value(1.0), Value((-1.0))}); ({ const Value t2688[] = {Value(function(w187, "", 2, {s2_9959, al_9970, B14_9960, fu_9971, H7_9962, kn_9968}, 2))}; invoke(t2687, NM(16), SITE(1210), t2688, uint32_t(1)); }); }));
return made(SHAPE(18), {H7_9962, up6_9963, C7_9964, head6_9966, Value(({ Value t2690 = ({ const Value t2689 = get(s2_9959, NM(256), SITE(1213)); truthy(t2689) ? t2689 : Value(0.0); }); (num(t2690) * G.rad2_625); })), ({ const Value t2691 = get(s2_9959, NM(15), SITE(1214)); !t2691.none() ? t2691 : Value(2.5); }), arms_9972, legs_9973, s2_9959});
}
// tube3 20296
Value f234(Value c2_10285, Value q2_10286, Value A3_10287, Value tone3_10288, bool fine2_10289) { Globals& G = *now_; 
const Value t3206 = q2_10286; needObject(t3206); Value r4_10290 = get(t3206, NM(61), SITE(1577)); Value l_10291 = get(t3206, NM(117), SITE(1578)); Value M7_10292 = ({ Value t3207 = G.METAL_675; element(t3207, get(q2_10286, NM(83), SITE(1579))); }); Value n3_10293 = lengthOf(l_10291, SITE(1580));
(void)({ const Value t3208 = c2_10285; invoke(t3208, NM(35), SITE(1581), nullptr, uint32_t(0)); });
(void)({ const Value t3209 = A3_10287; set(c2_10285, NM(30), t3209, SITE(1582)); t3209; });
(void)({ const Value t3210 = TX(225); set(c2_10285, NM(303), t3210, SITE(1583)); t3210; });
(void)({ const Value t3211 = (equal(get(q2_10286, NM(83), SITE(1584)), TX(178)) ? TX(225) : TX(241)); set(c2_10285, NM(325), t3211, SITE(1585)); t3211; });

(void)({ double t3212 = (2.0 * num(r4_10290)); f236(0.0, t3212, element(M7_10292, 0.0), MISSING, A3_10287, c2_10285, tone3_10288, l_10291, n3_10293); });
(void)({ double t3213 = (num(r4_10290) * 0.22); double t3214 = (1.5 * num(r4_10290)); f236(t3213, t3214, element(M7_10292, 1.0), 0.55, A3_10287, c2_10285, tone3_10288, l_10291, n3_10293); });
(void)({ double t3215 = (num(r4_10290) * 0.34); double t3216 = (1.15 * num(r4_10290)); f236(t3215, t3216, element(M7_10292, 1.0), MISSING, A3_10287, c2_10285, tone3_10288, l_10291, n3_10293); });
(void)({ double t3217 = (num(r4_10290) * 0.5); double t3218 = (0.62 * num(r4_10290)); f236(t3217, t3218, element(M7_10292, 2.0), 0.55, A3_10287, c2_10285, tone3_10288, l_10291, n3_10293); });
(void)({ double t3219 = (num(r4_10290) * 0.54); double t3220 = (0.3 * num(r4_10290)); f236(t3219, t3220, element(M7_10292, 2.0), MISSING, A3_10287, c2_10285, tone3_10288, l_10291, n3_10293); });
if (fine2_10289) {
(void)({ double t3221 = ((-num(r4_10290)) * 0.74); double t3222 = (0.24 * num(r4_10290)); f236(t3221, t3222, element(M7_10292, 3.0), MISSING, A3_10287, c2_10285, tone3_10288, l_10291, n3_10293); });
}
if (!equal(get(q2_10286, NM(83), SITE(1586)), TX(178))) {
{
const Value t3223 = listOf(element(l_10291, (num(n3_10293) - 1.0))); Value x_10302 = element(t3223, 0.0); Value y_10303 = element(t3223, 1.0);
(void)({ const Value t3224 = A3_10287; set(c2_10285, NM(30), t3224, SITE(1587)); t3224; });
(void)({ const Value t3228 = ({ const Value t3225[] = {({ const Value t3226 = c2_10285; ({ const Value t3227[] = {Value(0.0), add(y_10303, Value((num(r4_10290) * 1.1))), Value(0.0), Value((num(y_10303) - (num(r4_10290) * 1.1)))}; invoke(t3226, NM(301), SITE(1588), t3227, uint32_t(4)); }); }), get(G.METAL_675, NM(323), SITE(1589)), tone3_10288}; call(G.round5_676, undefined, t3225, uint32_t(3)); }); set(c2_10285, NM(27), t3228, SITE(1590)); t3228; });
(void)({ const double t3229 = (num(A3_10287) * 0.8); set(c2_10285, NM(30), Value(t3229), SITE(1591)); t3229; });
(void)({ const Value t3230 = c2_10285; invoke(t3230, NM(119), SITE(1592), nullptr, uint32_t(0)); });
(void)({ const Value t3231 = c2_10285; ({ const Value t3232[] = {x_10302, y_10303, Value((num(r4_10290) * 0.34)), Value((num(r4_10290) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3231, NM(324), SITE(1593), t3232, uint32_t(7)); }); });
(void)({ const Value t3233 = c2_10285; invoke(t3233, NM(204), SITE(1594), nullptr, uint32_t(0)); });
(void)({ const Value t3234 = A3_10287; set(c2_10285, NM(30), t3234, SITE(1595)); t3234; });
(void)({ const Value t3236 = ({ const Value t3235[] = {TX(242)}; call(tone3_10288, undefined, t3235, uint32_t(1)); }); set(c2_10285, NM(27), t3236, SITE(1596)); t3236; });
(void)({ const Value t3237 = c2_10285; invoke(t3237, NM(119), SITE(1597), nullptr, uint32_t(0)); });
(void)({ const Value t3238 = c2_10285; ({ const Value t3239[] = {Value((num(x_10302) - (num(r4_10290) * 0.06))), y_10303, Value((num(r4_10290) * 0.22)), Value((num(r4_10290) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3238, NM(324), SITE(1598), t3239, uint32_t(7)); }); });
(void)({ const Value t3240 = c2_10285; invoke(t3240, NM(204), SITE(1599), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3241 = c2_10285; invoke(t3241, NM(40), SITE(1600), nullptr, uint32_t(0)); });
return undefined;
}
// spline 23368
Value f237(Value p_10304, Value q2_10305, Value ring7_10306) { Globals& G = *now_; 
double n3_10307 = (num(lengthOf(q2_10305, SITE(1609))) - 1.0); Value h4_10308 = Value(array());
{ double i_10309 = 0.0;
for (; (i_10309 < n3_10307); (i_10309 = (i_10309 + 1.0))) {
(void)({ const Value t3259 = h4_10308; ({ const Value t3260[] = {Value(({ const double t3264 = Jpow(({ double t3263 = ({ Value t3261 = get(element(q2_10305, (i_10309 + 1.0)), NM(7), SITE(1610)); (num(t3261) - num(get(element(q2_10305, i_10309), NM(7), SITE(1611)))); }); Jhypot(t3263, ({ Value t3262 = get(element(q2_10305, (i_10309 + 1.0)), NM(8), SITE(1612)); (num(t3262) - num(get(element(q2_10305, i_10309), NM(8), SITE(1613)))); })); }), 0.7); truthy(t3264) ? t3264 : 0.000001; }))}; invoke(t3259, NM(2), SITE(1614), t3260, uint32_t(1)); }); });
} }
if (truthy(ring7_10306)) {
{
double k_10310 = Jmin(3.0, n3_10307); Value a2_10311 = Value(array());
{ double i_10312 = (-k_10310);
for (; (i_10312 <= (n3_10307 + k_10310)); (i_10312 = (i_10312 + 1.0))) {
(void)({ const Value t3266 = a2_10311; ({ const Value t3267[] = {element(q2_10305, Jmod((i_10312 + (n3_10307 * 4.0)), n3_10307))}; invoke(t3266, NM(2), SITE(1615), t3267, uint32_t(1)); }); });
} }
(void)({ const Value t3268 = G.spline_7290; ({ const Value t3269[] = {p_10304, a2_10311, Value(k_10310), Value((n3_10307 + k_10310))}; invoke(t3268, NM(137), SITE(1616), t3269, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t3270 = G.spline_7290; ({ const Value t3271[] = {p_10304, q2_10305, Value(0.0), Value(n3_10307), h4_10308}; invoke(t3270, NM(137), SITE(1617), t3271, uint32_t(5)); }); });
return undefined;
}
Value w237(const Call& c) { (void)c;  return Value(f237(c[0], c[1], c[2])); }
// cut3 23473
Value f246(Value a2_10392, Value b_10393, double r4_10394) { 
double d_10395 = ({ const double t3453 = ({ double t3452 = ({ Value t3450 = get(b_10393, NM(7), SITE(1776)); (num(t3450) - num(get(a2_10392, NM(7), SITE(1777)))); }); Jhypot(t3452, ({ Value t3451 = get(b_10393, NM(8), SITE(1778)); (num(t3451) - num(get(a2_10392, NM(8), SITE(1779)))); })); }); truthy(t3453) ? t3453 : 1.0; }); double q2_10396 = (Jmin(r4_10394, (d_10395 * 0.5)) / d_10395);
return listed({({ Value t3455 = get(a2_10392, NM(7), SITE(1780)); add(t3455, Value((({ Value t3454 = get(b_10393, NM(7), SITE(1781)); (num(t3454) - num(get(a2_10392, NM(7), SITE(1782)))); }) * q2_10396))); }), ({ Value t3457 = get(a2_10392, NM(8), SITE(1783)); add(t3457, Value((({ Value t3456 = get(b_10393, NM(8), SITE(1784)); (num(t3456) - num(get(a2_10392, NM(8), SITE(1785)))); }) * q2_10396))); })});
}
// rim4 24107
Value f313(Value q2_10820, Value P15_10739, Value lv_10735, double W9_10747, Value edge7_10755, Value ctx_10722, Value lit8_10757, double fin2_10737, double u_10748, Value base11_10750, Value topL_10753, Value footL_10754, Value lum2_10743, Value fill_10742, Value d_10729) { 
(void)f309(q2_10820, lit8_10757, ctx_10722, W9_10747, lv_10735, fin2_10737, u_10748, base11_10750, P15_10739, topL_10753, footL_10754, lum2_10743, fill_10742, d_10729);
(void)f303(Value((truthy(({ const Value t4377 = P15_10739; !truthy(t4377) ? t4377 : Value(less(lv_10735, Value(2.0), 0)); })) ? (W9_10747 * 0.9) : W9_10747)), Value(0.95), u_10748, ctx_10722, base11_10750);
(void)({ const Value t4378 = edge7_10755; set(ctx_10722, NM(289), t4378, SITE(2433)); t4378; });
(void)({ const Value t4379 = ctx_10722; ({ const Value t4380[] = {q2_10820}; invoke(t4379, NM(291), SITE(2434), t4380, uint32_t(1)); }); });
return undefined;
}
// function 35853
Value w367(const Call& c) { (void)c;   const Value a2_11201 = c.fn->held_()[0]; const Value n3_11203 = c.fn->held_()[1]; const Value e_11202 = c.fn->held_()[2];  Value p_11204 = c[0]; Value i_11205 = c[1]; 
Value b_11206 = element(a2_11201, Jmod(num(add(i_11205, Value(1.0))), num(n3_11203))); Value c2_11207 = element(a2_11201, Jmod((num(add(i_11205, n3_11203)) - 1.0), num(n3_11203))); double x_11208 = ({ Value t5759 = element(b_11206, 0.0); (num(t5759) - num(element(c2_11207, 0.0))); }); double y_11209 = ({ Value t5760 = element(b_11206, 1.0); (num(t5760) - num(element(c2_11207, 1.0))); }); double l_11210 = ({ const double t5761 = Jhypot(x_11208, y_11209); truthy(t5761) ? t5761 : 1.0; });
return listed({Value(({ Value t5762 = element(p_11204, 0.0); (num(t5762) - ((y_11209 / l_11210) * num(e_11202))); })), ({ Value t5763 = element(p_11204, 1.0); add(t5763, Value(((x_11208 / l_11210) * num(e_11202)))); })});
}
// function 39417
Value w451(const Call& c) { (void)c;     Value q2_11739 = c[0]; Value a2_11740 = c[1]; 
return Value(!!truthy(get(element(a2_11740, 0.0), NM(189), SITE(4101))));
}
// box 39646
Value w484(const Call& c) { (void)c;   Box* P15_11903 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11914 = c[0]; Value b_11915 = c[1]; Value w_11916 = c[2]; Value h4_11917 = c[3]; Value q2_11918 = c[4]; Value t6743 = c[5]; if (t6743.undef()) t6743 = Value(true); Value s2_11919 = t6743; 
(void)({ const Value t6744 = P15_11903->v; ({ const Value t6745[] = {listed({listed({a2_11914, b_11915}), listed({add(a2_11914, w_11916), b_11915}), listed({add(a2_11914, w_11916), add(b_11915, h4_11917)}), listed({a2_11914, add(b_11915, h4_11917)})}), q2_11918, s2_11919}; invoke(t6744, NM(562), SITE(4223), t6745, uint32_t(3)); }); });
return undefined;
}
// function 40386
Value w534(const Call& c) { Globals& G = *now_; (void)c;   const Value u_12412 = c.fn->held_()[0]; const Value b_12333 = c.fn->held_()[1]; const Value c2_12334 = c.fn->held_()[2];  Value p_12413 = c[0]; Value i_12414 = c[1]; 
Value y_12415 = ({ Value t7724 = ({ const Value t7721[] = {element(p_12413, 3.0), element(p_12413, 1.0), u_12412}; call(G.mix3_265, undefined, t7721, uint32_t(3)); }); add(t7724, Value((1.2 * num(({ const Value t7722[] = {get(b_12333, NM(495), SITE(4859)), Value(3110.0), Value(({ Value t7723 = element(p_12413, 4.0); (num(t7723) / (num(get(b_12333, NM(450), SITE(4860))) * 0.3)); }))}; call(G.noise_269, undefined, t7722, uint32_t(3)); }))))); }); Value x_12416 = ({ const Value t7725[] = {element(p_12413, 2.0), element(p_12413, 0.0), u_12412}; call(G.mix3_265, undefined, t7725, uint32_t(3)); });
(void)({ const Value t7726 = c2_12334; const Value t7727 = element(t7726, (truthy(i_12414) ? TX(257) : TX(258))); ({ const Value t7728[] = {x_12416, y_12415}; call(t7727, t7726, t7728, uint32_t(2)); }); });
return undefined;
}
// r4 42683
Value f584(double n3_12836, Value o_12805) { Globals& G = *now_; 
return ({ const Value t8641[] = {get(o_12805, NM(492), SITE(5388)), Value(n3_12836)}; call(G.hash_268, undefined, t8641, uint32_t(2)); });
}
// nameOf3 48599
Value f770(Value t_13929) { Globals& G = *now_; 
return ({ const Value t10826 = element(G.SAME_1134, t_13929); truthy(t10826) ? t10826 : t_13929; });
}
// orbit 49219
Value w828(const Call& c) { Globals& G = *now_; (void)c;   const double d_14116 = num(c.fn->held_()[0]);  const Value t11055 = listOf(c[0]); Value l0_14135 = element(t11055, 0.0); Value n3_14136 = element(t11055, 1.0); Value a2_14137 = element(t11055, 2.0); Value k_14138 = element(t11055, 3.0); Value w_14139 = element(t11055, 4.0); Value i_14140 = element(t11055, 5.0); Value N8_14141 = element(t11055, 6.0); 
double M_2_14142 = f827(Value((num(add(l0_14135, Value((num(n3_14136) * d_14116)))) - num(w_14139)))); double v_14143 = ({ double t11057 = ({ double t11056 = f827(add(l0_14135, Value((num(n3_14136) * d_14116)))); (t11056 + ((2.0 * num(k_14138)) * std::sin(M_2_14142))); }); (t11057 + (((1.25 * num(k_14138)) * num(k_14138)) * std::sin((2.0 * M_2_14142)))); }); double r4_14144 = ({ double t11058 = (num(a2_14137) * (1.0 - (num(k_14138) * num(k_14138)))); (t11058 / (1.0 + (num(k_14138) * std::cos((v_14143 - (num(w_14139) * G.RAD4_1466)))))); });
return listed({Value((r4_14144 * std::cos(v_14143))), Value((r4_14144 * std::sin(v_14143))), Value(({ double t11059 = (r4_14144 * std::sin((num(i_14140) * G.RAD4_1466))); (t11059 * std::sin((v_14143 - (num(N8_14141) * G.RAD4_1466)))); })), Value(r4_14144)});
}
// skis 57472
Value w1007(const Call& c) { (void)c;   const Value S44_15335 = c.fn->held_()[0]; const Value tint4_15330 = c.fn->held_()[1]; const Value line10_15331 = c.fn->held_()[2]; const Value c2_15327 = c.fn->held_()[3]; const Value w_15328 = c.fn->held_()[4];   
for (Walk t14053(listed({Value(0.0), Value(1.0)})); t14053.next();) { Value e_15379 = t14053.now();
{
double u_15380 = ({ double t14054 = (num(element(S44_15335, 0.0)) - 0.55); (t14054 + (0.05 * num(e_15379))); }); double v_15381 = ({ double t14055 = (num(element(S44_15335, 1.0)) - 0.25); (t14055 - (0.07 * num(e_15379))); });
(void)({ Value t14057 = listed({listed({Value(u_15380), Value(v_15381)}), listed({Value((u_15380 + 1.24)), Value((v_15381 + 0.715))}), listed({Value((u_15380 + 1.36)), Value((v_15381 + 0.84))})}); f964(t14057, 0.05, ({ const Value t14056[] = {(truthy(e_15379) ? TX(838) : TX(839))}; call(tint4_15330, undefined, t14056, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
}
}
return undefined;
}
// on 59616
Value w1115(const Call& c) { (void)c;   Box* c2_15958 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_15976 = c[0]; 
(void)(c2_15958->v = x2_15976);
return undefined;
}
// function 63373
Value w1295(const Call& c) { (void)c;   const Value K2_17098 = c.fn->held_()[0]; const Value P15_17111 = c.fn->held_()[1]; const Value r4_17112 = c.fn->held_()[2];  Value B14_17162 = c[0]; 
return f1320(K2_17098, B14_17162, P15_17111, r4_17112);
}
// function 64883
Value w1513(const Call& c) { (void)c;     Value a2_17724 = c[0]; 
return ({ const Value t22699 = a2_17724; ({ const Value t22700[] = {Value(1.0)}; invoke(t22699, NM(143), SITE(14433), t22700, uint32_t(1)); }); });
}
// function 64885
static Sleeper g1514(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17725 = c[0]; 
Value a2_17726 = ({ const Value t22701 = S44_17725; ({ const Value t22702[] = {({ const Value t22703 = S44_17725; ({ const Value t22704[] = {TX(1119), made(SHAPE(301), {TX(1510), TX(1510), Value(1.0), Value(1.0), Value(6.0), TX(1511), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t22703, NM(425), SITE(14434), t22704, uint32_t(2)); }); }), TX(13)}; invoke(t22701, NM(1129), SITE(14435), t22702, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22705 = a2_17726; ({ const Value t22706[] = {get(S44_17725, NM(7), SITE(14436)), get(S44_17725, NM(493), SITE(14437))}; invoke(t22705, NM(1127), SITE(14438), t22706, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22707 = a2_17726; ({ const Value t22708[] = {TX(1512), Value(6.0)}; invoke(t22707, NM(1131), SITE(14439), t22708, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22709 = a2_17726; ({ const Value t22710[] = {TX(1364), Value(3.4)}; invoke(t22709, NM(1131), SITE(14440), t22710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22711 = a2_17726; ({ const Value t22712[] = {Value(1.0)}; invoke(t22711, NM(143), SITE(14441), t22712, uint32_t(1)); }); })});
co_return undefined;
}
Value w1514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65331
static Sleeper g1563(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17850 = c[0]; 
Value l_17851 = ({ const Value t23684[] = {S44_17850, TX(1131), Value(3.0)}; call(G.group3_2136, undefined, t23684, uint32_t(3)); });
(void)(co_await Each{({ const Value t23685 = S44_17850; ({ Arr* t23686 = array(1); spread(t23686, ({ const Value t23687 = l_17851; ({ const Value t23688[] = {Value(function(w1564, "", 2, {S44_17850}, 2))}; invoke(t23687, NM(16), SITE(15072), t23688, uint32_t(1)); }); })); const Value t23686r = invoke(t23685, NM(292), SITE(15073), t23686->a, uint32_t(t23686->n)); keep(t23686); t23686r; }); })});
(void)({ const Value t23689 = l_17851; ({ const Value t23690[] = {Value(function(w1565, "", 1, {}, 2))}; invoke(t23689, NM(21), SITE(15074), t23690, uint32_t(1)); }); });
Value u_17852 = ({ const Value t23691 = S44_17850; ({ const Value t23692[] = {TX(1584), add(get(S44_17850, NM(7), SITE(15075)), Value(14.0)), Value(26.8), made(SHAPE(326), {Value(13.0), Value(20.0)})}; invoke(t23691, NM(411), SITE(15076), t23692, uint32_t(4)); }); });
double t_17853 = 0.0;
(void)(co_await Each{({ const Value t23693 = S44_17850; ({ const Value t23694[] = {Value(1.0)}; invoke(t23693, NM(1069), SITE(15077), t23694, uint32_t(1)); }); })});
(void)({ const Value t23695 = l_17851; ({ const Value t23696[] = {Value(function(w1566, "", 1, {}, 2))}; invoke(t23695, NM(21), SITE(15078), t23696, uint32_t(1)); }); });
(void)({ const Value t23697 = S44_17850; ({ const Value t23698[] = {TX(1440), Value((-14.0)), element(l_17851, 0.0)}; invoke(t23697, NM(1113), SITE(15079), t23698, uint32_t(3)); }); });
while ((t_17853 < 1.0)) {
{
(void)(t_17853 = ({ double t23699 = t_17853; (t23699 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t23702 = ({ double t23701 = ({ Value t23700 = add(get(S44_17850, NM(7), SITE(15080)), Value(14.0)); (num(t23700) - (22.0 * t_17853)); }); (t23701 + (2.0 * std::sin((t_17853 * 9.0)))); }); set(u_17852, NM(7), Value(t23702), SITE(15081)); t23702; });
(void)({ const double t23704 = ({ double t23703 = (13.0 + (2.0 * std::sin((t_17853 * 14.0)))); (t23703 + ((t_17853 > 0.85) ? ((t_17853 - 0.85) * 90.0) : 0.0)); }); set(u_17852, NM(145), Value(t23704), SITE(15082)); t23704; });
}
}
(void)({ const bool t23705 = true; set(u_17852, NM(1135), Value(t23705), SITE(15083)); t23705; });
(void)({ const Value t23706 = l_17851; ({ const Value t23707[] = {Value(function(w1567, "", 1, {}, 2))}; invoke(t23706, NM(21), SITE(15084), t23707, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23708 = S44_17850; ({ const Value t23709[] = {({ const Value t23710 = element(l_17851, 0.0); ({ const Value t23711[] = {TX(1382), Value(2.0)}; invoke(t23710, NM(1131), SITE(15085), t23711, uint32_t(2)); }); }), ({ const Value t23712 = element(l_17851, 1.0); ({ const Value t23713[] = {TX(498), Value(3.0), made(SHAPE(181), {TX(498)})}; invoke(t23712, NM(1131), SITE(15086), t23713, uint32_t(3)); }); }), ({ const Value t23714 = element(l_17851, 2.0); ({ const Value t23715[] = {TX(1237), Value(3.0)}; invoke(t23714, NM(1131), SITE(15087), t23715, uint32_t(2)); }); })}; invoke(t23708, NM(292), SITE(15088), t23709, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23716 = S44_17850; ({ Arr* t23717 = array(1); spread(t23717, ({ const Value t23718 = l_17851; ({ const Value t23719[] = {Value(function(w1568, "", 1, {S44_17850}, 2))}; invoke(t23718, NM(16), SITE(15089), t23719, uint32_t(1)); }); })); const Value t23717r = invoke(t23716, NM(292), SITE(15090), t23717->a, uint32_t(t23717->n)); keep(t23717); t23717r; }); })});
co_return undefined;
}
Value w1563(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1563(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65817
Value w1613(const Call& c) { (void)c;   const Value S44_17966 = c.fn->held_()[0]; const Value s2_17967 = c.fn->held_()[1];  Value a2_17973 = c[0]; Value i_17974 = c[1]; 
return ({ const Value t24742 = a2_17973; ({ const Value t24743[] = {({ Value t24744 = get(S44_17966, NM(7), SITE(15805)); add(t24744, Value((num(s2_17967) * (num(i_17974) * 0.9)))); }), get(S44_17966, NM(493), SITE(15806))}; invoke(t24742, NM(1127), SITE(15807), t24743, uint32_t(2)); }); });
}
// function 65974
static Sleeper g1636(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18002 = c[0]; 
Value a2_18003 = ({ const Value t25010 = S44_18002; ({ const Value t25011[] = {({ Obj* t25012 = object(5); copyInto(t25012, ({ const Value t25013 = S44_18002; ({ const Value t25014[] = {TX(1119)}; invoke(t25013, NM(425), SITE(16016), t25014, uint32_t(1)); }); })); t25012->put(NM(462), Value(1.0)); t25012->put(NM(294), Value(1.0)); t25012->put(NM(506), Value(1.0)); t25012->put(NM(286), Value(1.0)); Value{t25012}; }), TX(13)}; invoke(t25010, NM(1129), SITE(16017), t25011, uint32_t(2)); }); }); Value g_18004 = ({ const Value t25015 = S44_18002; ({ const Value t25016[] = {TX(1450), a2_18003, made(SHAPE(229), {Value(0.55)})}; invoke(t25015, NM(1130), SITE(16018), t25016, uint32_t(3)); }); });
(void)({ const Value t25017 = TX(1140); set(a2_18003, NM(84), t25017, SITE(16019)); t25017; });
(void)(co_await Each{({ const Value t25018 = a2_18003; ({ const Value t25019[] = {get(S44_18002, NM(7), SITE(16020)), get(S44_18002, NM(493), SITE(16021)), made(SHAPE(270), {Value(0.9)})}; invoke(t25018, NM(1127), SITE(16022), t25019, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25020 = a2_18003; ({ const Value t25021[] = {TX(1121), Value(4.0), made(SHAPE(181), {TX(1140)})}; invoke(t25020, NM(1131), SITE(16023), t25021, uint32_t(3)); }); })});
(void)({ const Value t25022 = S44_18002; ({ const Value t25023[] = {TX(1391), Value((-10.0)), a2_18003}; invoke(t25022, NM(1113), SITE(16024), t25023, uint32_t(3)); }); });
Value b_18005 = ({ const Value t25024 = S44_18002; ({ const Value t25025[] = {TX(1131), TX(9)}; invoke(t25024, NM(1129), SITE(16025), t25025, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25026 = b_18005; ({ const Value t25027[] = {add(get(S44_18002, NM(7), SITE(16026)), Value(2.4)), get(S44_18002, NM(493), SITE(16027))}; invoke(t25026, NM(1127), SITE(16028), t25027, uint32_t(2)); }); })});
(void)({ const Value t25028 = S44_18002; ({ const Value t25029[] = {TX(1440), Value((-12.0)), b_18005}; invoke(t25028, NM(1113), SITE(16029), t25029, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25030 = S44_18002; ({ const Value t25031[] = {({ const Value t25032 = b_18005; ({ const Value t25033[] = {TX(1382), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t25032, NM(1131), SITE(16030), t25033, uint32_t(3)); }); }), ({ const Value t25034 = a2_18003; ({ const Value t25035[] = {TX(1413), Value(2.0)}; invoke(t25034, NM(1131), SITE(16031), t25035, uint32_t(2)); }); })}; invoke(t25030, NM(292), SITE(16032), t25031, uint32_t(2)); }); })});
(void)({ const bool t25036 = true; set(g_18004, NM(1132), Value(t25036), SITE(16033)); t25036; });
(void)(co_await Each{({ const Value t25037 = g_18004; ({ const Value t25038[] = {add(get(S44_18002, NM(7), SITE(16034)), Value(1.5)), Value((num(get(S44_18002, NM(493), SITE(16035))) - 0.1)), made(SHAPE(270), {Value(1.6)})}; invoke(t25037, NM(1127), SITE(16036), t25038, uint32_t(3)); }); })});
(void)({ const Value t25039 = S44_18002; ({ const Value t25040[] = {({ const Value t25041 = b_18005; ({ const Value t25042[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t25041, NM(143), SITE(16037), t25042, uint32_t(2)); }); })}; invoke(t25039, NM(453), SITE(16038), t25040, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25043 = a2_18003; ({ const Value t25044[] = {TX(1179), Value(2.4)}; invoke(t25043, NM(1131), SITE(16039), t25044, uint32_t(2)); }); })});
(void)({ const Value t25045 = S44_18002; ({ const Value t25046[] = {TX(1180), Value((-12.0)), a2_18003}; invoke(t25045, NM(1113), SITE(16040), t25046, uint32_t(3)); }); });
(void)({ const bool t25047 = false; set(g_18004, NM(1132), Value(t25047), SITE(16041)); t25047; });
if (({ Value t25048 = get(get(S44_18002, NM(1136), SITE(16042)), NM(1073), SITE(16043)); !equal(t25048, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t25049 = S44_18002; ({ const Value t25050[] = {({ const Value t25051 = Value(function(w1637, "", 0, {S44_18002}, 0)); call(t25051, undefined, nullptr, uint32_t(0)); })}; invoke(t25049, NM(453), SITE(16044), t25050, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25052 = a2_18003; ({ const Value t25053[] = {Value(14.0), made(SHAPE(328), {Value(false)})}; invoke(t25052, NM(636), SITE(16045), t25053, uint32_t(2)); }); })});
(void)({ const Value t25054 = TX(1140); set(a2_18003, NM(84), t25054, SITE(16046)); t25054; });
}
}
(void)(co_await Each{({ const Value t25055 = a2_18003; ({ const Value t25056[] = {Value(1.0), made(SHAPE(270), {Value(1.0)})}; invoke(t25055, NM(143), SITE(16047), t25056, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25057 = S44_18002; ({ const Value t25058[] = {Value(12.0)}; invoke(t25057, NM(1069), SITE(16048), t25058, uint32_t(1)); }); })});
co_return undefined;
}
Value w1636(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1636(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66200
Value w1668(const Call& c) { (void)c;     Value a2_18071 = c[0]; 
return ({ const Value t25488 = a2_18071; ({ const Value t25489[] = {Value(1.0), made(SHAPE(270), {Value(0.8)})}; invoke(t25488, NM(143), SITE(16349), t25489, uint32_t(2)); }); });
}
// function 66550
static Sleeper g1709(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18184 = c[0]; 
Value l_18185 = listed({({ const Value t26136 = S44_18184; ({ const Value t26137[] = {TX(1399), TX(13)}; invoke(t26136, NM(1129), SITE(16727), t26137, uint32_t(2)); }); }), ({ const Value t26138 = S44_18184; ({ const Value t26139[] = {TX(1168), TX(13)}; invoke(t26138, NM(1129), SITE(16728), t26139, uint32_t(2)); }); }), ({ const Value t26140 = S44_18184; ({ const Value t26141[] = {TX(1399), TX(13)}; invoke(t26140, NM(1129), SITE(16729), t26141, uint32_t(2)); }); })});
(void)({ const Value t26142 = S44_18184; ({ const Value t26143[] = {TX(1670), Value((-24.0)), element(l_18185, 0.0)}; invoke(t26142, NM(1113), SITE(16730), t26143, uint32_t(3)); }); });
{ double r4_18187 = 0.0;
for (; (r4_18187 < 5.0); (r4_18187 = (r4_18187 + 1.0))) {
{
Value at19_18188 = ({ Value t26147 = get(S44_18184, NM(7), SITE(16731)); add(t26147, ({ const Value t26145 = S44_18184; ({ const Value t26146[] = {Value((-2.5)), Value(2.5)}; invoke(t26145, NM(126), SITE(16732), t26146, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t26148 = S44_18184; ({ Arr* t26149 = array(1); spread(t26149, ({ const Value t26150 = l_18185; ({ const Value t26151[] = {Value(function(w1710, "", 2, {at19_18188, S44_18184}, 2))}; invoke(t26150, NM(16), SITE(16733), t26151, uint32_t(1)); }); })); const Value t26149r = invoke(t26148, NM(292), SITE(16734), t26149->a, uint32_t(t26149->n)); keep(t26149); t26149r; }); })});
if (truthy(({ const Value t26152 = S44_18184; ({ const Value t26153[] = {Value(0.5)}; invoke(t26152, NM(124), SITE(16735), t26153, uint32_t(1)); }); }))) {
(void)({ const Value t26154 = S44_18184; ({ const Value t26155[] = {TX(1412), Value((-21.0)), element(l_18185, Jmod(r4_18187, 3.0))}; invoke(t26154, NM(1113), SITE(16736), t26155, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t26156 = S44_18184; ({ const Value t26157[] = {({ const Value t26158 = element(l_18185, Jmod(r4_18187, 3.0)); ({ const Value t26159[] = {TX(1404), Value(1.4)}; invoke(t26158, NM(1131), SITE(16737), t26159, uint32_t(2)); }); }), ({ const Value t26160 = element(l_18185, Jmod((r4_18187 + 1.0), 3.0)); ({ const Value t26161[] = {TX(1179), Value(1.4)}; invoke(t26160, NM(1131), SITE(16738), t26161, uint32_t(2)); }); })}; invoke(t26156, NM(292), SITE(16739), t26157, uint32_t(2)); }); })});
}
} }
Value m3_18186 = ({ const Value t26162 = S44_18184; ({ const Value t26163[] = {TX(1342), TX(13)}; invoke(t26162, NM(1129), SITE(16740), t26163, uint32_t(2)); }); });
(void)({ const Value t26164 = TX(1413); set(m3_18186, NM(361), t26164, SITE(16741)); t26164; });
(void)({ const Value t26165 = m3_18186; ({ const Value t26166[] = {TX(1506), Value((-24.0))}; invoke(t26165, NM(1173), SITE(16742), t26166, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26167 = m3_18186; ({ const Value t26168[] = {Value((num(get(S44_18184, NM(7), SITE(16743))) - 4.0)), get(S44_18184, NM(493), SITE(16744))}; invoke(t26167, NM(1127), SITE(16745), t26168, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26169 = m3_18186; ({ const Value t26170[] = {TX(1413), Value(1.6)}; invoke(t26169, NM(1131), SITE(16746), t26170, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26171 = S44_18184; ({ Arr* t26172 = array(2); t26172->push(({ const Value t26173 = m3_18186; ({ const Value t26174[] = {Value((-1.0))}; invoke(t26173, NM(143), SITE(16747), t26174, uint32_t(1)); }); })); spread(t26172, ({ const Value t26175 = l_18185; ({ const Value t26176[] = {Value(function(w1711, "", 1, {}, 2))}; invoke(t26175, NM(16), SITE(16748), t26176, uint32_t(1)); }); })); const Value t26172r = invoke(t26171, NM(292), SITE(16749), t26172->a, uint32_t(t26172->n)); keep(t26172); t26172r; }); })});
co_return undefined;
}
Value w1709(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1709(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 67487
static Sleeper g1806(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18490 = c[0]; Value a2_18491 = c[1]; Value secs2_18492 = c[2]; 
Value t_18493 = secs2_18492;
while (less(t_18493, Value(0.0), 1)) {
{
Value s2_18494 = ({ const Value t28071 = S44_18490; ({ const Value t28072[] = {Value(2.5), Value(7.0)}; invoke(t28071, NM(126), SITE(17990), t28072, uint32_t(2)); }); }); Value k_18495 = ({ const Value t28073 = S44_18490; ({ const Value t28074[] = {TX(499), TX(499), TX(498), TX(498), TX(1209), TX(1396), TX(1442), TX(1669), TX(1178), TX(1183), TX(1129)}; invoke(t28073, NM(1128), SITE(17991), t28074, uint32_t(11)); }); });
(void)(t_18493 = Value((num(t_18493) - num(s2_18494))));
if (truthy(({ const bool t28075 = less(get(get(S44_18490, NM(219), SITE(17992)), NM(1153), SITE(17993)), Value(0.55), 1); !t28075 ? Value(t28075) : get(S44_18490, NM(1062), SITE(17994)); }))) {
{
(void)({ const Value t28076 = a2_18491; ({ const Value t28077[] = {get(S44_18490, NM(1062), SITE(17995))}; invoke(t28076, NM(256), SITE(17996), t28077, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28078 = a2_18491; ({ const Value t28079[] = {({ const Value t28080 = S44_18490; ({ const Value t28081[] = {TX(1261), TX(1209), TX(1382), TX(925)}; invoke(t28080, NM(1128), SITE(17997), t28081, uint32_t(4)); }); }), Value(2.4)}; invoke(t28078, NM(1131), SITE(17998), t28079, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_18495, TX(1669))) {
(void)({ const Value t28082 = a2_18491; ({ const Value t28083[] = {TX(1669), Value((-24.0))}; invoke(t28082, NM(1173), SITE(17999), t28083, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t28084 = a2_18491; ({ const Value t28085[] = {k_18495, ((equal(k_18495, TX(1669)) || equal(k_18495, TX(1178))) ? Value(3.3) : s2_18494), made(SHAPE(298), {((equal(k_18495, TX(498)) || equal(k_18495, TX(1183))) ? TX(498) : get(a2_18491, NM(84), SITE(18000))), (truthy(({ const Value t28086 = S44_18490; ({ const Value t28087[] = {Value(0.3)}; invoke(t28086, NM(124), SITE(18003), t28087, uint32_t(1)); }); })) ? Value((-num(get(a2_18491, NM(370), SITE(18001))))) : get(a2_18491, NM(370), SITE(18002)))})}; invoke(t28084, NM(1131), SITE(18004), t28085, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1806(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1806(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chat 67501
static Sleeper g1807(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18496 = c[0]; Value a2_18497 = c[1]; Value b_18498 = c[2]; Value secs2_18499 = c[3]; 
(void)({ const Value t28088 = a2_18497; ({ const Value t28089[] = {b_18498}; invoke(t28088, NM(256), SITE(18005), t28089, uint32_t(1)); }); });
(void)({ const Value t28090 = b_18498; ({ const Value t28091[] = {a2_18497}; invoke(t28090, NM(256), SITE(18006), t28091, uint32_t(1)); }); });
Value t_18500 = secs2_18499; Value who3_18501 = Value(0.0);
while (less(t_18500, Value(0.0), 1)) {
{
Value s2_18502 = ({ const Value t28092 = S44_18496; ({ const Value t28093[] = {Value(2.0), Value(5.0)}; invoke(t28092, NM(126), SITE(18007), t28093, uint32_t(2)); }); });
(void)(t_18500 = Value((num(t_18500) - num(s2_18502))));
const Value t28094 = listOf((truthy(who3_18501) ? listed({a2_18497, b_18498}) : listed({b_18498, a2_18497}))); Value p_18503 = element(t28094, 0.0); Value q2_18504 = element(t28094, 1.0);
(void)(who3_18501 = Value(!truthy(who3_18501)));
(void)({ const Value t28095 = TX(497); set(p_18503, NM(361), t28095, SITE(18008)); t28095; });
(void)({ const Value t28098 = ({ const Value t28096 = S44_18496; ({ const Value t28097[] = {TX(499), TX(1396), TX(1209), TX(500)}; invoke(t28096, NM(1128), SITE(18009), t28097, uint32_t(4)); }); }); set(q2_18504, NM(361), t28098, SITE(18010)); t28098; });
(void)({ const double t28100 = ({ const double t28099 = 0.0; set(q2_18504, NM(174), Value(t28099), SITE(18011)); t28099; }); set(p_18503, NM(174), Value(t28100), SITE(18012)); t28100; });
if (truthy(({ const Value t28101 = S44_18496; ({ const Value t28102[] = {Value(0.18)}; invoke(t28101, NM(124), SITE(18013), t28102, uint32_t(1)); }); }))) {
{
(void)({ const Value t28103 = TX(1179); set(q2_18504, NM(361), t28103, SITE(18014)); t28103; });
(void)({ const Value t28104 = S44_18496; ({ const Value t28105[] = {(truthy(get(q2_18504, NM(454), SITE(18015))) ? TX(1488) : TX(1180)), Value((-20.0)), q2_18504}; invoke(t28104, NM(1113), SITE(18016), t28105, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t28106 = S44_18496; ({ const Value t28107[] = {s2_18502}; invoke(t28106, NM(1069), SITE(18017), t28107, uint32_t(1)); }); })});
}
}
(void)({ const Value t28109 = ({ const Value t28108 = TX(500); set(b_18498, NM(361), t28108, SITE(18018)); t28108; }); set(a2_18497, NM(361), t28109, SITE(18019)); t28109; });
co_return undefined;
}
Value w1807(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1807(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68848
static Sleeper g1836(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18624 = c[0]; 
const Value t28822 = listOf(({ const Value t28821[] = {S44_18624, TX(1119), Value(2.0)}; call(G.group5_2164, undefined, t28821, uint32_t(3)); })); Value a2_18625 = element(t28822, 0.0); Value b_18626 = element(t28822, 1.0); Value g_18627 = ({ const Value t28823 = S44_18624; ({ const Value t28824[] = {TX(1210), add(get(S44_18624, NM(7), SITE(18468)), Value(0.4)), get(S44_18624, NM(493), SITE(18469)), made(SHAPE(8), {Value(0.9)})}; invoke(t28823, NM(411), SITE(18470), t28824, uint32_t(4)); }); });
(void)({ const bool t28825 = true; set(g_18627, NM(1158), Value(t28825), SITE(18471)); t28825; });
(void)(co_await Each{({ const Value t28826 = S44_18624; ({ const Value t28827[] = {({ const Value t28828 = a2_18625; ({ const Value t28829[] = {add(get(S44_18624, NM(7), SITE(18472)), Value(0.2)), get(S44_18624, NM(493), SITE(18473)), G.slow3_2163}; invoke(t28828, NM(1127), SITE(18474), t28829, uint32_t(3)); }); }), ({ const Value t28830 = b_18626; ({ const Value t28831[] = {Value((num(get(S44_18624, NM(7), SITE(18475))) - 1.0)), get(S44_18624, NM(493), SITE(18476)), G.slow3_2163}; invoke(t28830, NM(1127), SITE(18477), t28831, uint32_t(3)); }); })}; invoke(t28826, NM(292), SITE(18478), t28827, uint32_t(2)); }); })});
(void)({ const bool t28832 = false; set(g_18627, NM(1158), Value(t28832), SITE(18479)); t28832; });
(void)(co_await Each{({ const Value t28833 = a2_18625; ({ const Value t28834[] = {TX(1382), Value(1.2)}; invoke(t28833, NM(1131), SITE(18480), t28834, uint32_t(2)); }); })});
(void)({ const double t28835 = 1.0; set(b_18626, NM(370), Value(t28835), SITE(18481)); t28835; });
(void)(co_await Each{({ const Value t28836 = S44_18624; ({ const Value t28837[] = {({ const Value t28838 = a2_18625; ({ const Value t28839[] = {TX(286), Value(2.0)}; invoke(t28838, NM(1131), SITE(18482), t28839, uint32_t(2)); }); }), ({ const Value t28840 = b_18626; ({ const Value t28841[] = {Value((num(get(S44_18624, NM(7), SITE(18483))) - 0.45)), get(S44_18624, NM(493), SITE(18484)), made(SHAPE(281), {Value(true)})}; invoke(t28840, NM(1127), SITE(18485), t28841, uint32_t(3)); }); })}; invoke(t28836, NM(292), SITE(18486), t28837, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28842 = S44_18624; ({ const Value t28843[] = {({ const Value t28844 = a2_18625; ({ const Value t28845[] = {TX(499), Value(6.0)}; invoke(t28844, NM(1131), SITE(18487), t28845, uint32_t(2)); }); }), ({ const Value t28846 = b_18626; ({ const Value t28847[] = {TX(1235), Value(6.0)}; invoke(t28846, NM(1131), SITE(18488), t28847, uint32_t(2)); }); })}; invoke(t28842, NM(292), SITE(18489), t28843, uint32_t(2)); }); })});
(void)({ const bool t28848 = true; set(g_18627, NM(1135), Value(t28848), SITE(18490)); t28848; });
(void)(co_await Each{({ const Value t28849 = S44_18624; ({ const Value t28850[] = {({ const Value t28851 = a2_18625; ({ const Value t28852[] = {TX(1129), Value(2.0)}; invoke(t28851, NM(1131), SITE(18491), t28852, uint32_t(2)); }); }), ({ const Value t28853 = b_18626; ({ const Value t28854[] = {TX(1209), Value(2.0)}; invoke(t28853, NM(1131), SITE(18492), t28854, uint32_t(2)); }); })}; invoke(t28849, NM(292), SITE(18493), t28850, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28855 = S44_18624; ({ const Value t28856[] = {({ const Value t28857 = a2_18625; ({ const Value t28858[] = {TX(1564), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t28857, NM(1131), SITE(18494), t28858, uint32_t(3)); }); }), ({ const Value t28859 = b_18626; ({ const Value t28860[] = {TX(1564), Value(2.0)}; invoke(t28859, NM(1131), SITE(18495), t28860, uint32_t(2)); }); })}; invoke(t28855, NM(292), SITE(18496), t28856, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28861 = S44_18624; ({ const Value t28862[] = {({ const Value t28863 = a2_18625; ({ const Value t28864[] = {G.slow3_2163}; invoke(t28863, NM(715), SITE(18497), t28864, uint32_t(1)); }); }), ({ const Value t28865 = b_18626; ({ const Value t28866[] = {G.slow3_2163}; invoke(t28865, NM(715), SITE(18498), t28866, uint32_t(1)); }); })}; invoke(t28861, NM(292), SITE(18499), t28862, uint32_t(2)); }); })});
co_return undefined;
}
Value w1836(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1836(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// T6 69234
Value f1897(Value x2_18780, Value z2_18781) { Globals& G = *now_; 
return ((less(z2_18781, Value(24.8), 1) && less(z2_18781, Value(26.0), 0)) ? ({ const Value t29624 = G.TABLES_2104; ({ const Value t29625[] = {Value(function(w1898, "", 1, {x2_18780}, 2))}; invoke(t29624, NM(208), SITE(19016), t29625, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// range 72880
Value f1963(Value l_19392, Value r4_19393, double x_19394, Value foot8_19395, Value tall2_19396, Value wa_19397, double n3_19398, Value lean6_19399, Value W9_19400, Value steep3_19401) { Globals& G = *now_; if (missing(steep3_19401)) steep3_19401 = Value(0.0); 
(void)f1962(l_19392, r4_19393, Value(x_19394), foot8_19395, tall2_19396, wa_19397, add(({ const Value t31010[] = {Value(1.5), Value(2.6)}; call(r4_19393, undefined, t31010, uint32_t(2)); }), steep3_19401), lean6_19399, undefined);
{ double i_19402 = 0.0;
for (; (i_19402 < n3_19398); (i_19402 = (i_19402 + 1.0))) {
{
double d_19403 = (less(call(r4_19393, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_19404 = ({ Value t31013 = ({ const Value t31012[] = {Value(0.25), Value(0.82)}; call(r4_19393, undefined, t31012, uint32_t(2)); }); (num(t31013) * (1.0 - (0.1 * i_19402))); }); double off3_19405 = (num(wa_19397) * num(({ const Value t31014[] = {Value(0.45), Value(1.25)}; call(r4_19393, undefined, t31014, uint32_t(2)); })));
(void)({ Value t31021 = ({ const Value t31015[] = {Value((x_19394 + (d_19403 * off3_19405))), Value((num(W9_19400) * 0.14)), Value((num(W9_19400) * 0.86))}; call(G.clamp4_264, undefined, t31015, uint32_t(3)); }); double t31022 = ({ double t31016 = (num(tall2_19396) * k_19404); (t31016 * (1.0 - ((0.35 * off3_19405) / num(wa_19397)))); }); double t31023 = (num(wa_19397) * num(({ const Value t31017[] = {Value(0.32), Value(0.62)}; call(r4_19393, undefined, t31017, uint32_t(2)); }))); Value t31024 = ({ const Value t31018[] = {Value(1.3), Value(2.4)}; call(r4_19393, undefined, t31018, uint32_t(2)); }); double t31025 = (num(lean6_19399) * num(({ const Value t31019[] = {Value(0.6), Value(1.3)}; call(r4_19393, undefined, t31019, uint32_t(2)); }))); f1962(l_19392, r4_19393, t31021, foot8_19395, Value(t31022), Value(t31023), t31024, Value(t31025), ({ const Value t31020[] = {Value((-0.04)), Value(0.12)}; call(r4_19393, undefined, t31020, uint32_t(2)); })); });
}
} }
return undefined;
}
// pool 73660
Value f1976(Value K2_19761, Value H7_19762, Value bot_19763) { Globals& G = *now_; 
Value p_19764 = ({ Value t31657; t31657 = ({ const Value t31658 = H7_19762; if (t31658.none()) goto L31656; get(t31658, NM(895), SITE(20375)); }); L31656: t31657; });
if (!truthy(p_19764)) {
return undefined;
}
const Value t31659 = K2_19761; needObject(t31659); Value c2_19765 = get(t31659, NM(186), SITE(20376)); Value box11_19766 = get(t31659, NM(476), SITE(20377)); Value right2_19767 = get(t31659, NM(595), SITE(20378)); Value yh_19768 = get(t31659, NM(856), SITE(20379));
(void)({ const Value t31660 = c2_19765; invoke(t31660, NM(35), SITE(20380), nullptr, uint32_t(0)); });
(void)({ const Value t31661 = TX(396); set(c2_19765, NM(517), t31661, SITE(20381)); t31661; });
(void)({ const Value t31663 = ({ const Value t31662[] = {Value((0.8 * num(get(p_19764, NM(60), SITE(20382)))))}; call(G.clamp4_264, undefined, t31662, uint32_t(1)); }); set(c2_19765, NM(30), t31663, SITE(20383)); t31663; });
(void)({ const Value t31664 = c2_19765; ({ const Value t31665[] = {get(p_19764, NM(907), SITE(20384)), get(box11_19766, NM(7), SITE(20385)), add(yh_19768, Value(0.5)), Value((num(right2_19767) - num(get(box11_19766, NM(7), SITE(20386))))), Value(((num(bot_19763) - num(yh_19768)) * 0.62))}; invoke(t31664, NM(47), SITE(20387), t31665, uint32_t(5)); }); });
(void)({ const Value t31666 = c2_19765; invoke(t31666, NM(40), SITE(20388), nullptr, uint32_t(0)); });
return undefined;
}
// top3 74695
double f2007(Value X_20219, double G22_20202, double zz_20200, Value H7_20181, Value z_20184, Value eye5_20203, Value land2_20197) { Globals& G = *now_; 
double u_20220 = (num(X_20219) / G22_20202); double i_20221 = std::floor(u_20220); double t_20222 = (u_20220 - i_20221); double k2_20223 = ((t_20222 * t_20222) * (3.0 - (2.0 * t_20222)));
return ({ Value t32482 = ({ Value t32479 = add(add(({ const Value t32477[] = {f2006(i_20221, z_20184, H7_20181, land2_20197, G22_20202, zz_20200), f2006((i_20221 + 1.0), z_20184, H7_20181, land2_20197, G22_20202, zz_20200), Value(k2_20223)}; call(G.mix3_265, undefined, t32477, uint32_t(3)); }), Value(34.0)), Value((zz_20200 * 0.008))); add(t32479, Value(((6.0 + (zz_20200 * 0.0012)) * num(({ const Value t32478[] = {get(H7_20181, NM(492), SITE(21020)), Value(3450.0), Value((num(X_20219) / 900.0)), z_20184}; call(G.noise_269, undefined, t32478, uint32_t(4)); }))))); }); Jmin(num(t32482), ({ double t32481 = ((num(eye5_20203) - 5.0) - (zz_20200 * 0.0035)); (t32481 + (400.0 * num(({ const Value t32480[] = {Value(zz_20200), Value(1100.0), Value(2600.0)}; call(G.ease_267, undefined, t32480, uint32_t(3)); })))); })); });
}
// hourAt 75463
Value f2016(Value tz_20264, Value when2_20265) { if (missing(when2_20265)) when2_20265 = construct(global(NM(768), SITE(21075)), nullptr, uint32_t(0)); 
{ try {
Value p_20266 = ({ const Value t32530 = global(NM(50), SITE(21076)); ({ const Value t32531[] = {({ const Value t32535 = ({ const Value t32533 = ({ const Value t32532[] = {TX(1817), made(SHAPE(397), {tz_20264, TX(1818), TX(1818), TX(1819)})}; construct(get(global(NM(1377), SITE(21077)), NM(1378), SITE(21078)), t32532, uint32_t(2)); }); ({ const Value t32534[] = {when2_20265}; invoke(t32533, NM(1379), SITE(21079), t32534, uint32_t(1)); }); }); ({ const Value t32536[] = {Value(function(w2017, "", 1, {}, 2))}; invoke(t32535, NM(16), SITE(21080), t32536, uint32_t(1)); }); })}; invoke(t32530, NM(1380), SITE(21081), t32531, uint32_t(1)); }); });
return Value(({ double t32537 = num(get(p_20266, NM(488), SITE(21082))); (t32537 + (num(get(p_20266, NM(1375), SITE(21083))) / 60.0)); }));
}
 catch (Thrown& t32529) { (void)t32529; 
return ({ Value t32540 = ({ const Value t32538 = when2_20265; invoke(t32538, NM(1381), SITE(21084), nullptr, uint32_t(0)); }); add(t32540, Value((num(({ const Value t32539 = when2_20265; invoke(t32539, NM(1382), SITE(21085), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// function 78953
Value w2069(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20563 = c.fn->held_()[0];  Value X_20590 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t33505[] = {sd_20563, Value(1011.0), Value((num(X_20590) / 5.0))}; call(G.noise_269, undefined, t33505, uint32_t(3)); })))));
}
// at19 79052
Value f2083(Value X_20671, Value v_20672, Value PX_20546, Value z_20552, Value m3_20553, Value PY_20547, Value world_20548) { 
return listed({({ const Value t33552[] = {X_20671, z_20552}; call(PX_20546, undefined, t33552, uint32_t(2)); }), Value(({ Value t33553 = f2065(X_20671, PY_20547, world_20548, z_20552); (num(t33553) - (num(v_20672) * num(m3_20553))); }))});
}
// rim0 79991
double f2161(Value q2_21257) { Globals& G = *now_; 
return ({ double t34451 = (({ Value t34450 = ({ const Value t34449[] = {q2_21257}; call(G.farOf_299, undefined, t34449, uint32_t(1)); }); (num(t34450) - num(get(q2_21257, NM(57), SITE(22187)))); }) - 0.35); (t34451 + (Jmin(0.0, num(get(q2_21257, NM(57), SITE(22188)))) * 0.9)); });
}
Value w2161(const Call& c) { (void)c;  return Value(f2161(c[0])); }
// w 80759
Value f2245(double x_21785, double n3_21786) { 
double i_21787 = Jmin((n3_21786 - 2.0), std::floor(x_21785)); double t_21788 = (x_21785 - i_21787); double u_21789 = (1.0 - t_21788);
return listed({Value(i_21787), Value(((((-0.5) * t_21788) * u_21789) * u_21789)), Value((1.0 + ((t_21788 * t_21788) * ((1.5 * t_21788) - 2.5)))), Value((1.0 + ((u_21789 * u_21789) * ((1.5 * u_21789) - 2.5)))), Value(((((-0.5) * u_21789) * t_21788) * t_21788))});
}
// function 82924
Value w2294(const Call& c) { (void)c;   const double lit8_22527 = num(c.fn->held_()[0]); const Value dark5_22561 = c.fn->held_()[1];  Value v2_22578 = c[0]; 
return Value(({ double t37782 = (num(v2_22578) * lit8_22527); (t37782 * (truthy(dark5_22561) ? 0.8 : 1.12)); }));
}
// lamp 86350
Value w2558(const Call& c) { (void)c;   Box* LIT6_22165 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22024 = c.fn->held_()[4]; Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value X_24563 = c[0]; Value z2_24564 = c[1]; 
return Value(Jround((32.0 * f2620(X_24563, z2_24564, LIT6_22165, near15_22174, L5_22080, doy_22069, world_22024, now4_22105, RG_22036))));
}
// function 81933
Value w2579(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24662 = c[0]; Value i_24663 = c[1]; 
return Value(Jmax(num(q2_24662), ({ Value t43089 = ({ const Value t43087[] = {Value((num(own9_22030->v) - num(get(i_24663, NM(103), SITE(27209))))), Value((-3.0)), Value(12.0)}; call(G.ease_267, undefined, t43087, uint32_t(3)); }); (num(t43089) * (1.0 - num(({ const Value t43088[] = {Value((num(own9_22030->v) - num(get(i_24663, NM(101), SITE(27210))))), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t43088, uint32_t(3)); })))); })));
}
// function 86508
Value w2694(const Call& c) { (void)c;   const Value T7_25144 = c.fn->held_()[0]; const double y_25136 = num(c.fn->held_()[1]); const double up6_25146 = num(c.fn->held_()[2]);  Value a2_25168 = c[0]; 
return ({ const Value t43667 = listed({get(T7_25144, NM(368), SITE(27612)), get(T7_25144, NM(369), SITE(27613))}); ({ const Value t43668[] = {Value(function(w2695, "", 1, {Value(y_25136), Value(up6_25146), a2_25168}, 2))}; invoke(t43667, NM(16), SITE(27614), t43668, uint32_t(1)); }); });
}
// function 86631
Value w2716(const Call& c) { (void)c;   const Value stops2_25239 = c.fn->held_()[0]; const double per_25221 = num(c.fn->held_()[1]);  Value q2_25286 = c[0]; Value i_25287 = c[1]; 
Value o_25288 = element(stops2_25239, add(i_25287, Value(1.0))); double d_25289 = (truthy(o_25288) ? (11.5 - (({ Value t43958 = get(o_25288, NM(103), SITE(27879)); (num(t43958) - num(get(q2_25286, NM(103), SITE(27880)))); }) / per_25221)) : 0.0);
if ((d_25289 > 0.0)) {
{
(void)({ const Value t43959 = q2_25286; const Value t43961 = get(t43959, NM(1625), SITE(27881)); const double t43962 = (num(t43961) - (d_25289 / 2.0)); set(t43959, NM(1625), Value(t43962), SITE(27882)); t43962; });
(void)({ const Value t43963 = o_25288; const Value t43965 = get(t43963, NM(1625), SITE(27883)); const Value t43966 = add(t43965, Value((d_25289 / 2.0))); set(t43963, NM(1625), t43966, SITE(27884)); t43966; });
}
}
return undefined;
}
// function 87774
Value w2729(const Call& c) { (void)c;   const Value c2_25329 = c.fn->held_()[0];  Value p_25351 = c[0]; 
return ({ const Value t44175 = c2_25329; ({ Arr* t44176 = array(1); spread(t44176, p_25351); const Value t44176r = invoke(t44175, NM(276), SITE(28007), t44176->a, uint32_t(t44176->n)); keep(t44176); t44176r; }); });
}
// h4 88349
Value f2750(double n3_25473, Value sd_25448, Box* g_25459) { Globals& G = *now_; 
return ({ const Value t44385[] = {sd_25448, Value((1740.0 + n3_25473)), g_25459->v}; call(G.hash_268, undefined, t44385, uint32_t(3)); });
}
// function 98530
Value w2991(const Call& c) { (void)c;   const double x_27143 = num(c.fn->held_()[0]); const double w_27145 = num(c.fn->held_()[1]); const double y_27144 = num(c.fn->held_()[2]); const double h4_27146 = num(c.fn->held_()[3]);  Value a2_27152 = c[0]; 
return listed({listed({Value((x_27143 + (num(a2_27152) * w_27145))), Value((y_27144 + (h4_27146 * 0.1)))}), listed({Value((x_27143 + ((num(a2_27152) * w_27145) * 1.15))), Value((y_27144 + (h4_27146 * (0.7 - ((num(a2_27152) * num(a2_27152)) * 0.5)))))})});
}
// function 101465
Value w3127(const Call& c) { (void)c;   const Value c2_28153 = c.fn->held_()[0];  Value p_28188 = c[0]; Value i_28189 = c[1]; 
return ({ const Value t50073 = c2_28153; const Value t50074 = element(t50073, (truthy(i_28189) ? TX(257) : TX(258))); ({ const Value t50075[] = {element(p_28188, 0.0), Value((num(element(p_28188, 1.0)) - 1.0))}; call(t50074, t50073, t50075, uint32_t(2)); }); });
}
// function 103067
Value w3150(const Call& c) { (void)c;   const double w_28393 = num(c.fn->held_()[0]);  Value y_28405 = c[0]; 
return listed({listed({Value(0.3), y_28405}), listed({Value((w_28393 - 0.3)), y_28405})});
}
// fronts9 105523
Value f3252(Value K2_29335) { Globals& G = *now_; 
Value t_29336 = ({ const Value t52590 = get(K2_29335, NM(450), SITE(32895)); ({ const Value t52591[] = {Value(function(w3253, "", 1, {K2_29335}, 2))}; invoke(t52590, NM(208), SITE(32896), t52591, uint32_t(1)); }); }); Value look7_29337 = ({ const Value t52595 = t_29336; !truthy(t52595) ? t52595 : get(get(({ const Value t52592 = get(K2_29335, NM(500), SITE(32897)); ({ const Value t52593[] = {Value((num(({ Value t52594 = get(t_29336, NM(103), SITE(32898)); add(t52594, get(t_29336, NM(101), SITE(32899))); })) / 2.0))}; invoke(t52592, NM(480), SITE(32900), t52593, uint32_t(1)); }); }), NM(329), SITE(32901)), NM(256), SITE(32902)); });
if (equal(look7_29337, TX(2230))) {
(void)f3243(K2_29335, 7.4, G.medinahouse_7722, 0.95, G.ROOM6_3313);
} else {
if (equal(look7_29337, TX(2231))) {
(void)f3243(K2_29335, 8.2, G.coralhouse_7723, 0.94, G.ROOM6_3313);
} else {
if (equal(look7_29337, TX(601))) {
(void)f3243(K2_29335, 25.0, G.cityblock_7724, 0.97, G.ROOM6_3313);
} else {
if (equal(look7_29337, TX(2178))) {
(void)f3243(K2_29335, 10.4, G.bazaar_7684, 0.97, G.ROOM6_3313);
} else {
if (equal(look7_29337, TX(2179))) {
(void)f3243(K2_29335, 8.6, G.clayhouse_7726, 0.95, G.ROOM6_3313);
} else {
(void)({ const Value t52596 = G.view4_3132; ({ const Value t52597[] = {K2_29335}; invoke(t52596, NM(1483), SITE(32903), t52597, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w3252(const Call& c) { (void)c;  return Value(f3252(c[0])); }
// function 111204
Value w3292(const Call& c) { (void)c;   const Value dim15_29783 = c.fn->held_()[0]; const Value c2_29782 = c.fn->held_()[1];  Value p_29786 = c[0]; Value v_29787 = c[1]; Value t53459 = c[2]; if (t53459.undef()) t53459 = Value(true); Value s2_29788 = t53459; 
(void)({ const Value t53461 = ({ const Value t53460[] = {v_29787}; call(dim15_29783, undefined, t53460, uint32_t(1)); }); set(c2_29782, NM(27), t53461, SITE(33472)); t53461; });
(void)({ const Value t53462 = c2_29782; ({ const Value t53463[] = {p_29786}; invoke(t53462, NM(204), SITE(33473), t53463, uint32_t(1)); }); });
if (truthy(s2_29788)) {
(void)({ const Value t53464 = c2_29782; ({ const Value t53465[] = {p_29786}; invoke(t53464, NM(291), SITE(33474), t53465, uint32_t(1)); }); });
}
return undefined;
}
// function 111374
Value w3317(const Call& c) { (void)c;   const Value G22_29918 = c.fn->held_()[0];  Value __29946 = c[0]; Value e_29947 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_29947) * (num(G22_29918) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_29947) * (num(G22_29918) - 0.2)) / 24.0))), Value(0.95)})});
}
// columns 116819
Value f3425(Value K2_30881, Value Q6_30882, double z_30883, Value o_30884) { Globals& G = *now_; 
const Value t56009 = listOf(({ const Value t56008[] = {K2_30881, Value(z_30883), Value(50.0)}; call(G.span3_3681, undefined, t56008, uint32_t(3)); })); Value x02_30885 = element(t56009, 0.0); Value x12_30886 = element(t56009, 1.0); double h4_30887 = Jround(num(({ const Value t56010 = Q6_30882; ({ const Value t56011[] = {Value(z_30883)}; invoke(t56010, NM(13), SITE(34953), t56011, uint32_t(1)); }); })));
{ double i_30888 = std::floor((num(x02_30885) / num(get(o_30884, NM(1726), SITE(34954)))));
for (; ({ double t56013 = i_30888; (t56013 <= std::ceil((num(x12_30886) / num(get(o_30884, NM(1726), SITE(34955)))))); }); (i_30888 = (i_30888 + 1.0))) {
{
double X_30889 = ({ double t56016 = ({ double t56015 = (i_30888 + 0.5); (t56015 + (0.3 * (num(({ const Value t56014[] = {get(Q6_30882, NM(492), SITE(34956)), Value(7150.0), Value(double(i32(z_30883) | i32(0.0))), Value(i_30888)}; call(G.hash_268, undefined, t56014, uint32_t(4)); })) - 0.5))); }); (t56016 * num(get(o_30884, NM(1726), SITE(34957)))); });
if ((({ Value t56019 = ({ const Value t56017[] = {get(Q6_30882, NM(492), SITE(34958)), Value(7151.0), Value(double(i32(z_30883) | i32(0.0))), Value(i_30888)}; call(G.hash_268, undefined, t56017, uint32_t(4)); }); less(t56019, ({ const Value t56018 = get(o_30884, NM(87), SITE(34959)); !t56018.none() ? t56018 : Value(0.6); }), 1); }) || less(({ const Value t56020 = Q6_30882; ({ const Value t56021[] = {Value(X_30889), Value(z_30883)}; invoke(t56020, NM(1306), SITE(34960), t56021, uint32_t(2)); }); }), Value((h4_30887 * 0.8)), 0))) {
continue;
}
Value D11_30890 = ({ double t56023 = double(i32((num(({ const Value t56022[] = {get(Q6_30882, NM(492), SITE(34961)), Value(7152.0), Value(i_30888)}; call(G.hash_268, undefined, t56022, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3413(Q6_30882, Value((z_30883 + 2.0)), t56023, made(SHAPE(552), {TX(2300), listed({Value(h4_30887), Value(h4_30887)})})); });
(void)f3415(K2_30881, Q6_30882, D11_30890, Value(X_30889), Value(z_30883), ({ const Value t56024 = Q6_30882; ({ const Value t56025[] = {Value(X_30889)}; invoke(t56024, NM(640), SITE(34962), t56025, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// function 117323
Value w3472(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_31143 = c.fn->held_()[0]; const Value thing2_31153 = c.fn->held_()[1]; const double X_31229 = num(c.fn->held_()[2]); const double z_31231 = num(c.fn->held_()[3]); const double sd_31232 = num(c.fn->held_()[4]); const Value seen4_31151 = c.fn->held_()[5]; const Value K2_31141 = c.fn->held_()[6]; const Value Q6_31142 = c.fn->held_()[7];   
const Value t56853 = listOf(({ const Value t56852 = get(st6_31143, NM(574), SITE(35500)); truthy(t56852) ? t56852 : listed({Value(4.0), Value(7.0)}); })); Value a2_31237 = element(t56853, 0.0); Value b_31238 = element(t56853, 1.0);
(void)({ Value t56854 = add(a2_31237, Value(Jmod(sd_31232, ((num(b_31238) - num(a2_31237)) + 1.0)))); Value t56855 = add(add(a2_31237, Value(2.0)), Value(Jmod(sd_31232, 5.0))); f3460(TX(691), Value(X_31229), Value(z_31231), t56854, t56855, Value(sd_31232), get(G.TOWER2_3641, NM(574), SITE(35501)), seen4_31151, K2_31141, Q6_31142); });
return undefined;
}
// function 117327
Value w3473(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31153 = c.fn->held_()[0]; const double X_31229 = num(c.fn->held_()[1]); const double z_31231 = num(c.fn->held_()[2]); const double sd_31232 = num(c.fn->held_()[3]); const Value seen4_31151 = c.fn->held_()[4]; const Value K2_31141 = c.fn->held_()[5]; const Value Q6_31142 = c.fn->held_()[6];   
return f3460(TX(2315), Value(X_31229), Value(z_31231), Value(4.0), Value(1.0), Value(double(i32(sd_31232) & i32(7.0))), G.PLANTER_3706, seen4_31151, K2_31141, Q6_31142);
}
// hauliers 117629
Value f3520(Value K2_31440, Value Q6_31441, double z_31442, double d_31443, double v_31444, double G22_31445) { Globals& G = *now_; 
double off3_31446 = ((d_31443 * v_31444) * num(get(K2_31440, NM(502), SITE(35771)))); const Value t57413 = listOf(({ const Value t57412[] = {K2_31440, Value(z_31442), Value(9.0)}; call(G.span3_3681, undefined, t57412, uint32_t(3)); })); Value x02_31447 = element(t57413, 0.0); Value x12_31448 = element(t57413, 1.0);
if (truthy(get(K2_31440, NM(1720), SITE(35772)))) {
{
{ double i_31449 = std::floor((num(x02_31447) / G22_31445));
for (; ({ double t57415 = i_31449; (t57415 <= std::ceil((num(x12_31448) / G22_31445))); }); (i_31449 = (i_31449 + 1.0))) {
if (((less(({ const Value t57416[] = {Value(double(i32(num(add(get(Q6_31441, NM(492), SITE(35773)), Value(z_31442)))) | i32(0.0))), Value(7391.0), Value(i_31449)}; call(G.hash_268, undefined, t57416, uint32_t(3)); }), Value(0.62), 0) && ({ double t57419 = (i_31449 * G22_31445); less(Value(t57419), add(({ const Value t57417 = Q6_31441; ({ const Value t57418[] = {Value(z_31442)}; invoke(t57417, NM(60), SITE(35774), t57418, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t57422 = (i_31449 * G22_31445); (t57422 < (num(({ const Value t57420 = Q6_31441; ({ const Value t57421[] = {Value(z_31442)}; invoke(t57420, NM(129), SITE(35775), t57421, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t57423[] = {K2_31440, Q6_31441, add(TX(2332), Value(d_31443)), Value(function(w3521, "", 2, {Value(z_31442), Value(d_31443)}, 2)), Value((i_31449 * G22_31445)), Value(z_31442), Value(0.0), Value(14.0), Value(7.0)}; call(G.still6_3714, undefined, t57423, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_31452 = (std::floor(((num(x02_31447) - off3_31446) / G22_31445)) - 1.0);
for (; ({ double t57425 = i_31452; (t57425 <= std::ceil(((num(x12_31448) - off3_31446) / G22_31445))); }); (i_31452 = (i_31452 + 1.0))) {
{
if (less(({ const Value t57426[] = {Value(double(i32(num(add(get(Q6_31441, NM(492), SITE(35776)), Value(z_31442)))) | i32(0.0))), Value(7391.0), Value(i_31452)}; call(G.hash_268, undefined, t57426, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_31453 = ((i_31452 * G22_31445) + off3_31446);
if ((less(Value(X_31453), add(({ const Value t57427 = Q6_31441; ({ const Value t57428[] = {Value(z_31442)}; invoke(t57427, NM(60), SITE(35777), t57428, uint32_t(1)); }); }), Value(20.0)), 0) || (X_31453 > (num(({ const Value t57429 = Q6_31441; ({ const Value t57430[] = {Value(z_31442)}; invoke(t57429, NM(129), SITE(35778), t57430, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_31454 = ({ Value t57431 = get(K2_31440, NM(116), SITE(35779)); (num(t57431) / num(add(Value(z_31442), get(K2_31440, NM(587), SITE(35780))))); }); Value P15_31455 = ({ const Value t57432[] = {K2_31440, ({ const Value t57433 = K2_31440; ({ const Value t57434[] = {Value(X_31453), Value(z_31442)}; invoke(t57433, NM(592), SITE(35781), t57434, uint32_t(2)); }); }), ({ const Value t57435 = K2_31440; ({ const Value t57436[] = {add(({ const Value t57437 = Q6_31441; ({ const Value t57438[] = {Value(X_31453)}; invoke(t57437, NM(640), SITE(35782), t57438, uint32_t(1)); }); }), Value(0.3)), Value(z_31442)}; invoke(t57435, NM(593), SITE(35783), t57436, uint32_t(2)); }); }), Value(m3_31454), ({ const Value t57439 = K2_31440; ({ const Value t57440[] = {get(K2_31440, NM(49), SITE(35784)), Value(0.7)}; invoke(t57439, NM(555), SITE(35785), t57440, uint32_t(2)); }); }), Value(d_31443)}; call(G.pen5_3174, undefined, t57432, uint32_t(6)); }); double roll5_31457 = ((X_31453 / 1.05) * d_31443);
(void)({ Value t57444 = get(K2_31440, NM(186), SITE(35787)); ({ const Value t57443 = ({ const Value t57441 = K2_31440; ({ const Value t57442[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t57441, NM(555), SITE(35786), t57442, uint32_t(2)); }); }); set(t57444, NM(27), t57443, SITE(35788)); t57443; }); });
(void)({ const Value t57445 = get(K2_31440, NM(186), SITE(35789)); invoke(t57445, NM(119), SITE(35790), nullptr, uint32_t(0)); });
(void)({ const Value t57446 = get(K2_31440, NM(186), SITE(35791)); ({ const Value t57447[] = {({ const Value t57448 = P15_31455; ({ const Value t57449[] = {Value(0.0)}; invoke(t57448, NM(477), SITE(35792), t57449, uint32_t(1)); }); }), ({ const Value t57450 = P15_31455; ({ const Value t57451[] = {Value(0.0)}; invoke(t57450, NM(560), SITE(35793), t57451, uint32_t(1)); }); }), Value((5.0 * m3_31454)), Value((0.35 * m3_31454)), Value(0.0), Value(0.0), Value(G.TAU49_3677)}; invoke(t57446, NM(324), SITE(35794), t57447, uint32_t(7)); }); });
(void)({ const Value t57452 = get(K2_31440, NM(186), SITE(35795)); invoke(t57452, NM(204), SITE(35796), nullptr, uint32_t(0)); });
(void)({ const Value t57453 = P15_31455; ({ const Value t57454[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3522(listed({Value(222.0), Value(162.0), Value(48.0)}), K2_31440)}; invoke(t57453, NM(562), SITE(35797), t57454, uint32_t(2)); }); });
(void)({ const Value t57455 = P15_31455; ({ const Value t57456[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3522(listed({Value(134.0), Value(122.0), Value(114.0)}), K2_31440)}; invoke(t57455, NM(747), SITE(35798), t57456, uint32_t(2)); }); });
(void)({ const Value t57457 = P15_31455; ({ const Value t57458[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3522(listed({Value(60.0), Value(64.0), Value(70.0)}), K2_31440), Value(true)}; invoke(t57457, NM(476), SITE(35799), t57458, uint32_t(6)); }); });
(void)({ const Value t57459 = P15_31455; ({ const Value t57460[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3522(listed({Value(222.0), Value(162.0), Value(48.0)}), K2_31440)}; invoke(t57459, NM(562), SITE(35800), t57460, uint32_t(2)); }); });
(void)({ const Value t57461 = P15_31455; ({ const Value t57462[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t57463 = K2_31440; ({ const Value t57464[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t57463, NM(555), SITE(35801), t57464, uint32_t(2)); }); })}; invoke(t57461, NM(562), SITE(35802), t57462, uint32_t(2)); }); });
(void)({ const Value t57465 = P15_31455; ({ const Value t57466[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3522(listed({Value(214.0), Value(120.0), Value(50.0)}), K2_31440), Value(true)}; invoke(t57465, NM(476), SITE(35803), t57466, uint32_t(6)); }); });
(void)({ const Value t57467 = P15_31455; ({ const Value t57468[] = {Value(2.56), Value(3.0), Value(0.15), f3522(listed({Value(188.0), Value(146.0), Value(112.0)}), K2_31440), Value(true)}; invoke(t57467, NM(349), SITE(35804), t57468, uint32_t(5)); }); });
(void)({ const Value t57469 = P15_31455; ({ const Value t57470[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3522(listed({Value(232.0), Value(210.0), Value(70.0)}), K2_31440), Value(true)}; invoke(t57469, NM(562), SITE(35805), t57470, uint32_t(3)); }); });
for (Walk t57471(listed({Value((-3.1)), Value(2.9)})); t57471.next();) { Value x_31459 = t57471.now();
{
(void)({ const Value t57472 = P15_31455; ({ const Value t57473[] = {x_31459, Value(1.05), Value(1.05), f3522(listed({Value(34.0), Value(36.0), Value(40.0)}), K2_31440), Value(true)}; invoke(t57472, NM(349), SITE(35806), t57473, uint32_t(5)); }); });
(void)({ const Value t57474 = P15_31455; ({ const Value t57475[] = {x_31459, Value(1.05), Value(0.5), f3522(listed({Value(170.0), Value(150.0), Value(90.0)}), K2_31440), Value(true)}; invoke(t57474, NM(349), SITE(35807), t57475, uint32_t(5)); }); });
(void)({ const Value t57476 = P15_31455; ({ const Value t57477[] = {listed({listed({listed({x_31459, Value(1.05)}), listed({add(x_31459, Value((0.45 * std::cos(roll5_31457)))), Value((1.05 - (0.45 * std::sin(roll5_31457))))})})}), f3522(listed({Value(60.0), Value(60.0), Value(60.0)}), K2_31440), Value(1.4)}; invoke(t57476, NM(210), SITE(35808), t57477, uint32_t(3)); }); });
}
}
(void)({ const Value t57478[] = {K2_31440, ({ const Value t57479 = P15_31455; ({ const Value t57480[] = {Value(4.6)}; invoke(t57479, NM(477), SITE(35809), t57480, uint32_t(1)); }); }), ({ const Value t57481 = P15_31455; ({ const Value t57482[] = {Value(2.0)}; invoke(t57481, NM(560), SITE(35810), t57482, uint32_t(1)); }); }), Value((2.4 * m3_31454)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow3_3175, undefined, t57478, uint32_t(6)); });
(void)({ const Value t57483 = TX(2331); set(get(K2_31440, NM(186), SITE(35811)), NM(27), t57483, SITE(35812)); t57483; });
(void)({ const Value t57484 = get(K2_31440, NM(186), SITE(35813)); ({ const Value t57485[] = {Value((num(({ const Value t57486 = P15_31455; ({ const Value t57487[] = {Value(4.55)}; invoke(t57486, NM(477), SITE(35814), t57487, uint32_t(1)); }); })) - 1.0)), ({ const Value t57488 = P15_31455; ({ const Value t57489[] = {Value(2.15)}; invoke(t57488, NM(560), SITE(35815), t57489, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_31454))}; invoke(t57484, NM(46), SITE(35816), t57485, uint32_t(4)); }); });
if ((Jmod((num(get(K2_31440, NM(502), SITE(35817))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t57490[] = {K2_31440, ({ const Value t57491 = P15_31455; ({ const Value t57492[] = {Value(2.4)}; invoke(t57491, NM(477), SITE(35818), t57492, uint32_t(1)); }); }), ({ const Value t57493 = P15_31455; ({ const Value t57494[] = {Value(3.9)}; invoke(t57493, NM(560), SITE(35819), t57494, uint32_t(1)); }); }), Value((1.8 * m3_31454)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow3_3175, undefined, t57490, uint32_t(6)); });
}
(void)({ const Value t57495[] = {K2_31440, P15_31455, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_31454), Value(i_31452), Value(4.0)}; call(G.dusty_3716, undefined, t57495, uint32_t(8)); });
}
} }
return undefined;
}
// nearGlass 118354
Value f3593(Value K2_31954) { Globals& G = *now_; 
Value t_31955 = ({ const Value t58676[] = {get(K2_31954, NM(500), SITE(36587)), get(K2_31954, NM(103), SITE(36588))}; call(G.underAt_3606, undefined, t58676, uint32_t(2)); });
if (truthy(t_31955)) {
{
for (Walk t58677(get(t_31955, NM(102), SITE(36589))); t58677.next();) { Value h4_31956 = t58677.now();
if ((({ Value t58678 = get(h4_31956, NM(129), SITE(36590)); less(t58678, get(K2_31954, NM(498), SITE(36591)), 1); }) && ({ Value t58679 = get(h4_31956, NM(60), SITE(36592)); less(t58679, get(K2_31954, NM(499), SITE(36593)), 0); }))) {
(void)f3585(K2_31954, ({ const Value t58680[] = {get(K2_31954, NM(500), SITE(36594)), h4_31956}; call(G.hallPlace_3688, undefined, t58680, uint32_t(2)); }));
}
}
}
}
for (Walk t58681(({ const Value t58682[] = {get(K2_31954, NM(500), SITE(36595)), get(K2_31954, NM(498), SITE(36596)), get(K2_31954, NM(499), SITE(36597))}; call(G.domesNear_3617, undefined, t58682, uint32_t(3)); })); t58681.next();) { Value d_31957 = t58681.now();
(void)f3585(K2_31954, ({ const Value t58683[] = {get(K2_31954, NM(500), SITE(36598)), d_31957}; call(G.domePlace_3689, undefined, t58683, uint32_t(2)); }));
}
for (Walk t58684(({ const Value t58685[] = {get(K2_31954, NM(500), SITE(36599)), Value((num(get(K2_31954, NM(103), SITE(36600))) - 60.0)), add(get(K2_31954, NM(103), SITE(36601)), Value(60.0))}; call(G.domesNear_3617, undefined, t58685, uint32_t(3)); })); t58684.next();) { Value d_31958 = t58684.now();
(void)f3571(K2_31954, ({ const Value t58686[] = {get(K2_31954, NM(500), SITE(36602)), d_31958}; call(G.domePlace_3689, undefined, t58686, uint32_t(2)); }), TX(1125));
}
return undefined;
}
// lockAir 119481
Value f3669(Value K2_32560) { Globals& G = *now_; 
for (Walk t59919(({ const Value t59920[] = {K2_32560}; call(G.seen2_3761, undefined, t59920, uint32_t(1)); })); t59919.next();) { Value q2_32561 = t59919.now();
{
Value S44_32562 = ({ const Value t59921[] = {get(K2_32560, NM(500), SITE(37329)), q2_32561}; call(G.lockState_3597, undefined, t59921, uint32_t(2)); }); const Value t59922 = K2_32560; needObject(t59922); Value f3_32563 = get(t59922, NM(116), SITE(37330)); Value dz_32564 = get(t59922, NM(587), SITE(37331)); Value time_32565 = get(t59922, NM(502), SITE(37332)); Value PX_32566 = get(t59922, NM(592), SITE(37333)); Value PY_32567 = get(t59922, NM(593), SITE(37334)); Value c2_32568 = get(t59922, NM(186), SITE(37335));
{ double i_32571 = 0.0;
for (; ({ double t59924 = i_32571; less(Value(t59924), get(q2_32561, NM(1711), SITE(37336)), 0); }); (i_32571 = (i_32571 + 1.0))) {
{
double d_32572 = std::fabs(num(({ Value t59925 = get(S44_32562, NM(550), SITE(37337)); element(t59925, i_32571); }))); Value p_32573 = ({ Value t59926 = get(S44_32562, NM(124), SITE(37338)); element(t59926, i_32571); }); double a2_32574 = ({ Value t59929 = ({ const Value t59927[] = {Value((d_32572 / 0.12))}; call(G.clamp4_264, undefined, t59927, uint32_t(1)); }); (num(t59929) * num(({ const Value t59928[] = {p_32573, Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t59928, uint32_t(3)); }))); }); Value w_32575 = (truthy(get(q2_32561, NM(271), SITE(37340))) ? Value(0.0) : ({ Value t59930 = get(S44_32562, NM(1717), SITE(37339)); element(t59930, i_32571); }));
if (((a2_32574 < 0.03) && less(w_32575, Value(0.03), 0))) {
continue;
}
{ double X_32576 = (std::ceil(((({ Value t59933 = ({ Value t59932 = get(q2_32561, NM(1710), SITE(37341)); element(t59932, i_32571); }); Jmax(num(t59933), num(get(K2_32560, NM(498), SITE(37342)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t59936 = X_32576; (t59936 < (({ Value t59935 = ({ Value t59934 = get(q2_32561, NM(1710), SITE(37343)); element(t59934, (i_32571 + 1.0)); }); Jmin(num(t59935), num(get(K2_32560, NM(499), SITE(37344)))); }) + 2.0)); }); (void)(X_32576 = (X_32576 + 6.0))) {
{
if ((({ double t59938 = X_32576; less(Value(t59938), add(({ Value t59937 = get(q2_32561, NM(1710), SITE(37345)); element(t59937, i_32571); }), Value(2.0)), 0); }) || ({ double t59940 = X_32576; (t59940 > (num(({ Value t59939 = get(q2_32561, NM(1710), SITE(37346)); element(t59939, (i_32571 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_32577 = 0.0;
for (; (e_32577 < 3.0); (e_32577 = (e_32577 + 1.0))) {
{
Value u_32578 = ({ double t59943 = (truthy(get(q2_32561, NM(271), SITE(37347))) ? 0.42 : 1.3); double t59944 = e_32577; f417(time_32565, t59943, t59944, Value(3.0), ({ const Value t59942[] = {Value(X_32576), Value(3.0)}; call(G.hash_268, undefined, t59942, uint32_t(2)); })); }); double z_32579 = (36.5 - (6.0 * Jmod(num(({ double t59946 = e_32577; add(Value(t59946), ({ const Value t59945[] = {Value(X_32576), Value(5.0)}; call(G.hash_268, undefined, t59945, uint32_t(2)); })); })), 1.0))); double m3_32580 = (num(f3_32563) / num(add(Value(z_32579), dz_32564))); bool top3_32581 = (double(i32((X_32576 / 6.0)) & i32(1.0)) == 0.0); double h4_32582 = (top3_32581 ? ({ double t59947 = (G.H4_3749 - 0.3); (t59947 - (2.6 * num(u_32578))); }) : (0.2 + (1.8 * num(u_32578))));
(void)({ const Value t59948[] = {K2_32560, ({ const Value t59949[] = {Value(({ double t59951 = X_32576; (t59951 + (((num(({ const Value t59950[] = {Value(X_32576), Value(e_32577)}; call(G.hash_268, undefined, t59950, uint32_t(2)); })) - 0.5) * 3.0) * num(u_32578))); })), Value(z_32579)}; call(PX_32566, undefined, t59949, uint32_t(2)); }), ({ const Value t59952[] = {add(f3670(Value(X_32576), K2_32560), Value(h4_32582)), Value(z_32579)}; call(PY_32567, undefined, t59952, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_32578))) * m3_32580)), (truthy(get(q2_32561, NM(271), SITE(37348))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t59953 = (truthy(get(q2_32561, NM(271), SITE(37349))) ? (0.34 * a2_32574) : (0.42 * num(w_32575))); (t59953 * std::sin((M_PI * Jmin(1.0, ((num(u_32578) * 1.1) + 0.08))))); }))}; call(G.glow3_3175, undefined, t59948, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_32561, NM(271), SITE(37350)))) {
{ double k_32583 = 0.0;
for (; ({ double t59955 = k_32583; less(Value(t59955), lengthOf(get(q2_32561, NM(1710), SITE(37351)), SITE(37352)), 0); }); (k_32583 = (k_32583 + 1.0))) {
{
Value l_32584 = (truthy(k_32583) ? ({ Value t59956 = get(S44_32562, NM(124), SITE(37353)); element(t59956, (k_32583 - 1.0)); }) : Value((less(get(q2_32561, NM(271), SITE(37354)), Value(0.0), 1) ? 0.0 : 1.0))); Value r4_32585 = (({ double t59958 = k_32583; less(Value(t59958), get(q2_32561, NM(1711), SITE(37357)), 0); }) ? ({ Value t59957 = get(S44_32562, NM(124), SITE(37355)); element(t59957, k_32583); }) : Value((less(get(q2_32561, NM(271), SITE(37356)), Value(0.0), 1) ? 1.0 : 0.0))); double g_32586 = ({ double t59962 = ({ double t59960 = (num(l_32584) - num(r4_32585)); (t59960 * Jmin(1.0, (num(({ Value t59959 = get(S44_32562, NM(171), SITE(37358)); element(t59959, k_32583); })) * 4.0))); }); (t59962 * (less(({ Value t59961 = get(S44_32562, NM(171), SITE(37359)); element(t59961, k_32583); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_32586) < 0.03)) {
continue;
}
Value X_32587 = ({ Value t59963 = get(q2_32561, NM(1710), SITE(37360)); element(t59963, k_32583); }); double dir_32588 = Jsign(g_32586);
if ((less(X_32587, Value((num(get(K2_32560, NM(498), SITE(37361))) - 12.0)), 0) || less(X_32587, add(get(K2_32560, NM(499), SITE(37362)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t59964 = c2_32568; invoke(t59964, NM(119), SITE(37363), nullptr, uint32_t(0)); });
{ double e_32589 = 0.0;
for (; (e_32589 < 14.0); (e_32589 = (e_32589 + 1.0))) {
{
const Value t59966 = listOf(f418(time_32565, Value(2.2), Value(e_32589), Value(29.0))); Value u_32590 = element(t59966, 0.0); Value r5_32591 = element(t59966, 1.0); double z_32592 = (29.0 + (8.0 * num(({ const Value t59967[] = {Value(e_32589), Value(7.0)}; call(G.hash_268, undefined, t59967, uint32_t(2)); })))); double h4_32593 = (0.3 + (4.0 * num(({ const Value t59968[] = {Value(1.0)}; call(r5_32591, undefined, t59968, uint32_t(1)); })))); Value x_32594 = add(X_32587, Value((dir_32588 * ((12.0 * num(u_32590)) - 3.0)))); double L5_32595 = (1.6 + (2.0 * num(({ const Value t59969[] = {Value(2.0)}; call(r5_32591, undefined, t59969, uint32_t(1)); }))));
(void)({ const Value t59970 = c2_32568; ({ const Value t59971[] = {({ const Value t59972[] = {x_32594, Value(z_32592)}; call(PX_32566, undefined, t59972, uint32_t(2)); }), ({ const Value t59973[] = {add(f3670(X_32587, K2_32560), Value(h4_32593)), Value(z_32592)}; call(PY_32567, undefined, t59973, uint32_t(2)); })}; invoke(t59970, NM(326), SITE(37364), t59971, uint32_t(2)); }); });
(void)({ const Value t59974 = c2_32568; ({ const Value t59975[] = {({ const Value t59976[] = {add(x_32594, Value((dir_32588 * L5_32595))), Value(z_32592)}; call(PX_32566, undefined, t59976, uint32_t(2)); }), ({ const Value t59977[] = {add(f3670(X_32587, K2_32560), Value(h4_32593)), Value(z_32592)}; call(PY_32567, undefined, t59977, uint32_t(2)); })}; invoke(t59974, NM(276), SITE(37365), t59975, uint32_t(2)); }); });
}
} }
(void)({ const Value t59981 = ({ const Value t59978 = K2_32560; ({ const Value t59979[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t59980[] = {Value((std::fabs(g_32586) * 3.0))}; call(G.clamp4_264, undefined, t59980, uint32_t(1)); }))))}; invoke(t59978, NM(555), SITE(37366), t59979, uint32_t(2)); }); }); set(c2_32568, NM(289), t59981, SITE(37367)); t59981; });
(void)({ const double t59982 = 1.2; set(c2_32568, NM(290), Value(t59982), SITE(37368)); t59982; });
(void)({ const Value t59983 = c2_32568; invoke(t59983, NM(291), SITE(37369), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// function 122804
Value w3798(const Call& c) { (void)c;   const Value key7_33520 = c.fn->held_()[0];  Value q2_33577 = c[0]; 
return ({ const Value t61957 = element(q2_33577, key7_33520); truthy(t61957) ? t61957 : Value(0.0); });
}
// steephouse 125711
Value f3994(Value K2_35001, Value P15_35002, Value x_35003, Value k_35004, Value s2_35005) { Globals& G = *now_; 
Value f3_35006 = ({ const Value t65967[] = {K2_35001}; call(G.near6_3171, undefined, t65967, uint32_t(1)); }); bool end2_35007 = less(({ const Value t65968[] = {s2_35005, Value(3.0)}; call(G.hash_268, undefined, t65968, uint32_t(2)); }), Value(0.5), 0); bool white2_35008 = less(get(K2_35001, NM(613), SITE(40491)), Value(0.45), 1); Value thatch_35009 = ({ const Value t65969[] = {(white2_35008 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH4_4027)}; call(f3_35006, undefined, t65969, uint32_t(1)); }); Value wood5_35010 = ({ const Value t65970[] = {element(G.WOOD5_4001, 1.0)}; call(f3_35006, undefined, t65970, uint32_t(1)); }); double w_35011 = ((end2_35007 ? 10.0 : 18.0) * num(k_35004)); double h4_35012 = (3.0 * num(k_35004)); double R6_35013 = (10.5 * num(k_35004));
(void)({ const Value t65971 = P15_35002; ({ const Value t65972[] = {Value((num(x_35003) - (w_35011 / 2.0))), Value(0.0), Value(w_35011), Value(h4_35012), ({ const Value t65973[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_35006, undefined, t65973, uint32_t(1)); })}; invoke(t65971, NM(476), SITE(40492), t65972, uint32_t(5)); }); });
(void)({ const Value t65974[] = {K2_35001, P15_35002, Value((num(x_35003) - (w_35011 * 0.42))), Value((0.5 * num(k_35004))), Value((w_35011 * 0.36)), Value((1.9 * num(k_35004))), wood5_35010, s2_35005}; call(G.lattice2_4005, undefined, t65974, uint32_t(8)); });
(void)({ const Value t65975[] = {K2_35001, P15_35002, add(x_35003, Value((w_35011 * 0.04))), Value((0.5 * num(k_35004))), Value((w_35011 * 0.36)), Value((1.9 * num(k_35004))), Value(5.0), add(s2_35005, Value(1.0)), wood5_35010}; call(G.shoji_4004, undefined, t65975, uint32_t(9)); });
if (end2_35007) {
{
double e_35014 = ((w_35011 / 2.0) + (1.1 * num(k_35004)));
(void)({ const Value t65976 = P15_35002; ({ const Value t65977[] = {listed({listed({Value((num(x_35003) - e_35014)), Value((h4_35012 - (0.5 * num(k_35004))))}), listed({x_35003, Value(((h4_35012 + R6_35013) + (0.6 * num(k_35004))))}), listed({add(x_35003, Value(e_35014)), Value((h4_35012 - (0.5 * num(k_35004))))})}), thatch_35009}; invoke(t65976, NM(562), SITE(40493), t65977, uint32_t(2)); }); });
(void)({ const Value t65978 = P15_35002; ({ const Value t65979[] = {listed({listed({Value(({ double t65980 = (num(x_35003) - e_35014); (t65980 + (1.5 * num(k_35004))); })), Value((h4_35012 - (0.2 * num(k_35004))))}), listed({x_35003, Value(((h4_35012 + R6_35013) - (1.8 * num(k_35004))))}), listed({Value(({ Value t65981 = add(x_35003, Value(e_35014)); (num(t65981) - (1.5 * num(k_35004))); })), Value((h4_35012 - (0.2 * num(k_35004))))})}), ({ const Value t65982[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_35006, undefined, t65982, uint32_t(1)); })}; invoke(t65978, NM(562), SITE(40494), t65979, uint32_t(2)); }); });
for (Walk t65983(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t65983.next();) { const Value t65984 = listOf(t65983.now()); Value y_35015 = element(t65984, 0.0); Value n3_35016 = element(t65984, 1.0);
{ double q2_35017 = 0.0;
for (; less(Value(q2_35017), n3_35016, 0); (q2_35017 = (q2_35017 + 1.0))) {
(void)({ const Value t65986[] = {K2_35001, P15_35002, ({ Value t65988 = add(x_35003, Value(((({ double t65987 = q2_35017; (t65987 - (num(n3_35016) / 2.0)); }) * 1.9) * num(k_35004)))); add(t65988, Value((0.15 * num(k_35004)))); }), Value((h4_35012 + (num(y_35015) * num(k_35004)))), Value((1.6 * num(k_35004))), Value((1.5 * num(k_35004))), Value(3.0), ({ Value t65989 = add(s2_35005, y_35015); add(t65989, Value(q2_35017)); }), wood5_35010}; call(G.shoji_4004, undefined, t65986, uint32_t(9)); });
} }
}
}
} else {
{
double e_35018 = ((w_35011 / 2.0) + (0.9 * num(k_35004)));
(void)({ const Value t65990 = P15_35002; ({ const Value t65991[] = {listed({listed({Value((num(x_35003) - e_35018)), Value((h4_35012 - (0.5 * num(k_35004))))}), listed({Value(({ double t65992 = (num(x_35003) - e_35018); (t65992 + (0.7 * num(k_35004))); })), Value((h4_35012 + R6_35013))}), listed({Value(({ Value t65993 = add(x_35003, Value(e_35018)); (num(t65993) - (0.7 * num(k_35004))); })), Value((h4_35012 + R6_35013))}), listed({add(x_35003, Value(e_35018)), Value((h4_35012 - (0.5 * num(k_35004))))})}), thatch_35009}; invoke(t65990, NM(562), SITE(40495), t65991, uint32_t(2)); }); });
if (!white2_35008) {
(void)({ const Value t65994 = P15_35002; ({ const Value t65995[] = {({ const Value t65996 = global(NM(122), SITE(40496)); ({ const Value t65997[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3995, "", 2, {x_35003, Value(e_35018), Value(h4_35012), Value(R6_35013)}, 2))}; invoke(t65996, NM(123), SITE(40497), t65997, uint32_t(2)); }); }), ({ const Value t65998[] = {K2_35001, Value(0.1)}; call(G.shade9_3912, undefined, t65998, uint32_t(2)); }), Value(0.8)}; invoke(t65994, NM(210), SITE(40498), t65995, uint32_t(3)); }); });
}
(void)({ const Value t65999 = P15_35002; ({ const Value t66000[] = {Value(({ double t66001 = (num(x_35003) - e_35018); (t66001 + (0.5 * num(k_35004))); })), Value(((h4_35012 + R6_35013) - (0.2 * num(k_35004)))), Value(((2.0 * e_35018) - num(k_35004))), Value((0.7 * num(k_35004))), ({ const Value t66002[] = {(white2_35008 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_35006, undefined, t66002, uint32_t(1)); })}; invoke(t65999, NM(476), SITE(40499), t66000, uint32_t(5)); }); });
}
}
if (less(({ const Value t66003[] = {K2_35001}; call(G.eve3_3904, undefined, t66003, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t66004[] = {K2_35001, ({ const Value t66005 = P15_35002; ({ const Value t66006[] = {x_35003}; invoke(t66005, NM(477), SITE(40500), t66006, uint32_t(1)); }); }), ({ const Value t66007 = P15_35002; ({ const Value t66008[] = {Value(1.6)}; invoke(t66007, NM(560), SITE(40501), t66008, uint32_t(1)); }); }), Value(({ double t66009 = (6.0 * num(k_35004)); (t66009 * num(get(P15_35002, NM(302), SITE(40502)))); })), G.WARM25_3885, Value((0.4 * num(({ const Value t66010[] = {K2_35001}; call(G.eve3_3904, undefined, t66010, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t66004, uint32_t(6)); });
}
return undefined;
}
// Q6 129366
Value f4076(Value a2_35722, Value b_35723, Value c2_35724, Value d_35725, Value col_35726, Value L5_35705) { Globals& G = *now_; 
return ({ const Value t67234 = L5_35705; ({ const Value t67235[] = {a2_35722, b_35723, c2_35724, d_35725, col_35726, Value(3.0), G.DECK2_4183, G.DECK2_4183, G.DECK2_4183, G.DECK2_4183}; invoke(t67234, NM(1749), SITE(41213), t67235, uint32_t(10)); }); });
}
// away3 129512
bool f4104(double X_35923, Value gone2_35921, double G22_35902) { 
return (std::fabs((X_35923 - num(gone2_35921))) < (G22_35902 * 1.2));
}
// function 130258
Value w4245(const Call& c) { (void)c;   const double X_36832 = num(c.fn->held_()[0]);  Value q2_36848 = c[0]; 
return Value(((X_36832 > (num(get(q2_36848, NM(103), SITE(42645))) - 14.0)) && less(Value(X_36832), add(get(q2_36848, NM(101), SITE(42646)), Value(14.0)), 0)));
}
// W9 130527
Value f4301(Value X_37191, Value d_37192) { 
return listed({X_37191, d_37192});
}
// function 131401
Value w4356(const Call& c) { (void)c;   const Value ro_37664 = c.fn->held_()[0];  Value p2_37687 = c[0]; 
return add(f4353(p2_37687), Value(0.4));
}
// pool4 132023
double f4390(Value s2_37954, Value t_37907) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t71283 = (num(s2_37954) - num(get(t_37907, NM(103), SITE(43913)))); (t71283 / G.LAMPS2_1018); }) * 2.0) * M_PI))));
}
// blob3 132376
Value f4429(double x_38314, double y_38315, double rx_38316, double ry_38317, Value col_38318, Value L5_38283) { 
return ({ const Value t71471 = L5_38283; ({ const Value t71472[] = {listed({Value(1.0), listed({Value(x_38314), Value(y_38315), Value(rx_38316), Value(ry_38317)}), Value(0.0), col_38318})}; invoke(t71471, NM(2), SITE(44012), t71472, uint32_t(1)); }); });
}
// function 134626
Value w4468(const Call& c) { (void)c;   const Value L5_38462 = c.fn->held_()[0]; const Value out10_38461 = c.fn->held_()[1];  Value i_38574 = c[0]; Value X_38575 = c[1]; Value h4_38576 = c[2]; 
if (less(({ const Value t71873[] = {Value(0.0)}; call(h4_38576, undefined, t71873, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_38577 = ({ Value t71875 = add(L5_38462, Value(1.0)); add(t71875, Value((8.0 * num(({ const Value t71874[] = {Value(1.0)}; call(h4_38576, undefined, t71874, uint32_t(1)); }))))); }); Value p_38578 = Value(array());
{ double k_38579 = 0.0;
for (; (k_38579 < 5.0); (k_38579 = (k_38579 + 1.0))) {
(void)({ const Value t71877 = p_38578; ({ const Value t71878[] = {listed({add(X_38575, Value(({ double t71880 = k_38579; (t71880 * (0.7 + (1.1 * num(({ const Value t71879[] = {Value(2.0)}; call(h4_38576, undefined, t71879, uint32_t(1)); }))))); }))), add(o_38577, Value(((num(({ const Value t71881[] = {Value(3.0), Value(k_38579)}; call(h4_38576, undefined, t71881, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t71877, NM(2), SITE(44164), t71878, uint32_t(1)); }); });
} }
(void)({ const Value t71882 = out10_38461; ({ const Value t71883[] = {made(SHAPE(681), {p_38578, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t71882, NM(2), SITE(44165), t71883, uint32_t(1)); }); });
if (less(({ const Value t71884[] = {Value(4.0)}; call(h4_38576, undefined, t71884, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t71885 = out10_38461; ({ const Value t71886[] = {made(SHAPE(681), {listed({element(p_38578, 2.0), listed({add(element(element(p_38578, 2.0), 0.0), Value(0.5)), ({ Value t71888 = element(element(p_38578, 2.0), 1.0); add(t71888, Value((1.2 * (less(({ const Value t71887[] = {Value(5.0)}; call(h4_38576, undefined, t71887, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_38578, 2.0), 0.0), Value(1.2)), ({ Value t71890 = element(element(p_38578, 2.0), 1.0); add(t71890, Value((1.9 * (less(({ const Value t71889[] = {Value(5.0)}; call(h4_38576, undefined, t71889, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t71885, NM(2), SITE(44166), t71886, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 138110
Value w4717(const Call& c) { (void)c;     Value a2_40225 = c[0]; Value b2_40226 = c[1]; 
return Value((num(a2_40225) - num(b2_40226)));
}
// at 138390
Value w4757(const Call& c) { (void)c;   const Value at19_40437 = c.fn->held_()[0]; const double y02_40465 = num(c.fn->held_()[1]); const Value off3_40430 = c.fn->held_()[2]; const Value cols3_40435 = c.fn->held_()[3]; const Value sc_40426 = c.fn->held_()[4]; const Value mid6_40429 = c.fn->held_()[5]; const double sg_40431 = num(c.fn->held_()[6]); const Value out10_40428 = c.fn->held_()[7];  Value x_40466 = c[0]; Value y_40467 = c[1]; Value b_40468 = c[2]; 
Value q2_40469 = f4753(x_40466, b_40468, off3_40430, cols3_40435, sc_40426, mid6_40429, sg_40431, out10_40428);
return listed({element(q2_40469, 0.0), add(Value(y02_40465), y_40467), element(q2_40469, 1.0)});
}
// spot7 140357
Value f4930(double i_41604, Value w_41595, double gap3_41601, Value pole3_41600, Value sc_41591, Value land2_41596, double z_41602, Value out10_41594) { Globals& G = *now_; 
double X_41605 = ((i_41604 + (0.15 * num(({ const Value t77130[] = {get(w_41595, NM(492), SITE(47966)), Value(640.0), Value(i_41604)}; call(G.hash_268, undefined, t77130, uint32_t(3)); })))) * gap3_41601); Value q2_41606 = ({ const Value t77131 = w_41595; ({ const Value t77132[] = {Value(X_41605)}; invoke(t77131, NM(156), SITE(47967), t77132, uint32_t(1)); }); });
if ((!truthy(q2_41606) || !equal(get(q2_41606, NM(725), SITE(47968)), pole3_41600))) {
return null;
}
Value R6_41607 = ({ const Value t77136 = ({ Value t77135 = get(get(sc_41591, NM(104), SITE(47969)), NM(646), SITE(47970)); element(t77135, get(({ const Value t77133 = w_41595; ({ const Value t77134[] = {Value(X_41605), Value(12.0)}; invoke(t77133, NM(81), SITE(47971), t77134, uint32_t(2)); }); }), NM(650), SITE(47972))); }); truthy(t77136) ? t77136 : Value(object()); }); Value h4_41608 = ({ const Value t77137 = land2_41596; ({ const Value t77138[] = {Value(X_41605), Value(z_41602)}; invoke(t77137, NM(81), SITE(47973), t77138, uint32_t(2)); }); });
if (truthy(({ const Value t77151 = ({ const Value t77146 = get(({ const Value t77139 = w_41595; ({ const Value t77140[] = {Value(X_41605), Value(12.0)}; invoke(t77139, NM(81), SITE(47974), t77140, uint32_t(2)); }); }), NM(720), SITE(47975)); truthy(t77146) ? t77146 : ({ Value t77142; t77142 = ({ const Value t77143 = get(land2_41596, NM(615), SITE(47976)); const Value t77144 = get(t77143, NM(754), SITE(47977)); if (t77144.none()) goto L77141; ({ const Value t77145[] = {Value(X_41605), Value(z_41602)}; call(t77144, t77143, t77145, uint32_t(2)); }); }); L77141: t77142; }); }); truthy(t77151) ? t77151 : Value(!less(h4_41608, (truthy(get(R6_41607, NM(724), SITE(47983))) ? Value((Jmax(0.0, num(({ const Value t77150 = ({ Value t77148; t77148 = ({ const Value t77149 = get(R6_41607, NM(701), SITE(47978)); if (t77149.none()) goto L77147; get(t77149, NM(702), SITE(47979)); }); L77147: t77148; }); truthy(t77150) ? t77150 : Value(0.0); }))) + 0.5)) : (truthy(get(R6_41607, NM(701), SITE(47982))) ? add(get(get(R6_41607, NM(701), SITE(47980)), NM(702), SITE(47981)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_41609 = ({ const Value t77152 = sc_41591; ({ const Value t77153[] = {Value(X_41605), out10_41594}; invoke(t77152, NM(178), SITE(47984), t77153, uint32_t(2)); }); }); double o_41610 = (30.0 - z_41602);
return made(SHAPE(730), {Value(X_41605), p_41609, Value(o_41610), ({ const Value t77154 = sc_41591; ({ const Value t77155[] = {p_41609, Value((-1.0)), Value((-o_41610)), Value(X_41605)}; invoke(t77154, NM(1264), SITE(47985), t77155, uint32_t(4)); }); })});
}
// trim 140770
Value f4997(Value v_42045, double i_42046, Value half6_42047, Value tall2_42048) { 
if ((({ Value t77648 = element(v_42045, (i_42046 + 4.0)); !equal(t77648, element(v_42045, (i_42046 + 9.0))); }) || ({ Value t77649 = element(v_42045, (i_42046 + 8.0)); !equal(t77649, element(v_42045, (i_42046 + 13.0))); }))) {
return undefined;
}
Value A3_42049 = ({ const Value t77650 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t77651[] = {Value(function(w4998, "", 1, {v_42045, Value(i_42046)}, 2))}; invoke(t77650, NM(16), SITE(48257), t77651, uint32_t(1)); }); }); Value R6_42050 = ({ const Value t77652 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t77653[] = {Value(function(w4999, "", 1, {v_42045, Value(i_42046)}, 2))}; invoke(t77652, NM(16), SITE(48258), t77653, uint32_t(1)); }); }); Value U2_42051 = ({ const Value t77654 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t77655[] = {Value(function(w5000, "", 1, {v_42045, Value(i_42046)}, 2))}; invoke(t77654, NM(16), SITE(48259), t77655, uint32_t(1)); }); }); double a2_42052 = Jmax(0.0, (0.5 - (num(half6_42047) / 0.984))); double b_42053 = Jmin(1.0, (num(tall2_42048) / 0.984));
{ double e_42057 = i_42046;
for (; (e_42057 < (i_42046 + 30.0)); (void)(e_42057 = (e_42057 + 5.0))) {
{
double r4_42058 = (({ Value t77657 = element(v_42045, (e_42057 + 3.0)); equal(t77657, element(A3_42049, 3.0)); }) ? a2_42052 : (1.0 - a2_42052)); double t_42059 = (({ Value t77658 = element(v_42045, (e_42057 + 4.0)); equal(t77658, element(A3_42049, 4.0)); }) ? 0.0 : b_42053);
{ double k_42060 = 0.0;
for (; (k_42060 < 5.0); (k_42060 = (k_42060 + 1.0))) {
(void)({ double t77664 = ({ double t77662 = e_42057; (t77662 + k_42060); }); ({ const Value t77663 = ({ Value t77661 = ({ Value t77660 = element(A3_42049, k_42060); add(t77660, Value((num(element(R6_42050, k_42060)) * r4_42058))); }); add(t77661, Value((num(element(U2_42051, k_42060)) * t_42059))); }); put(v_42045, Value(t77664), t77663); t77663; }); });
} }
}
} }
return undefined;
}
// function 144197
Value w5084(const Call& c) { (void)c;     Value v_42527 = c[0]; 
return Value((num(v_42527) * 0.3));
}
// function 148224
Value w5322(const Call& c) { (void)c;   const Value k_43969 = c.fn->held_()[0];  Value n4_43972 = c[0]; Value i_43973 = c[1]; 
return Value((num(n4_43972) * num(element(k_43969, i_43973))));
}
// function 164986
Value w5513(const Call& c) { (void)c;     Value q2_45315 = c[0]; 
return element(q2_45315, 1.0);
}
// coats2 170080
Value f5534(Value cars6_45440, Value mine7_45441, Value r4_45442, Value more8_45443) { if (missing(more8_45443)) more8_45443 = null; 
Value has10_45444 = listed({get(mine7_45441, NM(186), SITE(52273))});
if (truthy(more8_45443)) {
for (Walk t83666(more8_45443); t83666.next();) { Value q2_45445 = t83666.now();
(void)({ const Value t83667 = has10_45444; ({ const Value t83668[] = {get(q2_45445, NM(186), SITE(52274))}; invoke(t83667, NM(2), SITE(52275), t83668, uint32_t(1)); }); });
}
}
return ({ const Value t83669 = cars6_45440; ({ const Value t83670[] = {Value(function(w5535, "", 1, {has10_45444, r4_45442}, 2))}; invoke(t83669, NM(16), SITE(52276), t83670, uint32_t(1)); }); });
}
// function 170778
Value w5628(const Call& c) { (void)c;     Value x_45805 = c[0]; 
return Value(!equal(x_45805, TX(3020)));
}
// day17 172300
Value f5721(Value s2_46105, Value stamp3_46042) { 
return (({ Value t85051 = ({ Value t85048; t85048 = ({ const Value t85049 = get(s2_46105, NM(2075), SITE(53727)); if (t85049.none()) goto L85047; get(t85049, NM(575), SITE(53728)); }); L85047: t85048; }); equal(t85051, ({ const Value t85050[] = {s2_46105}; call(stamp3_46042, undefined, t85050, uint32_t(1)); })); }) ? TX(3292) : TX(3293));
}
Value w5721(const Call& c) { (void)c; const Value stamp3_46042 = c.fn->held_()[0]; return Value(f5721(c[0], stamp3_46042)); }
// function 172302
Value w5723(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_46109 = c.fn->held_()[0]; const Value when2_46107 = c.fn->held_()[1]; const Value q2_46110 = c.fn->held_()[2];  Value k2_46112 = c[0]; 
return ({ const bool t85068 = (!truthy(element(get(W9_46109, NM(2236), SITE(53738)), k2_46112)) && equal(get(element(G.BEATS_5688, k2_46112), NM(1117), SITE(53739)), when2_46107)); !t85068 ? Value(t85068) : ({ const Value t85066 = element(G.BEATS_5688, k2_46112); ({ const Value t85067[] = {q2_46110}; invoke(t85066, NM(1328), SITE(53740), t85067, uint32_t(1)); }); }); });
}
// theirRun 172943
Value w5779(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46328 = c[0]; Value id_46329 = c[1]; Value dist_46330 = c[2]; Value t85728 = c[3]; if (t85728.undef()) t85728 = Value(object()); const Value t85729 = t85728; needObject(t85729); Value t85730 = get(t85729, NM(2290), SITE(54364)); if (t85730.undef()) t85730 = Value(true); Value bracket_46331 = t85730; Value t85731 = get(t85729, NM(2294), SITE(54365)); if (t85731.undef()) t85731 = Value(false); Value vsYou_46332 = t85731; Value t85732 = get(t85729, NM(1558), SITE(54366)); if (t85732.undef()) t85732 = Value(1.0); Value field5_46333 = t85732; 
Value p_46334 = ({ const Value t85733[] = {s2_46328, id_46329}; call(G.person5_5828, undefined, t85733, uint32_t(2)); }); Value m3_46335 = (truthy(({ const Value t85735 = vsYou_46332; !truthy(t85735) ? t85735 : ({ const Value t85734[] = {id_46329}; call(G.isRival_5827, undefined, t85734, uint32_t(1)); }); })) ? element(get(s2_46328, NM(2166), SITE(54367)), id_46329) : null); Value hot3_46336 = (truthy(m3_46335) ? ({ const Value t85736[] = {get(m3_46335, NM(617), SITE(54368)), Value((-3.0)), Value(3.0)}; call(G.clamp40_5705, undefined, t85736, uint32_t(3)); }) : Value(0.0)); double base11_46337 = ({ double t85743 = ({ double t85741 = (({ Value t85738 = element(get(({ Value t85737 = G.T5_5725; element(t85737, get(p_46334, NM(495), SITE(54369))); }), NM(2021), SITE(54370)), dist_46330); (num(t85738) * num(get(p_46334, NM(442), SITE(54371)))); }) * num(field5_46333)); (t85741 * num(({ const Value t85739[] = {get(p_46334, NM(495), SITE(54372)), dist_46330, ({ const Value t85740[] = {get(s2_46328, NM(2240), SITE(54373))}; call(G.groundOf_5810, undefined, t85740, uint32_t(1)); })}; call(G.over22_5809, undefined, t85739, uint32_t(3)); }))); }); (t85743 * num(({ const Value t85742[] = {s2_46328, get(s2_46328, NM(2240), SITE(54374)), get(p_46334, NM(495), SITE(54375)), dist_46330}; call(G.flatK_5815, undefined, t85742, uint32_t(4)); }))); }); double scale_46338 = std::sqrt((num(element(get(({ Value t85744 = G.T5_5725; element(t85744, get(p_46334, NM(495), SITE(54376))); }), NM(2021), SITE(54377)), dist_46330)) / 13.5));
double rt_46339 = ({ double t85750 = ({ Value t85747 = ({ Value t85746 = get(p_46334, NM(1591), SITE(54378)); add(t85746, ({ Value t85745 = G.LEVELHAND_5761; element(t85745, get(s2_46328, NM(702), SITE(54379))); })); }); (num(t85747) - (0.006 * num(hot3_46336))); }); (t85750 + ({ double t85749 = (num(get(p_46334, NM(2286), SITE(54380))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_46336))))); (t85749 * num(({ const Value t85748[] = {s2_46328}; call(G.bell4_5713, undefined, t85748, uint32_t(1)); }))); })); });
Value et_46340 = Value(({ double t85754 = (base11_46337 + ({ double t85752 = (num(get(p_46334, NM(540), SITE(54381))) * scale_46338); (t85752 * num(({ const Value t85751[] = {s2_46328}; call(G.bell4_5713, undefined, t85751, uint32_t(1)); }))); })); (t85754 + (std::fabs(num(({ const Value t85753[] = {s2_46328}; call(G.bell4_5713, undefined, t85753, uint32_t(1)); }))) * 0.01)); })); Value dial_46341 = ({ const Value t85755[] = {({ Value t85757 = add(Value(base11_46337), get(p_46334, NM(211), SITE(54382))); add(t85757, Value((truthy(({ const Value t85756[] = {s2_46328, Value(0.5)}; call(G.hit_5716, undefined, t85756, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_5706, undefined, t85755, uint32_t(1)); });
if (truthy(({ const Value t85758[] = {s2_46328, Value(0.012)}; call(G.hit_5716, undefined, t85758, uint32_t(2)); }))) {
return made(SHAPE(916), {({ const Value t85759[] = {Value(rt_46339)}; call(G.r3_5707, undefined, t85759, uint32_t(1)); }), null, dial_46341});
}
if (truthy(({ const Value t85764 = ({ const Value t85760 = bracket_46331; !truthy(t85760) ? t85760 : Value(less(et_46340, dial_46341, 0)); }); !truthy(t85764) ? t85764 : ({ const Value t85761[] = {s2_46328, ({ const Value t85763 = get(p_46334, NM(882), SITE(54383)); !t85763.none() ? t85763 : Value((truthy(({ const Value t85762[] = {id_46329}; call(G.isRival_5827, undefined, t85762, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_5716, undefined, t85761, uint32_t(2)); }); }))) {
(void)(et_46340 = add(dial_46341, ({ const Value t85765[] = {s2_46328, Value(0.0), Value(0.025)}; call(G.between5_5715, undefined, t85765, uint32_t(3)); })));
}
return made(SHAPE(916), {({ const Value t85766[] = {Value(rt_46339)}; call(G.r3_5707, undefined, t85766, uint32_t(1)); }), ({ const Value t85767[] = {et_46340}; call(G.r3_5707, undefined, t85767, uint32_t(1)); }), dial_46341});
}
// eventsNow 174485
Value f5866(Value s2_46633) { Globals& G = *now_; 
Value out10_46634 = Value(array());
if ((!truthy(get(s2_46633, NM(2269), SITE(55220))) && !truthy(get(s2_46633, NM(2270), SITE(55221))))) {
{
(void)({ const Value t86745 = out10_46634; ({ const Value t86746[] = {TX(3601), TX(3602)}; invoke(t86745, NM(2), SITE(55222), t86746, uint32_t(2)); }); });
(void)({ const Value t86747 = get(s2_46633, NM(2151), SITE(55223)); ({ const Value t86748[] = {Value(function(w5867, "", 2, {out10_46634}, 2))}; invoke(t86747, NM(21), SITE(55224), t86748, uint32_t(1)); }); });
if (truthy(({ const bool t86751 = (Jmod(num(get(s2_46633, NM(2121), SITE(55225))), 2.0) == 0.0); !t86751 ? Value(t86751) : ({ const Value t86749 = G.TALE_5978; ({ const Value t86750[] = {s2_46633}; invoke(t86749, NM(702), SITE(55226), t86750, uint32_t(1)); }); }); }))) {
(void)({ const Value t86752 = out10_46634; ({ const Value t86753[] = {TX(637)}; invoke(t86752, NM(2), SITE(55227), t86753, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_46633, NM(2270), SITE(55228)))) {
return out10_46634;
}
if ((equal(get(s2_46633, NM(2121), SITE(55229)), Value(1.0)) && equal(get(s2_46633, NM(678), SITE(55230)), Value(1.0)))) {
(void)({ const Value t86754 = out10_46634; ({ const Value t86755[] = {TX(3552)}; invoke(t86754, NM(2), SITE(55231), t86755, uint32_t(1)); }); });
}
for (Walk t86756(({ const Value t86757[] = {get(s2_46633, NM(2121), SITE(55232))}; call(G.SATURDAY_5765, undefined, t86757, uint32_t(1)); })); t86756.next();) { Value k_46637 = t86756.now();
{
if (equal(k_46637, TX(981))) {
(void)({ const Value t86758 = out10_46634; ({ Arr* t86759 = array(1); spread(t86759, ({ const Value t86762 = ({ const Value t86760 = global(NM(50), SITE(55233)); ({ const Value t86761[] = {G.CLASSES_5756}; invoke(t86760, NM(112), SITE(55234), t86761, uint32_t(1)); }); }); ({ const Value t86763[] = {Value(function(w5868, "", 1, {}, 2))}; invoke(t86762, NM(16), SITE(55235), t86763, uint32_t(1)); }); })); const Value t86759r = invoke(t86758, NM(2), SITE(55236), t86759->a, uint32_t(t86759->n)); keep(t86759); t86759r; }); });
}
if (equal(k_46637, TX(3491))) {
(void)({ const Value t86764 = out10_46634; ({ Arr* t86765 = array(1); spread(t86765, ({ const Value t86770 = ({ const Value t86768 = ({ const Value t86766 = global(NM(50), SITE(55237)); ({ const Value t86767[] = {G.GROUPS2_5758}; invoke(t86766, NM(112), SITE(55238), t86767, uint32_t(1)); }); }); ({ const Value t86769[] = {Value(function(w5869, "", 1, {s2_46633}, 2))}; invoke(t86768, NM(70), SITE(55239), t86769, uint32_t(1)); }); }); ({ const Value t86771[] = {Value(function(w5871, "", 1, {}, 2))}; invoke(t86770, NM(16), SITE(55240), t86771, uint32_t(1)); }); })); const Value t86765r = invoke(t86764, NM(2), SITE(55241), t86765->a, uint32_t(t86765->n)); keep(t86765); t86765r; }); });
}
if (equal(k_46637, TX(3356))) {
(void)({ const Value t86772 = out10_46634; ({ const Value t86773[] = {TX(3356)}; invoke(t86772, NM(2), SITE(55242), t86773, uint32_t(1)); }); });
}
if (equal(k_46637, TX(3580))) {
(void)({ const Value t86774 = out10_46634; ({ const Value t86775[] = {TX(3580)}; invoke(t86774, NM(2), SITE(55243), t86775, uint32_t(1)); }); });
}
if (truthy(({ const bool t86776 = equal(k_46637, TX(2646)); !t86776 ? Value(t86776) : get(s2_46633, NM(1571), SITE(55244)); }))) {
(void)({ const Value t86777 = out10_46634; ({ const Value t86778[] = {add(TX(3603), get(s2_46633, NM(1571), SITE(55245)))}; invoke(t86777, NM(2), SITE(55246), t86778, uint32_t(1)); }); });
}
if ((equal(k_46637, TX(3604)) && less(get(s2_46633, NM(91), SITE(55247)), Value(45.0), 3))) {
(void)({ const Value t86779 = out10_46634; ({ const Value t86780[] = {TX(3605)}; invoke(t86779, NM(2), SITE(55248), t86780, uint32_t(1)); }); });
}
if (equal(k_46637, TX(3551))) {
(void)({ const Value t86781 = out10_46634; ({ const Value t86782[] = {TX(3606), TX(3607)}; invoke(t86781, NM(2), SITE(55249), t86782, uint32_t(2)); }); });
}
if ((equal(k_46637, TX(767)) && less(get(s2_46633, NM(91), SITE(55250)), Value(50.0), 3))) {
(void)({ const Value t86783 = out10_46634; ({ const Value t86784[] = {add(TX(3608), ({ const Value t86785[] = {s2_46633}; call(G.guestFor_5926, undefined, t86785, uint32_t(1)); }))}; invoke(t86783, NM(2), SITE(55251), t86784, uint32_t(1)); }); });
}
}
}
return out10_46634;
}
// memory 175003
Value f5918(Value s2_46832, Value id_46833, Value won_46834, Value car3_46835, Value e_46836) { Globals& G = *now_; 
Value m3_46837 = element(get(s2_46832, NM(2166), SITE(56212)), id_46833);
if (truthy(won_46834)) {
{
({ const Value t87655 = m3_46837; const Value t87657 = get(t87655, NM(117), SITE(56213)); const double t87658 = (num(t87657) + 1.0); set(t87655, NM(117), Value(t87658), SITE(56214)); t87658; });
(void)({ const Value t87659 = (less(get(m3_46837, NM(617), SITE(56216)), Value(0.0), 1) ? add(get(m3_46837, NM(617), SITE(56215)), Value(1.0)) : Value(1.0)); set(m3_46837, NM(617), t87659, SITE(56217)); t87659; });
(void)({ const double t87660 = Jmin(5.0, num(add(get(m3_46837, NM(2282), SITE(56218)), Value(1.0)))); set(m3_46837, NM(2282), Value(t87660), SITE(56219)); t87660; });
}
} else {
{
({ const Value t87661 = m3_46837; const Value t87663 = get(t87661, NM(4), SITE(56220)); const double t87664 = (num(t87663) + 1.0); set(t87661, NM(4), Value(t87664), SITE(56221)); t87664; });
(void)({ const double t87665 = (less(get(m3_46837, NM(617), SITE(56223)), Value(0.0), 0) ? (num(get(m3_46837, NM(617), SITE(56222))) - 1.0) : (-1.0)); set(m3_46837, NM(617), Value(t87665), SITE(56224)); t87665; });
(void)({ const double t87667 = Jmax(0.0, ({ Value t87666 = get(m3_46837, NM(2282), SITE(56225)); (num(t87666) - (less(get(m3_46837, NM(617), SITE(56226)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_46837, NM(2282), Value(t87667), SITE(56227)); t87667; });
}
}
if (truthy(({ const Value t87669 = ({ const Value t87668 = get(get(e_46836, NM(2196), SITE(56228)), NM(2090), SITE(56229)); !truthy(t87668) ? t87668 : Value(!truthy(get(e_46836, NM(2034), SITE(56230)))); }); !truthy(t87669) ? t87669 : element(G.RIVALS_5773, id_46833); }))) {
(void)({ const Value t87676 = ({ const Value t87670[] = {Value(({ double t87675 = ({ Value t87672 = get(get(e_46836, NM(2196), SITE(56231)), NM(2090), SITE(56232)); (num(t87672) * num(element(get(({ Value t87671 = G.T5_5725; element(t87671, get(element(G.RIVALS_5773, id_46833), NM(495), SITE(56233))); }), NM(2021), SITE(56234)), 0.0))); }); (t87675 / num(({ Value t87674 = get(({ Value t87673 = G.T5_5725; element(t87673, get(element(G.RIVALS_5773, id_46833), NM(495), SITE(56235))); }), NM(2021), SITE(56236)); element(t87674, get(e_46836, NM(1450), SITE(56237))); }))); }))}; call(G.r2_5706, undefined, t87670, uint32_t(1)); }); set(m3_46837, NM(446), t87676, SITE(56238)); t87676; });
}
Value t_46838 = get(({ const Value t87677 = get(e_46836, NM(2089), SITE(56239)); ({ const Value t87678[] = {Value((-1.0))}; invoke(t87677, NM(81), SITE(56240), t87678, uint32_t(1)); }); }), NM(2090), SITE(56241));
if (truthy(({ const Value t87679 = t_46838; !truthy(t87679) ? t87679 : Value(equal(get(e_46836, NM(1450), SITE(56242)), Value(0.0))); }))) {
(void)({ Value t87687 = get(s2_46832, NM(610), SITE(56249)); Value t87688 = get(car3_46835, NM(495), SITE(56250)); ({ const double t87686 = ({ Value t87685 = ({ const Value t87681 = ({ Value t87680 = get(s2_46832, NM(610), SITE(56243)); element(t87680, get(car3_46835, NM(495), SITE(56244))); }); !t87681.none() ? t87681 : Value(99.0); }); Jmin(num(t87685), ({ double t87684 = (num(t_46838) / num(element(get(({ Value t87682 = G.T5_5725; element(t87682, get(car3_46835, NM(495), SITE(56245))); }), NM(2021), SITE(56246)), 0.0))); (t87684 * num(element(get(({ Value t87683 = G.T5_5725; element(t87683, get(car3_46835, NM(495), SITE(56247))); }), NM(2021), SITE(56248)), 2.0))); })); }); put(t87687, t87688, Value(t87686)); t87686; }); });
}
return undefined;
}
// P15 176228
Value f6011(Value x_47101, double y_47102, double at19_47089, double S44_47078, double g_47090) { 
return listed({Value((at19_47089 + (num(x_47101) * S44_47078))), Value((g_47090 + (y_47102 * S44_47078)))});
}
// wreck 176450
Value w6025(const Call& c) { Globals& G = *now_; (void)c;     Value p_47196 = c[0]; Value x_47197 = c[1]; Value y_47198 = c[2]; Value k_47199 = c[3]; const Value t89049 = listOf(c[4]); Value i_47200 = element(t89049, 0.0); Value coat3_47201 = element(t89049, 1.0); Value u_47202 = element(t89049, 2.0); Value hollow_47203 = c[5]; 
Value A3_47204 = element(G.ART2_708, i_47200); Value n3_47205 = lengthOf(get(A3_47204, NM(236), SITE(57457)), SITE(57458)); Value off3_47206 = (less(u_47202, Value(0.25), 1) ? (less(u_47202, Value(0.5), 1) ? ({ const Value t89050 = get(A3_47204, NM(236), SITE(57459)); ({ const Value t89051[] = {Value(function(w6026, "", 2, {}, 2))}; invoke(t89050, NM(16), SITE(57460), t89051, uint32_t(1)); }); }) : listed({Value((num(n3_47205) - 1.0))})) : null);
(void)({ const Value t89052 = p_47196; ({ const Value t89053[] = {i_47200, x_47197, y_47198, k_47199, made(SHAPE(991), {coat3_47201, Value(1.0), off3_47206, hollow_47203})}; invoke(t89052, NM(1137), SITE(57461), t89053, uint32_t(5)); }); });
if (truthy(off3_47206)) {
for (Walk t89054(off3_47206); t89054.next();) { Value q2_47209 = t89054.now();
(void)({ const Value t89055 = p_47196; ({ const Value t89056[] = {Value((num(add(x_47197, Value((num(get(element(get(A3_47204, NM(236), SITE(57462)), q2_47209), NM(7), SITE(57463))) * num(k_47199))))) - 0.02)), y_47198, Value(0.04), Value(((num(get(element(get(A3_47204, NM(236), SITE(57464)), q2_47209), NM(8), SITE(57465))) * num(k_47199)) * 0.8)), TX(4088), Value(0.0)}; invoke(t89055, NM(61), SITE(57466), t89056, uint32_t(6)); }); });
}
}
if (less(u_47202, Value(0.75), 1)) {
(void)({ const Value t89057 = p_47196; ({ const Value t89058[] = {add(x_47197, Value((0.1 * num(k_47199)))), add(y_47198, Value((0.3 * num(k_47199)))), Value((0.5 * num(k_47199))), Value((0.5 * num(k_47199))), TX(376), Value(0.0)}; invoke(t89057, NM(61), SITE(57467), t89058, uint32_t(6)); }); });
}
return undefined;
}
// function 176580
Value w6040(const Call& c) { (void)c;   const Value s2_47231 = c.fn->held_()[0];  Value p4_47275 = c[0]; 
return ({ const Value t89198 = p4_47275; ({ const Value t89199[] = {Value((truthy(get(s2_47231, NM(2398), SITE(57555))) ? 0.42 : 0.0)), Value(0.0), Value(function(w6041, "", 1, {s2_47231}, 2)), Value((truthy(get(s2_47231, NM(2398), SITE(57556))) ? M_PI : 0.0))}; invoke(t89198, NM(664), SITE(57557), t89199, uint32_t(4)); }); });
}
// function 176640
Value w6068(const Call& c) { (void)c;     Value p2_47309 = c[0]; 
return ({ const Value t89281 = p2_47309; ({ const Value t89282[] = {Value(0.115), Value(0.014), Value(function(w6069, "", 1, {}, 2))}; invoke(t89281, NM(664), SITE(57600), t89282, uint32_t(3)); }); });
}
// onStand 177197
Value f6105(Value p_47456, Value u_47457) { 
(void)({ const Value t89595 = p_47456; ({ const Value t89596[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t89595, NM(239), SITE(57836), t89596, uint32_t(3)); }); });
(void)({ const Value t89597 = p_47456; ({ const Value t89598[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1840), Value(0.05)}; invoke(t89597, NM(570), SITE(57837), t89598, uint32_t(3)); }); });
(void)({ const Value t89599 = p_47456; ({ const Value t89600[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1840), Value(0.055)}; invoke(t89599, NM(570), SITE(57838), t89600, uint32_t(3)); }); });
for (Walk t89601(listed({Value(0.02), Value(0.94)})); t89601.next();) { Value q2_47458 = t89601.now();
(void)({ const Value t89602 = p_47456; ({ const Value t89603[] = {q2_47458, Value(0.035), Value(0.035), TX(672)}; invoke(t89602, NM(171), SITE(57839), t89603, uint32_t(4)); }); });
}
(void)({ const Value t89604 = p_47456; ({ const Value t89605[] = {Value(0.42), Value(0.62), Value(function(w6106, "", 1, {u_47457}, 2))}; invoke(t89604, NM(664), SITE(57840), t89605, uint32_t(3)); }); });
return undefined;
}
// function 178858
Value w6245(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_47918 = c.fn->held_()[0];  Value p2_47988 = c[0]; 
(void)({ const Value t90862 = p2_47988; ({ const Value t90863[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU74_6121), ({ const Value t90864[] = {TX(4421)}; call(dim15_47918, undefined, t90864, uint32_t(1)); }), Value(0.02)}; invoke(t90862, NM(275), SITE(58525), t90863, uint32_t(7)); }); });
(void)({ const Value t90865 = p2_47988; ({ const Value t90866[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t90867[] = {TX(4421)}; call(dim15_47918, undefined, t90867, uint32_t(1)); }), Value(0.02)}; invoke(t90865, NM(117), SITE(58526), t90866, uint32_t(3)); }); });
return undefined;
}
// function 179671
Value w6306(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_48156 = c.fn->held_()[0]; const double L5_48153 = num(c.fn->held_()[1]);   
return ({ const Value t91577[] = {p3_48156, Value(L5_48153), TX(376)}; call(G.spanner_2439, undefined, t91577, uint32_t(3)); });
}
// function 180765
Value w6368(const Call& c) { (void)c;   const Value u_48318 = c.fn->held_()[0]; const Value t_48317 = c.fn->held_()[1];  Value p2_48324 = c[0]; 
return f6350(p2_48324, Value(0.74), Value(1.06), u_48318, 1.02, 0.95, t_48317);
}
// function 181416
Value w6541(const Call& c) { (void)c;     Value p2_48893 = c[0]; 
return ({ const Value t93085 = p2_48893; ({ const Value t93086[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t93085, NM(239), SITE(59837), t93086, uint32_t(3)); }); });
}
// function 181668
Value w6589(const Call& c) { (void)c;   const Value h4_49086 = c.fn->held_()[0]; const Value i_49082 = c.fn->held_()[1]; const double swing3_49087 = num(c.fn->held_()[2]); const Value c2_49077 = c.fn->held_()[3];  Value p_49089 = c[0]; 
return ({ const Value t93468 = h4_49086; ({ const Value t93469[] = {p_49089, i_49082, made(SHAPE(1030), {Value(swing3_49087), ({ const bool t93470 = equal(get(c2_49077, NM(425), SITE(60036)), TX(3158)); !t93470 ? Value(t93470) : Value(0.0); })})}; invoke(t93468, NM(451), SITE(60037), t93469, uint32_t(3)); }); });
}
// at 181776
Value w6620(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49188 = c.fn->held_()[0]; const double mx_49193 = num(c.fn->held_()[1]); const Value X_49191 = c.fn->held_()[2]; const double y_49192 = num(c.fn->held_()[3]);  Value t_49194 = c[0]; 
Value m3_49195 = ({ Value t93635 = get(c2_49188, NM(425), SITE(60129)); Value t93636 = listed({listed({Value(0.0), Value(mx_49193), TX(2327)}), listed({Value(3.4), Value(mx_49193), TX(2327)})}); f6108(t_49194, t93635, t93636, made(SHAPE(272), {Value(1.0)})); }); Value a2_49196 = add(X_49191, Value((0.085 * std::cos(({ double t93637 = ((num(t_49194) - num(element(G.RUB2_6264, 0.0))) * M_PI); (t93637 / num(element(G.RUB2_6264, 1.0))); }))))); bool w_49197 = less(t_49194, Value(3.3), 0);
if (w_49197) {
(void)f6109(m3_49195, Value((num(a2_49196) - 0.02)), Value(y_49192), undefined);
} else {
(void)f6109(m3_49195, Value((num(X_49191) - 0.12)), Value((y_49192 + 0.18)), undefined);
}
return made(SHAPE(1125), {Value(object()), listed({m3_49195}), listed({Value(function(w6621, "", 1, {X_49191, Value(y_49192), t_49194, Value(w_49197), a2_49196}, 2))})});
}
// card4 194023
Value f6837(bool on14_50090, Value asked6_50091) { Globals& G = *now_; if (missing(asked6_50091)) asked6_50091 = Value(false); 
if (truthy(({ const bool t95595 = on14_50090; !t95595 ? Value(t95595) : get(({ const Value t95594[] = {TX(5065)}; call(G.__6736, undefined, t95594, uint32_t(1)); }), NM(1158), SITE(61771)); }))) {
(void)(G.cardAt_6809 = (truthy(asked6_50091) ? Value((-9000000000.0)) : ({ const Value t95596 = global(NM(218), SITE(61772)); invoke(t95596, NM(219), SITE(61773), nullptr, uint32_t(0)); })));
}
Value H7_50092 = call(G.overHeat_6808, undefined, nullptr, uint32_t(0)); Value r4_50093 = ({ const Value t95597 = H7_50092; truthy(t95597) ? t95597 : get(G.S43_6763, NM(617), SITE(61774)); }); Value el2_50094 = ({ const Value t95598[] = {TX(5065)}; call(G.__6736, undefined, t95598, uint32_t(1)); }); Value b_50095 = ({ const Value t95599[] = {TX(5066)}; call(G.__6736, undefined, t95599, uint32_t(1)); }); bool can5_50096 = (!!truthy(({ Value t95601; t95601 = ({ const Value t95602 = r4_50093; if (t95602.none()) goto L95600; get(t95602, NM(610), SITE(61775)); }); L95600: t95601; })) && (!!truthy(H7_50092) || !equal(get(G.S43_6763, NM(603), SITE(61776)), TX(3062))));
if (truthy(({ const Value t95603 = r4_50093; !truthy(t95603) ? t95603 : Value(can5_50096); }))) {
(void)({ const bool t95604 = on14_50090; set(r4_50093, NM(1820), Value(t95604), SITE(61777)); t95604; });
}
(void)({ const bool t95605 = !on14_50090; set(el2_50094, NM(1158), Value(t95605), SITE(61778)); t95605; });
(void)({ const bool t95606 = (on14_50090 || !can5_50096); set(b_50095, NM(1158), Value(t95606), SITE(61779)); t95606; });
(void)({ const Value t95611 = (truthy(get(G.pad2_7152, NM(220), SITE(61783))) ? glue({({ const Value t95610 = ({ const Value t95607 = G.pad2_7152; ({ const Value t95608[] = {element(({ const Value t95609[] = {get(get(G.pad2_7152, NM(16), SITE(61780)), NM(956), SITE(61781))}; call(G.codes_5586, undefined, t95609, uint32_t(1)); }), 0.0)}; invoke(t95607, NM(91), SITE(61782), t95608, uint32_t(1)); }); }); truthy(t95610) ? t95610 : TX(5067); }), TX(5068)}) : TX(5069)); set(b_50095, NM(109), t95611, SITE(61784)); t95611; });
return undefined;
}
// function 196958
Value w6897(const Call& c) { (void)c;   const Value base11_50286 = c.fn->held_()[0];  const Value t96649 = listOf(c[0]); Value a2_50288 = element(t96649, 0.0); Value q2_50289 = element(t96649, 1.0); 
return ({ const Value t96650 = q2_50289; !truthy(t96650) ? t96650 : Value(!equal(q2_50289, element(base11_50286, a2_50288))); });
}
// function 585
Value w7006(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_50596 = c[0]; 
return ({ Value t98202; t98202 = ({ const Value t98203 = get(self, NM(432), SITE(64574)); if (t98203.none()) goto L98201; ({ const Value t98204[] = {element(get(i_50596, NM(186), SITE(64575)), 0.0)}; invoke(t98203, NM(84), SITE(64576), t98204, uint32_t(1)); }); }); L98201: t98202; });
}
// seen 985
Value w7079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_50841 = c[0]; Value cab3_50842 = c[1]; 
return ((!truthy(get(G.EYE_113, NM(680), SITE(65027))) || !truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))) ? get(self, NM(186), SITE(65021)) : (truthy(cab3_50842) ? get(self, NM(2698), SITE(65022)) : (less(n3_50841, lengthOf(get(self, NM(293), SITE(65025)), SITE(65026)), 0) ? get(self, NM(186), SITE(65023)) : get(self, NM(293), SITE(65024)))));
}
// pour 1021
Value f7090(Value l_50894, double y_50895, double W9_50896, Value S44_50856, Value x_50874, double full_50871) { 
if (!truthy(get(S44_50856, NM(1267), SITE(65245)))) {
return undefined;
}
(void)({ const Value t98910 = TX(5449); set(x_50874, NM(27), t98910, SITE(65246)); t98910; });
(void)({ const Value t98911 = x_50874; ({ const Value t98912[] = {l_50894, Value(y_50895), Value(W9_50896), Value(2.5)}; invoke(t98911, NM(46), SITE(65247), t98912, uint32_t(4)); }); });
(void)({ const Value t98913 = TX(12); set(x_50874, NM(27), t98913, SITE(65248)); t98913; });
(void)({ const Value t98914 = x_50874; ({ const Value t98915[] = {l_50894, Value(y_50895), Value(((W9_50896 * full_50871) / 60.0)), Value(2.5)}; invoke(t98914, NM(46), SITE(65249), t98915, uint32_t(4)); }); });
return undefined;
}
// constructor 1314
Value w7122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51103 = c[0]; 
(void)({ const Value t99296 = ({ const Value t99295[] = {el2_51103}; construct(G.Surface_53, t99295, uint32_t(1)); }); set(self, NM(103), t99296, SITE(65577)); t99296; });
(void)({ const double t99297 = 60.0; set(self, NM(13), Value(t99297), SITE(65578)); t99297; });
(void)({ const Value t99298 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t99298, SITE(65579)); t99298; });
return self;
}
// live 5454
Value w7475(const Call& c) { Globals& G = *now_; (void)c;     Value p_53293 = c[0]; Value S44_53294 = c[1]; Value D11_53295 = c[2]; Value v_53296 = c[3]; 
(void)({ const Value t104477 = p_53293; ({ const Value t104478[] = {get(v_53296, NM(38), SITE(68780)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t104479 = v_53296; ({ const Value t104480[] = {TX(6314), TX(6315)}; invoke(t104479, NM(190), SITE(68781), t104480, uint32_t(2)); }); }), TX(6316), made(SHAPE(1299), {Value(18.0)})}; invoke(t104477, NM(2739), SITE(68782), t104478, uint32_t(7)); }); });
(void)({ const Value t104481 = p_53293; ({ const Value t104482[] = {get(v_53296, NM(1110), SITE(68783)), Value((-24.0)), Value(55.0), Value(13.0), TX(6314), TX(6316), made(SHAPE(1300), {Value(3.0), Value(32.0)})}; invoke(t104481, NM(2739), SITE(68784), t104482, uint32_t(7)); }); });
(void)({ const Value t104483 = p_53293; ({ const Value t104484[] = {get(v_53296, NM(2740), SITE(68785)), Value((-24.0)), Value(68.6), Value(6.4), TX(6314), made(SHAPE(1352), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t104483, NM(39), SITE(68786), t104484, uint32_t(6)); }); });
(void)({ const Value t104485 = p_53293; ({ const Value t104486[] = {Value(75.0), Value((-12.0)), ({ const Value t104487[] = {Value((118.0 - (56.0 * num(({ const Value t104488[] = {({ const Value t104489[] = {get(v_53296, NM(174), SITE(68787))}; call(G.water_156, undefined, t104489, uint32_t(1)); })}; call(G.clamp2_136, undefined, t104488, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104487, uint32_t(1)); }), TX(5537), Value(33.0), Value(4.4), TX(6309), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104485, NM(1512), SITE(68788), t104486, uint32_t(9)); }); });
(void)({ const Value t104490 = p_53293; ({ const Value t104491[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(6310)}; invoke(t104490, NM(349), SITE(68789), t104491, uint32_t(4)); }); });
(void)({ const Value t104492 = p_53293; ({ const Value t104493[] = {Value(75.0), Value(45.0), ({ const Value t104494[] = {Value((118.0 - (56.0 * num(({ const Value t104495[] = {get(v_53296, NM(174), SITE(68790)), D11_53295}; call(G.fuel_157, undefined, t104495, uint32_t(2)); })))))}; call(G.clk_137, undefined, t104494, uint32_t(1)); }), TX(5537), Value(33.0), Value(4.4), TX(6309), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104492, NM(1512), SITE(68791), t104493, uint32_t(9)); }); });
(void)({ const Value t104496 = p_53293; ({ const Value t104497[] = {Value(75.0), Value(45.0), Value(8.0), TX(6310)}; invoke(t104496, NM(349), SITE(68792), t104497, uint32_t(4)); }); });
(void)({ const Value t104498 = p_53293; ({ const Value t104499[] = {Value((-36.0)), Value(4.0), ({ const Value t104500 = p_53293; ({ const Value t104501[] = {S44_53294, get(v_53296, NM(0), SITE(68793))}; invoke(t104500, NM(1502), SITE(68794), t104501, uint32_t(2)); }); }), TX(5537), Value(82.0), Value(6.6), TX(6309), Value(14.0)}; invoke(t104498, NM(1512), SITE(68795), t104499, uint32_t(8)); }); });
(void)({ const Value t104502 = p_53293; ({ const Value t104503[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(6310)}; invoke(t104502, NM(349), SITE(68796), t104503, uint32_t(4)); }); });
return undefined;
}
// function 7580
Value w7690(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54360 = c[0]; 
return ({ Value t107514 = G.SAYS_222; element(t107514, get(c2_54360, NM(152), SITE(71136))); });
}
// on 7856
Value w7710(const Call& c) { Globals& G = *now_; (void)c;     Value p_54448 = c[0]; Value v_54449 = c[1]; Value t_54450 = c[2]; Value c2_54451 = c[3]; Value D11_54452 = c[4]; 

(void)f7711(v_54449, p_54448);
if (truthy(get(D11_54452, NM(484), SITE(71274)))) {
return undefined;
}
double q2_54455 = ({ Value t107677 = get(v_54449, NM(0), SITE(71275)); (num(t107677) / num(get(v_54449, NM(130), SITE(71276)))); }); double R6_54456 = 9.2;
(void)({ const Value t107678 = p_54448; ({ const Value t107679[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6753)}; invoke(t107678, NM(48), SITE(71277), t107679, uint32_t(5)); }); });
(void)({ const Value t107680[] = {p_54448, Value(0.0), Value(0.0), Value((R6_54456 - 0.9)), Value(R6_54456), f7713(({ Value t107681 = get(v_54449, NM(24), SITE(71278)); (num(t107681) / num(get(v_54449, NM(130), SITE(71279)))); })), f7713(1.0), TX(5880)}; call(G.wedge_217, undefined, t107680, uint32_t(8)); });
{ double i_54466 = 0.0;
for (; ({ double t107683 = i_54466; (t107683 <= (num(get(v_54449, NM(130), SITE(71280))) / 500.0)); }); (i_54466 = (i_54466 + 1.0))) {
{
Value g2_54467 = f7713(({ double t107684 = (i_54466 * 500.0); (t107684 / num(get(v_54449, NM(130), SITE(71281)))); })); double C8_54468 = std::cos(num(g2_54467)); double s3_54469 = std::sin(num(g2_54467)); bool b_54470 = (Jmod(i_54466, 2.0) == 0.0);
(void)({ const Value t107685 = p_54448; ({ const Value t107686[] = {(({ double t107687 = (i_54466 * 500.0); less(Value(t107687), get(v_54449, NM(24), SITE(71282)), 3); }) ? TX(6734) : TX(6229)), Value((b_54470 ? 0.32 : 0.18)), Value((C8_54468 * R6_54456)), Value((s3_54469 * R6_54456)), Value((C8_54468 * (R6_54456 - (b_54470 ? 1.3 : 0.9)))), Value((s3_54469 * (R6_54456 - (b_54470 ? 1.3 : 0.9))))}; invoke(t107685, NM(49), SITE(71283), t107686, uint32_t(6)); }); });
if (b_54470) {
(void)({ const Value t107688 = p_54448; ({ const Value t107689[] = {Value((i_54466 / 2.0)), Value((C8_54468 * 6.8)), Value((s3_54469 * 6.8)), Value(1.35), (({ double t107690 = (i_54466 * 500.0); less(Value(t107690), get(v_54449, NM(24), SITE(71284)), 3); }) ? TX(6734) : TX(6229)), G.LEAN_203}; invoke(t107688, NM(2665), SITE(71285), t107689, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t107691 = p_54448; ({ const Value t107692[] = {get(v_54449, NM(38), SITE(71286)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t107693 = get(v_54449, NM(0), SITE(71287)); less(t107693, get(v_54449, NM(24), SITE(71288)), 1); }) ? TX(6226) : TX(309)), G.LEAN_203}; invoke(t107691, NM(2665), SITE(71289), t107692, uint32_t(6)); }); });
(void)({ const Value t107694 = p_54448; ({ const Value t107695[] = {get(v_54449, NM(1110), SITE(71290)), Value(0.0), Value(3.2), Value(2.2), TX(309), G.LEAN_203}; invoke(t107694, NM(2665), SITE(71291), t107695, uint32_t(6)); }); });
(void)({ const Value t107696 = p_54448; ({ const Value t107697[] = {get(G.U_21, NM(126), SITE(71292)), Value(0.0), Value(5.7), Value(1.0), TX(1868)}; invoke(t107696, NM(2777), SITE(71293), t107697, uint32_t(5)); }); });
Value g_54457 = f7713(q2_54455); double C7_54458 = std::cos(num(g_54457)); double s2_54459 = std::sin(num(g_54457));
(void)({ const Value t107698 = p_54448; ({ const Value t107699[] = {TX(5655), Value(0.5), Value((C7_54458 * 4.6)), Value((s2_54459 * 4.6)), Value((C7_54458 * 8.9)), Value((s2_54459 * 8.9))}; invoke(t107698, NM(49), SITE(71294), t107699, uint32_t(6)); }); });
return undefined;
}
// function 8006
Value w7722(const Call& c) { (void)c;     Value c2_54495 = c[0]; 
return Value(!truthy(get(c2_54495, NM(150), SITE(71362))));
}
// function 10589
Value w7972(const Call& c) { Globals& G = *now_; (void)c;     const Value t110628 = listOf(c[0]); Value n3_55758 = element(t110628, 0.0); Value c2_55759 = element(t110628, 1.0); 
return made(SHAPE(1413), {n3_55758, c2_55759, G.SILVER_361, TX(6838)});
}
// again2 10651
Value w7987(const Call& c) { Globals& G = *now_; (void)c;     Value o_55795 = c[0]; Value others_55796 = c[1]; 
Value l_55797 = ({ const Value t110677[] = {o_55795}; call(G.carried_394, undefined, t110677, uint32_t(1)); });
return ({ const bool t110680 = !!truthy(element(G.RARE_392, l_55797)); !t110680 ? Value(t110680) : ({ const Value t110678 = others_55796; ({ const Value t110679[] = {Value(function(w7988, "", 1, {o_55795, l_55797}, 2))}; invoke(t110678, NM(73), SITE(73790), t110679, uint32_t(1)); }); }); });
}
// function 11278
Value w8064(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56094 = c.fn->held_()[0];  Value s2_56097 = c[0]; 
return ({ const Value t111219[] = {K2_56094, listed({Value(172.0), Value(104.0), Value((num(s2_56097) * 24.0))}), listed({Value(168.0), Value(118.0), Value((num(s2_56097) * 34.0))}), Value(1.2), G.DARK3_418}; call(G.rod_433, undefined, t111219, uint32_t(5)); });
}
// vanface 12159
Value w8142(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56330 = c[0]; Value t111946 = c[1]; if (t111946.undef()) t111946 = Value(88.0); Value W9_56331 = t111946; 
(void)({ Value t111948 = ({ const Value t111947[] = {listed({Value((num(W9_56331) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W9_56331) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W9_56331, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W9_56331) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W9_56331) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_444, undefined, t111947, uint32_t(5)); }); double t111949 = (num(W9_56331) - 18.0); f97(P15_56330, t111948, Value(76.0), Value(104.0), Value(t111949), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111950 = P15_56330; ({ const Value t111951[] = {TX(143), ({ const Value t111952[] = {listed({Value((num(W9_56331) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W9_56331, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W9_56331, Value(4.0)), Value(104.0), Value(5.0)}), listed({W9_56331, Value(100.0), Value(3.0)})}; call(G.pp_444, undefined, t111952, uint32_t(4)); })}; invoke(t111950, NM(133), SITE(74176), t111951, uint32_t(2)); }); });
return undefined;
}
// first 13660
Value w8254(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56577 = c[0]; 
(void)({ const Value t113656[] = {P15_56577, Value(118.0), Value(122.0)}; call(G.deck_529, undefined, t113656, uint32_t(3)); });
(void)({ const Value t113657 = P15_56577; ({ const Value t113658[] = {({ const Value t113659[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113659, uint32_t(5)); }), TX(129)}; invoke(t113657, NM(129), SITE(74647), t113658, uint32_t(2)); }); });
(void)({ const Value t113660 = P15_56577; ({ const Value t113661[] = {({ const Value t113662[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113662, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113660, NM(135), SITE(74648), t113661, uint32_t(4)); }); });
return undefined;
}
// nose 14248
Value w8292(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56681 = c[0]; 
(void)f130(P15_56681, made(SHAPE(1431), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(116), listed({Value(92.0), Value(118.0), TX(116)}), Value(function(w8293, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_56682 = ({ const Value t114177[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_444, undefined, t114177, uint32_t(8)); });
(void)({ const Value t114178 = P15_56681; ({ const Value t114179[] = {b_56682, TX(116)}; invoke(t114178, NM(116), SITE(74816), t114179, uint32_t(2)); }); });
(void)({ const Value t114180 = P15_56681; ({ const Value t114181[] = {b_56682, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.25), TX(92), Value(0.35)}), listed({Value(0.42), TX(70), Value(0.3)}), listed({Value(0.7), TX(92), Value(0.45)}), listed({Value(0.85), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t114180, NM(127), SITE(74817), t114181, uint32_t(4)); }); });
(void)({ const Value t114182 = P15_56681; ({ const Value t114183[] = {b_56682, Value(0.9), TX(70), Value(0.6)}; invoke(t114182, NM(117), SITE(74818), t114183, uint32_t(4)); }); });
for (Walk t114184(listed({Value(44.0), Value(70.0)})); t114184.next();) { Value y_56685 = t114184.now();
(void)({ const Value t114185 = P15_56681; ({ const Value t114186[] = {glue({TX(7121), y_56685, TX(7122), y_56685}), Value(0.9), TX(70), Value(0.4)}; invoke(t114185, NM(117), SITE(74819), t114186, uint32_t(4)); }); });
}
{ double x_56686 = 12.0;
for (; (x_56686 < 130.0); (void)(x_56686 = (x_56686 + 20.0))) {
(void)({ const Value t114188 = P15_56681; ({ const Value t114189[] = {({ const Value t114190[] = {Value(x_56686), Value(80.0), Value(3.6)}; call(G.ov3_446, undefined, t114190, uint32_t(3)); }), TX(149)}; invoke(t114188, NM(129), SITE(74820), t114189, uint32_t(2)); }); });
} }
(void)({ const Value t114191 = P15_56681; ({ const Value t114192[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t114191, NM(136), SITE(74821), t114192, uint32_t(4)); }); });
(void)({ const Value t114193 = P15_56681; ({ const Value t114194[] = {({ const Value t114195[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx3_445, undefined, t114195, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t114193, NM(116), SITE(74822), t114194, uint32_t(2)); }); });
{ double x_56687 = 9.0;
for (; (x_56687 < 120.0); (void)(x_56687 = (x_56687 + 18.0))) {
(void)({ const Value t114197 = P15_56681; ({ const Value t114198[] = {({ const Value t114199[] = {Value(x_56687), Value(312.0), Value(3.0)}; call(G.ov3_446, undefined, t114199, uint32_t(3)); }), TX(149)}; invoke(t114197, NM(129), SITE(74823), t114198, uint32_t(2)); }); });
} }
(void)({ const Value t114200 = P15_56681; ({ const Value t114201[] = {({ const Value t114202[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_445, undefined, t114202, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t114200, NM(116), SITE(74824), t114201, uint32_t(2)); }); });
(void)({ const Value t114203 = P15_56681; ({ const Value t114204[] = {({ const Value t114205[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_445, undefined, t114205, uint32_t(5)); }), Value(2.0), TX(116), Value(0.9)}; invoke(t114203, NM(117), SITE(74825), t114204, uint32_t(4)); }); });
(void)({ const Value t114206 = P15_56681; ({ const Value t114207[] = {({ const Value t114208[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov3_446, undefined, t114208, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t114206, NM(116), SITE(74826), t114207, uint32_t(2)); }); });
for (Walk t114209(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t114209.next();) { const Value t114210 = listOf(t114209.now()); Value x_56688 = element(t114210, 0.0); Value y_56689 = element(t114210, 1.0);
(void)({ const Value t114211 = P15_56681; ({ const Value t114212[] = {glue({TX(89), Value((num(x_56688) - 14.0)), TX(1), y_56689, TX(124), Value((num(x_56688) - 7.0)), TX(1), add(y_56689, Value(10.0)), TX(67), x_56688, TX(1), add(y_56689, Value(2.0)), TX(67), add(x_56688, Value(14.0)), TX(1), add(y_56689, Value(6.0))}), Value(2.4), TX(92), Value(0.8)}; invoke(t114211, NM(117), SITE(74827), t114212, uint32_t(4)); }); });
}
for (Walk t114213(listed({Value(92.0), Value(114.0)})); t114213.next();) { Value x_56690 = t114213.now();
{
(void)({ const Value t114214 = P15_56681; ({ const Value t114215[] = {({ const Value t114216[] = {x_56690, Value(348.0), Value(9.4)}; call(G.ov3_446, undefined, t114216, uint32_t(3)); }), TX(116)}; invoke(t114214, NM(129), SITE(74828), t114215, uint32_t(2)); }); });
(void)({ const Value t114217 = P15_56681; ({ const Value t114218[] = {({ const Value t114219[] = {x_56690, Value(348.0), Value(7.0)}; call(G.ov3_446, undefined, t114219, uint32_t(3)); }), TX(149)}; invoke(t114217, NM(129), SITE(74829), t114218, uint32_t(2)); }); });
}
}
(void)({ const Value t114220 = P15_56681; ({ const Value t114221[] = {TX(7123), Value(5.0), TX(116), Value(1.0)}; invoke(t114220, NM(128), SITE(74830), t114221, uint32_t(4)); }); });
return undefined;
}
// back 14770
Value w8338(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56786 = c[0]; 
(void)({ const Value t114737[] = {P15_56786, ({ const Value t114738[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t114738, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one_488, undefined, t114737, uint32_t(5)); });
(void)({ const Value t114739[] = {P15_56786, ({ const Value t114740[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan_447, undefined, t114740, uint32_t(5)); }), Value(function(w8339, "", 0, {P15_56786}, 2))}; call(G.inside3_452, undefined, t114739, uint32_t(3)); });
(void)({ const Value t114741[] = {P15_56786, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents_508, undefined, t114741, uint32_t(6)); });
(void)({ const Value t114742 = P15_56786; ({ const Value t114743[] = {({ const Value t114744[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx3_445, undefined, t114744, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t114742, NM(117), SITE(74989), t114743, uint32_t(4)); }); });
(void)({ const Value t114745[] = {P15_56786, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(7150), Value(true), Value(3.0)}; call(G.lam_7232, undefined, t114745, uint32_t(5)); });
(void)({ const Value t114746[] = {P15_56786, Value(36.0), Value(66.0), TX(120), Value(126.0), Value(121.0)}; call(G.bump_7235, undefined, t114746, uint32_t(6)); });
(void)({ const Value t114747 = P15_56786; ({ const Value t114748[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t114747, NM(136), SITE(74990), t114748, uint32_t(4)); }); });
(void)({ const Value t114749 = P15_56786; ({ const Value t114750[] = {TX(287), ({ const Value t114751[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx3_445, undefined, t114751, uint32_t(5)); })}; invoke(t114749, NM(133), SITE(74991), t114750, uint32_t(2)); }); });
for (Walk t114752(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t114752.next();) { Value x_56787 = t114752.now();
(void)({ const Value t114753 = P15_56786; ({ const Value t114754[] = {({ const Value t114755[] = {Value((num(x_56787) - 4.0)), Value(349.0), add(x_56787, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx3_445, undefined, t114755, uint32_t(5)); }), TX(59)}; invoke(t114753, NM(116), SITE(74992), t114754, uint32_t(2)); }); });
}
(void)({ const Value t114756[] = {P15_56786, Value(108.0), Value(340.0)}; call(G.tops_524, undefined, t114756, uint32_t(3)); });
(void)({ const Value t114757[] = {P15_56786, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(152)}; call(G.rungs_489, undefined, t114757, uint32_t(7)); });
(void)({ const Value t114758[] = {P15_56786, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe_460, undefined, t114758, uint32_t(4)); });
(void)({ const Value t114759 = P15_56786; ({ const Value t114760[] = {({ const Value t114761[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx3_445, undefined, t114761, uint32_t(5)); }), TX(6947)}; invoke(t114759, NM(129), SITE(74993), t114760, uint32_t(2)); }); });
(void)({ const Value t114762 = P15_56786; ({ const Value t114763[] = {({ const Value t114764[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx3_445, undefined, t114764, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t114762, NM(116), SITE(74994), t114763, uint32_t(3)); }); });
return undefined;
}
// nose 14786
Value w8340(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56788 = c[0]; 
(void)({ Value t114768 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f115(P15_56788, t114768, made(SHAPE(11), {Value(0.0), Value(3.0)})); });
(void)({ const Value t114769 = P15_56788; ({ const Value t114770[] = {TX(7151), Value(2.4), TX(70), Value(1.0)}; invoke(t114769, NM(117), SITE(74996), t114770, uint32_t(4)); }); });
(void)({ const Value t114771 = P15_56788; ({ const Value t114772[] = {TX(7152), Value(1.6), TX(70), Value(1.0)}; invoke(t114771, NM(128), SITE(74997), t114772, uint32_t(4)); }); });
for (Walk t114773(listed({Value(0.0)})); t114773.next();) { Value x_56790 = t114773.now();
(void)({ const Value t114774 = P15_56788; ({ const Value t114775[] = {({ const Value t114776[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx3_445, undefined, t114776, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t114774, NM(116), SITE(74998), t114775, uint32_t(3)); }); });
}
for (Walk t114777(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t114777.next();) { Value x_56791 = t114777.now();
(void)({ const Value t114778 = P15_56788; ({ const Value t114779[] = {({ const Value t114780[] = {Value((num(x_56791) - 5.0)), Value(346.0), add(x_56791, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx3_445, undefined, t114780, uint32_t(5)); }), TX(149)}; invoke(t114778, NM(116), SITE(74999), t114779, uint32_t(2)); }); });
}
(void)({ Value t114782 = ({ const Value t114781[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_444, undefined, t114781, uint32_t(4)); }); f97(P15_56788, t114782, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t114783 = P15_56788; ({ const Value t114784[] = {({ const Value t114785[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov3_446, undefined, t114785, uint32_t(3)); }), Value(0.7), TX(152), Value(0.7)}; invoke(t114783, NM(128), SITE(75000), t114784, uint32_t(4)); }); });
(void)({ const Value t114786 = P15_56788; ({ const Value t114787[] = {TX(143), ({ const Value t114788[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_444, undefined, t114788, uint32_t(4)); })}; invoke(t114786, NM(133), SITE(75001), t114787, uint32_t(2)); }); });
Value g_56789 = ({ const Value t114789[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t114789, uint32_t(7)); });
(void)({ const Value t114790[] = {P15_56788, g_56789, Value(74.0), Value(105.0)}; call(G.hole_470, undefined, t114790, uint32_t(4)); });
(void)({ const Value t114791[] = {P15_56788, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(152), Value(0.7), Value(2.0)}; call(G.slats_469, undefined, t114791, uint32_t(9)); });
(void)({ const Value t114792 = P15_56788; ({ const Value t114793[] = {g_56789, Value(1.2), TX(152), Value(0.9)}; invoke(t114792, NM(117), SITE(75002), t114793, uint32_t(4)); }); });
(void)({ const Value t114794[] = {P15_56788, Value(36.0), Value(66.0), TX(120), Value(126.0), Value(121.0)}; call(G.bump_7235, undefined, t114794, uint32_t(6)); });
(void)({ const Value t114795 = P15_56788; ({ const Value t114796[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t114795, NM(136), SITE(75003), t114796, uint32_t(4)); }); });
(void)({ const Value t114797 = P15_56788; ({ const Value t114798[] = {({ const Value t114799[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov3_446, undefined, t114799, uint32_t(4)); }), TX(70)}; invoke(t114797, NM(129), SITE(75004), t114798, uint32_t(2)); }); });
(void)f107(P15_56788, 94.0, 50.0, 4.4);
return undefined;
}
// rear 15214
Value w8365(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56883 = c[0]; 
if (truthy(get(get(P15_56883, NM(171), SITE(75240)), NM(172), SITE(75241)))) {
{
Value q2_56889 = ({ const Value t115365[] = {listed({Value((-19.0)), Value(60.0), Value(4.0)}), listed({Value(19.0), Value(60.0), Value(4.0)}), listed({Value(16.0), Value(96.0), Value(7.0)}), listed({Value((-16.0)), Value(96.0), Value(7.0)})}; call(G.pp_444, undefined, t115365, uint32_t(4)); });
(void)({ const Value t115366 = P15_56883; ({ const Value t115367[] = {q2_56889, TX(120)}; invoke(t115366, NM(116), SITE(75242), t115367, uint32_t(2)); }); });
(void)({ const Value t115368 = P15_56883; ({ const Value t115369[] = {q2_56889, Value(60.0), Value(96.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115368, NM(127), SITE(75243), t115369, uint32_t(4)); }); });
(void)({ const Value t115370 = P15_56883; ({ const Value t115371[] = {q2_56889, Value(0.5), TX(123), Value(0.7)}; invoke(t115370, NM(117), SITE(75244), t115371, uint32_t(4)); }); });
}
}
(void)({ const Value t115372[] = {P15_56883, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_557, undefined, t115372, uint32_t(4)); });
(void)({ const Value t115373[] = {P15_56883, Value(31.4), Value(113.0)}; call(G.mirrorglass_558, undefined, t115373, uint32_t(3)); });
(void)({ const Value t115374[] = {P15_56883, Value(22.0), Value(12.0)}; call(G.tyre_546, undefined, t115374, uint32_t(3)); });
const Value t115376 = ({ const Value t115375[] = {P15_56883}; call(G.clad_554, undefined, t115375, uint32_t(1)); }); needObject(t115376); Value sk_56884 = get(t115376, NM(2876), SITE(75245)); Value jac_56885 = get(t115376, NM(406), SITE(75246)); Value legs_56886 = get(t115376, NM(407), SITE(75247)); Value helm_56887 = get(t115376, NM(281), SITE(75248));
(void)({ const Value t115377[] = {P15_56883, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_56884, Value(7.4), sk_56884}; call(G.arm_550, undefined, t115377, uint32_t(7)); });
(void)({ const Value t115378[] = {P15_56883, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), legs_56886, Value(13.0)}; call(G.leg_549, undefined, t115378, uint32_t(6)); });
(void)({ const Value t115379[] = {P15_56883, Value(74.0), Value(132.0), Value(17.0), Value(21.0), jac_56885}; call(G.trunk_551, undefined, t115379, uint32_t(6)); });
if (!truthy(get(get(P15_56883, NM(171), SITE(75249)), NM(172), SITE(75250)))) {
(void)({ const Value t115380 = P15_56883; ({ const Value t115381[] = {TX(7197), Value(10.4), jac_56885, Value(1.0)}; invoke(t115380, NM(128), SITE(75251), t115381, uint32_t(4)); }); });
}
(void)({ const Value t115382 = P15_56883; ({ const Value t115383[] = {({ const Value t115384[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov3_446, undefined, t115384, uint32_t(3)); }), TX(128)}; invoke(t115382, NM(116), SITE(75252), t115383, uint32_t(2)); }); });
(void)({ const Value t115385 = P15_56883; ({ const Value t115386[] = {({ const Value t115387[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov3_446, undefined, t115387, uint32_t(3)); }), TX(70)}; invoke(t115385, NM(116), SITE(75253), t115386, uint32_t(2)); }); });
Value b_56888 = ({ const Value t115388[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_444, undefined, t115388, uint32_t(6)); });
(void)({ const Value t115389 = P15_56883; ({ const Value t115390[] = {b_56888, TX(120)}; invoke(t115389, NM(116), SITE(75254), t115390, uint32_t(2)); }); });
(void)({ const Value t115391 = P15_56883; ({ const Value t115392[] = {b_56888, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115391, NM(127), SITE(75255), t115392, uint32_t(4)); }); });
(void)({ const Value t115393 = P15_56883; ({ const Value t115394[] = {b_56888, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(0.25), G.SH_453, Value(0.0)}), listed({Value(0.75), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.3)})})}; invoke(t115393, NM(131), SITE(75256), t115394, uint32_t(4)); }); });
(void)({ const Value t115395 = P15_56883; ({ const Value t115396[] = {b_56888, Value(0.6), TX(123), Value(0.7)}; invoke(t115395, NM(117), SITE(75257), t115396, uint32_t(4)); }); });
(void)({ const Value t115397 = P15_56883; ({ const Value t115398[] = {({ const Value t115399[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_444, undefined, t115399, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t115397, NM(116), SITE(75258), t115398, uint32_t(2)); }); });
(void)({ const Value t115400 = P15_56883; ({ const Value t115401[] = {TX(7198), Value(1.8), TX(116), Value(1.0)}; invoke(t115400, NM(128), SITE(75259), t115401, uint32_t(4)); }); });
(void)({ const Value t115402 = P15_56883; ({ const Value t115403[] = {TX(60), ({ const Value t115404[] = {listed({Value(0.0), Value(59.0), Value(0.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value(0.0), Value(67.0), Value(0.0)})}; call(G.pp_444, undefined, t115404, uint32_t(4)); })}; invoke(t115402, NM(133), SITE(75260), t115403, uint32_t(2)); }); });
(void)({ const Value t115405 = P15_56883; ({ const Value t115406[] = {TX(143), ({ const Value t115407[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov3_446, undefined, t115407, uint32_t(4)); })}; invoke(t115405, NM(133), SITE(75261), t115406, uint32_t(2)); }); });
(void)({ const Value t115408 = P15_56883; ({ const Value t115409[] = {({ const Value t115410[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_444, undefined, t115410, uint32_t(4)); }), TX(119)}; invoke(t115408, NM(116), SITE(75262), t115409, uint32_t(2)); }); });
(void)({ const Value t115411 = P15_56883; ({ const Value t115412[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t115411, NM(136), SITE(75263), t115412, uint32_t(4)); }); });
(void)({ const Value t115413[] = {P15_56883, Value(145.0), Value(0.0), sk_56884, helm_56887}; call(G.head_555, undefined, t115413, uint32_t(5)); });
(void)f78(P15_56883, get(get(P15_56883, NM(171), SITE(75264)), NM(1950), SITE(75265)), TX(104));
return undefined;
}
// first 15802
Value w8408(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57000 = c[0]; Value back6_57001 = c[1]; 
(void)({ const Value t115994[] = {P15_57000, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire_562, undefined, t115994, uint32_t(4)); });
(void)({ const Value t115995 = P15_57000; ({ const Value t115996[] = {TX(7229), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t115995, NM(129), SITE(75457), t115996, uint32_t(2)); }); });
(void)({ const Value t115997 = P15_57000; ({ const Value t115998[] = {TX(7230), Value(4.0), TX(152), Value(1.0)}; invoke(t115997, NM(128), SITE(75458), t115998, uint32_t(4)); }); });
(void)({ const Value t115999 = P15_57000; ({ const Value t116000[] = {TX(7231), Value(2.6), TX(152), Value(1.0)}; invoke(t115999, NM(117), SITE(75459), t116000, uint32_t(4)); }); });
Value e_57002 = ({ const Value t116001[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov3_446, undefined, t116001, uint32_t(4)); });
(void)f8409(P15_57000, e_57002, back6_57001);
(void)({ const Value t116002 = P15_57000; ({ const Value t116003[] = {TX(7232), Value(1.6), TX(152), Value(1.0)}; invoke(t116002, NM(117), SITE(75460), t116003, uint32_t(4)); }); });
(void)({ const Value t116004 = P15_57000; ({ const Value t116005[] = {({ const Value t116006[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx3_445, undefined, t116006, uint32_t(5)); }), TX(92)}; invoke(t116004, NM(116), SITE(75461), t116005, uint32_t(2)); }); });
if (!truthy(back6_57001)) {
{
for (Walk t116007(listed({Value((-34.0)), Value(34.0)})); t116007.next();) { Value x_57006 = t116007.now();
(void)f142(P15_57000, x_57006, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t116008 = P15_57000; ({ const Value t116009[] = {({ const Value t116010[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx3_445, undefined, t116010, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t116008, NM(129), SITE(75462), t116009, uint32_t(2)); }); });
(void)({ const Value t116011 = P15_57000; ({ const Value t116012[] = {({ const Value t116013[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx3_445, undefined, t116013, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t116011, NM(129), SITE(75463), t116012, uint32_t(2)); }); });
(void)({ const Value t116014 = P15_57000; ({ const Value t116015[] = {({ const Value t116016[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t116016, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t116014, NM(116), SITE(75464), t116015, uint32_t(2)); }); });
(void)({ const Value t116017 = P15_57000; ({ const Value t116018[] = {({ const Value t116019[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx3_445, undefined, t116019, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t116017, NM(116), SITE(75465), t116018, uint32_t(2)); }); });
}
}
return undefined;
}
// face 16061
Value w8432(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57050 = c[0]; 
(void)({ const Value t116293 = P15_57050; ({ const Value t116294[] = {({ const Value t116295[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx3_445, undefined, t116295, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116293, NM(116), SITE(75543), t116294, uint32_t(3)); }); });
return undefined;
}
// first 16091
Value w8435(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57053 = c[0]; 
(void)({ const Value t116319 = P15_57053; ({ const Value t116320[] = {TX(7247), Value(2.8), TX(152), Value(1.0)}; invoke(t116319, NM(117), SITE(75549), t116320, uint32_t(4)); }); });
(void)({ const Value t116321 = P15_57053; ({ const Value t116322[] = {({ const Value t116323[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_444, undefined, t116323, uint32_t(4)); }), TX(119)}; invoke(t116321, NM(129), SITE(75550), t116322, uint32_t(2)); }); });
return undefined;
}
// pts 16238
Value w8450(const Call& c) { (void)c;     Value t_57079 = c[0]; 
return ({ const Value t116444 = ({ const Value t116442 = ({ const Value t116441 = t_57079; invoke(t116441, NM(328), SITE(75584), nullptr, uint32_t(0)); }); ({ const Value t116443[] = {regex(TX(244), "")}; invoke(t116442, NM(20), SITE(75585), t116443, uint32_t(1)); }); }); ({ const Value t116445[] = {Value(function(w8451, "", 1, {}, 2))}; invoke(t116444, NM(16), SITE(75586), t116445, uint32_t(1)); }); });
}
// split2 20217
Value w8621(const Call& c) { (void)c;     Value t_57922 = c[0]; 
return ({ const Value t121447 = ({ const Value t121445 = ({ const Value t121443 = ({ const Value t121440 = Value(array()); ({ const Value t121441[] = {({ const Value t121442 = t_57922; truthy(t121442) ? t121442 : Value(array()); })}; invoke(t121440, NM(358), SITE(77450), t121441, uint32_t(1)); }); }); ({ const Value t121444[] = {Value(function(w8622, "", 1, {}, 2))}; invoke(t121443, NM(206), SITE(77451), t121444, uint32_t(1)); }); }); ({ const Value t121446[] = {Value(function(w8623, "", 1, {}, 2))}; invoke(t121445, NM(16), SITE(77452), t121446, uint32_t(1)); }); }); ({ const Value t121448[] = {global(NM(332), SITE(77453))}; invoke(t121447, NM(70), SITE(77454), t121448, uint32_t(1)); }); });
}
// function 23959
Value w8649(const Call& c) { (void)c;     Value v_58028 = c[0]; 
return Value((num(v_58028) / 100.0));
}
// draw 27285
Value w8788(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58567 = c[0]; 
for (Walk t125738(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t125738.next();) { const Value t125739 = listOf(t125738.now()); Value x_58568 = element(t125739, 0.0); Value y_58569 = element(t125739, 1.0);
(void)({ const Value t125740 = P15_58567; ({ const Value t125741[] = {({ const Value t125742[] = {glue({x_58568, TX(1), y_58569, TX(8869)})}; call(G.run2_740, undefined, t125742, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t125740, NM(128), SITE(78975), t125741, uint32_t(4)); }); });
}
(void)({ const Value t125743[] = {P15_58567, ({ const Value t125744[] = {TX(8870)}; call(G.run2_740, undefined, t125744, uint32_t(1)); }), Value(2.8), TX(128)}; call(G.tube4_756, undefined, t125743, uint32_t(4)); });
(void)({ const Value t125745 = P15_58567; ({ const Value t125746[] = {TX(8871), Value(2.0), TX(70), Value(0.8)}; invoke(t125745, NM(117), SITE(78976), t125746, uint32_t(4)); }); });
(void)({ const Value t125747 = P15_58567; ({ const Value t125748[] = {TX(8871), Value(1.5), TX(128), Value(1.0)}; invoke(t125747, NM(117), SITE(78977), t125748, uint32_t(4)); }); });
(void)({ const Value t125749[] = {P15_58567, ({ const Value t125750[] = {TX(8872)}; call(G.run2_740, undefined, t125750, uint32_t(1)); }), Value(1.2), TX(128), Value(0.4)}; call(G.tube4_756, undefined, t125749, uint32_t(5)); });
(void)({ const Value t125751 = P15_58567; ({ const Value t125752[] = {({ const Value t125753[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box4_742, undefined, t125753, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125751, NM(129), SITE(78978), t125752, uint32_t(2)); }); });
(void)({ const Value t125754 = P15_58567; ({ const Value t125755[] = {({ const Value t125756[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov4_741, undefined, t125756, uint32_t(3)); }), TX(59)}; invoke(t125754, NM(129), SITE(78979), t125755, uint32_t(2)); }); });
(void)({ const Value t125757[] = {P15_58567, TX(8873), Value(5.2), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125757, uint32_t(5)); });
{ double x_58570 = 41.0;
for (; (x_58570 < 57.0); (void)(x_58570 = (x_58570 + 2.0))) {
(void)({ const Value t125759 = P15_58567; ({ const Value t125760[] = {glue({TX(89), Value(x_58570), TX(1), ({ const Value t125761[] = {Value((6.2 - ((x_58570 - 39.0) * 0.21)))}; call(G.R_733, undefined, t125761, uint32_t(1)); }), TX(8874)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t125759, NM(128), SITE(78980), t125760, uint32_t(4)); }); });
} }
return undefined;
}
// bonnet 28741
Value w8870(const Call& c) { (void)c;     Value P15_58937 = c[0]; 
(void)({ const Value t127373 = P15_58937; ({ const Value t127374[] = {TX(9154), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127373, NM(127), SITE(79614), t127374, uint32_t(4)); }); });
(void)({ const Value t127375 = P15_58937; ({ const Value t127376[] = {TX(9155), Value(0.4), TX(123), Value(0.6)}; invoke(t127375, NM(117), SITE(79615), t127376, uint32_t(4)); }); });
return undefined;
}
// draw 29099
Value w8884(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59004 = c[0]; 
(void)({ const Value t127999 = P15_59004; ({ const Value t128000[] = {({ const Value t128001[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_805, undefined, t128001, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t127999, NM(117), SITE(79860), t128000, uint32_t(4)); }); });
(void)({ const Value t128002 = P15_59004; ({ const Value t128003[] = {({ const Value t128004[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t128004, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t128002, NM(117), SITE(79861), t128003, uint32_t(4)); }); });
(void)({ const Value t128005 = P15_59004; ({ const Value t128006[] = {({ const Value t128007[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_805, undefined, t128007, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t128005, NM(117), SITE(79862), t128006, uint32_t(4)); }); });
for (Walk t128008(listed({Value(10.0), Value(170.0), Value(270.0)})); t128008.next();) { Value a2_59005 = t128008.now();
{
double c2_59006 = std::cos(((num(a2_59005) * M_PI) / 180.0)); double s2_59007 = std::sin(((num(a2_59005) * M_PI) / 180.0));
Value S44_59009 = glue({TX(89), f8885(Value(3.0), 2.2, c2_59006, s2_59007), TX(69), f8885(Value(17.8), 2.7, c2_59006, s2_59007), TX(69), f8885(Value(17.8), (-2.7), c2_59006, s2_59007), TX(69), f8885(Value(3.0), (-2.2), c2_59006, s2_59007), TX(91)});
(void)({ const Value t128009 = P15_59004; ({ const Value t128010[] = {S44_59009, TX(152)}; invoke(t128009, NM(116), SITE(79863), t128010, uint32_t(2)); }); });
(void)({ const Value t128011 = P15_59004; ({ const Value t128012[] = {S44_59009, Value(0.35), TX(123), Value(0.5)}; invoke(t128011, NM(117), SITE(79864), t128012, uint32_t(4)); }); });
(void)({ const Value t128013 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t128014[] = {Value(function(w8886, "", 1, {P15_59004, Value(c2_59006), Value(s2_59007)}, 2))}; invoke(t128013, NM(21), SITE(79865), t128014, uint32_t(1)); }); });
}
}
(void)({ const Value t128015 = P15_59004; ({ const Value t128016[] = {({ const Value t128017[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_805, undefined, t128017, uint32_t(3)); }), TX(152)}; invoke(t128015, NM(116), SITE(79866), t128016, uint32_t(2)); }); });
(void)({ const Value t128018 = P15_59004; ({ const Value t128019[] = {({ const Value t128020[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_805, undefined, t128020, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128018, NM(117), SITE(79867), t128019, uint32_t(4)); }); });
(void)({ const Value t128021 = P15_59004; ({ const Value t128022[] = {({ const Value t128023[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_805, undefined, t128023, uint32_t(3)); }), TX(70)}; invoke(t128021, NM(116), SITE(79868), t128022, uint32_t(2)); }); });
(void)({ const Value t128024 = P15_59004; ({ const Value t128025[] = {({ const Value t128026[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_805, undefined, t128026, uint32_t(3)); }), Value(0.4), TX(152), Value(0.9)}; invoke(t128024, NM(117), SITE(79869), t128025, uint32_t(4)); }); });
return undefined;
}
// rear 29882
Value w8936(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59290 = c[0]; 
(void)({ const Value t129309 = P15_59290; ({ const Value t129310[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t129309, NM(150), SITE(80386), t129310, uint32_t(3)); }); });
(void)({ const Value t129311 = P15_59290; ({ const Value t129312[] = {TX(9546), TX(70)}; invoke(t129311, NM(116), SITE(80387), t129312, uint32_t(2)); }); });
(void)({ const Value t129313 = P15_59290; ({ const Value t129314[] = {TX(9547), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t129313, NM(116), SITE(80388), t129314, uint32_t(2)); }); });
(void)({ const Value t129315[] = {P15_59290, ({ const Value t129316[] = {G.S31_853}; call(G.hull2_835, undefined, t129316, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell2_839, undefined, t129315, uint32_t(4)); });
(void)({ const Value t129317[] = {P15_59290, ({ const Value t129318[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull2_835, undefined, t129318, uint32_t(1)); }), ({ const Value t129319[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull2_835, undefined, t129319, uint32_t(1)); }), Value(91.0), Value(130.0)}; call(G.pane4_840, undefined, t129317, uint32_t(5)); });
(void)({ const Value t129320 = P15_59290; ({ const Value t129321[] = {({ const Value t129322[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull2_835, undefined, t129322, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(281), Value(0.42)}), listed({Value(0.6), TX(120), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129320, NM(127), SITE(80389), t129321, uint32_t(4)); }); });
(void)({ const Value t129323 = P15_59290; ({ const Value t129324[] = {TX(9548), Value(0.8), TX(123), Value(0.95)}; invoke(t129323, NM(117), SITE(80390), t129324, uint32_t(4)); }); });
(void)({ const Value t129325 = P15_59290; ({ const Value t129326[] = {TX(9549), Value(0.5), TX(123), Value(0.75)}; invoke(t129325, NM(128), SITE(80391), t129326, uint32_t(4)); }); });
(void)({ const Value t129327 = P15_59290; ({ const Value t129328[] = {TX(9550), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.55)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t129327, NM(127), SITE(80392), t129328, uint32_t(4)); }); });
(void)({ const Value t129329 = P15_59290; ({ const Value t129330[] = {TX(9551), Value(0.5), TX(123), Value(0.6)}; invoke(t129329, NM(117), SITE(80393), t129330, uint32_t(4)); }); });
(void)({ const Value t129331 = P15_59290; ({ const Value t129332[] = {({ const Value t129333[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_837, undefined, t129333, uint32_t(5)); }), TX(70)}; invoke(t129331, NM(116), SITE(80394), t129332, uint32_t(2)); }); });
(void)({ const Value t129334 = P15_59290; ({ const Value t129335[] = {({ const Value t129336[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_838, undefined, t129336, uint32_t(3)); }), TX(152)}; invoke(t129334, NM(116), SITE(80395), t129335, uint32_t(2)); }); });
(void)({ const Value t129337 = P15_59290; ({ const Value t129338[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t129337, NM(136), SITE(80396), t129338, uint32_t(4)); }); });
(void)({ const Value t129339 = P15_59290; ({ const Value t129340[] = {TX(9552), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t129339, NM(129), SITE(80397), t129340, uint32_t(2)); }); });
(void)({ const Value t129341 = P15_59290; ({ const Value t129342[] = {TX(143), TX(9553)}; invoke(t129341, NM(133), SITE(80398), t129342, uint32_t(2)); }); });
(void)({ const Value t129343 = P15_59290; ({ const Value t129344[] = {TX(60), TX(9554)}; invoke(t129343, NM(133), SITE(80399), t129344, uint32_t(2)); }); });
(void)({ const Value t129345 = P15_59290; ({ const Value t129346[] = {TX(9555), TX(59)}; invoke(t129345, NM(129), SITE(80400), t129346, uint32_t(2)); }); });
(void)({ const Value t129347 = P15_59290; ({ const Value t129348[] = {TX(60), TX(9556)}; invoke(t129347, NM(133), SITE(80401), t129348, uint32_t(2)); }); });
(void)({ const Value t129349 = P15_59290; ({ const Value t129350[] = {TX(144), TX(9557)}; invoke(t129349, NM(133), SITE(80402), t129350, uint32_t(2)); }); });
for (Walk t129351(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t129351.next();) { Value y_59291 = t129351.now();
(void)({ const Value t129352 = P15_59290; ({ const Value t129353[] = {glue({TX(9558), y_59291, TX(9559), y_59291}), Value(0.25), TX(70), Value(0.3)}; invoke(t129352, NM(128), SITE(80403), t129353, uint32_t(4)); }); });
}
(void)({ const Value t129354 = P15_59290; ({ const Value t129355[] = {TX(9560), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t129354, NM(135), SITE(80404), t129355, uint32_t(4)); }); });
(void)({ const Value t129356 = P15_59290; ({ const Value t129357[] = {TX(9561), Value(0.4), TX(123), Value(0.6)}; invoke(t129356, NM(128), SITE(80405), t129357, uint32_t(4)); }); });
(void)({ const Value t129358 = P15_59290; ({ const Value t129359[] = {TX(9562), Value(1.0), TX(123), Value(0.95)}; invoke(t129358, NM(117), SITE(80406), t129359, uint32_t(4)); }); });
(void)({ const Value t129360 = P15_59290; ({ const Value t129361[] = {({ const Value t129362[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull2_835, undefined, t129362, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129360, NM(127), SITE(80407), t129361, uint32_t(4)); }); });
(void)({ const Value t129363 = P15_59290; ({ const Value t129364[] = {({ const Value t129365[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull2_835, undefined, t129365, uint32_t(1)); }), TX(70)}; invoke(t129363, NM(116), SITE(80408), t129364, uint32_t(2)); }); });
(void)({ const Value t129366 = P15_59290; ({ const Value t129367[] = {({ const Value t129368[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull2_835, undefined, t129368, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(1.0), TX(1971), Value(0.2)})})}; invoke(t129366, NM(127), SITE(80409), t129367, uint32_t(4)); }); });
(void)({ const Value t129369 = P15_59290; ({ const Value t129370[] = {({ const Value t129371[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_837, undefined, t129371, uint32_t(5)); }), TX(70)}; invoke(t129369, NM(116), SITE(80410), t129370, uint32_t(2)); }); });
(void)({ const Value t129372 = P15_59290; ({ const Value t129373[] = {({ const Value t129374[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t129374, uint32_t(5)); }), TX(281), Value(0.35)}; invoke(t129372, NM(129), SITE(80411), t129373, uint32_t(3)); }); });
(void)({ const Value t129375 = P15_59290; ({ const Value t129376[] = {({ const Value t129377[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t129377, uint32_t(5)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t129375, NM(128), SITE(80412), t129376, uint32_t(4)); }); });
(void)({ const Value t129378 = P15_59290; ({ const Value t129379[] = {({ const Value t129380[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull2_835, undefined, t129380, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(0.6), TX(120), Value(0.9)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t129378, NM(127), SITE(80413), t129379, uint32_t(4)); }); });
(void)({ const Value t129381 = P15_59290; ({ const Value t129382[] = {TX(9563), Value(0.4), TX(123), Value(0.5)}; invoke(t129381, NM(117), SITE(80414), t129382, uint32_t(4)); }); });
(void)({ const Value t129383 = P15_59290; ({ const Value t129384[] = {TX(9564), TX(70)}; invoke(t129383, NM(116), SITE(80415), t129384, uint32_t(2)); }); });
(void)({ const Value t129385 = P15_59290; ({ const Value t129386[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t129385, NM(153), SITE(80416), t129386, uint32_t(5)); }); });
(void)({ const Value t129387 = P15_59290; ({ const Value t129388[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t129387, NM(153), SITE(80417), t129388, uint32_t(5)); }); });
(void)({ const Value t129389 = P15_59290; ({ const Value t129390[] = {TX(9565), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129389, NM(135), SITE(80418), t129390, uint32_t(4)); }); });
(void)({ const Value t129391 = P15_59290; ({ const Value t129392[] = {({ const Value t129393[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull2_835, undefined, t129393, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t129391, NM(127), SITE(80419), t129392, uint32_t(4)); }); });
if (!truthy(get(get(P15_59290, NM(171), SITE(80420)), NM(1185), SITE(80421)))) {
{
(void)({ const Value t129394 = P15_59290; ({ const Value t129395[] = {TX(9566), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(120)})})}; invoke(t129394, NM(135), SITE(80422), t129395, uint32_t(4)); }); });
(void)({ const Value t129396 = P15_59290; ({ const Value t129397[] = {({ const Value t129398[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull2_835, undefined, t129398, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.45), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129396, NM(127), SITE(80423), t129397, uint32_t(4)); }); });
(void)({ const Value t129399 = P15_59290; ({ const Value t129400[] = {TX(9567), Value(0.35), TX(113), Value(0.6)}; invoke(t129399, NM(117), SITE(80424), t129400, uint32_t(4)); }); });
(void)({ const Value t129401 = P15_59290; ({ const Value t129402[] = {TX(9568), Value(0.4), TX(123), Value(0.8)}; invoke(t129401, NM(117), SITE(80425), t129402, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 32716
Value w9040(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59983 = c[0]; 
Value D11_59984 = ({ const Value t134196[] = {G.B42_885}; call(G.sym_803, undefined, t134196, uint32_t(1)); });
(void)({ const Value t134197 = P15_59983; ({ const Value t134198[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t134197, NM(150), SITE(82295), t134198, uint32_t(3)); }); });
(void)({ const Value t134199[] = {P15_59983, Value(122.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t134199, uint32_t(4)); });
(void)({ const Value t134200 = P15_59983; ({ const Value t134201[] = {D11_59984}; invoke(t134200, NM(116), SITE(82296), t134201, uint32_t(1)); }); });
(void)({ const Value t134202[] = {P15_59983, D11_59984, Value(91.0), Value(21.0), Value(113.6)}; call(G.round6_807, undefined, t134202, uint32_t(5)); });
(void)({ const Value t134203[] = {P15_59983, D11_59984, Value(76.0), Value(84.0), Value(90.0), TX(113), Value(0.4)}; call(G.band3_808, undefined, t134203, uint32_t(7)); });
if (!truthy(get(get(P15_59983, NM(171), SITE(82297)), NM(1185), SITE(82298)))) {
(void)({ const Value t134204 = P15_59983; ({ const Value t134205[] = {TX(10530), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t134204, NM(129), SITE(82299), t134205, uint32_t(2)); }); });
}
(void)({ const Value t134206 = P15_59983; ({ const Value t134207[] = {TX(10531), Value(0.5), TX(123), Value(0.5)}; invoke(t134206, NM(128), SITE(82300), t134207, uint32_t(4)); }); });
Value V5_59985 = TX(10532);
(void)({ const Value t134208 = P15_59983; ({ const Value t134209[] = {V5_59985, TX(70)}; invoke(t134208, NM(129), SITE(82301), t134209, uint32_t(2)); }); });
(void)({ const Value t134210 = P15_59983; ({ const Value t134211[] = {V5_59985, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t134210, NM(135), SITE(82302), t134211, uint32_t(4)); }); });
(void)({ const Value t134212 = P15_59983; ({ const Value t134213[] = {V5_59985, Value(0.7), TX(70), Value(0.95)}; invoke(t134212, NM(128), SITE(82303), t134213, uint32_t(4)); }); });
{ double y_59990 = 91.0;
for (; (y_59990 < 107.0); (void)(y_59990 = (y_59990 + 2.6))) {
(void)({ const Value t134215 = P15_59983; ({ const Value t134216[] = {glue({TX(89), Value((20.8 - ((y_59990 - 89.0) * 0.19))), TX(1), Value(y_59990), TX(69), Value((53.0 - ((y_59990 - 90.0) * 0.62))), TX(1), Value((y_59990 + 0.3))}), Value(0.2), TX(70), Value(0.5)}; invoke(t134215, NM(128), SITE(82304), t134216, uint32_t(4)); }); });
} }
Value K2_59986 = TX(10533);
(void)({ const Value t134217 = P15_59983; ({ const Value t134218[] = {K2_59986}; invoke(t134217, NM(116), SITE(82305), t134218, uint32_t(1)); }); });
(void)({ const Value t134219 = P15_59983; ({ const Value t134220[] = {K2_59986, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134219, NM(127), SITE(82306), t134220, uint32_t(4)); }); });
(void)({ const Value t134221 = P15_59983; ({ const Value t134222[] = {TX(10534), Value(0.4), TX(123), Value(0.6)}; invoke(t134221, NM(117), SITE(82307), t134222, uint32_t(4)); }); });
for (Walk t134223(listed({Value(90.4), Value(95.2), Value(100.0), Value(104.8)})); t134223.next();) { Value y_59991 = t134223.now();
{
double e_59992 = (20.0 - ((num(y_59991) - 88.6) * 0.18));
(void)({ const Value t134224 = P15_59983; ({ const Value t134225[] = {glue({TX(89), Value((e_59992 - 3.4)), TX(1), y_59991, TX(69), Value((e_59992 - 0.5)), TX(1), add(y_59991, Value(0.5)), TX(69), Value((e_59992 - 1.1)), TX(1), add(y_59991, Value(3.6)), TX(69), Value((e_59992 - 3.8)), TX(1), add(y_59991, Value(3.0)), TX(91)}), TX(70), Value(0.94)}; invoke(t134224, NM(129), SITE(82308), t134225, uint32_t(3)); }); });
}
}
Value J4_59987 = TX(10535);
(void)({ const Value t134226 = P15_59983; ({ const Value t134227[] = {J4_59987, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t134226, NM(116), SITE(82309), t134227, uint32_t(2)); }); });
{ double x_59993 = (-23.0);
for (; (x_59993 < 24.0); (void)(x_59993 = (x_59993 + 1.8))) {
(void)({ const Value t134229 = P15_59983; ({ const Value t134230[] = {glue({TX(89), Value(x_59993), TX(10536), Value((x_59993 * 1.03)), TX(10537)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t134229, NM(117), SITE(82310), t134230, uint32_t(4)); }); });
} }
(void)({ const Value t134231 = P15_59983; ({ const Value t134232[] = {J4_59987, Value(0.4), TX(123), Value(0.7)}; invoke(t134231, NM(117), SITE(82311), t134232, uint32_t(4)); }); });
for (Walk t134233(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t134233.next();) { const Value t134234 = listOf(t134233.now()); Value a2_59994 = element(t134234, 0.0); Value b_59995 = element(t134234, 1.0);
(void)({ const Value t134235 = P15_59983; ({ const Value t134236[] = {glue({TX(89), a2_59994, TX(10538), b_59995, TX(10539), Value((num(b_59995) - 1.0)), TX(10540), add(a2_59994, Value(1.0)), TX(10541)}), TX(70), Value(0.85)}; invoke(t134235, NM(129), SITE(82312), t134236, uint32_t(3)); }); });
}
(void)({ const Value t134237 = P15_59983; ({ const Value t134238[] = {TX(10542), Value(0.55), TX(123), Value(0.7)}; invoke(t134237, NM(117), SITE(82313), t134238, uint32_t(4)); }); });
Value G22_59988 = ({ const Value t134239[] = {TX(10543)}; call(G.sym_803, undefined, t134239, uint32_t(1)); });
(void)({ const Value t134240 = P15_59983; ({ const Value t134241[] = {G22_59988, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t134240, NM(116), SITE(82314), t134241, uint32_t(2)); }); });
(void)({ const Value t134242 = P15_59983; ({ const Value t134243[] = {G22_59988, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t134242, NM(127), SITE(82315), t134243, uint32_t(4)); }); });
{ double y_59996 = 64.0;
for (; (y_59996 < 80.0); (void)(y_59996 = (y_59996 + 1.5))) {
(void)({ const Value t134245 = P15_59983; ({ const Value t134246[] = {glue({TX(10544), Value(y_59996), TX(9890), Value(y_59996)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t134245, NM(117), SITE(82316), t134246, uint32_t(4)); }); });
} }
{ double x_59997 = 6.0;
for (; (x_59997 < 47.0); (void)(x_59997 = (x_59997 + 8.0))) {
(void)({ const Value t134248 = P15_59983; ({ const Value t134249[] = {glue({TX(89), Value(x_59997), TX(10545), Value(x_59997), TX(10546)}), Value(0.4), TX(70), Value(0.8)}; invoke(t134248, NM(128), SITE(82317), t134249, uint32_t(4)); }); });
} }
(void)({ const Value t134250 = P15_59983; ({ const Value t134251[] = {G22_59988, Value(0.5), TX(123), Value(0.8)}; invoke(t134250, NM(117), SITE(82318), t134251, uint32_t(4)); }); });
for (Walk t134252(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(60)}), listed({Value(73.4), listed({Value(168.0), Value(44.0), Value(30.0)}), TX(143)})})); t134252.next();) { const Value t134253 = listOf(t134252.now()); Value x_59998 = element(t134253, 0.0); Value col_59999 = element(t134253, 1.0); Value on14_60000 = element(t134253, 2.0);
{
(void)({ const Value t134254 = P15_59983; ({ const Value t134255[] = {({ const Value t134256[] = {x_59998, Value(71.6), Value(7.9)}; call(G.ell_805, undefined, t134256, uint32_t(3)); }), TX(70)}; invoke(t134254, NM(129), SITE(82319), t134255, uint32_t(2)); }); });
(void)({ const Value t134257 = P15_59983; ({ const Value t134258[] = {on14_60000, ({ const Value t134259[] = {x_59998, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134259, uint32_t(3)); }), col_59999}; invoke(t134257, NM(133), SITE(82320), t134258, uint32_t(3)); }); });
if (equal(on14_60000, TX(143))) {
(void)({ const Value t134260 = P15_59983; ({ const Value t134261[] = {TX(60), ({ const Value t134262[] = {x_59998, Value(71.6), Value(3.4)}; call(G.ell_805, undefined, t134262, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t134260, NM(133), SITE(82321), t134261, uint32_t(3)); }); });
}
(void)({ const Value t134263 = P15_59983; ({ const Value t134264[] = {({ const Value t134265[] = {x_59998, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134265, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t134263, NM(135), SITE(82322), t134264, uint32_t(4)); }); });
(void)({ const Value t134266 = P15_59983; ({ const Value t134267[] = {({ const Value t134268[] = {x_59998, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134268, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t134266, NM(128), SITE(82323), t134267, uint32_t(4)); }); });
(void)({ const Value t134269 = P15_59983; ({ const Value t134270[] = {({ const Value t134271[] = {x_59998, Value(71.6), Value(4.6)}; call(G.ell_805, undefined, t134271, uint32_t(3)); }), Value(0.25), TX(70), Value(0.4)}; invoke(t134269, NM(128), SITE(82324), t134270, uint32_t(4)); }); });
(void)({ const Value t134272 = P15_59983; ({ const Value t134273[] = {({ const Value t134274[] = {Value((num(x_59998) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_805, undefined, t134274, uint32_t(4)); }), TX(92), Value(0.3)}; invoke(t134272, NM(129), SITE(82325), t134273, uint32_t(3)); }); });
}
}
(void)({ const Value t134275 = P15_59983; ({ const Value t134276[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t134275, NM(136), SITE(82326), t134276, uint32_t(4)); }); });
for (Walk t134277(listed({Value(57.6), Value(52.0)})); t134277.next();) { Value y_60001 = t134277.now();
{
for (Walk t134278(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t134278.next();) { const Value t134279 = listOf(t134278.now()); Value a2_60002 = element(t134279, 0.0); Value b_60003 = element(t134279, 1.0);
{
(void)({ const Value t134280 = P15_59983; ({ const Value t134281[] = {glue({TX(89), add(a2_60002, Value(1.0)), TX(1), Value((num(y_60001) - 1.5)), TX(69), Value((num(b_60003) - (less(y_60001, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_60001) - 1.5)), TX(124), add(b_60003, Value(0.6)), TX(1), Value((num(y_60001) - 0.6)), TX(67), add(b_60003, Value(0.6)), TX(1), add(y_60001, Value(0.8)), TX(67), Value((num(b_60003) - 0.4)), TX(1), add(y_60001, Value(1.5)), TX(69), add(a2_60002, Value(1.0)), TX(1), add(y_60001, Value(1.5)), TX(124), Value((num(a2_60002) - 0.4)), TX(1), add(y_60001, Value(0.8)), TX(67), Value((num(a2_60002) - 0.4)), TX(1), Value((num(y_60001) - 0.8)), TX(67), add(a2_60002, Value(1.0)), TX(1), Value((num(y_60001) - 1.5)), TX(91)}), TX(70), Value(0.94)}; invoke(t134280, NM(129), SITE(82327), t134281, uint32_t(3)); }); });
(void)({ const Value t134282 = P15_59983; ({ const Value t134283[] = {glue({TX(89), add(a2_60002, Value(1.0)), TX(1), Value((num(y_60001) - 1.7)), TX(69), Value((num(b_60003) - 1.0)), TX(1), Value((num(y_60001) - 1.7))}), Value(0.35), TX(113), Value(0.7)}; invoke(t134282, NM(128), SITE(82328), t134283, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t134284 = P15_59983; ({ const Value t134285[] = {TX(144), ({ const Value t134286[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134286, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t134284, NM(133), SITE(82329), t134285, uint32_t(3)); }); });
(void)({ const Value t134287 = P15_59983; ({ const Value t134288[] = {({ const Value t134289[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134289, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t134287, NM(116), SITE(82330), t134288, uint32_t(2)); }); });
(void)({ const Value t134290 = P15_59983; ({ const Value t134291[] = {({ const Value t134292[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134292, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t134290, NM(129), SITE(82331), t134291, uint32_t(2)); }); });
(void)({ const Value t134293 = P15_59983; ({ const Value t134294[] = {({ const Value t134295[] = {TX(10547)}; call(G.sym_803, undefined, t134295, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t134293, NM(127), SITE(82332), t134294, uint32_t(4)); }); });
Value U2_59989 = ({ const Value t134296[] = {TX(10548)}; call(G.sym_803, undefined, t134296, uint32_t(1)); });
(void)({ const Value t134297 = P15_59983; ({ const Value t134298[] = {U2_59989, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t134297, NM(116), SITE(82333), t134298, uint32_t(2)); }); });
(void)({ const Value t134299 = P15_59983; ({ const Value t134300[] = {U2_59989, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.9)})})}; invoke(t134299, NM(127), SITE(82334), t134300, uint32_t(4)); }); });
(void)({ const Value t134301 = P15_59983; ({ const Value t134302[] = {U2_59989, Value(0.5), TX(123), Value(0.8)}; invoke(t134301, NM(117), SITE(82335), t134302, uint32_t(4)); }); });
for (Walk t134303(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t134303.next();) { Value x_60004 = t134303.now();
(void)({ const Value t134304 = P15_59983; ({ const Value t134305[] = {x_60004, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t134304, NM(153), SITE(82336), t134305, uint32_t(5)); }); });
}
for (Walk t134306(listed({Value(6.0), Value(38.0)})); t134306.next();) { Value x_60005 = t134306.now();
(void)({ const Value t134307 = P15_59983; ({ const Value t134308[] = {glue({TX(89), x_60005, TX(9980), x_60005, TX(10549)}), Value(0.8), TX(70), Value(0.9)}; invoke(t134307, NM(128), SITE(82337), t134308, uint32_t(4)); }); });
}
(void)({ const Value t134309 = P15_59983; ({ const Value t134310[] = {TX(10550), Value(0.4), TX(123), Value(0.28)}; invoke(t134309, NM(128), SITE(82338), t134310, uint32_t(4)); }); });
return undefined;
}
// function 34452
Value w9109(const Call& c) { (void)c;     Value v_60399 = c[0]; 
return ({ const Value t137512 = ({ const Value t137510 = Value(Jround(num(v_60399))); ({ const Value t137511[] = {Value(16.0)}; invoke(t137510, NM(1193), SITE(83469), t137511, uint32_t(1)); }); }); ({ const Value t137513[] = {Value(2.0), TX(10)}; invoke(t137512, NM(1194), SITE(83470), t137513, uint32_t(2)); }); });
}
// function 35709
Value w9233(const Call& c) { (void)c;     const Value t139709 = listOf(c[0]); Value b_61115 = element(t139709, 0.0); Value h4_61116 = element(t139709, 1.0); Value i_61117 = c[1]; 
return listed({b_61115, h4_61116, Value(false), i_61117});
}
// door 37170
Value w9339(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61516 = c[0]; 
Value I2_61517 = TX(11574);
(void)({ const Value t141636 = D11_61516; ({ const Value t141637[] = {I2_61517, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t141636, NM(116), SITE(85053), t141637, uint32_t(2)); }); });
(void)({ const Value t141638 = D11_61516; ({ const Value t141639[] = {I2_61517, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t141638, NM(48), SITE(85054), t141639, uint32_t(4)); }); });
(void)({ const Value t141640 = D11_61516; ({ const Value t141641[] = {({ const Value t141642 = D11_61516; ({ const Value t141643[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t141642, NM(476), SITE(85055), t141643, uint32_t(5)); }); }), TX(70)}; invoke(t141640, NM(116), SITE(85056), t141641, uint32_t(2)); }); });
(void)({ const Value t141644 = D11_61516; ({ const Value t141645[] = {({ const Value t141646 = D11_61516; ({ const Value t141647[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t141646, NM(476), SITE(85057), t141647, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141644, NM(116), SITE(85058), t141645, uint32_t(4)); }); });
(void)({ const Value t141648 = D11_61516; ({ const Value t141649[] = {TX(11575), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t141648, NM(116), SITE(85059), t141649, uint32_t(4)); }); });
for (Walk t141650(listed({Value(34.0), Value(40.0), Value(46.0)})); t141650.next();) { Value b_61518 = t141650.now();
(void)({ const Value t141651 = D11_61516; ({ const Value t141652[] = {({ const Value t141653 = D11_61516; ({ const Value t141654[] = {b_61518, Value(31.4), add(b_61518, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t141653, NM(476), SITE(85060), t141654, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t141651, NM(116), SITE(85061), t141652, uint32_t(4)); }); });
}
(void)({ const Value t141655 = D11_61516; ({ const Value t141656[] = {TX(11576), Value(0.4), TX(70), Value(0.7)}; invoke(t141655, NM(117), SITE(85062), t141656, uint32_t(4)); }); });
(void)({ const Value t141657[] = {D11_61516, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_968, undefined, t141657, uint32_t(4)); });
return undefined;
}
// lineTo 38260
Value w9419(const Call& c) { Globals& G = *now_; (void)c;     Value x_61771 = c[0]; Value y_61772 = c[1]; 
(void)({ const Value t142200[] = {x_61771, y_61772}; call(G.see_1066, undefined, t142200, uint32_t(2)); });
(void)f411(x_61771, y_61772);
return undefined;
}
// function 38843
Value w9504(const Call& c) { (void)c;   const Value zb_62138 = c.fn->held_()[0]; const Value edge7_62154 = c.fn->held_()[1]; const Value o_62136 = c.fn->held_()[2]; const bool hedge_62159 = truthy(c.fn->held_()[3]); const Value seed2_62156 = c.fn->held_()[4]; const double st6_62165 = num(c.fn->held_()[5]); const Value q2_62141 = c.fn->held_()[6]; const Value c2_62143 = c.fn->held_()[7]; const Value PX_62148 = c.fn->held_()[8]; const Value PY_62149 = c.fn->held_()[9]; const Value high4_62155 = c.fn->held_()[10];  Value X_62185 = c[0]; Value n3_62186 = c[1]; 
return ({ double t142881 = f9498(X_62185, zb_62138, edge7_62154, o_62136); f9500(X_62185, t142881, f9499(X_62185, 0.0, o_62136, hedge_62159, seed2_62156, st6_62165, q2_62141), n3_62186, c2_62143, PX_62148, PY_62149, high4_62155); });
}
// function 38872
Value w9506(const Call& c) { (void)c;   const Value edge7_62154 = c.fn->held_()[0]; const Value o_62136 = c.fn->held_()[1]; const bool hedge_62159 = truthy(c.fn->held_()[2]); const Value seed2_62156 = c.fn->held_()[3]; const double st6_62165 = num(c.fn->held_()[4]); const Value q2_62141 = c.fn->held_()[5]; const Value c2_62143 = c.fn->held_()[6]; const Value PX_62148 = c.fn->held_()[7]; const Value PY_62149 = c.fn->held_()[8]; const Value high4_62155 = c.fn->held_()[9];  Value X_62191 = c[0]; Value n3_62192 = c[1]; 
return ({ double t142890 = f9497(X_62191, edge7_62154, o_62136); f9500(X_62191, t142890, f9499(X_62191, 1.0, o_62136, hedge_62159, seed2_62156, st6_62165, q2_62141), n3_62192, c2_62143, PX_62148, PY_62149, high4_62155); });
}
// mirror3 40015
Value w9553(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62366 = c[0]; Value P15_62367 = c[1]; Value a2_62368 = c[2]; Value b_62369 = c[3]; Value h4_62370 = c[4]; Value t143113 = c[5]; if (t143113.undef()) t143113 = Value(0.0); Value y_62371 = t143113; 
return ({ const Value t143114[] = {K2_62366, Value(({ Value t143119 = ({ const Value t143115 = P15_62367; ({ const Value t143116[] = {a2_62368}; invoke(t143115, NM(477), SITE(86096), t143116, uint32_t(1)); }); }); Jmin(num(t143119), num(({ const Value t143117 = P15_62367; ({ const Value t143118[] = {b_62369}; invoke(t143117, NM(477), SITE(86097), t143118, uint32_t(1)); }); }))); })), Value(({ Value t143124 = ({ const Value t143120 = P15_62367; ({ const Value t143121[] = {a2_62368}; invoke(t143120, NM(477), SITE(86098), t143121, uint32_t(1)); }); }); Jmax(num(t143124), num(({ const Value t143122 = P15_62367; ({ const Value t143123[] = {b_62369}; invoke(t143122, NM(477), SITE(86099), t143123, uint32_t(1)); }); }))); })), ({ const Value t143125 = P15_62367; ({ const Value t143126[] = {y_62371}; invoke(t143125, NM(560), SITE(86100), t143126, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_62370) * num(get(P15_62367, NM(302), SITE(86101)))))), get(P15_62367, NM(302), SITE(86102))}; call(G.mirrorPx_1167, undefined, t143114, uint32_t(6)); });
}
// h 42138
Value w9745(const Call& c) { Globals& G = *now_; (void)c;     Value x_63430 = c[0]; Value o_63431 = c[1]; 
return Value(({ double t145770 = ({ double t145767 = (5.35 - (0.04 * num(x_63430))); (t145767 - (0.06 * (num(o_63431) - 11.8))); }); (t145770 + ({ double t145769 = (0.021 * Jpow(Jmax(0.0, ((-5.5) - num(x_63430))), 2.0)); (t145769 * num(({ const Value t145768[] = {Value(((20.0 - num(o_63431)) / 14.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t145768, uint32_t(3)); }))); })); }));
}
// inIndia 42148
Value w9748(const Call& c) { Globals& G = *now_; (void)c;     Value w_63435 = c[0]; Value i_63436 = c[1]; 
return Value((equal(get(get(w_63435, NM(104), SITE(87881)), NM(80), SITE(87882)), TX(509)) && equal(({ const Value t145776[] = {w_63435, get(i_63436, NM(103), SITE(87883))}; call(G.peopleAt_991, undefined, t145776, uint32_t(2)); }), TX(1293))));
}
// soil 43235
double f9889(Value a2_64115, Value K2_64089, Value i_64090, double w_64100) { 
return ({ Value t147623 = ({ const Value t147618 = get(K2_64089, NM(104), SITE(89067)); ({ const Value t147619[] = {({ Value t147620 = get(i_64090, NM(103), SITE(89068)); add(t147620, Value((num(a2_64115) * w_64100))); }), get(i_64090, NM(493), SITE(89069))}; invoke(t147618, NM(81), SITE(89070), t147619, uint32_t(2)); }); }); (num(t147623) - num(({ const Value t147621 = get(K2_64089, NM(104), SITE(89071)); ({ const Value t147622[] = {get(i_64090, NM(103), SITE(89072)), get(i_64090, NM(493), SITE(89073))}; invoke(t147621, NM(81), SITE(89074), t147622, uint32_t(2)); }); }))); });
}
// chamois 43573
Value w9907(const Call& c) { (void)c;     Value K2_64219 = c[0]; Value q2_64220 = c[1]; 
(void)({ const Value t147817 = K2_64219; ({ const Value t147818[] = {q2_64220, TX(2026), made(SHAPE(1543), {Value(12.0), (less(get(K2_64219, NM(613), SITE(89206)), Value(0.4), 1) ? listed({listed({TX(11693)})}) : listed({listed({TX(11694)})}))})}; invoke(t147817, NM(1570), SITE(89207), t147818, uint32_t(3)); }); });
return undefined;
}
// climbers 44199
Value w9939(const Call& c) { (void)c;     Value K2_64499 = c[0]; Value q2_64500 = c[1]; 
(void)({ const Value t148912 = K2_64499; ({ const Value t148913[] = {get(q2_64500, NM(103), SITE(90049)), get(q2_64500, NM(493), SITE(90050)), ({ Obj* t148914 = object(5); copyInto(t148914, ({ const Value t148915 = K2_64499; ({ const Value t148916[] = {get(q2_64500, NM(495), SITE(90051))}; invoke(t148915, NM(631), SITE(90052), t148916, uint32_t(1)); }); })); t148914->put(NM(297), Value(1.0)); t148914->put(NM(469), TX(11720)); t148914->put(NM(84), TX(511)); t148914->put(NM(510), TX(838)); Value{t148914}; })}; invoke(t148912, NM(505), SITE(90053), t148913, uint32_t(3)); }); });
(void)({ const Value t148917 = K2_64499; ({ const Value t148918[] = {add(get(q2_64500, NM(103), SITE(90054)), Value(1.4)), get(q2_64500, NM(493), SITE(90055)), ({ Obj* t148919 = object(6); copyInto(t148919, ({ const Value t148920 = K2_64499; ({ const Value t148921[] = {add(get(q2_64500, NM(495), SITE(90056)), Value(1.0))}; invoke(t148920, NM(631), SITE(90057), t148921, uint32_t(1)); }); })); t148919->put(NM(297), Value(1.0)); t148919->put(NM(469), TX(11721)); t148919->put(NM(84), TX(511)); t148919->put(NM(370), Value((-1.0))); t148919->put(NM(510), TX(11722)); Value{t148919}; })}; invoke(t148917, NM(505), SITE(90058), t148918, uint32_t(3)); }); });
(void)({ const Value t148922 = K2_64499; ({ const Value t148923[] = {made(SHAPE(520), {TX(11712), Value((num(get(q2_64500, NM(103), SITE(90059))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(11723), Value(0.0), Value(1.0), Value(true)}), get(q2_64500, NM(493), SITE(90060)), get(get(K2_64499, NM(500), SITE(90061)), NM(42), SITE(90062))}; invoke(t148922, NM(1596), SITE(90063), t148923, uint32_t(3)); }); });
return undefined;
}
// anglers 44331
Value w9949(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64574 = c[0]; Value q2_64575 = c[1]; Value T6_64576 = c[2]; 
const Value t149153 = K2_64574; needObject(t149153); Value c2_64577 = get(t149153, NM(186), SITE(90252)); Value css12_64578 = get(t149153, NM(555), SITE(90253)); Value L5_64579 = get(t149153, NM(207), SITE(90254)); const Value t149154 = T6_64576; needObject(t149154); Value m3_64580 = get(t149154, NM(302), SITE(90255));
{
const Value t149157 = listOf(({ const Value t149155 = T6_64576; ({ const Value t149156[] = {add(get(q2_64575, NM(103), SITE(90256)), Value(6.0))}; invoke(t149155, NM(81), SITE(90257), t149156, uint32_t(1)); }); })); Value x_64581 = element(t149157, 0.0); Value y_64582 = element(t149157, 1.0);
(void)({ const Value t149158 = c2_64577; invoke(t149158, NM(119), SITE(90258), nullptr, uint32_t(0)); });
(void)({ const Value t149159 = c2_64577; ({ const Value t149160[] = {x_64581, add(y_64582, Value((0.25 * num(m3_64580)))), Value((9.0 * num(m3_64580))), Value((1.15 * num(m3_64580))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t149159, NM(324), SITE(90259), t149160, uint32_t(7)); }); });
(void)({ const Value t149166 = ({ const Value t149161[] = {({ const Value t149162 = K2_64574; ({ const Value t149163[] = {get(L5_64579, NM(579), SITE(90260)), ({ const Value t149164 = L5_64579; ({ const Value t149165[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t149164, NM(193), SITE(90261), t149165, uint32_t(1)); }); }), Value(0.5)}; invoke(t149162, NM(556), SITE(90262), t149163, uint32_t(3)); }); })}; call(css12_64578, undefined, t149161, uint32_t(1)); }); set(c2_64577, NM(27), t149166, SITE(90263)); t149166; });
(void)({ const Value t149167 = c2_64577; invoke(t149167, NM(204), SITE(90264), nullptr, uint32_t(0)); });
(void)({ const Value t149171 = ({ const Value t149168[] = {({ const Value t149169 = K2_64574; ({ const Value t149170[] = {get(L5_64579, NM(579), SITE(90265)), G.WHITE6_1339, Value(0.3)}; invoke(t149169, NM(556), SITE(90266), t149170, uint32_t(3)); }); }), Value(0.5)}; call(css12_64578, undefined, t149168, uint32_t(2)); }); set(c2_64577, NM(289), t149171, SITE(90267)); t149171; });
(void)({ const double t149172 = 0.8; set(c2_64577, NM(290), Value(t149172), SITE(90268)); t149172; });
(void)({ const Value t149173 = c2_64577; invoke(t149173, NM(291), SITE(90269), nullptr, uint32_t(0)); });
}
for (Walk t149174(listed({Value(0.0), Value(5.0)})); t149174.next();) { Value e_64583 = t149174.now();
{
const Value t149177 = listOf(({ const Value t149175 = T6_64576; ({ const Value t149176[] = {add(get(q2_64575, NM(103), SITE(90270)), e_64583)}; invoke(t149175, NM(81), SITE(90271), t149176, uint32_t(1)); }); })); Value x_64584 = element(t149177, 0.0); Value y_64585 = element(t149177, 1.0);
(void)({ const Value t149178 = K2_64574; ({ const Value t149179[] = {add(get(q2_64575, NM(103), SITE(90272)), e_64583), get(q2_64575, NM(493), SITE(90273)), ({ Obj* t149180 = object(5); copyInto(t149180, ({ const Value t149181 = K2_64574; ({ const Value t149182[] = {add(get(q2_64575, NM(495), SITE(90274)), e_64583)}; invoke(t149181, NM(631), SITE(90275), t149182, uint32_t(1)); }); })); t149180->put(NM(361), TX(1320)); t149180->put(NM(801), TX(1497)); t149180->put(NM(297), Value(2.0)); t149180->put(NM(469), TX(11729)); Value{t149180}; })}; invoke(t149178, NM(505), SITE(90276), t149179, uint32_t(3)); }); });
(void)({ const Value t149183 = get(T6_64576, NM(190), SITE(90277)); set(c2_64577, NM(289), t149183, SITE(90278)); t149183; });
(void)({ const double t149184 = 0.8; set(c2_64577, NM(290), Value(t149184), SITE(90279)); t149184; });
(void)({ const Value t149185 = c2_64577; invoke(t149185, NM(119), SITE(90280), nullptr, uint32_t(0)); });
(void)({ const Value t149186 = c2_64577; ({ const Value t149187[] = {add(x_64584, Value((0.4 * num(m3_64580)))), Value((num(y_64585) - (0.8 * num(m3_64580))))}; invoke(t149186, NM(326), SITE(90281), t149187, uint32_t(2)); }); });
(void)({ const Value t149188 = c2_64577; ({ const Value t149189[] = {add(x_64584, Value((2.0 * num(m3_64580)))), Value((num(y_64585) - (2.2 * num(m3_64580)))), add(x_64584, Value((3.4 * num(m3_64580)))), Value((num(y_64585) - (2.0 * num(m3_64580))))}; invoke(t149188, NM(327), SITE(90282), t149189, uint32_t(4)); }); });
(void)({ const Value t149190 = c2_64577; ({ const Value t149191[] = {add(x_64584, Value((3.5 * num(m3_64580)))), y_64585}; invoke(t149190, NM(276), SITE(90283), t149191, uint32_t(2)); }); });
(void)({ const Value t149192 = c2_64577; invoke(t149192, NM(291), SITE(90284), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 44641
Value w9957(const Call& c) { (void)c;   const Value a2_64604 = c.fn->held_()[0];  const Value t149289 = listOf(c[0]); Value x_64618 = element(t149289, 0.0); Value b_64619 = element(t149289, 1.0); 
return listed({add(a2_64604, Value(((num(x_64618) - num(a2_64604)) * 0.35))), b_64619});
}
// function 45743
Value w10026(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65257 = c[0]; Value i_65258 = c[1]; Value T6_65259 = c[2]; 
Value g_65260 = ({ const Value t151243 = K2_65257; ({ const Value t151244[] = {Value(0.5), get(T6_65259, NM(302), SITE(91523))}; invoke(t151243, NM(34), SITE(91524), t151244, uint32_t(2)); }); }); double m3_65261 = (num(get(T6_65259, NM(302), SITE(91525))) * num(g_65260)); double n3_65262 = (9.0 + double(i32((num(({ const Value t151245 = T6_65259; ({ const Value t151246[] = {Value(1.0)}; invoke(t151245, NM(61), SITE(91526), t151246, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_65263 = ({ const Value t151247[] = {K2_65257, i_65258}; call(G.regionAt_1382, undefined, t151247, uint32_t(2)); }); Value l_65264 = Value(array());
{ double e_65268 = 0.0;
for (; (e_65268 < n3_65262); (e_65268 = (e_65268 + 1.0))) {
{
double back6_65269 = double(i32(e_65268) & i32(1.0)); double a2_65270 = ({ double t151251 = ((e_65268 - (n3_65262 / 2.0)) * 10.5); (t151251 + (4.0 * (num(({ const Value t151249 = T6_65259; ({ const Value t151250[] = {Value(2.0), Value(e_65268)}; invoke(t151249, NM(61), SITE(91527), t151250, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back6_65269) && (a2_65270 > (-14.0))) && (a2_65270 < 24.0))) {
continue;
}
(void)({ const Value t151252 = l_65264; ({ const Value t151253[] = {listed({Value(a2_65270), Value((truthy(back6_65269) ? 3.4 : 0.0)), Value(e_65268)})}; invoke(t151252, NM(2), SITE(91528), t151253, uint32_t(1)); }); });
}
} }
(void)({ const Value t151254 = l_65264; ({ const Value t151255[] = {Value(function(w10027, "", 2, {}, 2))}; invoke(t151254, NM(78), SITE(91529), t151255, uint32_t(1)); }); });
Value P15_65265 = f477(K2_65257, T6_65259, made(SHAPE(963), {g_65260})); Value P1_65266 = f477(K2_65257, T6_65259, made(SHAPE(1558), {g_65260, Value(1.6)})); Value house7_65267 = Value(function(w10028, "house7", 1, {K2_65257, T6_65259, Value(m3_65261), i_65258}, 2));
(void)({ const Value t151256 = P15_65265; ({ const Value t151257[] = {listed({listed({Value((((-n3_65262) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_65262) * 5.6)), Value(3.6)}), listed({Value((n3_65262 * 5.6)), Value(3.6)}), listed({Value(((n3_65262 * 5.6) + 16.0)), Value((-2.0))})}), get(T6_65259, NM(1405), SITE(91530)), Value(false)}; invoke(t151256, NM(562), SITE(91531), t151257, uint32_t(3)); }); });
(void)({ const Value t151258 = P15_65265; ({ const Value t151259[] = {Value((((-n3_65262) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(225), Value(Jmod(num(get(i_65258, NM(492), SITE(91532))), 5.0))}; invoke(t151258, NM(574), SITE(91533), t151259, uint32_t(5)); }); });
for (Walk t151260(l_65264); t151260.next();) { Value q2_65276 = t151260.now();
if (truthy(element(q2_65276, 1.0))) {
(void)({ const Value t151261[] = {q2_65276}; call(house7_65267, undefined, t151261, uint32_t(1)); });
}
}
{ double e_65277 = 0.0;
for (; (e_65277 < 3.0); (e_65277 = (e_65277 + 1.0))) {
(void)({ const Value t151263 = P15_65265; ({ const Value t151264[] = {Value(({ double t151267 = (((-n3_65262) * 4.0) + ((e_65277 * n3_65262) * 3.7)); (t151267 + (6.0 * num(({ const Value t151265 = T6_65259; ({ const Value t151266[] = {Value(7.0), Value(e_65277)}; invoke(t151265, NM(61), SITE(91534), t151266, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t151268 = T6_65259; ({ const Value t151269[] = {Value(8.0), Value(e_65277)}; invoke(t151268, NM(61), SITE(91535), t151269, uint32_t(2)); }); }))))), TX(225), Value(({ double t151270 = e_65277; (t151270 + Jmod(num(get(i_65258, NM(492), SITE(91536))), 4.0)); }))}; invoke(t151263, NM(574), SITE(91537), t151264, uint32_t(5)); }); });
} }
(void)({ const Value t151271 = P1_65266; ({ const Value t151272[] = {Value((-6.0)), Value(function(w10029, "", 0, {P1_65266, i_65258, type_65263}, 2))}; invoke(t151271, NM(224), SITE(91538), t151272, uint32_t(2)); }); });
for (Walk t151273(l_65264); t151273.next();) { Value q2_65278 = t151273.now();
if (!truthy(element(q2_65278, 1.0))) {
(void)({ const Value t151274[] = {q2_65278}; call(house7_65267, undefined, t151274, uint32_t(1)); });
}
}
(void)({ const Value t151275 = P15_65265; ({ const Value t151276[] = {Value(((n3_65262 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(225), Value(3.0)}; invoke(t151275, NM(574), SITE(91539), t151276, uint32_t(5)); }); });
return undefined;
}
// function 46745
Value w10118(const Call& c) { (void)c;     Value R6_65792 = c[0]; 
return Value((truthy(get(R6_65792, NM(648), SITE(92263))) ? 1.0 : 0.0));
}
// cranes 47590
Value w10185(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66070 = c[0]; Value q2_66071 = c[1]; Value T6_66072 = c[2]; 
Value doy_66073 = ({ const Value t153087[] = {K2_66070}; call(G.doyOf_1165, undefined, t153087, uint32_t(1)); });
double n3_66074 = (((less(doy_66073, Value(250.0), 1) && less(doy_66073, Value(320.0), 0)) || (less(doy_66073, Value(60.0), 1) && less(doy_66073, Value(95.0), 0))) ? 12.0 : 3.0); const Value t153088 = K2_66070; needObject(t153088); Value c2_66075 = get(t153088, NM(186), SITE(92660));
{ double e_66076 = 0.0;
for (; (e_66076 < n3_66074); (e_66076 = (e_66076 + 1.0))) {
{
Value X_66077 = ({ Value t153093 = ({ Value t153090 = get(q2_66071, NM(103), SITE(92661)); add(t153090, Value(((e_66076 - (n3_66074 / 2.0)) * 3.0))); }); add(t153093, Value((2.0 * num(({ const Value t153091 = T6_66072; ({ const Value t153092[] = {Value(e_66076)}; invoke(t153091, NM(61), SITE(92662), t153092, uint32_t(1)); }); }))))); }); const Value t153096 = listOf(({ const Value t153094 = T6_66072; ({ const Value t153095[] = {X_66077}; invoke(t153094, NM(81), SITE(92663), t153095, uint32_t(1)); }); })); Value x_66078 = element(t153096, 0.0); Value y_66079 = element(t153096, 1.0); Value P15_66080 = ({ Value t153100 = ({ Obj* t153097 = object(3); copyInto(t153097, T6_66072); t153097->put(NM(7), x_66078); t153097->put(NM(8), y_66079); Value{t153097}; }); f477(K2_66070, t153100, made(SHAPE(272), {Value((less(({ const Value t153098 = T6_66072; ({ const Value t153099[] = {Value((e_66076 + 20.0))}; invoke(t153098, NM(61), SITE(92664), t153099, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_66081 = ((std::sin(({ double t153101 = (num(get(K2_66070, NM(502), SITE(92665))) * 0.3); (t153101 + (e_66076 * 2.2)); })) > 0.2) && !(e_66076 == 1.0));
(void)({ const Value t153102 = P15_66080; ({ const Value t153103[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t153102, NM(210), SITE(92666), t153103, uint32_t(3)); }); });
(void)({ const Value t153104 = P15_66080; ({ const Value t153105[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t153104, NM(564), SITE(92667), t153105, uint32_t(5)); }); });
(void)({ const Value t153106 = P15_66080; ({ const Value t153107[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t153106, NM(562), SITE(92668), t153107, uint32_t(3)); }); });
(void)({ const Value t153108 = P15_66080; ({ const Value t153109[] = {listed({(eat_66081 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t153108, NM(210), SITE(92669), t153109, uint32_t(3)); }); });
(void)({ const Value t153110 = P15_66080; ({ const Value t153111[] = {Value((eat_66081 ? 0.62 : 0.43)), Value((eat_66081 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t153110, NM(349), SITE(92670), t153111, uint32_t(5)); }); });
}
} }
(void)({ c2_66075; undefined; });
return undefined;
}
// disc 47641
Value w10190(const Call& c) { (void)c;   const Value P15_66100 = c.fn->held_()[0];  Value a2_66103 = c[0]; Value b_66104 = c[1]; Value r4_66105 = c[2]; Value k_66106 = c[3]; Value s2_66107 = c[4]; 
return ({ const Value t153174 = P15_66100; ({ const Value t153175[] = {a2_66103, Value(((num(b_66104) * 0.25) + 0.5)), r4_66105, k_66106, s2_66107}; invoke(t153174, NM(349), SITE(92700), t153175, uint32_t(5)); }); });
}
// function 48076
Value w10228(const Call& c) { (void)c;   const Value h4_66351 = c.fn->held_()[0];  Value s2_66352 = c[0]; 
Value l_66353 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_66354 = (0.13 + (0.07 * num(({ const Value t153923[] = {s2_66352, Value(1.0)}; call(h4_66351, undefined, t153923, uint32_t(2)); }))));
{ double i_66355 = 1.0;
for (; (i_66355 < 7.0); (i_66355 = (i_66355 + 1.0))) {
(void)({ const Value t153925 = l_66353; ({ const Value t153926[] = {listed({Value(({ double t153928 = ((-w_66354) * std::sin((M_PI * (0.16 + ((0.84 * i_66355) / 7.0))))); (t153928 * (0.8 + (0.4 * num(({ const Value t153927[] = {s2_66352, Value(i_66355)}; call(h4_66351, undefined, t153927, uint32_t(2)); }))))); })), Value((i_66355 / 7.0))})}; invoke(t153925, NM(2), SITE(93178), t153926, uint32_t(1)); }); });
} }
(void)({ const Value t153929 = l_66353; ({ const Value t153930[] = {listed({Value(0.02), Value(1.0)})}; invoke(t153929, NM(2), SITE(93179), t153930, uint32_t(1)); }); });
{ double i_66356 = 6.0;
for (; (i_66356 > 0.0); (i_66356 = (i_66356 - 1.0))) {
(void)({ const Value t153932 = l_66353; ({ const Value t153933[] = {listed({Value(({ double t153935 = (w_66354 * std::sin((M_PI * (0.16 + ((0.84 * i_66356) / 7.0))))); (t153935 * (0.8 + (0.4 * num(({ const Value t153934[] = {s2_66352, Value(i_66356), Value(2.0)}; call(h4_66351, undefined, t153934, uint32_t(3)); }))))); })), Value((i_66356 / 7.0))})}; invoke(t153932, NM(2), SITE(93180), t153933, uint32_t(1)); }); });
} }
(void)({ const Value t153936 = l_66353; ({ const Value t153937[] = {listed({Value(0.06), Value(0.0)})}; invoke(t153936, NM(2), SITE(93181), t153937, uint32_t(1)); }); });
return l_66353;
}
// function 48441
Value w10242(const Call& c) { (void)c;     Value p_66393 = c[0]; 
return add(({ const Value t153968 = ({ const Value t153966 = Value((std::floor((num(p_66393) * 100.0)) / 100.0)); ({ const Value t153967[] = {Value(2.0)}; invoke(t153966, NM(437), SITE(93188), t153967, uint32_t(1)); }); }); ({ const Value t153969[] = {TX(2883), TX(1)}; invoke(t153968, NM(1654), SITE(93189), t153969, uint32_t(2)); }); }), TX(14));
}
// postKind 51085
Value w10385(const Call& c) { Globals& G = *now_; (void)c;     Value w_66808 = c[0]; Value X_66809 = c[1]; 
Value id_66810 = element(({ const Value t154779 = w_66808; ({ const Value t154780[] = {X_66809}; invoke(t154779, NM(684), SITE(93791), t154780, uint32_t(1)); }); }), 0.0); Value R6_66811 = element(get(get(w_66808, NM(104), SITE(93792)), NM(675), SITE(93793)), id_66810); Value k_66812 = ({ const Value t154782 = ({ const Value t154781 = get(R6_66811, NM(1088), SITE(93794)); !t154781.none() ? t154781 : get(get(w_66808, NM(104), SITE(93795)), NM(1088), SITE(93796)); }); !t154782.none() ? t154782 : TX(121); });
return (truthy(get(R6_66811, NM(487), SITE(93798))) ? TX(305) : (equal(k_66812, TX(121)) ? ({ const Value t154785 = ({ Value t154784 = G.NEAR2_1651; element(t154784, ({ const Value t154783[] = {get(w_66808, NM(104), SITE(93797)), id_66810}; call(G.kitOf4_1642, undefined, t154783, uint32_t(2)); })); }); truthy(t154785) ? t154785 : TX(1114); }) : k_66812));
}
// figureAt 51236
Value w10387(const Call& c) { Globals& G = *now_; (void)c;     Value w_66828 = c[0]; Value s2_66829 = c[1]; 
return (equal(({ const Value t154811[] = {w_66828, s2_66829}; call(G.kitAt_1643, undefined, t154811, uint32_t(2)); }), TX(126)) ? listed({Value(30.0), Value(66.0), Value(160.0)}) : listed({Value(16.0), Value(19.0), Value(22.0)}));
}
// function 51464
Value w10410(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P15_66919 = c.fn->held_()[0];  Value o_66948 = c[0]; 
(void)({ const Value t155167 = self; ({ const Value t155168[] = {o_66948}; invoke(t155167, NM(893), SITE(94170), t155168, uint32_t(1)); }); });
(void)({ const Value t155169 = TX(755); set(o_66948, NM(845), t155169, SITE(94171)); t155169; });
(void)({ const bool t155170 = true; set(o_66948, NM(822), Value(t155170), SITE(94172)); t155170; });
(void)({ const Value t155171 = get(P15_66919, NM(822), SITE(94173)); set(o_66948, NM(1113), t155171, SITE(94174)); t155171; });
return undefined;
}
// function 52307
Value w10494(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_67342 = c.fn->held_()[0]; const double u_67344 = num(c.fn->held_()[1]); const Value t_67333 = c.fn->held_()[2]; const Value o_67343 = c.fn->held_()[3]; Box* lo_67340 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_67336 = num(c.fn->held_()[5]); Box* hi_67341 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_67345 = c[0]; Value n3_67346 = c[1]; 
double d_67347 = ({ Value t156208 = get(b_67345, NM(103), SITE(95323)); (num(t156208) - num(get(me_67342, NM(103), SITE(95324)))); }); Value L5_67348 = add(({ Value t156209 = get(b_67345, NM(140), SITE(95325)); add(t156209, get(me_67342, NM(140), SITE(95326))); }), Value(0.5));
if ((less(Value(d_67347), add(L5_67348, Value((Jmax(0.0, u_67344) * num(t_67333)))), 1) || (d_67347 < ({ double t156210 = (-num(L5_67348)); (t156210 + (Jmin(0.0, u_67344) * num(t_67333))); })))) {
return undefined;
}
Value y_67349 = ({ const Value t156211 = self; ({ const Value t156212[] = {o_67343, b_67345, n3_67346, ((u_67344 > 0.5) ? ({ const Value t156213[] = {Value(((d_67347 - num(L5_67348)) / u_67344)), Value(0.0), t_67333}; call(G.clamp4_264, undefined, t156213, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t156211, NM(2222), SITE(95327), t156212, uint32_t(5)); }); });
if (less(y_67349, Value((num(get(me_67342, NM(8), SITE(95328))) - 0.9)), 0)) {
(void)(lo_67340->v = Value(({ Value t156214 = lo_67340->v; Jmax(num(t156214), num(add(add(add(y_67349, get(b_67345, NM(4), SITE(95329))), Value(w_67336)), Value(0.06)))); })));
} else {
if (less(y_67349, add(get(me_67342, NM(8), SITE(95330)), Value(0.9)), 1)) {
(void)(hi_67341->v = Value(({ Value t156215 = hi_67341->v; Jmin(num(t156215), (((num(y_67349) - num(get(b_67345, NM(4), SITE(95331)))) - w_67336) - 0.06)); })));
}
}
return undefined;
}
// claim 52642
Value w10530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67575 = c[0]; Value t_67576 = c[1]; Value me_67577 = c[2]; Value W9_67578 = c[3]; 
Value l_67579 = ({ const Value t156672 = self; ({ const Value t156673[] = {o_67575, t_67576, me_67577, W9_67578}; invoke(t156672, NM(100), SITE(95740), t156673, uint32_t(4)); }); }); Value E2_67580 = ({ const Value t156674 = self; ({ const Value t156675[] = {o_67575, W9_67578}; invoke(t156674, NM(1420), SITE(95741), t156675, uint32_t(2)); }); }); Value wrong_67581 = ({ const Value t156676 = l_67579; ({ const Value t156677[] = {Value(function(w10531, "", 1, {o_67575, E2_67580, self}, 2))}; invoke(t156676, NM(70), SITE(95742), t156677, uint32_t(1)); }); });
for (Walk t156678(wrong_67581); t156678.next();) { Value e_67583 = t156678.now();
{
Value rest5_67584 = ({ const Value t156679 = l_67579; ({ const Value t156680[] = {Value(function(w10532, "", 1, {e_67583}, 2))}; invoke(t156679, NM(70), SITE(95743), t156680, uint32_t(1)); }); }); Value r4_67585 = ({ const Value t156681 = self; ({ const Value t156682[] = {o_67575, t_67576, me_67577, W9_67578, rest5_67584}; invoke(t156681, NM(208), SITE(95744), t156682, uint32_t(5)); }); });
if (truthy(({ const Value t156684 = ({ const bool t156683 = !truthy(r4_67585); t156683 ? Value(t156683) : get(r4_67585, NM(3018), SITE(95745)); }); truthy(t156684) ? t156684 : Value(less(get(r4_67585, NM(1069), SITE(95746)), Value(0.0), 1)); }))) {
continue;
}
Value q2_67586 = get(e_67583, NM(806), SITE(95747)); Value h4_67587 = ({ const Value t156685[] = {o_67575}; call(G.halfOf_1700, undefined, t156685, uint32_t(1)); }); Value L5_67588 = ({ const Value t156686 = self; ({ const Value t156687[] = {q2_67586, W9_67578, o_67575}; invoke(t156686, NM(1186), SITE(95748), t156687, uint32_t(3)); }); }); Value u_67589 = ({ Value t156689; t156689 = ({ const Value t156690 = self; const Value t156691 = get(t156690, NM(2666), SITE(95749)); if (t156691.none()) goto L156688; ({ const Value t156692[] = {q2_67586}; call(t156691, t156690, t156692, uint32_t(1)); }); }); L156688: t156689; });
if (truthy(u_67589)) {
(void)({ const Value t156693 = L5_67588; ({ const Value t156694[] = {u_67589}; invoke(t156693, NM(2), SITE(95750), t156694, uint32_t(1)); }); });
}
Value m3_67590 = Value(function(w10533, "m3", 1, {r4_67585, o_67575, h4_67587, self}, 2)); Value way4_67592 = ({ const Value t156695 = self; ({ const Value t156696[] = {q2_67586, Value(function(w10535, "", 0, {q2_67586, e_67583, m3_67590, W9_67578, h4_67587, L5_67588, o_67575, self}, 2))}; invoke(t156695, NM(660), SITE(95751), t156696, uint32_t(2)); }); });
if (truthy(({ const Value t156697 = way4_67592; !truthy(t156697) ? t156697 : Value(!less(get(way4_67592, NM(1069), SITE(95752)), Value(0.0), 1)); }))) {
return ({ Obj* t156698 = object(4); copyInto(t156698, r4_67585); t156698->put(NM(453), q2_67586); t156698->put(NM(428), get(way4_67592, NM(493), SITE(95753))); t156698->put(NM(474), way4_67592); Value{t156698}; });
}
}
}
return null;
}
// within2 54128
Value w10641(const Call& c) { (void)c;     Value d_68277 = c[0]; Value l_68278 = c[1]; 
return Value((({ Value t158786 = element(l_68278, 0.0); less(t158786, element(l_68278, 1.0), 2); }) ? (less(d_68277, element(l_68278, 0.0), 3) && less(d_68277, element(l_68278, 1.0), 2)) : (less(d_68277, element(l_68278, 0.0), 3) || less(d_68277, element(l_68278, 1.0), 2))));
}
// function 55004
Value w10714(const Call& c) { (void)c;   const Value s2_68632 = c.fn->held_()[0];  Value o_68660 = c[0]; 
return Value((!truthy(get(o_68660, NM(780), SITE(100135))) && ({ Value t160550 = get(o_68660, NM(103), SITE(100136)); less(t160550, add(s2_68632, Value(450.0)), 1); })));
}
// function 55906
Value w10733(const Call& c) { (void)c;   const Value tint4_68872 = c.fn->held_()[0];  Value v_68873 = c[0]; Value n3_68874 = c[1]; 
return Value(((num(v_68873) * num(element(tint4_68872, n3_68874))) / 255.0));
}
// function 56150
Value w10781(const Call& c) { (void)c;   const Value o_69008 = c.fn->held_()[0]; const Value u_69015 = c.fn->held_()[1];   
return Value((num(add(o_69008, u_69015)) - 0.2));
}
// bite 56410
Value w10829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69310 = c[0]; Value l_69311 = c[1]; Value d_69312 = c[2]; Value side8_69313 = c[3]; Value near15_69314 = c[4]; Value far8_69315 = c[5]; Value j_69316 = c[6]; Value u_69317 = c[7]; Value put7_69318 = c[8]; 
if (truthy(({ const bool t161712 = less(side8_69313, Value(0.0), 1); !t161712 ? Value(t161712) : ({ const Value t161710 = get(({ const Value t161708 = self; ({ const Value t161709[] = {Value(((num(j_69316) * G.CELL6_1813) + 1.0))}; invoke(t161708, NM(1477), SITE(100920), t161709, uint32_t(1)); }); }), NM(1150), SITE(100921)); ({ const Value t161711[] = {Value(function(w10830, "", 1, {X_69310, l_69311}, 2))}; invoke(t161710, NM(73), SITE(100922), t161711, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_69319 = ({ const Value t161713[] = {Value(5.0), ({ const Value t161714[] = {Value((num(l_69311) / 0.5))}; call(G.round7_1821, undefined, t161714, uint32_t(1)); })}; call(G.max2_1823, undefined, t161713, uint32_t(2)); }); Value out10_69320 = Value(array()); Value back6_69321 = Value(array()); Value id_69322 = ({ const Value t161715[] = {Value((num(u_69317) * 9999.0))}; call(G.floor_1820, undefined, t161715, uint32_t(1)); });
{ double i_69324 = 0.0;
for (; less(Value(i_69324), n3_69319, 2); (i_69324 = (i_69324 + 1.0))) {
{
Value s2_69325 = add(X_69310, Value(((num(l_69311) * i_69324) / num(n3_69319)))); Value e_69326 = (less(side8_69313, Value(0.0), 1) ? Value((num(({ const Value t161717[] = {s2_69325}; call(near15_69314, undefined, t161717, uint32_t(1)); })) - 0.02)) : add(({ const Value t161718[] = {s2_69325}; call(far8_69315, undefined, t161718, uint32_t(1)); }), Value(0.02))); double k_69327 = ({ double t161725 = (Jpow(num(({ const Value t161719[] = {Value(((M_PI * i_69324) / num(n3_69319)))}; call(G.sin2_1825, undefined, t161719, uint32_t(1)); })), 0.6) * num(d_69312)); (t161725 * ({ double t161724 = (0.5 + (0.35 * num(({ const Value t161720 = self; ({ const Value t161721[] = {Value(206.0), add(id_69322, j_69316), Value(i_69324)}; invoke(t161720, NM(140), SITE(100923), t161721, uint32_t(3)); }); })))); (t161724 + (0.6 * num(({ const Value t161722 = self; ({ const Value t161723[] = {Value(206.0), add(id_69322, j_69316), Value(double(i32(i_69324) >> (u32(2.0) & 31)))}; invoke(t161722, NM(140), SITE(100924), t161723, uint32_t(3)); }); })))); })); });
(void)({ const Value t161726 = out10_69320; ({ const Value t161727[] = {listed({s2_69325, e_69326})}; invoke(t161726, NM(2), SITE(100925), t161727, uint32_t(1)); }); });
if (truthy(({ const double t161728 = i_69324; !truthy(t161728) ? Value(t161728) : Value(less(Value(i_69324), n3_69319, 0)); }))) {
(void)({ const Value t161729 = back6_69321; ({ const Value t161730[] = {listed({s2_69325, add(e_69326, Value((num(side8_69313) * k_69327)))})}; invoke(t161729, NM(1181), SITE(100926), t161730, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t161731[] = {({ Arr* t161732 = array(2); spread(t161732, out10_69320); spread(t161732, back6_69321); Value{t161732}; })}; call(put7_69318, undefined, t161731, uint32_t(1)); });
return undefined;
}
// call 56556
Value w10870(const Call& c) { Globals& G = *now_; (void)c;     Value t_69469 = c[0]; 
return made(SHAPE(1698), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t161994[] = {Value(0.0), ({ const Value t161995[] = {Value((num(t_69469) * 1.3))}; call(G.sin3_1842, undefined, t161995, uint32_t(1)); })}; call(G.max3_1845, undefined, t161994, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t161996[] = {Value((num(t_69469) * 0.6))}; call(G.sin3_1842, undefined, t161996, uint32_t(1)); })))), Value(0.03)});
}
// point 56559
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value t_69472 = c[0]; 
return made(SHAPE(160), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t162008[] = {Value((num(t_69472) * 3.0))}; call(G.sin3_1842, undefined, t162008, uint32_t(1)); })))))}), G.E_1856});
}
// kiss 56702
Value w10949(const Call& c) { (void)c;      
return made(SHAPE(1708), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// itch 56730
Value w10965(const Call& c) { Globals& G = *now_; (void)c;     Value t_69586 = c[0]; 
return made(SHAPE(1729), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t162196[] = {Value((num(t_69586) * 12.0))}; call(G.sin3_1842, undefined, t162196, uint32_t(1)); })))))}), G.E_1856, Value(1.0)});
}
// board 56750
Value w10976(const Call& c) { (void)c;     Value t_69600 = c[0]; 
return made(SHAPE(714), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// at6 60006
Value w11025(const Call& c) { Globals& G = *now_; (void)c;     Value l_69800 = c[0]; Value x_69801 = c[1]; 
{ double i_69802 = 0.0;
for (; ({ double t162546 = (i_69802 + 1.0); less(Value(t162546), lengthOf(l_69800, SITE(101170)), 0); }); (i_69802 = (i_69802 + 1.0))) {
{
const Value t162547 = listOf(listed({element(l_69800, i_69802), element(l_69800, (i_69802 + 1.0))})); Value a2_69803 = element(t162547, 0.0); Value b_69804 = element(t162547, 1.0);
if (((({ double t162548 = (num(x_69801) - num(element(a2_69803, 0.0))); (t162548 * (num(x_69801) - num(element(b_69804, 0.0)))); }) <= 0.0) && ({ Value t162549 = element(a2_69803, 0.0); !equal(t162549, element(b_69804, 0.0)); }))) {
return ({ const Value t162550[] = {element(a2_69803, 1.0), element(b_69804, 1.0), Value(({ double t162552 = (num(x_69801) - num(element(a2_69803, 0.0))); (t162552 / ({ Value t162551 = element(b_69804, 0.0); (num(t162551) - num(element(a2_69803, 0.0))); })); }))}; call(G.mix3_265, undefined, t162550, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// function 60027
Value w11029(const Call& c) { Globals& G = *now_; (void)c;     Value X_69819 = c[0]; 
return ({ const Value t162611[] = {G.TOP2_1936, X_69819}; call(G.at6_1938, undefined, t162611, uint32_t(2)); });
}
// verge_ 61035
Value w11102(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70114 = c[0]; Value side8_70115 = c[1]; 
Value v_70116 = ({ const Value t163148 = self; ({ const Value t163149[] = {s2_70114, side8_70115}; invoke(t163148, NM(3115), SITE(101573), t163149, uint32_t(2)); }); });
if (truthy(({ const Value t163150 = get(get(self, NM(4), SITE(101574)), NM(482), SITE(101575)); truthy(t163150) ? t163150 : Value(less(v_70116, Value(0.2), 2)); }))) {
return v_70116;
}
Value r4_70117 = ({ const Value t163151 = self; ({ const Value t163152[] = {Value((num(s2_70114) - 5.0)), add(s2_70114, Value(5.0)), side8_70115}; invoke(t163151, NM(2436), SITE(101576), t163152, uint32_t(3)); }); });
return (equal(r4_70117, null) ? v_70116 : Value(Jmax(0.2, Jmin(num(v_70116), (num(r4_70117) - 0.2)))));
}
// part3 62052
Value f11197(double a2_70454, double b_70455, double y02_70456, double y12_70457, Value c2_70458, Value B14_70426, Value x_70448, double w_70442, Value P15_70428, double t_70443, Value n3_70450) { 
return ({ const Value t164201 = B14_70426; ({ const Value t164202[] = {listed({listed({add(x_70448, Value((w_70442 * a2_70454))), Value((y02_70456 + f11196(a2_70454, t_70443, n3_70450)))}), listed({add(x_70448, Value((w_70442 * b_70455))), Value((y02_70456 + f11196(b_70455, t_70443, n3_70450)))}), listed({add(x_70448, Value((w_70442 * b_70455))), Value((y12_70457 + f11196(b_70455, t_70443, n3_70450)))}), listed({add(x_70448, Value((w_70442 * a2_70454))), Value((y12_70457 + f11196(a2_70454, t_70443, n3_70450)))})}), ({ const Value t164203[] = {c2_70458}; call(P15_70428, undefined, t164203, uint32_t(1)); }), Value(false)}; invoke(t164201, NM(581), SITE(102347), t164202, uint32_t(3)); }); });
}
// function 62936
Value w11271(const Call& c) { (void)c;     Value g2_70801 = c[0]; 
return Value(equal(get(g2_70801, NM(776), SITE(103049)), TX(1387)));
}
// function 63721
static Sleeper g11326(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71024 = c.fn->held_()[0]; const Value kind3_71023 = c.fn->held_()[1]; Value S44_71025 = c[0]; 
Value m3_71026 = ({ const Value t166226 = S44_71025; ({ const Value t166227[] = {({ const Value t166228 = get(o_71024, NM(425), SITE(103911)); truthy(t166228) ? t166228 : TX(1131); }), ({ const Value t166229 = S44_71025; ({ const Value t166230[] = {TX(13), TX(9)}; invoke(t166229, NM(1128), SITE(103912), t166230, uint32_t(2)); }); })}; invoke(t166226, NM(1129), SITE(103913), t166227, uint32_t(2)); }); }); Value d_71027 = ({ const Value t166231 = S44_71025; ({ const Value t166232[] = {kind3_71023, m3_71026, ({ Obj* t166233 = object(1); copyInto(t166233, ({ const Value t166236 = get(o_71024, NM(178), SITE(103914)); !truthy(t166236) ? t166236 : made(SHAPE(578), {({ const Value t166234 = S44_71025; ({ const Value t166235[] = {get(o_71024, NM(178), SITE(103915))}; invoke(t166234, NM(1128), SITE(103916), t166235, uint32_t(1)); }); })}); })); Value{t166233}; })}; invoke(t166231, NM(1130), SITE(103917), t166232, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166237 = m3_71026; ({ const Value t166238[] = {get(S44_71025, NM(7), SITE(103918)), get(S44_71025, NM(493), SITE(103919)), made(SHAPE(270), {({ const Value t166239 = get(o_71024, NM(296), SITE(103920)); truthy(t166239) ? t166239 : Value(1.0); })})}; invoke(t166237, NM(1127), SITE(103921), t166238, uint32_t(3)); }); })});
(void)({ const Value t166240 = TX(499); set(m3_71026, NM(361), t166240, SITE(103922)); t166240; });
(void)(co_await Each{({ const Value t166241[] = {S44_71025, d_71027, Value(2.0)}; call(G.sniff_7501, undefined, t166241, uint32_t(3)); })});
if (truthy(get(o_71024, NM(1113), SITE(103923)))) {
(void)({ const Value t166242 = S44_71025; ({ const Value t166243[] = {({ const Value t166244 = S44_71025; ({ const Value t166245[] = {get(o_71024, NM(1113), SITE(103924))}; invoke(t166244, NM(1128), SITE(103925), t166245, uint32_t(1)); }); }), Value((-20.0)), d_71027}; invoke(t166242, NM(1113), SITE(103926), t166243, uint32_t(3)); }); });
}
if (truthy(get(o_71024, NM(990), SITE(103927)))) {
{
(void)({ const bool t166246 = true; set(d_71027, NM(1132), Value(t166246), SITE(103928)); t166246; });
(void)({ const double t166247 = 1.0; set(d_71027, NM(990), Value(t166247), SITE(103929)); t166247; });
(void)(co_await Each{({ const Value t166248 = S44_71025; ({ const Value t166249[] = {({ const Value t166250 = S44_71025; ({ const Value t166251[] = {Value(5.0), Value(10.0)}; invoke(t166250, NM(126), SITE(103930), t166251, uint32_t(2)); }); })}; invoke(t166248, NM(1069), SITE(103931), t166249, uint32_t(1)); }); })});
(void)({ const double t166252 = 0.0; set(d_71027, NM(990), Value(t166252), SITE(103932)); t166252; });
}
}
if (truthy(({ const Value t166253 = S44_71025; ({ const Value t166254[] = {Value(0.6)}; invoke(t166253, NM(124), SITE(103933), t166254, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166255[] = {S44_71025, d_71027}; call(G.pee_7502, undefined, t166255, uint32_t(2)); })});
}
if (truthy(({ const Value t166256 = S44_71025; ({ const Value t166257[] = {Value(0.35)}; invoke(t166256, NM(124), SITE(103934), t166257, uint32_t(1)); }); }))) {
{
Value p_71028 = (co_await Each{({ const Value t166258[] = {S44_71025, d_71027, Value(0.6)}; call(G.poo_7503, undefined, t166258, uint32_t(3)); })});
(void)({ const Value t166259 = TX(500); set(m3_71026, NM(361), t166259, SITE(103935)); t166259; });
(void)(co_await Each{({ const Value t166260[] = {S44_71025, m3_71026, p_71028}; call(G.pickup_7504, undefined, t166260, uint32_t(3)); })});
}
}
(void)({ const bool t166261 = false; set(d_71027, NM(1132), Value(t166261), SITE(103936)); t166261; });
(void)({ const Value t166262 = TX(500); set(m3_71026, NM(361), t166262, SITE(103937)); t166262; });
if (truthy(({ const Value t166263 = S44_71025; ({ const Value t166264[] = {Value(0.5)}; invoke(t166263, NM(124), SITE(103938), t166264, uint32_t(1)); }); }))) {
{
Value k_71029 = ({ const Value t166265 = S44_71025; ({ const Value t166266[] = {({ const Value t166267 = S44_71025; ({ const Value t166268[] = {TX(1399), TX(1168), TX(1165)}; invoke(t166267, NM(1128), SITE(103939), t166268, uint32_t(3)); }); })}; invoke(t166265, NM(1129), SITE(103940), t166266, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166269 = k_71029; ({ const Value t166270[] = {add(get(S44_71025, NM(7), SITE(103941)), Value(1.3)), get(S44_71025, NM(493), SITE(103942))}; invoke(t166269, NM(1127), SITE(103943), t166270, uint32_t(2)); }); })});
(void)({ const double t166271 = (-1.0); set(k_71029, NM(370), Value(t166271), SITE(103944)); t166271; });
(void)(co_await Each{({ const Value t166272 = S44_71025; ({ const Value t166273[] = {({ const Value t166274 = k_71029; ({ const Value t166275[] = {TX(925), Value(2.0)}; invoke(t166274, NM(1131), SITE(103945), t166275, uint32_t(2)); }); }), ({ const Value t166276 = m3_71026; ({ const Value t166277[] = {TX(1209), Value(2.0)}; invoke(t166276, NM(1131), SITE(103946), t166277, uint32_t(2)); }); })}; invoke(t166272, NM(292), SITE(103947), t166273, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166278 = k_71029; ({ const Value t166279[] = {TX(1235), Value(5.0)}; invoke(t166278, NM(1131), SITE(103948), t166279, uint32_t(2)); }); })});
if (truthy(({ const Value t166280 = S44_71025; ({ const Value t166281[] = {Value(0.4)}; invoke(t166280, NM(124), SITE(103949), t166281, uint32_t(1)); }); }))) {
(void)({ const Value t166282 = S44_71025; ({ const Value t166283[] = {TX(1412), Value((-20.0)), k_71029}; invoke(t166282, NM(1113), SITE(103950), t166283, uint32_t(3)); }); });
}
(void)({ const Value t166284 = S44_71025; ({ const Value t166285[] = {({ const Value t166286 = k_71029; invoke(t166286, NM(143), SITE(103951), nullptr, uint32_t(0)); })}; invoke(t166284, NM(453), SITE(103952), t166285, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t166287 = m3_71026; ({ const Value t166288[] = {Value((equal(get(m3_71026, NM(123), SITE(103953)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(270), {({ const Value t166289 = get(o_71024, NM(296), SITE(103954)); truthy(t166289) ? t166289 : Value(1.0); })})}; invoke(t166287, NM(143), SITE(103955), t166288, uint32_t(2)); }); })});
co_return undefined;
}
Value w11326(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11326(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63762
Value w11330(const Call& c) { (void)c;   const Value S44_71033 = c.fn->held_()[0]; const Value X_71038 = c.fn->held_()[1];  Value a2_71042 = c[0]; Value i_71043 = c[1]; 
return ({ const Value t166370 = a2_71042; ({ const Value t166371[] = {({ Value t166372 = get(S44_71033, NM(7), SITE(104003)); add(t166372, element(X_71038, i_71043)); }), ({ Value t166373 = get(S44_71033, NM(493), SITE(104004)); add(t166373, Value((less(i_71043, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t166370, NM(1127), SITE(104005), t166371, uint32_t(2)); }); });
}
// function 68219
Value w11403(const Call& c) { (void)c;   const Value p_71246 = c.fn->held_()[0];  Value a2_71247 = c[0]; 
return ({ const Value t167583 = a2_71247; ({ const Value t167584[] = {p_71246, Value(3.3), made(SHAPE(272), {Value(1.0)})}; invoke(t167583, NM(1131), SITE(104889), t167584, uint32_t(3)); }); });
}
// go 69429
static Sleeper g11474(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_71445 = c[0]; Value z_71446 = c[1]; Value t168715 = c[2]; if (t168715.undef()) t168715 = Value(object()); Value o_71447 = t168715; 
if (({ Value t168716 = z_71446; equal(t168716, ({ 0.0; undefined; })); })) {
{
(void)(z_71446 = get(self, NM(493), SITE(105687)));
if (truthy(({ const Value t168718 = get(self, NM(664), SITE(105688)); !truthy(t168718) ? t168718 : Value(({ Value t168717 = get(o_71447, NM(664), SITE(105689)); equal(t168717, ({ 0.0; undefined; })); })); }))) {
(void)(o_71447 = ({ Obj* t168719 = object(2); copyInto(t168719, o_71447); t168719->put(NM(664), Value(true)); Value{t168719}; }));
}
}
}
double v_71448 = ({ Value t168723 = ({ const Value t168721 = get(o_71447, NM(1110), SITE(105690)); truthy(t168721) ? t168721 : (truthy(get(o_71447, NM(617), SITE(105692))) ? Value(3.6) : ({ const Value t168720 = get(self, NM(1154), SITE(105691)); truthy(t168720) ? t168720 : Value(1.25); })); }); (num(t168723) * (truthy(({ const Value t168722 = get(self, NM(152), SITE(105693)); !truthy(t168722) ? t168722 : Value(less(get(self, NM(152), SITE(105694)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_71447, NM(400), SITE(105695)))) {
(void)({ const bool t168724 = true; set(self, NM(400), Value(t168724), SITE(105696)); t168724; });
}
Value mine7_71449 = ({ const Value t168725 = Value(object()); set(self, NM(2993), t168725, SITE(105697)); t168725; });
(void)({ const Value t168726 = listed({x_71445, z_71446}); set(self, NM(792), t168726, SITE(105698)); t168726; });
Value L5_71450 = get(get(self, NM(846), SITE(105699)), NM(1083), SITE(105700));
if (((({ Value t168727 = get(self, NM(474), SITE(105701)); equal(t168727, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(664), SITE(105702)))) && !truthy(get(self, NM(1143), SITE(105703))))) {
{
if ((({ Value t168728 = get(self, NM(7), SITE(105704)); less(t168728, Value((num(element(get(L5_71450, NM(603), SITE(105705)), 0.0)) - 0.5)), 0); }) || ({ Value t168729 = get(self, NM(7), SITE(105706)); less(t168729, add(element(get(L5_71450, NM(603), SITE(105707)), 1.0), Value(0.5)), 1); }))) {
{ double n3_71453 = 0.0;
for (; truthy(({ const bool t168735 = (n3_71453 < 12.0); !t168735 ? Value(t168735) : ({ const Value t168734 = ({ const Value t168731 = get(get(self, NM(846), SITE(105708)), NM(117), SITE(105709)); ({ const Value t168732[] = {Value(function(w11475, "", 1, {self}, 2))}; invoke(t168731, NM(73), SITE(105710), t168732, uint32_t(1)); }); }); truthy(t168734) ? t168734 : ({ const Value t168733[] = {L5_71450, self, get(self, NM(7), SITE(105711)), get(self, NM(493), SITE(105712)), made(SHAPE(1771), {Value(false)})}; call(G.touch_7520, undefined, t168733, uint32_t(5)); }); }); })); (n3_71453 = (n3_71453 + 1.0))) {
(void)({ const Value t168736 = self; const Value t168738 = get(t168736, NM(7), SITE(105713)); const Value t168739 = add(t168738, Value(((({ Value t168740 = get(self, NM(7), SITE(105714)); less(t168740, element(get(L5_71450, NM(603), SITE(105715)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t168736, NM(7), t168739, SITE(105716)); t168739; });
} }
}
}
}
Value W9_71451 = ({ const Value t168741 = L5_71450; ({ const Value t168742[] = {get(self, NM(7), SITE(105717)), get(self, NM(493), SITE(105718)), x_71445, z_71446, self, get(o_71447, NM(664), SITE(105719))}; invoke(t168741, NM(474), SITE(105720), t168742, uint32_t(6)); }); }); double last4_71452 = (num(lengthOf(W9_71451, SITE(105721))) - 1.0);
{ double n3_71455 = 0.0;
for (; (n3_71455 <= last4_71452); (n3_71455 = (n3_71455 + 1.0))) {
{
const Value t168744 = listOf(element(W9_71451, n3_71455)); Value X_71456 = element(t168744, 0.0); Value Y_71457 = element(t168744, 1.0); Value into2_71458 = element(t168744, 2.0); bool seen4_71459 = false; Value best2_71460 = Value(1000000000.0); Value slow5_71461 = Value(0.0); double free4_71462 = 0.0; double tries_71463 = 0.0;
if (truthy(({ const bool t168746 = ({ bool t168745 = !!truthy(into2_71458); !(t168745 == !!truthy(get(self, NM(664), SITE(105722)))); }); !t168746 ? Value(t168746) : get(get(self, NM(1083), SITE(105723)), NM(1126), SITE(105724)); }))) {
{
(void)(co_await Each{({ const Value t168747 = self; ({ const Value t168748[] = {Value(!!truthy(into2_71458))}; invoke(t168747, NM(2018), SITE(105725), t168748, uint32_t(1)); }); })});
if (!equal(get(self, NM(2993), SITE(105726)), mine7_71449)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2993), SITE(105727)), mine7_71449)) {
co_return undefined;
}
double dx_71464 = ({ Value t168750 = X_71456; (num(t168750) - num(get(self, NM(7), SITE(105728)))); }); double dz_71465 = ({ Value t168751 = Y_71457; (num(t168751) - num(get(self, NM(493), SITE(105729)))); }); Value d_71466 = ({ const Value t168752[] = {Value(dx_71464), Value(dz_71465)}; call(G.hypot5_2191, undefined, t168752, uint32_t(2)); });
if ((((((((n3_71455 == last4_71452) && !truthy(into2_71458)) && !truthy(get(self, NM(664), SITE(105730)))) && !seen4_71459) && less(d_71466, Value(1.6), 0)) && !truthy(get(o_71447, NM(3132), SITE(105731)))) && !equal(get(self, NM(83), SITE(105732)), TX(1083)))) {
{
(void)(seen4_71459 = true);
(void)({ const Value t168753 = ({ Value t168755 = X_71456; f1905(L5_71450, self, t168755, Y_71457, undefined); }); const Value t168754 = listOf(t168753); X_71456 = element(t168754, 0.0); Y_71457 = element(t168754, 1.0); t168753; });
continue;
}
}
if (less(d_71466, Value((((((n3_71455 < last4_71452) && !truthy(into2_71458)) && !truthy(get(self, NM(664), SITE(105733)))) && !truthy(element(element(W9_71451, (n3_71455 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t168756 = !!truthy(into2_71458); set(self, NM(664), Value(t168756), SITE(105734)); t168756; });
break;
}
}
Value dt_71467 = (co_await Rest{undefined}); Value q2_71468 = ({ const Value t168757[] = {d_71466, Value((v_71448 * num(dt_71467)))}; call(G.min9_2188, undefined, t168757, uint32_t(2)); });
if (less(get(self, NM(2958), SITE(105735)), Value(0.0), 1)) {
{
(void)({ const Value t168758 = self; const Value t168760 = get(t168758, NM(2958), SITE(105736)); const double t168761 = (num(t168760) - num(dt_71467)); set(t168758, NM(2958), Value(t168761), SITE(105737)); t168761; });
continue;
}
}
Value ux_71469 = Value((dx_71464 / num(d_71466))); Value uz_71470 = Value((dz_71465 / num(d_71466)));
if ((!truthy(get(self, NM(664), SITE(105738))) && !truthy(into2_71458))) {
{
if (less(d_71466, Value((num(best2_71460) - 0.25)), 0)) {
{
(void)(best2_71460 = d_71466);
(void)(slow5_71461 = Value(0.0));
}
} else {
(void)(slow5_71461 = add(slow5_71461, dt_71467));
}
if (less(slow5_71461, Value(11.0), 1)) {
{
(void)(free4_71462 = 1.6);
(void)(slow5_71461 = Value(0.0));
(tries_71463 = (tries_71463 + 1.0));
}
}
(void)(free4_71462 = ({ double t168762 = free4_71462; (t168762 - (num(dt_71467) * v_71448)); }));
Value to2_71471 = (truthy(get(L5_71450, NM(687), SITE(105739))) ? listed({ux_71469, uz_71470}) : ((free4_71462 > 0.0) ? ({ const Value t168765 = ({ const bool t168764 = (tries_71463 < 3.0); !t168764 ? Value(t168764) : ({ const Value t168763[] = {L5_71450, self, X_71456, Y_71457, made(SHAPE(119), {Value(v_71448)}), made(SHAPE(1772), {Value(true)})}; call(G.ahead_7522, undefined, t168763, uint32_t(6)); }); }); truthy(t168765) ? t168765 : listed({ux_71469, uz_71470}); }) : ({ const Value t168766[] = {L5_71450, self, X_71456, Y_71457, made(SHAPE(119), {Value(v_71448)}), made(SHAPE(1773), {Value((less(slow5_71461, Value(9.0), 1) ? 0.3 : (less(slow5_71461, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_7522, undefined, t168766, uint32_t(6)); })));
if (!truthy(to2_71471)) {
{
(void)({ const Value t168767 = self; invoke(t168767, NM(780), SITE(105740), nullptr, uint32_t(0)); });
(void)({ const Value t168768 = null; set(self, NM(1190), t168768, SITE(105741)); t168768; });
continue;
}
}
(void)({ const Value t168769 = to2_71471; const Value t168770 = listOf(t168769); ux_71469 = element(t168770, 0.0); uz_71470 = element(t168770, 1.0); t168769; });
Value nx_71472 = ({ Value t168772 = get(self, NM(7), SITE(105742)); add(t168772, Value(({ Value t168771 = ux_71469; (num(t168771) * num(add(q2_71468, Value(0.15)))); }))); }); Value nz_71473 = ({ Value t168774 = get(self, NM(493), SITE(105743)); add(t168774, Value(({ Value t168773 = uz_71470; (num(t168773) * num(add(q2_71468, Value(0.15)))); }))); }); Value g_71474 = ({ const Value t168784 = ({ const Value t168775 = L5_71450; ({ const Value t168776[] = {nx_71472, nz_71473, get(self, NM(7), SITE(105744)), get(self, NM(493), SITE(105745))}; invoke(t168775, NM(1147), SITE(105746), t168776, uint32_t(4)); }); }); truthy(t168784) ? t168784 : ({ const bool t168783 = (!truthy(({ const Value t168777 = L5_71450; ({ const Value t168778[] = {x_71445, z_71446}; invoke(t168777, NM(1188), SITE(105747), t168778, uint32_t(2)); }); })) && !truthy(({ const Value t168779 = L5_71450; ({ const Value t168780[] = {get(self, NM(7), SITE(105748)), get(self, NM(493), SITE(105749))}; invoke(t168779, NM(1188), SITE(105750), t168780, uint32_t(2)); }); }))); !t168783 ? Value(t168783) : ({ const Value t168781 = L5_71450; ({ const Value t168782[] = {nx_71472, nz_71473}; invoke(t168781, NM(1188), SITE(105751), t168782, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t168790 = g_71474; !truthy(t168790) ? t168790 : Value(({ Value t168789 = ({ const Value t168786 = add(({ const Value t168785 = get(self, NM(1567), SITE(105752)); truthy(t168785) ? t168785 : Value(0.0); }), dt_71467); set(self, NM(1567), t168786, SITE(105753)); t168786; }); less(t168789, Value((truthy(({ const Value t168788 = get(g_71474, NM(85), SITE(105754)); !truthy(t168788) ? t168788 : ({ const Value t168787 = get(g_71474, NM(1135), SITE(105755)); truthy(t168787) ? t168787 : Value(less(get(g_71474, NM(174), SITE(105756)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t168791 = self; invoke(t168791, NM(780), SITE(105757), nullptr, uint32_t(0)); });
(void)(slow5_71461 = Value(0.0));
if (truthy(({ const bool t168796 = less(get(g_71474, NM(296), SITE(105758)), Value(0.1), 1); t168796 ? Value(t168796) : ({ const Value t168795 = ({ const Value t168793 = get(g_71474, NM(85), SITE(105759)); !truthy(t168793) ? t168793 : ({ const Value t168792 = get(g_71474, NM(1135), SITE(105760)); truthy(t168792) ? t168792 : Value(less(get(g_71474, NM(174), SITE(105761)), Value(0.0), 0)); }); }); !truthy(t168795) ? t168795 : Value(less(({ const Value t168794 = get(self, NM(1756), SITE(105762)); truthy(t168794) ? t168794 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t168798 = add(({ const Value t168797 = get(self, NM(1756), SITE(105763)); truthy(t168797) ? t168797 : Value(0.0); }), Value(1.0)); set(self, NM(1756), t168798, SITE(105764)); t168798; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t168799 = self; ({ const Value t168800[] = {x_71445, z_71446, o_71447}; invoke(t168799, NM(1127), SITE(105765), t168800, uint32_t(3)); }); })});
(void)({ const double t168801 = 0.0; set(self, NM(1756), Value(t168801), SITE(105766)); t168801; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t168805 = ({ const Value t168802[] = {Value(0.0), Value(({ Value t168804 = ({ const Value t168803 = get(self, NM(1567), SITE(105767)); truthy(t168803) ? t168803 : Value(0.0); }); (num(t168804) - (num(dt_71467) * 0.5)); }))}; call(G.max9_2189, undefined, t168802, uint32_t(2)); }); set(self, NM(1567), t168805, SITE(105768)); t168805; });
(void)({ const Value t168806 = self; const Value t168808 = get(t168806, NM(7), SITE(105769)); const Value t168809 = add(t168808, Value((num(ux_71469) * num(q2_71468)))); set(t168806, NM(7), t168809, SITE(105770)); t168809; });
(void)({ const Value t168810 = self; const Value t168812 = get(t168810, NM(493), SITE(105771)); const Value t168813 = add(t168812, Value((num(uz_71470) * num(q2_71468)))); set(t168810, NM(493), t168813, SITE(105772)); t168813; });
if ((less(({ const Value t168814[] = {ux_71469}; call(G.abs8_2190, undefined, t168814, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t168815[] = {Value(dx_71464)}; call(G.abs8_2190, undefined, t168815, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t168816 = (less(ux_71469, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t168816), SITE(105773)); t168816; });
}
(void)({ const Value t168817 = listed({Value((num(ux_71469) * v_71448)), Value((num(uz_71470) * v_71448))}); set(self, NM(1190), t168817, SITE(105774)); t168817; });
(void)({ const Value t168818 = self; ({ const Value t168819[] = {q2_71468, Value(v_71448)}; invoke(t168818, NM(1877), SITE(105775), t168819, uint32_t(2)); }); });
if (truthy(({ Value t168821; t168821 = ({ const Value t168822 = o_71447; const Value t168823 = get(t168822, NM(1150), SITE(105776)); if (t168823.none()) goto L168820; call(t168823, t168822, nullptr, uint32_t(0)); }); L168820: t168821; }))) {
{
(void)({ const Value t168824 = self; invoke(t168824, NM(780), SITE(105777), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t168825 = self; invoke(t168825, NM(780), SITE(105778), nullptr, uint32_t(0)); });
(void)({ const bool t168826 = false; set(self, NM(400), Value(t168826), SITE(105779)); t168826; });
co_return undefined;
}
Value w11474(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11474(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pick 70270
Value w11577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_71782 = c[0]; Value only2_71783 = c[1]; 
Value H7_71784 = get(self, NM(2116), SITE(106829)); Value all6_71785 = ({ const Value t169942 = G.PLAYS_2149; ({ const Value t169943[] = {Value(function(w11578, "", 1, {r4_71782, only2_71783, self}, 2))}; invoke(t169942, NM(70), SITE(106830), t169943, uint32_t(1)); }); }); Value known5_71786 = ({ const Value t169944 = all6_71785; ({ const Value t169945[] = {Value(function(w11580, "", 1, {H7_71784}, 2))}; invoke(t169944, NM(70), SITE(106831), t169945, uint32_t(1)); }); }); Value base11_71787 = (truthy(lengthOf(known5_71786, SITE(106833))) ? ({ Arr* t169946 = array(1); spread(t169946, ({ const Value t169947 = known5_71786; ({ const Value t169948[] = {Value(function(w11581, "", 1, {H7_71784}, 2))}; invoke(t169947, NM(16), SITE(106832), t169948, uint32_t(1)); }); })); const Value t169946r = call(G.min9_2188, undefined, t169946->a, uint32_t(t169946->n)); keep(t169946); t169946r; }) : Value(0.0)); Value L5_71788 = ({ const Value t169951 = ({ const Value t169949 = all6_71785; ({ const Value t169950[] = {Value(function(w11582, "", 1, {H7_71784, base11_71787}, 2))}; invoke(t169949, NM(16), SITE(106834), t169950, uint32_t(1)); }); }); ({ const Value t169952[] = {Value(function(w11583, "", 2, {}, 2))}; invoke(t169951, NM(78), SITE(106835), t169952, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_71788, SITE(106836)))) {
return null;
}
Value few2_71789 = ({ const Value t169953 = L5_71788; ({ const Value t169954[] = {Value(function(w11584, "", 1, {L5_71788}, 2))}; invoke(t169953, NM(70), SITE(106837), t169954, uint32_t(1)); }); }); Value late3_71790 = ({ const Value t169955[] = {({ const Value t169961 = ({ const Value t169959 = ({ const Value t169957 = ({ Arr* t169956 = array(1); spread(t169956, L5_71788); Value{t169956}; }); ({ const Value t169958[] = {Value(function(w11585, "", 1, {}, 2))}; invoke(t169957, NM(70), SITE(106838), t169958, uint32_t(1)); }); }); ({ const Value t169960[] = {Value(function(w11586, "", 2, {}, 2))}; invoke(t169959, NM(78), SITE(106839), t169960, uint32_t(1)); }); }); ({ const Value t169962[] = {Value(0.0), Value(double(i32((num(lengthOf(L5_71788, SITE(106840))) * 0.55)) | i32(0.0)))}; invoke(t169961, NM(74), SITE(106841), t169962, uint32_t(2)); }); })}; construct(global(NM(306), SITE(106842)), t169955, uint32_t(1)); }); Value F6_71791 = ({ const Value t169963 = few2_71789; ({ const Value t169964[] = {Value(function(w11587, "", 1, {late3_71790}, 2))}; invoke(t169963, NM(70), SITE(106843), t169964, uint32_t(1)); }); }); Value from4_71792 = (truthy(lengthOf(F6_71791, SITE(106844))) ? F6_71791 : few2_71789);
Value like_71793 = Value(function(w11588, "like", 1, {self}, 2));
if (!truthy(only2_71783)) {
(void)({ const Value t169965 = from4_71792; ({ const Value t169966[] = {Value(function(w11589, "", 2, {like_71793}, 2))}; invoke(t169965, NM(78), SITE(106845), t169966, uint32_t(1)); }); });
}
{ double n3_71811 = 0.0;
for (; truthy(({ const bool t169968 = (n3_71811 < 6.0); !t169968 ? Value(t169968) : lengthOf(from4_71792, SITE(106846)); })); (n3_71811 = (n3_71811 + 1.0))) {
{
const Value t169974 = listOf(({ const Value t169969 = from4_71792; ({ const Value t169970[] = {Value(double(i32(({ Value t169973 = (truthy(only2_71783) ? ({ const Value t169971 = self; invoke(t169971, NM(1383), SITE(106847), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t169972 = self; invoke(t169972, NM(1383), SITE(106848), nullptr, uint32_t(0)); })), 1.7))); (num(t169973) * num(lengthOf(from4_71792, SITE(106849)))); })) | i32(0.0))), Value(1.0)}; invoke(t169969, NM(526), SITE(106850), t169970, uint32_t(2)); }); })); Value q2_71812 = element(t169974, 0.0); Value spot7_71813 = ({ const Value t169975 = self; ({ const Value t169976[] = {get(q2_71812, NM(124), SITE(106851))}; invoke(t169975, NM(1044), SITE(106852), t169976, uint32_t(1)); }); });
if (!truthy(spot7_71813)) {
continue;
}
(void)({ Value t169980 = get(get(q2_71812, NM(124), SITE(106856)), NM(80), SITE(106857)); ({ const Value t169979 = listed({add(element(get(q2_71812, NM(140), SITE(106853)), 0.0), Value(1.0)), ({ const Value t169978 = add(({ const Value t169977 = get(H7_71784, NM(81), SITE(106854)); truthy(t169977) ? t169977 : Value(0.0); }), Value(1.0)); set(H7_71784, NM(81), t169978, SITE(106855)); t169978; })}); put(H7_71784, t169980, t169979); t169979; }); });
(void)({ Value t169982; t169982 = ({ const Value t169983 = self; const Value t169984 = get(t169983, NM(3150), SITE(106858)); if (t169984.none()) goto L169981; ({ const Value t169985[] = {H7_71784}; call(t169984, t169983, t169985, uint32_t(1)); }); }); L169981: t169982; });
return ({ Obj* t169986 = object(2); copyInto(t169986, get(q2_71812, NM(124), SITE(106859))); t169986->put(NM(1044), spot7_71813); Value{t169986}; });
}
} }
return null;
}
// block 70353
Value w11601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71869 = c[0]; Value z_71870 = c[1]; Value x02_71871 = c[2]; Value z0_71872 = c[3]; 
if (truthy(({ const Value t170132 = ({ const Value t170129 = get(self, NM(374), SITE(107025)); !truthy(t170129) ? t170129 : ({ const Value t170127 = self; ({ const Value t170128[] = {x_71869, z_71870}; invoke(t170127, NM(3145), SITE(107026), t170128, uint32_t(2)); }); }); }); !truthy(t170132) ? t170132 : Value(!truthy(({ const Value t170130 = self; ({ const Value t170131[] = {x02_71871, z0_71872}; invoke(t170130, NM(3145), SITE(107027), t170131, uint32_t(2)); }); }))); }))) {
return made(SHAPE(119), {({ const Value t170133[] = {get(self, NM(374), SITE(107028))}; call(G.abs8_2190, undefined, t170133, uint32_t(1)); })});
}
Value P15_71873 = get(get(self, NM(1136), SITE(107029)), NM(103), SITE(107030));
for (Walk t170134(get(get(self, NM(1516), SITE(107031)), NM(117), SITE(107032))); t170134.next();) { Value g_71878 = t170134.now();
{
Value l_71879 = ({ const Value t170141 = ({ Value t170136; t170136 = ({ const Value t170137 = get(g_71878, NM(639), SITE(107033)); if (t170137.none()) goto L170135; get(t170137, NM(117), SITE(107034)); }); L170135: t170136; }); truthy(t170141) ? t170141 : ({ Value t170139; t170139 = ({ const Value t170140 = get(g_71878, NM(1513), SITE(107035)); if (t170140.none()) goto L170138; get(t170140, NM(117), SITE(107036)); }); L170138: t170139; }); });
if (truthy(l_71879)) {
{

if (truthy(({ const Value t170142 = f11603(x_71869, z_71870, l_71879, P15_71873); !truthy(t170142) ? t170142 : Value(!truthy(f11603(x02_71871, z0_71872, l_71879, P15_71873))); }))) {
return g_71878;
}
}
}
}
}
for (Walk t170143(get(get(self, NM(1516), SITE(107037)), NM(117), SITE(107038))); t170143.next();) { Value g_71886 = t170143.now();
{
Value b_71887 = get(g_71886, NM(476), SITE(107039));
if ((!truthy(b_71887) || (less(({ const Value t170144[] = {get(g_71886, NM(296), SITE(107040))}; call(G.abs8_2190, undefined, t170144, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_71886, NM(847), SITE(107041)))))) {
continue;
}
Value n3_71889 = f11605(x_71869, z_71870, P15_71873, b_71887);
if ((less(n3_71889, Value(0.3), 0) && less(n3_71889, Value((num(f11605(x02_71871, z0_71872, P15_71873, b_71887)) - 0.0001)), 0))) {
return g_71886;
}
}
}
for (Walk t170145(get(get(self, NM(1516), SITE(107042)), NM(117), SITE(107043))); t170145.next();) { Value g_71894 = t170145.now();
if (truthy(({ const Value t170156 = f11602(g_71894, x_71869, z_71870, P15_71873); !truthy(t170156) ? t170156 : ({ const bool t170155 = !truthy(f11602(g_71894, x02_71871, z0_71872, P15_71873)); t170155 ? Value(t170155) : ({ const Value t170154 = ({ const Value t170146 = get(g_71894, NM(1135), SITE(107044)); truthy(t170146) ? t170146 : Value(less(get(g_71894, NM(174), SITE(107045)), Value(0.0), 0)); }); !truthy(t170154) ? t170154 : Value(({ Value t170153 = ({ const Value t170147[] = {Value(({ Value t170148 = add(x_71869, P15_71873); (num(t170148) - num(get(g_71894, NM(103), SITE(107046)))); })), Value((({ double t170149 = (30.0 - num(z_71870)); (t170149 - num(get(g_71894, NM(442), SITE(107047)))); }) * 2.0))}; call(G.hypot5_2191, undefined, t170147, uint32_t(2)); }); less(t170153, ({ const Value t170150[] = {Value(({ Value t170151 = add(x02_71871, P15_71873); (num(t170151) - num(get(g_71894, NM(103), SITE(107048)))); })), Value((({ double t170152 = (30.0 - num(z0_71872)); (t170152 - num(get(g_71894, NM(442), SITE(107049)))); }) * 2.0))}; call(G.hypot5_2191, undefined, t170150, uint32_t(2)); }), 0); })); }); }); }))) {
return g_71894;
}
}
return null;
}
// stone 70595
Value w11647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72027 = c[0]; Value a2_72028 = c[1]; Value x_72029 = c[2]; Value y_72030 = c[3]; Value m3_72031 = c[4]; Value t_72032 = c[5]; Value line10_72033 = c[6]; 
Value P15_72034 = ({ const Value t170479[] = {K2_72027, a2_72028, x_72029, y_72030, m3_72031, line10_72033}; call(G.pen2_2212, undefined, t170479, uint32_t(6)); }); Value k_72035 = ({ const Value t170480 = get(a2_72028, NM(111), SITE(107289)); truthy(t170480) ? t170480 : Value(1.0); });
if (truthy(get(a2_72028, NM(66), SITE(107290)))) {
{
Value g_72036 = ({ const Value t170481 = get(K2_72027, NM(186), SITE(107291)); ({ const Value t170482[] = {x_72029, Value((num(y_72030) - (0.08 * num(m3_72031)))), Value(0.0), x_72029, Value((num(y_72030) - (0.08 * num(m3_72031)))), Value((0.9 * num(m3_72031)))}; invoke(t170481, NM(44), SITE(107292), t170482, uint32_t(6)); }); });
(void)({ const Value t170483 = g_72036; ({ const Value t170484[] = {Value(0.0), TX(11963)}; invoke(t170483, NM(45), SITE(107293), t170484, uint32_t(2)); }); });
(void)({ const Value t170485 = g_72036; ({ const Value t170486[] = {Value(1.0), TX(11964)}; invoke(t170485, NM(45), SITE(107294), t170486, uint32_t(2)); }); });
(void)({ const Value t170487 = g_72036; set(get(K2_72027, NM(186), SITE(107295)), NM(27), t170487, SITE(107296)); t170487; });
(void)({ const Value t170488 = get(K2_72027, NM(186), SITE(107297)); ({ const Value t170489[] = {Value((num(x_72029) - (0.9 * num(m3_72031)))), Value((num(y_72030) - num(m3_72031))), Value((1.8 * num(m3_72031))), Value((1.8 * num(m3_72031)))}; invoke(t170488, NM(46), SITE(107298), t170489, uint32_t(4)); }); });
}
}
(void)({ const Value t170490 = P15_72034; ({ const Value t170491[] = {listed({listed({Value(((-0.17) * num(k_72035))), Value(0.0)}), listed({Value(((-0.19) * num(k_72035))), Value(0.1)}), listed({Value(((-0.09) * num(k_72035))), Value(0.19)}), listed({Value((0.1 * num(k_72035))), Value(0.18)}), listed({Value((0.18 * num(k_72035))), Value(0.09)}), listed({Value((0.15 * num(k_72035))), Value(0.0)})}), (truthy(get(a2_72028, NM(66), SITE(107300))) ? TX(11965) : ({ const Value t170492[] = {({ const Value t170493 = get(a2_72028, NM(512), SITE(107299)); truthy(t170493) ? t170493 : TX(11966); })}; call(t_72032, undefined, t170492, uint32_t(1)); }))}; invoke(t170490, NM(581), SITE(107301), t170491, uint32_t(2)); }); });
return undefined;
}
// pram 70805
Value w11687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72360 = c[0]; Value a2_72361 = c[1]; Value x_72362 = c[2]; Value y_72363 = c[3]; Value m3_72364 = c[4]; Value t_72365 = c[5]; Value line10_72366 = c[6]; 
Value P15_72367 = ({ const Value t170864[] = {K2_72360, a2_72361, x_72362, y_72363, m3_72364, line10_72366}; call(G.pen2_2212, undefined, t170864, uint32_t(6)); });
(void)({ const Value t170865[] = {P15_72367, t_72365, Value((-0.26)), Value(0.13)}; call(G.wheel3_2213, undefined, t170865, uint32_t(4)); });
(void)({ const Value t170866[] = {P15_72367, t_72365, Value(0.26), Value(0.13)}; call(G.wheel3_2213, undefined, t170866, uint32_t(4)); });
(void)({ const Value t170867 = P15_72367; ({ const Value t170868[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t170869[] = {({ const Value t170870 = get(a2_72361, NM(512), SITE(107446)); truthy(t170870) ? t170870 : TX(11924); })}; call(t_72365, undefined, t170869, uint32_t(1)); })}; invoke(t170867, NM(581), SITE(107447), t170868, uint32_t(2)); }); });
(void)({ const Value t170871 = P15_72367; ({ const Value t170872[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t170873[] = {TX(520)}; call(t_72365, undefined, t170873, uint32_t(1)); }), Value(0.03)}; invoke(t170871, NM(49), SITE(107448), t170872, uint32_t(3)); }); });
(void)({ const Value t170874 = get(P15_72367, NM(186), SITE(107449)); invoke(t170874, NM(119), SITE(107450), nullptr, uint32_t(0)); });
(void)({ const Value t170875 = get(P15_72367, NM(186), SITE(107451)); ({ const Value t170876[] = {({ const Value t170877 = P15_72367; ({ const Value t170878[] = {Value(0.1)}; invoke(t170877, NM(477), SITE(107452), t170878, uint32_t(1)); }); }), ({ const Value t170879 = P15_72367; ({ const Value t170880[] = {Value(0.7)}; invoke(t170879, NM(560), SITE(107453), t170880, uint32_t(1)); }); }), Value((0.28 * num(m3_72364))), (less(get(a2_72361, NM(370), SITE(107454)), Value(0.0), 1) ? Value(((-num(G.PI8_2192)) / 2.0)) : G.PI8_2192), Value((less(get(a2_72361, NM(370), SITE(107455)), Value(0.0), 1) ? 0.0 : (num(G.PI8_2192) * 1.5)))}; invoke(t170875, NM(275), SITE(107456), t170876, uint32_t(5)); }); });
(void)({ const Value t170881 = get(P15_72367, NM(186), SITE(107457)); ({ const Value t170882[] = {({ const Value t170883 = P15_72367; ({ const Value t170884[] = {Value(0.1)}; invoke(t170883, NM(477), SITE(107458), t170884, uint32_t(1)); }); }), ({ const Value t170885 = P15_72367; ({ const Value t170886[] = {Value(0.7)}; invoke(t170885, NM(560), SITE(107459), t170886, uint32_t(1)); }); })}; invoke(t170881, NM(276), SITE(107460), t170882, uint32_t(2)); }); });
(void)({ Value t170890 = get(P15_72367, NM(186), SITE(107462)); ({ const Value t170889 = ({ const Value t170887[] = {({ const Value t170888 = get(a2_72361, NM(512), SITE(107461)); truthy(t170888) ? t170888 : TX(11924); })}; call(t_72365, undefined, t170887, uint32_t(1)); }); set(t170890, NM(27), t170889, SITE(107463)); t170889; }); });
(void)({ const Value t170891 = get(P15_72367, NM(186), SITE(107464)); invoke(t170891, NM(204), SITE(107465), nullptr, uint32_t(0)); });
return undefined;
}
// brick 72579
Value w11792(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_2466;
}
// formed 74124
Value w11937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73633 = c[0]; Value form2_73634 = c[1]; 
return (less(form2_73634, Value(G.FORMS3_2331), 0) ? ({ Obj* t173417 = object(2); copyInto(t173417, get(q2_73633, NM(124), SITE(108932))); t173417->put(NM(1050), Value((num(form2_73634) / G.FORMS3_2331))); Value{t173417}; }) : (less(form2_73634, Value(G.FORMS3_2331), 1) ? ({ Obj* t173418 = object(3); copyInto(t173418, get(q2_73633, NM(124), SITE(108933))); t173418->put(NM(1236), Value(1.9)); t173418->put(NM(456), Value(1.0)); Value{t173418}; }) : get(q2_73633, NM(124), SITE(108934))));
}
// blows 75186
Value w11983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73850 = c[0]; Value way4_73851 = c[1]; 
Value q2_73852 = get(self, NM(502), SITE(109868)); Value S44_73853 = get(self, NM(492), SITE(109869)); Value W9_73854 = get(self, NM(96), SITE(109870)); Value d_73855 = add(dt_73850, Value(({ double t174317 = (num(((std::fabs(num(way4_73851)) < 30.0) ? way4_73851 : Value(0.0))) * std::cos(num(get(self, NM(123), SITE(109871))))); (t174317 / num(get(self, NM(617), SITE(109872)))); })));
{ double i_73856 = 0.0;
for (; (i_73856 < 2.0); (i_73856 = (i_73856 + 1.0))) {
(void)({ double t174322 = i_73856; ({ const double t174321 = Jmod(num(({ Value t174320 = element(W9_73854, i_73856); add(t174320, Value((num(({ Value t174319 = G.GUSTS_2350; element(t174319, i_73856); })) * num(d_73855)))); })), (2.0 * M_PI)); put(W9_73854, Value(t174322), Value(t174321)); t174321; }); });
} }
(void)({ Value t174325 = get(self, NM(1535), SITE(109873)); ({ const double t174324 = (0.45 + (0.2 * num(({ const Value t174323[] = {S44_73853, Value(97.0), Value((num(q2_73852) / 41.0))}; call(G.noise_269, undefined, t174323, uint32_t(3)); })))); put(t174325, Value(0.0), Value(t174324)); t174324; }); });
(void)({ Value t174328 = get(self, NM(1535), SITE(109874)); ({ const double t174327 = (0.35 + (0.15 * num(({ const Value t174326[] = {S44_73853, Value(98.0), Value((num(q2_73852) / 27.0))}; call(G.noise_269, undefined, t174326, uint32_t(3)); })))); put(t174328, Value(1.0), Value(t174327)); t174327; }); });
(void)({ const double t174333 = ({ double t174332 = (0.62 * num(({ const Value t174329 = self; ({ const Value t174330[] = {Value(0.0)}; invoke(t174329, NM(3197), SITE(109875), t174330, uint32_t(1)); }); }))); (t174332 + (0.18 * num(({ const Value t174331[] = {S44_73853, Value(99.0), Value((num(q2_73852) / 0.85))}; call(G.noise_269, undefined, t174331, uint32_t(3)); })))); }); set(self, NM(127), Value(t174333), SITE(109876)); t174333; });
return undefined;
}
// function 76075
Value w12056(const Call& c) { (void)c;   const Value P15_74192 = c.fn->held_()[0]; const Value c2_74187 = c.fn->held_()[1]; const double side8_74205 = num(c.fn->held_()[2]); const Value fallen_74204 = c.fn->held_()[3]; const Value st6_74195 = c.fn->held_()[4]; const bool white2_74202 = truthy(c.fn->held_()[5]); const Value snow2_74203 = c.fn->held_()[6];   
(void)({ const Value t175586 = ({ const Value t175585[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_74192, undefined, t175585, uint32_t(1)); }); set(c2_74187, NM(27), t175586, SITE(110861)); t175586; });
(void)({ const Value t175587 = c2_74187; invoke(t175587, NM(35), SITE(110862), nullptr, uint32_t(0)); });
(void)({ const Value t175588 = c2_74187; ({ const Value t175589[] = {Value(({ double t175590 = (side8_74205 * num(fallen_74204)); (t175590 * (less(st6_74195, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t175588, NM(279), SITE(110863), t175589, uint32_t(1)); }); });
(void)({ const Value t175591 = c2_74187; invoke(t175591, NM(119), SITE(110864), nullptr, uint32_t(0)); });
(void)({ const Value t175592 = c2_74187; ({ const Value t175593[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t175592, NM(120), SITE(110865), t175593, uint32_t(4)); }); });
(void)({ const Value t175594 = c2_74187; ({ const Value t175595[] = {Value(0.0), Value(0.66)}; invoke(t175594, NM(326), SITE(110866), t175595, uint32_t(2)); }); });
(void)({ const Value t175596 = c2_74187; ({ const Value t175597[] = {Value(0.0), Value(0.0)}; invoke(t175596, NM(276), SITE(110867), t175597, uint32_t(2)); }); });
(void)({ const Value t175598 = c2_74187; ({ const Value t175599[] = {Value((-0.3)), Value(0.0)}; invoke(t175598, NM(326), SITE(110868), t175599, uint32_t(2)); }); });
(void)({ const Value t175600 = c2_74187; ({ const Value t175601[] = {Value(0.3), Value(0.0)}; invoke(t175600, NM(276), SITE(110869), t175601, uint32_t(2)); }); });
(void)({ const Value t175602 = c2_74187; invoke(t175602, NM(204), SITE(110870), nullptr, uint32_t(0)); });
(void)({ const Value t175603 = c2_74187; invoke(t175603, NM(291), SITE(110871), nullptr, uint32_t(0)); });
(void)({ const Value t175604 = c2_74187; invoke(t175604, NM(40), SITE(110872), nullptr, uint32_t(0)); });
if (white2_74202) {
{
(void)({ const Value t175605 = snow2_74203; set(c2_74187, NM(27), t175605, SITE(110873)); t175605; });
(void)({ const Value t175606 = c2_74187; invoke(t175606, NM(119), SITE(110874), nullptr, uint32_t(0)); });
(void)({ const Value t175607 = c2_74187; ({ const Value t175608[] = {Value((-0.55)), Value(0.73)}; invoke(t175607, NM(326), SITE(110875), t175608, uint32_t(2)); }); });
(void)({ const Value t175609 = c2_74187; ({ const Value t175610[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t175609, NM(327), SITE(110876), t175610, uint32_t(4)); }); });
(void)({ const Value t175611 = c2_74187; invoke(t175611, NM(204), SITE(110877), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ducks 76417
Value w12082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74353 = c[0]; Value q2_74354 = c[1]; 
if (less(({ const Value t176086[] = {get(get(self, NM(4), SITE(111289)), NM(492), SITE(111290)), Value(1350.0), Value(Jround(num(get(q2_74354, NM(103), SITE(111291)))))}; call(G.hash_268, undefined, t176086, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t176087 = K2_74353; needObject(t176087); Value c2_74355 = get(t176087, NM(186), SITE(111292)); Value time_74356 = get(t176087, NM(502), SITE(111293)); double z_74357 = 33.4; double m3_74358 = ({ Value t176088 = get(K2_74353, NM(116), SITE(111294)); (num(t176088) / num(add(Value(z_74357), get(K2_74353, NM(587), SITE(111295))))); }); double W9_74359 = ({ Value t176089 = get(q2_74354, NM(428), SITE(111296)); (num(t176089) - num(get(q2_74354, NM(123), SITE(111297)))); }); double A3_74360 = ({ Value t176092 = ({ const Value t176090[] = {Value(W9_74359), Value(14.0), Value(24.0)}; call(G.ease_267, undefined, t176090, uint32_t(3)); }); (num(t176092) * num(({ const Value t176091[] = {get(get(get(get(self, NM(4), SITE(111298)), NM(693), SITE(111299)), NM(640), SITE(111300)), NM(567), SITE(111301)), Value(3.0), Value(8.0)}; call(G.ease_267, undefined, t176091, uint32_t(3)); }))); });
if ((A3_74360 < 0.02)) {
return undefined;
}
Value was_74361 = get(c2_74355, NM(30), SITE(111302));
(void)({ const double t176093 = (num(was_74361) * A3_74360); set(c2_74355, NM(30), Value(t176093), SITE(111303)); t176093; });
double T6_74362 = (W9_74359 / 0.55); double u_74363 = Jmod(num(({ double t176095 = (num(time_74356) / T6_74362); add(Value(t176095), ({ const Value t176094[] = {Value(double(i32(num(get(q2_74354, NM(103), SITE(111304)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t176094, uint32_t(2)); })); })), 2.0); double dir_74364 = ((u_74363 < 1.0) ? 1.0 : (-1.0)); Value X_74365 = add(add(get(q2_74354, NM(123), SITE(111305)), Value(5.0)), Value(((W9_74359 - 10.0) * ((u_74363 < 1.0) ? u_74363 : (2.0 - u_74363)))));
(void)({ const Value t176096 = get(K2_74353, NM(190), SITE(111306)); set(c2_74355, NM(289), t176096, SITE(111307)); t176096; });
(void)({ const Value t176098 = ({ const Value t176097 = TX(225); set(c2_74355, NM(325), t176097, SITE(111308)); t176097; }); set(c2_74355, NM(303), t176098, SITE(111309)); t176098; });
{ double i_74366 = 0.0;
for (; (i_74366 < 6.0); (i_74366 = (i_74366 + 1.0))) {
{
double k_74367 = (truthy(i_74366) ? 0.5 : 1.0); Value x_74368 = ({ const Value t176100 = K2_74353; ({ const Value t176101[] = {Value((num(X_74365) - (dir_74364 * (truthy(i_74366) ? (0.7 + (i_74366 * 0.62)) : 0.0)))), Value(z_74357)}; invoke(t176100, NM(592), SITE(111310), t176101, uint32_t(2)); }); }); Value y_74369 = ({ Value t176105 = ({ const Value t176102 = K2_74353; ({ const Value t176103[] = {get(q2_74354, NM(13), SITE(111311)), Value(z_74357)}; invoke(t176102, NM(593), SITE(111312), t176103, uint32_t(2)); }); }); add(t176105, Value((0.5 * std::sin(({ double t176104 = (num(time_74356) * 2.4); (t176104 + i_74366); }))))); });
if ((less(x_74368, Value((num(get(get(K2_74353, NM(476), SITE(111313)), NM(7), SITE(111314))) - 10.0)), 0) || less(x_74368, add(get(K2_74353, NM(595), SITE(111315)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t176106 = c2_74355; invoke(t176106, NM(35), SITE(111316), nullptr, uint32_t(0)); });
(void)({ const Value t176107 = c2_74355; ({ const Value t176108[] = {x_74368, y_74369}; invoke(t176107, NM(187), SITE(111317), t176108, uint32_t(2)); }); });
(void)({ const Value t176109 = c2_74355; ({ const Value t176110[] = {Value((((dir_74364 * m3_74358) * k_74367) * 1.35)), Value((((-m3_74358) * k_74367) * 1.35))}; invoke(t176109, NM(188), SITE(111318), t176110, uint32_t(2)); }); });
(void)({ const double t176111 = ((0.7 / m3_74358) / k_74367); set(c2_74355, NM(290), Value(t176111), SITE(111319)); t176111; });
(void)({ const Value t176114 = ({ const Value t176112 = self; ({ const Value t176113[] = {K2_74353, Value(z_74357), (truthy(i_74366) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t176112, NM(193), SITE(111320), t176113, uint32_t(3)); }); }); set(c2_74355, NM(27), t176114, SITE(111321)); t176114; });
(void)({ const Value t176115 = c2_74355; invoke(t176115, NM(119), SITE(111322), nullptr, uint32_t(0)); });
(void)({ const Value t176116 = c2_74355; ({ const Value t176117[] = {Value((-0.32)), Value(0.16)}; invoke(t176116, NM(326), SITE(111323), t176117, uint32_t(2)); }); });
(void)({ const Value t176118 = c2_74355; ({ const Value t176119[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t176118, NM(327), SITE(111324), t176119, uint32_t(4)); }); });
(void)({ const Value t176120 = c2_74355; ({ const Value t176121[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t176120, NM(327), SITE(111325), t176121, uint32_t(4)); }); });
(void)({ const Value t176122 = c2_74355; ({ const Value t176123[] = {Value(0.2), Value(0.3)}; invoke(t176122, NM(276), SITE(111326), t176123, uint32_t(2)); }); });
(void)({ const Value t176124 = c2_74355; ({ const Value t176125[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t176124, NM(327), SITE(111327), t176125, uint32_t(4)); }); });
(void)({ const Value t176126 = c2_74355; ({ const Value t176127[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t176126, NM(327), SITE(111328), t176127, uint32_t(4)); }); });
(void)({ const Value t176128 = c2_74355; ({ const Value t176129[] = {Value(0.06), Value(0.2)}; invoke(t176128, NM(276), SITE(111329), t176129, uint32_t(2)); }); });
(void)({ const Value t176130 = c2_74355; ({ const Value t176131[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t176130, NM(327), SITE(111330), t176131, uint32_t(4)); }); });
(void)({ const Value t176132 = c2_74355; invoke(t176132, NM(277), SITE(111331), nullptr, uint32_t(0)); });
(void)({ const Value t176133 = c2_74355; invoke(t176133, NM(204), SITE(111332), nullptr, uint32_t(0)); });
(void)({ const Value t176134 = c2_74355; invoke(t176134, NM(291), SITE(111333), nullptr, uint32_t(0)); });
(void)({ const Value t176137 = ({ const Value t176135 = self; ({ const Value t176136[] = {K2_74353, Value(z_74357), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t176135, NM(193), SITE(111334), t176136, uint32_t(3)); }); }); set(c2_74355, NM(27), t176137, SITE(111335)); t176137; });
(void)({ const Value t176138 = c2_74355; invoke(t176138, NM(119), SITE(111336), nullptr, uint32_t(0)); });
(void)({ const Value t176139 = c2_74355; ({ const Value t176140[] = {Value(0.23), Value(0.42)}; invoke(t176139, NM(326), SITE(111337), t176140, uint32_t(2)); }); });
(void)({ const Value t176141 = c2_74355; ({ const Value t176142[] = {Value(0.37), Value(0.38)}; invoke(t176141, NM(276), SITE(111338), t176142, uint32_t(2)); }); });
(void)({ const Value t176143 = c2_74355; ({ const Value t176144[] = {Value(0.23), Value(0.36)}; invoke(t176143, NM(276), SITE(111339), t176144, uint32_t(2)); }); });
(void)({ const Value t176145 = c2_74355; invoke(t176145, NM(204), SITE(111340), nullptr, uint32_t(0)); });
(void)({ const Value t176146 = c2_74355; invoke(t176146, NM(40), SITE(111341), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176147 = was_74361; set(c2_74355, NM(30), t176147, SITE(111342)); t176147; });
return undefined;
}
// function 76892
Value w12123(const Call& c) { (void)c;   const Value R6_74633 = c.fn->held_()[0];  Value i_74685 = c[0]; 
return add(element(get(R6_74633, NM(1503), SITE(111912)), i_74685), Value(0.1));
}
// wide4 77238
double f12146(Value z_75030, Value box11_75015, double E2_75021, Value f3_75016) { 
return ((({ Value t177380 = get(box11_75015, NM(4), SITE(112445)); (num(t177380) * num(add(z_75030, Value(E2_75021)))); }) / num(f3_75016)) + 6.0);
}
// function 78156
Value w12229(const Call& c) { (void)c;     Value p3_75619 = c[0]; 
return ({ const Value t178581 = p3_75619; ({ const Value t178582[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(12164), Value(0.0)}; invoke(t178581, NM(549), SITE(113206), t178582, uint32_t(6)); }); });
}
// function 78651
Value w12305(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75835 = c[0]; 
return ({ const Value t179099[] = {p2_75835, Value(0.04)}; call(G.spud_2479, undefined, t179099, uint32_t(2)); });
}
// firBig 81618
Value w12484(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76822 = c[0]; 
Value l_76823 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R6_76824 = Value(array()); double n3_76825 = (8.0 + double(i32((num(({ const Value t181063[] = {s2_76822, Value(1.0)}; call(G.hash_268, undefined, t181063, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_76826 = (0.17 + (0.06 * num(({ const Value t181064[] = {s2_76822, Value(2.0)}; call(G.hash_268, undefined, t181064, uint32_t(2)); }))));
(void)({ const Value t181065 = Value(array()); set(l_76823, NM(561), t181065, SITE(114761)); t181065; });
{ double i_76832 = 0.0;
for (; (i_76832 < n3_76825); (i_76832 = (i_76832 + 1.0))) {
{
const Value t181067 = listOf(f12485(i_76832, 3.0, n3_76825, w_76826, s2_76822)); Value q2_76833 = element(t181067, 0.0); Value y_76834 = element(t181067, 1.0); double g_76835 = (0.93 / n3_76825);
(void)({ const Value t181068 = l_76823; ({ const Value t181069[] = {listed({Value(((-num(q2_76833)) * 0.9)), add(y_76834, Value(0.012))}), listed({Value((-num(q2_76833))), Value((num(y_76834) - 0.006))}), listed({Value(((-num(q2_76833)) * 0.62)), add(y_76834, Value((g_76835 * 0.34)))}), listed({Value(((-num(q2_76833)) * 0.44)), add(y_76834, Value((g_76835 * 0.62)))})}; invoke(t181068, NM(2), SITE(114762), t181069, uint32_t(4)); }); });
if (truthy(i_76832)) {
(void)({ const Value t181070 = get(l_76823, NM(561), SITE(114763)); ({ const Value t181071[] = {listed({listed({Value(((-num(q2_76833)) * 0.98)), add(y_76834, Value(0.002))}), listed({Value(((-num(q2_76833)) * 0.6)), add(y_76834, Value((g_76835 * 0.36)))}), listed({Value(((-num(q2_76833)) * 0.12)), add(y_76834, Value((g_76835 * 0.5)))}), listed({Value(((-num(q2_76833)) * 0.3)), add(y_76834, Value((g_76835 * 0.16)))})})}; invoke(t181070, NM(2), SITE(114764), t181071, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181072 = l_76823; ({ const Value t181073[] = {listed({Value(0.0), Value(1.0)})}; invoke(t181072, NM(2), SITE(114765), t181073, uint32_t(1)); }); });
{ double i_76836 = (n3_76825 - 1.0);
for (; (i_76836 >= 0.0); (i_76836 = (i_76836 - 1.0))) {
{
const Value t181075 = listOf(f12485(i_76836, 4.0, n3_76825, w_76826, s2_76822)); Value q2_76837 = element(t181075, 0.0); Value y_76838 = element(t181075, 1.0); double g_76839 = (0.93 / n3_76825);
(void)({ const Value t181076 = l_76823; ({ const Value t181077[] = {listed({Value((num(q2_76837) * 0.44)), add(y_76838, Value((g_76839 * 0.62)))}), listed({Value((num(q2_76837) * 0.62)), add(y_76838, Value((g_76839 * 0.34)))}), listed({q2_76837, Value((num(y_76838) - 0.006))}), listed({Value((num(q2_76837) * 0.9)), add(y_76838, Value(0.012))})}; invoke(t181076, NM(2), SITE(114766), t181077, uint32_t(4)); }); });
if (truthy(i_76836)) {
(void)({ const Value t181078 = get(l_76823, NM(561), SITE(114767)); ({ const Value t181079[] = {listed({listed({Value((num(q2_76837) * 0.98)), add(y_76838, Value(0.002))}), listed({Value((num(q2_76837) * 0.6)), add(y_76838, Value((g_76839 * 0.36)))}), listed({Value((num(q2_76837) * 0.06)), add(y_76838, Value((g_76839 * 0.5)))}), listed({Value((num(q2_76837) * 0.34)), add(y_76838, Value((g_76839 * 0.16)))})})}; invoke(t181078, NM(2), SITE(114768), t181079, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181080 = l_76823; ({ const Value t181081[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t181080, NM(2), SITE(114769), t181081, uint32_t(2)); }); });
(void)({ const Value t181082 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_76823, NM(52), t181082, SITE(114770)); t181082; });
(void)({ R6_76824; undefined; });
return l_76823;
}
// bighotel 87526
Value w12583(const Call& c) { (void)c;     Value K2_77528 = c[0]; Value i_77529 = c[1]; Value T6_77530 = c[2]; 
Value P15_77531 = f477(K2_77528, T6_77530, made(SHAPE(1529), {Value(1.0)})); Value wood5_77532 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_77533 = 2.0;
{ double e_77534 = 0.0;
for (; (e_77534 < n3_77533); (e_77534 = (e_77534 + 1.0))) {
{
double a2_77535 = (truthy(e_77534) ? 1.0 : (-30.0)); double w_77536 = (truthy(e_77534) ? 22.0 : 28.0); double f3_77537 = (truthy(e_77534) ? ({ double t182832 = (3.0 + double(i32((num(({ const Value t182828 = T6_77530; ({ const Value t182829[] = {Value(1.0), Value(0.0)}; invoke(t182828, NM(61), SITE(115781), t182829, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t182832 - (less(({ const Value t182830 = T6_77530; ({ const Value t182831[] = {Value(1.0), Value(0.0)}; invoke(t182830, NM(61), SITE(115782), t182831, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t182833 = T6_77530; ({ const Value t182834[] = {Value(1.0), Value(0.0)}; invoke(t182833, NM(61), SITE(115783), t182834, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H7_77538 = (3.6 + (f3_77537 * 3.0));
(void)({ const Value t182835 = P15_77531; ({ const Value t182836[] = {listed({listed({Value(a2_77535), Value((-0.4))}), listed({Value(a2_77535), Value(H7_77538)}), listed({Value((a2_77535 + (w_77536 / 2.0))), Value((H7_77538 + 6.4))}), listed({Value((a2_77535 + w_77536)), Value(H7_77538)}), listed({Value((a2_77535 + w_77536)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t182835, NM(562), SITE(115784), t182836, uint32_t(2)); }); });
(void)({ const Value t182837 = P15_77531; ({ const Value t182838[] = {listed({listed({Value(a2_77535), Value((H7_77538 - 5.0))}), listed({Value(a2_77535), Value(H7_77538)}), listed({Value((a2_77535 + (w_77536 / 2.0))), Value((H7_77538 + 6.4))}), listed({Value((a2_77535 + w_77536)), Value(H7_77538)}), listed({Value((a2_77535 + w_77536)), Value((H7_77538 - 5.0))})}), wood5_77532}; invoke(t182837, NM(562), SITE(115785), t182838, uint32_t(2)); }); });
{ double q2_77539 = 0.0;
for (; (q2_77539 < f3_77537); (q2_77539 = (q2_77539 + 1.0))) {
{
double b_77540 = (3.4 + (q2_77539 * 3.0));
(void)({ const Value t182840 = P15_77531; ({ const Value t182841[] = {Value((a2_77535 + 1.8)), Value((b_77540 + 0.9)), Value((truthy(e_77534) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_77534) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t182843 = ({ Value t182842 = get(i_77529, NM(492), SITE(115786)); add(t182842, Value((e_77534 * 9.0))); }); add(t182843, Value(q2_77539)); })}; invoke(t182840, NM(569), SITE(115787), t182841, uint32_t(9)); }); });
(void)({ const Value t182844 = P15_77531; ({ const Value t182845[] = {Value((a2_77535 - 0.4)), Value(b_77540), Value((w_77536 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t182844, NM(476), SITE(115788), t182845, uint32_t(5)); }); });
if ((less(get(K2_77528, NM(613), SITE(115789)), Value(0.3), 0) && less(get(get(K2_77528, NM(207), SITE(115790)), NM(576), SITE(115791)), Value(0.1), 1))) {
(void)({ const Value t182846 = P15_77531; ({ const Value t182847[] = {Value((a2_77535 - 0.2)), Value((b_77540 + 0.9)), Value((w_77536 + 0.4)), Value(0.3), (truthy(e_77534) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t182846, NM(476), SITE(115792), t182847, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t182848 = P15_77531; ({ const Value t182849[] = {Value((a2_77535 + 1.4)), Value(0.5), Value((truthy(e_77534) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t182850 = get(i_77529, NM(492), SITE(115793)); add(t182850, Value(e_77534)); }), made(SHAPE(513), {Value(1.0)})}; invoke(t182848, NM(569), SITE(115794), t182849, uint32_t(10)); }); });
{
double d_77541 = (a2_77535 + (truthy(e_77534) ? 14.0 : 23.4));
(void)({ const Value t182851 = P15_77531; ({ const Value t182852[] = {Value(d_77541), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t182851, NM(476), SITE(115795), t182852, uint32_t(5)); }); });
(void)({ const Value t182853 = P15_77531; ({ const Value t182854[] = {Value((d_77541 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t182853, NM(476), SITE(115796), t182854, uint32_t(5)); }); });
}
(void)({ const Value t182855 = P15_77531; ({ const Value t182856[] = {listed({listed({Value((a2_77535 - 1.8)), Value((H7_77538 - 0.8))}), listed({Value((a2_77535 + (w_77536 / 2.0))), Value((H7_77538 + 6.6))}), listed({Value(((a2_77535 + w_77536) + 1.8)), Value((H7_77538 - 0.8))}), listed({Value(((a2_77535 + w_77536) + 1.8)), Value((H7_77538 - 0.1))}), listed({Value((a2_77535 + (w_77536 / 2.0))), Value((H7_77538 + 7.4))}), listed({Value((a2_77535 - 1.8)), Value((H7_77538 - 0.1))})}), ({ const Value t182857 = P15_77531; ({ const Value t182858[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t182857, NM(565), SITE(115797), t182858, uint32_t(1)); }); })}; invoke(t182855, NM(562), SITE(115798), t182856, uint32_t(2)); }); });
}
} }
return undefined;
}
// r 87641
Value w12596(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_77603 = c.fn->held_()[0];  Value n3_77604 = c[0]; 
return ({ const Value t183028[] = {seed2_77603, n3_77604}; call(G.hash_268, undefined, t183028, uint32_t(2)); });
}
// overlift 87888
Value w12628(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77743 = c[0]; Value i_77744 = c[1]; 
(void)({ const Value t183414[] = {K2_77743, i_77744, Value(100.0), Value(940.0)}; call(G.lift_2729, undefined, t183414, uint32_t(4)); });
return undefined;
}
// coaster 87893
Value w12629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77745 = c[0]; Value i_77746 = c[1]; 
const Value t183415 = K2_77745; needObject(t183415); Value c2_77747 = get(t183415, NM(186), SITE(116148)); double d_77748 = (truthy(double(i32(num(get(i_77746, NM(492), SITE(116149)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_77749 = 90.0;
if ((({ Value t183416 = element(f12633(0.0, K2_77745, i_77746, d_77748), 0.0); less(t183416, Value((num(get(get(K2_77745, NM(476), SITE(116150)), NM(7), SITE(116151))) - 260.0)), 0); }) || ({ Value t183417 = element(f12633(0.0, K2_77745, i_77746, d_77748), 0.0); less(t183417, add(get(K2_77745, NM(595), SITE(116152)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_77754 = ({ const Value t183418[] = {K2_77745, Value(160.0)}; call(G.matAt2_2716, undefined, t183418, uint32_t(2)); });
(void)({ const Value t183419 = c2_77747; invoke(t183419, NM(119), SITE(116153), nullptr, uint32_t(0)); });
{ double e_77759 = 0.0;
for (; (e_77759 <= n3_77749); (void)(e_77759 = (e_77759 + 3.0))) {
{
double u_77760 = (e_77759 / n3_77749); const Value t183421 = listOf(f12633(u_77760, K2_77745, i_77746, d_77748)); Value x_77761 = element(t183421, 0.0); Value y_77762 = element(t183421, 1.0);
(void)({ const Value t183422 = c2_77747; ({ const Value t183423[] = {x_77761, y_77762}; invoke(t183422, NM(326), SITE(116154), t183423, uint32_t(2)); }); });
(void)({ const Value t183424 = c2_77747; ({ const Value t183425[] = {x_77761, ({ const Value t183426 = K2_77745; ({ const Value t183427[] = {({ const Value t183428 = get(K2_77745, NM(104), SITE(116155)); ({ const Value t183429[] = {f12631(u_77760, i_77746, d_77748), Value(f12630(u_77760))}; invoke(t183428, NM(81), SITE(116156), t183429, uint32_t(2)); }); }), Value(f12630(u_77760))}; invoke(t183426, NM(593), SITE(116157), t183427, uint32_t(2)); }); })}; invoke(t183424, NM(276), SITE(116158), t183425, uint32_t(2)); }); });
}
} }
(void)({ const Value t183431 = ({ const Value t183430[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_77754, undefined, t183430, uint32_t(1)); }); set(c2_77747, NM(289), t183431, SITE(116159)); t183431; });
(void)({ const double t183432 = 0.8; set(c2_77747, NM(290), Value(t183432), SITE(116160)); t183432; });
(void)({ const Value t183433 = c2_77747; invoke(t183433, NM(291), SITE(116161), nullptr, uint32_t(0)); });
for (Walk t183434(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t183434.next();) { const Value t183435 = listOf(t183434.now()); Value o_77763 = element(t183435, 0.0); Value w_77764 = element(t183435, 1.0); Value q2_77765 = element(t183435, 2.0);
{
(void)({ const Value t183436 = c2_77747; invoke(t183436, NM(119), SITE(116162), nullptr, uint32_t(0)); });
{ double e_77766 = 0.0;
for (; (e_77766 <= n3_77749); (e_77766 = (e_77766 + 1.0))) {
{
const Value t183438 = listOf(f12633((e_77766 / n3_77749), K2_77745, i_77746, d_77748)); Value x_77767 = element(t183438, 0.0); Value y_77768 = element(t183438, 1.0);
(void)({ const Value t183439 = c2_77747; const Value t183440 = element(t183439, (truthy(e_77766) ? TX(257) : TX(258))); ({ const Value t183441[] = {x_77767, add(y_77768, o_77763)}; call(t183440, t183439, t183441, uint32_t(2)); }); });
}
} }
(void)({ const Value t183443 = ({ const Value t183442[] = {q2_77765}; call(mat5_77754, undefined, t183442, uint32_t(1)); }); set(c2_77747, NM(289), t183443, SITE(116163)); t183443; });
(void)({ const Value t183444 = w_77764; set(c2_77747, NM(290), t183444, SITE(116164)); t183444; });
(void)({ const Value t183445 = c2_77747; invoke(t183445, NM(291), SITE(116165), nullptr, uint32_t(0)); });
}
}
{
const Value t183452 = listOf(listed({({ const Value t183446 = K2_77745; ({ const Value t183447[] = {f12631(0.0, i_77746, d_77748), Value(f12630(0.0))}; invoke(t183446, NM(592), SITE(116166), t183447, uint32_t(2)); }); }), ({ const Value t183448 = K2_77745; ({ const Value t183449[] = {({ const Value t183450 = get(K2_77745, NM(104), SITE(116167)); ({ const Value t183451[] = {f12631(0.0, i_77746, d_77748), Value(f12630(0.0))}; invoke(t183450, NM(81), SITE(116168), t183451, uint32_t(2)); }); }), Value(f12630(0.0))}; invoke(t183448, NM(593), SITE(116169), t183449, uint32_t(2)); }); })})); Value x_77769 = element(t183452, 0.0); Value y_77770 = element(t183452, 1.0); double m3_77771 = ({ Value t183454 = get(K2_77745, NM(116), SITE(116170)); (num(t183454) / num(({ double t183453 = f12630(0.0); add(Value(t183453), get(K2_77745, NM(587), SITE(116171))); }))); });
(void)({ Value t183456 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f12634(t183456, ({ const Value t183455[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_77754, undefined, t183455, uint32_t(1)); }), c2_77747, x_77769, d_77748, m3_77771, y_77770, K2_77745); });
(void)({ Value t183459 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f12634(t183459, (less(get(K2_77745, NM(613), SITE(116172)), Value(0.3), 1) ? ({ const Value t183457[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_77754, undefined, t183457, uint32_t(1)); }) : ({ const Value t183458[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_77754, undefined, t183458, uint32_t(1)); })), c2_77747, x_77769, d_77748, m3_77771, y_77770, K2_77745); });
(void)({ Value t183461 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f12634(t183461, ({ const Value t183460[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_77754, undefined, t183460, uint32_t(1)); }), c2_77747, x_77769, d_77748, m3_77771, y_77770, K2_77745); });
(void)({ Value t183470 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f12634(t183470, ({ const Value t183462 = K2_77745; ({ const Value t183463[] = {({ const Value t183464 = K2_77745; ({ const Value t183465[] = {({ const Value t183466 = get(K2_77745, NM(207), SITE(116173)); ({ const Value t183467[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t183466, NM(193), SITE(116174), t183467, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t183468 = get(K2_77745, NM(207), SITE(116175)); ({ const Value t183469[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t183468, NM(220), SITE(116176), t183469, uint32_t(4)); }); }))))}; invoke(t183464, NM(556), SITE(116177), t183465, uint32_t(3)); }); })}; invoke(t183462, NM(555), SITE(116178), t183463, uint32_t(1)); }); }), c2_77747, x_77769, d_77748, m3_77771, y_77770, K2_77745); });
}
if (((less(get(K2_77745, NM(488), SITE(116179)), Value(9.0), 1) && less(get(K2_77745, NM(488), SITE(116180)), Value(18.5), 0)) && less(get(get(K2_77745, NM(501), SITE(116181)), NM(489), SITE(116182)), Value(0.4), 0))) {
{ double e_77778 = 0.0;
for (; (e_77778 < 4.0); (e_77778 = (e_77778 + 1.0))) {
{
double u_77779 = (1.0 - Jmod(({ double t183473 = ({ double t183472 = (num(get(K2_77745, NM(502), SITE(116183))) / 34.0); (t183472 + (e_77778 / 4.0)); }); (t183473 + (num(get(i_77746, NM(492), SITE(116184))) * 0.1)); }), 1.0)); const Value t183474 = listOf(f12633(u_77779, K2_77745, i_77746, d_77748)); Value x_77780 = element(t183474, 0.0); Value y_77781 = element(t183474, 1.0); double m3_77782 = ({ Value t183476 = get(K2_77745, NM(116), SITE(116185)); (num(t183476) / num(({ double t183475 = f12630(u_77779); add(Value(t183475), get(K2_77745, NM(587), SITE(116186))); }))); });
(void)({ const Value t183478 = ({ const Value t183477[] = {G.RED10_2712}; call(mat5_77754, undefined, t183477, uint32_t(1)); }); set(c2_77747, NM(27), t183478, SITE(116187)); t183478; });
(void)({ const Value t183479 = c2_77747; ({ const Value t183480[] = {Value((num(x_77780) - (0.8 * m3_77782))), Value((num(y_77781) - (0.45 * m3_77782))), Value((1.6 * m3_77782)), Value((0.5 * m3_77782))}; invoke(t183479, NM(46), SITE(116188), t183480, uint32_t(4)); }); });
for (Walk t183481(listed({Value((-0.35)), Value(0.3)})); t183481.next();) { Value a2_77783 = t183481.now();
{
(void)({ const Value t183485 = ({ const Value t183482[] = {({ Value t183484 = G.SUITS__2730; element(t183484, Jmod(({ double t183483 = (e_77778 * 2.0); (t183483 + double(less(a2_77783, Value(0.0), 1))); }), 6.0)); })}; call(mat5_77754, undefined, t183482, uint32_t(1)); }); set(c2_77747, NM(27), t183485, SITE(116189)); t183485; });
(void)({ const Value t183486 = c2_77747; ({ const Value t183487[] = {Value((num(add(x_77780, Value((num(a2_77783) * m3_77782)))) - (0.2 * m3_77782))), Value((num(y_77781) - (1.2 * m3_77782))), Value((0.42 * m3_77782)), Value((0.8 * m3_77782))}; invoke(t183486, NM(46), SITE(116190), t183487, uint32_t(4)); }); });
(void)({ const Value t183488 = c2_77747; invoke(t183488, NM(119), SITE(116191), nullptr, uint32_t(0)); });
(void)({ const Value t183489 = c2_77747; ({ const Value t183490[] = {add(x_77780, Value((num(a2_77783) * m3_77782))), Value((num(y_77781) - (1.4 * m3_77782))), Value((0.2 * m3_77782)), Value(0.0), Value(G.TAU8_1155)}; invoke(t183489, NM(275), SITE(116192), t183490, uint32_t(5)); }); });
(void)({ const Value t183492 = ({ const Value t183491[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_77754, undefined, t183491, uint32_t(1)); }); set(c2_77747, NM(27), t183492, SITE(116193)); t183492; });
(void)({ const Value t183493 = c2_77747; invoke(t183493, NM(204), SITE(116194), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// function 88131
Value w12672(const Call& c) { (void)c;     Value R6_77942 = c[0]; 
return Value((truthy(get(R6_77942, NM(3171), SITE(116428))) ? 1.0 : 0.0));
}
// species 88464
Value w12712(const Call& c) { (void)c;     Value r4_78100 = c[0]; 
return (less(r4_78100, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : (less(r4_78100, Value(0.85), 0) ? listed({TX(12454), Value(9.0), Value(16.0)}) : listed({TX(24), Value(1.2), Value(2.4)})));
}
// watertrough 88870
Value w12748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78240 = c[0]; Value q2_78241 = c[1]; Value T6_78242 = c[2]; 
Value P15_78243 = f477(K2_78240, T6_78242, undefined); double t_78244 = (num(get(K2_78240, NM(502), SITE(116733))) * 1.6);
Value l_78245 = Value(array());
{ double e_78246 = 0.0;
for (; (e_78246 < 8.0); (e_78246 = (e_78246 + 1.0))) {
(void)({ const Value t184350 = l_78245; ({ const Value t184351[] = {listed({listed({Value(((-10.0) + (e_78246 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_78246 * 2.8))), Value((1.5 - (e_78246 * 0.09)))})})}; invoke(t184350, NM(2), SITE(116734), t184351, uint32_t(1)); }); });
} }
(void)({ const Value t184352 = P15_78243; ({ const Value t184353[] = {l_78245, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t184352, NM(210), SITE(116735), t184353, uint32_t(3)); }); });
(void)({ const Value t184354 = P15_78243; ({ const Value t184355[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t184354, NM(562), SITE(116736), t184355, uint32_t(2)); }); });
if (less(get(get(K2_78240, NM(501), SITE(116737)), NM(490), SITE(116738)), Value(1.0), 1)) {
{
(void)({ const Value t184356 = P15_78243; ({ const Value t184357[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t184358 = K2_78240; ({ const Value t184359[] = {({ const Value t184360 = K2_78240; ({ const Value t184361[] = {get(get(K2_78240, NM(207), SITE(116739)), NM(579), SITE(116740)), G.WHITE3_1156, Value(0.5)}; invoke(t184360, NM(556), SITE(116741), t184361, uint32_t(3)); }); }), Value(0.85)}; invoke(t184358, NM(555), SITE(116742), t184359, uint32_t(2)); }); }), Value(1.3)}; invoke(t184356, NM(210), SITE(116743), t184357, uint32_t(3)); }); });
(void)({ const Value t184362 = P15_78243; ({ const Value t184363[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t184364 = K2_78240; ({ const Value t184365[] = {({ const Value t184366 = K2_78240; ({ const Value t184367[] = {get(get(K2_78240, NM(207), SITE(116744)), NM(579), SITE(116745)), G.WHITE3_1156, Value(0.5)}; invoke(t184366, NM(556), SITE(116746), t184367, uint32_t(3)); }); }), Value(0.85)}; invoke(t184364, NM(555), SITE(116747), t184365, uint32_t(2)); }); }), Value(1.4)}; invoke(t184362, NM(210), SITE(116748), t184363, uint32_t(3)); }); });
}
}
(void)({ const Value t184368 = P15_78243; ({ const Value t184369[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t184368, NM(349), SITE(116749), t184369, uint32_t(4)); }); });
(void)({ const Value t184370 = P15_78243; ({ const Value t184371[] = {({ const Value t184372 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t184373[] = {Value(function(w12749, "", 1, {Value(t_78244)}, 2))}; invoke(t184372, NM(16), SITE(116750), t184373, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t184370, NM(210), SITE(116751), t184371, uint32_t(3)); }); });
if (truthy(({ const Value t184374[] = {K2_78240}; call(G.out4_2789, undefined, t184374, uint32_t(1)); }))) {
(void)({ const Value t184375 = K2_78240; ({ const Value t184376[] = {({ Obj* t184377 = object(2); copyInto(t184377, q2_78241); t184377->put(NM(103), Value((num(get(q2_78241, NM(103), SITE(116752))) - 4.0))); Value{t184377}; }), Value(14.0), Value(1.1), ({ Obj* t184378 = object(2); copyInto(t184378, ({ const Value t184379 = K2_78240; ({ const Value t184380[] = {get(q2_78241, NM(495), SITE(116753))}; invoke(t184379, NM(631), SITE(116754), t184380, uint32_t(1)); }); })); t184378->put(NM(84), TX(511)); Value{t184378}; })}; invoke(t184375, NM(1598), SITE(116755), t184376, uint32_t(4)); }); });
}
return undefined;
}
// function 90214
Value w12867(const Call& c) { (void)c;   const Value K2_78743 = c.fn->held_()[0]; const Value z_78745 = c.fn->held_()[1];  Value X_78751 = c[0]; 
return ({ const Value t185335 = get(K2_78743, NM(104), SITE(117270)); ({ const Value t185336[] = {X_78751, z_78745}; invoke(t185335, NM(81), SITE(117271), t185336, uint32_t(2)); }); });
}
// motel 90254
Value w12871(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78766 = c[0]; Value i_78767 = c[1]; Value T6_78768 = c[2]; 
const Value t185351 = T6_78768; needObject(t185351); Value r4_78769 = get(t185351, NM(61), SITE(117283)); Value P15_78770 = ({ const Value t185352[] = {K2_78766, get(T6_78768, NM(477), SITE(117284)), add(get(T6_78768, NM(8), SITE(117285)), Value(1.0)), get(T6_78768, NM(302), SITE(117286)), get(T6_78768, NM(49), SITE(117287))}; call(G.pen4_2825, undefined, t185352, uint32_t(5)); }); Value mat5_78771 = ({ const Value t185353[] = {K2_78766}; call(G.near5_2823, undefined, t185353, uint32_t(1)); }); double n3_78772 = 7.0; Value wall6_78773 = ({ const Value t185354[] = {({ Value t185356 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t185356, double(i32((num(({ const Value t185355[] = {Value(1.0)}; call(r4_78769, undefined, t185355, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_78771, undefined, t185354, uint32_t(1)); }); Value door5_78774 = ({ const Value t185357[] = {({ Value t185359 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t185359, double(i32((num(({ const Value t185358[] = {Value(2.0)}; call(r4_78769, undefined, t185358, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_78771, undefined, t185357, uint32_t(1)); }); Value roof6_78775 = ({ const Value t185360[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_78771, undefined, t185360, uint32_t(1)); }); const Value t185361 = K2_78766; needObject(t185361); Value c2_78776 = get(t185361, NM(186), SITE(117288));
(void)({ const double t185362 = 0.9; set(c2_78776, NM(290), Value(t185362), SITE(117289)); t185362; });
(void)({ const Value t185363 = P15_78770; ({ const Value t185364[] = {Value(4.0), Value(0.0), Value((n3_78772 * 4.3)), Value(2.9), wall6_78773}; invoke(t185363, NM(476), SITE(117290), t185364, uint32_t(5)); }); });
{ double e_78779 = 0.0;
for (; (e_78779 < n3_78772); (e_78779 = (e_78779 + 1.0))) {
{
double a2_78780 = (4.0 + (e_78779 * 4.3));
(void)({ const Value t185366 = P15_78770; ({ const Value t185367[] = {Value((a2_78780 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door5_78774}; invoke(t185366, NM(476), SITE(117291), t185367, uint32_t(5)); }); });
(void)({ const Value t185368 = P15_78770; ({ const Value t185369[] = {Value((a2_78780 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t185370[] = {K2_78766, ({ const Value t185371[] = {Value((20.0 + e_78779))}; call(r4_78769, undefined, t185371, uint32_t(1)); })}; call(G.pane6_2824, undefined, t185370, uint32_t(2)); }), Value(true)}; invoke(t185368, NM(476), SITE(117292), t185369, uint32_t(6)); }); });
(void)({ const Value t185372 = P15_78770; ({ const Value t185373[] = {Value((a2_78780 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t185374[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_78771, undefined, t185374, uint32_t(1)); }), Value(false)}; invoke(t185372, NM(476), SITE(117293), t185373, uint32_t(6)); }); });
if (less(get(get(K2_78766, NM(207), SITE(117294)), NM(65), SITE(117295)), Value(0.01), 1)) {
{
(void)({ const Value t185377 = ({ const Value t185375 = K2_78766; ({ const Value t185376[] = {G.WARM12_2819, get(get(K2_78766, NM(207), SITE(117296)), NM(65), SITE(117297))}; invoke(t185375, NM(555), SITE(117298), t185376, uint32_t(2)); }); }); set(c2_78776, NM(27), t185377, SITE(117299)); t185377; });
(void)({ const Value t185378 = c2_78776; ({ const Value t185379[] = {Value((num(({ const Value t185380 = P15_78770; ({ const Value t185381[] = {Value((a2_78780 + 1.62))}; invoke(t185380, NM(477), SITE(117300), t185381, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t185382 = P15_78770; ({ const Value t185383[] = {Value(2.2)}; invoke(t185382, NM(560), SITE(117301), t185383, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t185378, NM(46), SITE(117302), t185379, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t185384 = P15_78770; ({ const Value t185385[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_78772 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_78772 * 4.3))), Value(2.8)})}), roof6_78775}; invoke(t185384, NM(562), SITE(117303), t185385, uint32_t(2)); }); });
Value eave_78777 = listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_78772 * 4.3))), Value(3.3)})});
if (less(get(get(K2_78766, NM(207), SITE(117304)), NM(65), SITE(117305)), Value(0.01), 1)) {
(void)({ const Value t185386[] = {K2_78766, P15_78770, listed({eave_78777}), ({ Value t185388 = G.NEON2_2822; element(t185388, ({ Value t185387 = G.COLS2_2857; element(t185387, Jmod(num(get(i_78767, NM(492), SITE(117306))), 6.0)); })); }), Value(1.0)}; call(G.tube5_2827, undefined, t185386, uint32_t(5)); });
} else {
(void)({ const Value t185389[] = {c2_78776, ({ const Value t185390 = eave_78777; ({ const Value t185391[] = {Value(function(w12872, "", 1, {P15_78770}, 2))}; invoke(t185390, NM(16), SITE(117307), t185391, uint32_t(1)); }); })}; call(G.strung_1151, undefined, t185389, uint32_t(2)); });
}
(void)({ const Value t185392 = P15_78770; ({ const Value t185393[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall6_78773}; invoke(t185392, NM(562), SITE(117308), t185393, uint32_t(2)); }); });
(void)({ const Value t185394 = P15_78770; ({ const Value t185395[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof6_78775}; invoke(t185394, NM(562), SITE(117309), t185395, uint32_t(2)); }); });
(void)({ const Value t185396 = P15_78770; ({ const Value t185397[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t185398 = K2_78766; ({ const Value t185399[] = {({ const Value t185400 = K2_78766; ({ const Value t185401[] = {({ const Value t185402 = get(K2_78766, NM(207), SITE(117310)); ({ const Value t185403[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t185402, NM(193), SITE(117311), t185403, uint32_t(1)); }); }), G.WARM12_2819, Value((0.75 * num(get(get(K2_78766, NM(207), SITE(117312)), NM(65), SITE(117313)))))}; invoke(t185400, NM(556), SITE(117314), t185401, uint32_t(3)); }); })}; invoke(t185398, NM(555), SITE(117315), t185399, uint32_t(1)); }); })}; invoke(t185396, NM(562), SITE(117316), t185397, uint32_t(2)); }); });
(void)({ const Value t185404 = P15_78770; ({ const Value t185405[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t185404, NM(210), SITE(117317), t185405, uint32_t(1)); }); });
(void)({ const Value t185406 = P15_78770; ({ const Value t185407[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door5_78774}; invoke(t185406, NM(476), SITE(117318), t185407, uint32_t(5)); }); });
(void)({ const Value t185408 = P15_78770; ({ const Value t185409[] = {TX(12505), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t185410 = K2_78766; ({ const Value t185411[] = {G.WHITE11_2818, Value(0.8)}; invoke(t185410, NM(555), SITE(117319), t185411, uint32_t(2)); }); })}; invoke(t185408, NM(39), SITE(117320), t185409, uint32_t(5)); }); });
if (less(({ const Value t185412[] = {Value(3.0)}; call(r4_78769, undefined, t185412, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t185413 = P15_78770; ({ const Value t185414[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t185415[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_78771, undefined, t185415, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T6_78768, NM(302), SITE(117321))))))}; invoke(t185413, NM(210), SITE(117322), t185414, uint32_t(3)); }); });
Value l2_78783 = Value(array());
{ double e_78784 = 0.0;
for (; (e_78784 < 11.0); (e_78784 = (e_78784 + 1.0))) {
{
double t_78785 = ((-0.35) + ((e_78784 / 10.0) * 3.85));
(void)({ const Value t185417 = l2_78783; ({ const Value t185418[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_78785) * 1.4))), Value((8.3 + (std::sin(t_78785) * 1.2)))}), listed({Value((37.2 + (std::cos(t_78785) * 2.3))), Value((7.9 + (std::sin(t_78785) * 1.0)))})})}; invoke(t185417, NM(2), SITE(117323), t185418, uint32_t(1)); }); });
}
} }
(void)({ const Value t185419 = P15_78770; ({ const Value t185420[] = {l2_78783, ({ const Value t185421[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_78771, undefined, t185421, uint32_t(1)); }), Value(1.5)}; invoke(t185419, NM(210), SITE(117324), t185420, uint32_t(3)); }); });
}
}
(void)f2803(K2_78766, P15_78770, (-17.0), made(SHAPE(1925), {get(i_78767, NM(492), SITE(117325)), ({ Value t185422 = get(G.NAMES6_2856, NM(3281), SITE(117326)); element(t185422, Jmod(num(get(i_78767, NM(492), SITE(117327))), 6.0)); })}));
Value l_78778 = Value(array());
{ double e_78786 = 0.0;
for (; (e_78786 < 4.0); (e_78786 = (e_78786 + 1.0))) {
if (less(({ const Value t185424[] = {Value((40.0 + e_78786))}; call(r4_78769, undefined, t185424, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t185425 = l_78778; ({ const Value t185426[] = {listed({Value((7.0 + (e_78786 * 8.2))), ({ Value t185428 = listed({TX(1735), TX(139), TX(186), TX(11712), TX(757)}); element(t185428, double(i32((num(({ const Value t185427[] = {Value((44.0 + e_78786))}; call(r4_78769, undefined, t185427, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t185430 = listed({TX(2158), TX(2155), TX(820), TX(12506), TX(12507)}); element(t185430, double(i32((num(({ const Value t185429[] = {Value((48.0 + e_78786))}; call(r4_78769, undefined, t185429, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t185431[] = {Value((52.0 + e_78786))}; call(r4_78769, undefined, t185431, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t185425, NM(2), SITE(117328), t185426, uint32_t(1)); }); });
}
} }
(void)({ const Value t185432[] = {K2_78766, i_78767, Value((num(get(i_78767, NM(493), SITE(117329))) - 6.0)), l_78778}; call(G.cars_2858, undefined, t185432, uint32_t(4)); });
if (less(({ const Value t185433[] = {Value(6.0)}; call(r4_78769, undefined, t185433, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t185434[] = {K2_78766, Value((1.0 - num(({ const Value t185435[] = {K2_78766, ({ const Value t185436[] = {Value(61.0)}; call(r4_78769, undefined, t185436, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__2859, undefined, t185435, uint32_t(4)); })))), Value(function(w12873, "", 0, {K2_78766, i_78767, r4_78769}, 2))}; call(G.shown_2860, undefined, t185434, uint32_t(3)); });
}
return undefined;
}
// lyingDog 90865
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79143 = c[0]; Value P15_79144 = c[1]; Value a2_79145 = c[2]; Value seed2_79146 = c[3]; 
Value col_79147 = ({ const Value t186797 = K2_79143; ({ const Value t186798[] = {({ const Value t186799 = K2_79143; ({ const Value t186800[] = {({ const Value t186801 = get(K2_79143, NM(207), SITE(118205)); ({ const Value t186802[] = {({ Value t186803 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t186803, Jmod(num(seed2_79146), 3.0)); })}; invoke(t186801, NM(193), SITE(118206), t186802, uint32_t(1)); }); }), get(get(K2_79143, NM(207), SITE(118207)), NM(104), SITE(118208)), Value(0.15)}; invoke(t186799, NM(556), SITE(118209), t186800, uint32_t(3)); }); })}; invoke(t186797, NM(555), SITE(118210), t186798, uint32_t(1)); }); }); double b_79148 = (0.01 * std::sin(num(add(Value((num(get(K2_79143, NM(502), SITE(118211))) * 2.1)), seed2_79146)))); double up6_79149 = ((std::sin(num(add(Value((num(get(K2_79143, NM(502), SITE(118212))) * 0.23)), seed2_79146))) > 0.72) ? 0.14 : 0.0); double tail4_79150 = (truthy(up6_79149) ? (0.05 * std::sin((num(get(K2_79143, NM(502), SITE(118213))) * 14.0))) : 0.0);
(void)({ const Value t186804 = P15_79144; ({ const Value t186805[] = {listed({listed({listed({Value((num(a2_79145) - 0.4)), Value(0.09)}), listed({Value((num(a2_79145) - 0.62)), Value((0.05 + tail4_79150))}), listed({Value((num(a2_79145) - 0.72)), Value((0.1 + tail4_79150))})})}), col_79147, Value(Jmax(1.2, (0.05 * num(get(P15_79144, NM(302), SITE(118214))))))}; invoke(t186804, NM(210), SITE(118215), t186805, uint32_t(3)); }); });
(void)({ const Value t186806 = P15_79144; ({ const Value t186807[] = {listed({listed({Value((num(a2_79145) - 0.44)), Value(0.01)}), listed({Value((num(a2_79145) - 0.48)), Value(0.12)}), listed({Value((num(a2_79145) - 0.4)), Value(0.22)}), listed({Value((num(a2_79145) - 0.26)), Value((0.265 + b_79148))}), listed({Value((num(a2_79145) - 0.05)), Value((0.24 + b_79148))}), listed({add(a2_79145, Value(0.14)), Value((0.25 + b_79148))}), listed({add(a2_79145, Value(0.24)), Value(0.22)}), listed({add(a2_79145, Value(0.28)), Value(0.1)}), listed({add(a2_79145, Value(0.5)), Value(0.06)}), listed({add(a2_79145, Value(0.5)), Value(0.01)})}), col_79147}; invoke(t186806, NM(562), SITE(118216), t186807, uint32_t(2)); }); });
(void)({ const Value t186808 = P15_79144; ({ const Value t186809[] = {listed({listed({listed({Value((num(a2_79145) - 0.1)), Value(0.02)}), listed({Value((num(a2_79145) - 0.2)), Value(0.11)}), listed({Value((num(a2_79145) - 0.36)), Value(0.1)})})}), ({ const Value t186810 = K2_79143; ({ const Value t186811[] = {G.BLACK9_2820, Value(0.3)}; invoke(t186810, NM(555), SITE(118217), t186811, uint32_t(2)); }); }), Value(0.9)}; invoke(t186808, NM(210), SITE(118218), t186809, uint32_t(3)); }); });
{
double h4_79151 = (up6_79149 * 0.9);
(void)({ const Value t186812 = P15_79144; ({ const Value t186813[] = {listed({listed({add(a2_79145, Value(0.14)), Value(0.2)}), listed({add(a2_79145, Value(0.17)), Value((0.3 + h4_79151))}), listed({add(a2_79145, Value(0.25)), Value((0.36 + h4_79151))}), listed({add(a2_79145, Value(0.35)), Value((0.35 + h4_79151))}), listed({add(a2_79145, Value(0.41)), Value((0.27 + h4_79151))}), listed({add(a2_79145, Value(0.55)), Value((0.24 + h4_79151))}), listed({add(a2_79145, Value(0.57)), Value((0.18 + h4_79151))}), listed({add(a2_79145, Value(0.52)), Value((0.14 + h4_79151))}), listed({add(a2_79145, Value(0.34)), Value((0.12 + h4_79151))}), listed({add(a2_79145, Value(0.24)), Value(0.1)})}), col_79147}; invoke(t186812, NM(562), SITE(118219), t186813, uint32_t(2)); }); });
(void)({ const Value t186814 = P15_79144; ({ const Value t186815[] = {listed({listed({add(a2_79145, Value(0.22)), Value((0.34 + h4_79151))}), listed({add(a2_79145, Value(0.16)), Value((0.2 + h4_79151))}), listed({add(a2_79145, Value(0.22)), Value((0.15 + h4_79151))}), listed({add(a2_79145, Value(0.28)), Value((0.3 + h4_79151))})}), ({ const Value t186816 = K2_79143; ({ const Value t186817[] = {({ const Value t186818 = K2_79143; ({ const Value t186819[] = {({ const Value t186820 = get(K2_79143, NM(207), SITE(118220)); ({ const Value t186821[] = {({ Value t186822 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t186822, Jmod(num(seed2_79146), 3.0)); })}; invoke(t186820, NM(193), SITE(118221), t186821, uint32_t(1)); }); }), get(get(K2_79143, NM(207), SITE(118222)), NM(104), SITE(118223)), Value(0.15)}; invoke(t186818, NM(556), SITE(118224), t186819, uint32_t(3)); }); })}; invoke(t186816, NM(555), SITE(118225), t186817, uint32_t(1)); }); }), Value(false)}; invoke(t186814, NM(562), SITE(118226), t186815, uint32_t(3)); }); });
(void)({ const Value t186823 = P15_79144; ({ const Value t186824[] = {add(a2_79145, Value(0.56)), Value((0.22 + h4_79151)), Value(0.022), ({ const Value t186825 = K2_79143; ({ const Value t186826[] = {G.BLACK9_2820, Value(0.8)}; invoke(t186825, NM(555), SITE(118227), t186826, uint32_t(2)); }); })}; invoke(t186823, NM(349), SITE(118228), t186824, uint32_t(4)); }); });
(void)({ const Value t186827 = P15_79144; ({ const Value t186828[] = {listed({listed({listed({add(a2_79145, Value(0.37)), Value((0.27 + h4_79151))}), listed({add(a2_79145, Value(0.41)), Value((0.265 + h4_79151))})})}), ({ const Value t186829 = K2_79143; ({ const Value t186830[] = {G.BLACK9_2820, Value(0.6)}; invoke(t186829, NM(555), SITE(118229), t186830, uint32_t(2)); }); }), Value(0.9)}; invoke(t186827, NM(210), SITE(118230), t186828, uint32_t(3)); }); });
}
return undefined;
}
// hitcher 90993
Value w12947(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79250 = c[0]; Value q2_79251 = c[1]; Value T6_79252 = c[2]; 
Value P15_79253 = ({ const Value t187078[] = {K2_79250, q2_79251, T6_79252}; call(G.straight2_2864, undefined, t187078, uint32_t(3)); }); Value o_79254 = ({ const Value t187079 = K2_79250; ({ const Value t187080[] = {get(q2_79251, NM(495), SITE(118412))}; invoke(t187079, NM(631), SITE(118413), t187080, uint32_t(1)); }); }); Value word5_79255 = ({ Value t187081 = listed({TX(12577), TX(12578), TX(12579), TX(12580), TX(12581)}); element(t187081, Jmod(num(get(q2_79251, NM(495), SITE(118414))), 5.0)); });
(void)({ const Value t187082 = K2_79250; ({ const Value t187083[] = {get(q2_79251, NM(103), SITE(118415)), get(q2_79251, NM(493), SITE(118416)), ({ Obj* t187084 = object(5); copyInto(t187084, o_79254); t187084->put(NM(297), Value((less(({ const Value t187085 = T6_79252; ({ const Value t187086[] = {Value(2.0)}; invoke(t187085, NM(61), SITE(118417), t187086, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t187084->put(NM(469), ({ Value t187087 = G.HATS2_2865; element(t187087, Jmod(num(get(q2_79251, NM(495), SITE(118418))), 4.0)); })); t187084->put(NM(361), ((std::fabs(({ Value t187088 = get(q2_79251, NM(103), SITE(118419)); (num(t187088) - num(get(K2_79250, NM(103), SITE(118420)))); })) < 70.0) ? TX(1413) : TX(500))); t187084->put(NM(370), Value((-1.0))); Value{t187084}; })}; invoke(t187082, NM(505), SITE(118421), t187083, uint32_t(3)); }); });
(void)({ const Value t187089 = P15_79253; ({ const Value t187090[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t187091 = T6_79252; ({ const Value t187092[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t187091, NM(204), SITE(118422), t187092, uint32_t(1)); }); })}; invoke(t187089, NM(562), SITE(118423), t187090, uint32_t(2)); }); });
(void)({ const Value t187093 = P15_79253; ({ const Value t187094[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t187095 = T6_79252; ({ const Value t187096[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t187095, NM(204), SITE(118424), t187096, uint32_t(1)); }); })}; invoke(t187093, NM(562), SITE(118425), t187094, uint32_t(2)); }); });
(void)({ const Value t187097 = P15_79253; ({ const Value t187098[] = {word5_79255, Value(1.6), Value(0.14), Value(0.28), ({ const Value t187099 = K2_79250; ({ const Value t187100[] = {G.BLACK9_2820, Value(0.85)}; invoke(t187099, NM(555), SITE(118426), t187100, uint32_t(2)); }); })}; invoke(t187097, NM(39), SITE(118427), t187098, uint32_t(5)); }); });
return undefined;
}
// function 92640
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value e_79786 = c[0]; 
return ({ const Value t188153 = ({ const Value t188152[] = {e_79786}; call(G.warm8_2940, undefined, t188152, uint32_t(1)); }); !truthy(t188153) ? t188153 : Value(less(get(get(e_79786, NM(501), SITE(119073)), NM(490), SITE(119074)), Value(19.0), 1)); });
}
// function 93466
Value w13129(const Call& c) { (void)c;   const Value R6_79990 = c.fn->held_()[0];  Value p_79996 = c[0]; 
return ({ Arr* t188467 = array(1); spread(t188467, p_79996); const Value t188467r = call(R6_79990, undefined, t188467->a, uint32_t(t188467->n)); keep(t188467); t188467r; });
}
// stampmill 93630
Value w13145(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80109 = c[0]; Value i_80110 = c[1]; Value T6_80111 = c[2]; 
Value P15_80112 = ({ const Value t188752[] = {K2_80109, T6_80111, made(SHAPE(272), {Value((less(({ const Value t188753 = T6_80111; ({ const Value t188754[] = {Value(1.0)}; invoke(t188753, NM(61), SITE(119367), t188754, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188752, uint32_t(3)); });
(void)({ const Value t188755 = P15_80112; ({ const Value t188756[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t188757 = K2_80109; ({ const Value t188758[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t188757, NM(584), SITE(119368), t188758, uint32_t(2)); }); })}; invoke(t188755, NM(562), SITE(119369), t188756, uint32_t(2)); }); });
(void)({ const Value t188759[] = {K2_80109, P15_80112, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade5_2991, undefined, t188759, uint32_t(5)); });
{ double e_80113 = 0.0;
for (; (e_80113 < 4.0); (e_80113 = (e_80113 + 1.0))) {
{
double a2_80114 = ((-20.0) + (e_80113 * 9.0)); double b_80115 = (1.0 + (e_80113 * 5.0));
(void)({ const Value t188761 = P15_80112; ({ const Value t188762[] = {Value(a2_80114), Value((b_80115 - 2.0)), Value(10.0), Value(8.0), ({ Value t188763 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t188763, e_80113); })}; invoke(t188761, NM(476), SITE(119370), t188762, uint32_t(5)); }); });
(void)({ const Value t188764 = P15_80112; ({ const Value t188765[] = {listed({listed({Value((a2_80114 - 0.8)), Value((b_80115 + 5.0))}), listed({Value((a2_80114 - 0.8)), Value((b_80115 + 5.4))}), listed({Value((a2_80114 + 10.6)), Value((b_80115 + 8.8))}), listed({Value((a2_80114 + 10.6)), Value((b_80115 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t188764, NM(562), SITE(119371), t188765, uint32_t(2)); }); });
if (less(get(P15_80112, NM(302), SITE(119372)), Value(1.6), 1)) {
(void)({ const Value t188766 = P15_80112; ({ const Value t188767[] = {({ const Value t188768 = global(NM(122), SITE(119373)); ({ const Value t188769[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w13146, "", 2, {Value(a2_80114), Value(b_80115)}, 2))}; invoke(t188768, NM(123), SITE(119374), t188769, uint32_t(2)); }); }), ({ const Value t188770 = K2_80109; ({ const Value t188771[] = {G.BLACK3_1158, Value(0.2)}; invoke(t188770, NM(555), SITE(119375), t188771, uint32_t(2)); }); }), Value(0.6)}; invoke(t188766, NM(210), SITE(119376), t188767, uint32_t(3)); }); });
}
(void)({ const Value t188772 = P15_80112; ({ const Value t188773[] = {Value((a2_80114 + 2.0)), Value((b_80115 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t188774 = get(i_80110, NM(492), SITE(119377)); add(t188774, Value(e_80113)); }), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t188772, NM(569), SITE(119378), t188773, uint32_t(10)); }); });
}
} }
(void)({ const Value t188775 = P15_80112; ({ const Value t188776[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t188775, NM(562), SITE(119379), t188776, uint32_t(2)); }); });
(void)({ const Value t188777 = P15_80112; ({ const Value t188778[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t188777, NM(210), SITE(119380), t188778, uint32_t(3)); }); });
(void)({ const Value t188779 = P15_80112; ({ const Value t188780[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t188779, NM(349), SITE(119381), t188780, uint32_t(4)); }); });
(void)({ const Value t188781 = P15_80112; ({ const Value t188782[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_2982}; invoke(t188781, NM(476), SITE(119382), t188782, uint32_t(5)); }); });
return undefined;
}
// skywheel 93796
Value w13162(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80212 = c[0]; Value i_80213 = c[1]; Value T6_80214 = c[2]; 
double R6_80215 = 70.0; double h4_80216 = 84.0; Value P15_80217 = ({ const Value t189058[] = {K2_80212, T6_80214, made(SHAPE(963), {Value(Jmin(1.0, ((118.0 / num(get(T6_80214, NM(302), SITE(119548)))) / 160.0)))})}; call(G.kit3_2978, undefined, t189058, uint32_t(3)); }); Value c2_80218 = get(K2_80212, NM(186), SITE(119549)); double w_80219 = (num(get(K2_80212, NM(502), SITE(119550))) * 0.012); Value d_80220 = get(get(K2_80212, NM(207), SITE(119551)), NM(65), SITE(119552));
(void)({ const Value t189059 = P15_80217; ({ const Value t189060[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_80216)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_80216)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_80216)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_80216)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_80217, NM(302), SITE(119553))))))}; invoke(t189059, NM(210), SITE(119554), t189060, uint32_t(3)); }); });
Value sp_80221 = Value(array());
{ double e_80222 = 0.0;
for (; (e_80222 < 28.0); (e_80222 = (e_80222 + 1.0))) {
{
double a2_80223 = (({ double t189062 = (e_80222 / 28.0); (t189062 * G.TAU8_1155); }) + w_80219);
(void)({ const Value t189063 = sp_80221; ({ const Value t189064[] = {listed({listed({Value(0.0), Value(h4_80216)}), listed({Value((std::cos(a2_80223) * R6_80215)), Value((h4_80216 + (std::sin(a2_80223) * R6_80215)))})})}; invoke(t189063, NM(2), SITE(119555), t189064, uint32_t(1)); }); });
}
} }
(void)({ const Value t189065 = P15_80217; ({ const Value t189066[] = {sp_80221, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t189065, NM(210), SITE(119556), t189066, uint32_t(3)); }); });
for (Walk t189067(listed({Value(R6_80215), Value((R6_80215 - 3.0))})); t189067.next();) { Value r4_80224 = t189067.now();
{
(void)({ const Value t189068 = c2_80218; invoke(t189068, NM(119), SITE(119557), nullptr, uint32_t(0)); });
(void)({ const Value t189069 = c2_80218; ({ const Value t189070[] = {({ const Value t189071 = P15_80217; ({ const Value t189072[] = {Value(0.0)}; invoke(t189071, NM(477), SITE(119558), t189072, uint32_t(1)); }); }), ({ const Value t189073 = P15_80217; ({ const Value t189074[] = {Value(h4_80216)}; invoke(t189073, NM(560), SITE(119559), t189074, uint32_t(1)); }); }), Value((num(r4_80224) * num(get(P15_80217, NM(302), SITE(119560))))), Value(0.0), Value(G.TAU8_1155)}; invoke(t189069, NM(275), SITE(119561), t189070, uint32_t(5)); }); });
(void)({ const Value t189077 = ({ const Value t189075 = P15_80217; ({ const Value t189076[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t189075, NM(178), SITE(119562), t189076, uint32_t(1)); }); }); set(c2_80218, NM(289), t189077, SITE(119563)); t189077; });
(void)({ const double t189078 = (equal(r4_80224, Value(R6_80215)) ? 1.8 : 1.0); set(c2_80218, NM(290), Value(t189078), SITE(119564)); t189078; });
(void)({ const Value t189079 = c2_80218; invoke(t189079, NM(291), SITE(119565), nullptr, uint32_t(0)); });
}
}
if (less(d_80220, Value(0.02), 1)) {
{ double e_80225 = 0.0;
for (; (e_80225 < 28.0); (e_80225 = (e_80225 + 1.0))) {
{
(void)({ const Value t189081 = c2_80218; invoke(t189081, NM(119), SITE(119566), nullptr, uint32_t(0)); });
(void)({ const Value t189082 = c2_80218; ({ const Value t189083[] = {({ const Value t189084 = P15_80217; ({ const Value t189085[] = {Value(0.0)}; invoke(t189084, NM(477), SITE(119567), t189085, uint32_t(1)); }); }), ({ const Value t189086 = P15_80217; ({ const Value t189087[] = {Value(h4_80216)}; invoke(t189086, NM(560), SITE(119568), t189087, uint32_t(1)); }); }), Value((R6_80215 * num(get(P15_80217, NM(302), SITE(119569))))), Value(({ double t189088 = (e_80225 / 28.0); (t189088 * G.TAU8_1155); })), Value(({ double t189089 = ((e_80225 + 1.05) / 28.0); (t189089 * G.TAU8_1155); }))}; invoke(t189082, NM(275), SITE(119570), t189083, uint32_t(5)); }); });
Value q2_80226 = ({ const Value t189090[] = {K2_80212, Value((double(i32((e_80225 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_2912, undefined, t189090, uint32_t(3)); });
(void)({ const Value t189093 = ({ const Value t189091 = K2_80212; ({ const Value t189092[] = {q2_80226, Value((0.3 * num(d_80220)))}; invoke(t189091, NM(555), SITE(119571), t189092, uint32_t(2)); }); }); set(c2_80218, NM(289), t189093, SITE(119572)); t189093; });
(void)({ const double t189094 = 6.0; set(c2_80218, NM(290), Value(t189094), SITE(119573)); t189094; });
(void)({ const Value t189095 = c2_80218; invoke(t189095, NM(291), SITE(119574), nullptr, uint32_t(0)); });
(void)({ const Value t189100 = ({ const Value t189096 = K2_80212; ({ const Value t189097[] = {({ const Value t189098 = K2_80212; ({ const Value t189099[] = {q2_80226, G.WHITE3_1156, Value(0.25)}; invoke(t189098, NM(556), SITE(119575), t189099, uint32_t(3)); }); }), Value((0.9 * num(d_80220)))}; invoke(t189096, NM(555), SITE(119576), t189097, uint32_t(2)); }); }); set(c2_80218, NM(289), t189100, SITE(119577)); t189100; });
(void)({ const double t189101 = 2.0; set(c2_80218, NM(290), Value(t189101), SITE(119578)); t189101; });
(void)({ const Value t189102 = c2_80218; invoke(t189102, NM(291), SITE(119579), nullptr, uint32_t(0)); });
}
} }
}
{ double e_80227 = 0.0;
for (; (e_80227 < 28.0); (e_80227 = (e_80227 + 1.0))) {
{
double a2_80228 = (({ double t189104 = (e_80227 / 28.0); (t189104 * G.TAU8_1155); }) + w_80219);
(void)({ const Value t189105 = P15_80217; ({ const Value t189106[] = {Value((std::cos(a2_80228) * (R6_80215 + 3.4))), Value((h4_80216 + (std::sin(a2_80228) * (R6_80215 + 3.4)))), Value(2.6), ({ const Value t189107 = K2_80212; ({ const Value t189108[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM4_1157, Value((0.5 * num(({ const Value t189109 = get(K2_80212, NM(207), SITE(119580)); ({ const Value t189110[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t189109, NM(220), SITE(119581), t189110, uint32_t(4)); }); }))))}; invoke(t189107, NM(556), SITE(119582), t189108, uint32_t(3)); }); })}; invoke(t189105, NM(349), SITE(119583), t189106, uint32_t(4)); }); });
}
} }
(void)({ const Value t189111 = P15_80217; ({ const Value t189112[] = {Value(0.0), Value(h4_80216), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t189111, NM(349), SITE(119584), t189112, uint32_t(4)); }); });
(void)({ const Value t189113 = P15_80217; ({ const Value t189114[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t189113, NM(476), SITE(119585), t189114, uint32_t(5)); }); });
(void)({ const Value t189115 = P15_80217; ({ const Value t189116[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_80213, NM(492), SITE(119586)), made(SHAPE(510), {Value(1.0), Value(0.85)})}; invoke(t189115, NM(569), SITE(119587), t189116, uint32_t(10)); }); });
return undefined;
}
// tint 94898
Value w13268(const Call& c) { (void)c;   const Value K2_80865 = c.fn->held_()[0]; const Value z_80866 = c.fn->held_()[1];  Value q2_80872 = c[0]; 
return (equal(element(q2_80872, 0.0), TX(1788)) ? ({ const Value t190996 = K2_80865; ({ const Value t190997[] = {({ const Value t190998 = K2_80865; ({ const Value t190999[] = {({ const Value t191000 = K2_80865; ({ const Value t191001[] = {z_80866, ({ const Value t191002 = get(K2_80865, NM(207), SITE(120747)); ({ const Value t191003[] = {({ const Value t191004 = K2_80865; ({ const Value t191005[] = {q2_80872}; invoke(t191004, NM(1594), SITE(120748), t191005, uint32_t(1)); }); })}; invoke(t191002, NM(193), SITE(120749), t191003, uint32_t(1)); }); })}; invoke(t191000, NM(372), SITE(120750), t191001, uint32_t(2)); }); }), get(get(K2_80865, NM(207), SITE(120751)), NM(104), SITE(120752)), Value((0.3 * num(get(get(K2_80865, NM(207), SITE(120753)), NM(65), SITE(120754)))))}; invoke(t190998, NM(556), SITE(120755), t190999, uint32_t(3)); }); })}; invoke(t190996, NM(555), SITE(120756), t190997, uint32_t(1)); }); }) : q2_80872);
}
// function 96447
Value w13446(const Call& c) { (void)c;   const double W9_81877 = num(c.fn->held_()[0]); const double u_81891 = num(c.fn->held_()[1]); const double vx_81879 = num(c.fn->held_()[2]); const double vy_81880 = num(c.fn->held_()[3]);  Value v_81892 = c[0]; 
double a2_81893 = (M_PI * (1.0 - num(v_81892)));
return f13443((std::cos(a2_81893) * W9_81877), (15.0 + (std::sin(a2_81893) * 12.0)), Value(u_81891), vx_81879, vy_81880);
}
// hot 97015
Value w13478(const Call& c) { (void)c;     Value e_82105 = c[0]; 
return Value((((less(get(e_82105, NM(65), SITE(122705)), Value(0.3), 0) && less(get(e_82105, NM(604), SITE(122706)), Value(22.0), 1)) && less(get(get(e_82105, NM(501), SITE(122707)), NM(490), SITE(122708)), Value(17.0), 1)) && less(get(get(e_82105, NM(501), SITE(122709)), NM(754), SITE(122710)), Value(0.2), 0)));
}
// warm10 97017
Value w13480(const Call& c) { Globals& G = *now_; (void)c;     Value e_82107 = c[0]; 
return ({ const Value t194114 = ({ const Value t194113[] = {e_82107}; call(G.day9_3040, undefined, t194113, uint32_t(1)); }); !truthy(t194114) ? t194114 : Value(less(get(get(e_82107, NM(501), SITE(122713)), NM(490), SITE(122714)), Value(9.0), 1)); });
}
// banana 97545
Value w13517(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82299 = c[0]; 
Value L5_82300 = Value(array()); double n3_82301 = 7.0;
{ double i_82302 = 0.0;
for (; (i_82302 < n3_82301); (i_82302 = (i_82302 + 1.0))) {
{
double a2_82303 = ({ double t194330 = ((-1.15) + ((2.3 * i_82302) / (n3_82301 - 1.0))); (t194330 + (0.2 * (num(({ const Value t194329[] = {s2_82299, Value(i_82302)}; call(G.hash_268, undefined, t194329, uint32_t(2)); })) - 0.5))); }); double r4_82304 = (0.62 + (0.2 * num(({ const Value t194331[] = {s2_82299, Value(i_82302), Value(2.0)}; call(G.hash_268, undefined, t194331, uint32_t(3)); })))); double x_82305 = ((std::sin(a2_82303) * r4_82304) * 0.8); double y_82306 = (0.28 + ((std::cos(a2_82303) * r4_82304) * 0.86)); double w_82307 = 0.07;
(void)({ const Value t194332 = L5_82300; ({ const Value t194333[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_82305 * 0.5) - w_82307)), Value((0.26 + ((y_82306 - 0.22) * 0.62)))}), listed({Value(((x_82305 * 0.86) - (w_82307 * 0.4))), Value(y_82306)}), listed({Value(x_82305), Value((y_82306 - 0.1))}), listed({Value(((x_82305 * 0.8) + w_82307)), Value((y_82306 - 0.16))}), listed({Value(((x_82305 * 0.4) + w_82307)), Value((0.26 + ((y_82306 - 0.3) * 0.4)))})})}; invoke(t194332, NM(2), SITE(122763), t194333, uint32_t(1)); }); });
}
} }
return ({ const Value t194334[] = {L5_82300, listed({({ const Value t194335[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_3055, undefined, t194335, uint32_t(6)); }), ({ const Value t194336[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_3055, undefined, t194336, uint32_t(6)); })})}; call(G.many2_3054, undefined, t194334, uint32_t(2)); });
}
// maize 97553
Value w13518(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82308 = c[0]; 
Value L5_82309 = Value(array()); double N8_82310 = 8.0;
{ Box* i_82311 = box(Value(0.0));
for (bool t194337 = false;; t194337 = true) { if (t194337) { i_82311 = box(i_82311->v); (i_82311->v = Value((num(i_82311->v) + 1.0)));
 } if (!less(i_82311->v, Value(N8_82310), 0)) break;
{
double x_82313 = ({ double t194338 = ((num(i_82311->v) - ((N8_82310 - 1.0) / 2.0)) * 0.13); (t194338 + (0.1 * (num(f13519(Value(1.0), s2_82308, i_82311)) - 0.5))); }); double t_82314 = ({ double t194339 = (0.6 + (0.32 * num(f13519(Value(2.0), s2_82308, i_82311)))); (t194339 - ((0.1 * std::fabs((num(i_82311->v) - ((N8_82310 - 1.0) / 2.0)))) / N8_82310)); }); double bend4_82315 = (0.1 * (num(f13519(Value(3.0), s2_82308, i_82311)) - 0.5));
Value m3_82317 = f13520(0.55, x_82313, bend4_82315, t_82314); Value e_82318 = f13520(1.0, x_82313, bend4_82315, t_82314);
(void)({ const Value t194340 = L5_82309; ({ const Value t194341[] = {listed({listed({Value((x_82313 - 0.013)), Value(0.0)}), listed({Value((num(element(m3_82317, 0.0)) - 0.01)), element(m3_82317, 1.0)}), listed({Value((num(element(e_82318, 0.0)) - 0.005)), element(e_82318, 1.0)}), listed({add(element(e_82318, 0.0), Value(0.005)), element(e_82318, 1.0)}), listed({add(element(m3_82317, 0.0), Value(0.01)), element(m3_82317, 1.0)}), listed({Value((x_82313 + 0.013)), Value(0.0)})})}; invoke(t194340, NM(2), SITE(122764), t194341, uint32_t(1)); }); });
double n3_82319 = (6.0 + double(i32((num(f13519(Value(4.0), s2_82308, i_82311)) * 2.0)) | i32(0.0)));
{ double k_82322 = 0.0;
for (; (k_82322 < n3_82319); (k_82322 = (k_82322 + 1.0))) {
{
double u_82323 = (0.16 + ((0.74 * ({ double t194343 = k_82322; (t194343 + (0.5 * num(f13519(Value((10.0 + k_82322)), s2_82308, i_82311)))); })) / n3_82319)); double d_82324 = (truthy(double(i32(({ double t194344 = k_82322; (t194344 + double(i32(num(i_82311->v)) & i32(1.0))); })) & i32(1.0))) ? 1.0 : (-1.0)); double r4_82325 = ((0.17 + (0.1 * num(f13519(Value((20.0 + k_82322)), s2_82308, i_82311)))) * (1.0 - (0.45 * std::fabs((u_82323 - 0.5))))); double up6_82326 = (0.07 + (0.07 * num(f13519(Value((30.0 + k_82322)), s2_82308, i_82311)))); double down5_82327 = (0.05 + ((0.12 * num(f13519(Value((40.0 + k_82322)), s2_82308, i_82311))) * (1.2 - u_82323))); double w_82328 = 0.017; const Value t194345 = listOf(f13520(u_82323, x_82313, bend4_82315, t_82314)); Value X_82329 = element(t194345, 0.0); Value Y_82330 = element(t194345, 1.0); Value over25_82331 = Value(array()); Value under13_82332 = Value(array());
{ double q2_82333 = 0.0;
for (; (q2_82333 <= 5.0); (q2_82333 = (q2_82333 + 1.0))) {
{
double v_82334 = (q2_82333 / 5.0); Value a2_82335 = add(X_82329, Value(((d_82324 * r4_82325) * ((v_82334 * 1.15) - ((0.15 * v_82334) * v_82334))))); double c2_82336 = (num(add(Y_82330, Value(((up6_82326 * std::sin((M_PI * Jmin(1.0, (v_82334 * 0.95))))) * 1.5)))) - ((down5_82327 * v_82334) * v_82334)); double k__82337 = (w_82328 * std::sin((M_PI * (0.12 + (0.88 * v_82334)))));
(void)({ const Value t194347 = over25_82331; ({ const Value t194348[] = {listed({a2_82335, Value((c2_82336 + k__82337))})}; invoke(t194347, NM(2), SITE(122765), t194348, uint32_t(1)); }); });
(void)({ const Value t194349 = under13_82332; ({ const Value t194350[] = {listed({a2_82335, Value((c2_82336 - k__82337))})}; invoke(t194349, NM(1181), SITE(122766), t194350, uint32_t(1)); }); });
}
} }
(void)({ const Value t194351 = L5_82309; ({ const Value t194352[] = {({ Arr* t194353 = array(2); spread(t194353, over25_82331); spread(t194353, under13_82332); Value{t194353}; })}; invoke(t194351, NM(2), SITE(122767), t194352, uint32_t(1)); }); });
}
} }
for (Walk t194354(listed({Value((-2.0)), Value((-1.0)), Value(0.0), Value(1.0), Value(2.0)})); t194354.next();) { Value q2_82338 = t194354.now();
{
double a2_82339 = ({ double t194355 = (num(q2_82338) * 0.32); (t194355 + (0.2 * (num(f13519(add(Value(50.0), q2_82338), s2_82308, i_82311)) - 0.5))); }); double r4_82340 = (0.085 + (0.03 * num(f13519(add(Value(60.0), q2_82338), s2_82308, i_82311))));
(void)({ const Value t194356 = L5_82309; ({ const Value t194357[] = {({ const Value t194358[] = {element(e_82318, 0.0), Value((num(element(e_82318, 1.0)) - 0.01)), add(element(e_82318, 0.0), Value((std::sin(a2_82339) * r4_82340))), add(element(e_82318, 1.0), Value((std::cos(a2_82339) * r4_82340))), Value(0.005), Value(0.003)}; call(G.stick2_3055, undefined, t194358, uint32_t(6)); })}; invoke(t194356, NM(2), SITE(122768), t194357, uint32_t(1)); }); });
}
}
if (less(f13519(Value(70.0), s2_82308, i_82311), Value(0.45), 0)) {
{
const Value t194359 = listOf(f13520((0.44 + (0.1 * num(f13519(Value(71.0), s2_82308, i_82311)))), x_82313, bend4_82315, t_82314)); Value X_82341 = element(t194359, 0.0); Value Y_82342 = element(t194359, 1.0); double d_82343 = (less(f13519(Value(72.0), s2_82308, i_82311), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t194360 = L5_82309; ({ const Value t194361[] = {listed({listed({X_82341, Y_82342}), listed({add(X_82341, Value((d_82343 * 0.035))), add(Y_82342, Value(0.02))}), listed({add(X_82341, Value((d_82343 * 0.052))), add(Y_82342, Value(0.1))}), listed({add(X_82341, Value((d_82343 * 0.034))), add(Y_82342, Value(0.13))}), listed({add(X_82341, Value((d_82343 * 0.008))), add(Y_82342, Value(0.07))})})}; invoke(t194360, NM(2), SITE(122769), t194361, uint32_t(1)); }); });
}
}
}
} }
return ({ const Value t194362[] = {({ const Value t194363[] = {L5_82309}; call(G.many2_3054, undefined, t194363, uint32_t(1)); }), listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.58)), Value(0.7)}), listed({Value((-0.4)), Value(0.86)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.0), Value(0.92)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.42), Value(0.84)}), listed({Value(0.6), Value(0.66)}), listed({Value(0.62), Value(0.3)}), listed({Value(0.55), Value(0.0)})})}; call(G.far4_3058, undefined, t194362, uint32_t(2)); });
}
// thorn 97654
Value w13534(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194444[] = {Value(6.0), G.thorn_3063}; call(G.set6_3053, undefined, t194444, uint32_t(2)); });
}
// function 97654
Value w13543(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82417 = c[0]; 
return ({ const Value t194453[] = {add(s2_82417, Value(60.0)), made(SHAPE(2015), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round9_3062, undefined, t194453, uint32_t(2)); });
}
// sees 97934
Value w13575(const Call& c) { (void)c;     Value K2_82512 = c[0]; Value X_82513 = c[1]; Value z_82514 = c[2]; 
Value x_82515 = ({ const Value t194617 = K2_82512; ({ const Value t194618[] = {X_82513, z_82514}; invoke(t194617, NM(592), SITE(122856), t194618, uint32_t(2)); }); });
return Value((less(x_82515, Value((num(get(get(K2_82512, NM(476), SITE(122857)), NM(7), SITE(122858))) - 60.0)), 1) && less(x_82515, add(get(K2_82512, NM(595), SITE(122859)), Value(60.0)), 0)));
}
// function 98110
Value w13620(const Call& c) { (void)c;   const Value T6_82681 = c.fn->held_()[0];  Value o_82684 = c[0]; 
return ({ const Value t194863 = T6_82681; ({ const Value t194864[] = {o_82684}; invoke(t194863, NM(204), SITE(123011), t194864, uint32_t(1)); }); });
}
// function 98726
Value w13702(const Call& c) { (void)c;   const Value T6_83127 = c.fn->held_()[0]; const Value K2_83125 = c.fn->held_()[1]; const Value i_83126 = c.fn->held_()[2];  const Value t196186 = listOf(c[0]); Value k_83133 = element(t196186, 0.0); Value x_83134 = element(t196186, 1.0); Value d_83135 = element(t196186, 2.0); Value j_83136 = c[1]; 
if (less(({ const Value t196187 = T6_83127; ({ const Value t196188[] = {add(Value(20.0), j_83136)}; invoke(t196187, NM(61), SITE(123859), t196188, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t196189 = K2_83125; ({ const Value t196190[] = {k_83133, add(get(i_83126, NM(103), SITE(123860)), x_83134), ({ Value t196191 = get(i_83126, NM(493), SITE(123861)); add(t196191, Value((equal(k_83133, TX(1791)) ? 5.0 : (Jmod(num(j_83136), 3.0) * 1.4)))); }), made(SHAPE(2053), {d_83135, Value(((std::sin(({ double t196192 = (num(get(K2_83125, NM(502), SITE(123862))) * 0.16); (t196192 + (num(j_83136) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K2_83125, NM(502), SITE(123863)), j_83136), Value((equal(k_83133, TX(1791)) ? 1.0 : 0.4))})}; invoke(t196189, NM(1152), SITE(123864), t196190, uint32_t(4)); }); });
}
return undefined;
}
// function 98769
Value w13709(const Call& c) { (void)c;     Value a2_83159 = c[0]; 
return listed({listed({Value((num(a2_83159) * 0.6)), Value(8.0)}), listed({Value((num(a2_83159) * 1.15)), Value(3.2)})});
}
// function 98779
Value w13711(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83163 = c.fn->held_()[0]; Box* e_83166 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_83169 = c[0]; 
return ({ const Value t196325[] = {({ Value t196326 = get(i_83163, NM(492), SITE(123953)); add(t196326, Value((num(e_83166->v) * 11.0))); }), n3_83169}; call(G.hash_268, undefined, t196325, uint32_t(2)); });
}
// function 99730
Value w13771(const Call& c) { (void)c;     Value a2_83552 = c[0]; 
return listed({listed({a2_83552, Value(0.0)}), listed({a2_83552, Value(2.8)})});
}
// put7 100750
Value f13916(double n3_84135, double w_84136, double y_84137, double rx_84138, double ry_84139, double k_84140, Value low9_84121, Value m3_84125, Value s2_84119, Value wide4_84122, double form2_84120, double lean6_84123) { Globals& G = *now_; 
{ double i_84141 = 0.0;
for (; (i_84141 < n3_84135); (i_84141 = (i_84141 + 1.0))) {
{
double u_84142 = ((n3_84135 > 1.0) ? ((((i_84141 + 0.5) / n3_84135) * 2.0) - 1.0) : 0.0); Value v_84143 = ({ const Value t199052[] = {low9_84121, Value(1.0), Value(y_84137)}; call(G.mix3_265, undefined, t199052, uint32_t(3)); });
(void)({ const Value t199053 = m3_84125; ({ const Value t199054[] = {({ const Value t199055[] = {Value((({ double t199056 = (num(s2_84119) * 11.0); (t199056 + i_84141); }) + k_84140)), Value(({ double t199059 = ({ double t199057 = f13915(v_84143, form2_84120, lean6_84123); (t199057 + ((u_84142 * w_84136) * num(wide4_84122))); }); (t199059 + (0.05 * (num(({ const Value t199058[] = {s2_84119, Value(i_84141), Value(k_84140)}; call(G.hash_268, undefined, t199058, uint32_t(3)); })) - 0.5))); })), Value((num(add(v_84143, Value((0.09 * (num(({ const Value t199060[] = {s2_84119, Value(i_84141), Value((k_84140 + 1.0))}; call(G.hash_268, undefined, t199060, uint32_t(3)); })) - 0.5))))) - ((0.06 * u_84142) * u_84142))), Value((rx_84138 * (0.8 + (0.4 * num(({ const Value t199061[] = {s2_84119, Value(i_84141), Value((k_84140 + 2.0))}; call(G.hash_268, undefined, t199061, uint32_t(3)); })))))), Value((ry_84139 * (0.85 + (0.3 * num(({ const Value t199062[] = {s2_84119, Value(i_84141), Value((k_84140 + 3.0))}; call(G.hash_268, undefined, t199062, uint32_t(3)); })))))), Value(13.0), Value(0.24)}; call(G.blob2_3187, undefined, t199055, uint32_t(7)); })}; invoke(t199053, NM(2), SITE(125652), t199054, uint32_t(1)); }); });
}
} }
return undefined;
}
// level 101645
Value w13970(const Call& c) { (void)c;     Value K2_84341 = c[0]; 
return ({ const Value t199432 = ({ Value t199424; t199424 = ({ const Value t199431 = get((less(({ Value t199428; t199428 = ({ const Value t199430 = get(({ Value t199429 = get(K2_84341, NM(646), SITE(125846)); element(t199429, get(K2_84341, NM(647), SITE(125847))); }), NM(701), SITE(125848)); if (t199430.none()) goto L199427; get(t199430, NM(702), SITE(125849)); }); L199427: t199428; }), Value(1.0), 1) ? ({ Value t199425 = get(K2_84341, NM(646), SITE(125842)); element(t199425, get(K2_84341, NM(647), SITE(125843))); }) : ({ Value t199426 = get(K2_84341, NM(646), SITE(125844)); element(t199426, get(K2_84341, NM(649), SITE(125845))); })), NM(701), SITE(125850)); if (t199431.none()) goto L199423; get(t199431, NM(702), SITE(125851)); }); L199423: t199424; }); truthy(t199432) ? t199432 : Value(3.0); });
}
// function 105073
Value w14206(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_86286 = c.fn->held_()[0]; const Value high4_86285 = c.fn->held_()[1];  Value X_86287 = c[0]; Value z_86288 = c[1]; Value base11_86289 = c[2]; Value k_86290 = c[3]; Value sd_86291 = c[4]; 
Value shore6_86292 = ({ const Value t205117[] = {sd_86291, X_86287}; call(G.SHORE_3178, undefined, t205117, uint32_t(2)); }); Value n3_86293 = ({ const Value t205118[] = {sd_86291, k_86290, X_86287, z_86288}; call(G.roll2_3297, undefined, t205118, uint32_t(4)); });
if (less(z_86288, shore6_86292, 0)) {
return ({ Value t205123 = ({ const Value t205119[] = {Value((num(base11_86289) - 0.6)), ({ const Value t205120[] = {Value(Jmax(2.2, (num(base11_86289) - 3.4))), Value(0.9), ({ const Value t205121[] = {z_86288, Value(58.0), shore6_86292}; call(G.ease_267, undefined, t205121, uint32_t(3)); })}; call(G.mix3_265, undefined, t205120, uint32_t(3)); }), ({ const Value t205122[] = {z_86288, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t205122, uint32_t(3)); })}; call(G.mix3_265, undefined, t205119, uint32_t(3)); }); add(t205123, Value((0.2 * num(n3_86293)))); });
}
double c2_86294 = (less(z_86288, far8_86286, 1) ? (num(({ const Value t205124[] = {sd_86291, add(k_86290, Value(200.0)), Value((num(X_86287) / ((num(z_86288) * 0.4) + 900.0)))}; call(G.noise_269, undefined, t205124, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_86294 > 0.0) ? ({ double t205127 = ((1.0 - std::exp(((-c2_86294) * 3.0))) * num(add(high4_86285, Value(((num(z_86288) * num(high4_86285)) * 0.0003))))); (t205127 * ({ double t205126 = (0.55 + (0.5 * num(({ const Value t205125[] = {sd_86291, add(k_86290, Value(60.0)), Value((num(X_86287) / ((num(z_86288) * 0.1) + 300.0)))}; call(G.ridge4_3298, undefined, t205125, uint32_t(3)); })))); (t205126 + (0.3 * num(n3_86293))); })); }) : (-8.0)));
}
// berg 105100
Value w14213(const Call& c) { Globals& G = *now_; (void)c;     Value X_86330 = c[0]; Value z_86331 = c[1]; Value base11_86332 = c[2]; Value k_86333 = c[3]; Value sd_86334 = c[4]; 
Value n3_86335 = ({ const Value t205174[] = {sd_86334, k_86333, X_86330, z_86331}; call(G.roll2_3297, undefined, t205174, uint32_t(4)); }); double off3_86336 = Jmax(0.0, (num(z_86331) - 45.0)); Value a2_86337 = ({ const Value t205175[] = {sd_86334, k_86333, Value((num(X_86330) / ((num(z_86331) * 0.3) + 420.0)))}; call(G.ridge4_3298, undefined, t205175, uint32_t(3)); }); Value low9_86338 = ({ Value t205177 = add(base11_86332, Value(((num(({ const Value t205176[] = {Value(off3_86336), Value(10.0), Value(260.0)}; call(G.ease_267, undefined, t205176, uint32_t(3)); })) * 9.0) * num(n3_86335)))); add(t205177, Value(((Jmin(off3_86336, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_86337)))), n3_86335))))); });
if (less(z_86331, Value(2600.0), 0)) {
return low9_86338;
}
Value cut3_86339 = ({ const Value t205178[] = {sd_86334, add(k_86333, Value(300.0)), Value((num(X_86330) / ((num(z_86331) * 0.07) + 260.0)))}; call(G.noise_269, undefined, t205178, uint32_t(3)); }); double top3_86340 = (less(z_86331, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_86338, ({ const Value t205179[] = {Value((150.0 * num(a2_86337))), Value((top3_86340 * ({ double t205184 = ({ double t205182 = (0.8 + (0.16 * num(({ const Value t205180[] = {cut3_86339, Value((-0.2)), Value(0.1)}; call(G.ease_267, undefined, t205180, uint32_t(3)); })))); (t205182 + (0.12 * num(({ const Value t205181[] = {cut3_86339, Value(0.24), Value(0.38)}; call(G.ease_267, undefined, t205181, uint32_t(3)); })))); }); (t205184 - (0.3 * num(({ const Value t205183[] = {Value((-num(cut3_86339))), Value(0.28), Value(0.5)}; call(G.ease_267, undefined, t205183, uint32_t(3)); })))); }))), ({ const Value t205185[] = {Value(std::log(num(z_86331))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_267, undefined, t205185, uint32_t(3)); })}; call(G.mix3_265, undefined, t205179, uint32_t(3)); }));
}
// claymosque 105937
Value w14258(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86667 = c[0]; Value i_86668 = c[1]; Value T6_86669 = c[2]; 
const Value t206192 = T6_86669; needObject(t206192); Value r4_86670 = get(t206192, NM(61), SITE(130047)); Value P15_86671 = ({ const Value t206193[] = {K2_86667, T6_86669, Value(1.0), Value(2.0)}; call(G.P02_3290, undefined, t206193, uint32_t(4)); }); Value q2_86672 = element(G.MUD_3307, 3.0); Value col_86673 = ({ const Value t206194 = T6_86669; ({ const Value t206195[] = {q2_86672}; invoke(t206194, NM(559), SITE(130048), t206195, uint32_t(1)); }); }); Value wood5_86674 = ({ const Value t206196 = T6_86669; ({ const Value t206197[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t206196, NM(559), SITE(130049), t206197, uint32_t(1)); }); }); Value l_86675 = Value(array());
(void)({ const Value t206198 = P15_86671; ({ const Value t206199[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t206200 = T6_86669; ({ const Value t206201[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t206200, NM(559), SITE(130050), t206201, uint32_t(1)); }); })}; invoke(t206198, NM(562), SITE(130051), t206199, uint32_t(2)); }); });
double w_86676 = 22.0;
(void)({ const Value t206202 = P15_86671; ({ const Value t206203[] = {Value((-w_86676)), Value(2.2), Value((2.0 * w_86676)), Value(8.0), col_86673}; invoke(t206202, NM(476), SITE(130052), t206203, uint32_t(5)); }); });
{ double e_86677 = 0.0;
for (; (e_86677 < 14.0); (e_86677 = (e_86677 + 1.0))) {
{
double a2_86678 = (((-w_86676) + 0.6) + (e_86677 * 3.3));
(void)({ const Value t206205 = P15_86671; ({ const Value t206206[] = {listed({listed({Value((a2_86678 - 0.7)), Value(2.2)}), listed({Value((a2_86678 - 0.5)), Value(9.0)}), listed({Value((a2_86678 - 0.5)), Value(11.6), Value(a2_86678), Value(12.2)}), listed({Value((a2_86678 + 0.5)), Value(11.6), Value((a2_86678 + 0.5)), Value(9.0)}), listed({Value((a2_86678 + 0.7)), Value(2.2)})}), col_86673}; invoke(t206205, NM(747), SITE(130053), t206206, uint32_t(2)); }); });
}
} }
for (Walk t206207(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t206207.next();) { const Value t206208 = listOf(t206207.now()); Value a2_86679 = element(t206208, 0.0); Value h4_86680 = element(t206208, 1.0); Value u_86681 = element(t206208, 2.0);
{
(void)({ const Value t206209 = P15_86671; ({ const Value t206210[] = {listed({listed({Value((num(a2_86679) - num(u_86681))), Value(2.2)}), listed({Value((num(a2_86679) - (num(u_86681) * 0.8))), Value((num(h4_86680) - 3.0))}), listed({Value((num(a2_86679) - (num(u_86681) * 0.7))), Value((num(h4_86680) - 1.4)), Value((num(a2_86679) - 0.3)), h4_86680}), listed({add(a2_86679, Value(0.3)), h4_86680}), listed({add(a2_86679, Value((num(u_86681) * 0.7))), Value((num(h4_86680) - 1.4)), add(a2_86679, Value((num(u_86681) * 0.8))), Value((num(h4_86680) - 3.0))}), listed({add(a2_86679, u_86681), Value(2.2)})}), col_86673}; invoke(t206209, NM(747), SITE(130054), t206210, uint32_t(2)); }); });
(void)({ const Value t206211 = P15_86671; ({ const Value t206212[] = {listed({listed({listed({a2_86679, h4_86680}), listed({a2_86679, add(h4_86680, Value(1.0))})})}), wood5_86674, Value(1.2)}; invoke(t206211, NM(210), SITE(130055), t206212, uint32_t(3)); }); });
(void)({ const Value t206213 = P15_86671; ({ const Value t206214[] = {a2_86679, add(h4_86680, Value(1.2)), Value(0.28), ({ const Value t206215 = T6_86669; ({ const Value t206216[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t206215, NM(559), SITE(130056), t206216, uint32_t(1)); }); })}; invoke(t206213, NM(349), SITE(130057), t206214, uint32_t(4)); }); });
{ double y_86682 = 0.0;
for (; (y_86682 < 4.0); (y_86682 = (y_86682 + 1.0))) {
for (Walk t206218(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t206218.next();) { Value d_86683 = t206218.now();
(void)({ const Value t206219 = l_86675; ({ const Value t206220[] = {listed({listed({Value((num(add(a2_86679, Value((num(d_86683) * num(u_86681))))) - 0.1)), Value((5.0 + (y_86682 * 2.5)))}), listed({add(add(a2_86679, Value((num(d_86683) * num(u_86681)))), Value(0.75)), Value((5.1 + (y_86682 * 2.5)))})})}; invoke(t206219, NM(2), SITE(130058), t206220, uint32_t(1)); }); });
}
} }
(void)({ const Value t206221 = P15_86671; ({ const Value t206222[] = {Value((num(a2_86679) - 0.3)), Value((num(h4_86680) - 3.6)), Value(0.6), Value(0.9), ({ const Value t206223[] = {K2_86667, Value(0.5)}; call(G.shade8_3292, undefined, t206223, uint32_t(2)); })}; invoke(t206221, NM(476), SITE(130059), t206222, uint32_t(5)); }); });
(void)({ const Value t206224 = P15_86671; ({ const Value t206225[] = {Value((num(a2_86679) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood5_86674}; invoke(t206224, NM(476), SITE(130060), t206225, uint32_t(5)); }); });
}
}
{ double e_86684 = 0.0;
for (; (e_86684 < 11.0); (e_86684 = (e_86684 + 1.0))) {
if (!(Jmod(e_86684, 4.0) == 2.0)) {
(void)({ const Value t206227 = l_86675; ({ const Value t206228[] = {listed({listed({Value(((-19.0) + (e_86684 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_86684 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_86684 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_86684 * 3.7))), Value(9.1)})})}; invoke(t206227, NM(2), SITE(130061), t206228, uint32_t(2)); }); });
}
} }
(void)({ const Value t206229 = P15_86671; ({ const Value t206230[] = {l_86675, wood5_86674, Value(Jmax(1.0, (0.2 * num(get(T6_86669, NM(302), SITE(130062))))))}; invoke(t206229, NM(210), SITE(130063), t206230, uint32_t(3)); }); });
(void)({ const Value t206231[] = {K2_86667, P15_86671, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_3294, undefined, t206231, uint32_t(4)); });
(void)({ const Value t206232[] = {K2_86667, ({ const Value t206233[] = {K2_86667, get(i_86668, NM(492), SITE(130064))}; call(G.day10_3080, undefined, t206233, uint32_t(2)); }), Value(function(w14259, "", 0, {K2_86667, i_86668}, 2))}; call(G.show_3082, undefined, t206232, uint32_t(3)); });
if (less(get(get(K2_86667, NM(207), SITE(130065)), NM(65), SITE(130066)), Value(0.01), 1)) {
(void)({ const Value t206234[] = {K2_86667, P15_86671, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_3289, Value(1.0), Value(3.4)}; call(G.lampRow_3234, undefined, t206234, uint32_t(6)); });
}
(void)({ r4_86670; undefined; });
return undefined;
}
// coralruins 106059
Value w14269(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86745 = c[0]; Value i_86746 = c[1]; Value T6_86747 = c[2]; 
const Value t206483 = T6_86747; needObject(t206483); Value r4_86748 = get(t206483, NM(61), SITE(130240)); Value P15_86749 = ({ const Value t206484[] = {K2_86745, T6_86747, ({ const Value t206485[] = {T6_86747}; call(G.flip2_3293, undefined, t206485, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t206484, uint32_t(4)); }); Value st6_86750 = ({ const Value t206486 = T6_86747; ({ const Value t206487[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t206486, NM(559), SITE(130241), t206487, uint32_t(1)); }); }); Value dk_86751 = ({ const Value t206488 = K2_86745; ({ const Value t206489[] = {({ const Value t206490 = K2_86745; ({ const Value t206491[] = {G.BLACK14_3287, get(get(K2_86745, NM(207), SITE(130242)), NM(104), SITE(130243)), Value(0.5)}; invoke(t206490, NM(556), SITE(130244), t206491, uint32_t(3)); }); }), Value(0.8)}; invoke(t206488, NM(555), SITE(130245), t206489, uint32_t(2)); }); });
(void)({ const Value t206492 = P15_86749; ({ const Value t206493[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st6_86750}; invoke(t206492, NM(562), SITE(130246), t206493, uint32_t(2)); }); });
for (Walk t206494(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t206494.next();) { const Value t206495 = listOf(t206494.now()); Value a2_86752 = element(t206495, 0.0); Value w_86753 = element(t206495, 1.0); Value h4_86754 = element(t206495, 2.0);
(void)({ const Value t206496 = P15_86749; ({ const Value t206497[] = {listed({listed({Value((num(a2_86752) - num(w_86753))), Value(0.0)}), listed({Value((num(a2_86752) - num(w_86753))), Value((num(h4_86754) - num(w_86753)))}), listed({Value((num(a2_86752) - (num(w_86753) * 0.7))), Value((num(h4_86754) - (num(w_86753) * 0.3)))}), listed({a2_86752, h4_86754}), listed({add(a2_86752, Value((num(w_86753) * 0.7))), Value((num(h4_86754) - (num(w_86753) * 0.3)))}), listed({add(a2_86752, w_86753), Value((num(h4_86754) - num(w_86753)))}), listed({add(a2_86752, w_86753), Value(0.0)})}), dk_86751}; invoke(t206496, NM(562), SITE(130247), t206497, uint32_t(2)); }); });
}
(void)({ const Value t206498 = P15_86749; ({ const Value t206499[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st6_86750}; invoke(t206498, NM(476), SITE(130248), t206499, uint32_t(5)); }); });
{ double e_86755 = 0.0;
for (; (e_86755 < 3.0); (e_86755 = (e_86755 + 1.0))) {
(void)({ const Value t206501 = P15_86749; ({ const Value t206502[] = {Value(20.7), Value((5.0 + (e_86755 * 0.8))), Value(0.2), ({ const Value t206503 = T6_86747; ({ const Value t206504[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t206503, NM(559), SITE(130249), t206504, uint32_t(1)); }); })}; invoke(t206501, NM(349), SITE(130250), t206502, uint32_t(4)); }); });
} }
(void)({ const Value t206505 = P15_86749; ({ const Value t206506[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st6_86750}; invoke(t206505, NM(562), SITE(130251), t206506, uint32_t(2)); }); });
for (Walk t206507(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t206507.next();) { const Value t206508 = listOf(t206507.now()); Value a2_86756 = element(t206508, 0.0); Value b_86757 = element(t206508, 1.0); Value w_86758 = element(t206508, 2.0);
(void)({ const Value t206509 = P15_86749; ({ const Value t206510[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_86756, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_86756, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_86756, b_86757})})}), ({ const Value t206511 = T6_86747; ({ const Value t206512[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t206511, NM(559), SITE(130252), t206512, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_86758) * num(get(P15_86749, NM(302), SITE(130253))))))}; invoke(t206509, NM(210), SITE(130254), t206510, uint32_t(3)); }); });
}
(void)({ double t206516 = ({ Value t206513 = get(i_86746, NM(103), SITE(130255)); (num(t206513) - (num(get(P15_86749, NM(370), SITE(130256))) * 11.0)); }); Value t206517 = add(get(i_86746, NM(493), SITE(130257)), Value(0.4)); double t206518 = double(i32(num(get(i_86746, NM(492), SITE(130258)))) & i32(7.0)); Value t206519 = get(T6_86747, NM(559), SITE(130259)); Value t206520 = ({ 0.0; undefined; }); f2980(K2_86745, TX(1980), Value(t206516), t206517, Value(12.0), Value(t206518), t206519, t206520, ({ const Value t206514 = P15_86749; ({ const Value t206515[] = {Value(3.4)}; invoke(t206514, NM(560), SITE(130260), t206515, uint32_t(1)); }); })); });
{ double e_86759 = 0.0;
for (; (e_86759 < 6.0); (e_86759 = (e_86759 + 1.0))) {
(void)({ const Value t206522 = P15_86749; ({ const Value t206523[] = {({ const Value t206524[] = {({ Value t206525 = get(i_86746, NM(492), SITE(130261)); add(t206525, Value(e_86759)); }), Value(((-18.0) + (e_86759 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_3187, undefined, t206524, uint32_t(7)); }), ({ const Value t206526 = T6_86747; ({ const Value t206527[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t206526, NM(559), SITE(130262), t206527, uint32_t(1)); }); }), Value(false)}; invoke(t206522, NM(562), SITE(130263), t206523, uint32_t(3)); }); });
} }
(void)({ r4_86748; undefined; });
return undefined;
}
// function 106497
Value w14321(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_87078 = c.fn->held_()[0]; const Value wet7_87079 = c.fn->held_()[1]; const Value most2_87080 = c.fn->held_()[2];  Value d_87081 = c[0]; 
return ({ const Value t207421[] = {dry6_87078, wet7_87079, Value((num(({ const Value t207422[] = {d_87081}; call(G.green3_3324, undefined, t207422, uint32_t(1)); })) * num(most2_87080)))}; call(G.rgb8_3325, undefined, t207421, uint32_t(3)); });
}
// species 107017
Value w14360(const Call& c) { (void)c;     Value r4_87208 = c[0]; 
return (less(r4_87208, Value(0.4), 0) ? listed({TX(2228), Value(4.0), Value(7.0)}) : (less(r4_87208, Value(0.64), 0) ? listed({TX(2176), Value(5.0), Value(9.0)}) : (less(r4_87208, Value(0.84), 0) ? listed({TX(13190), Value(7.0), Value(12.0)}) : listed({TX(2014), Value(0.8), Value(1.8)}))));
}
// function 107815
Value w14387(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87246 = c.fn->held_()[0]; const Value x_87247 = c.fn->held_()[1]; const Value e_87248 = c.fn->held_()[2];   
if (less(({ const Value t207583 = S44_87246; ({ const Value t207584[] = {Value(70.0)}; invoke(t207583, NM(61), SITE(130892), t207584, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t207585[] = {get(S44_87246, NM(1195), SITE(130893)), add(get(S44_87246, NM(477), SITE(130894)), x_87247), add(get(S44_87246, NM(493), SITE(130895)), Value(0.4)), Value(double(i32(num(add(get(S44_87246, NM(495), SITE(130896)), e_87248))) & i32(4095.0))), made(SHAPE(272), {Value((less(({ const Value t207586 = S44_87246; ({ const Value t207587[] = {Value(72.0)}; invoke(t207586, NM(61), SITE(130897), t207587, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_3227, undefined, t207585, uint32_t(5)); });
} else {
(void)({ const Value t207588 = S44_87246; ({ const Value t207589[] = {x_87247, made(SHAPE(2066), {Value((-0.4)), Value((less(({ const Value t207590 = S44_87246; ({ const Value t207591[] = {Value(72.0)}; invoke(t207590, NM(61), SITE(130898), t207591, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t207592 = S44_87246; ({ const Value t207593[] = {Value(71.0)}; invoke(t207592, NM(61), SITE(130899), t207593, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1076) : TX(500))}), e_87248}; invoke(t207588, NM(505), SITE(130900), t207589, uint32_t(3)); }); });
}
return undefined;
}
// beach2 108331
Value w14472(const Call& c) { Globals& G = *now_; (void)c;     Value X_87561 = c[0]; Value z_87562 = c[1]; Value base11_87563 = c[2]; Value k_87564 = c[3]; Value sd_87565 = c[4]; 
Value shore6_87566 = ({ const Value t208415[] = {sd_87565, X_87561}; call(G.SHORE_3178, undefined, t208415, uint32_t(2)); }); Value n3_87567 = ({ const Value t208416[] = {sd_87565, k_87564, X_87561, Value(((num(z_87562) * 0.42) + 230.0)), Value(((num(z_87562) * 0.15) + 70.0)), Value(((num(z_87562) * 0.05) + 22.0))}; call(G.N32_3389, undefined, t208416, uint32_t(6)); });
if (less(z_87562, shore6_87566, 0)) {
return ({ Value t208421 = ({ const Value t208417[] = {Value((num(base11_87563) - 0.6)), ({ const Value t208418[] = {Value(Jmax(2.2, (num(base11_87563) - 3.4))), Value(0.9), ({ const Value t208419[] = {z_87562, Value(58.0), shore6_87566}; call(G.ease_267, undefined, t208419, uint32_t(3)); })}; call(G.mix3_265, undefined, t208418, uint32_t(3)); }), ({ const Value t208420[] = {z_87562, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t208420, uint32_t(3)); })}; call(G.mix3_265, undefined, t208417, uint32_t(3)); }); add(t208421, Value((0.2 * num(n3_87567)))); });
}
double cape2_87568 = (less(z_87562, Value(700.0), 1) ? (num(({ const Value t208422[] = {sd_87565, add(k_87564, Value(200.0)), Value((num(X_87561) / ((num(z_87562) * 0.5) + 700.0)))}; call(G.noise_269, undefined, t208422, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_87568 > 0.0) ? Value(({ double t208423 = ((1.0 - std::exp(((-cape2_87568) * 3.0))) * (90.0 + (num(z_87562) * 0.03))); (t208423 * (0.7 + (0.5 * num(n3_87567)))); })) : ({ const Value t208424[] = {Value(8.0), z_87562}; call(G.deep2_3394, undefined, t208424, uint32_t(2)); }));
}
// function 110763
Value w14638(const Call& c) { (void)c;   const Value K2_88536 = c.fn->held_()[0]; const Value q2_88537 = c.fn->held_()[1];  Value X_88540 = c[0]; 
return ({ const Value t211210 = get(K2_88536, NM(104), SITE(132986)); ({ const Value t211211[] = {X_88540, get(q2_88537, NM(493), SITE(132987))}; invoke(t211210, NM(81), SITE(132988), t211211, uint32_t(2)); }); });
}
// PT3 111555
Value w14706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88930 = c[0]; Value i_88931 = c[1]; Value T6_88932 = c[2]; Value t212394 = c[3]; if (t212394.undef()) t212394 = Value(1.0); Value dir_88933 = t212394; 
(void)({ const double t212395 = 0.9; set(get(K2_88930, NM(186), SITE(133819)), NM(290), Value(t212395), SITE(133820)); t212395; });
return ({ const Value t212396[] = {K2_88930, get(T6_88932, NM(477), SITE(133821)), add(({ const Value t212397 = K2_88930; ({ const Value t212398[] = {({ const Value t212399 = get(K2_88930, NM(500), SITE(133822)); ({ const Value t212400[] = {get(i_88931, NM(103), SITE(133823))}; invoke(t212399, NM(42), SITE(133824), t212400, uint32_t(1)); }); }), get(i_88931, NM(493), SITE(133825))}; invoke(t212397, NM(593), SITE(133826), t212398, uint32_t(2)); }); }), Value(2.0)), get(T6_88932, NM(302), SITE(133827)), get(T6_88932, NM(49), SITE(133828)), dir_88933}; call(G.pen5_3174, undefined, t212396, uint32_t(6)); });
}
// roll4 111595
Value w14717(const Call& c) { Globals& G = *now_; (void)c;     Value sd_88983 = c[0]; Value k_88984 = c[1]; Value X_88985 = c[2]; Value z_88986 = c[3]; 
return Value(({ double t212486 = ({ double t212484 = (num(({ const Value t212482[] = {sd_88983, k_88984, Value((num(X_88985) / ((num(z_88986) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t212482, uint32_t(3)); })) * 0.6); (t212484 + (num(({ const Value t212483[] = {sd_88983, add(k_88984, Value(40.0)), Value((num(X_88985) / ((num(z_88986) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t212483, uint32_t(3)); })) * 0.27)); }); (t212486 + (num(({ const Value t212485[] = {sd_88983, add(k_88984, Value(80.0)), Value((num(X_88985) / ((num(z_88986) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t212485, uint32_t(3)); })) * 0.13)); }));
}
// at19 112775
Value w14786(const Call& c) { (void)c;   const Value K2_89463 = c.fn->held_()[0]; const Value X_89471 = c.fn->held_()[1]; const Value H7_89475 = c.fn->held_()[2];  Value a2_89487 = c[0]; Value z_89488 = c[1]; 
return listed({({ const Value t214028 = K2_89463; ({ const Value t214029[] = {add(X_89471, a2_89487), z_89488}; invoke(t214028, NM(592), SITE(134677), t214029, uint32_t(2)); }); }), add(({ const Value t214030 = K2_89463; ({ const Value t214031[] = {H7_89475, z_89488}; invoke(t214030, NM(593), SITE(134678), t214031, uint32_t(2)); }); }), Value(1.0))});
}
// function 113196
Value w14828(const Call& c) { (void)c;   const Value x_89784 = c.fn->held_()[0];  Value __89785 = c[0]; Value e_89786 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_89786)) & i32(1.0))) ? add(Value((-12.0)), x_89784) : Value((num(x_89784) - 4.0))), Value((11.0 + (num(e_89786) * 9.0)))}), listed({Value((truthy(double(i32(num(e_89786)) & i32(1.0))) ? (num(x_89784) - 4.0) : (num(x_89784) - 12.0))), Value((20.0 + (num(e_89786) * 9.0)))})});
}
// function 113253
Value w14840(const Call& c) { (void)c;     Value x_89841 = c[0]; 
return f14838(listed({listed({x_89841, Value(0.4)}), listed({x_89841, Value(13.0)})}));
}
// function 113397
Value w14854(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_89931 = c.fn->held_()[0]; const Value u_89934 = c.fn->held_()[1]; const Value K2_89930 = c.fn->held_()[2]; const Value T6_89932 = c.fn->held_()[3]; const Value f3_89933 = c.fn->held_()[4];   
{ double e_89936 = 0.0;
for (; (e_89936 < 5.0); (e_89936 = (e_89936 + 1.0))) {
{
double X_89937 = (num(({ Value t215435 = add(get(q2_89931, NM(103), SITE(135414)), u_89934); add(t215435, Value((e_89936 * 1.9))); })) - 4.0); Value P15_89938 = ({ const Value t215436[] = {K2_89930, T6_89932, Value(X_89937), ({ Value t215437 = get(q2_89931, NM(493), SITE(135415)); add(t215437, Value((double(i32(e_89936) & i32(1.0)) * 1.6))); })}; call(G.afloat3_3529, undefined, t215436, uint32_t(4)); }); Value c0_89939 = ({ const Value t215438[] = {({ Value t215440 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t215440, Jmod(double(i32(num(({ double t215439 = e_89936; add(Value(t215439), get(q2_89931, NM(495), SITE(135416))); }))) & i32(1023.0)), 5.0)); })}; call(f3_89933, undefined, t215438, uint32_t(1)); }); double b_89940 = (0.04 * std::sin(({ double t215441 = (num(get(K2_89930, NM(502), SITE(135417))) * 1.4); (t215441 + e_89936); })));
(void)({ const Value t215442 = P15_89938; ({ const Value t215443[] = {listed({listed({Value((-0.8)), Value((0.1 + b_89940))}), listed({Value((-0.8)), Value((0.42 + b_89940)), Value(0.0), Value((0.42 + b_89940))}), listed({Value(0.8), Value((0.42 + b_89940)), Value(0.8), Value((0.1 + b_89940))}), listed({Value(0.7), Value(((-0.12) + b_89940)), Value(0.0), Value(((-0.12) + b_89940))}), listed({Value((-0.7)), Value(((-0.12) + b_89940)), Value((-0.8)), Value((0.1 + b_89940))})}), c0_89939}; invoke(t215442, NM(747), SITE(135418), t215443, uint32_t(2)); }); });
if ((e_89936 == 2.0)) {
{
(void)({ const Value t215444 = P15_89938; ({ const Value t215445[] = {Value((-0.32)), Value((0.3 + b_89940)), Value(0.64), Value(0.36), ({ const Value t215446[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_89933, undefined, t215446, uint32_t(1)); })}; invoke(t215444, NM(476), SITE(135419), t215445, uint32_t(5)); }); });
(void)({ const Value t215447 = P15_89938; ({ const Value t215448[] = {Value((-0.34)), Value((0.62 + b_89940)), Value(0.68), Value(0.1), ({ const Value t215449[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_89933, undefined, t215449, uint32_t(1)); })}; invoke(t215447, NM(476), SITE(135420), t215448, uint32_t(5)); }); });
continue;
}
}
Value sk_89941 = ({ const Value t215450[] = {({ Value t215451 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t215451, Jmod(e_89936, 3.0)); })}; call(f3_89933, undefined, t215450, uint32_t(1)); });
(void)({ const Value t215452 = P15_89938; ({ const Value t215453[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_89940))}), listed({Value(0.3), Value((0.42 + b_89940))}), listed({Value(1.0), Value((0.36 + b_89940))})})}), sk_89941, Value(Jmax(1.4, (0.18 * num(get(P15_89938, NM(302), SITE(135421))))))}; invoke(t215452, NM(210), SITE(135422), t215453, uint32_t(3)); }); });
(void)({ const Value t215454 = P15_89938; ({ const Value t215455[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_89940))}), listed({Value(0.12), Value((0.46 + b_89940))})})}), ({ const Value t215456[] = {({ Value t215458 = G.SHADE_3417; element(t215458, Jmod(double(i32(num(({ double t215457 = e_89936; add(Value(t215457), get(q2_89931, NM(495), SITE(135423))); }))) & i32(1023.0)), 6.0)); })}; call(f3_89933, undefined, t215456, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_89938, NM(302), SITE(135424))))))}; invoke(t215454, NM(210), SITE(135425), t215455, uint32_t(3)); }); });
(void)({ const Value t215459 = P15_89938; ({ const Value t215460[] = {Value((-0.62)), Value((0.6 + b_89940)), Value(0.14), sk_89941, Value(false)}; invoke(t215459, NM(349), SITE(135426), t215460, uint32_t(5)); }); });
(void)({ const Value t215461 = P15_89938; ({ const Value t215462[] = {listed({listed({Value((-0.86)), Value((0.66 + b_89940))}), listed({Value((-0.62)), Value((0.82 + b_89940))}), listed({Value((-0.4)), Value((0.66 + b_89940))})}), ({ const Value t215463[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_89933, undefined, t215463, uint32_t(1)); }), Value(false)}; invoke(t215461, NM(562), SITE(135427), t215462, uint32_t(3)); }); });
}
} }
return undefined;
}
// x 113486
double f14863(double u2_90010, double d_90005) { 
return (u2_90010 * d_90005);
}
// yachtrow 113949
Value w14912(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90237 = c[0]; Value i_90238 = c[1]; Value T6_90239 = c[2]; 
Value mat5_90240 = ({ const Value t216255[] = {K2_90237}; call(G.near6_3171, undefined, t216255, uint32_t(1)); }); Value z_90241 = get(i_90238, NM(493), SITE(135887)); double m3_90242 = ({ Value t216256 = get(K2_90237, NM(116), SITE(135888)); (num(t216256) / num(add(z_90241, get(K2_90237, NM(587), SITE(135889))))); }); const Value t216257 = K2_90237; needObject(t216257); Value L5_90243 = get(t216257, NM(207), SITE(135890)); Value night11_90244 = ({ const Value t216258 = L5_90243; ({ const Value t216259[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t216258, NM(220), SITE(135891), t216259, uint32_t(4)); }); });
{ Box* e_90245 = box(Value(3.0));
for (bool t216260 = false;; t216260 = true) { if (t216260) { e_90245 = box(e_90245->v); (e_90245->v = Value((num(e_90245->v) - 1.0)));
 } if (!less(e_90245->v, Value(0.0), 3)) break;
{
double len3_90247 = (30.0 + (26.0 * num(f14913(1.0, i_90238, e_90245)))); double a2_90248 = ((-96.0) + (num(e_90245->v) * 58.0)); double h4_90249 = (len3_90247 / 34.0); Value P15_90250 = ({ const Value t216261[] = {K2_90237, ({ const Value t216262 = K2_90237; ({ const Value t216263[] = {add(get(i_90238, NM(103), SITE(135892)), Value(a2_90248)), z_90241}; invoke(t216262, NM(592), SITE(135893), t216263, uint32_t(2)); }); }), ({ const Value t216264 = K2_90237; ({ const Value t216265[] = {Value((0.08 * std::sin(num(({ double t216266 = (num(get(K2_90237, NM(502), SITE(135894))) * 0.7); add(Value(t216266), e_90245->v); }))))), z_90241}; invoke(t216264, NM(593), SITE(135895), t216265, uint32_t(2)); }); }), Value(m3_90242), get(T6_90239, NM(49), SITE(135896)), Value((truthy(double(i32(num(e_90245->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t216261, uint32_t(6)); }); Value hull6_90251 = ({ const Value t216267[] = {(less(f14913(2.0, i_90238, e_90245), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f14913(2.0, i_90238, e_90245), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_90240, undefined, t216267, uint32_t(1)); }); Value white2_90252 = ({ const Value t216268[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_90240, undefined, t216268, uint32_t(1)); }); Value win3_90253 = ({ const Value t216269 = K2_90237; ({ const Value t216270[] = {({ const Value t216271 = K2_90237; ({ const Value t216272[] = {({ const Value t216273 = L5_90243; ({ const Value t216274[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t216273, NM(193), SITE(135897), t216274, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_90244)))}; invoke(t216271, NM(556), SITE(135898), t216272, uint32_t(3)); }); })}; invoke(t216269, NM(555), SITE(135899), t216270, uint32_t(1)); }); });
(void)({ const double t216275 = 0.9; set(get(K2_90237, NM(186), SITE(135900)), NM(290), Value(t216275), SITE(135901)); t216275; });
if ((({ Value t216278 = ({ const Value t216276 = P15_90250; ({ const Value t216277[] = {Value((-60.0))}; invoke(t216276, NM(477), SITE(135902), t216277, uint32_t(1)); }); }); less(t216278, add(get(K2_90237, NM(595), SITE(135903)), Value(300.0)), 1); }) || ({ Value t216281 = ({ const Value t216279 = P15_90250; ({ const Value t216280[] = {Value(60.0)}; invoke(t216279, NM(477), SITE(135904), t216280, uint32_t(1)); }); }); less(t216281, Value((num(get(get(K2_90237, NM(476), SITE(135905)), NM(7), SITE(135906))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t216282 = P15_90250; ({ const Value t216283[] = {listed({listed({Value(((-len3_90247) / 2.0)), Value((-0.4))}), listed({Value((((-len3_90247) / 2.0) - 0.4)), Value((2.4 * h4_90249))}), listed({Value((len3_90247 * 0.28)), Value((2.8 * h4_90249))}), listed({Value((len3_90247 / 2.0)), Value((4.0 * h4_90249))}), listed({Value((len3_90247 * 0.4)), Value(0.4)}), listed({Value((len3_90247 * 0.36)), Value((-0.4))})}), hull6_90251}; invoke(t216282, NM(562), SITE(135907), t216283, uint32_t(2)); }); });
(void)({ const Value t216284 = P15_90250; ({ const Value t216285[] = {listed({listed({listed({Value(((-len3_90247) / 2.0)), Value(0.5)}), listed({Value((len3_90247 * 0.39)), Value(0.7)})})}), ({ const Value t216286[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_90240, undefined, t216286, uint32_t(1)); }), Value(1.0)}; invoke(t216284, NM(210), SITE(135908), t216285, uint32_t(3)); }); });
(void)({ const Value t216287 = P15_90250; ({ const Value t216288[] = {listed({listed({listed({Value(((-len3_90247) * 0.4)), Value((1.6 * h4_90249))}), listed({Value((len3_90247 * 0.26)), Value((1.9 * h4_90249))})})}), win3_90253, Value(Jmax(1.2, (0.5 * m3_90242)))}; invoke(t216287, NM(210), SITE(135909), t216288, uint32_t(3)); }); });
(void)({ const Value t216289 = P15_90250; ({ const Value t216290[] = {listed({listed({Value(((-len3_90247) * 0.42)), Value((2.5 * h4_90249))}), listed({Value(((-len3_90247) * 0.4)), Value((4.7 * h4_90249))}), listed({Value((len3_90247 * 0.16)), Value((4.7 * h4_90249))}), listed({Value((len3_90247 * 0.27)), Value((2.8 * h4_90249))})}), white2_90252}; invoke(t216289, NM(562), SITE(135910), t216290, uint32_t(2)); }); });
(void)({ const Value t216291 = P15_90250; ({ const Value t216292[] = {listed({listed({Value(((-len3_90247) * 0.36)), Value((3.0 * h4_90249))}), listed({Value(((-len3_90247) * 0.36)), Value((4.2 * h4_90249))}), listed({Value((len3_90247 * 0.14)), Value((4.2 * h4_90249))}), listed({Value((len3_90247 * 0.22)), Value((3.1 * h4_90249))})}), win3_90253}; invoke(t216291, NM(562), SITE(135911), t216292, uint32_t(2)); }); });
(void)({ const Value t216293 = P15_90250; ({ const Value t216294[] = {listed({listed({Value(((-len3_90247) * 0.3)), Value((4.7 * h4_90249))}), listed({Value(((-len3_90247) * 0.28)), Value((6.7 * h4_90249))}), listed({Value((len3_90247 * 0.04)), Value((6.7 * h4_90249))}), listed({Value((len3_90247 * 0.13)), Value((4.7 * h4_90249))})}), white2_90252}; invoke(t216293, NM(562), SITE(135912), t216294, uint32_t(2)); }); });
(void)({ const Value t216295 = P15_90250; ({ const Value t216296[] = {listed({listed({Value(((-len3_90247) * 0.22)), Value((5.1 * h4_90249))}), listed({Value(((-len3_90247) * 0.22)), Value((6.2 * h4_90249))}), listed({Value((len3_90247 * 0.02)), Value((6.2 * h4_90249))}), listed({Value((len3_90247 * 0.09)), Value((5.1 * h4_90249))})}), win3_90253}; invoke(t216295, NM(562), SITE(135913), t216296, uint32_t(2)); }); });
if ((len3_90247 > 42.0)) {
{
(void)({ const Value t216297 = P15_90250; ({ const Value t216298[] = {listed({listed({Value(((-len3_90247) * 0.2)), Value((6.7 * h4_90249))}), listed({Value(((-len3_90247) * 0.18)), Value((8.2 * h4_90249))}), listed({Value(((-len3_90247) * 0.02)), Value((8.2 * h4_90249))}), listed({Value((len3_90247 * 0.02)), Value((6.7 * h4_90249))})}), white2_90252}; invoke(t216297, NM(562), SITE(135914), t216298, uint32_t(2)); }); });
}
}
(void)({ const Value t216299 = P15_90250; ({ const Value t216300[] = {listed({listed({listed({Value(((-len3_90247) * 0.1)), Value((6.7 * h4_90249))}), listed({Value(((-len3_90247) * 0.13)), Value((11.0 * h4_90249))})}), listed({listed({Value(((-len3_90247) * 0.16)), Value((9.4 * h4_90249))}), listed({Value(((-len3_90247) * 0.08)), Value((9.4 * h4_90249))})})}), white2_90252, Value(1.4)}; invoke(t216299, NM(210), SITE(135915), t216300, uint32_t(3)); }); });
(void)({ const Value t216301 = P15_90250; ({ const Value t216302[] = {Value(((-len3_90247) * 0.13)), Value((11.0 * h4_90249)), Value(0.2), ({ const Value t216303 = K2_90237; ({ const Value t216304[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L5_90243, NM(65), SITE(135916))}; invoke(t216303, NM(555), SITE(135917), t216304, uint32_t(2)); }); }), Value(false)}; invoke(t216301, NM(349), SITE(135918), t216302, uint32_t(5)); }); });
if (less(night11_90244, Value(0.02), 1)) {
{
(void)({ const Value t216305 = P15_90250; ({ const Value t216306[] = {Value(((-len3_90247) * 0.45)), Value((-0.5)), Value((len3_90247 * 0.8)), Value(0.5), ({ const Value t216307 = K2_90237; ({ const Value t216308[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_90244)))}; invoke(t216307, NM(555), SITE(135919), t216308, uint32_t(2)); }); }), Value(false)}; invoke(t216305, NM(476), SITE(135920), t216306, uint32_t(6)); }); });
(void)({ const Value t216309[] = {K2_90237, ({ const Value t216310 = P15_90250; ({ const Value t216311[] = {Value(0.0)}; invoke(t216310, NM(477), SITE(135921), t216311, uint32_t(1)); }); }), ({ const Value t216312 = P15_90250; ({ const Value t216313[] = {Value((-0.4))}; invoke(t216312, NM(560), SITE(135922), t216313, uint32_t(1)); }); }), Value(((len3_90247 * 0.4) * m3_90242)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_90244)))}; call(G.glow3_3175, undefined, t216309, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// function 114758
Value w14973(const Call& c) { (void)c;     Value e_90365 = c[0]; 
return Value(less(get(get(e_90365, NM(501), SITE(136024)), NM(489), SITE(136025)), Value(0.3), 0));
}
// locksNear 115018
Value w14992(const Call& c) { Globals& G = *now_; (void)c;     Value w_90416 = c[0]; Value a2_90417 = c[1]; Value b_90418 = c[2]; 
Value out10_90419 = Value(array());
Value was_90420 = null;
for (Walk t216528(listed({a2_90417, Value((num(add(a2_90417, b_90418)) / 2.0)), b_90418})); t216528.next();) { Value s2_90421 = t216528.now();
{
Value l_90422 = ({ const Value t216529[] = {w_90416, s2_90421}; call(G.spot2_3588, undefined, t216529, uint32_t(2)); });
if (truthy(({ const Value t216530 = l_90422; !truthy(t216530) ? t216530 : Value(!equal(l_90422, was_90420)); }))) {
{
for (Walk t216531(l_90422); t216531.next();) { Value q2_90423 = t216531.now();
if (((less(get(q2_90423, NM(129), SITE(136086)), a2_90417, 1) && less(get(q2_90423, NM(60), SITE(136087)), b_90418, 0)) && !truthy(({ const Value t216532 = out10_90419; ({ const Value t216533[] = {q2_90423}; invoke(t216532, NM(443), SITE(136088), t216533, uint32_t(1)); }); })))) {
(void)({ const Value t216534 = out10_90419; ({ const Value t216535[] = {q2_90423}; invoke(t216534, NM(2), SITE(136089), t216535, uint32_t(1)); }); });
}
}
}
}
(void)(was_90420 = l_90422);
}
}
return out10_90419;
}
// domesNear 115360
Value w15025(const Call& c) { Globals& G = *now_; (void)c;     Value w_90534 = c[0]; Value a2_90535 = c[1]; Value b_90536 = c[2]; 
Value l_90537 = construct(global(NM(306), SITE(136236)), nullptr, uint32_t(0));
for (Walk t216716(listed({a2_90535, Value((num(add(a2_90535, b_90536)) / 2.0)), b_90536})); t216716.next();) { Value s2_90538 = t216716.now();
{
Value c2_90539 = ({ const Value t216717[] = {w_90534, s2_90538}; call(G.chapter_3605, undefined, t216717, uint32_t(2)); });
if (truthy(({ const Value t216721 = ({ const Value t216719 = get(c2_90539, NM(1060), SITE(136237)); !truthy(t216719) ? t216719 : Value(less(({ Value t216718 = get(get(c2_90539, NM(1060), SITE(136238)), NM(331), SITE(136239)); add(t216718, get(get(c2_90539, NM(1060), SITE(136240)), NM(329), SITE(136241))); }), a2_90535, 1)); }); !truthy(t216721) ? t216721 : Value(less(Value(({ Value t216720 = get(get(c2_90539, NM(1060), SITE(136242)), NM(331), SITE(136243)); (num(t216720) - num(get(get(c2_90539, NM(1060), SITE(136244)), NM(329), SITE(136245)))); })), b_90536, 0)); }))) {
(void)({ const Value t216722 = l_90537; ({ const Value t216723[] = {get(c2_90539, NM(1060), SITE(136246))}; invoke(t216722, NM(307), SITE(136247), t216723, uint32_t(1)); }); });
}
}
}
return ({ Arr* t216724 = array(1); spread(t216724, l_90537); Value{t216724}; });
}
// r4 115636
Value f15054(double i_90680, Value sd_90675) { Globals& G = *now_; 
return ({ const Value t216974[] = {sd_90675, Value(2.0), Value(i_90680)}; call(G.hash_268, undefined, t216974, uint32_t(3)); });
}
// boat 116249
Value w15127(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91096 = c[0]; Value w_91097 = c[1]; Value h4_91098 = c[2]; Value sd_91099 = c[3]; 
Value q2_91100 = ({ Value t217871 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t217871, double(i32(num(sd_91099)) & i32(3.0))); });
(void)({ const Value t217872 = B14_91096; ({ const Value t217873[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_91100}; invoke(t217872, NM(562), SITE(136744), t217873, uint32_t(2)); }); });
(void)({ const Value t217874 = B14_91096; ({ const Value t217875[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE19_3644, Value(0.12)}; invoke(t217874, NM(49), SITE(136745), t217875, uint32_t(3)); }); });
(void)({ const Value t217876 = B14_91096; ({ const Value t217877[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST2_3664, Value(0.11)}; invoke(t217876, NM(49), SITE(136746), t217877, uint32_t(3)); }); });
(void)({ const Value t217878 = B14_91096; ({ const Value t217879[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t217878, NM(562), SITE(136747), t217879, uint32_t(3)); }); });
return undefined;
}
// ground 118382
Value w15246(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91457 = c.fn->held_()[0]; const Value s2_91463 = c.fn->held_()[1]; const Value q2_91458 = c.fn->held_()[2]; const Value sum5_91462 = c.fn->held_()[3];  Value X_91477 = c[0]; 
return Value((num(({ const Value t218661 = w_91457; ({ const Value t218662[] = {({ const Value t218663[] = {Value(f15239(X_91477, sum5_91462)), get(q2_91458, NM(103), SITE(137330)), get(q2_91458, NM(101), SITE(137331))}; call(G.clamp4_264, undefined, t218663, uint32_t(3)); })}; invoke(t218661, NM(42), SITE(137332), t218662, uint32_t(1)); }); })) - 0.35));
}
// iceworks 119717
Value w15322(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91799 = c[0]; Value i_91800 = c[1]; Value T6_91801 = c[2]; 
Value P15_91802 = ({ const Value t219410[] = {K2_91799, i_91800, T6_91801}; call(G.begin2_3838, undefined, t219410, uint32_t(3)); }); Value mat5_91803 = ({ const Value t219411[] = {K2_91799, T6_91801}; call(G.matOf_3855, undefined, t219411, uint32_t(2)); }); const Value t219412 = K2_91799; needObject(t219412); Value L5_91804 = get(t219412, NM(207), SITE(137731)); Value c2_91805 = get(t219412, NM(186), SITE(137732)); Value time_91806 = get(t219412, NM(502), SITE(137733));
{ double e_91807 = 0.0;
for (; (e_91807 < 4.0); (e_91807 = (e_91807 + 1.0))) {
{
double x_91808 = ((-26.0) + (e_91807 * 9.0)); double R6_91809 = 3.8;
(void)({ const Value t219414 = P15_91802; ({ const Value t219415[] = {Value(x_91808), Value(5.2), Value(R6_91809), ({ const Value t219416[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_91803, undefined, t219416, uint32_t(1)); }), Value(true)}; invoke(t219414, NM(349), SITE(137734), t219415, uint32_t(5)); }); });
(void)({ const Value t219417 = P15_91802; ({ const Value t219418[] = {listed({listed({listed({Value((x_91808 - 3.0)), Value(0.0)}), listed({Value((x_91808 - 2.0)), Value(2.4)})}), listed({listed({Value((x_91808 + 3.0)), Value(0.0)}), listed({Value((x_91808 + 2.0)), Value(2.4)})}), listed({listed({Value((x_91808 - R6_91809)), Value(5.2)}), listed({Value((x_91808 + R6_91809)), Value(5.2)})})}), null, Value(1.0)}; invoke(t219417, NM(210), SITE(137735), t219418, uint32_t(3)); }); });
}
} }
(void)({ const Value t219419 = P15_91802; ({ const Value t219420[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t219421[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_91803, undefined, t219421, uint32_t(1)); })}; invoke(t219419, NM(476), SITE(137736), t219420, uint32_t(5)); }); });
(void)({ const Value t219422 = P15_91802; ({ const Value t219423[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t219424 = K2_91799; ({ const Value t219425[] = {({ const Value t219426 = K2_91799; ({ const Value t219427[] = {({ const Value t219428 = mat5_91803; ({ const Value t219429[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t219428, NM(1750), SITE(137737), t219429, uint32_t(1)); }); }), G.WARM21_3624, Value((0.8 * num(get(L5_91804, NM(65), SITE(137738)))))}; invoke(t219426, NM(556), SITE(137739), t219427, uint32_t(3)); }); })}; invoke(t219424, NM(555), SITE(137740), t219425, uint32_t(1)); }); })}; invoke(t219422, NM(476), SITE(137741), t219423, uint32_t(5)); }); });
(void)({ const Value t219430 = P15_91802; ({ const Value t219431[] = {f3724(P15_91802, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t219430, NM(210), SITE(137742), t219431, uint32_t(3)); }); });
(void)({ const Value t219432 = P15_91802; ({ const Value t219433[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t219434[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_91803, undefined, t219434, uint32_t(1)); }), Value(1.8)}; invoke(t219432, NM(210), SITE(137743), t219433, uint32_t(3)); }); });
(void)({ const Value t219435 = P15_91802; ({ const Value t219436[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t219437[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_91803, undefined, t219437, uint32_t(1)); })}; invoke(t219435, NM(747), SITE(137744), t219436, uint32_t(2)); }); });
{ double e_91810 = 0.0;
for (; (e_91810 < 6.0); (e_91810 = (e_91810 + 1.0))) {
{
double u_91811 = Jmod(({ double t219439 = (num(time_91806) * 0.12); (t219439 + (e_91810 / 6.0)); }), 1.0);
(void)({ const Value t219440 = P15_91802; ({ const Value t219441[] = {({ const Value t219442[] = {Value((-40.0)), Value(12.0), Value(u_91811)}; call(G.mix3_265, undefined, t219442, uint32_t(3)); }), ({ const Value t219443[] = {Value(3.4), Value(8.8), Value(u_91811)}; call(G.mix3_265, undefined, t219443, uint32_t(3)); }), Value(0.5), ({ const Value t219444[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_91803, undefined, t219444, uint32_t(1)); }), Value(false)}; invoke(t219440, NM(349), SITE(137745), t219441, uint32_t(5)); }); });
}
} }
(void)({ const Value t219445[] = {K2_91799, P15_91802, Value(32.0), Value(25.6)}; call(G.blinker_3856, undefined, t219445, uint32_t(4)); });
if (less(get(L5_91804, NM(65), SITE(137746)), Value(0.02), 1)) {
for (Walk t219446(listed({Value((-10.0)), Value(20.0)})); t219446.next();) { Value x_91812 = t219446.now();
(void)({ const Value t219447[] = {K2_91799, ({ const Value t219448 = P15_91802; ({ const Value t219449[] = {x_91812}; invoke(t219448, NM(477), SITE(137747), t219449, uint32_t(1)); }); }), ({ const Value t219450 = P15_91802; ({ const Value t219451[] = {Value(6.0)}; invoke(t219450, NM(560), SITE(137748), t219451, uint32_t(1)); }); }), Value((18.0 * num(get(P15_91802, NM(302), SITE(137749))))), G.COOL2_3625, Value((0.3 * num(get(L5_91804, NM(65), SITE(137750)))))}; call(G.glow3_3175, undefined, t219447, uint32_t(6)); });
}
}
(void)({ const double t219452 = 1.0; set(c2_91805, NM(30), Value(t219452), SITE(137751)); t219452; });
return undefined;
}
// function 120467
Value w15373(const Call& c) { (void)c;   const Value s2_92150 = c.fn->held_()[0];  Value h4_92154 = c[0]; 
return Value((({ double t220557 = (num(s2_92150) - 170.0); less(Value(t220557), get(h4_92154, NM(60), SITE(138381)), 1); }) && ({ Value t220558 = add(s2_92150, Value(170.0)); less(t220558, get(h4_92154, NM(129), SITE(138382)), 0); })));
}
// upTo 121473
Value w15450(const Call& c) { Globals& G = *now_; (void)c;     Value z_92587 = c[0]; 
{ double i_92588 = 1.0;
for (; ({ double t221650 = i_92588; less(Value(t221650), lengthOf(G.RISE2_3870, SITE(139085)), 0); }); (i_92588 = (i_92588 + 1.0))) {
if (less(z_92587, element(({ Value t221651 = G.RISE2_3870; element(t221651, i_92588); }), 0.0), 2)) {
{
const Value t221653 = listOf(({ Value t221652 = G.RISE2_3870; element(t221652, (i_92588 - 1.0)); })); Value a2_92589 = element(t221653, 0.0); Value p_92590 = element(t221653, 1.0); const Value t221655 = listOf(({ Value t221654 = G.RISE2_3870; element(t221654, i_92588); })); Value b_92591 = element(t221655, 0.0); Value q2_92592 = element(t221655, 1.0);
return ({ const Value t221656[] = {p_92590, q2_92592, Value(Jmax(0.0, ({ double t221657 = (num(z_92587) - num(a2_92589)); (t221657 / (num(b_92591) - num(a2_92589))); })))}; call(G.mix3_265, undefined, t221656, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// highland 121480
Value w15451(const Call& c) { Globals& G = *now_; (void)c;     Value X_92593 = c[0]; Value z_92594 = c[1]; Value base11_92595 = c[2]; Value k_92596 = c[3]; Value sd_92597 = c[4]; 
double u_92598 = ({ double t221662 = ({ double t221660 = (num(({ const Value t221658[] = {sd_92597, k_92596, Value((num(X_92593) / ((num(z_92594) * 0.5) + 260.0)))}; call(G.noise_269, undefined, t221658, uint32_t(3)); })) * 0.74); (t221660 + (num(({ const Value t221659[] = {sd_92597, add(k_92596, Value(40.0)), Value((num(X_92593) / ((num(z_92594) * 0.19) + 90.0)))}; call(G.noise_269, undefined, t221659, uint32_t(3)); })) * 0.24)); }); (t221662 + (0.03 * num(({ const Value t221661[] = {sd_92597, add(k_92596, Value(80.0)), Value((num(X_92593) / ((num(z_92594) * 0.05) + 30.0)))}; call(G.noise_269, undefined, t221661, uint32_t(3)); })))); });
return Value(({ double t221671 = ({ double t221666 = (num(base11_92595) - 0.5); (t221666 - ({ double t221665 = (5.0 * num(({ const Value t221663[] = {z_92594, Value(62.0), Value(180.0)}; call(G.ease_267, undefined, t221663, uint32_t(3)); }))); (t221665 * (1.0 - num(({ const Value t221664[] = {z_92594, Value(300.0), Value(900.0)}; call(G.ease_267, undefined, t221664, uint32_t(3)); })))); })); }); (t221671 + (({ Value t221670 = ({ const Value t221667[] = {z_92594}; call(G.upTo_3871, undefined, t221667, uint32_t(1)); }); (num(t221670) * num(({ const Value t221668[] = {({ const Value t221669[] = {Value(u_92598), Value((-0.42)), Value(0.62)}; call(G.ease_267, undefined, t221669, uint32_t(3)); })}; call(G.S18_3868, undefined, t221668, uint32_t(1)); }))); }) * 0.95)); }));
}
// snow 121526
Value w15457(const Call& c) { (void)c;      
return Value(9000.0);
}
// brackets 123901
Value w15615(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93395 = c[0]; Value P15_93396 = c[1]; Value x_93397 = c[2]; Value w_93398 = c[3]; Value y_93399 = c[4]; Value h4_93400 = c[5]; Value red_93401 = c[6]; 
Value f3_93402 = ({ const Value t222936[] = {K2_93395}; call(G.near6_3171, undefined, t222936, uint32_t(1)); });
(void)({ const Value t222937 = P15_93396; ({ const Value t222938[] = {Value(((num(x_93397) - (num(w_93398) / 2.0)) - 0.5)), y_93399, add(w_93398, Value(1.0)), h4_93400, ({ const Value t222939[] = {(truthy(red_93401) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_93402, undefined, t222939, uint32_t(1)); })}; invoke(t222937, NM(476), SITE(139649), t222938, uint32_t(5)); }); });
if (less(get(P15_93396, NM(302), SITE(139650)), Value(3.0), 0)) {
return undefined;
}
Value l_93403 = Value(array()); double n3_93404 = Jmax(4.0, Jround((num(w_93398) / 1.6)));
{ double e_93405 = 0.0;
for (; (e_93405 <= n3_93404); (e_93405 = (e_93405 + 1.0))) {
{
double a2_93406 = ({ double t222942 = ((num(x_93397) - (num(w_93398) / 2.0)) - 0.3); (t222942 + (({ double t222941 = e_93405; (t222941 * num(add(w_93398, Value(0.6)))); }) / n3_93404)); });
(void)({ const Value t222943 = l_93403; ({ const Value t222944[] = {listed({listed({Value((a2_93406 - 0.34)), add(y_93399, h4_93400)}), listed({Value((a2_93406 - 0.34)), add(y_93399, Value((num(h4_93400) * 0.5)))}), listed({Value(a2_93406), add(y_93399, Value((num(h4_93400) * 0.1)))}), listed({Value((a2_93406 + 0.34)), add(y_93399, Value((num(h4_93400) * 0.5)))}), listed({Value((a2_93406 + 0.34)), add(y_93399, h4_93400)})})}; invoke(t222943, NM(2), SITE(139651), t222944, uint32_t(1)); }); });
}
} }
(void)({ const Value t222945 = P15_93396; ({ const Value t222946[] = {l_93403, ({ const Value t222947[] = {(truthy(red_93401) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_93402, undefined, t222947, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P15_93396, NM(302), SITE(139652))))))}; invoke(t222945, NM(210), SITE(139653), t222946, uint32_t(3)); }); });
return undefined;
}
// looksAt 124083
Value w15616(const Call& c) { (void)c;     Value K2_93407 = c[0]; Value l_93408 = c[1]; 
return ({ const Value t222948 = listed({Value((num(get(K2_93407, NM(498), SITE(139654))) - 40.0)), get(K2_93407, NM(103), SITE(139655)), add(get(K2_93407, NM(499), SITE(139656)), Value(40.0))}); ({ const Value t222949[] = {Value(function(w15617, "", 1, {l_93408, K2_93407}, 2))}; invoke(t222948, NM(73), SITE(139657), t222949, uint32_t(1)); }); });
}
// low9 124937
double f15641(Value x_93589, Box* l_93581) { Globals& G = *now_; 
Value e_93590 = ({ const Value t223353[] = {Value(((num(x_93589) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_264, undefined, t223353, uint32_t(3)); }); double n3_93591 = std::floor(num(e_93590));
return (({ double t223356 = ({ Value t223355 = ({ const Value t223354[] = {element(get(l_93581->v, NM(127), SITE(139868)), n3_93591), element(get(l_93581->v, NM(127), SITE(139869)), (n3_93591 + 1.0)), Value((num(e_93590) - n3_93591))}; call(G.mix3_265, undefined, t223354, uint32_t(3)); }); (num(t223355) - (num(get(l_93581->v, NM(152), SITE(139870))) * num(x_93589))); }); (t223356 - num(get(l_93581->v, NM(145), SITE(139871)))); }) - 1.0);
}
Value w15641(const Call& c) { (void)c; Box* l_93581 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f15641(c[0], l_93581)); }
// DAYTIME 126097
Value w15751(const Call& c) { Globals& G = *now_; (void)c;     Value t_94353 = c[0]; 
return Value(Jmin(1.0, ({ double t225515 = ({ double t225513 = (0.05 + (0.75 * num(({ const Value t225511[] = {t_94353, Value(11.0), Value(2.4)}; call(G.bump2_4068, undefined, t225511, uint32_t(3)); })))); (t225513 + (0.8 * num(({ const Value t225512[] = {t_94353, Value(15.6), Value(2.4)}; call(G.bump2_4068, undefined, t225512, uint32_t(3)); })))); }); (t225515 + (0.3 * num(({ const Value t225514[] = {t_94353, Value(19.0), Value(1.6)}; call(G.bump2_4068, undefined, t225514, uint32_t(3)); })))); })));
}
// walkers 126474
Value w15786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94606 = c[0]; Value q2_94607 = c[1]; Value T6_94608 = c[2]; 
double n3_94609 = (2.0 + double(i32((num(({ const Value t226319 = T6_94608; ({ const Value t226320[] = {Value(3.0)}; invoke(t226319, NM(61), SITE(141439), t226320, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_94610 = 0.0;
for (; (j_94610 < n3_94609); (j_94610 = (j_94610 + 1.0))) {
{
double s2_94611 = ({ double t226322 = (num(get(q2_94607, NM(495), SITE(141440))) * 5.0); (t226322 + j_94610); }); double dir_94612 = (less(({ const Value t226323[] = {Value(s2_94611), Value(1.0)}; call(G.hash_268, undefined, t226323, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226327 = listOf(({ const Value t226324[] = {get(K2_94606, NM(502), SITE(141441)), Value((0.95 + (0.35 * num(({ const Value t226325[] = {Value(s2_94611), Value(2.0)}; call(G.hash_268, undefined, t226325, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t226326[] = {Value(s2_94611), Value(3.0)}; call(G.hash_268, undefined, t226326, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3955, undefined, t226324, uint32_t(5)); })); Value u_94613 = element(t226327, 0.0); Value a2_94614 = element(t226327, 1.0); Value g_94615 = get(get(K2_94606, NM(186), SITE(141442)), NM(30), SITE(141443));
if (less(a2_94614, Value(0.02), 0)) {
continue;
}
(void)({ Value t226329 = get(K2_94606, NM(186), SITE(141444)); ({ const double t226328 = (num(g_94615) * num(a2_94614)); set(t226329, NM(30), Value(t226328), SITE(141445)); t226328; }); });
(void)({ const Value t226330 = K2_94606; ({ const Value t226331[] = {({ Value t226332 = get(q2_94607, NM(103), SITE(141446)); add(t226332, Value((dir_94612 * num(u_94613)))); }), Value((num(({ Value t226334 = get(q2_94607, NM(493), SITE(141447)); add(t226334, Value((0.5 * num(({ const Value t226333[] = {Value(s2_94611), Value(4.0)}; call(G.hash_268, undefined, t226333, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t226335 = object(4); copyInto(t226335, ({ const Value t226336 = K2_94606; ({ const Value t226337[] = {Value(s2_94611)}; invoke(t226336, NM(631), SITE(141448), t226337, uint32_t(1)); }); })); t226335->put(NM(370), Value(dir_94612)); t226335->put(NM(496), ({ const Value t226338[] = {u_94613}; call(G.step3_4056, undefined, t226338, uint32_t(1)); })); t226335->put(NM(84), element(listed({({ 0.0; undefined; }), TX(511), ({ 0.0; undefined; }), TX(1074)}), double(i32(s2_94611) & i32(3.0)))); Value{t226335}; })}; invoke(t226330, NM(505), SITE(141449), t226331, uint32_t(3)); }); });
(void)({ const Value t226339 = g_94615; set(get(K2_94606, NM(186), SITE(141450)), NM(30), t226339, SITE(141451)); t226339; });
}
} }
return undefined;
}
// logs 126935
Value w15838(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94950 = c[0]; Value q2_94951 = c[1]; Value T6_94952 = c[2]; 
Value P15_94953 = ({ const Value t227367[] = {K2_94950, T6_94952}; call(G.at11_4051, undefined, t227367, uint32_t(2)); }); Value f3_94954 = ({ const Value t227368[] = {K2_94950}; call(G.near6_3171, undefined, t227368, uint32_t(1)); });
(void)({ const Value t227369 = T6_94952; ({ const Value t227370[] = {get(T6_94952, NM(7), SITE(142051)), get(T6_94952, NM(8), SITE(142052)), Value(2.4)}; invoke(t227369, NM(239), SITE(142053), t227370, uint32_t(3)); }); });
{ double y_94955 = 0.0;
for (; (y_94955 < 3.0); (y_94955 = (y_94955 + 1.0))) {
{ double e_94956 = 0.0;
for (; ({ double t227373 = e_94956; (t227373 < (5.0 - y_94955)); }); (e_94956 = (e_94956 + 1.0))) {
(void)({ const Value t227374 = P15_94953; ({ const Value t227375[] = {Value(({ double t227376 = ((-1.8) + (e_94956 * 0.82)); (t227376 + (y_94955 * 0.41)); })), Value((0.4 + (y_94955 * 0.7))), Value(0.4), ({ const Value t227377[] = {({ const Value t227378[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t227379[] = {get(q2_94951, NM(495), SITE(142054)), Value(e_94956), Value(y_94955)}; call(G.hash_268, undefined, t227379, uint32_t(3)); })}; call(G.rgb9_3899, undefined, t227378, uint32_t(3)); })}; call(f3_94954, undefined, t227377, uint32_t(1)); })}; invoke(t227374, NM(349), SITE(142055), t227375, uint32_t(4)); }); });
} }
} }
(void)({ const Value t227380 = P15_94953; ({ const Value t227381[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t227382[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_94954, undefined, t227382, uint32_t(1)); }), Value(1.8)}; invoke(t227380, NM(210), SITE(142056), t227381, uint32_t(3)); }); });
return undefined;
}
// shop 127229
Value w15865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95109 = c[0]; Value i_95110 = c[1]; Value B14_95111 = c[2]; Value T6_95112 = c[3]; 
Value own9_95113 = ({ const Value t227762[] = {i_95110, T6_95112}; call(G.lark_4078, undefined, t227762, uint32_t(2)); }); Value P15_95114 = ({ const Value t227763[] = {K2_95109, ({ const Value t227764 = B14_95111; ({ const Value t227765[] = {Value(0.0)}; invoke(t227764, NM(477), SITE(142255), t227765, uint32_t(1)); }); }), ({ const Value t227766 = B14_95111; ({ const Value t227767[] = {Value(0.0)}; invoke(t227766, NM(560), SITE(142256), t227767, uint32_t(1)); }); }), get(B14_95111, NM(302), SITE(142257)), get(T6_95112, NM(190), SITE(142258))}; call(G.pen6_3895, undefined, t227763, uint32_t(5)); }); Value acc_95117 = get(T6_95112, NM(1079), SITE(142259)); const Value t227768 = K2_95109; needObject(t227768); Value c2_95118 = get(t227768, NM(186), SITE(142260)); Value L5_95119 = get(t227768, NM(207), SITE(142261));
(void)({ const double t227769 = 1.0; set(c2_95118, NM(290), Value(t227769), SITE(142262)); t227769; });
if (truthy(own9_95113)) {
for (Walk t227770(listed({listed({Value((-46.0)), Value((-6.6))}), listed({Value(12.4), Value(46.0)})})); t227770.next();) { const Value t227771 = listOf(t227770.now()); Value a2_95122 = element(t227771, 0.0); Value b_95123 = element(t227771, 1.0);
{
(void)({ const Value t227772 = P15_95114; ({ const Value t227773[] = {a2_95122, Value(0.0), Value((num(b_95123) - num(a2_95122))), Value(2.15), f15867(listed({Value(214.0), Value(212.0), Value(204.0)}), K2_95109, T6_95112)}; invoke(t227772, NM(476), SITE(142263), t227773, uint32_t(5)); }); });
(void)({ const Value t227774 = P15_95114; ({ const Value t227775[] = {a2_95122, Value(2.05), Value((num(b_95123) - num(a2_95122))), Value(0.16), f15867(listed({Value(150.0), Value(156.0), Value(158.0)}), K2_95109, T6_95112), Value(false)}; invoke(t227774, NM(476), SITE(142264), t227775, uint32_t(6)); }); });
if (less(get(B14_95111, NM(302), SITE(142265)), Value(5.0), 1)) {
(void)({ const Value t227776 = P15_95114; ({ const Value t227777[] = {({ const Value t227778 = global(NM(122), SITE(142266)); ({ const Value t227779[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15868, "", 2, {a2_95122, b_95123}, 2))}; invoke(t227778, NM(123), SITE(142267), t227779, uint32_t(2)); }); }), get(T6_95112, NM(190), SITE(142268)), Value(0.5)}; invoke(t227776, NM(210), SITE(142269), t227777, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t227780 = P15_95114; ({ const Value t227781[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f15867(listed({Value(228.0), Value(228.0), Value(222.0)}), K2_95109, T6_95112)}; invoke(t227780, NM(476), SITE(142270), t227781, uint32_t(5)); }); });
(void)({ const Value t227782 = P15_95114; ({ const Value t227783[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f15867(acc_95117, K2_95109, T6_95112)}; invoke(t227782, NM(476), SITE(142271), t227783, uint32_t(5)); }); });
(void)({ const Value t227784 = T6_95112; ({ const Value t227785[] = {B14_95111}; invoke(t227784, NM(673), SITE(142272), t227785, uint32_t(1)); }); });
(void)({ const Value t227786 = P15_95114; ({ const Value t227787[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f15867(listed({Value(214.0), Value(216.0), Value(212.0)}), K2_95109, T6_95112)}; invoke(t227786, NM(476), SITE(142273), t227787, uint32_t(5)); }); });
(void)({ const Value t227788 = P15_95114; ({ const Value t227789[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f15867(listed({Value(92.0), Value(98.0), Value(104.0)}), K2_95109, T6_95112)}; invoke(t227788, NM(476), SITE(142274), t227789, uint32_t(5)); }); });
(void)({ const Value t227790 = P15_95114; ({ const Value t227791[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f15867(listed({Value(42.0), Value(110.0), Value(178.0)}), K2_95109, T6_95112)}; invoke(t227790, NM(476), SITE(142275), t227791, uint32_t(5)); }); });
(void)({ const Value t227792 = P15_95114; ({ const Value t227793[] = {TX(13814), Value(9.1), Value(3.3), Value(0.42), ({ const Value t227794 = K2_95109; ({ const Value t227795[] = {G.WHITE25_3884, Value(0.95)}; invoke(t227794, NM(555), SITE(142276), t227795, uint32_t(2)); }); })}; invoke(t227792, NM(39), SITE(142277), t227793, uint32_t(5)); }); });
for (Walk t227796(listed({Value(7.0), Value(11.0)})); t227796.next();) { Value a2_95126 = t227796.now();
(void)({ const Value t227797 = P15_95114; ({ const Value t227798[] = {Value((num(a2_95126) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f15867(({ Value t227799 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t227799, (truthy(double(i32(num(a2_95126)) & i32(1.0))) ? 0.0 : 1.0)); }), K2_95109, T6_95112)}; invoke(t227797, NM(476), SITE(142278), t227798, uint32_t(5)); }); });
}
(void)({ const Value t227800 = P15_95114; ({ const Value t227801[] = {({ const Value t227802 = global(NM(122), SITE(142279)); ({ const Value t227803[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15869, "", 2, {K2_95109}, 2))}; invoke(t227802, NM(123), SITE(142280), t227803, uint32_t(2)); }); }), f15867(listed({Value(230.0), Value(236.0), Value(240.0)}), K2_95109, T6_95112), Value(0.8)}; invoke(t227800, NM(210), SITE(142281), t227801, uint32_t(3)); }); });
(void)f3825(K2_95109, P15_95114, Value((-8.0)), get(i_95110, NM(492), SITE(142282)), MISSING);
(void)f3825(K2_95109, P15_95114, Value((-9.15)), add(get(i_95110, NM(492), SITE(142283)), Value(1.0)), MISSING);
{ double e_95129 = 0.0;
for (; (e_95129 < 3.0); (e_95129 = (e_95129 + 1.0))) {
{
(void)({ const Value t227805 = P15_95114; ({ const Value t227806[] = {Value(12.8), Value((e_95129 * 0.3)), Value(0.9), Value(0.28), f15867(listed({Value(44.0), Value(46.0), Value(48.0)}), K2_95109, T6_95112)}; invoke(t227805, NM(476), SITE(142284), t227806, uint32_t(5)); }); });
}
} }
(void)({ const Value t227807 = P15_95114; ({ const Value t227808[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f15867(listed({Value(44.0), Value(104.0), Value(180.0)}), K2_95109, T6_95112)}; invoke(t227807, NM(476), SITE(142285), t227808, uint32_t(5)); }); });
(void)({ const Value t227809 = P15_95114; ({ const Value t227810[] = {TX(13815), Value(14.55), Value(0.7), Value(0.28), ({ const Value t227811 = K2_95109; ({ const Value t227812[] = {G.WHITE25_3884, Value(0.95)}; invoke(t227811, NM(555), SITE(142286), t227812, uint32_t(2)); }); })}; invoke(t227809, NM(39), SITE(142287), t227810, uint32_t(5)); }); });
{ double e_95130 = 0.0;
for (; (e_95130 < 3.0); (e_95130 = (e_95130 + 1.0))) {
{
double a2_95131 = ((-11.0) - (e_95130 * 1.1));
(void)({ const Value t227814 = P15_95114; ({ const Value t227815[] = {listed({listed({listed({Value(a2_95131), Value(0.0)}), listed({Value(a2_95131), Value(2.7)})})}), f15867(listed({Value(190.0), Value(194.0), Value(196.0)}), K2_95109, T6_95112), Value(1.2)}; invoke(t227814, NM(210), SITE(142288), t227815, uint32_t(3)); }); });
double sw_95132 = (0.06 * std::sin(({ double t227816 = (num(get(K2_95109, NM(502), SITE(142289))) * 2.0); (t227816 + e_95130); })));
(void)({ const Value t227817 = P15_95114; ({ const Value t227818[] = {listed({listed({Value(a2_95131), Value(2.65)}), listed({Value(((a2_95131 + 0.56) + sw_95132)), Value(2.62)}), listed({Value(((a2_95131 + 0.56) + (sw_95132 * 1.6))), Value(0.7)}), listed({Value(a2_95131), Value(0.74)})}), f15867((truthy(double(i32(e_95130) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_95117), K2_95109, T6_95112)}; invoke(t227817, NM(562), SITE(142290), t227818, uint32_t(2)); }); });
(void)({ const Value t227819 = P15_95114; ({ const Value t227820[] = {TX(13816), Value((a2_95131 + 0.28)), Value(1.9), Value(0.34), f15867((truthy(double(i32(e_95130) & i32(1.0))) ? acc_95117 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_95109, T6_95112)}; invoke(t227819, NM(39), SITE(142291), t227820, uint32_t(5)); }); });
(void)({ const Value t227821 = P15_95114; ({ const Value t227822[] = {TX(13817), Value((a2_95131 + 0.28)), Value(1.4), Value(0.34), f15867((truthy(double(i32(e_95130) & i32(1.0))) ? acc_95117 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_95109, T6_95112)}; invoke(t227821, NM(39), SITE(142292), t227822, uint32_t(5)); }); });
}
} }
if (less(({ const Value t227823[] = {K2_95109}; call(G.eve3_3904, undefined, t227823, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t227824[] = {K2_95109, P15_95114, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_95117, Value(1.2)}; call(G.tube6_3176, undefined, t227824, uint32_t(5)); });
}
return undefined;
}
// roof 127263
Value w15870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95133 = c[0]; Value i_95134 = c[1]; Value B14_95135 = c[2]; Value T6_95136 = c[3]; Value box11_95137 = c[4]; 
Value own9_95138 = ({ const Value t227832[] = {i_95134, T6_95136}; call(G.lark_4078, undefined, t227832, uint32_t(2)); }); Value P15_95139 = ({ const Value t227833[] = {K2_95133, ({ const Value t227834 = B14_95135; ({ const Value t227835[] = {Value(0.0)}; invoke(t227834, NM(477), SITE(142297), t227835, uint32_t(1)); }); }), ({ const Value t227836 = B14_95135; ({ const Value t227837[] = {Value(0.0)}; invoke(t227836, NM(560), SITE(142298), t227837, uint32_t(1)); }); }), get(B14_95135, NM(302), SITE(142299)), get(T6_95136, NM(190), SITE(142300))}; call(G.pen6_3895, undefined, t227833, uint32_t(5)); }); Value F6_95140 = ({ const Value t227838[] = {Value(22.0)}; call(box11_95137, undefined, t227838, uint32_t(1)); }); double y_95141 = 4.9; const Value t227839 = K2_95133; needObject(t227839); Value c2_95143 = get(t227839, NM(186), SITE(142301)); Value L5_95144 = get(t227839, NM(207), SITE(142302)); Value acc_95145 = f15871(get(T6_95136, NM(1079), SITE(142303)), K2_95133, T6_95136);
(void)({ const Value t227840 = c2_95143; invoke(t227840, NM(119), SITE(142304), nullptr, uint32_t(0)); });
(void)({ const Value t227841 = c2_95143; ({ const Value t227842[] = {({ const Value t227843 = B14_95135; ({ const Value t227844[] = {Value((-13.0))}; invoke(t227843, NM(477), SITE(142305), t227844, uint32_t(1)); }); }), ({ const Value t227845 = B14_95135; ({ const Value t227846[] = {Value(y_95141)}; invoke(t227845, NM(560), SITE(142306), t227846, uint32_t(1)); }); })}; invoke(t227841, NM(326), SITE(142307), t227842, uint32_t(2)); }); });
(void)({ const Value t227847 = c2_95143; ({ const Value t227848[] = {({ const Value t227849 = B14_95135; ({ const Value t227850[] = {Value(13.0)}; invoke(t227849, NM(477), SITE(142308), t227850, uint32_t(1)); }); }), ({ const Value t227851 = B14_95135; ({ const Value t227852[] = {Value(y_95141)}; invoke(t227851, NM(560), SITE(142309), t227852, uint32_t(1)); }); })}; invoke(t227847, NM(276), SITE(142310), t227848, uint32_t(2)); }); });
(void)({ const Value t227853 = c2_95143; ({ const Value t227854[] = {({ const Value t227855 = F6_95140; ({ const Value t227856[] = {Value(13.0)}; invoke(t227855, NM(477), SITE(142311), t227856, uint32_t(1)); }); }), ({ const Value t227857 = F6_95140; ({ const Value t227858[] = {Value(y_95141)}; invoke(t227857, NM(560), SITE(142312), t227858, uint32_t(1)); }); })}; invoke(t227853, NM(276), SITE(142313), t227854, uint32_t(2)); }); });
(void)({ const Value t227859 = c2_95143; ({ const Value t227860[] = {({ const Value t227861 = F6_95140; ({ const Value t227862[] = {Value((-13.0))}; invoke(t227861, NM(477), SITE(142314), t227862, uint32_t(1)); }); }), ({ const Value t227863 = F6_95140; ({ const Value t227864[] = {Value(y_95141)}; invoke(t227863, NM(560), SITE(142315), t227864, uint32_t(1)); }); })}; invoke(t227859, NM(276), SITE(142316), t227860, uint32_t(2)); }); });
(void)({ const Value t227865 = c2_95143; invoke(t227865, NM(277), SITE(142317), nullptr, uint32_t(0)); });
(void)({ const Value t227873 = ({ const Value t227866 = K2_95133; ({ const Value t227867[] = {({ const Value t227868 = K2_95133; ({ const Value t227869[] = {({ const Value t227870 = T6_95136; ({ const Value t227871[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t227870, NM(876), SITE(142318), t227871, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t227872[] = {K2_95133}; call(G.eve3_3904, undefined, t227872, uint32_t(1)); }))))}; invoke(t227868, NM(556), SITE(142319), t227869, uint32_t(3)); }); })}; invoke(t227866, NM(555), SITE(142320), t227867, uint32_t(1)); }); }); set(c2_95143, NM(27), t227873, SITE(142321)); t227873; });
(void)({ const Value t227874 = c2_95143; invoke(t227874, NM(204), SITE(142322), nullptr, uint32_t(0)); });
(void)({ const Value t227875 = P15_95139; ({ const Value t227876[] = {Value((-13.4)), Value((y_95141 - 0.05)), Value(26.8), Value(1.1), f15871(listed({Value(240.0), Value(240.0), Value(236.0)}), K2_95133, T6_95136)}; invoke(t227875, NM(476), SITE(142323), t227876, uint32_t(5)); }); });
(void)({ const Value t227877 = P15_95139; ({ const Value t227878[] = {Value((-13.4)), Value((y_95141 - 0.05)), Value(26.8), Value(0.34), acc_95145, Value(false)}; invoke(t227877, NM(476), SITE(142324), t227878, uint32_t(6)); }); });
if (truthy(own9_95138)) {
{
(void)({ const Value t227879 = P15_95139; ({ const Value t227880[] = {Value((-13.4)), Value((y_95141 + 0.29)), Value(26.8), Value(0.09), f15871(G.PERSIMMON_1277, K2_95133, T6_95136), Value(false)}; invoke(t227879, NM(476), SITE(142325), t227880, uint32_t(6)); }); });
(void)({ const Value t227881 = P15_95139; ({ const Value t227882[] = {Value((-3.0)), Value((y_95141 + 0.02)), Value(6.0), Value(0.98), acc_95145, Value(false)}; invoke(t227881, NM(476), SITE(142326), t227882, uint32_t(6)); }); });
(void)({ const Value t227883 = P15_95139; ({ const Value t227884[] = {TX(11672), Value(0.0), Value((y_95141 + 0.22)), Value(0.72), ({ const Value t227885 = K2_95133; ({ const Value t227886[] = {(less(({ const Value t227889[] = {K2_95133}; call(G.eve3_3904, undefined, t227889, uint32_t(1)); }), Value(0.4), 1) ? G.WHITE25_3884 : ({ const Value t227887 = L5_95144; ({ const Value t227888[] = {G.WHITE25_3884}; invoke(t227887, NM(193), SITE(142327), t227888, uint32_t(1)); }); })), Value(0.98)}; invoke(t227885, NM(555), SITE(142328), t227886, uint32_t(2)); }); })}; invoke(t227883, NM(39), SITE(142329), t227884, uint32_t(5)); }); });
}
}
for (Walk t227890(({ Arr* t227892 = array(3); t227892->push(listed({Value((-8.0)), TX(13818), listed({Value(214.0), Value(48.0), Value(44.0)})})); spread(t227892, (truthy(own9_95138) ? Value(array()) : listed({listed({Value(0.0), TX(13819), listed({Value(214.0), Value(160.0), Value(30.0)})})}))); t227892->push(listed({Value(8.0), TX(13820), listed({Value(44.0), Value(140.0), Value(80.0)})})); Value{t227892}; })); t227890.next();) { const Value t227891 = listOf(t227890.now()); Value a2_95147 = element(t227891, 0.0); Value t_95148 = element(t227891, 1.0); Value q2_95149 = element(t227891, 2.0);
(void)({ const Value t227893 = P15_95139; ({ const Value t227894[] = {t_95148, a2_95147, Value((y_95141 + 0.42)), Value(0.46), ({ const Value t227895 = K2_95133; ({ const Value t227896[] = {(less(({ const Value t227901[] = {K2_95133}; call(G.eve3_3904, undefined, t227901, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t227897 = K2_95133; ({ const Value t227898[] = {q2_95149, G.WHITE25_3884, Value(0.1)}; invoke(t227897, NM(556), SITE(142330), t227898, uint32_t(3)); }); }) : ({ const Value t227899 = L5_95144; ({ const Value t227900[] = {q2_95149}; invoke(t227899, NM(193), SITE(142331), t227900, uint32_t(1)); }); })), Value(0.96)}; invoke(t227895, NM(555), SITE(142332), t227896, uint32_t(2)); }); })}; invoke(t227893, NM(39), SITE(142333), t227894, uint32_t(5)); }); });
}
if (less(({ const Value t227902[] = {K2_95133}; call(G.eve3_3904, undefined, t227902, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t227907 = ({ const Value t227903 = K2_95133; ({ const Value t227904[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t227905[] = {({ const Value t227906[] = {K2_95133}; call(G.eve3_3904, undefined, t227906, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t227905, uint32_t(3)); }))))}; invoke(t227903, NM(555), SITE(142334), t227904, uint32_t(2)); }); }); set(c2_95143, NM(27), t227907, SITE(142335)); t227907; });
{ double e_95150 = (-11.0);
for (; (e_95150 <= 11.0); (void)(e_95150 = (e_95150 + 3.2))) {
(void)({ const Value t227909 = c2_95143; ({ const Value t227910[] = {({ const Value t227911 = B14_95135; ({ const Value t227912[] = {Value(e_95150)}; invoke(t227911, NM(477), SITE(142336), t227912, uint32_t(1)); }); }), ({ const Value t227913 = B14_95135; ({ const Value t227914[] = {Value((y_95141 - 0.12))}; invoke(t227913, NM(560), SITE(142337), t227914, uint32_t(1)); }); }), Value((1.7 * num(get(B14_95135, NM(302), SITE(142338))))), Value(1.7)}; invoke(t227909, NM(46), SITE(142339), t227910, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// eve4 127512
Value w15889(const Call& c) { (void)c;     Value e_95198 = c[0]; 
return Value(less(get(e_95198, NM(65), SITE(142378)), Value(0.3), 1));
}
// function 128900
Value w16016(const Call& c) { (void)c;   const Value W9_95743 = c.fn->held_()[0];  Value v2_95749 = c[0]; Value i_95750 = c[1]; 
return Value(Jmin(255.0, ({ double t228970 = (num(v2_95749) * 255.0); (t228970 / Jmax(40.0, num(element(W9_95743, i_95750)))); })));
}
// function 132954
Value w16266(const Call& c) { (void)c;     Value q2_97111 = c[0]; 
return element(q2_97111, 2.0);
}
// cane2 133453
Value f16312(Value X_97490, double d_97491, double h4_97492, double lean6_97493, Value K2_97463, Value bam_97468) { Globals& G = *now_; if (missing(lean6_97493)) lean6_97493 = 0.0; 
(void)({ const Value t231681 = K2_97463; ({ const Value t231682[] = {listed({listed({Value((num(X_97490) - 0.04)), Value(0.0), Value(d_97491)}), listed({add(X_97490, Value(0.04)), Value(0.0), Value(d_97491)}), listed({add(add(X_97490, Value(0.04)), Value(lean6_97493)), Value(h4_97492), Value(d_97491)}), listed({Value(((num(X_97490) - 0.04) + lean6_97493)), Value(h4_97492), Value(d_97491)})}), bam_97468}; invoke(t231681, NM(169), SITE(144549), t231682, uint32_t(2)); }); });
(void)({ const Value t231683 = K2_97463; ({ const Value t231684[] = {listed({listed({X_97490, Value(0.0), Value((d_97491 - 0.04))}), listed({X_97490, Value(0.0), Value((d_97491 + 0.04))}), listed({add(X_97490, Value(lean6_97493)), Value(h4_97492), Value((d_97491 + 0.04))}), listed({add(X_97490, Value(lean6_97493)), Value(h4_97492), Value((d_97491 - 0.04))})}), ({ const Value t231685[] = {bam_97468, Value(0.8)}; call(G.dim10_4378, undefined, t231685, uint32_t(2)); })}; invoke(t231683, NM(169), SITE(144550), t231684, uint32_t(2)); }); });
return undefined;
}
// build 133584
Value w16337(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97611 = c[0]; Value X_97612 = c[1]; Value near15_97613 = c[2]; Value s2_97614 = c[3]; 
if ((less(s2_97614, Value(0.0), 0) && equal(get(K2_97611, NM(126), SITE(144608)), Value(1.0)))) {
{
Value c2_97615 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_97616 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D11_97617 = get(G.TOWER3_4398, NM(550), SITE(144609));
(void)({ const Value t231859 = K2_97611; ({ const Value t231860[] = {add(X_97612, Value(9.0)), D11_97617}; invoke(t231859, NM(81), SITE(144610), t231860, uint32_t(2)); }); });
(void)({ const Value t231861 = K2_97611; ({ const Value t231862[] = {add(X_97612, Value(3.0)), add(X_97612, Value(15.0)), D11_97617, add(D11_97617, Value(6.4)), Value(0.0), Value(6.4), c2_97615}; invoke(t231861, NM(476), SITE(144611), t231862, uint32_t(7)); }); });
(void)({ const Value t231863 = K2_97611; ({ const Value t231864[] = {add(X_97612, Value(2.4)), add(X_97612, Value(15.6)), Value((num(D11_97617) - 0.6)), add(D11_97617, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t231865[] = {c2_97615, Value(0.96)}; call(G.dim10_4378, undefined, t231865, uint32_t(2)); })}; invoke(t231863, NM(476), SITE(144612), t231864, uint32_t(7)); }); });
(void)({ const Value t231866 = K2_97611; ({ const Value t231867[] = {add(X_97612, Value(2.0)), add(X_97612, Value(16.0)), Value((num(D11_97617) - 1.1)), add(D11_97617, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t231868[] = {get(G.C2_4379, NM(65), SITE(144613)), Value(1.6)}; call(G.dim10_4378, undefined, t231868, uint32_t(2)); })}; invoke(t231866, NM(476), SITE(144614), t231867, uint32_t(7)); }); });
{ double q2_97618 = 0.0;
for (; (q2_97618 < 6.0); (q2_97618 = (q2_97618 + 1.0))) {
(void)({ const Value t231870 = K2_97611; ({ const Value t231871[] = {({ Value t231872 = add(X_97612, Value(2.9)); add(t231872, Value((q2_97618 * 2.1))); }), ({ Value t231873 = add(X_97612, Value(4.7)); add(t231873, Value((q2_97618 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D11_97617) - 0.63)), ((q2_97618 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_97616), Value(((q2_97618 == 2.0) ? 2.0 : 3.0))}; invoke(t231870, NM(621), SITE(144615), t231871, uint32_t(7)); }); });
} }
{ double q2_97619 = 0.0;
for (; (q2_97619 < 3.0); (q2_97619 = (q2_97619 + 1.0))) {
(void)({ const Value t231875 = K2_97611; ({ const Value t231876[] = {add(X_97612, Value(2.37)), Value(({ double t231877 = (num(D11_97617) - 0.3); (t231877 + (q2_97619 * 2.4)); })), ({ Value t231878 = add(D11_97617, Value(1.7)); add(t231878, Value((q2_97619 * 2.4))); }), Value(7.0), Value(8.6), g_97616}; invoke(t231875, NM(271), SITE(144616), t231876, uint32_t(6)); }); });
} }
for (Walk t231879(listed({Value(1.2), Value(3.8)})); t231879.next();) { Value y_97620 = t231879.now();
{ double q2_97621 = 0.0;
for (; (q2_97621 < 4.0); (q2_97621 = (q2_97621 + 1.0))) {
{
if (((q2_97621 == 0.0) && less(y_97620, Value(2.0), 1))) {
continue;
}
(void)({ const Value t231881 = K2_97611; ({ const Value t231882[] = {({ Value t231883 = add(X_97612, Value(4.0)); add(t231883, Value((q2_97621 * 2.7))); }), ({ Value t231884 = add(X_97612, Value(5.5)); add(t231884, Value((q2_97621 * 2.7))); }), y_97620, add(y_97620, Value(1.3)), Value((num(D11_97617) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t231881, NM(621), SITE(144617), t231882, uint32_t(6)); }); });
(void)({ const Value t231885 = K2_97611; ({ const Value t231886[] = {({ Value t231887 = add(X_97612, Value(3.9)); add(t231887, Value((q2_97621 * 2.7))); }), ({ Value t231888 = add(X_97612, Value(5.6)); add(t231888, Value((q2_97621 * 2.7))); }), Value((num(y_97620) - 0.1)), y_97620, Value((num(D11_97617) - 0.05)), ({ const Value t231889[] = {c2_97615, Value(1.08)}; call(G.dim10_4378, undefined, t231889, uint32_t(2)); })}; invoke(t231885, NM(621), SITE(144618), t231886, uint32_t(6)); }); });
}
} }
}
for (Walk t231890(listed({Value(0.0), Value(1.0)})); t231890.next();) { Value e_97622 = t231890.now();
{
Value R6_97624 = get(G.TOWER3_4398, NM(61), SITE(144619));
{ double i_97630 = 0.0;
for (; (i_97630 < 16.0); (i_97630 = (i_97630 + 1.0))) {
{
const Value t231892 = listOf(listed({f16339(i_97630), f16339((i_97630 + 1.0))})); Value p_97631 = element(t231892, 0.0); Value q2_97632 = element(t231892, 1.0); double w_97633 = 1.13;
(void)({ const Value t231893 = K2_97611; ({ const Value t231894[] = {listed({f16338(0.0, 0.0, 0.0, e_97622, D11_97617), ({ double t231895 = ((num(element(p_97631, 0.0)) * num(R6_97624)) * w_97633); f16338(t231895, ((num(element(p_97631, 1.0)) * num(R6_97624)) * w_97633), 0.0, e_97622, D11_97617); }), ({ double t231896 = ((num(element(q2_97632, 0.0)) * num(R6_97624)) * w_97633); f16338(t231896, ((num(element(q2_97632, 1.0)) * num(R6_97624)) * w_97633), 0.0, e_97622, D11_97617); }), f16338(0.0, 0.0, 0.0, e_97622, D11_97617)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t231893, NM(169), SITE(144620), t231894, uint32_t(2)); }); });
(void)({ const Value t231897 = K2_97611; ({ const Value t231898[] = {listed({f16338(0.0, 0.0, 0.03, e_97622, D11_97617), ({ double t231899 = (num(element(p_97631, 0.0)) * num(R6_97624)); f16338(t231899, (num(element(p_97631, 1.0)) * num(R6_97624)), 0.03, e_97622, D11_97617); }), ({ double t231900 = (num(element(q2_97632, 0.0)) * num(R6_97624)); f16338(t231900, (num(element(q2_97632, 1.0)) * num(R6_97624)), 0.03, e_97622, D11_97617); }), f16338(0.0, 0.0, 0.03, e_97622, D11_97617)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t231897, NM(169), SITE(144621), t231898, uint32_t(3)); }); });
}
} }
{ double i_97634 = 0.0;
for (; (i_97634 < 12.0); (i_97634 = (i_97634 + 1.0))) {
{
double u_97635 = std::sin(((i_97634 * M_PI) / 6.0)); double v_97636 = std::cos(((i_97634 * M_PI) / 6.0)); double w_97637 = (truthy(Jmod(i_97634, 3.0)) ? 0.028 : 0.055); double r0_97638 = (truthy(Jmod(i_97634, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t231902 = K2_97611; ({ const Value t231903[] = {listed({({ double t231904 = (((u_97635 * r0_97638) - (v_97636 * w_97637)) * num(R6_97624)); f16338(t231904, (((v_97636 * r0_97638) + (u_97635 * w_97637)) * num(R6_97624)), 0.05, e_97622, D11_97617); }), ({ double t231905 = (((u_97635 * r0_97638) + (v_97636 * w_97637)) * num(R6_97624)); f16338(t231905, (((v_97636 * r0_97638) - (u_97635 * w_97637)) * num(R6_97624)), 0.05, e_97622, D11_97617); }), ({ double t231906 = (((u_97635 * 0.94) + (v_97636 * w_97637)) * num(R6_97624)); f16338(t231906, (((v_97636 * 0.94) - (u_97635 * w_97637)) * num(R6_97624)), 0.05, e_97622, D11_97617); }), ({ double t231907 = (((u_97635 * 0.94) - (v_97636 * w_97637)) * num(R6_97624)); f16338(t231907, (((v_97636 * 0.94) + (u_97635 * w_97637)) * num(R6_97624)), 0.05, e_97622, D11_97617); })}), get(G.C2_4379, NM(65), SITE(144622))}; invoke(t231902, NM(169), SITE(144623), t231903, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t231908 = K2_97611; ({ const Value t231909[] = {add(X_97612, Value(9.0)), Value((num(D11_97617) - 0.5)), Value(7.8), made(SHAPE(2256), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t231908, NM(133), SITE(144624), t231909, uint32_t(4)); }); });
}
}
if ((less(s2_97614, Value(0.0), 0) && equal(get(K2_97611, NM(126), SITE(144625)), Value(1.0)))) {
{
Value x_97639 = add(X_97612, Value(18.0));
(void)({ const Value t231910 = K2_97611; ({ const Value t231911[] = {x_97639, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(2254), {({ const Value t231913 = ({ const Value t231912[] = {Value(7.0)}; call(global(NM(122), SITE(144626)), undefined, t231912, uint32_t(1)); }); ({ const Value t231914[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t231913, NM(204), SITE(144627), t231914, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t231910, NM(1839), SITE(144628), t231911, uint32_t(5)); }); });
(void)({ const Value t231915 = K2_97611; ({ const Value t231916[] = {Value((num(x_97639) - 0.3)), add(x_97639, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t231915, NM(476), SITE(144629), t231916, uint32_t(7)); }); });
(void)({ const Value t231917 = K2_97611; ({ const Value t231918[] = {TX(13858), add(x_97639, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t231917, NM(1900), SITE(144630), t231918, uint32_t(6)); }); });
(void)({ const Value t231919 = K2_97611; ({ const Value t231920[] = {TX(13859), add(x_97639, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t231919, NM(1900), SITE(144631), t231920, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K2_97611, NM(586), SITE(144632))) - 400.0)) < 0.5)) {
{
Value Q6_97640 = add(get(K2_97611, NM(586), SITE(144633)), Value(2.336));
if (((less(Q6_97640, X_97612, 3) && less(Q6_97640, add(X_97612, Value(34.0)), 0)) && less(near15_97613, Value(0.0), 3))) {
{
(void)({ const Value t231921 = K2_97611; ({ const Value t231922[] = {Q6_97640, Value(0.1)}; invoke(t231921, NM(81), SITE(144634), t231922, uint32_t(2)); }); });
for (Walk t231923(listed({Value((-0.19)), Value(0.19)})); t231923.next();) { Value e_97643 = t231923.now();
for (Walk t231924(listed({Value(0.36), Value(0.66)})); t231924.next();) { Value y_97644 = t231924.now();
{
(void)({ const Value t231925 = K2_97611; ({ const Value t231926[] = {add(Q6_97640, e_97643), y_97644, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t231925, NM(349), SITE(144635), t231926, uint32_t(5)); }); });
(void)({ const Value t231927 = K2_97611; ({ const Value t231928[] = {Value((num(add(Q6_97640, e_97643)) - 0.008)), add(add(Q6_97640, e_97643), Value(0.008)), Value((num(y_97644) - 0.24)), Value((num(y_97644) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t231927, NM(621), SITE(144636), t231928, uint32_t(6)); }); });
}
}
}
Value g_97641 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_97642 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t231929(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t231929.next();) { const Value t231930 = listOf(t231929.now()); Value a2_97645 = element(t231930, 0.0); Value h4_97646 = element(t231930, 1.0);
{
(void)({ const Value t231931 = K2_97611; ({ const Value t231932[] = {listed({listed({Value((num(add(Q6_97640, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q6_97640, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q6_97640, Value(0.62)), a2_97645), Value(0.01)), h4_97646, Value((-0.07))}), listed({Value((num(add(add(Q6_97640, Value(0.62)), a2_97645)) - 0.01)), h4_97646, Value((-0.07))})}), g_97641}; invoke(t231931, NM(169), SITE(144637), t231932, uint32_t(2)); }); });
(void)({ const Value t231933 = K2_97611; ({ const Value t231934[] = {add(add(Q6_97640, Value(0.62)), a2_97645), add(h4_97646, Value(0.03)), Value(0.042), Value((-0.075)), b_97642}; invoke(t231933, NM(349), SITE(144638), t231934, uint32_t(5)); }); });
(void)({ const Value t231935 = K2_97611; ({ const Value t231936[] = {add(add(Q6_97640, Value(0.62)), a2_97645), Value((num(h4_97646) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t231937[] = {g_97641, Value(0.8)}; call(G.dim10_4378, undefined, t231937, uint32_t(2)); })}; invoke(t231935, NM(349), SITE(144639), t231936, uint32_t(5)); }); });
}
}
for (Walk t231938(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t231938.next();) { const Value t231939 = listOf(t231938.now()); Value a2_97647 = element(t231939, 0.0); Value y_97648 = element(t231939, 1.0); Value w_97649 = element(t231939, 2.0);
(void)({ const Value t231940 = K2_97611; ({ const Value t231941[] = {listed({listed({add(Q6_97640, Value(0.62)), y_97648, Value((-0.072))}), listed({add(add(Q6_97640, Value(0.62)), a2_97647), add(y_97648, w_97649), Value((-0.072))}), listed({({ Value t231942 = add(Q6_97640, Value(0.62)); add(t231942, Value((num(a2_97647) * 0.7))); }), add(y_97648, Value((num(w_97649) * 0.3))), Value((-0.072))}), listed({add(Q6_97640, Value(0.62)), Value((num(y_97648) - 0.03)), Value((-0.072))})}), g_97641}; invoke(t231940, NM(169), SITE(144640), t231941, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// plain 135923
Value w16479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98302 = c[0]; 
if (truthy(get(t_98302, NM(102), SITE(145825)))) {
return t_98302;
}
Value q2_98303 = ({ const Value t233871 = ({ const Value t233870 = self; Value t233869 = get(t233870, NM(466), SITE(145826)); if (!truthy(t233869)) { t233869 = construct(global(NM(3424), SITE(145828)), nullptr, uint32_t(0)); set(t233870, NM(466), t233869, SITE(145827)); } t233869; }); ({ const Value t233872[] = {t_98302}; invoke(t233871, NM(75), SITE(145829), t233872, uint32_t(1)); }); });
if (!truthy(q2_98303)) {
(void)({ const Value t233873 = get(self, NM(466), SITE(145830)); ({ const Value t233874[] = {t_98302, (q2_98303 = ({ const Value t233875 = global(NM(50), SITE(145831)); ({ const Value t233876[] = {({ const Value t233877 = global(NM(50), SITE(145832)); ({ const Value t233878[] = {t_98302}; invoke(t233877, NM(1608), SITE(145833), t233878, uint32_t(1)); }); }), made(SHAPE(2280), {Value(array()), Value(Jmod(Jround(num(get(t_98302, NM(103), SITE(145834)))), 3.0))})}; invoke(t233875, NM(55), SITE(145835), t233876, uint32_t(2)); }); }))}; invoke(t233873, NM(76), SITE(145836), t233874, uint32_t(2)); }); });
}
return q2_98303;
}
// function 136100
Value w16519(const Call& c) { (void)c;     Value f3_98508 = c[0]; 
return Value((-num(get(f3_98508, NM(1784), SITE(146051)))));
}
// at19 136271
Value f16557(Value p_98751, Value o_98752, Value y_98753, Value pt_98734) { 
return ({ const Value t234604[] = {p_98751, o_98752, Value((num(y_98753) - num(get(p_98751, NM(542), SITE(146209)))))}; call(pt_98734, undefined, t234604, uint32_t(3)); });
}
Value w16557(const Call& c) { (void)c; const Value pt_98734 = c.fn->held_()[0]; return Value(f16557(c[0], c[1], c[2], pt_98734)); }
// function 136493
Value w16610(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_99045 = c.fn->held_()[0]; const Value flat12_99046 = c.fn->held_()[1]; const Value X2_99044 = c.fn->held_()[2];  Value K2_99048 = c[0]; 
(void)({ const Value t234961 = get(get(K2_99048, NM(207), SITE(146431)), NM(65), SITE(146432)); set(self, NM(65), t234961, SITE(146433)); t234961; });
(void)f3605(({ Obj* t234962 = object(2); copyInto(t234962, K2_99048); t234962->put(NM(500), ({ Obj* t234963 = object(2); copyInto(t234963, get(K2_99048, NM(500), SITE(146434))); t234963->put(NM(42), Value(function(w16611, "height", 0, {g_99045}, 2))); Value{t234963}; })); Value{t234962}; }), flat12_99046, X2_99044, 50.0);
return undefined;
}
// function 136978
Value w16714(const Call& c) { (void)c;   const double o0_99513 = num(c.fn->held_()[0]);  Value e_99516 = c[0]; 
return listed({Value(({ double t235681 = ({ double t235680 = (num(get(e_99516, NM(103), SITE(147071))) - o0_99513); Jhypot(t235680, num(get(e_99516, NM(493), SITE(147072)))); }); (t235681 + (equal(get(get(e_99516, NM(550), SITE(147073)), NM(83), SITE(147074)), TX(1531)) ? 400.0 : 0.0)); })), e_99516});
}
// function 138175
Value w16784(const Call& c) { (void)c;     Value s2_99827 = c[0]; 
return get(s2_99827, NM(1882), SITE(147417));
}
// doors 138505
Value w16801(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors3_8119;
}
// meet 138509
Value w16805(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_8109;
}
// boards10 139805
Value w16858(const Call& c) { (void)c;     Value m3_100048 = c[0]; Value a2_100049 = c[1]; Value b_100050 = c[2]; 
Value l_100051 = Value(array());
{ double X_100052 = 100.0;
for (; ({ double t236692 = X_100052; (t236692 < (num(get(m3_100048, NM(1852), SITE(147788))) - 20.0)); }); (void)(X_100052 = (X_100052 + 100.0))) {
(void)({ const Value t236693 = l_100051; ({ const Value t236694[] = {listed({Value(X_100052), add(Value(X_100052), TX(1964)), Value(0.0)})}; invoke(t236693, NM(2), SITE(147789), t236694, uint32_t(1)); }); });
} }
for (Walk t236695(listed({Value(100.0), Value(50.0)})); t236695.next();) { Value q2_100053 = t236695.now();
if (({ double t236696 = (num(get(m3_100048, NM(101), SITE(147790))) - num(q2_100053)); less(Value(t236696), add(get(m3_100048, NM(1852), SITE(147791)), Value(20.0)), 1); })) {
(void)({ const Value t236697 = l_100051; ({ const Value t236698[] = {listed({Value((num(get(m3_100048, NM(101), SITE(147792))) - num(q2_100053))), add(q2_100053, TX(1964)), Value(1.0)})}; invoke(t236697, NM(2), SITE(147793), t236698, uint32_t(1)); }); });
}
}
return ({ const Value t236699 = l_100051; ({ const Value t236700[] = {Value(function(w16859, "", 1, {m3_100048, a2_100049, b_100050}, 2))}; invoke(t236699, NM(70), SITE(147794), t236700, uint32_t(1)); }); });
}
// folkOf 140280
Value w16863(const Call& c) { Globals& G = *now_; (void)c;     Value w_100067 = c[0]; 
return ({ const Value t236745 = ({ Value t236742; t236742 = ({ const Value t236744 = ({ const Value t236743[] = {w_100067}; call(G.siteOf_4402, undefined, t236743, uint32_t(1)); }); if (t236744.none()) goto L236741; get(t236744, NM(505), SITE(147833)); }); L236741: t236742; }); truthy(t236745) ? t236745 : null; });
}
// with 140825
Value w16900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100164 = c[0]; Value b_100165 = c[1]; 
Value d_100166 = ({ const Value t236917[] = {Value((num(({ Value t236919 = ({ Value t236918 = get(self, NM(126), SITE(147958)); add(t236918, get(a2_100164, NM(126), SITE(147959))); }); add(t236919, get(b_100165, NM(126), SITE(147960))); })) * 28.0))}; construct(global(NM(77), SITE(147961)), t236917, uint32_t(1)); });
(void)({ const Value t236920 = d_100166; ({ const Value t236921[] = {({ const Value t236922 = self; invoke(t236922, NM(235), SITE(147962), nullptr, uint32_t(0)); }), Value(0.0)}; invoke(t236920, NM(76), SITE(147963), t236921, uint32_t(2)); }); });
(void)({ const Value t236923 = d_100166; ({ const Value t236924[] = {({ const Value t236925 = a2_100164; invoke(t236925, NM(235), SITE(147964), nullptr, uint32_t(0)); }), Value((num(get(self, NM(126), SITE(147965))) * 28.0))}; invoke(t236923, NM(76), SITE(147966), t236924, uint32_t(2)); }); });
(void)({ const Value t236926 = d_100166; ({ const Value t236927[] = {({ const Value t236928 = b_100165; invoke(t236928, NM(235), SITE(147967), nullptr, uint32_t(0)); }), Value((num(({ Value t236929 = get(self, NM(126), SITE(147968)); add(t236929, get(a2_100164, NM(126), SITE(147969))); })) * 28.0))}; invoke(t236926, NM(76), SITE(147970), t236927, uint32_t(2)); }); });
return d_100166;
}
// function 141302
Value w16960(const Call& c) { (void)c;     Value q2_100499 = c[0]; 
return Value(equal(q2_100499, null));
}
// W9 141725
Value f17030(Value e_100934, Value ctx_100788, Value side8_100781) { 
return listed({({ const Value t238670 = ctx_100788; ({ const Value t238671[] = {e_100934}; invoke(t238670, NM(7), SITE(149457), t238671, uint32_t(1)); }); }), Value((num(side8_100781) * num(get(e_100934, NM(493), SITE(149458)))))});
}
// got 143334
Value w17263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_102338 = c[0]; Value q2_102339 = c[1]; 
if (equal(n3_102338, get(self, NM(2967), SITE(152314)))) {
{
(void)({ const Value t241451 = q2_102339; set(self, NM(1750), t241451, SITE(152315)); t241451; });
(void)({ const double t241452 = 0.0; set(self, NM(1494), Value(t241452), SITE(152316)); t241452; });
}
}
return undefined;
}
// function 146175
Value w17499(const Call& c) { (void)c;   const double len3_103266 = num(c.fn->held_()[0]);  Value v_103288 = c[0]; 
return Value((num(v_103288) / len3_103266));
}
// under 146244
Value w17506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103312 = c[0]; Value st6_103313 = c[1]; 
Value h4_103314 = ({ const Value t243741 = ({ const Value t243739 = get(t_103312, NM(102), SITE(154333)); ({ const Value t243740[] = {Value(function(w17507, "", 1, {}, 2))}; invoke(t243739, NM(208), SITE(154334), t243740, uint32_t(1)); }); }); truthy(t243741) ? t243741 : element(get(t_103312, NM(102), SITE(154335)), 0.0); }); Value key7_103315 = ({ Value t243742 = add(Value(Jround(num(get(t_103312, NM(103), SITE(154336))))), TX(254)); add(t243742, Value(Jround((Jmod(num(get(st6_103313, NM(174), SITE(154337))), 24.0) * 12.0)))); });
if (equal(key7_103315, get(self, NM(221), SITE(154338)))) {
return get(self, NM(1416), SITE(154339));
}
(void)({ const Value t243743 = key7_103315; set(self, NM(221), t243743, SITE(154340)); t243743; });
Value A3_103316 = get(self, NM(1502), SITE(154341));
Box* L5_103317 = box(null);
(void)({ Value t243746 = get(A3_103316, NM(3571), SITE(154342)); Value t243747 = made(SHAPE(2233), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t243748 = get(self, NM(4), SITE(154343)); f2261(t243746, t243747, t243748, made(SHAPE(2388), {get(st6_103313, NM(174), SITE(154344)), ({ const Value t243744 = get(st6_103313, NM(502), SITE(154345)); truthy(t243744) ? t243744 : Value(0.0); }), Value(0.0), Value((num(({ Value t243745 = get(h4_103314, NM(60), SITE(154346)); add(t243745, get(h4_103314, NM(129), SITE(154347))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w17508, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L5_103317), 0)}, 2))})); });
Value z_103318 = ({ const Value t243749 = L5_103317->v; ({ const Value t243750[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243749, NM(193), SITE(154348), t243750, uint32_t(1)); }); }); Value m3_103319 = ({ const Value t243751[] = {Value(16.0)}; construct(global(NM(205), SITE(154349)), t243751, uint32_t(1)); });
(void)({ const Value t243752 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t243753[] = {Value(function(w17509, "", 2, {Value(reinterpret_cast<uint64_t>(L5_103317), 0), z_103318, m3_103319}, 2))}; invoke(t243752, NM(21), SITE(154350), t243753, uint32_t(1)); }); });
{ double k_103326 = 0.0;
for (; (k_103326 < 3.0); (k_103326 = (k_103326 + 1.0))) {
(void)({ double t243756 = (12.0 + k_103326); ({ const double t243755 = (num(element(z_103318, k_103326)) / 255.0); put(m3_103319, Value(t243756), Value(t243755)); t243755; }); });
} }
(void)({ const double t243757 = 1.0; put(m3_103319, Value(15.0), Value(t243757)); t243757; });
return ({ const Value t243758 = m3_103319; set(self, NM(1416), t243758, SITE(154351)); t243758; });
}
// clamp14 147300
Value w17572(const Call& c) { (void)c;     Value x_103830 = c[0]; Value t245057 = c[1]; if (t245057.undef()) t245057 = Value(0.0); Value a2_103831 = t245057; Value t245058 = c[2]; if (t245058.undef()) t245058 = Value(1.0); Value b_103832 = t245058; 
return (less(x_103830, a2_103831, 0) ? a2_103831 : (less(x_103830, b_103832, 1) ? b_103832 : x_103830));
}
// function 148735
Value w17683(const Call& c) { (void)c;   const double q2_104423 = num(c.fn->held_()[0]);  Value k_104425 = c[0]; 
return Value((num(k_104425) * q2_104423));
}
// end 148785
Value w17687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246645 = get(self, NM(173), SITE(156753)); invoke(t246645, NM(101), SITE(156754), nullptr, uint32_t(0)); });
(void)({ Value t246647; t246647 = ({ const Value t246650 = ({ const Value t246648 = get(get(self, NM(522), SITE(156755)), NM(127), SITE(156756)); ({ const Value t246649[] = {TX(6811)}; invoke(t246648, NM(2806), SITE(156757), t246649, uint32_t(1)); }); }); if (t246650.none()) goto L246646; invoke(t246650, NM(2809), SITE(156758), nullptr, uint32_t(0)); }); L246646: t246647; });
return undefined;
}
// twice 149047
Value f17710(Value f4_104602, bool glowing_104544, Value g_104484) { 
if (!glowing_104544) {
{
(void)({ const Value t247486[] = {Value(0.0)}; call(f4_104602, undefined, t247486, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t247487[] = {Value(1.0)}; call(f4_104602, undefined, t247487, uint32_t(1)); });
(void)({ const Value t247488 = g_104484; ({ const Value t247489[] = {Value(false)}; invoke(t247488, NM(1827), SITE(157580), t247489, uint32_t(1)); }); });
(void)({ const Value t247490[] = {Value(2.0)}; call(f4_104602, undefined, t247490, uint32_t(1)); });
(void)({ const Value t247491 = g_104484; ({ const Value t247492[] = {Value(true)}; invoke(t247491, NM(1827), SITE(157581), t247492, uint32_t(1)); }); });
return undefined;
}
// function 149224
Value w17736(const Call& c) { (void)c;     Value i_104670 = c[0]; 
return ({ Value t247639; t247639 = ({ const Value t247640 = i_104670; if (t247640.none()) goto L247638; get(t247640, NM(713), SITE(157707)); }); L247638: t247639; });
}
// P15 149354
Value f17746(Value p_104763, Value O2_104760) { 
return listed({({ Value t247948 = element(p_104763, 0.0); add(t247948, element(O2_104760, 0.0)); }), ({ Value t247949 = element(p_104763, 1.0); add(t247949, element(O2_104760, 1.0)); }), ({ Value t247950 = element(p_104763, 2.0); add(t247950, element(O2_104760, 2.0)); })});
}
// ease9 150999
Value w17879(const Call& c) { Globals& G = *now_; (void)c;     Value x_105730 = c[0]; Value a2_105731 = c[1]; Value b_105732 = c[2]; 
(void)(x_105730 = ({ const Value t250043[] = {Value(({ double t250044 = (num(x_105730) - num(a2_105731)); (t250044 / (num(b_105732) - num(a2_105731))); }))}; call(G.clamp18_5001, undefined, t250043, uint32_t(1)); }));
return Value(({ double t250046 = ({ Value t250045 = x_105730; (num(t250045) * num(x_105730)); }); (t250046 * (3.0 - (2.0 * num(x_105730)))); }));
}
// next 151509
Value w17936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250513 = get(self, NM(171), SITE(160044)); ({ const Value t250514[] = {get(self, NM(103), SITE(160045))}; invoke(t250513, NM(76), SITE(160046), t250514, uint32_t(1)); }); });
(void)({ const Value t250515 = get(self, NM(7), SITE(160047)); set(self, NM(321), t250515, SITE(160048)); t250515; });
(void)({ const Value t250516 = get(self, NM(169), SITE(160049)); set(self, NM(3733), t250516, SITE(160050)); t250516; });
({ const Value t250517 = self; const Value t250519 = get(t250517, NM(152), SITE(160051)); const double t250520 = (num(t250519) + 1.0); set(t250517, NM(152), Value(t250520), SITE(160052)); t250520; });
(void)({ const double t250521 = 0.0; set(self, NM(174), Value(t250521), SITE(160053)); t250521; });
Value p_105968 = ({ const Value t250523 = ({ Value t250522 = get(self, NM(806), SITE(160054)); element(t250522, get(self, NM(152), SITE(160055))); }); set(self, NM(124), t250523, SITE(160056)); t250523; });
if (truthy(({ const Value t250524 = p_105968; !truthy(t250524) ? t250524 : Value(equal(get(p_105968, NM(1127), SITE(160057)), TX(501))); }))) {
(void)({ const Value t250525 = self; ({ const Value t250526[] = {p_105968}; invoke(t250525, NM(142), SITE(160058), t250526, uint32_t(1)); }); });
}
return undefined;
}
// function 151958
Value w17953(const Call& c) { (void)c;   const Value w_106043 = c.fn->held_()[0];  Value s2_106044 = c[0]; 
(void)({ const Value t250700 = w_106043; set(s2_106044, NM(84), t250700, SITE(160210)); t250700; });
return undefined;
}
// body 152565
Value w18005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106309 = c[0]; Value dt_106310 = c[1]; Value v_106311 = c[2]; Value w_106312 = c[3]; 
Value p_106313 = get(self, NM(2039), SITE(161114)); Value c2_106314 = get(self, NM(186), SITE(161115)); Value q2_106315 = (truthy(get(self, NM(2195), SITE(161117))) ? Value(0.0) : ({ const Value t251819[] = {({ const Value t251820 = get(t_106309, NM(127), SITE(161116)); truthy(t251820) ? t251820 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp19_5015, undefined, t251819, uint32_t(3)); })); double W9_106316 = ({ double t251821 = G.TAU63_5010; (t251821 * num(get(c2_106314, NM(2690), SITE(161118)))); }); double n3_106317 = Jmax(1.0, std::ceil((num(dt_106310) / 0.008))); double h4_106318 = (num(dt_106310) / n3_106317); double want_106319 = ({ double t251823 = ({ double t251822 = (num(q2_106315) * num(get(c2_106314, NM(2061), SITE(161119)))); (t251822 * G.D6_5011); }); (t251823 * ((equal(get(self, NM(83), SITE(161120)), TX(772)) && less(q2_106315, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_106320 = ({ const Value t251824 = get(c2_106314, NM(129), SITE(161121)); truthy(t251824) ? t251824 : Value((equal(get(self, NM(83), SITE(161123)), TX(13906)) ? (num(get(self, NM(435), SITE(161122))) * 0.36) : 0.0)); }); Value hc_106321 = ({ const Value t251825 = get(c2_106314, NM(3794), SITE(161124)); truthy(t251825) ? t251825 : Value(0.62); });
{ double i_106325 = 0.0;
for (; (i_106325 < n3_106317); (i_106325 = (i_106325 + 1.0))) {
{
(void)({ const Value t251827 = p_106313; const Value t251829 = get(t251827, NM(3762), SITE(161125)); const Value t251830 = add(t251829, Value((({ double t251831 = (((want_106319 - num(get(p_106313, NM(380), SITE(161126)))) * W9_106316) * W9_106316); (t251831 - (((2.0 * 0.3) * W9_106316) * num(get(p_106313, NM(3762), SITE(161127))))); }) * h4_106318))); set(t251827, NM(3762), t251830, SITE(161128)); t251830; });
(void)({ const Value t251832 = p_106313; const Value t251834 = get(t251832, NM(380), SITE(161129)); const Value t251835 = add(t251834, Value((num(get(p_106313, NM(3762), SITE(161130))) * h4_106318))); set(t251832, NM(380), t251835, SITE(161131)); t251835; });
(void)({ const Value t251836 = p_106313; const Value t251838 = get(t251836, NM(3761), SITE(161132)); const Value t251839 = add(t251838, Value((({ double t251840 = ((((-num(get(p_106313, NM(3736), SITE(161133)))) * W9_106316) * W9_106316) * 1.2); (t251840 - (((2.0 * 0.3) * W9_106316) * num(get(p_106313, NM(3761), SITE(161134))))); }) * h4_106318))); set(t251836, NM(3761), t251839, SITE(161135)); t251839; });
(void)({ const Value t251843 = ({ const Value t251841[] = {({ Value t251842 = get(p_106313, NM(3736), SITE(161136)); add(t251842, Value((num(get(p_106313, NM(3761), SITE(161137))) * h4_106318))); }), Value((-0.07)), Value(0.07)}; call(G.clamp19_5015, undefined, t251841, uint32_t(3)); }); set(p_106313, NM(3736), t251843, SITE(161138)); t251843; });
if (truthy(({ const Value t251844 = b_106320; !truthy(t251844) ? t251844 : Value(!truthy(get(self, NM(2195), SITE(161139)))); }))) {
{
Value a2_106326 = get(p_106313, NM(376), SITE(161140)); double r22_106327 = (({ double t251845 = (num(b_106320) * num(b_106320)); (t251845 + (num(hc_106321) * num(hc_106321))); }) + 0.2); double up6_106328 = ({ double t251848 = (num(q2_106315) * ({ double t251846 = (num(hc_106321) * std::cos(num(a2_106326))); (t251846 + (num(b_106320) * std::sin(num(a2_106326)))); })); (t251848 - ({ double t251847 = (num(b_106320) * std::cos(num(a2_106326))); (t251847 - (num(hc_106321) * std::sin(num(a2_106326)))); })); });
(void)({ const Value t251849 = p_106313; const Value t251851 = get(t251849, NM(3760), SITE(161141)); const Value t251852 = add(t251851, Value((({ double t251854 = ({ double t251853 = ((G.G16_5012 * up6_106328) / r22_106327); (t251853 - (less(a2_106326, Value(0.1), 1) ? ((num(a2_106326) - 0.1) * 55.0) : 0.0)); }); (t251854 - (num(get(p_106313, NM(3760), SITE(161142))) * 5.0)); }) * h4_106318))); set(t251849, NM(3760), t251852, SITE(161143)); t251852; });
(void)({ const Value t251855 = add(a2_106326, Value((num(get(p_106313, NM(3760), SITE(161144))) * h4_106318))); set(p_106313, NM(376), t251855, SITE(161145)); t251855; });
if (less(get(p_106313, NM(376), SITE(161146)), Value(0.0), 0)) {
{
if (less(get(p_106313, NM(3760), SITE(161147)), Value((-0.3)), 0)) {
(void)({ const Value t251856 = p_106313; const Value t251858 = get(t251856, NM(3761), SITE(161148)); const double t251859 = (num(t251858) - 0.1); set(t251856, NM(3761), Value(t251859), SITE(161149)); t251859; });
}
(void)({ const double t251860 = 0.0; set(p_106313, NM(376), Value(t251860), SITE(161150)); t251860; });
(void)({ const double t251861 = 0.0; set(p_106313, NM(3760), Value(t251861), SITE(161151)); t251861; });
}
}
}
} else {
(void)({ const double t251863 = ({ const double t251862 = 0.0; set(p_106313, NM(3760), Value(t251862), SITE(161152)); t251862; }); set(p_106313, NM(376), Value(t251863), SITE(161153)); t251863; });
}
}
} }
bool run9_106322 = (less(get(t_106309, NM(2532), SITE(161154)), Value(0.0), 1) && less(get(t_106309, NM(2000), SITE(161155)), Value(0.0), 1)); bool crank8_106323 = (!run9_106322 && less(get(t_106309, NM(2618), SITE(161156)), Value(0.0), 1));
(void)({ const double t251870 = (equal(get(self, NM(83), SITE(161159)), TX(772)) ? 0.0 : (({ double t251869 = ({ double t251867 = ({ Value t251866 = ({ const Value t251864[] = {Value((((num(w_106312) - num(v_106311)) / 9.0) - 0.15))}; call(G.clamp19_5015, undefined, t251864, uint32_t(1)); }); (num(t251866) * num(({ const Value t251865[] = {Value((1.0 - (num(v_106311) / 25.0)))}; call(G.clamp19_5015, undefined, t251865, uint32_t(1)); }))); }); (t251867 * (less(get(t_106309, NM(38), SITE(161157)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t251869 * std::sin((({ Value t251868 = get(self, NM(502), SITE(161158)); (num(t251868) * G.TAU63_5010); }) * 11.5))); }) * 0.022)); set(p_106313, NM(1038), Value(t251870), SITE(161160)); t251870; });
Value idle5_106324 = (run9_106322 ? ({ const Value t251871[] = {Value((1.35 - ({ Value t251874 = ({ const Value t251872 = get(t_106309, NM(0), SITE(161161)); truthy(t251872) ? t251872 : Value(0.0); }); (num(t251874) / (num(({ const Value t251873 = get(get(self, NM(3740), SITE(161162)), NM(2024), SITE(161163)); truthy(t251873) ? t251873 : Value(900.0); })) * 2.6)); })))}; call(G.clamp19_5015, undefined, t251871, uint32_t(1)); }) : Value((crank8_106323 ? 0.8 : 0.0)));
(void)({ const double t251880 = ({ double t251879 = ((num(idle5_106324) * num(get(c2_106314, NM(2437), SITE(161164)))) * 0.01); (t251879 * std::sin(({ double t251878 = ({ Value t251875 = get(self, NM(502), SITE(161165)); (num(t251875) * G.TAU63_5010); }); (t251878 * Jmin(13.0, ({ double t251877 = (crank8_106323 ? 4.0 : (num(({ const Value t251876 = get(t_106309, NM(0), SITE(161166)); truthy(t251876) ? t251876 : Value(0.0); })) / 60.0)); (t251877 * num(get(c2_106314, NM(3731), SITE(161167)))); }))); }))); }); set(p_106313, NM(2437), Value(t251880), SITE(161168)); t251880; });
(void)({ const Value t251881 = p_106313; const Value t251883 = get(t251881, NM(3737), SITE(161169)); const Value t251884 = add(t251883, Value(({ double t251887 = ({ Value t251886 = (truthy(get(self, NM(2245), SITE(161173))) ? ({ const Value t251885[] = {get(self, NM(495), SITE(161170)), get(get(self, NM(2245), SITE(161171)), NM(81), SITE(161172))}; call(G.flatDrop_5078, undefined, t251885, uint32_t(2)); }) : Value(0.0)); (num(t251886) - num(get(p_106313, NM(3737), SITE(161174)))); }); (t251887 * Jmin(1.0, (num(dt_106310) * 14.0))); }))); set(t251881, NM(3737), t251884, SITE(161175)); t251884; });
return undefined;
}
// X 154656
double f18136(double v_107436, Value box11_107429, Value m3_107432, Value k_107431) { 
return ({ double t254845 = (num(get(box11_107429, NM(4), SITE(163882))) / 2.0); (t254845 + ((v_107436 - num(m3_107432)) * num(k_107431))); });
}
// hit 156905
Value w18359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108265 = c[0]; Value m3_108266 = c[1]; Value o_108267 = c[2]; Value u_108268 = c[3]; Value side8_108269 = c[4]; 
{ double i_108270 = (num(lengthOf(get(self, NM(2), SITE(166726)), SITE(166727))) - 1.0);
for (; (i_108270 >= 0.0); (i_108270 = (i_108270 - 1.0))) {
if (equal(get(({ Value t257662 = get(self, NM(2), SITE(166728)); element(t257662, i_108270); }), NM(1625), SITE(166729)), o_108267)) {
(void)({ const Value t257663 = get(self, NM(2), SITE(166730)); ({ const Value t257664[] = {Value(i_108270), Value(1.0)}; invoke(t257663, NM(526), SITE(166731), t257664, uint32_t(2)); }); });
}
} }
if (truthy(({ const bool t257668 = (less(u_108268, Value(0.2), 0) || !truthy(get(self, NM(450), SITE(166732)))); t257668 ? Value(t257668) : ({ const Value t257667 = ({ const Value t257665 = get(self, NM(2254), SITE(166733)); !truthy(t257665) ? t257665 : Value(equal(get(get(self, NM(2254), SITE(166734)), NM(1625), SITE(166735)), o_108267)); }); !truthy(t257667) ? t257667 : Value((({ Value t257666 = get(get(self, NM(153), SITE(166736)), NM(2212), SITE(166737)); (num(t257666) - num(get(get(self, NM(2254), SITE(166738)), NM(81), SITE(166739)))); }) < 700.0)); }); }))) {
return undefined;
}
(void)({ const Value t257669 = self; ({ const Value t257670[] = {get(G.SAY4_5203, NM(3908), SITE(166740)), listed({get(self, NM(1283), SITE(166741)), get(o_108267, NM(1283), SITE(166742)), Value((truthy(side8_108269) ? 1.0 : 0.0)), Value((truthy(side8_108269) ? (({ Value t257671 = get(o_108267, NM(8), SITE(166743)); less(t257671, get(m3_108266, NM(8), SITE(166744)), 3); }) ? 1.0 : (-1.0)) : (({ Value t257672 = get(o_108267, NM(103), SITE(166745)); less(t257672, get(m3_108266, NM(103), SITE(166746)), 3); }) ? 1.0 : (-1.0)))), ({ const Value t257673[] = {u_108268, Value(100.0)}; call(G.r_5220, undefined, t257673, uint32_t(2)); }), ({ const Value t257674[] = {get(get(self, NM(153), SITE(166747)), NM(2212), SITE(166748)), Value(10.0)}; call(G.r_5220, undefined, t257674, uint32_t(2)); })})}; invoke(t257669, NM(1173), SITE(166749), t257670, uint32_t(2)); }); });
return undefined;
}
// traffic 156948
Value w18362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108287 = c[0]; Value c2_108288 = c[1]; 
Value X_108289 = get(H7_108287, NM(1556), SITE(166837)); Value L5_108290 = get(get(H7_108287, NM(1186), SITE(166838)), NM(117), SITE(166839));
for (Walk t257753(L5_108290); t257753.next();) { Value o_108292 = t257753.now();
if (({ Value t257754 = get(o_108292, NM(1283), SITE(166840)); equal(t257754, ({ 0.0; undefined; })); })) {
{
(void)({ const double t257760 = ({ double t257759 = G.CAR0_5205; (t257759 + ({ const Value t257755 = self; const Value t257757 = get(t257755, NM(3131), SITE(166841)); const double t257758 = (num(t257757) + 1.0); set(t257755, NM(3131), Value(t257758), SITE(166842)); t257758; })); }); set(o_108292, NM(1283), Value(t257760), SITE(166843)); t257760; });
(void)({ const Value t257761 = self; ({ const Value t257762[] = {get(G.SAY4_5203, NM(3909), SITE(166844)), ({ Arr* t257763 = array(7); t257763->push(get(o_108292, NM(1283), SITE(166845))); t257763->push(({ const Value t257764[] = {Value(({ Value t257765 = get(o_108292, NM(103), SITE(166846)); (num(t257765) - num(get(X_108289, NM(486), SITE(166847)))); })), Value(100.0)}; call(G.r_5220, undefined, t257764, uint32_t(2)); })); t257763->push(({ const Value t257766[] = {get(o_108292, NM(8), SITE(166848)), Value(100.0)}; call(G.r_5220, undefined, t257766, uint32_t(2)); })); t257763->push(({ const Value t257767[] = {get(o_108292, NM(296), SITE(166849)), Value(100.0)}; call(G.r_5220, undefined, t257767, uint32_t(2)); })); t257763->push(({ const Value t257768[] = {get(o_108292, NM(4), SITE(166850)), Value(100.0)}; call(G.r_5220, undefined, t257768, uint32_t(2)); })); t257763->push(({ const Value t257769[] = {get(o_108292, NM(2010), SITE(166851))}; call(G.r_5220, undefined, t257769, uint32_t(1)); })); spread(t257763, ({ const Value t257770[] = {({ const Value t257776 = listed({get(o_108292, NM(152), SITE(166852)), ({ const Value t257771 = get(o_108292, NM(148), SITE(166853)); truthy(t257771) ? t257771 : TX(2); }), ({ const Value t257772 = get(o_108292, NM(193), SITE(166854)); truthy(t257772) ? t257772 : TX(2); }), ({ const Value t257773 = get(o_108292, NM(1141), SITE(166855)); truthy(t257773) ? t257773 : TX(2); }), ({ const Value t257774 = get(o_108292, NM(136), SITE(166856)); truthy(t257774) ? t257774 : TX(2); }), ({ const Value t257775 = get(o_108292, NM(818), SITE(166857)); truthy(t257775) ? t257775 : TX(2); })}); ({ const Value t257777[] = {TX(254)}; invoke(t257776, NM(17), SITE(166858), t257777, uint32_t(1)); }); })}; call(G.spell2_5218, undefined, t257770, uint32_t(1)); })); Value{t257763}; })}; invoke(t257761, NM(1173), SITE(166859), t257762, uint32_t(2)); }); });
}
}
}
if ((((num(c2_108288) - num(get(self, NM(3899), SITE(166860)))) < 100.0) || !truthy(lengthOf(L5_108290, SITE(166861))))) {
return undefined;
}
(void)({ const Value t257778 = c2_108288; set(self, NM(3899), t257778, SITE(166862)); t257778; });
(void)({ const double t257779 = (1.0 - num(get(self, NM(295), SITE(166863)))); set(self, NM(295), Value(t257779), SITE(166864)); t257779; });
Value l_108291 = listed({get(self, NM(80), SITE(166865)), ({ const Value t257780[] = {c2_108288, Value(10.0)}; call(G.r_5220, undefined, t257780, uint32_t(2)); }), Value(0.0)});
{ Value i_108293 = get(self, NM(295), SITE(166866));
for (; ({ Value t257782 = i_108293; less(t257782, lengthOf(L5_108290, SITE(166867)), 0); }); (void)(i_108293 = add(i_108293, Value(2.0)))) {
{
Value o_108294 = element(L5_108290, i_108293);
({ const Value t257783 = l_108291; const Value t257784 = Value(2.0); const Value t257785 = element(t257783, t257784); const double t257786 = (num(t257785) + 1.0); put(t257783, t257784, Value(t257786)); t257786; });
(void)({ const Value t257787 = l_108291; ({ const Value t257788[] = {get(o_108294, NM(1283), SITE(166868)), ({ const Value t257789[] = {Value(({ Value t257790 = get(o_108294, NM(103), SITE(166869)); (num(t257790) - num(get(X_108289, NM(486), SITE(166870)))); })), Value(100.0)}; call(G.r_5220, undefined, t257789, uint32_t(2)); }), ({ const Value t257791[] = {get(o_108294, NM(8), SITE(166871)), Value(100.0)}; call(G.r_5220, undefined, t257791, uint32_t(2)); }), ({ const Value t257792[] = {get(o_108294, NM(296), SITE(166872)), Value(100.0)}; call(G.r_5220, undefined, t257792, uint32_t(2)); }), ({ const Value t257793[] = {get(o_108294, NM(850), SITE(166873)), Value(100.0)}; call(G.r_5220, undefined, t257793, uint32_t(2)); }), Value(({ double t257799 = ({ Value t257795 = add(({ const Value t257794 = get(o_108294, NM(653), SITE(166874)); truthy(t257794) ? t257794 : Value(0.0); }), Value(1.0)); double(i32(num(t257795)) | i32((less(get(o_108294, NM(3788), SITE(166875)), Value(40.0), 1) ? 4.0 : 0.0))); }); double(i32(t257799) | i32(double(int32_t(u32(num(({ const Value t257796[] = {({ const Value t257797[] = {({ const Value t257798 = get(o_108294, NM(392), SITE(166876)); truthy(t257798) ? t257798 : Value(0.0); })}; call(G.clamp4_264, undefined, t257797, uint32_t(1)); }), Value(15.0)}; call(G.r_5220, undefined, t257796, uint32_t(2)); }))) << (u32(3.0) & 31))))); }))}; invoke(t257787, NM(2), SITE(166877), t257788, uint32_t(6)); }); });
}
} }
(void)({ const Value t257800 = get(self, NM(153), SITE(166878)); ({ const Value t257801[] = {add(Value(1.0), get(self, NM(295), SITE(166879))), l_108291}; invoke(t257800, NM(234), SITE(166880), t257801, uint32_t(2)); }); });
return undefined;
}
// paceOf 157464
Value w18404(const Call& c) { Globals& G = *now_; (void)c;     Value b_108463 = c[0]; Value u_108464 = c[1]; 
return (truthy(({ const Value t258265 = ({ const Value t258263 = get(b_108463, NM(3911), SITE(167227)); !truthy(t258263) ? t258263 : Value(!truthy(get(b_108463, NM(143), SITE(167228)))); }); !truthy(t258265) ? t258265 : Value(!({ Value t258264 = get(b_108463, NM(2024), SITE(167229)); less(t258264, Value(G.IDLE3_5274), 1); })); })) ? Value(({ Value t258262 = get(b_108463, NM(296), SITE(167225)); Jmax(num(t258262), (num(u_108464) * 0.97)); })) : get(b_108463, NM(296), SITE(167226)));
}
// count 158069
Value w18452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_108785 = get(self, NM(2597), SITE(168079)); Value r4_108786 = ({ Value t259081; t259081 = get(({ const Value t259083 = ({ const Value t259082 = get(self, NM(60), SITE(168080)); invoke(t259082, NM(2529), SITE(168081), nullptr, uint32_t(0)); }); if (t259083.none()) goto L259080; get(t259083, NM(219), SITE(168082)); }), NM(2072), SITE(168083)); L259080: t259081; });
if (truthy(({ const Value t259089 = ({ const Value t259088 = ({ const bool t259084 = !truthy(r4_108786); t259084 ? Value(t259084) : get(self, NM(3934), SITE(168084)); }); truthy(t259088) ? t259088 : Value(!truthy(({ Value t259086; t259086 = ({ const Value t259087 = L5_108785; if (t259087.none()) goto L259085; get(t259087, NM(1751), SITE(168085)); }); L259085: t259086; }))); }); truthy(t259089) ? t259089 : get(L5_108785, NM(441), SITE(168086)); }))) {
return undefined;
}
Value me_108787 = ({ const Value t259090 = get(r4_108786, NM(855), SITE(168087)); ({ const Value t259091[] = {Value(function(w18453, "", 1, {}, 2))}; invoke(t259090, NM(208), SITE(168088), t259091, uint32_t(1)); }); }); Value he2_108788 = ({ const Value t259092 = get(r4_108786, NM(855), SITE(168089)); ({ const Value t259093[] = {Value(function(w18454, "", 1, {L5_108785}, 2))}; invoke(t259092, NM(208), SITE(168090), t259093, uint32_t(1)); }); });
if (truthy(({ const Value t259095 = ({ const Value t259094 = me_108787; !truthy(t259094) ? t259094 : he2_108788; }); !truthy(t259095) ? t259095 : Value(!truthy(get(he2_108788, NM(2074), SITE(168091)))); }))) {
{
(void)({ const bool t259096 = true; set(self, NM(3934), Value(t259096), SITE(168092)); t259096; });
({ const Value t259097 = get(self, NM(2425), SITE(168093)); const Value t259098 = Value((({ Value t259101 = get(me_108787, NM(1136), SITE(168094)); less(t259101, get(he2_108788, NM(1136), SITE(168095)), 0); }) ? 0.0 : 1.0)); const Value t259099 = element(t259097, t259098); const double t259100 = (num(t259099) + 1.0); put(t259097, t259098, Value(t259100)); t259100; });
}
}
return undefined;
}
// choices 158167
Value w18466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108804 = call(G.net3_5176, undefined, nullptr, uint32_t(0));
return (truthy(n3_108804) ? ({ Arr* t259160 = array(2); t259160->push(listed({TX(14297), TX(14298)})); spread(t259160, (truthy(get(n3_108804, NM(3945), SITE(168169))) ? listed({listed({TX(14299), TX(14300)})}) : Value(array()))); Value{t259160}; }) : Value(array()));
}
// field 158310
Value w18483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t259325 = get(self, NM(60), SITE(168372)); needObject(t259325); Value line10_108851 = get(t259325, NM(49), SITE(168373)); Value esc4_108852 = get(t259325, NM(3944), SITE(168374));
return (truthy(({ const Value t259337 = ({ const Value t259329 = regex(TX(14339), ""); ({ const Value t259330[] = {({ const Value t259331 = get(self, NM(60), SITE(168377)); invoke(t259331, NM(3946), SITE(168378), nullptr, uint32_t(0)); })}; invoke(t259329, NM(72), SITE(168379), t259330, uint32_t(1)); }); }); !truthy(t259337) ? t259337 : Value(!truthy(({ const Value t259332 = listed({Value(G.VISITED_5290), Value(G.KNOCKING_5291), Value(G.TOGETHER_5292)}); ({ const Value t259333[] = {({ Value t259335; t259335 = ({ const Value t259336 = get(self, NM(1392), SITE(168380)); if (t259336.none()) goto L259334; get(t259336, NM(1136), SITE(168381)); }); L259334: t259335; })}; invoke(t259332, NM(443), SITE(168382), t259333, uint32_t(1)); }); }))); })) ? ({ const Value t259326[] = {TX(14336), TX(14337), glue({TX(14338), ({ const Value t259327[] = {({ const Value t259328 = get(self, NM(60), SITE(168375)); invoke(t259328, NM(3946), SITE(168376), nullptr, uint32_t(0)); })}; call(esc4_108852, undefined, t259327, uint32_t(1)); }), TX(5097)})}; call(line10_108851, undefined, t259326, uint32_t(3)); }) : TX(2));
}
// function 159408
Value w18596(const Call& c) { (void)c;   Box* end2_109225 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_109220 = c.fn->held_()[1]; const Value f3_109219 = c.fn->held_()[2]; const Value s2_109218 = c.fn->held_()[3];   
{ try {
(void)({ const Value t260910 = end2_109225->v; invoke(t260910, NM(3883), SITE(170027), nullptr, uint32_t(0)); });
(void)({ const Value t260911 = g_109220; invoke(t260911, NM(3883), SITE(170028), nullptr, uint32_t(0)); });
(void)({ const Value t260912 = f3_109219; invoke(t260912, NM(3883), SITE(170029), nullptr, uint32_t(0)); });
(void)({ const Value t260913 = s2_109218; invoke(t260913, NM(3883), SITE(170030), nullptr, uint32_t(0)); });
}
 catch (Thrown& t260909) { (void)t260909; 
} }
return undefined;
}
// function 159651
Value w18705(const Call& c) { Globals& G = *now_; (void)c;     Value e_109374 = c[0]; 
return Value((({ Value t261784 = ({ const Value t261781[] = {e_109374, TX(14457), TX(2100), TX(14458), TX(14459), TX(13264)}; call(G.at16_5326, undefined, t261781, uint32_t(6)); }); (num(t261784) * num(({ Value t261783 = ({ double t261782 = (0.7 * num(get(e_109374, NM(576), SITE(170548)))); add(Value(t261782), get(e_109374, NM(426), SITE(170549))); }); add(t261783, Value((0.5 * num(get(e_109374, NM(607), SITE(170550)))))); }))); }) * 0.9));
}
// function 159705
Value w18755(const Call& c) { Globals& G = *now_; (void)c;     Value e_109424 = c[0]; 
return Value((({ double t262190 = ({ double t262188 = ({ double t262185 = ({ Value t262183 = ({ const Value t262179 = e_109424; ({ const Value t262180[] = {TX(265)}; invoke(t262179, NM(81), SITE(170723), t262180, uint32_t(1)); }); }); (num(t262183) * (truthy(({ const Value t262181 = e_109424; ({ const Value t262182[] = {TX(600)}; invoke(t262181, NM(81), SITE(170724), t262182, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t262185 * num(({ const Value t262184[] = {e_109424, Value(10.5), Value(21.8)}; call(G.hours_5327, undefined, t262184, uint32_t(3)); }))); }); (t262188 * num(({ const Value t262186 = e_109424; ({ const Value t262187[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t262186, NM(678), SITE(170725), t262187, uint32_t(3)); }); }))); }); (t262190 * num(({ const Value t262189[] = {get(e_109424, NM(490), SITE(170726)), Value(15.0), Value(20.0)}; call(G.up3_5324, undefined, t262189, uint32_t(3)); }))); }) * 0.6));
}
// function 159712
Value w18762(const Call& c) { Globals& G = *now_; (void)c;     Value e_109431 = c[0]; 
return Value((({ double t262254 = ({ Value t262252 = ({ const Value t262250[] = {e_109431, TX(601), TX(547), TX(14479), TX(14450), TX(14478), TX(2108)}; call(G.at16_5326, undefined, t262250, uint32_t(7)); }); (num(t262252) * num(({ const Value t262251[] = {e_109431, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_5327, undefined, t262251, uint32_t(4)); }))); }); (t262254 * num(({ const Value t262253[] = {e_109431}; call(G.mild_5330, undefined, t262253, uint32_t(1)); }))); }) * 0.4));
}
// function 159747
Value w18798(const Call& c) { Globals& G = *now_; (void)c;     Value e_109467 = c[0]; 
return Value(({ double t262487 = ({ double t262485 = ({ Value t262483 = ({ const Value t262480[] = {e_109467, TX(2074), TX(12381), TX(14485)}; call(G.at16_5326, undefined, t262480, uint32_t(4)); }); (num(t262483) * num(({ const Value t262481 = e_109467; ({ const Value t262482[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t262481, NM(678), SITE(170867), t262482, uint32_t(3)); }); }))); }); (t262485 * num(({ Value t262484 = get(e_109467, NM(607), SITE(170868)); add(t262484, Value((0.5 * num(get(e_109467, NM(426), SITE(170869)))))); }))); }); (t262487 * num(({ const Value t262486[] = {get(e_109467, NM(490), SITE(170870)), Value(14.0), Value(18.0)}; call(G.up3_5324, undefined, t262486, uint32_t(3)); }))); }));
}
// function 159796
Value w18831(const Call& c) { Globals& G = *now_; (void)c;     Value e_109503 = c[0]; 
return ({ const Value t262549 = ({ const Value t262548[] = {Value(18.0), Value(22.0)}; call(G.run6_5343, undefined, t262548, uint32_t(2)); }); ({ const Value t262550[] = {e_109503}; call(t262549, undefined, t262550, uint32_t(1)); }); });
}
// function 159935
Value w18921(const Call& c) { (void)c;     Value e_109598 = c[0]; 
return Value((({ Value t263159 = ({ const Value t263155 = e_109598; ({ const Value t263156[] = {TX(628), TX(492), TX(3653), TX(646)}; invoke(t263155, NM(81), SITE(171227), t263156, uint32_t(4)); }); }); (num(t263159) * ({ double t263158 = ({ double t263157 = (0.9 * num(get(e_109598, NM(576), SITE(171228)))); (t263157 + (0.7 * num(get(e_109598, NM(426), SITE(171229))))); }); (t263158 + (0.25 * num(get(e_109598, NM(607), SITE(171230))))); })); }) * 0.8));
}
// cue 160711
Value w19070(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109995 = c[0]; Value dB_109996 = c[1]; Value radio3_109997 = c[2]; 
return ({ const Value t264854 = self; ({ const Value t264855[] = {k_109995, Value(0.0), dB_109996, made(SHAPE(2614), {radio3_109997, Value(1.0)})}; invoke(t264854, NM(4022), SITE(172669), t264855, uint32_t(4)); }); });
}
// n3 161625
Value f19161(double k_110385, double p_110386, Value t_110376) { Globals& G = *now_; 
return ({ const Value t266327[] = {Value(83.0), Value(k_110385), Value((num(t_110376) / p_110386))}; call(G.noise_269, undefined, t266327, uint32_t(3)); });
}
// function 162122
Value w19227(const Call& c) { (void)c;   const Value file2_110613 = c.fn->held_()[0];  Value r4_110619 = c[0]; 
if (!truthy(get(r4_110619, NM(1328), SITE(174740)))) {
throw Thrown{({ Value t267056 = add(file2_110613, TX(67)); add(t267056, get(r4_110619, NM(2851), SITE(174741))); })};
}
return ({ const Value t267057 = r4_110619; invoke(t267057, NM(4030), SITE(174742), nullptr, uint32_t(0)); });
}
// of4 162141
Value f19229(Value n3_110636, Value all6_110634) { 
return ({ const Value t267088 = all6_110634; ({ const Value t267089[] = {Value(function(w19230, "", 1, {n3_110636}, 2))}; invoke(t267088, NM(70), SITE(174760), t267089, uint32_t(1)); }); });
}
// news2 162186
Value w19241(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_110660 = c.fn->held_()[0];  Value q2_110665 = c[0]; 
return Value(({ Value t267161 = ({ const Value t267159 = element(q2_110665, 2.0); ({ const Value t267160[] = {Value(function(w19242, "", 2, {q2_110665, lim9_110660, self}, 2)), Value(0.0)}; invoke(t267159, NM(132), SITE(174809), t267160, uint32_t(2)); }); }); (num(t267161) / num(lengthOf(element(q2_110665, 2.0), SITE(174810)))); }));
}
// mile 164505
Value w19511(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(G.U_21, NM(152), SITE(177750)), Value(1.0), 0));
}
// function 166054
Value w19629(const Call& c) { (void)c;     Value p_112544 = c[0]; 
return get(p_112544, NM(667), SITE(179331));
}
// function 166983
Value w19709(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value race2_112853 = c.fn->held_()[0];  Value m3_112854 = c[0]; 
return ({ const Value t273610 = ({ const Value t273606 = m3_112854; invoke(t273606, NM(3846), SITE(180712), nullptr, uint32_t(0)); }); !truthy(t273610) ? t273610 : ({ const Value t273607 = m3_112854; ({ const Value t273608[] = {Value(!!truthy(({ const Value t273609 = race2_112853; truthy(t273609) ? t273609 : get(get(self, NM(76), SITE(180713)), NM(1849), SITE(180714)); })))}; invoke(t273607, NM(766), SITE(180715), t273608, uint32_t(1)); }); }); });
}
// hold 167013
Value w19717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_112859 = c[0]; Value x_112860 = c[1]; 
if (!truthy(get(self, NM(2529), SITE(180750)))) {
return Value(false);
}
(void)({ const Value t273639 = ({ const Value t273637 = self; Value t273636 = get(t273637, NM(4202), SITE(180751)); if (!truthy(t273636)) { t273636 = ({ const Value t273638[] = {self}; construct(G.Reins_5510, t273638, uint32_t(1)); }); set(t273637, NM(4202), t273636, SITE(180752)); } t273636; }); ({ const Value t273640[] = {src_112859, x_112860}; invoke(t273639, NM(761), SITE(180753), t273640, uint32_t(2)); }); });
return Value(true);
}
// way 167339
Value w19738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112974 = c[0]; Value v_112975 = c[1]; Value was_112976 = c[2]; 
Value D11_112977 = get(self, NM(1098), SITE(181414)); Value f3_112978 = get(self, NM(710), SITE(181415)); Value note2_112979 = Value(function(w19739, "note2", 2, {self}, 2));
if (truthy(({ const Value t274202 = get(was_112976, NM(433), SITE(181416)); !truthy(t274202) ? t274202 : get(D11_112977, NM(639), SITE(181417)); }))) {
(void)({ const Value t274203[] = {TX(117), Value(5.0)}; call(note2_112979, undefined, t274203, uint32_t(2)); });
} else {
if (truthy(({ const Value t274204 = get(D11_112977, NM(3158), SITE(181418)); !truthy(t274204) ? t274204 : Value(!truthy(get(was_112976, NM(3917), SITE(181419)))); }))) {
{
(void)({ const Value t274205[] = {TX(14686), Value(4.5)}; call(note2_112979, undefined, t274205, uint32_t(2)); });
(void)({ Value t274211 = get(self, NM(473), SITE(181422)); ({ const Value t274210 = ({ const Value t274209 = ({ Value t274207; t274207 = ({ const Value t274208 = get(f3_112978, NM(779), SITE(181420)); if (t274208.none()) goto L274206; get(t274208, NM(83), SITE(181421)); }); L274206: t274207; }); truthy(t274209) ? t274209 : TX(54); }); set(t274211, NM(83), t274210, SITE(181423)); t274210; }); });
(void)({ Value t274217 = get(self, NM(473), SITE(181427)); ({ const Value t274216 = ({ const Value t274215 = ({ Value t274213; t274213 = ({ const Value t274214 = get(f3_112978, NM(779), SITE(181424)); if (t274214.none()) goto L274212; get(t274214, NM(103), SITE(181425)); }); L274212: t274213; }); !t274215.none() ? t274215 : get(self, NM(1911), SITE(181426)); }); set(t274217, NM(123), t274216, SITE(181428)); t274216; }); });
}
} else {
if (truthy(({ const Value t274219 = ({ const Value t274218 = get(was_112976, NM(3025), SITE(181429)); !truthy(t274218) ? t274218 : Value(!truthy(get(was_112976, NM(1188), SITE(181430)))); }); !truthy(t274219) ? t274219 : Value(!truthy(get(self, NM(143), SITE(181431)))); }))) {
{
if (!truthy(get(f3_112978, NM(779), SITE(181432)))) {
(void)({ const Value t274220[] = {TX(305), Value(3.5)}; call(note2_112979, undefined, t274220, uint32_t(2)); });
} else {
if (({ Value t274221 = get(D11_112977, NM(639), SITE(181433)); !equal(t274221, get(was_112976, NM(4220), SITE(181434))); })) {
(void)({ const Value t274222[] = {(truthy(get(D11_112977, NM(639), SITE(181435))) ? TX(2612) : TX(3560)), Value((truthy(get(D11_112977, NM(639), SITE(181436))) ? 2.3 : 2.0))}; call(note2_112979, undefined, t274222, uint32_t(2)); });
}
}
}
}
}
}
if (truthy(({ const Value t274224 = ({ const Value t274223 = get(D11_112977, NM(664), SITE(181437)); !truthy(t274223) ? t274223 : Value(!truthy(get(was_112976, NM(1188), SITE(181438)))); }); !truthy(t274224) ? t274224 : Value(less(v_112975, Value(0.0), 1)); }))) {
(void)({ const Value t274225[] = {TX(1293), Value(3.0)}; call(note2_112979, undefined, t274225, uint32_t(2)); });
}
return undefined;
}
// draw 167644
Value w19766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113135 = c[0]; 
if (!truthy(get(self, NM(2529), SITE(182085)))) {
(void)({ const Value t274705 = null; set(G.HUD_71, NM(2529), t274705, SITE(182086)); t274705; });
}
(void)({ const Value t274706 = get(self, NM(103), SITE(182087)); ({ const Value t274707[] = {Value(!truthy(({ const Value t274711 = get(self, NM(1849), SITE(182088)); !truthy(t274711) ? t274711 : ({ Value t274709; t274709 = ({ const Value t274710 = get(self, NM(1595), SITE(182089)); if (t274710.none()) goto L274708; get(t274710, NM(280), SITE(182090)); }); L274708: t274709; }); })))}; invoke(t274706, NM(2638), SITE(182091), t274707, uint32_t(1)); }); });
{ Finally fin_274712([&] {
(void)({ const Value t274713 = get(self, NM(103), SITE(182092)); invoke(t274713, NM(101), SITE(182093), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t274714 = self; ({ const Value t274715[] = {t_113135}; invoke(t274714, NM(193), SITE(182094), t274715, uint32_t(1)); }); });
}
}
return undefined;
}
// paint 167653
Value w19767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113136 = c[0]; 
Box* wedge2_113172 = box();
Box* pour_113179 = box();
Box* fuel2_113180 = box();
Box* level2_113182 = box();
if (truthy(({ const bool t274721 = !truthy(({ const Value t274716 = get(self, NM(1849), SITE(182095)); !truthy(t274716) ? t274716 : get(self, NM(1595), SITE(182096)); })); !t274721 ? Value(t274721) : ({ const Value t274717 = get(get(self, NM(103), SITE(182097)), NM(746), SITE(182098)); ({ const Value t274718[] = {({ const Value t274719 = G.TICK_248; invoke(t274719, NM(81), SITE(182099), nullptr, uint32_t(0)); }), ({ const Value t274720 = get(t_113136, NM(1519), SITE(182100)); !t274720.none() ? t274720 : Value((num(get(t_113136, NM(1991), SITE(182101))) / 3.6)); })}; invoke(t274717, NM(681), SITE(182102), t274718, uint32_t(2)); }); }); }))) {
(void)({ const Value t274722 = get(self, NM(103), SITE(182103)); invoke(t274722, NM(1960), SITE(182104), nullptr, uint32_t(0)); });
}
Value x_113137 = ({ const Value t274723 = get(self, NM(103), SITE(182105)); invoke(t274723, NM(1285), SITE(182106), nullptr, uint32_t(0)); });
if ((!truthy(x_113137) || !truthy(get(self, NM(500), SITE(182107))))) {
return undefined;
}
const Value t274724 = get(self, NM(103), SITE(182108)); needObject(t274724); Value w_113138 = get(t274724, NM(4), SITE(182109)); Value h4_113139 = get(t274724, NM(140), SITE(182110)); Value i_113140 = ({ const Value t274725 = get(self, NM(3851), SITE(182111)); invoke(t274725, NM(1137), SITE(182112), nullptr, uint32_t(0)); }); Value g_113141 = ({ const Value t274726 = get(self, NM(3851), SITE(182113)); invoke(t274726, NM(4192), SITE(182114), nullptr, uint32_t(0)); }); bool mph_113142 = less(get(G.U_21, NM(152), SITE(182115)), Value(1.0), 0);
(void)({ g_113141; undefined; });
(void)({ const Value t274727 = self; ({ const Value t274728[] = {i_113140}; invoke(t274727, NM(1078), SITE(182116), t274728, uint32_t(1)); }); });
(void)({ const Value t274730 = ({ const Value t274729 = get(t_113136, NM(1519), SITE(182117)); !t274729.none() ? t274729 : Value((num(get(t_113136, NM(1991), SITE(182118))) / 3.6)); }); set(self, NM(1110), t274730, SITE(182119)); t274730; });
Value f3_113143 = ({ const Value t274731 = self; invoke(t274731, NM(386), SITE(182120), nullptr, uint32_t(0)); }); Value much2_113144 = get(G.HUD_71, NM(551), SITE(182121)); Value two11_113145 = ({ const bool t274734 = (less(h4_113139, Value(170.0), 1) && ({ Value t274732 = get(t_113136, NM(4242), SITE(182122)); !equal(t274732, ({ 0.0; undefined; })); })); !t274734 ? Value(t274734) : ({ const bool t274733 = !truthy(much2_113144); t274733 ? Value(t274733) : get(f3_113143, NM(62), SITE(182123)); }); }); Value cabin__113146 = ({ const bool t274737 = ((!truthy(get(f3_113143, NM(62), SITE(182124))) && less(much2_113144, Value(0.0), 1)) && less(much2_113144, Value(3.0), 0)); !t274737 ? Value(t274737) : ({ const Value t274735 = get(get(global(NM(5), SITE(182125)), NM(6), SITE(182126)), NM(18), SITE(182127)); ({ const Value t274736[] = {TX(5117)}; invoke(t274735, NM(2082), SITE(182128), t274736, uint32_t(1)); }); }); }); double prof_113147 = (truthy(({ const Value t274744 = ({ const Value t274743 = ({ const Value t274742 = ({ const Value t274741 = get(get(self, NM(76), SITE(182133)), NM(682), SITE(182134)); !truthy(t274741) ? t274741 : Value(less(much2_113144, Value(2.0), 0)); }); !truthy(t274742) ? t274742 : Value(less(h4_113139, Value(190.0), 1)); }); !truthy(t274743) ? t274743 : Value(!truthy(get(f3_113143, NM(62), SITE(182135)))); }); !truthy(t274744) ? t274744 : Value(less(global(NM(10), SITE(182136)), Value(680.0), 1)); })) ? (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? (truthy(get(f3_113143, NM(434), SITE(182129))) ? 75.0 : 67.0) : (truthy(cabin__113146) ? (107.0 + (truthy(get(self, NM(2529), SITE(182130))) ? 36.0 : 0.0)) : 62.0)) : (truthy(({ const Value t274740 = ({ const Value t274739 = ({ const Value t274738 = get(self, NM(2529), SITE(182131)); !truthy(t274738) ? t274738 : Value(less(much2_113144, Value(2.0), 0)); }); !truthy(t274739) ? t274739 : Value(less(h4_113139, Value(190.0), 1)); }); !truthy(t274740) ? t274740 : Value(!truthy(get(f3_113143, NM(62), SITE(182132)))); })) ? 26.0 : 0.0)); double info_113148 = (truthy(two11_113145) ? 38.0 : (truthy(cabin__113146) ? (less(much2_113144, Value(1.0), 1) ? 0.0 : (truthy(prof_113147) ? 22.0 : (less(global(NM(10), SITE(182137)), Value(680.0), 1) ? 40.0 : 44.0))) : (truthy(({ const bool t274745 = less(much2_113144, Value(1.0), 1); t274745 ? Value(t274745) : call(G.few_83, undefined, nullptr, uint32_t(0)); })) ? 0.0 : 20.0))); Value lie2_113149 = (truthy(get(f3_113143, NM(434), SITE(182140))) ? ({ Value t274748 = add(get(f3_113143, NM(434), SITE(182138)), Value(prof_113147)); add(t274748, Value((truthy(({ const Value t274747 = ({ const Value t274746 = get(self, NM(2529), SITE(182139)); !truthy(t274746) ? t274746 : cabin__113146; }); !truthy(t274747) ? t274747 : Value(less(much2_113144, Value(1.0), 1)); })) ? 36.0 : 0.0))); }) : Value(0.0)); Value H7_113150 = (truthy(get(f3_113143, NM(434), SITE(182141))) ? h4_113139 : Value((num(h4_113139) - prof_113147))); double foot8_113151 = (truthy(get(f3_113143, NM(62), SITE(182142))) ? (num(H7_113150) * 0.33) : 0.0);
{
Value wide4_113212 = ({ const Value t274751 = ({ const Value t274750 = ({ const Value t274749 = get(f3_113143, NM(62), SITE(182143)); !truthy(t274749) ? t274749 : Value(!truthy(get(f3_113143, NM(260), SITE(182144)))); }); !truthy(t274750) ? t274750 : Value(!truthy(get(f3_113143, NM(137), SITE(182145)))); }); !truthy(t274751) ? t274751 : get(f3_113143, NM(4235), SITE(182146)); }); double room9_113213 = (truthy(wide4_113212) ? ({ double t274757 = (num(get(get(f3_113143, NM(4235), SITE(182147)), NM(29), SITE(182148))) - 2.0); Jmin(t274757, ({ double t274756 = Jround((num(w_113138) * (truthy(({ const Value t274754 = G.SLIM3_5552; ({ const Value t274755[] = {i_113140}; invoke(t274754, NM(443), SITE(182150), t274755, uint32_t(1)); }); })) ? 0.48 : (truthy(({ const Value t274752 = G.PLATE_5553; ({ const Value t274753[] = {i_113140}; invoke(t274752, NM(443), SITE(182149), t274753, uint32_t(1)); }); })) ? 0.423 : (equal(i_113140, Value(15.0)) ? 0.396 : 0.406))))); (t274756 - Jround(num(get(get(f3_113143, NM(4235), SITE(182151)), NM(12), SITE(182152))))); })); }) : 0.0);
(void)({ Value t274759 = G.HUD_71; ({ const double t274758 = (((room9_113213 >= 186.0) && less(get(G.HUD_71, NM(2699), SITE(182153)), Value(3.0), 1)) ? room9_113213 : 0.0); set(t274759, NM(667), Value(t274758), SITE(182154)); t274758; }); });
(void)({ Value t274763 = G.HUD_71; ({ const double t274762 = (truthy(({ const Value t274761 = ({ const Value t274760 = wide4_113212; !truthy(t274760) ? t274760 : get(self, NM(1849), SITE(182155)); }); !truthy(t274761) ? t274761 : Value(equal(get(g_113141, NM(956), SITE(182156)), Value(0.0))); })) ? room9_113213 : 0.0); set(t274763, NM(673), Value(t274762), SITE(182157)); t274762; }); });
Value B14_113214 = get(get(global(NM(5), SITE(182158)), NM(6), SITE(182159)), NM(18), SITE(182160)); bool on14_113215 = less(call(G.eights_108, undefined, nullptr, uint32_t(0)), Value(0.0), 1);
if (!equal(({ const Value t274764 = B14_113214; ({ const Value t274765[] = {TX(60)}; invoke(t274764, NM(2082), SITE(182161), t274765, uint32_t(1)); }); }), Value(on14_113215))) {
(void)({ const Value t274766 = B14_113214; ({ const Value t274767[] = {TX(60), Value(on14_113215)}; invoke(t274766, NM(19), SITE(182162), t274767, uint32_t(2)); }); });
}
}
Value st6_113152 = made(SHAPE(2758), {get(self, NM(1849), SITE(182163)), ({ const Value t274768 = get(self, NM(4216), SITE(182164)); truthy(t274768) ? t274768 : Value(0.0); }), (truthy(get(self, NM(1849), SITE(182165))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t274769 = get(t_113136, NM(449), SITE(182166)); equal(t274769, ({ 0.0; undefined; })); }) || less(get(t_113136, NM(449), SITE(182167)), Value(0.0), 1))), get(self, NM(1911), SITE(182168)), ({ const Value t274770 = get(t_113136, NM(1519), SITE(182169)); !t274770.none() ? t274770 : Value((num(get(t_113136, NM(1991), SITE(182170))) / 3.6)); }), lengthOf(element(G.ART2_708, i_113140), SITE(182171)), i_113140, get(self, NM(81), SITE(182172)), get(get(self, NM(1098), SITE(182173)), NM(442), SITE(182174)), get(get(self, NM(1098), SITE(182175)), NM(1405), SITE(182176)), get(get(self, NM(1098), SITE(182177)), NM(851), SITE(182178)), get(get(get(self, NM(1098), SITE(182179)), NM(2454), SITE(182180)), NM(847), SITE(182181)), get(self, NM(4243), SITE(182182)), (truthy(({ const Value t274771 = get(self, NM(2529), SITE(182185)); !truthy(t274771) ? t274771 : get(self, NM(4202), SITE(182186)); })) ? get(get(self, NM(4202), SITE(182183)), NM(394), SITE(182184)) : Value(0.0)), (truthy(get(f3_113143, NM(62), SITE(182193))) ? Value(({ Value t274772 = get(f3_113143, NM(433), SITE(182187)); (num(t274772) - (0.12 * num(get(self, NM(1049), SITE(182188))))); })) : (less(much2_113144, Value(2.0), 1) ? Value(0.64) : (less(H7_113150, Value(200.0), 1) ? Value((({ double t274775 = ({ double t274774 = ((num(H7_113150) - num(lie2_113149)) - info_113148); (t274774 - ({ double t274773 = (num(element(listed({Value(0.06), Value(0.11), Value(0.17)}), much2_113144)) * num(H7_113150)); Jmax(t274773, (14.0 + (74.0 * num(get(self, NM(1049), SITE(182189)))))); })); }); Jmin(t274775, num(((less(get(f3_113143, NM(159), SITE(182191)), Value(200.0), 1) && !truthy(get(self, NM(1849), SITE(182192)))) ? Value((num(get(f3_113143, NM(159), SITE(182190))) - 24.0)) : H7_113150))); }) / num(H7_113150))) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(1049), SITE(182194))))), Value(({ double t274779 = (truthy(get(f3_113143, NM(260), SITE(182195))) ? 1.16 : 1.0); (t274779 * (1.0 + ({ Value t274778 = get(self, NM(1049), SITE(182196)); (num(t274778) * num(({ const Value t274777 = ({ Value t274776 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t274776, get(self, NM(395), SITE(182197))); }); !t274777.none() ? t274777 : Value(0.0); }))); }))); })), get(self, NM(256), SITE(182198)), Value(function(w19768, "laid", 4, {i_113140, self}, 2)), ({ const Value t274780 = get(self, NM(2202), SITE(182199)); ({ const Value t274781[] = {t_113136, Value(0.0), Value(0.0)}; invoke(t274780, NM(184), SITE(182200), t274781, uint32_t(3)); }); }), Value(Jmin(1.0, ({ Value t274785 = ({ const Value t274782 = get(t_113136, NM(0), SITE(182201)); truthy(t274782) ? t274782 : Value(0.0); }); (num(t274785) / num(({ const Value t274784 = get(({ const Value t274783 = get(self, NM(3851), SITE(182202)); invoke(t274783, NM(2431), SITE(182203), nullptr, uint32_t(0)); }), NM(2005), SITE(182204)); truthy(t274784) ? t274784 : Value(7000.0); }))); }))), get(self, NM(2632), SITE(182205)), get(self, NM(710), SITE(182206)), ({ const Value t274787 = self; Value t274786 = get(t274787, NM(1511), SITE(182207)); if (t274786.none()) { t274786 = ({ const Value t274788 = self; invoke(t274788, NM(1554), SITE(182209), nullptr, uint32_t(0)); }); set(t274787, NM(1511), t274786, SITE(182208)); } t274786; }), get(self, NM(1452), SITE(182210)), get(self, NM(2639), SITE(182211)), ({ const Value t274789 = get(self, NM(4213), SITE(182212)); !truthy(t274789) ? t274789 : Value((std::fabs(num(get(t_113136, NM(1991), SITE(182213)))) > 1.0)); }), ({ const Value t274791 = get(self, NM(197), SITE(182214)); !truthy(t274791) ? t274791 : made(SHAPE(2506), {(truthy(({ const Value t274790 = get(get(self, NM(197), SITE(182217)), NM(1487), SITE(182218)); !truthy(t274790) ? t274790 : Value(less(get(t_113136, NM(449), SITE(182219)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(197), SITE(182215)), NM(433), SITE(182216))), get(get(self, NM(197), SITE(182220)), NM(227), SITE(182221)), get(get(self, NM(197), SITE(182222)), NM(392), SITE(182223)), Value((less(get(t_113136, NM(449), SITE(182224)), Value(0.0), 1) && less(get(t_113136, NM(38), SITE(182225)), Value(0.0), 0)))}); }), get(self, NM(488), SITE(182226)), ({ Value t274793; t274793 = ({ const Value t274794 = get(self, NM(1222), SITE(182227)); if (t274794.none()) goto L274792; get(t274794, NM(428), SITE(182228)); }); L274792: t274793; }), get(self, NM(502), SITE(182229)), (mph_113142 ? TX(1106) : ({ 0.0; undefined; })), ({ const Value t274796 = ({ Value t274795 = G.SHARE3_5544; element(t274795, get(get(self, NM(76), SITE(182230)), NM(827), SITE(182231))); }); !t274796.none() ? t274796 : Value(0.85); }), get(g_113141, NM(702), SITE(182232)), Value(function(w19770, "car", 6, {i_113140, w_113138, H7_113150, self}, 2))}); Value box11_113153 = made(SHAPE(2510), {Value(0.0), Value(0.0), w_113138, H7_113150, Value((truthy(get(get(self, NM(103), SITE(182235)), NM(394), SITE(182236))) ? (num(add(get(get(self, NM(103), SITE(182233)), NM(394), SITE(182234)), h4_113139)) - num(H7_113150)) : 0.0))}); Value flat12_113154 = Value(function(w19772, "flat12", 0, {x_113137, box11_113153, st6_113152, self}, 2)); Value r4_113155 = (truthy(({ const Value t274828 = get(self, NM(1849), SITE(182288)); !truthy(t274828) ? t274828 : get(self, NM(1595), SITE(182289)); })) ? ({ const Value t274797 = get(self, NM(1595), SITE(182237)); ({ const Value t274798[] = {x_113137, box11_113153, st6_113152, made(SHAPE(2759), {get(g_113141, NM(956), SITE(182238)), t_113136, (truthy(get(self, NM(2529), SITE(182241))) ? ({ Value t274800; t274800 = ({ const Value t274801 = get(self, NM(4202), SITE(182239)); if (t274801.none()) goto L274799; get(t274801, NM(573), SITE(182240)); }); L274799: t274800; }) : ({ 0.0; undefined; })), lie2_113149, Value(({ double t274809 = (((equal(get(g_113141, NM(956), SITE(182243)), Value(2.0)) && less(much2_113144, Value(3.0), 0)) && less(get(f3_113143, NM(159), SITE(182244)), Value(200.0), 1)) ? ((num(H7_113150) - num(get(f3_113143, NM(159), SITE(182242)))) + 14.0) : 0.0); Jmax(t274809, num(({ Value t274808 = ({ Value t274807 = add(add(Value(((equal(much2_113144, Value(2.0)) && !truthy(get(f3_113143, NM(62), SITE(182249)))) ? (truthy(cabin__113146) ? (less(global(NM(10), SITE(182246)), Value(680.0), 1) ? 58.0 : (truthy(get(f3_113143, NM(260), SITE(182245))) ? 70.0 : 62.0)) : 20.0) : (truthy(({ const Value t274803 = ({ const Value t274802 = cabin__113146; !truthy(t274802) ? t274802 : Value(!truthy(prof_113147)); }); !truthy(t274803) ? t274803 : Value(less(global(NM(10), SITE(182248)), Value(680.0), 2)); })) ? (truthy(get(f3_113143, NM(260), SITE(182247))) ? 70.0 : 62.0) : info_113148))), lie2_113149), Value(4.0)); add(t274807, Value((truthy(({ const Value t274806 = ({ const Value t274805 = ({ const Value t274804 = get(self, NM(2529), SITE(182250)); !truthy(t274804) ? t274804 : get(f3_113143, NM(260), SITE(182251)); }); !truthy(t274805) ? t274805 : Value(equal(get(g_113141, NM(956), SITE(182252)), Value(2.0))); }); !truthy(t274806) ? t274806 : Value(!truthy(get(f3_113143, NM(62), SITE(182253)))); })) ? (!truthy(much2_113144) ? 40.0 : ((equal(much2_113144, Value(1.0)) && (prof_113147 < 30.0)) ? 72.0 : 0.0)) : 0.0))); }); add(t274808, (equal(get(g_113141, NM(956), SITE(182254)), Value(2.0)) ? call(G.stoop_70, undefined, nullptr, uint32_t(0)) : Value(0.0))); }))); })), Value((less(much2_113144, Value(2.0), 1) && !truthy(get(f3_113143, NM(62), SITE(182255))))), ({ Value t274811; t274811 = ({ const Value t274812 = get(self, NM(3851), SITE(182256)); const Value t274813 = get(t274812, NM(2431), SITE(182257)); if (t274813.none()) goto L274810; call(t274813, t274812, nullptr, uint32_t(0)); }); L274810: t274811; }), (truthy(({ const Value t274826 = ({ const Value t274824 = get(f3_113143, NM(434), SITE(182278)); !truthy(t274824) ? t274824 : Value(!equal(get(g_113141, NM(956), SITE(182279)), Value(2.0))); }); !truthy(t274826) ? t274826 : Value(!truthy(({ const Value t274825 = get(g_113141, NM(956), SITE(182280)); !truthy(t274825) ? t274825 : Value(less(get(element(G.ART2_708, i_113140), NM(42), SITE(182281)), Value(1.9), 2)); }))); })) ? Value((({ double t274818 = (num(h4_113139) * 0.2); Jmax(t274818, ({ double t274817 = ({ double t274815 = (less(get(element(G.ART2_708, i_113140), NM(42), SITE(182259)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART2_708, i_113140), NM(42), SITE(182258)), Value(1.9), 1) ? 0.48 : 0.4)); (t274815 * ({ double t274814 = (num(h4_113139) - num(get(f3_113143, NM(434), SITE(182260)))); (t274814 - (less(get(element(G.ART2_708, i_113140), NM(42), SITE(182262)), Value(1.9), 1) ? (less(global(NM(10), SITE(182261)), Value(680.0), 1) ? 62.0 : 0.0) : prof_113147)); })); }); Jmin(t274817, num((less(get(f3_113143, NM(159), SITE(182265)), Value(200.0), 1) ? Value(({ Value t274816 = get(f3_113143, NM(159), SITE(182263)); (num(t274816) - ((less(get(element(G.ART2_708, i_113140), NM(42), SITE(182264)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_113138))); })) : h4_113139))); })); }) / num(h4_113139))) : ((((!truthy(get(f3_113143, NM(62), SITE(182275))) && !truthy(much2_113144)) && !truthy(get(g_113141, NM(956), SITE(182276)))) && less(get(f3_113143, NM(159), SITE(182277)), Value(200.0), 1)) ? Value(({ double t274822 = (less(global(NM(10), SITE(182266)), Value(680.0), 1) ? 0.2 : 0.15); Jmax(t274822, ({ double t274821 = (({ double t274819 = (less(get(element(G.ART2_708, i_113140), NM(42), SITE(182268)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART2_708, i_113140), NM(42), SITE(182267)), Value(1.9), 1) ? 0.48 : 0.42)); (t274819 * (num(H7_113150) - info_113148)); }) / num(H7_113150)); Jmin(t274821, (({ Value t274820 = get(f3_113143, NM(159), SITE(182269)); (num(t274820) - ((less(get(element(G.ART2_708, i_113140), NM(42), SITE(182270)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_113138))); }) / num(H7_113150))); })); })) : (((!truthy(get(f3_113143, NM(62), SITE(182273))) && less(much2_113144, Value(3.0), 0)) && less(get(element(G.ART2_708, i_113140), NM(42), SITE(182274)), Value(1.9), 1)) ? Value(({ double t274823 = (less(get(element(G.ART2_708, i_113140), NM(42), SITE(182271)), Value(3.0), 1) ? 0.58 : 0.48); (t274823 * (less(global(NM(10), SITE(182272)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_113147) / num(H7_113150))) : 1.0)); })) : ({ 0.0; undefined; })))), Value((((!truthy(get(f3_113143, NM(62), SITE(182282))) && less(much2_113144, Value(3.0), 0)) && less(get(element(G.ART2_708, i_113140), NM(42), SITE(182283)), Value(3.0), 1)) ? (num(w_113138) * 0.46) : 0.0)), get(f3_113143, NM(62), SITE(182284)), get(f3_113143, NM(260), SITE(182285)), Value(function(w19773, "floor", 0, {f3_113143}, 2)), Value((truthy(({ const Value t274827 = self; invoke(t274827, NM(572), SITE(182286), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat12_113154}; invoke(t274797, NM(451), SITE(182287), t274798, uint32_t(5)); }); }) : call(flat12_113154, undefined, nullptr, uint32_t(0)));
{
Value c2_113235 = ({ const Value t274830 = self; Value t274829 = get(t274830, NM(1063), SITE(182290)); if (!truthy(t274829)) { t274829 = construct(G.Cover_263, nullptr, uint32_t(0)); set(t274830, NM(1063), t274829, SITE(182291)); } t274829; });
if (less(({ const Value t274831 = c2_113235; ({ const Value t274832[] = {({ const Value t274834 = ({ const Value t274833 = get(self, NM(1849), SITE(182292)); !truthy(t274833) ? t274833 : Value(!truthy(get(self, NM(2592), SITE(182293)))); }); !truthy(t274834) ? t274834 : Value(!truthy(get(self, NM(143), SITE(182294)))); }), (truthy(({ const Value t274838 = get(self, NM(2529), SITE(182296)); !truthy(t274838) ? t274838 : ({ Value t274836; t274836 = ({ const Value t274837 = get(self, NM(1595), SITE(182297)); if (t274837.none()) goto L274835; get(t274837, NM(2360), SITE(182298)); }); L274835: t274836; }); })) ? null : get(self, NM(1595), SITE(182295))), (truthy(get(self, NM(2529), SITE(182301))) ? Value(0.0) : ({ const Value t274839 = get(t_113136, NM(1519), SITE(182299)); !t274839.none() ? t274839 : Value((num(get(t_113136, NM(1991), SITE(182300))) / 3.6)); })), ({ const Value t274841 = ({ const Value t274840 = get(self, NM(2641), SITE(182302)); !t274840.none() ? t274840 : get(self, NM(4222), SITE(182303)); }); !t274841.none() ? t274841 : Value(0.0); })}; invoke(t274831, NM(681), SITE(182304), t274832, uint32_t(4)); }); }), Value(0.0), 1)) {
{
Value C7_113236 = ({ const Value t274842 = get(self, NM(500), SITE(182305)); ({ const Value t274843[] = {get(self, NM(1911), SITE(182306))}; invoke(t274842, NM(480), SITE(182307), t274843, uint32_t(1)); }); }); Value q2_113237 = ({ const Value t274848 = ({ const Value t274846 = ({ const Value t274844 = listed({get(get(C7_113236, NM(329), SITE(182308)), NM(640), SITE(182309)), get(get(C7_113236, NM(329), SITE(182310)), NM(1461), SITE(182311))}); ({ const Value t274845[] = {Value(function(w19774, "", 1, {self}, 2))}; invoke(t274844, NM(16), SITE(182312), t274845, uint32_t(1)); }); }); ({ const Value t274847[] = {Value(function(w19775, "", 1, {}, 2))}; invoke(t274846, NM(208), SITE(182313), t274847, uint32_t(1)); }); }); truthy(t274848) ? t274848 : listed({Value(104.0), Value(112.0), Value(80.0)}); }); Value pick7_113238 = ({ Value t274850; t274850 = ({ const Value t274852 = ({ Value t274851 = G.GO3_5547; element(t274851, get(get(self, NM(76), SITE(182314)), NM(104), SITE(182315))); }); if (t274852.none()) goto L274849; ({ const Value t274853[] = {Value(function(w19776, "", 1, {C7_113236}, 2))}; invoke(t274852, NM(208), SITE(182316), t274853, uint32_t(1)); }); }); L274849: t274850; });
(void)({ const double t274854 = (truthy(get(f3_113143, NM(62), SITE(182317))) ? (num(H7_113150) * 0.42) : ((num(add(Value(Jmin(112.0, (num(H7_113150) * 0.3))), H7_113150)) - info_113148) / 2.0)); set(c2_113235, NM(58), Value(t274854), SITE(182318)); t274854; });
double lies4_113239 = Jmin(0.92, num(({ const Value t274855 = get(r4_113155, NM(613), SITE(182319)); truthy(t274855) ? t274855 : Value(0.0); }))); Value soil_113240 = ((lies4_113239 > 0.02) ? ({ const Value t274856 = q2_113237; ({ const Value t274857[] = {Value(function(w19777, "", 2, {Value(lies4_113239)}, 2))}; invoke(t274856, NM(16), SITE(182320), t274857, uint32_t(1)); }); }) : q2_113237);
(void)({ const Value t274858 = c2_113235; ({ const Value t274859[] = {x_113137, box11_113153, get(r4_113155, NM(189), SITE(182321)), ({ Value t274861; t274861 = ({ const Value t274862 = get(r4_113155, NM(189), SITE(182322)); if (t274862.none()) goto L274860; const Value t274863 = get(t274862, NM(193), SITE(182323)); if (t274863.none()) goto L274860; ({ const Value t274864[] = {soil_113240}; call(t274863, t274862, t274864, uint32_t(1)); }); }); L274860: t274861; }), ({ const Value t274868 = ({ Value t274866; t274866 = ({ const Value t274867 = get(self, NM(1595), SITE(182324)); if (t274867.none()) goto L274865; get(t274867, NM(579), SITE(182325)); }); L274865: t274866; }); !t274868.none() ? t274868 : Value((truthy(get(f3_113143, NM(62), SITE(182326))) ? 0.3 : 0.5)); }), ({ const Value t274881 = ({ const Value t274880 = ({ const Value t274879 = ({ Value t274870; t274870 = get(({ const Value t274871 = get(self, NM(2529), SITE(182327)); if (t274871.none()) goto L274869; get(t274871, NM(1830), SITE(182328)); }), NM(91), SITE(182329)); L274869: t274870; }); truthy(t274879) ? t274879 : (truthy(({ const Value t274878 = ({ const Value t274876 = get(self, NM(4196), SITE(182331)); !truthy(t274876) ? t274876 : Value(({ Value t274875 = element(get(self, NM(4196), SITE(182332)), 2.0); equal(t274875, get(get(self, NM(76), SITE(182333)), NM(104), SITE(182334))); })); }); !truthy(t274878) ? t274878 : Value((std::fabs(({ Value t274877 = element(get(self, NM(4196), SITE(182335)), 0.0); (num(t274877) - num(get(self, NM(1911), SITE(182336)))); })) < 60.0)); })) ? element(get(self, NM(4196), SITE(182330)), 1.0) : ({ Value t274873; t274873 = ({ const Value t274874 = pick7_113238; if (t274874.none()) goto L274872; element(t274874, 1.0); }); L274872: t274873; })); }); truthy(t274880) ? t274880 : get(get(C7_113236, NM(329), SITE(182337)), NM(91), SITE(182338)); }); truthy(t274881) ? t274881 : TX(2); }), Value(Jmod(num(get(C7_113236, NM(486), SITE(182339))), 9973.0)), get(c2_113235, NM(58), SITE(182340))}; invoke(t274858, NM(451), SITE(182341), t274859, uint32_t(8)); }); });
}
}
}
(void)({ const Value t274882 = get(r4_113155, NM(188), SITE(182342)); set(self, NM(4201), t274882, SITE(182343)); t274882; });
(void)({ const bool t274884 = ({ Value t274883 = get(r4_113155, NM(1522), SITE(182344)); less(t274883, Value((truthy(get(self, NM(65), SITE(182345))) ? 0.12 : 0.3)), 1); }); set(self, NM(65), Value(t274884), SITE(182346)); t274884; });
(void)({ const Value t274885 = get(r4_113155, NM(1522), SITE(182347)); set(self, NM(1522), t274885, SITE(182348)); t274885; });
(void)({ const Value t274887 = (truthy(get(r4_113155, NM(189), SITE(182352))) ? ({ const Value t274886[] = {get(r4_113155, NM(189), SITE(182349)), get(self, NM(500), SITE(182350)), get(self, NM(1911), SITE(182351))}; call(G.within_349, undefined, t274886, uint32_t(3)); }) : null); set(self, NM(756), t274887, SITE(182353)); t274887; });
(void)({ const Value t274888 = get(r4_113155, NM(190), SITE(182354)); set(self, NM(190), t274888, SITE(182355)); t274888; });
(void)({ const Value t274889 = get(r4_113155, NM(372), SITE(182356)); set(self, NM(372), t274889, SITE(182357)); t274889; });
(void)({ const Value t274890 = get(r4_113155, NM(66), SITE(182358)); set(self, NM(66), t274890, SITE(182359)); t274890; });
(void)({ const Value t274893 = ({ const Value t274892 = self; Value t274891 = get(t274892, NM(2186), SITE(182360)); if (!truthy(t274891)) { t274891 = construct(G.RoadFeel_5542, nullptr, uint32_t(0)); set(t274892, NM(2186), t274891, SITE(182361)); } t274891; }); ({ const Value t274894[] = {made(SHAPE(2760), {get(self, NM(500), SITE(182362)), get(r4_113155, NM(501), SITE(182363)), get(self, NM(1911), SITE(182364)), ({ const Value t274895 = get(t_113136, NM(1519), SITE(182365)); !t274895.none() ? t274895 : Value((num(get(t_113136, NM(1991), SITE(182366))) / 3.6)); }), Value(({ Value t274899 = get(({ const Value t274896 = get(element(G.ART2_708, i_113140), NM(236), SITE(182367)); ({ const Value t274897[] = {Value((-1.0))}; invoke(t274896, NM(81), SITE(182368), t274897, uint32_t(1)); }); }), NM(7), SITE(182369)); (num(t274899) - (num(({ Value t274898 = get(element(G.ART2_708, i_113140), NM(166), SITE(182370)); add(t274898, get(element(G.ART2_708, i_113140), NM(394), SITE(182371))); })) / 2.0)); })), get(self, NM(4222), SITE(182372)), ({ Value t274901; t274901 = ({ const Value t274902 = get(get(self, NM(2202), SITE(182373)), NM(186), SITE(182374)); if (t274902.none()) goto L274900; get(t274902, NM(2690), SITE(182375)); }); L274900: t274901; }), get(get(self, NM(2202), SITE(182376)), NM(435), SITE(182377)), ({ const Value t274903 = get(get(self, NM(2202), SITE(182378)), NM(271), SITE(182379)); truthy(t274903) ? t274903 : Value(0.0); }), Value(less(get(g_113141, NM(702), SITE(182380)), Value(2.0), 1)), get(({ const Value t274904[] = {get(self, NM(500), SITE(182381))}; call(G.liveOf_2669, undefined, t274904, uint32_t(1)); }), NM(827), SITE(182382)), get(r4_113155, NM(613), SITE(182383)), get(get(r4_113155, NM(501), SITE(182384)), NM(754), SITE(182385)), Value((less(get(get(self, NM(1098), SITE(182386)), NM(442), SITE(182387)), Value(0.4), 1) || !!truthy(get(self, NM(143), SITE(182388))))), (truthy(get(self, NM(143), SITE(182390))) ? null : get(self, NM(1098), SITE(182389)))}), Value(function(w19778, "", 2, {self}, 2))}; invoke(t274893, NM(681), SITE(182391), t274894, uint32_t(2)); }); });
{
Value A3_113248 = get(self, NM(756), SITE(182392)); double l2_113249 = (truthy(A3_113248) ? (num(({ Value t274906 = ({ Value t274905 = element(A3_113248, 0.0); add(t274905, element(A3_113248, 1.0)); }); add(t274906, element(A3_113248, 2.0)); })) / 3.0) : 0.0); double p_113250 = (l2_113249 * ({ Value t274924 = ({ const Value t274907 = get(r4_113155, NM(613), SITE(182393)); truthy(t274907) ? t274907 : Value(0.0); }); Value t274925 = ({ const Value t274911 = ({ Value t274909; t274909 = ({ const Value t274910 = get(r4_113155, NM(189), SITE(182394)); if (t274910.none()) goto L274908; get(t274910, NM(1246), SITE(182395)); }); L274908: t274909; }); truthy(t274911) ? t274911 : Value(0.0); }); Value t274926 = ({ const Value t274912 = get(get(r4_113155, NM(501), SITE(182396)), NM(534), SITE(182397)); truthy(t274912) ? t274912 : Value(0.0); }); double t274927 = (truthy(({ Value t274914; t274914 = ({ const Value t274916 = ({ const Value t274915 = get(get(get(self, NM(500), SITE(182398)), NM(104), SITE(182399)), NM(675), SITE(182400)); if (t274915.none()) goto L274913; element(t274915, get(get(r4_113155, NM(501), SITE(182401)), NM(650), SITE(182402))); }); if (t274916.none()) goto L274913; get(t274916, NM(744), SITE(182403)); }); L274913: t274914; })) ? 0.7 : 0.0); double t274928 = (truthy(get(get(get(self, NM(500), SITE(182404)), NM(104), SITE(182405)), NM(1064), SITE(182406))) ? 0.9 : 0.0); Jmax(Jmax(Jmax(Jmax(Jmax(Jmax(num(t274924), num(t274925)), num(t274926)), t274927), t274928), num(({ const Value t274923 = ({ const Value t274922 = ({ const Value t274918 = get(self, NM(1849), SITE(182407)); !truthy(t274918) ? t274918 : Value(equal(get(({ const Value t274917 = get(self, NM(3851), SITE(182408)); invoke(t274917, NM(4192), SITE(182409), nullptr, uint32_t(0)); }), NM(956), SITE(182410)), Value(1.0))); }); !truthy(t274922) ? t274922 : ({ Value t274920; t274920 = ({ const Value t274921 = get(self, NM(1595), SITE(182411)); if (t274921.none()) goto L274919; get(t274921, NM(1223), SITE(182412)); }); L274919: t274920; }); }); truthy(t274923) ? t274923 : Value(0.0); }))), 0.3); }));
(void)({ const Value t274929 = G.EYE_113; const Value t274931 = get(t274929, NM(36), SITE(182413)); const Value t274932 = add(t274931, Value((({ Value t274934 = ({ const Value t274933[] = {Value(((p_113250 - 0.3) / 0.2))}; call(G.clamp35_5555, undefined, t274933, uint32_t(1)); }); (num(t274934) - num(get(G.EYE_113, NM(36), SITE(182414)))); }) * 0.06))); set(t274929, NM(36), t274932, SITE(182415)); t274932; });
(void)({ const double t274935 = p_113250; set(self, NM(323), Value(t274935), SITE(182416)); t274935; });
Value B14_113251 = get(get(global(NM(5), SITE(182417)), NM(6), SITE(182418)), NM(18), SITE(182419)); Value on14_113252 = ({ const Value t274936 = B14_113251; ({ const Value t274937[] = {TX(290)}; invoke(t274936, NM(2082), SITE(182420), t274937, uint32_t(1)); }); });
if ((truthy(on14_113252) ? less(get(G.EYE_113, NM(36), SITE(182421)), Value(0.35), 0) : less(get(G.EYE_113, NM(36), SITE(182422)), Value(0.65), 1))) {
(void)({ const Value t274938 = B14_113251; ({ const Value t274939[] = {TX(290), Value(!truthy(on14_113252))}; invoke(t274938, NM(19), SITE(182423), t274939, uint32_t(2)); }); });
}
}
(void)({ const Value t274941 = ({ const Value t274940 = get(get(r4_113155, NM(501), SITE(182424)), NM(754), SITE(182425)); truthy(t274940) ? t274940 : Value(0.0); }); set(self, NM(4211), t274941, SITE(182426)); t274941; });
(void)({ const Value t274943 = ({ const Value t274942 = get(r4_113155, NM(613), SITE(182427)); truthy(t274942) ? t274942 : Value(0.0); }); set(self, NM(4212), t274943, SITE(182428)); t274943; });
(void)({ const Value t274944 = get(get(r4_113155, NM(501), SITE(182429)), NM(92), SITE(182430)); set(self, NM(92), t274944, SITE(182431)); t274944; });
(void)({ const bool t274945 = !!truthy(get(get(r4_113155, NM(501), SITE(182432)), NM(751), SITE(182433))); set(self, NM(590), Value(t274945), SITE(182434)); t274945; });
(void)({ const bool t274946 = !!truthy(get(get(r4_113155, NM(501), SITE(182435)), NM(720), SITE(182436))); set(self, NM(720), Value(t274946), SITE(182437)); t274946; });
Value o_113156 = ({ const Value t274947 = get(self, NM(500), SITE(182438)); ({ const Value t274948[] = {get(self, NM(1911), SITE(182439)), get(self, NM(488), SITE(182440))}; invoke(t274947, NM(81), SITE(182441), t274948, uint32_t(2)); }); }); double hh_113157 = std::floor(Jmod(num(get(self, NM(488), SITE(182442))), 24.0)); double mm_113158 = std::floor((Jmod(num(get(self, NM(488), SITE(182443))), 1.0) * 60.0)); double y_113159 = (({ double t274949 = ((num(H7_113150) - num(lie2_113149)) - info_113148); (t274949 - (truthy(get(f3_113143, NM(62), SITE(182445))) ? (num(get(f3_113143, NM(3855), SITE(182444))) - info_113148) : 0.0)); }) + 12.0); Value up6_113160 = ({ const Value t274950 = self; ({ const Value t274951[] = {Value((num(get(o_113156, NM(674), SITE(182446))) * 100.0))}; invoke(t274950, NM(700), SITE(182447), t274951, uint32_t(1)); }); });
(void)({ const Value t274952 = TX(13); set(x_113137, NM(31), t274952, SITE(182448)); t274952; });
{

{
double go4_113260 = (truthy(get(self, NM(530), SITE(182449))) ? 0.3 : 1.0);
(void)({ const Value t274955 = (({ Value t274954 = get(self, NM(1052), SITE(182452)); equal(t274954, ({ 0.0; undefined; })); }) ? Value(go4_113260) : ({ Value t274953 = get(self, NM(1052), SITE(182450)); add(t274953, Value(((go4_113260 - num(get(self, NM(1052), SITE(182451)))) * 0.08))); })); set(self, NM(1052), t274955, SITE(182453)); t274955; });
}
if (truthy(get(f3_113143, NM(13), SITE(182454)))) {
(void)({ double t274957 = ({ Value t274956 = add(get(f3_113143, NM(13), SITE(182455)), Value(34.0)); (num(t274956) * (0.35 + (0.3 * num(get(self, NM(1052), SITE(182456)))))); }); f19780(0.0, Value(t274957), (0.5 * num(get(self, NM(1052), SITE(182457)))), Value(0.0), x_113137, w_113138); });
}
if (truthy(({ const Value t274960 = ({ const Value t274959 = ({ const double t274958 = foot8_113151; !truthy(t274958) ? Value(t274958) : Value(less(much2_113144, Value(3.0), 0)); }); !truthy(t274959) ? t274959 : get(self, NM(1849), SITE(182458)); }); !truthy(t274960) ? t274960 : Value(equal(get(g_113141, NM(956), SITE(182459)), Value(1.0))); }))) {
{
double s2_113261 = ((num(H7_113150) - num(get(f3_113143, NM(3855), SITE(182460)))) - 14.0);
(void)f19780((s2_113261 - 40.0), Value(s2_113261), 0.0, Value(0.56), x_113137, w_113138);
(void)f19780(s2_113261, H7_113150, 0.56, Value(0.82), x_113137, w_113138);
}
} else {
if (truthy(foot8_113151)) {
(void)({ double t274961 = (num(H7_113150) - foot8_113151); f19780(t274961, H7_113150, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(530), SITE(182461))) ? 0.0 : 0.5))}), much2_113144), x_113137, w_113138); });
} else {
if (truthy(info_113148)) {
{
double a2_113262 = (truthy(({ const Value t274962 = get(self, NM(1849), SITE(182462)); !truthy(t274962) ? t274962 : Value(equal(get(g_113141, NM(956), SITE(182463)), Value(1.0))); })) ? 0.86 : 0.62);
(void)({ double t274963 = ((num(H7_113150) - info_113148) - 22.0); f19780(t274963, Value((num(H7_113150) - info_113148)), 0.0, Value(a2_113262), x_113137, w_113138); });
(void)({ const Value t274964 = glue({TX(21), Value(a2_113262), TX(22)}); set(x_113137, NM(27), t274964, SITE(182464)); t274964; });
(void)({ const Value t274965 = x_113137; ({ const Value t274966[] = {Value(0.0), Value((num(H7_113150) - info_113148)), w_113138, Value(info_113148)}; invoke(t274965, NM(46), SITE(182465), t274966, uint32_t(4)); }); });
}
}
}
}
{
(void)({ const Value t274971 = ({ const Value t274970 = ({ const Value t274969 = call(G.eights_108, undefined, nullptr, uint32_t(0)); !truthy(t274969) ? t274969 : Value(!truthy(({ const Value t274967 = get(get(global(NM(5), SITE(182466)), NM(6), SITE(182467)), NM(18), SITE(182468)); ({ const Value t274968[] = {TX(2903)}; invoke(t274967, NM(2082), SITE(182469), t274968, uint32_t(1)); }); }))); }); !truthy(t274970) ? t274970 : Value((less(get(t_113136, NM(2000), SITE(182470)), Value(99.5), 0) || less(get(t_113136, NM(2007), SITE(182471)), Value(99.5), 0))); }); set(self, NM(4234), t274971, SITE(182472)); t274971; });
Value L5_113263 = ({ const Value t274972 = self; ({ const Value t274973[] = {f3_113143, w_113138, Value(y_113159), H7_113150}; invoke(t274972, NM(433), SITE(182473), t274973, uint32_t(4)); }); }); Value a2_113264 = (truthy(({ const Value t274976 = ({ const Value t274975 = get(f3_113143, NM(62), SITE(182475)); !truthy(t274975) ? t274975 : get(get(self, NM(76), SITE(182476)), NM(682), SITE(182477)); }); !truthy(t274976) ? t274976 : Value(less(much2_113144, Value(2.0), 0)); })) ? (truthy(L5_113263) ? Value(1.0) : ({ const Value t274974[] = {Value(((1.0 - num(get(self, NM(1052), SITE(182474)))) / 0.7))}; call(G.clamp35_5555, undefined, t274974, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t274977 = L5_113263; set(self, NM(535), t274977, SITE(182478)); t274977; });
if (truthy(({ const Value t274984 = ({ const Value t274983 = ({ const Value t274980 = ({ const Value t274979 = ({ const Value t274978 = get(f3_113143, NM(62), SITE(182479)); !truthy(t274978) ? t274978 : Value(!truthy(much2_113144)); }); !truthy(t274979) ? t274979 : get(self, NM(1849), SITE(182480)); }); !truthy(t274980) ? t274980 : get(self, NM(1595), SITE(182481)); }); !truthy(t274983) ? t274983 : ({ const Value t274981 = get(get(global(NM(5), SITE(182482)), NM(6), SITE(182483)), NM(18), SITE(182484)); ({ const Value t274982[] = {TX(5117)}; invoke(t274981, NM(2082), SITE(182485), t274982, uint32_t(1)); }); }); }); !truthy(t274984) ? t274984 : get(f3_113143, NM(4235), SITE(182486)); }))) {
{
Value m4_113265 = get(f3_113143, NM(4235), SITE(182487));
(void)({ double t274986 = (num(get(m4_113265, NM(12), SITE(182488))) - 12.0); double t274987 = ({ Value t274985 = get(m4_113265, NM(2081), SITE(182489)); (num(t274985) - (truthy(get(f3_113143, NM(137), SITE(182490))) ? 80.0 : 114.0)); }); Value t274988 = add(get(m4_113265, NM(595), SITE(182491)), Value(12.0)); f7(x_113137, t274986, t274987, t274988, add(get(m4_113265, NM(2081), SITE(182492)), Value(6.0)), MISSING); });
}
}
if (less(a2_113264, Value(0.02), 1)) {
{
(void)({ const Value t274989 = x_113137; invoke(t274989, NM(35), SITE(182493), nullptr, uint32_t(0)); });
(void)({ const Value t274990 = a2_113264; set(x_113137, NM(30), t274990, SITE(182494)); t274990; });
if (truthy(({ const Value t274993 = L5_113263; !truthy(t274993) ? t274993 : ({ const Value t274991 = get(get(global(NM(5), SITE(182495)), NM(6), SITE(182496)), NM(18), SITE(182497)); ({ const Value t274992[] = {TX(5117)}; invoke(t274991, NM(2082), SITE(182498), t274992, uint32_t(1)); }); }); }))) {
(void)({ double t274996 = (num(get(L5_113263, NM(7), SITE(182499))) - 12.0); double t274997 = (num(get(L5_113263, NM(8), SITE(182500))) - 4.0); Value t274998 = add(({ Value t274994 = get(L5_113263, NM(7), SITE(182501)); add(t274994, get(L5_113263, NM(4), SITE(182502))); }), Value(12.0)); f7(x_113137, t274996, t274997, t274998, add(({ Value t274995 = get(L5_113263, NM(8), SITE(182503)); add(t274995, get(L5_113263, NM(140), SITE(182504))); }), Value(4.0)), MISSING); });
}
(void)({ const Value t274999 = self; ({ const Value t275000[] = {x_113137, ({ const Value t275001 = L5_113263; truthy(t275001) ? t275001 : made(SHAPE(2233), {Value((num(w_113138) * 0.22)), Value(1.0), Value((num(w_113138) * 0.56)), Value(48.0)}); }), get(self, NM(500), SITE(182505)), made(SHAPE(2761), {get(self, NM(1911), SITE(182506)), get(self, NM(488), SITE(182507)), Value(((mph_113142 ? 10.0 : 8.0) * (truthy(({ const Value t275002 = L5_113263; !truthy(t275002) ? t275002 : Value(less(get(L5_113263, NM(4), SITE(182509)), Value(300.0), 0)); })) ? (less(get(L5_113263, NM(4), SITE(182508)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_113142 ? TX(1106) : ({ 0.0; undefined; })), Value(1.0)})}; invoke(t274999, NM(4240), SITE(182510), t275000, uint32_t(4)); }); });
(void)({ const Value t275003 = x_113137; invoke(t275003, NM(40), SITE(182511), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_113144, Value(2.0), 0)) {
(void)({ const Value t275004 = self; ({ const Value t275005[] = {x_113137, (truthy(get(f3_113143, NM(62), SITE(182514))) ? Value(((2.0 * num(get(get(self, NM(1044), SITE(182512)), NM(7), SITE(182513)))) + 40.0)) : w_113138), Value((truthy(get(f3_113143, NM(62), SITE(182517))) ? (num(get(get(self, NM(1044), SITE(182515)), NM(8), SITE(182516))) - 12.0) : (y_113159 - (truthy(much2_113144) ? 44.0 : 66.0))))}; invoke(t275004, NM(4244), SITE(182518), t275005, uint32_t(3)); }); });
}
if ((!truthy(get(f3_113143, NM(62), SITE(182519))) && less(much2_113144, Value(3.0), 0))) {
{
double top3_113266 = ({ double t275007 = ((num(H7_113150) - info_113148) - 8.0); (t275007 - (truthy(({ const Value t275006 = get(self, NM(2529), SITE(182520)); !truthy(t275006) ? t275006 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); })) ? 36.0 : 0.0)); }); Value in__113267 = (truthy(({ const Value t275014 = ({ const Value t275009 = get(get(global(NM(5), SITE(182522)), NM(6), SITE(182523)), NM(18), SITE(182524)); ({ const Value t275010[] = {TX(5117)}; invoke(t275009, NM(2082), SITE(182525), t275010, uint32_t(1)); }); }); !truthy(t275014) ? t275014 : ({ Value t275012; t275012 = ({ const Value t275013 = get(self, NM(1595), SITE(182526)); if (t275013.none()) goto L275011; get(t275013, NM(2630), SITE(182527)); }); L275011: t275012; }); })) ? ({ const Value t275008[] = {get(self, NM(1595), SITE(182521)), Value(0.0), w_113138}; call(G.crest_47, undefined, t275008, uint32_t(3)); }) : Value(9999.0)); double lane3_113268 = (num(({ const Value t275015 = get(st6_113152, NM(433), SITE(182528)); !t275015.none() ? t275015 : Value(0.9); })) * num(H7_113150)); double car3_113269 = ((!truthy(get(self, NM(1849), SITE(182531))) && (lane3_113268 > (top3_113266 - 24.0))) ? ((lane3_113268 - ({ Value t275017 = get(element(G.ART2_708, i_113140), NM(42), SITE(182529)); (num(t275017) * num(({ const Value t275016 = get(self, NM(4201), SITE(182530)); truthy(t275016) ? t275016 : Value(14.0); }))); })) - 12.0) : top3_113266);
(void)({ const Value t275018[] = {Value((less(in__113267, Value(9000.0), 0) ? (num(in__113267) - 8.0) : car3_113269))}; call(G.tell_46, undefined, t275018, uint32_t(1)); });
}
}
if (truthy(({ const Value t275022 = ({ const Value t275019 = get(f3_113143, NM(62), SITE(182532)); !truthy(t275019) ? t275019 : Value(less(much2_113144, Value(3.0), 0)); }); !truthy(t275022) ? t275022 : Value(!truthy(({ const Value t275020 = get(get(global(NM(5), SITE(182533)), NM(6), SITE(182534)), NM(18), SITE(182535)); ({ const Value t275021[] = {TX(5117)}; invoke(t275020, NM(2082), SITE(182536), t275021, uint32_t(1)); }); }))); }))) {
(void)({ const Value t275023[] = {x_113137, w_113138, Value((num(h4_113139) * 0.38)), h4_113139, Value(({ double t275025 = (0.35 + (0.16 * num(({ const Value t275024 = get(G.HUD_71, NM(1444), SITE(182537)); truthy(t275024) ? t275024 : Value(0.0); })))); (t275025 * num(get(G.EYE_113, NM(36), SITE(182538)))); }))}; call(G.dusk_102, undefined, t275023, uint32_t(5)); });
}
Value soft9_113162 = (truthy(get(f3_113143, NM(62), SITE(182540))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(211), SITE(182539)));
(void)({ const Value t275027 = ({ const Value t275026[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t275026, uint32_t(2)); }); set(x_113137, NM(26), t275027, SITE(182541)); t275027; });
(void)({ const Value t275028 = TX(13); set(x_113137, NM(31), t275028, SITE(182542)); t275028; });
Value l_113163 = get(f3_113143, NM(117), SITE(182543)); double e_113164 = (num(w_113138) - num(get(f3_113143, NM(61), SITE(182544)))); double m3_113165 = (e_113164 - num(l_113163));
Value inside13_113166 = ({ const bool t275031 = !!truthy(get(self, NM(1595), SITE(182545))); !t275031 ? Value(t275031) : ({ const Value t275029 = get(get(global(NM(5), SITE(182546)), NM(6), SITE(182547)), NM(18), SITE(182548)); ({ const Value t275030[] = {TX(5117)}; invoke(t275029, NM(2082), SITE(182549), t275030, uint32_t(1)); }); }); });
Value trip4_113167 = (({ Value t275035 = get(self, NM(792), SITE(182554)); less(t275035, get(self, NM(2591), SITE(182555)), 1); }) ? glue({({ const Value t275033 = Value(f19779(Value(({ Value t275032 = get(self, NM(792), SITE(182550)); (num(t275032) - num(get(self, NM(2591), SITE(182551)))); })), mph_113142)); ({ const Value t275034[] = {Value(1.0)}; invoke(t275033, NM(437), SITE(182552), t275034, uint32_t(1)); }); }), TX(67), (mph_113142 ? TX(1251) : TX(762)), TX(2640)}) : (truthy(get(self, NM(792), SITE(182553))) ? TX(3486) : TX(2))); Value TRIP0_113168 = TX(14740);
Value lay5_113169 = Value(function(w19781, "lay5", 2, {l_113163, x_113137, Value(e_113164), inside13_113166, Value(reinterpret_cast<uint64_t>(wedge2_113172), 0), soft9_113162, Value(reinterpret_cast<uint64_t>(pour_113179), 0), Value(reinterpret_cast<uint64_t>(fuel2_113180), 0), Value(reinterpret_cast<uint64_t>(level2_113182), 0), self}, 2));

Value peak3_113171 = Value(function(w19791, "peak3", 2, {x_113137, soft9_113162}, 2));
if ((std::fabs(num(up6_113160)) > 0.4)) {
(void)({ const bool t275036 = less(up6_113160, Value(0.0), 0); set(self, NM(1257), Value(t275036), SITE(182556)); t275036; });
}
wedge2_113172->v = Value(function(w19792, "wedge2", 2, {x_113137, soft9_113162, self}, 2));
bool narrow2_113173 = (m3_113165 < 380.0);
if (narrow2_113173) {
(void)({ const Value t275038 = ({ const Value t275037[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t275037, uint32_t(2)); }); set(x_113137, NM(26), t275038, SITE(182557)); t275038; });
}
Value ft_113174 = (mph_113142 ? TX(2995) : TX(249)); Value len3_113175 = (mph_113142 ? TX(1251) : TX(762)); Value limit_113176 = (truthy(get(o_113156, NM(733), SITE(182560))) ? glue({TX(14741), (mph_113142 ? Value((Jround(((num(get(o_113156, NM(733), SITE(182558))) / 1.609) / 5.0)) * 5.0)) : get(o_113156, NM(733), SITE(182559)))}) : TX(14742)); Value dry6_113177 = (truthy(({ const Value t275040 = ({ const Value t275039 = get(t_113136, NM(2696), SITE(182562)); truthy(t275039) ? t275039 : Value(less(get(t_113136, NM(2616), SITE(182563)), Value(30.0), 0)); }); !truthy(t275040) ? t275040 : Value(less(get(t_113136, NM(2616), SITE(182564)), Value(0.0), 3)); })) ? glue({TX(14743), Value(Jround(f19779(Value((num(get(t_113136, NM(2616), SITE(182561))) * 1000.0)), mph_113142))), TX(67), len3_113175}) : TX(2));
if ((f19779(Value((num(get(t_113136, NM(2616), SITE(182565))) * 1000.0)), mph_113142) > 990.0)) {
(void)({ const Value t275041 = i_113140; set(self, NM(4245), t275041, SITE(182566)); t275041; });
}
bool long4_113178 = equal(get(self, NM(4245), SITE(182567)), i_113140);
pour_113179->v = Value((less(get(self, NM(1267), SITE(182568)), Value(0.0), 1) && less(get(t_113136, NM(2585), SITE(182569)), Value(0.0), 1))); fuel2_113180->v = glue({TX(14744), ({ const Value t275042[] = {get(t_113136, NM(2585), SITE(182570))}; call(G.litres_90, undefined, t275042, uint32_t(1)); }), TX(67), ({ const Value t275043 = G.U_21; ({ const Value t275044[] = {TX(5326)}; invoke(t275043, NM(91), SITE(182571), t275044, uint32_t(1)); }); })}); Value FUEL0_113181 = glue({TX(14745), ({ const Value t275045 = G.U_21; ({ const Value t275046[] = {TX(5326)}; invoke(t275045, NM(91), SITE(182572), t275046, uint32_t(1)); }); })}); level2_113182->v = Value(function(w19793, "level2", 2, {x_113137, FUEL0_113181, t_113136, self}, 2));
Value top__113184 = (truthy(get(o_113156, NM(733), SITE(182575))) ? (mph_113142 ? Value((Jround(((num(get(o_113156, NM(733), SITE(182573))) / 1.609) / 5.0)) * 5.0)) : get(o_113156, NM(733), SITE(182574))) : Value(0.0)); bool over25_113185 = (less(top__113184, Value(0.0), 1) && ({ double t275049 = ({ double t275048 = std::fabs(num(({ const Value t275047 = get(t_113136, NM(1991), SITE(182576)); truthy(t275047) ? t275047 : Value(0.0); }))); (t275048 * num(get(G.U_21, NM(152), SITE(182577)))); }); (t275049 > ((num(top__113184) * 1.03) + 1.0)); })); Value S44_113186 = get(G.HUD_71, NM(1173), SITE(182578));
(void)({ const Value t275050 = top__113184; set(S44_113186, NM(13), t275050, SITE(182579)); t275050; });
(void)({ const bool t275051 = (mph_113142 && (equal(get(G.U_21, NM(1221), SITE(182580)), Value(1.0)) || equal(get(get(get(self, NM(500), SITE(182581)), NM(104), SITE(182582)), NM(1427), SITE(182583)), TX(758)))); set(S44_113186, NM(2666), Value(t275051), SITE(182584)); t275051; });
(void)({ const bool t275056 = (truthy(get(self, NM(2529), SITE(182589))) ? !!truthy(({ Value t275053; t275053 = ({ const Value t275055 = ({ const Value t275054 = get(get(self, NM(2529), SITE(182585)), NM(653), SITE(182586)); if (t275054.none()) goto L275052; get(t275054, NM(806), SITE(182587)); }); if (t275055.none()) goto L275052; get(t275055, NM(845), SITE(182588)); }); L275052: t275053; })) : over25_113185); set(S44_113186, NM(159), Value(t275056), SITE(182590)); t275056; });
(void)({ const bool t275057 = !!truthy(dry6_113177); set(S44_113186, NM(433), Value(t275057), SITE(182591)); t275057; });
(void)({ const Value t275058 = pour_113179->v; set(S44_113186, NM(1267), t275058, SITE(182592)); t275058; });
(void)({ const double t275062 = ({ Value t275061 = get(t_113136, NM(2585), SITE(182593)); (num(t275061) / num(({ const Value t275060 = ({ const Value t275059 = get(self, NM(775), SITE(182594)); truthy(t275059) ? t275059 : get(t_113136, NM(2585), SITE(182595)); }); truthy(t275060) ? t275060 : Value(1.0); }))); }); set(S44_113186, NM(280), Value(t275062), SITE(182596)); t275062; });
(void)({ const bool t275063 = long4_113178; set(S44_113186, NM(282), Value(t275063), SITE(182597)); t275063; });
(void)({ const Value t275064 = (less(get(t_113136, NM(2616), SITE(182600)), Value(0.0), 1) ? Value(toStr(Value(Jround(f19779(Value((num(get(t_113136, NM(2616), SITE(182598))) * 1000.0)), mph_113142))))) : (less(get(t_113136, NM(2585), SITE(182599)), Value(0.0), 1) ? TX(2920) : TX(10))); set(S44_113186, NM(2616), t275064, SITE(182601)); t275064; });
(void)({ const Value t275065 = len3_113175; set(S44_113186, NM(85), t275065, SITE(182602)); t275065; });
(void)({ const Value t275069 = (truthy(get(self, NM(792), SITE(182607))) ? listed({TX(2900), ({ const Value t275067 = Value(Jmax(0.0, f19779(Value(({ Value t275066 = get(self, NM(792), SITE(182603)); (num(t275066) - num(get(self, NM(2591), SITE(182604)))); })), mph_113142))); ({ const Value t275068[] = {Value(1.0)}; invoke(t275067, NM(437), SITE(182605), t275068, uint32_t(1)); }); }), len3_113175, get(G.C_30, NM(39), SITE(182606)), TX(2901)}) : null); set(S44_113186, NM(792), t275069, SITE(182608)); t275069; });
{
Value k_113310 = get(self, NM(113), SITE(182609)); Value s2_113311 = get(self, NM(1911), SITE(182610));
if (((((!truthy(k_113310) || ({ Value t275070 = get(k_113310, NM(4), SITE(182611)); !equal(t275070, get(self, NM(500), SITE(182612))); })) || less(s2_113311, get(k_113310, NM(103), SITE(182613)), 1)) || less(s2_113311, Value((num(get(k_113310, NM(123), SITE(182614))) - 50.0)), 0)) || (less(get(k_113310, NM(103), SITE(182615)), Value(100000000.0), 1) && less(s2_113311, add(get(k_113310, NM(123), SITE(182616)), Value(5000.0)), 1)))) {
{
Value q2_113314 = ({ const Value t275071 = get(self, NM(500), SITE(182617)); ({ const Value t275072[] = {s2_113311, TX(54)}; invoke(t275071, NM(682), SITE(182618), t275072, uint32_t(2)); }); });
(void)({ const Value t275073 = made(SHAPE(2762), {get(self, NM(500), SITE(182619)), s2_113311, (truthy(q2_113314) ? get(q2_113314, NM(103), SITE(182620)) : Value(1000000000.0))}); set(self, NM(113), t275073, SITE(182621)); t275073; });
}
}
double m4_113312 = (num(get(get(self, NM(113), SITE(182622)), NM(103), SITE(182623))) - num(s2_113311)); double v_113313 = f19779(Value(m4_113312), mph_113142);
(void)({ const Value t275076 = ((m4_113312 > 100000000.0) ? null : listed({TX(14746), ({ const Value t275074 = Value(v_113313); ({ const Value t275075[] = {Value(((v_113313 < 99.95) ? 1.0 : 0.0))}; invoke(t275074, NM(437), SITE(182624), t275075, uint32_t(1)); }); }), len3_113175, get(G.C_30, NM(39), SITE(182625)), TX(2901)})); set(S44_113186, NM(113), t275076, SITE(182626)); t275076; });
}
(void)({ const Value t275079 = glue({Value(hh_113157), TX(115), ({ const Value t275077 = Value(toStr(Value(mm_113158))); ({ const Value t275078[] = {Value(2.0), TX(10)}; invoke(t275077, NM(1194), SITE(182627), t275078, uint32_t(2)); }); })}); set(S44_113186, NM(502), t275079, SITE(182628)); t275079; });
(void)({ const Value t275082 = glue({(less(up6_113160, Value(0.5), 1) ? TX(2973) : (less(up6_113160, Value((-0.5)), 0) ? TX(5095) : TX(2))), ({ const Value t275080 = Value(std::fabs(num(up6_113160))); ({ const Value t275081[] = {Value(0.0)}; invoke(t275080, NM(437), SITE(182629), t275081, uint32_t(1)); }); })}); set(S44_113186, NM(700), t275082, SITE(182630)); t275082; });
{
Value q2_113315 = ({ const Value t275086 = ({ Value t275084; t275084 = ({ const Value t275085 = get(self, NM(4206), SITE(182631)); if (t275085.none()) goto L275083; get(t275085, NM(39), SITE(182632)); }); L275083: t275084; }); truthy(t275086) ? t275086 : TX(2); }); Value i2_113316 = ({ const Value t275087 = q2_113315; ({ const Value t275088[] = {TX(67)}; invoke(t275087, NM(229), SITE(182633), t275088, uint32_t(1)); }); });
(void)({ const Value t275093 = (less(i2_113316, Value(0.0), 1) ? listed({({ const Value t275089 = q2_113315; ({ const Value t275090[] = {Value(0.0), i2_113316}; invoke(t275089, NM(74), SITE(182634), t275090, uint32_t(2)); }); }), ({ const Value t275091 = q2_113315; ({ const Value t275092[] = {add(i2_113316, Value(1.0))}; invoke(t275091, NM(74), SITE(182635), t275092, uint32_t(1)); }); })}) : listed({TX(2920), TX(2)})); set(S44_113186, NM(219), t275093, SITE(182636)); t275093; });
}
(void)({ const Value t275094[] = {(truthy(get(self, NM(1849), SITE(182638))) ? get(g_113141, NM(956), SITE(182637)) : Value(0.0)), get(self, NM(1595), SITE(182639))}; call(G.glare_101, undefined, t275094, uint32_t(2)); });
if (truthy(({ const Value t275095 = call(G.few_83, undefined, nullptr, uint32_t(0)); !truthy(t275095) ? t275095 : get(f3_113143, NM(434), SITE(182640)); }))) {
(void)({ const Value t275096[] = {x_113137, w_113138, Value(({ double t275097 = (((num(h4_113139) - num(get(f3_113143, NM(434), SITE(182641)))) - (truthy(prof_113147) ? prof_113147 : 0.0)) - 30.0); (t275097 - (60.0 * num(get(G.HUD_71, NM(1444), SITE(182642))))); })), h4_113139, Value(({ double t275098 = (0.35 + (0.3 * num(get(G.HUD_71, NM(1444), SITE(182643))))); (t275098 * num(get(G.EYE_113, NM(36), SITE(182644)))); }))}; call(G.dusk_102, undefined, t275096, uint32_t(5)); });
}
Value own9_113187 = (truthy(({ const bool t275109 = equal(much2_113144, Value(1.0)); !t275109 ? Value(t275109) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? get(f3_113143, NM(62), SITE(182654)) : inside13_113166); })) ? ({ const Value t275099[] = {({ const Value t275100 = get(self, NM(3851), SITE(182645)); invoke(t275100, NM(2431), SITE(182646), nullptr, uint32_t(0)); }), t_113136, ({ const Value t275102 = self; Value t275101 = get(t275102, NM(4241), SITE(182647)); if (!truthy(t275101)) { t275101 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t275102, NM(4241), t275101, SITE(182648)); } t275101; }), (truthy(inside13_113166) ? get((equal(({ Value t275107; t275107 = ({ const Value t275108 = get(self, NM(2323), SITE(182651)); if (t275108.none()) goto L275106; get(t275108, NM(495), SITE(182652)); }); L275106: t275107; }), i_113140) ? get(self, NM(2323), SITE(182649)) : ({ const Value t275105 = ({ Obj* t275103 = object(2); t275103->put(NM(495), i_113140); copyInto(t275103, ({ const Value t275104[] = {i_113140}; call(G.saying_223, undefined, t275104, uint32_t(1)); })); Value{t275103}; }); set(self, NM(2323), t275105, SITE(182650)); t275105; })), NM(112), SITE(182653)) : ({ 0.0; undefined; }))}; call(G.ownOf_97, undefined, t275099, uint32_t(4)); }) : Value(array()));
Value wordy_113188 = ({ const Value t275110 = own9_113187; ({ const Value t275111[] = {Value(function(w19795, "", 1, {}, 2))}; invoke(t275110, NM(16), SITE(182655), t275111, uint32_t(1)); }); }); Value oneway_113189 = listed({limit_113176, TX(14747), Value(0.0), (over25_113185 ? get(G.C_30, NM(32), SITE(182656)) : get(G.C_30, NM(39), SITE(182657)))}); Value tank3_113190 = listed({fuel2_113180->v, FUEL0_113181, Value(0.0), (truthy(pour_113179->v) ? TX(12) : (truthy(dry6_113177) ? get(G.C_30, NM(32), SITE(182658)) : Value(0.0)))});
double over__113191 = (truthy(({ const Value t275115 = ({ const Value t275114 = ({ const Value t275113 = get(f3_113143, NM(62), SITE(182661)); !truthy(t275113) ? t275113 : Value(!truthy(inside13_113166)); }); !truthy(t275114) ? t275114 : get(self, NM(1849), SITE(182662)); }); !truthy(t275115) ? t275115 : Value(equal(get(g_113141, NM(956), SITE(182663)), Value(0.0))); })) ? (less(w_113138, Value(700.0), 0) ? (truthy(get(f3_113143, NM(137), SITE(182659))) ? 0.0 : 18.0) : (truthy(({ const Value t275112 = get(f3_113143, NM(137), SITE(182660)); !truthy(t275112) ? t275112 : Value(equal(i_113140, Value(15.0))); })) ? 18.0 : 0.0)) : 0.0);
Value L0_113192 = (truthy(({ const Value t275123 = ({ const Value t275122 = get(f3_113143, NM(62), SITE(182668)); !truthy(t275122) ? t275122 : ({ const Value t275120 = get(get(global(NM(5), SITE(182669)), NM(6), SITE(182670)), NM(18), SITE(182671)); ({ const Value t275121[] = {TX(5117)}; invoke(t275120, NM(2082), SITE(182672), t275121, uint32_t(1)); }); }); }); !truthy(t275123) ? t275123 : get(self, NM(1595), SITE(182673)); })) ? Value(Jmin((e_113164 - 104.0), num(({ const Value t275116 = get(self, NM(1595), SITE(182664)); ({ const Value t275117[] = {({ Value t275118 = add(l_113163, Value(G.BIG_65)); add(t275118, Value((truthy(get(f3_113143, NM(137), SITE(182665))) ? 10.0 : 16.0))); }), Value((y_113159 - 11.0)), Value(e_113164), Value((y_113159 + 20.0))}; invoke(t275116, NM(735), SITE(182666), t275117, uint32_t(4)); }); })))) : ({ Value t275119 = add(l_113163, Value(G.BIG_65)); add(t275119, Value((truthy(get(f3_113143, NM(137), SITE(182667))) ? 10.0 : 16.0))); }));
Value seen4_113193 = ({ const Value t275131 = ({ const Value t275126 = get(f3_113143, NM(62), SITE(182674)); !truthy(t275126) ? t275126 : ({ const Value t275124 = get(get(global(NM(5), SITE(182675)), NM(6), SITE(182676)), NM(18), SITE(182677)); ({ const Value t275125[] = {TX(5117)}; invoke(t275124, NM(2082), SITE(182678), t275125, uint32_t(1)); }); }); }); !truthy(t275131) ? t275131 : Value(!!truthy(({ Value t275128; t275128 = ({ const Value t275129 = get(self, NM(1595), SITE(182679)); if (t275129.none()) goto L275127; ({ const Value t275130[] = {l_113163, Value((y_113159 - 14.0)), Value((num(add(l_113163, Value(G.BIG_65))) - 4.0)), Value((y_113159 + 18.0))}; invoke(t275129, NM(176), SITE(182680), t275130, uint32_t(4)); }); }); L275127: t275128; }))); });
Value inCab_113194 = ({ const Value t275136 = ({ const Value t275135 = ({ const Value t275132 = get(f3_113143, NM(62), SITE(182681)); !truthy(t275132) ? t275132 : Value(less(much2_113144, Value(3.0), 0)); }); !truthy(t275135) ? t275135 : ({ const Value t275133 = get(get(global(NM(5), SITE(182682)), NM(6), SITE(182683)), NM(18), SITE(182684)); ({ const Value t275134[] = {TX(5117)}; invoke(t275133, NM(2082), SITE(182685), t275134, uint32_t(1)); }); }); }); !truthy(t275136) ? t275136 : Value(!!truthy(get(self, NM(1595), SITE(182686)))); }); Value swift_113195 = (truthy(inCab_113194) ? Value(function(w19796, "", 0, {x_113137, seen4_113193, L0_113192, l_113163, Value(y_113159), Value(e_113164), t_113136, self}, 2)) : Value(function(w19797, "", 0, {f3_113143, seen4_113193, x_113137, t_113136, Value(e_113164), l_113163, Value(y_113159), Value(over__113191), self}, 2)));
if (truthy(get(self, NM(2529), SITE(182687)))) {
return ({ const Value t275137 = self; ({ const Value t275138[] = {x_113137, made(SHAPE(2763), {f3_113143, w_113138, h4_113139, H7_113150, Value(y_113159), l_113163, Value(e_113164), t_113136, i_113140, much2_113144, Value(prof_113147), inside13_113166, inCab_113194, swift_113195, L0_113192, Value(narrow2_113173), Value(over25_113185), lie2_113149})}; invoke(t275137, NM(1867), SITE(182688), t275138, uint32_t(2)); }); });
}
if (less(much2_113144, Value(2.0), 1)) {
return undefined;
}
Value time_113196 = glue({Value(hh_113157), TX(115), ({ const Value t275139 = Value(toStr(Value(mm_113158))); ({ const Value t275140[] = {Value(2.0), TX(10)}; invoke(t275139, NM(1194), SITE(182689), t275140, uint32_t(2)); }); })}); Value warm16_113197 = ({ const Value t275141 = G.U_21; ({ const Value t275142[] = {TX(5299), ({ const Value t275148 = ({ Value t275144; t275144 = ({ const Value t275145 = get(get(self, NM(500), SITE(182690)), NM(104), SITE(182691)); const Value t275146 = get(t275145, NM(4246), SITE(182692)); if (t275146.none()) goto L275143; ({ const Value t275147[] = {get(self, NM(500), SITE(182693)), get(self, NM(1911), SITE(182694)), get(self, NM(488), SITE(182695))}; call(t275146, t275145, t275147, uint32_t(3)); }); }); L275143: t275144; }); !t275148.none() ? t275148 : get(o_113156, NM(490), SITE(182696)); })}; invoke(t275141, NM(103), SITE(182697), t275142, uint32_t(2)); }); }); Value range3_113198 = (less(get(t_113136, NM(2616), SITE(182699)), Value(0.0), 1) ? glue({TX(14743), Value(Jround(f19779(Value((num(get(t_113136, NM(2616), SITE(182698))) * 1000.0)), mph_113142))), TX(67), len3_113175}) : TX(2)); Value RANGE0_113199 = glue({TX(14743), (long4_113178 ? TX(5451) : TX(2914)), TX(67), len3_113175}); Value high4_113200 = glue({Value(Jround((num(get(o_113156, NM(42), SITE(182700))) * (mph_113142 ? 3.2808 : 1.0)))), TX(67), ft_113174}); Value tilt2_113201 = glue({(less(up6_113160, Value(0.05), 1) ? TX(2973) : (less(up6_113160, Value((-0.05)), 0) ? TX(5095) : TX(2))), ({ const Value t275149 = Value(std::fabs(num(up6_113160))); ({ const Value t275150[] = {Value(1.0)}; invoke(t275149, NM(437), SITE(182701), t275150, uint32_t(1)); }); }), TX(2072)}); Value thirst3_113202 = (truthy(({ const Value t275156 = get(G.HUD_71, NM(2289), SITE(182704)); !truthy(t275156) ? t275156 : much2_113144; })) ? glue({TX(14748), element(({ const Value t275151[] = {t_113136}; call(G.nitrous_84, undefined, t275151, uint32_t(1)); }), 1.0), TX(2072)}) : ({ const Value t275155 = ({ Value t275153; t275153 = ({ const Value t275154 = get(self, NM(4206), SITE(182702)); if (t275154.none()) goto L275152; get(t275154, NM(39), SITE(182703)); }); L275152: t275153; }); truthy(t275155) ? t275155 : TX(2); })); Value THIRST0_113203 = ({ const Value t275159 = ({ const Value t275157 = G.U_21; ({ const Value t275158[] = {Value(88.8)}; invoke(t275157, NM(710), SITE(182705), t275158, uint32_t(1)); }); }); ({ const Value t275160[] = {regex(TX(14749), ""), TX(2901)}; invoke(t275159, NM(1654), SITE(182706), t275160, uint32_t(2)); }); }); Value low9_113204 = (truthy(dry6_113177) ? get(G.C_30, NM(32), SITE(182707)) : Value(0.0)); Value q1_113205 = ({ const Value t275161 = get(self, NM(2642), SITE(182708)); truthy(t275161) ? t275161 : Value(object()); }); double F12_113206 = (mph_113142 ? 60.0 : 100.0);
Value drinks_113207 = (((std::fabs(num(({ const Value t275164 = get(t_113136, NM(1991), SITE(182714)); truthy(t275164) ? t275164 : Value(0.0); }))) < 4.0) && !looseEqual(get(q1_113205, NM(219), SITE(182715)), null)) ? listed({glue({TX(14750), Value(F12_113206), TX(67), ({ const Value t275162 = get(q1_113205, NM(219), SITE(182709)); ({ const Value t275163[] = {Value((less(get(q1_113205, NM(219), SITE(182710)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t275162, NM(437), SITE(182711), t275163, uint32_t(1)); }); }), TX(2837)}), THIRST0_113203, Value(2.0), get(G.C_30, NM(39), SITE(182712))}) : listed({thirst3_113202, THIRST0_113203, Value(2.0), get(G.C_30, NM(39), SITE(182713))})); Value cabin2_113208 = listed({(less(much2_113144, Value(1.0), 1) ? ({ Arr* t275165 = array(3); t275165->push((truthy(get(S44_113186, NM(113), SITE(182718))) ? listed({glue({TX(14751), element(get(S44_113186, NM(113), SITE(182716)), 1.0), TX(67), len3_113175}), glue({TX(14752), len3_113175}), Value(1.0), get(G.C_30, NM(39), SITE(182717))}) : listed({TX(2), TX(2), Value(9.0)}))); t275165->push(listed({time_113196, TX(5453), Value(2.0), get(G.C_30, NM(39), SITE(182719))})); spread(t275165, (truthy(top__113184) ? listed({oneway_113189}) : Value(array()))); Value{t275165}; }) : (truthy(much2_113144) ? ({ Arr* t275166 = array(2); spread(t275166, wordy_113188); t275166->push(oneway_113189); Value{t275166}; }) : (truthy(trip4_113167) ? listed({listed({trip4_113167, TRIP0_113168, Value(0.0), get(G.C_30, NM(39), SITE(182720))}), oneway_113189}) : listed({listed({tilt2_113201, TX(14753), Value(3.0), Value(0.0), wedge2_113172->v}), drinks_113207, oneway_113189})))), listed({tank3_113190, (truthy(much2_113144) ? listed({thirst3_113202, THIRST0_113203, Value(3.0), get(G.C_30, NM(39), SITE(182721))}) : listed({time_113196, TX(5453), Value(3.0), get(G.C_30, NM(39), SITE(182722))})), listed({range3_113198, RANGE0_113199, Value(1.0), low9_113204})})});
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_113143, NM(62), SITE(182723)))) {
{
(void)({ const Value t275167 = TX(15); set(x_113137, NM(37), t275167, SITE(182724)); t275167; });
(void)({ const double t275168 = 5.0; set(x_113137, NM(25), Value(t275168), SITE(182725)); t275168; });
Value tilt3_113321 = listed({TX(5461), get(S44_113186, NM(700), SITE(182726)), TX(5113), get(G.C_30, NM(39), SITE(182727)), TX(5462)}); Value now4_113322 = listed({TX(5460), element(get(S44_113186, NM(219), SITE(182728)), 0.0), ({ const Value t275169 = element(get(S44_113186, NM(219), SITE(182729)), 1.0); ({ const Value t275170[] = {TX(2036), TX(2)}; invoke(t275169, NM(1654), SITE(182730), t275170, uint32_t(2)); }); }), get(G.C_30, NM(39), SITE(182731)), TX(2901)}); Value L5_113323 = (equal(much2_113144, Value(1.0)) ? ({ Arr* t275171 = array(3); t275171->push(now4_113322); spread(t275171, own9_113187); t275171->push(tilt3_113321); Value{t275171}; }) : ({ Arr* t275172 = array(3); t275172->push(now4_113322); spread(t275172, (truthy(get(S44_113186, NM(113), SITE(182733))) ? listed({get(S44_113186, NM(113), SITE(182732))}) : Value(array()))); t275172->push(listed({TX(5452), get(S44_113186, NM(502), SITE(182734)), TX(2), get(G.C_30, NM(39), SITE(182735)), TX(5453)})); Value{t275172}; })); double tight2_113324 = (equal(i_113140, Value(15.0)) ? 4.0 : 0.0);
while ((less(lengthOf(L5_113323, SITE(182736)), Value(1.0), 1) && ({ double t275173 = (e_113164 - num(f19799(top__113184, L5_113323, tight2_113324))); (t275173 < (num(w_113138) * (truthy(tight2_113324) ? 0.66 : (less(w_113138, Value(700.0), 0) ? (truthy(get(f3_113143, NM(137), SITE(182737))) ? 0.715 : 0.6) : 0.65)))); }))) {
(void)({ const Value t275174 = L5_113323; invoke(t275174, NM(79), SITE(182738), nullptr, uint32_t(0)); });
}
Box* X_113327 = box(Value((e_113164 - num(f19799(top__113184, L5_113323, tight2_113324)))));
if (truthy(top__113184)) {
{
(void)({ const Value t275175[] = {x_113137, add(X_113327->v, Value(14.0)), Value((y_113159 + 7.0)), Value(14.0), top__113184, get(S44_113186, NM(2666), SITE(182739)), Value(over25_113185)}; call(G.roundel_103, undefined, t275175, uint32_t(7)); });
(void)(X_113327->v = add(X_113327->v, Value(36.0)));
}
}
(void)({ const Value t275176 = L5_113323; ({ const Value t275177[] = {Value(function(w19801, "", 2, {x_113137, t_113136, Value(reinterpret_cast<uint64_t>(X_113327), 0), Value(y_113159), soft9_113162, Value(tight2_113324)}, 2))}; invoke(t275176, NM(21), SITE(182740), t275177, uint32_t(1)); }); });
(void)({ const Value t275178 = TX(534); set(x_113137, NM(37), t275178, SITE(182741)); t275178; });
(void)({ const double t275179 = 0.0; set(x_113137, NM(25), Value(t275179), SITE(182742)); t275179; });
}
} else {
if (truthy(({ const double t275183 = prof_113147; !truthy(t275183) ? Value(t275183) : ({ const Value t275182 = get(self, NM(530), SITE(182743)); truthy(t275182) ? t275182 : Value(!truthy(({ const Value t275180 = get(get(global(NM(5), SITE(182744)), NM(6), SITE(182745)), NM(18), SITE(182746)); ({ const Value t275181[] = {TX(1949)}; invoke(t275180, NM(2082), SITE(182747), t275181, uint32_t(1)); }); }))); }); }))) {
(void)({ const Value t275184 = self; ({ const Value t275185[] = {x_113137, made(SHAPE(2233), {Value(0.0), Value(({ double t275186 = (num(h4_113139) - num(get(f3_113143, NM(434), SITE(182748)))); (t275186 - ((prof_113147 < 30.0) ? prof_113147 : (truthy(get(f3_113143, NM(434), SITE(182749))) ? 70.0 : 62.0))); })), w_113138, Value(62.0)}), get(self, NM(500), SITE(182750)), made(SHAPE(2761), {get(self, NM(1911), SITE(182751)), get(self, NM(488), SITE(182752)), Value((mph_113142 ? 16.0 : 12.0)), (mph_113142 ? TX(1106) : ({ 0.0; undefined; })), (truthy(get(f3_113143, NM(434), SITE(182753))) ? Value(1.0) : ({ 0.0; undefined; }))})}; invoke(t275184, NM(4240), SITE(182754), t275185, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (truthy(({ const Value t275189 = get(f3_113143, NM(137), SITE(182755)); !truthy(t275189) ? t275189 : Value(!truthy(({ const Value t275187 = self; ({ const Value t275188[] = {f3_113143}; invoke(t275187, NM(432), SITE(182756), t275188, uint32_t(1)); }); }))); }))) {
{
Value cab3_113333 = ({ const Value t275192 = ({ const Value t275190 = get(get(global(NM(5), SITE(182757)), NM(6), SITE(182758)), NM(18), SITE(182759)); ({ const Value t275191[] = {TX(5117)}; invoke(t275190, NM(2082), SITE(182760), t275191, uint32_t(1)); }); }); !truthy(t275192) ? t275192 : get(self, NM(1595), SITE(182761)); }); bool rest5_113334 = (std::fabs(num(({ const Value t275193 = get(t_113136, NM(1991), SITE(182762)); truthy(t275193) ? t275193 : Value(0.0); }))) < 4.0); Value q2_113335 = ({ const Value t275194 = get(self, NM(2642), SITE(182763)); truthy(t275194) ? t275194 : Value(object()); }); double fast_113336 = (mph_113142 ? 60.0 : 100.0);
(void)call(swift_113195, undefined, nullptr, uint32_t(0));
(void)({ const Value t275196 = ({ const Value t275195[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t275195, uint32_t(2)); }); set(x_113137, NM(26), t275196, SITE(182764)); t275196; });
(void)({ const Value t275197 = TX(16); set(x_113137, NM(37), t275197, SITE(182765)); t275197; });
(void)({ const double t275198 = 5.0; set(x_113137, NM(25), Value(t275198), SITE(182766)); t275198; });

Value x02_113339 = L0_113192; Value F0_113340 = listed({fuel2_113180->v, FUEL0_113181, Value(1.0)}); Value way4_113341 = ({ Arr* t275199 = array(4); t275199->push(listed({warm16_113197, TX(14754), Value(1.0)})); t275199->push(listed({high4_113200, (mph_113142 ? TX(14755) : TX(14756)), Value(3.0), Value(0.0), peak3_113171})); t275199->push(listed({tilt2_113201, TX(14753), Value(0.0), Value(0.0), wedge2_113172->v})); spread(t275199, (truthy(trip4_113167) ? Value(array()) : listed({listed({glue({TX(14757), ({ const Value t275200 = Value(f19779(get(self, NM(2591), SITE(182767)), mph_113142)); ({ const Value t275201[] = {Value(1.0)}; invoke(t275200, NM(437), SITE(182768), t275201, uint32_t(1)); }); }), TX(67), len3_113175}), glue({TX(14758), len3_113175}), Value(2.0)})}))); Value{t275199}; });
if (truthy(cab3_113333)) {
{
(void)({ const Value t275202 = cabin2_113208; ({ const Value t275203[] = {Value(function(w19810, "", 2, {x02_113339, Value(e_113164), Value(y_113159), soft9_113162, x_113137, Value(reinterpret_cast<uint64_t>(pour_113179), 0), Value(reinterpret_cast<uint64_t>(fuel2_113180), 0), Value(reinterpret_cast<uint64_t>(level2_113182), 0)}, 2))}; invoke(t275202, NM(21), SITE(182769), t275203, uint32_t(1)); }); });
(void)({ const Value t275204 = TX(534); set(x_113137, NM(37), t275204, SITE(182770)); t275204; });
(void)({ const double t275205 = 0.0; set(x_113137, NM(25), Value(t275205), SITE(182771)); t275205; });
return undefined;
}
}
(void)f19803(x02_113339, e_113164, y_113159, ({ Arr* t275206 = array(3); t275206->push((truthy(trip4_113167) ? listed({trip4_113167, TRIP0_113168, Value(0.0), get(G.C_30, NM(39), SITE(182772))}) : listed({time_113196, TX(5453), Value(2.0), get(G.C_30, NM(39), SITE(182773))}))); spread(t275206, (truthy(({ const Value t275207 = pour_113179->v; truthy(t275207) ? t275207 : trip4_113167; })) ? Value(array()) : listed({F0_113340}))); t275206->push(oneway_113189); Value{t275206}; }), soft9_113162, x_113137, pour_113179, fuel2_113180, level2_113182);
(void)f19803(x02_113339, e_113164, (y_113159 + 18.0), ({ Arr* t275208 = array(3); t275208->push((truthy(pour_113179->v) ? tank3_113190 : listed({thirst3_113202, THIRST0_113203, Value(1.0), get(G.C_30, NM(39), SITE(182774))}))); spread(t275208, (!rest5_113334 ? Value(array()) : listed({listed({(!looseEqual(get(q2_113335, NM(219), SITE(182778)), null) ? glue({TX(14750), Value(fast_113336), TX(67), ({ const Value t275209 = get(q2_113335, NM(219), SITE(182775)); ({ const Value t275210[] = {Value((less(get(q2_113335, NM(219), SITE(182776)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t275209, NM(437), SITE(182777), t275210, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14750), Value(fast_113336), TX(14759)}), Value(3.0)}), listed({(less(get(q2_113335, NM(13), SITE(182781)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t275211 = G.U_21; ({ const Value t275212[] = {get(q2_113335, NM(13), SITE(182779))}; invoke(t275211, NM(296), SITE(182780), t275212, uint32_t(1)); }); })}) : TX(2)), TX(14760), Value(4.0)})}))); t275208->push(listed({range3_113198, RANGE0_113199, Value(0.0), low9_113204})); Value{t275208}; }), soft9_113162, x_113137, pour_113179, fuel2_113180, level2_113182);
(void)f19803(add(l_113163, Value(over__113191)), e_113164, (y_113159 - 18.0), way4_113341, soft9_113162, x_113137, pour_113179, fuel2_113180, level2_113182);
(void)({ const Value t275213 = TX(534); set(x_113137, NM(37), t275213, SITE(182782)); t275213; });
(void)({ const double t275214 = 0.0; set(x_113137, NM(25), Value(t275214), SITE(182783)); t275214; });
return undefined;
}
}
if (truthy(({ const Value t275216 = get(f3_113143, NM(62), SITE(182784)); !truthy(t275216) ? t275216 : ({ const Value t275215 = much2_113144; truthy(t275215) ? t275215 : two11_113145; }); }))) {
{
Value q0_113365 = ({ const Value t275217 = get(self, NM(2642), SITE(182785)); truthy(t275217) ? t275217 : Value(object()); }); double fast_113366 = (mph_113142 ? 60.0 : 100.0); bool rest5_113367 = (std::fabs(num(({ const Value t275218 = get(t_113136, NM(1991), SITE(182786)); truthy(t275218) ? t275218 : Value(0.0); }))) < 4.0);
(void)call(swift_113195, undefined, nullptr, uint32_t(0));
(void)({ const Value t275220 = ({ const Value t275219[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t275219, uint32_t(2)); }); set(x_113137, NM(26), t275220, SITE(182787)); t275220; });
(void)({ const Value t275221 = TX(16); set(x_113137, NM(37), t275221, SITE(182788)); t275221; });
(void)({ const double t275222 = 5.0; set(x_113137, NM(25), Value(t275222), SITE(182789)); t275222; });
Value at19_113368 = ({ const Value t275223 = self; ({ const Value t275224[] = {f3_113143}; invoke(t275223, NM(432), SITE(182790), t275224, uint32_t(1)); }); });
if (truthy(at19_113368)) {
{
double a2_113393 = (e_113164 - 134.0); bool tiny_113394 = (over__113191 > 0.0); Value rows6_113395 = listed({listed({listed({time_113196, TX(5453), Value(1.0), get(G.C_30, NM(39), SITE(182791))}), listed({limit_113176, TX(14747), Value(0.0), (over25_113185 ? get(G.C_30, NM(32), SITE(182792)) : get(G.C_30, NM(39), SITE(182793)))})}), listed({listed({tilt2_113201, TX(14753), Value(1.0), Value(0.0), wedge2_113172->v}), listed({high4_113200, (mph_113142 ? TX(14755) : TX(14756)), Value(1.0), Value(0.0), peak3_113171})}), listed({listed({warm16_113197, TX(14754), Value(1.0)}), (truthy(trip4_113167) ? listed({trip4_113167, TRIP0_113168, Value(0.0), get(G.C_30, NM(39), SITE(182794))}) : listed({glue({TX(14757), ({ const Value t275225 = Value(f19779(get(self, NM(2591), SITE(182795)), mph_113142)); ({ const Value t275226[] = {Value(1.0)}; invoke(t275225, NM(437), SITE(182796), t275226, uint32_t(1)); }); }), TX(67), len3_113175}), glue({TX(14758), len3_113175}), Value(1.0)}))}), ((rest5_113367 && (!looseEqual(get(q0_113365, NM(219), SITE(182805)), null) || less(get(q0_113365, NM(13), SITE(182806)), Value(1.0), 1))) ? listed({listed({(!looseEqual(get(q0_113365, NM(219), SITE(182800)), null) ? glue({TX(14750), Value(fast_113366), TX(67), ({ const Value t275227 = get(q0_113365, NM(219), SITE(182797)); ({ const Value t275228[] = {Value((less(get(q0_113365, NM(219), SITE(182798)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t275227, NM(437), SITE(182799), t275228, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14750), Value(fast_113366), TX(14759)}), Value(1.0)}), listed({(less(get(q0_113365, NM(13), SITE(182803)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t275229 = G.U_21; ({ const Value t275230[] = {get(q0_113365, NM(13), SITE(182801))}; invoke(t275229, NM(296), SITE(182802), t275230, uint32_t(1)); }); })}) : TX(2)), TX(14760), Value(0.0)})}) : listed({listed({thirst3_113202, THIRST0_113203, Value(0.0), get(G.C_30, NM(39), SITE(182804))})})), listed({listed({fuel2_113180->v, FUEL0_113181, Value(0.0), (truthy(pour_113179->v) ? TX(12) : low9_113204)}), listed({range3_113198, RANGE0_113199, Value(0.0), low9_113204})})});
if (tiny_113394) {
{
const Value t275231 = listOf(rows6_113395); Value T6_113396 = element(t275231, 0.0); Value W9_113397 = element(t275231, 2.0);
(void)({ const Value t275232 = listed({element(T6_113396, 1.0)}); put(rows6_113395, Value(0.0), t275232); t275232; });
(void)({ const Value t275233 = listed({element(W9_113397, 1.0)}); put(rows6_113395, Value(2.0), t275233); t275233; });
(void)({ const Value t275234 = listed({element(W9_113397, 0.0), element(element(rows6_113395, 1.0), 0.0)}); put(rows6_113395, Value(1.0), t275234); t275234; });
(void)({ const Value t275235 = element(rows6_113395, 3.0); ({ const Value t275236[] = {element(T6_113396, 0.0)}; invoke(t275235, NM(1181), SITE(182807), t275236, uint32_t(1)); }); });
}
}
(void)({ const Value t275237 = rows6_113395; ({ const Value t275238[] = {Value(function(w19818, "", 2, {Value(y_113159), Value(tiny_113394), Value(e_113164), Value(a2_113393), L0_113192, x_113137, at19_113368, soft9_113162, range3_113198, Value(reinterpret_cast<uint64_t>(pour_113179), 0), Value(reinterpret_cast<uint64_t>(fuel2_113180), 0), Value(reinterpret_cast<uint64_t>(level2_113182), 0)}, 2))}; invoke(t275237, NM(21), SITE(182808), t275238, uint32_t(1)); }); });
(void)({ const Value t275239 = TX(534); set(x_113137, NM(37), t275239, SITE(182809)); t275239; });
(void)({ const double t275240 = 0.0; set(x_113137, NM(25), Value(t275240), SITE(182810)); t275240; });
return undefined;
}
}
if (truthy(inCab_113194)) {
{
(void)({ const Value t275241 = cabin2_113208; ({ const Value t275242[] = {Value(function(w19819, "", 2, {Value(y_113159), L0_113192, Value(e_113164), x_113137, at19_113368, soft9_113162, range3_113198, Value(reinterpret_cast<uint64_t>(pour_113179), 0), Value(reinterpret_cast<uint64_t>(fuel2_113180), 0), Value(reinterpret_cast<uint64_t>(level2_113182), 0)}, 2))}; invoke(t275241, NM(21), SITE(182811), t275242, uint32_t(1)); }); });
(void)({ const Value t275243 = TX(534); set(x_113137, NM(37), t275243, SITE(182812)); t275243; });
(void)({ const double t275244 = 0.0; set(x_113137, NM(25), Value(t275244), SITE(182813)); t275244; });
return undefined;
}
}
Value way4_113370 = ({ Arr* t275245 = array(4); t275245->push(listed({warm16_113197, TX(14754), Value(1.0)})); t275245->push(listed({high4_113200, (mph_113142 ? TX(14755) : TX(14756)), Value(3.0), Value(0.0), peak3_113171})); t275245->push(listed({tilt2_113201, TX(14753), Value(0.0), Value(0.0), wedge2_113172->v})); spread(t275245, (truthy(trip4_113167) ? Value(array()) : listed({listed({glue({TX(14757), ({ const Value t275246 = Value(f19779(get(self, NM(2591), SITE(182814)), mph_113142)); ({ const Value t275247[] = {Value(1.0)}; invoke(t275246, NM(437), SITE(182815), t275247, uint32_t(1)); }); }), TX(67), len3_113175}), glue({TX(14758), len3_113175}), Value(2.0)})}))); Value{t275245}; });
(void)f19811((y_113159 - 16.0), way4_113370, undefined, L0_113192, e_113164, x_113137, at19_113368, soft9_113162, range3_113198, pour_113179, fuel2_113180, level2_113182);
(void)f19811(y_113159, ({ Arr* t275248 = array(3); t275248->push(listed({time_113196, TX(5453), Value(3.0), get(G.C_30, NM(39), SITE(182816))})); spread(t275248, (truthy(trip4_113167) ? listed({listed({trip4_113167, TRIP0_113168, Value(0.0), get(G.C_30, NM(39), SITE(182817))})}) : Value(array()))); t275248->push(oneway_113189); Value{t275248}; }), undefined, L0_113192, e_113164, x_113137, at19_113368, soft9_113162, range3_113198, pour_113179, fuel2_113180, level2_113182);
(void)f19811((y_113159 + 18.0), ({ Arr* t275249 = array(4); t275249->push(listed({thirst3_113202, THIRST0_113203, Value(2.0), get(G.C_30, NM(39), SITE(182818))})); t275249->push(tank3_113190); spread(t275249, (rest5_113367 ? listed({listed({(!looseEqual(get(q0_113365, NM(219), SITE(182822)), null) ? glue({TX(14750), Value(fast_113366), TX(67), ({ const Value t275250 = get(q0_113365, NM(219), SITE(182819)); ({ const Value t275251[] = {Value((less(get(q0_113365, NM(219), SITE(182820)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t275250, NM(437), SITE(182821), t275251, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14750), Value(fast_113366), TX(14759)}), Value(4.0)}), listed({(less(get(q0_113365, NM(13), SITE(182825)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t275252 = G.U_21; ({ const Value t275253[] = {get(q0_113365, NM(13), SITE(182823))}; invoke(t275252, NM(296), SITE(182824), t275253, uint32_t(1)); }); })}) : TX(2)), TX(14760), Value(5.0)})}) : Value(array()))); t275249->push(listed({range3_113198, RANGE0_113199, Value(1.0), low9_113204})); Value{t275249}; }), undefined, L0_113192, e_113164, x_113137, at19_113368, soft9_113162, range3_113198, pour_113179, fuel2_113180, level2_113182);
(void)({ const Value t275254 = TX(534); set(x_113137, NM(37), t275254, SITE(182826)); t275254; });
(void)({ const double t275255 = 0.0; set(x_113137, NM(25), Value(t275255), SITE(182827)); t275255; });
return undefined;
}
}
Value hid_113210 = ({ const bool t275258 = (!truthy(get(f3_113143, NM(62), SITE(182828))) && !truthy(get(self, NM(530), SITE(182829)))); !t275258 ? Value(t275258) : ({ const Value t275256 = get(get(global(NM(5), SITE(182830)), NM(6), SITE(182831)), NM(18), SITE(182832)); ({ const Value t275257[] = {TX(1949)}; invoke(t275256, NM(2082), SITE(182833), t275257, uint32_t(1)); }); }); });
if (truthy(({ const Value t275261 = ({ const Value t275260 = ({ const Value t275259 = inside13_113166; !truthy(t275259) ? t275259 : much2_113144; }); !truthy(t275260) ? t275260 : Value(!truthy(get(f3_113143, NM(62), SITE(182834)))); }); !truthy(t275261) ? t275261 : get(G.HUD_71, NM(539), SITE(182835)); }))) {
{
Value says_113404 = (equal(({ Value t275266; t275266 = ({ const Value t275267 = get(self, NM(2323), SITE(182838)); if (t275267.none()) goto L275265; get(t275267, NM(495), SITE(182839)); }); L275265: t275266; }), i_113140) ? get(self, NM(2323), SITE(182836)) : ({ const Value t275264 = ({ Obj* t275262 = object(2); t275262->put(NM(495), i_113140); copyInto(t275262, ({ const Value t275263[] = {i_113140}; call(G.saying_223, undefined, t275263, uint32_t(1)); })); Value{t275262}; }); set(self, NM(2323), t275264, SITE(182837)); t275264; })); Value blind_113405 = ({ const Value t275268 = hid_113210; !truthy(t275268) ? t275268 : Value(less(global(NM(10), SITE(182840)), Value(680.0), 2)); }); Value now4_113406 = listed({TX(5460), element(get(S44_113186, NM(219), SITE(182841)), 0.0), element(get(S44_113186, NM(219), SITE(182842)), 1.0), get(G.C_30, NM(39), SITE(182843)), TX(2901)}); Value main_113407 = listed({listed({TX(5198), ({ const Value t275269[] = {get(t_113136, NM(2585), SITE(182844))}; call(G.litres_90, undefined, t275269, uint32_t(1)); }), ({ const Value t275270 = G.U_21; ({ const Value t275271[] = {TX(5326)}; invoke(t275270, NM(91), SITE(182845), t275271, uint32_t(1)); }); }), (truthy(pour_113179->v) ? TX(12) : ({ const Value t275272 = low9_113204; truthy(t275272) ? t275272 : get(G.C_30, NM(39), SITE(182846)); })), TX(2901)}), listed({TX(5450), get(S44_113186, NM(2616), SITE(182847)), len3_113175, ({ const Value t275273 = low9_113204; truthy(t275273) ? t275273 : get(G.C_30, NM(39), SITE(182848)); }), (long4_113178 ? TX(5451) : TX(2914))})});
(void)({ const Value t275274[] = {x_113137, w_113138, Value((((num(h4_113139) - num(get(f3_113143, NM(434), SITE(182849)))) - prof_113147) - 40.0)), h4_113139, Value(0.35)}; call(G.dusk_102, undefined, t275274, uint32_t(5)); });
if (!truthy(blind_113405)) {
(void)({ const Value t275275[] = {x_113137, t_113136, l_113163, Value(e_113164), Value(((num(h4_113139) - num(get(f3_113143, NM(434), SITE(182850)))) - 10.0)), says_113404, ({ Arr* t275276 = array(3); spread(t275276, main_113407); spread(t275276, (equal(much2_113144, Value(1.0)) ? ({ Arr* t275277 = array(2); spread(t275277, ({ const Value t275278[] = {({ const Value t275279 = get(self, NM(3851), SITE(182851)); invoke(t275279, NM(2431), SITE(182852), nullptr, uint32_t(0)); }), t_113136, ({ const Value t275281 = self; Value t275280 = get(t275281, NM(4241), SITE(182853)); if (!truthy(t275280)) { t275280 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t275281, NM(4241), t275280, SITE(182854)); } t275280; }), get(says_113404, NM(112), SITE(182855))}; call(G.ownOf_97, undefined, t275278, uint32_t(4)); })); t275277->push(now4_113406); Value{t275277}; }) : ({ Arr* t275282 = array(3); spread(t275282, (truthy(get(S44_113186, NM(113), SITE(182857))) ? listed({get(S44_113186, NM(113), SITE(182856))}) : Value(array()))); t275282->push(listed({TX(5452), get(S44_113186, NM(502), SITE(182858)), TX(2), get(G.C_30, NM(39), SITE(182859)), TX(5453)})); t275282->push(now4_113406); Value{t275282}; }))); spread(t275276, (truthy(get(G.HUD_71, NM(147), SITE(182862))) ? listed({listed({TX(5452), get(S44_113186, NM(502), SITE(182860)), TX(2), get(G.C_30, NM(39), SITE(182861)), TX(5453)})}) : Value(array()))); Value{t275276}; }), top__113184, Value(over25_113185), get(S44_113186, NM(2666), SITE(182863)), blind_113405}; call(G.footing_99, undefined, t275275, uint32_t(11)); });
}
if (truthy(({ const bool t275283 = !truthy(blind_113405); !t275283 ? Value(t275283) : get(G.HUD_71, NM(147), SITE(182864)); }))) {
(void)({ const Value t275284[] = {x_113137, t_113136, l_113163, Value(e_113164), Value(((num(h4_113139) - num(get(f3_113143, NM(434), SITE(182865)))) + 25.0)), ({ const Value t275286 = self; Value t275285 = get(t275286, NM(4241), SITE(182866)); if (!truthy(t275285)) { t275285 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t275286, NM(4241), t275285, SITE(182867)); } t275285; }), ({ Arr* t275287 = array(2); spread(t275287, get(says_113404, NM(112), SITE(182868))); spread(t275287, ({ const Value t275290 = ({ const Value t275288[] = {({ const Value t275289 = get(self, NM(3851), SITE(182869)); invoke(t275289, NM(2431), SITE(182870), nullptr, uint32_t(0)); })}; call(G.suits_87, undefined, t275288, uint32_t(1)); }); ({ const Value t275291[] = {Value(function(w19822, "", 1, {}, 2))}; invoke(t275290, NM(16), SITE(182871), t275291, uint32_t(1)); }); })); Value{t275287}; })}; call(G.second_100, undefined, t275284, uint32_t(7)); });
}
if (truthy(({ const double t275292 = prof_113147; !truthy(t275292) ? Value(t275292) : Value(!truthy(hid_113210)); }))) {
(void)({ const Value t275293 = self; ({ const Value t275294[] = {x_113137, made(SHAPE(2233), {Value(0.0), Value(((num(h4_113139) - num(get(f3_113143, NM(434), SITE(182872)))) - prof_113147)), w_113138, Value(62.0)}), get(self, NM(500), SITE(182873)), made(SHAPE(2761), {get(self, NM(1911), SITE(182874)), get(self, NM(488), SITE(182875)), Value((mph_113142 ? 16.0 : 12.0)), (mph_113142 ? TX(1106) : ({ 0.0; undefined; })), Value(1.0)})}; invoke(t275293, NM(4240), SITE(182876), t275294, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t275296 = ({ const Value t275295 = inside13_113166; !truthy(t275295) ? t275295 : much2_113144; }); !truthy(t275296) ? t275296 : Value(!truthy(get(f3_113143, NM(62), SITE(182877)))); }))) {
{
if (!truthy(prof_113147)) {
{
double a2_113411 = (truthy(get(self, NM(1849), SITE(182878))) ? 0.84 : 0.5); double H0_113412 = (equal(much2_113144, Value(1.0)) ? 62.0 : 46.0); Value q2_113413 = ({ const Value t275297 = x_113137; ({ const Value t275298[] = {Value(0.0), Value((num(h4_113139) - H0_113412)), Value(0.0), Value(((num(h4_113139) - H0_113412) + 26.0))}; invoke(t275297, NM(301), SITE(182879), t275298, uint32_t(4)); }); });
(void)({ const Value t275299 = q2_113413; ({ const Value t275300[] = {Value(0.0), TX(5445)}; invoke(t275299, NM(45), SITE(182880), t275300, uint32_t(2)); }); });
(void)({ const Value t275301 = q2_113413; ({ const Value t275302[] = {Value(1.0), glue({TX(21), Value(a2_113411), TX(22)})}; invoke(t275301, NM(45), SITE(182881), t275302, uint32_t(2)); }); });
(void)({ const Value t275303 = q2_113413; set(x_113137, NM(27), t275303, SITE(182882)); t275303; });
(void)({ const Value t275304 = x_113137; ({ const Value t275305[] = {Value(0.0), Value((num(h4_113139) - H0_113412)), w_113138, Value(H0_113412)}; invoke(t275304, NM(46), SITE(182883), t275305, uint32_t(4)); }); });
}
}
Value F0_113409 = get(x_113137, NM(26), SITE(182884)); Value X_113410 = (truthy(({ const Value t275309 = hid_113210; !truthy(t275309) ? t275309 : ({ const Value t275307 = get(get(global(NM(5), SITE(182885)), NM(6), SITE(182886)), NM(18), SITE(182887)); ({ const Value t275308[] = {TX(3015)}; invoke(t275307, NM(2082), SITE(182888), t275308, uint32_t(1)); }); }); })) ? Value(0.0) : add(({ const Value t275306[] = {x_113137, t_113136, l_113163, Value((num(h4_113139) - 9.0)), Value(narrow2_113173), Value(1.0)}; call(G.bigSpeed_95, undefined, t275306, uint32_t(6)); }), Value(14.0)));
(void)({ const Value t275310 = F0_113409; set(x_113137, NM(26), t275310, SITE(182889)); t275310; });
if (truthy(hid_113210)) {
return undefined;
}
if (less(much2_113144, Value(1.0), 1)) {
(void)({ const Value t275311[] = {Value((num(h4_113139) - 10.0)), f19820(({ Arr* t275312 = array(2); spread(t275312, element(cabin2_113208, 0.0)); spread(t275312, element(cabin2_113208, 1.0)); Value{t275312}; })), X_113410}; call(lay5_113169, undefined, t275311, uint32_t(3)); });
} else {
{
(void)({ const Value t275313[] = {Value((num(h4_113139) - 24.0)), f19820(({ Arr* t275314 = array(2); t275314->push(oneway_113189); spread(t275314, wordy_113188); Value{t275314}; })), X_113410}; call(lay5_113169, undefined, t275313, uint32_t(3)); });
(void)({ const Value t275315[] = {Value((num(h4_113139) - 6.0)), f19820(element(cabin2_113208, 1.0)), X_113410}; call(lay5_113169, undefined, t275315, uint32_t(3)); });
}
}
if (truthy(prof_113147)) {
(void)({ const Value t275316 = self; ({ const Value t275317[] = {x_113137, made(SHAPE(2233), {Value(0.0), Value((num(h4_113139) - prof_113147)), w_113138, Value(62.0)}), get(self, NM(500), SITE(182890)), made(SHAPE(2764), {get(self, NM(1911), SITE(182891)), get(self, NM(488), SITE(182892)), Value((mph_113142 ? 16.0 : 12.0)), (mph_113142 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t275316, NM(4240), SITE(182893), t275317, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t275318 = hid_113210; !truthy(t275318) ? t275318 : much2_113144; }))) {
return undefined;
}
if (truthy(much2_113144)) {
{
if (equal(much2_113144, Value(2.0))) {
{
if (truthy(({ const Value t275319 = pour_113179->v; truthy(t275319) ? t275319 : dry6_113177; }))) {
{
if (truthy(get(self, NM(1849), SITE(182894)))) {
{
Value q2_113414 = ({ const Value t275320 = x_113137; ({ const Value t275321[] = {Value(0.0), Value(((num(h4_113139) - prof_113147) - 46.0)), Value(0.0), Value(((num(h4_113139) - prof_113147) - 28.0))}; invoke(t275320, NM(301), SITE(182895), t275321, uint32_t(4)); }); });
(void)({ const Value t275322 = q2_113414; ({ const Value t275323[] = {Value(0.0), TX(5445)}; invoke(t275322, NM(45), SITE(182896), t275323, uint32_t(2)); }); });
(void)({ const Value t275324 = q2_113414; ({ const Value t275325[] = {Value(1.0), TX(14761)}; invoke(t275324, NM(45), SITE(182897), t275325, uint32_t(2)); }); });
(void)({ const Value t275326 = q2_113414; set(x_113137, NM(27), t275326, SITE(182898)); t275326; });
(void)({ const Value t275327 = x_113137; ({ const Value t275328[] = {Value(0.0), Value(((num(h4_113139) - prof_113147) - 46.0)), w_113138, Value(18.0)}; invoke(t275327, NM(46), SITE(182899), t275328, uint32_t(4)); }); });
(void)({ const Value t275329 = TX(14761); set(x_113137, NM(27), t275329, SITE(182900)); t275329; });
(void)({ const Value t275330 = x_113137; ({ const Value t275331[] = {Value(0.0), Value(((num(h4_113139) - prof_113147) - 28.0)), w_113138, Value(28.0)}; invoke(t275330, NM(46), SITE(182901), t275331, uint32_t(4)); }); });
}
}
(void)({ const Value t275332 = TX(16); set(x_113137, NM(37), t275332, SITE(182902)); t275332; });
(void)({ const double t275333 = 5.0; set(x_113137, NM(25), Value(t275333), SITE(182903)); t275333; });
if (truthy(pour_113179->v)) {
(void)f19794(l_113163, ((num(h4_113139) - prof_113147) - 12.0), x_113137, fuel2_113180, level2_113182);
}
if (truthy(dry6_113177)) {
{
(void)({ const Value t275335 = ({ const Value t275334 = low9_113204; truthy(t275334) ? t275334 : soft9_113162; }); set(x_113137, NM(27), t275335, SITE(182904)); t275335; });
(void)({ const Value t275336 = TX(9); set(x_113137, NM(31), t275336, SITE(182905)); t275336; });
(void)({ const Value t275337 = x_113137; ({ const Value t275338[] = {range3_113198, Value(e_113164), Value(((num(h4_113139) - prof_113147) - 12.0))}; invoke(t275337, NM(33), SITE(182906), t275338, uint32_t(3)); }); });
(void)({ const Value t275339 = TX(13); set(x_113137, NM(31), t275339, SITE(182907)); t275339; });
}
}
(void)({ const Value t275340 = TX(534); set(x_113137, NM(37), t275340, SITE(182908)); t275340; });
(void)({ const double t275341 = 0.0; set(x_113137, NM(25), Value(t275341), SITE(182909)); t275341; });
}
}
return undefined;
}
}
(void)({ const Value t275342[] = {Value(y_113159), listed({listed({time_113196, TX(5453), Value(1.0)}), listed({limit_113176, TX(14747), (over25_113185 ? get(G.C_30, NM(32), SITE(182910)) : Value(1.0))}), (truthy(pour_113179->v) ? listed({fuel2_113180->v, FUEL0_113181}) : (truthy(trip4_113167) ? listed({trip4_113167, TRIP0_113168, Value(1.0)}) : listed({thirst3_113202, THIRST0_113203}))), listed({range3_113198, RANGE0_113199, low9_113204})})}; call(lay5_113169, undefined, t275342, uint32_t(2)); });
if (truthy(prof_113147)) {
(void)({ const Value t275343 = self; ({ const Value t275344[] = {x_113137, made(SHAPE(2233), {Value(0.0), Value((num(h4_113139) - prof_113147)), w_113138, Value(prof_113147)}), get(self, NM(500), SITE(182911)), made(SHAPE(2764), {get(self, NM(1911), SITE(182912)), get(self, NM(488), SITE(182913)), Value((mph_113142 ? 16.0 : 12.0)), (mph_113142 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t275343, NM(4240), SITE(182914), t275344, uint32_t(4)); }); });
}
return undefined;
}
}
Value l1_113211 = (truthy(({ const Value t275352 = ({ const Value t275351 = get(f3_113143, NM(62), SITE(182918)); !truthy(t275351) ? t275351 : ({ const Value t275349 = get(get(global(NM(5), SITE(182919)), NM(6), SITE(182920)), NM(18), SITE(182921)); ({ const Value t275350[] = {TX(5117)}; invoke(t275349, NM(2082), SITE(182922), t275350, uint32_t(1)); }); }); }); !truthy(t275352) ? t275352 : get(self, NM(1595), SITE(182923)); })) ? Value(Jmin((e_113164 - 104.0), num(({ const Value t275345 = get(self, NM(1595), SITE(182915)); ({ const Value t275346[] = {l_113163, Value((y_113159 - 11.0)), Value(e_113164), Value((y_113159 + 20.0))}; invoke(t275345, NM(735), SITE(182916), t275346, uint32_t(4)); }); })))) : (truthy(({ const Value t275348 = ({ const Value t275347 = two11_113145; !truthy(t275347) ? t275347 : Value(!truthy(get(f3_113143, NM(62), SITE(182917)))); }); !truthy(t275348) ? t275348 : Value(!truthy(inside13_113166)); })) ? add(l_113163, Value((narrow2_113173 ? 72.0 : 80.0))) : l_113163));
if ((less(l1_113211, l_113163, 1) && !truthy(get(f3_113143, NM(62), SITE(182924))))) {
{
Value F0_113415 = get(x_113137, NM(26), SITE(182925));
(void)({ const Value t275353[] = {x_113137, t_113136, l_113163, Value((y_113159 + 14.5)), Value(narrow2_113173)}; call(G.bigSpeed_95, undefined, t275353, uint32_t(5)); });
(void)({ const Value t275354 = F0_113415; set(x_113137, NM(26), t275354, SITE(182926)); t275354; });
}
}
if (truthy(inside13_113166)) {
{
(void)({ const Value t275355 = cabin2_113208; ({ const Value t275356[] = {Value(function(w19823, "", 2, {lay5_113169, Value(y_113159), l1_113211}, 2))}; invoke(t275355, NM(21), SITE(182927), t275356, uint32_t(1)); }); });
if (truthy(prof_113147)) {
(void)({ const Value t275357 = self; ({ const Value t275358[] = {x_113137, made(SHAPE(2233), {Value(0.0), Value((num(h4_113139) - prof_113147)), w_113138, Value(prof_113147)}), get(self, NM(500), SITE(182928)), made(SHAPE(2764), {get(self, NM(1911), SITE(182929)), get(self, NM(488), SITE(182930)), Value((mph_113142 ? 16.0 : 12.0)), (mph_113142 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t275357, NM(4240), SITE(182931), t275358, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t275359[] = {Value(y_113159), listed({listed({time_113196, TX(5453), Value(1.0)}), listed({warm16_113197, TX(14754)}), listed({high4_113200, (mph_113142 ? TX(14755) : TX(14756)), Value(0.0), peak3_113171}), listed({tilt2_113201, TX(14753), Value(0.0), wedge2_113172->v}), listed({limit_113176, TX(14747), (over25_113185 ? get(G.C_30, NM(32), SITE(182932)) : Value(1.0))}), (truthy(trip4_113167) ? listed({trip4_113167, TRIP0_113168, Value(1.0)}) : listed({glue({TX(14757), ({ const Value t275360 = Value(f19779(get(self, NM(2591), SITE(182933)), mph_113142)); ({ const Value t275361[] = {Value(1.0)}; invoke(t275360, NM(437), SITE(182934), t275361, uint32_t(1)); }); }), TX(67), len3_113175}), glue({TX(14758), len3_113175})}))}), l1_113211}; call(lay5_113169, undefined, t275359, uint32_t(3)); });
if (truthy(two11_113145)) {
{
Value q2_113418 = ({ const Value t275362 = get(self, NM(2642), SITE(182935)); truthy(t275362) ? t275362 : Value(object()); }); double fast_113419 = (mph_113142 ? 60.0 : 100.0);
(void)({ const Value t275363[] = {Value((y_113159 + 18.0)), listed({listed({fuel2_113180->v, FUEL0_113181, low9_113204}), listed({thirst3_113202, THIRST0_113203}), listed({(!looseEqual(get(q2_113418, NM(219), SITE(182939)), null) ? glue({TX(14750), Value(fast_113419), TX(67), ({ const Value t275364 = get(q2_113418, NM(219), SITE(182936)); ({ const Value t275365[] = {Value((less(get(q2_113418, NM(219), SITE(182937)), Value(99.9), 0) ? (1.0 + double((m3_113165 > 400.0))) : 0.0))}; invoke(t275364, NM(437), SITE(182938), t275365, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14750), Value(fast_113419), TX(14762), ((m3_113165 > 400.0) ? Value(8.0) : TX(2)), TX(2837)})}), listed({(less(get(q2_113418, NM(13), SITE(182942)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t275366 = G.U_21; ({ const Value t275367[] = {get(q2_113418, NM(13), SITE(182940))}; invoke(t275366, NM(296), SITE(182941), t275367, uint32_t(1)); }); })}) : TX(2)), TX(14760)}), listed({(less(get(t_113136, NM(2616), SITE(182944)), Value(0.0), 1) ? glue({TX(14743), Value(Jround(f19779(Value((num(get(t_113136, NM(2616), SITE(182943))) * 1000.0)), mph_113142))), TX(67), len3_113175}) : TX(2)), glue({TX(14763), len3_113175}), low9_113204})}), l1_113211}; call(lay5_113169, undefined, t275363, uint32_t(3)); });
}
}
if (truthy(prof_113147)) {
(void)({ const Value t275368 = self; ({ const Value t275369[] = {x_113137, made(SHAPE(2233), {Value(0.0), Value((num(h4_113139) - prof_113147)), w_113138, Value(prof_113147)}), get(self, NM(500), SITE(182945)), made(SHAPE(2764), {get(self, NM(1911), SITE(182946)), get(self, NM(488), SITE(182947)), Value((mph_113142 ? 16.0 : 12.0)), (mph_113142 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t275368, NM(4240), SITE(182948), t275369, uint32_t(4)); }); });
}
return undefined;
}
// function 168022
Value w19819(const Call& c) { (void)c;   const double y_113159 = num(c.fn->held_()[0]); const Value L0_113192 = c.fn->held_()[1]; const double e_113164 = num(c.fn->held_()[2]); const Value x_113137 = c.fn->held_()[3]; const Value at19_113368 = c.fn->held_()[4]; const Value soft9_113162 = c.fn->held_()[5]; const Value range3_113198 = c.fn->held_()[6]; Box* pour_113179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_113180 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_113182 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value L5_113400 = c[0]; Value k_113401 = c[1]; 
return f19811((y_113159 + (num(k_113401) * 18.0)), L5_113400, undefined, L0_113192, e_113164, x_113137, at19_113368, soft9_113162, range3_113198, pour_113179, fuel2_113180, level2_113182);
}
// key 168582
Value w19879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113630 = c[0]; 
if (equal(k_113630, TX(14252))) {
(void)({ const Value t276120 = self; invoke(t276120, NM(1049), SITE(183555), nullptr, uint32_t(0)); });
} else {
if (((equal(get(self, NM(2125), SITE(183556)), Value(0.0)) && equal(get(self, NM(1221), SITE(183557)), TX(14823))) && (equal(k_113630, TX(14824)) || equal(k_113630, TX(14825))))) {
(void)({ const Value t276121 = self; ({ const Value t276122[] = {Value((equal(k_113630, TX(14824)) ? (-1.0) : 1.0))}; invoke(t276121, NM(2613), SITE(183558), t276122, uint32_t(1)); }); });
} else {
if ((equal(k_113630, TX(14826)) || equal(k_113630, TX(14827)))) {
(void)({ const Value t276123 = self; ({ const Value t276124[] = {Value(1.0)}; invoke(t276123, NM(639), SITE(183559), t276124, uint32_t(1)); }); });
} else {
if ((equal(k_113630, TX(14828)) || equal(k_113630, TX(14829)))) {
(void)({ const Value t276125 = self; ({ const Value t276126[] = {Value((-1.0))}; invoke(t276125, NM(639), SITE(183560), t276126, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// stripe 168788
Value f19897(double a2_113725, double b_113726, double long4_113727, double every2_113728, Value col_113729, double near15_113730, double far8_113731, Value x_113682, Value S44_113696, double vx_113689, double eye5_113701, double bend4_113697, double K2_113699, double hy2_113690, double high4_113695) { if (missing(near15_113730)) near15_113730 = 1.4; if (missing(far8_113731)) far8_113731 = 150.0; 
(void)({ const Value t276451 = col_113729; set(x_113682, NM(27), t276451, SITE(183894)); t276451; });
(void)({ const Value t276452 = x_113682; invoke(t276452, NM(119), SITE(183895), nullptr, uint32_t(0)); });
{ double i_113732 = std::floor((num(add(S44_113696, Value(near15_113730))) / every2_113728));
for (; (((i_113732 * every2_113728) - num(S44_113696)) < far8_113731); (i_113732 = (i_113732 + 1.0))) {
{
double z0_113733 = Jmax(near15_113730, ((i_113732 * every2_113728) - num(S44_113696))); double z1_113734 = Jmin(far8_113731, (((i_113732 * every2_113728) + long4_113727) - num(S44_113696)));
if ((z1_113734 <= z0_113733)) {
continue;
}
(void)({ const Value t276454 = x_113682; ({ const Value t276455[] = {Value(f19894(a2_113725, Value(z0_113733), vx_113689, eye5_113701, bend4_113697, K2_113699)), Value(f19895(Value(z0_113733), hy2_113690, high4_113695, K2_113699))}; invoke(t276454, NM(326), SITE(183896), t276455, uint32_t(2)); }); });
(void)({ const Value t276456 = x_113682; ({ const Value t276457[] = {Value(f19894(b_113726, Value(z0_113733), vx_113689, eye5_113701, bend4_113697, K2_113699)), Value(f19895(Value(z0_113733), hy2_113690, high4_113695, K2_113699))}; invoke(t276456, NM(276), SITE(183897), t276457, uint32_t(2)); }); });
(void)({ const Value t276458 = x_113682; ({ const Value t276459[] = {Value(f19894(b_113726, Value(z1_113734), vx_113689, eye5_113701, bend4_113697, K2_113699)), Value(f19895(Value(z1_113734), hy2_113690, high4_113695, K2_113699))}; invoke(t276458, NM(276), SITE(183898), t276459, uint32_t(2)); }); });
(void)({ const Value t276460 = x_113682; ({ const Value t276461[] = {Value(f19894(a2_113725, Value(z1_113734), vx_113689, eye5_113701, bend4_113697, K2_113699)), Value(f19895(Value(z1_113734), hy2_113690, high4_113695, K2_113699))}; invoke(t276460, NM(276), SITE(183899), t276461, uint32_t(2)); }); });
(void)({ const Value t276462 = x_113682; invoke(t276462, NM(277), SITE(183900), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t276463 = x_113682; invoke(t276463, NM(204), SITE(183901), nullptr, uint32_t(0)); });
return undefined;
}
// can 169309
Value w19951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3851), SITE(184346)))) {
return ({ const Value t277009 = ({ Value t277007; t277007 = ({ const Value t277008 = get(global(NM(421), SITE(184347)), NM(4288), SITE(184348)); if (t277008.none()) goto L277006; get(t277008, NM(4287), SITE(184349)); }); L277006: t277007; }); !t277009.none() ? t277009 : null; });
}
Value p_113928 = ({ const Value t277010 = get(self, NM(969), SITE(184350)); invoke(t277010, NM(208), SITE(184351), nullptr, uint32_t(0)); });
return (truthy(p_113928) ? Value(!!truthy(({ Value t277012; t277012 = ({ const Value t277013 = get(p_113928, NM(4283), SITE(184352)); if (t277013.none()) goto L277011; get(t277013, NM(4284), SITE(184353)); }); L277011: t277012; }))) : null);
}
// step 169964
Value w19986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114141 = c[0]; Value H7_114142 = c[1]; 
Value X_114143 = get(self, NM(1556), SITE(185032)); Value g_114144 = get(self, NM(127), SITE(185033)); double x_114145 = ({ Value t277716 = get(g_114144, NM(103), SITE(185034)); (num(t277716) - num(get(X_114143, NM(486), SITE(185035)))); }); Value k_114146 = ({ const Value t277717 = X_114143; ({ const Value t277718[] = {Value(x_114145)}; invoke(t277717, NM(152), SITE(185036), t277718, uint32_t(1)); }); });
if (!truthy(get(self, NM(817), SITE(185037)))) {
return undefined;
}
(void)f5533(self, dt_114141);
Value m3_114147 = get(H7_114142, NM(1062), SITE(185038)); double a2_114148 = ({ Value t277719 = get(self, NM(103), SITE(185039)); (num(t277719) - num(get(m3_114147, NM(103), SITE(185040)))); }); double b_114149 = ({ Value t277720 = get(g_114144, NM(103), SITE(185041)); (num(t277720) - num(get(m3_114147, NM(103), SITE(185042)))); });
if ((((a2_114148 * b_114149) < 0.0) && (std::fabs(b_114149) > ((num(({ Value t277721 = get(self, NM(85), SITE(185043)); add(t277721, get(m3_114147, NM(85), SITE(185044))); })) / 2.0) + 0.5)))) {
{
(void)({ const Value t277722 = get(g_114144, NM(103), SITE(185045)); set(self, NM(103), t277722, SITE(185046)); t277722; });
(void)({ const Value t277723 = get(g_114144, NM(8), SITE(185047)); set(self, NM(8), t277723, SITE(185048)); t277723; });
}
}
if (less(get(g_114144, NM(1236), SITE(185049)), Value(0.6), 1)) {
{
Value lim9_114150 = ({ const Value t277724 = X_114143; ({ const Value t277725[] = {get(self, NM(142), SITE(185050)), Value(x_114145)}; invoke(t277724, NM(267), SITE(185051), t277725, uint32_t(2)); }); });
if (less(get(g_114144, NM(296), SITE(185052)), lim9_114150, 1)) {
(void)({ const double t277727 = Jmax(num(lim9_114150), ({ Value t277726 = get(g_114144, NM(296), SITE(185053)); (num(t277726) - (7.0 * num(dt_114141))); })); set(g_114144, NM(296), Value(t277727), SITE(185054)); t277727; });
}
(void)({ const Value t277731 = ({ const Value t277728[] = {get(g_114144, NM(8), SITE(185055)), ({ Value t277729 = element(get(X_114143, NM(595), SITE(185056)), k_114146); add(t277729, Value((num(get(self, NM(4), SITE(185057))) / 2.0))); }), Value(({ Value t277730 = element(get(X_114143, NM(12), SITE(185058)), k_114146); (num(t277730) - (num(get(self, NM(4), SITE(185059))) / 2.0)); }))}; call(G.clamp4_264, undefined, t277728, uint32_t(3)); }); set(g_114144, NM(8), t277731, SITE(185060)); t277731; });
}
}
(void)({ const Value t277732 = get(self, NM(302), SITE(185061)); const Value t277734 = get(t277732, NM(0), SITE(185062)); const Value t277735 = add(t277734, Value(({ double t277738 = ({ Value t277736 = get(self, NM(4292), SITE(185063)); (num(t277736) - num(get(get(self, NM(302), SITE(185064)), NM(0), SITE(185065)))); }); (t277738 * num(({ const Value t277737[] = {dt_114141, Value(0.05)}; call(G.near13_5625, undefined, t277737, uint32_t(2)); }))); }))); set(t277732, NM(0), t277735, SITE(185066)); t277735; });
(void)({ const Value t277739 = self; const Value t277741 = get(t277739, NM(847), SITE(185067)); const Value t277742 = add(t277741, Value(({ double t277745 = ({ Value t277743 = get(self, NM(4293), SITE(185068)); (num(t277743) - num(get(self, NM(847), SITE(185069)))); }); (t277745 * num(({ const Value t277744[] = {dt_114141, Value(0.1)}; call(G.near13_5625, undefined, t277744, uint32_t(2)); }))); }))); set(t277739, NM(847), t277742, SITE(185070)); t277742; });
(void)({ const Value t277748 = ({ Value t277747 = get(self, NM(8), SITE(185071)); add(t277747, ({ const Value t277746[] = {Value((num(get(self, NM(850), SITE(185072))) * 0.7)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t277746, uint32_t(3)); })); }); set(self, NM(792), t277748, SITE(185073)); t277748; });
(void)({ const double t277750 = (({ Value t277749 = get(self, NM(8), SITE(185074)); less(t277749, Value((G.LANE_288 / 2.0)), 1); }) ? 1.0 : 0.0); set(self, NM(776), Value(t277750), SITE(185075)); t277750; });
return undefined;
}
// function 170590
Value w20036(const Call& c) { (void)c;   const Value v_114360 = c.fn->held_()[0];  Value __114361 = c[0]; Value n3_114362 = c[1]; 
return glue({TX(3003), Value((num(add(Value(2.0), v_114360)) - num(n3_114362))), TX(2883)});
}
// none 171271
Value w20091(const Call& c) { (void)c;      
return TX(15092);
}
// lines 171455
Value w20145(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15340)}), listed({TX(2), TX(15341)})});
}
// tease 171470
Value w20151(const Call& c) { (void)c;      
return TX(15361);
}
// then 171527
Value w20170(const Call& c) { (void)c;     Value x_114482 = c[0]; Value k_114483 = c[1]; 
return (equal(k_114483, TX(2896)) ? listed({listed({TX(3492), TX(15412), TX(3248)}), listed({TX(2), TX(15413)})}) : listed({listed({TX(3492), TX(15414), TX(3248)})}));
}
// then 171722
Value w20226(const Call& c) { (void)c;     Value x_114537 = c[0]; Value k_114538 = c[1]; 
return ({ Arr* t278612 = array(3); spread(t278612, (equal(get(get(x_114537, NM(550), SITE(186187)), NM(478), SITE(186188)), TX(2680)) ? listed({listed({TX(14952), TX(15633), TX(15255)})}) : (equal(k_114538, TX(14302)) ? listed({listed({TX(14952), TX(15634), TX(15255)})}) : listed({listed({TX(14952), TX(15635), TX(15255)})})))); t278612->push(listed({TX(248), TX(15636)})); t278612->push(listed({TX(2), TX(15637)})); Value{t278612}; });
}
// then 171789
Value w20242(const Call& c) { (void)c;     Value x_114555 = c[0]; Value k_114556 = c[1]; 
return (equal(k_114556, TX(2328)) ? listed({listed({TX(2), TX(15686)}), listed({TX(248), TX(15687)}), listed({TX(2), TX(15688)})}) : listed({listed({TX(2), TX(15689)})}));
}
// log 171877
Value w20264(const Call& c) { (void)c;      
return TX(15801);
}
// function 172019
Value w20326(const Call& c) { Globals& G = *now_; (void)c;     Value x_114639 = c[0]; 
return Value(!truthy(({ const Value t278703[] = {x_114639}; call(G.open8_5680, undefined, t278703, uint32_t(1)); })));
}
// ours2 172611
Value w20359(const Call& c) { Globals& G = *now_; (void)c;     Value i_114703 = c[0]; Value lent2_114704 = c[1]; 
return ({ const Value t278756 = ({ const bool t278754 = !truthy(lent2_114704); !t278754 ? Value(t278754) : ({ const Value t278753[] = {i_114703}; call(G.given_5727, undefined, t278753, uint32_t(1)); }); }); truthy(t278756) ? t278756 : ({ const Value t278755[] = {i_114703}; call(G.carName_5726, undefined, t278755, uint32_t(1)); }); });
}
// testdrive 173602
Value w20611(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115061 = c[0]; Value id_115062 = c[1]; 
(void)({ const Value t279426[] = {s2_115061}; call(G.free2_5897, undefined, t279426, uint32_t(1)); });
Value l_115063 = ({ const Value t279427 = get(s2_115061, NM(1310), SITE(186916)); ({ const Value t279428[] = {Value(function(w20612, "", 1, {id_115062}, 2))}; invoke(t279427, NM(208), SITE(186917), t279428, uint32_t(1)); }); });
(void)({ const Value t279429[] = {({ const Value t279430 = l_115063; !truthy(t279430) ? t279430 : Value(!truthy(get(l_115063, NM(2315), SITE(186918)))); }), TX(16006)}; call(G.need2_5896, undefined, t279429, uint32_t(2)); });
(void)({ const Value t279431[] = {s2_115061}; call(G.evening_5898, undefined, t279431, uint32_t(1)); });
(void)({ const Value t279432 = G.A2_5900; ({ const Value t279433[] = {s2_115061, id_115062}; invoke(t279432, NM(2183), SITE(186919), t279433, uint32_t(2)); }); });
(void)({ const bool t279434 = true; set(l_115063, NM(2315), Value(t279434), SITE(186920)); t279434; });
(void)({ const Value t279442 = ({ Arr* t279435 = array(1); spread(t279435, ({ const Value t279436[] = {({ Arr* t279437 = array(2); spread(t279437, get(l_115063, NM(2116), SITE(186921))); spread(t279437, ({ const Value t279440 = ({ const Value t279438 = get(get(l_115063, NM(1137), SITE(186922)), NM(2132), SITE(186923)); ({ const Value t279439[] = {Value(function(w20613, "", 1, {}, 2))}; invoke(t279438, NM(70), SITE(186924), t279439, uint32_t(1)); }); }); ({ const Value t279441[] = {Value(function(w20614, "", 1, {}, 2))}; invoke(t279440, NM(16), SITE(186925), t279441, uint32_t(1)); }); })); Value{t279437}; })}; construct(global(NM(306), SITE(186926)), t279436, uint32_t(1)); })); Value{t279435}; }); set(l_115063, NM(2116), t279442, SITE(186927)); t279442; });
return undefined;
}
// function 173696
Value w20631(const Call& c) { (void)c;   const Value id_115112 = c.fn->held_()[0];  Value x_115116 = c[0]; 
return Value(({ Value t279626 = get(x_115116, NM(80), SITE(187071)); equal(t279626, Value(num(id_115112))); }));
}
// tyres 173835
Value w20643(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115161 = c[0]; Value id_115162 = c[1]; Value kind3_115163 = c[2]; 
(void)({ const Value t279836[] = {s2_115161}; call(G.free2_5897, undefined, t279836, uint32_t(1)); });
Value c2_115164 = ({ const Value t279837[] = {s2_115161, id_115162}; call(G.own8_5824, undefined, t279837, uint32_t(2)); }); Value t_115165 = element(G.TYRES2_5739, kind3_115163); Value p_115166 = ({ const Value t279838[] = {get(c2_115164, NM(495), SITE(187221)), kind3_115163, get(get(c2_115164, NM(798), SITE(187222)), NM(62), SITE(187223))}; call(G.tyrePrice_5902, undefined, t279838, uint32_t(3)); });
(void)({ const Value t279839[] = {({ const Value t279843 = c2_115164; !truthy(t279843) ? t279843 : ({ const Value t279841 = ({ const Value t279840[] = {get(c2_115164, NM(495), SITE(187224))}; call(G.kindsFor_5741, undefined, t279840, uint32_t(1)); }); ({ const Value t279842[] = {kind3_115163}; invoke(t279841, NM(443), SITE(187225), t279842, uint32_t(1)); }); }); }), TX(16069)}; call(G.need2_5896, undefined, t279839, uint32_t(2)); });
(void)({ const Value t279844[] = {s2_115161, p_115166}; call(G.cash_5899, undefined, t279844, uint32_t(2)); });
(void)f5767(s2_115161, Value((-num(p_115166))), TX(3302));
if (less(get(get(c2_115164, NM(1844), SITE(187226)), NM(12), SITE(187227)), Value(12.0), 1)) {
(void)({ const Value t279848 = ({ const Value t279846 = ({ Arr* t279845 = array(2); spread(t279845, get(c2_115164, NM(1080), SITE(187228))); t279845->push(get(c2_115164, NM(1844), SITE(187229))); Value{t279845}; }); ({ const Value t279847[] = {Value((-2.0))}; invoke(t279846, NM(74), SITE(187230), t279847, uint32_t(1)); }); }); set(c2_115164, NM(1080), t279848, SITE(187231)); t279848; });
}
(void)({ const Value t279849 = made(SHAPE(910), {kind3_115163, Value(100.0)}); set(c2_115164, NM(1844), t279849, SITE(187232)); t279849; });
return undefined;
}
// bottle 173901
Value w20649(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115191 = c[0]; Value id_115192 = c[1]; 
(void)({ const Value t279940[] = {s2_115191}; call(G.free2_5897, undefined, t279940, uint32_t(1)); });
Value c2_115193 = ({ const Value t279941[] = {s2_115191, id_115192}; call(G.own8_5824, undefined, t279941, uint32_t(2)); });
(void)({ const Value t279942[] = {({ const Value t279946 = ({ Value t279944; t279944 = get(({ const Value t279945 = c2_115193; if (t279945.none()) goto L279943; get(t279945, NM(798), SITE(187290)); }), NM(2289), SITE(187291)); L279943: t279944; }); !truthy(t279946) ? t279946 : Value(less(get(c2_115193, NM(908), SITE(187292)), Value(5.0), 0)); }), TX(16085)}; call(G.need2_5896, undefined, t279942, uint32_t(2)); });
(void)({ const Value t279947[] = {s2_115191, Value(90.0)}; call(G.cash_5899, undefined, t279947, uint32_t(2)); });
(void)f5767(s2_115191, Value((-90.0)), TX(3193));
(void)({ const double t279948 = 5.0; set(c2_115193, NM(908), Value(t279948), SITE(187293)); t279948; });
return undefined;
}
// function 173995
Value w20661(const Call& c) { (void)c;   const Value keep4_115226 = c.fn->held_()[0];  Value c2_115230 = c[0]; 
return ({ const Value t280102 = get(c2_115230, NM(2322), SITE(187378)); truthy(t280102) ? t280102 : Value((equal(c2_115230, keep4_115226) && (f5771(keep4_115226) < 1500.0))); });
}
// function 174090
Value w20672(const Call& c) { (void)c;   const Value c2_115254 = c.fn->held_()[0];  Value x_115257 = c[0]; 
return Value(!equal(x_115257, c2_115254));
}
// level 174374
Value w20698(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115328 = c[0]; Value v_115329 = c[1]; 
(void)({ const Value t280580[] = {s2_115328}; call(G.free2_5897, undefined, t280580, uint32_t(1)); });
(void)({ const Value t280582 = ({ const Value t280581[] = {Value(num(v_115329)), Value(0.0), Value(4.0)}; call(G.clamp40_5705, undefined, t280581, uint32_t(3)); }); set(s2_115328, NM(702), t280582, SITE(187788)); t280582; });
return undefined;
}
// function 174397
Value w20714(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115354 = c.fn->held_()[0];  const Value t280623 = listOf(c[0]); Value k_115355 = element(t280623, 0.0); Value v_115356 = element(t280623, 1.0); 
return (equal(k_115355, TX(3915)) ? glue({TX(16234), get(f5848(s2_115354), NM(2268), SITE(187826)), TX(2817), ({ const Value t280624[] = {({ const Value t280625[] = {s2_115354}; call(G.shiftPay_5822, undefined, t280625, uint32_t(1)); })}; call(G.money_5709, undefined, t280624, uint32_t(1)); })}) : glue({({ const Value t280626[] = {k_115355}; call(G.cap3_5783, undefined, t280626, uint32_t(1)); }), TX(67), ({ const Value t280627[] = {v_115356}; call(G.plus_5788, undefined, t280627, uint32_t(1)); })}));
}
// foeOf 174481
Value w20729(const Call& c) { Globals& G = *now_; (void)c;     Value x_115382 = c[0]; 
Value l_115383 = ({ const Value t280675 = G.GROUPC_5924; ({ const Value t280676[] = {Value(function(w20730, "", 1, {}, 2))}; invoke(t280675, NM(70), SITE(187870), t280676, uint32_t(1)); }); }); Value n3_115384 = ({ const Value t280677 = l_115383; ({ const Value t280678[] = {x_115382}; invoke(t280677, NM(229), SITE(187871), t280678, uint32_t(1)); }); });
return ((less(n3_115384, Value(0.0), 3) && less(lengthOf(l_115383, SITE(187873)), Value(1.0), 1)) ? element(l_115383, ({ Value t280679 = add(n3_115384, Value(1.0)); Jmod(num(t280679), num(lengthOf(l_115383, SITE(187872)))); })) : element(G.SHOWPAIR_5923, x_115382));
}
// function 175546
Value w20787(const Call& c) { (void)c;   const Value s2_115503 = c.fn->held_()[0];  Value k_115509 = c[0]; 
return made(SHAPE(2322), {k_115509, f5864(s2_115503, k_115509)});
}
// line 175617
Value w20814(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115577 = c[0]; 
Value r4_115578 = f5909(s2_115577);
return made(SHAPE(2865), {TX(965), (truthy(get(r4_115578, NM(2196), SITE(188639))) ? glue({get(get(r4_115578, NM(2196), SITE(188637)), NM(91), SITE(188638))}) : TX(16445)), (truthy(get(r4_115578, NM(2291), SITE(188653))) ? glue({TX(16446), ({ const Value t281392[] = {get(r4_115578, NM(2291), SITE(188640))}; call(G.sec5_5711, undefined, t281392, uint32_t(1)); }), TX(16447), ({ const Value t281393[] = {get(get(r4_115578, NM(2196), SITE(188641)), NM(2291), SITE(188642))}; call(G.sec5_5711, undefined, t281393, uint32_t(1)); }), TX(3038), (({ Value t281396 = get(get(r4_115578, NM(1069), SITE(188649)), NM(2296), SITE(188650)); less(t281396, get(get(r4_115578, NM(1069), SITE(188651)), NM(2196), SITE(188652)), 1); }) ? glue({TX(16448), ({ const Value t281394[] = {get(get(r4_115578, NM(1069), SITE(188643)), NM(2296), SITE(188644))}; call(G.sec5_5711, undefined, t281394, uint32_t(1)); }), TX(16449)}) : (truthy(get(get(r4_115578, NM(1069), SITE(188647)), NM(2196), SITE(188648))) ? glue({TX(16450), ({ const Value t281395[] = {get(get(r4_115578, NM(1069), SITE(188645)), NM(2196), SITE(188646))}; call(G.sec5_5711, undefined, t281395, uint32_t(1)); }), TX(16417)}) : TX(16451)))}) : TX(2)), Value(array()), Value(array()), r4_115578});
}
// settle 175771
Value w20930(const Call& c) { Globals& G = *now_; (void)c;     Value s0_115773 = c[0]; Value res_115774 = c[1]; 
Value s2_115775 = ({ const Value t282272[] = {s0_115773}; call(global(NM(2188), SITE(189511)), undefined, t282272, uint32_t(1)); });
(void)({ const Value t282273 = G.WAY6_5976; ({ const Value t282274[] = {s2_115775, res_115774}; invoke(t282273, NM(2230), SITE(189512), t282274, uint32_t(2)); }); });
return s2_115775;
}
// settled 175805
Value w20951(const Call& c) { (void)c;     Value S44_115812 = c[0]; Value r4_115813 = c[1]; 
return Value((({ Value t282320 = get(S44_115812, NM(2531), SITE(189543)); equal(t282320, get(get(r4_115813, NM(1137), SITE(189544)), NM(495), SITE(189545))); }) && (({ Value t282322 = ({ const Value t282321 = global(NM(218), SITE(189546)); invoke(t282321, NM(219), SITE(189547), nullptr, uint32_t(0)); }); (num(t282322) - num(get(S44_115812, NM(2535), SITE(189548)))); }) > 1200.0)));
}
// function 176812
Value w21062(const Call& c) { Globals& G = *now_; (void)c;   const double L5_116074 = num(c.fn->held_()[0]); const Value c2_116072 = c.fn->held_()[1];  Value p2_116078 = c[0]; 
(void)({ const Value t283111 = p2_116078; ({ const Value t283112[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L5_116074))})}), TX(4023), Value(0.014)}; invoke(t283111, NM(117), SITE(190587), t283112, uint32_t(3)); }); });
(void)({ const Value t283113 = p2_116078; ({ const Value t283114[] = {Value(0.0), Value(((-L5_116074) - 0.12)), G.lamp3_2465}; invoke(t283113, NM(664), SITE(190588), t283114, uint32_t(3)); }); });
if (!equal(get(get(c2_116072, NM(103), SITE(190589)), NM(1664), SITE(190590)), Value(false))) {
(void)({ const Value t283115 = p2_116078; ({ const Value t283116[] = {Value(0.0), Value(((-L5_116074) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t283115, NM(524), SITE(190591), t283116, uint32_t(5)); }); });
}
return undefined;
}
// PARK 177429
Value w21153(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_6067);
}
// function 177502
Value w21188(const Call& c) { (void)c;   const Value x_116349 = c.fn->held_()[0]; const Value pull2_116351 = c.fn->held_()[1];  Value p_116352 = c[0]; 
(void)({ const Value t283745 = p_116352; ({ const Value t283746[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t283745, NM(239), SITE(191195), t283746, uint32_t(3)); }); });
for (Walk t283747(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t283747.next();) { const Value t283748 = listOf(t283747.now()); Value a2_116353 = element(t283748, 0.0); Value r4_116354 = element(t283748, 1.0);
(void)({ const Value t283749 = p_116352; ({ const Value t283750[] = {({ Value t283751 = add(x_116349, a2_116353); add(t283751, Value((0.012 * num(pull2_116351)))); }), Value(0.0), Value(function(w21189, "", 1, {}, 2)), add(r4_116354, Value((0.05 * num(pull2_116351))))}; invoke(t283749, NM(664), SITE(191196), t283750, uint32_t(4)); }); });
}
return undefined;
}
// css10 178125
Value w21233(const Call& c) { (void)c;     Value c2_116496 = c[0]; Value t284194 = c[1]; if (t284194.undef()) t284194 = Value(1.0); Value a2_116497 = t284194; 
return glue({TX(218), element(c2_116496, 0.0), TX(1), element(c2_116496, 1.0), TX(1), element(c2_116496, 2.0), TX(1), a2_116497, TX(22)});
}
// function 178504
Value w21295(const Call& c) { (void)c;   const Value x_116675 = c.fn->held_()[0]; const Value t_116677 = c.fn->held_()[1];  Value p_116678 = c[0]; 
(void)({ const Value t284565 = p_116678; ({ const Value t284566[] = {add(x_116675, Value(0.3)), Value(1.36), Value(function(w21296, "", 1, {t_116677}, 2)), Value((-0.5)), Value(0.95)}; invoke(t284565, NM(664), SITE(191757), t284566, uint32_t(5)); }); });
(void)({ const Value t284567 = p_116678; ({ const Value t284568[] = {add(x_116675, Value(0.52)), Value(1.02), Value(function(w21297, "", 1, {}, 2))}; invoke(t284567, NM(664), SITE(191758), t284568, uint32_t(3)); }); });
(void)({ const Value t284569 = p_116678; ({ const Value t284570[] = {listed({listed({add(x_116675, Value(0.54)), Value(1.36)}), listed({add(x_116675, Value(0.54)), Value(1.12)})}), TX(16931), Value(0.012)}; invoke(t284569, NM(117), SITE(191759), t284570, uint32_t(3)); }); });
return undefined;
}
// inside11 179800
Value w21470(const Call& c) { (void)c;     Value f3_117005 = c[0]; 
return Value(function(w21471, "", 1, {f3_117005}, 2));
}
// function 180363
Value w21583(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_117238 = c.fn->held_()[0]; const bool truck3_117250 = truthy(c.fn->held_()[1]);  Value p3_117272 = c[0]; 
(void)({ const Value t286362 = p3_117272; ({ const Value t286363[] = {Value(0.0), Value(0.06), Value(0.012), TX(1900)}; invoke(t286362, NM(171), SITE(193036), t286363, uint32_t(4)); }); });
Value D11_117273 = get(get(shop2_117238, NM(806), SITE(193037)), NM(2146), SITE(193038));
if (truck3_117250) {
{
(void)({ const Value t286364 = p3_117272; ({ const Value t286365[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(4132), G.INK14_6194, Value(0.01)}; invoke(t286364, NM(61), SITE(193039), t286365, uint32_t(7)); }); });
(void)({ const Value t286366 = p3_117272; ({ const Value t286367[] = {TX(17133), Value(0.0), Value((-0.07)), Value(0.045), TX(17134)}; invoke(t286366, NM(174), SITE(193040), t286367, uint32_t(5)); }); });
}
} else {
if (equal(D11_117273, TX(2747))) {
{
(void)({ const Value t286368 = p3_117272; ({ const Value t286369[] = {TX(17135), TX(17136), G.INK14_6194, Value(0.008)}; invoke(t286368, NM(550), SITE(193041), t286369, uint32_t(4)); }); });
(void)({ const Value t286370 = p3_117272; ({ const Value t286371[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1927), G.INK14_6194, Value(0.02)}; invoke(t286370, NM(61), SITE(193042), t286371, uint32_t(7)); }); });
(void)({ const Value t286372 = p3_117272; ({ const Value t286373[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1927), G.INK14_6194, Value(0.02)}; invoke(t286372, NM(61), SITE(193043), t286373, uint32_t(7)); }); });
}
} else {
if (equal(D11_117273, TX(4699))) {
{
(void)({ const Value t286374 = p3_117272; ({ const Value t286375[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1864), Value(0.014)}; invoke(t286374, NM(117), SITE(193044), t286375, uint32_t(3)); }); });
(void)({ const Value t286376 = p3_117272; ({ const Value t286377[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(17137), G.INK14_6194, Value(0.012)}; invoke(t286376, NM(61), SITE(193045), t286377, uint32_t(7)); }); });
(void)({ const Value t286378 = p3_117272; ({ const Value t286379[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1937), G.INK14_6194, Value(0.004)}; invoke(t286378, NM(61), SITE(193046), t286379, uint32_t(7)); }); });
(void)({ const Value t286380 = p3_117272; ({ const Value t286381[] = {TX(17138), Value(0.0), Value((-0.238)), Value(0.045), TX(1913)}; invoke(t286380, NM(174), SITE(193047), t286381, uint32_t(5)); }); });
}
} else {
(void)({ const Value t286382[] = {p3_117272}; call(G.shadesOn_6202, undefined, t286382, uint32_t(1)); });
}
}
}
return undefined;
}
// function 180417
Value w21592(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117287 = c[0]; 
(void)({ const Value t286451 = p3_117287; ({ const Value t286452[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t286451, NM(239), SITE(193082), t286452, uint32_t(3)); }); });
{ double n3_117288 = 0.0;
for (; (n3_117288 < 3.0); (n3_117288 = (n3_117288 + 1.0))) {
{
(void)({ const Value t286454 = p3_117287; ({ const Value t286455[] = {Value((-0.3)), Value((n3_117288 * 0.22)), Value(0.6), Value(0.21), TX(1913), G.INK14_6194, Value(0.08)}; invoke(t286454, NM(61), SITE(193083), t286455, uint32_t(7)); }); });
(void)({ const Value t286456 = p3_117287; ({ const Value t286457[] = {Value((-0.3)), Value(((n3_117288 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_117288) & i32(1.0))) ? TX(5818) : TX(4748)), Value(0.0)}; invoke(t286456, NM(61), SITE(193084), t286457, uint32_t(6)); }); });
(void)({ const Value t286458 = p3_117287; ({ const Value t286459[] = {Value((-0.13)), Value(((n3_117288 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_117288) & i32(1.0))) ? TX(4748) : TX(5818)), Value(0.0)}; invoke(t286458, NM(61), SITE(193085), t286459, uint32_t(6)); }); });
}
} }
(void)({ const Value t286460 = p3_117287; ({ const Value t286461[] = {TX(17157), Value(0.0), TX(1913), Value(0.05)}; invoke(t286460, NM(550), SITE(193086), t286461, uint32_t(4)); }); });
return undefined;
}
// function 180479
Value w21602(const Call& c) { Globals& G = *now_; (void)c;   const double u_117311 = num(c.fn->held_()[0]);  Value p_117313 = c[0]; 
(void)({ const Value t286510 = p_117313; ({ const Value t286511[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(17160), G.INK14_6194, Value(0.004)}; invoke(t286510, NM(549), SITE(193133), t286511, uint32_t(7)); }); });
(void)({ const Value t286512 = p_117313; ({ const Value t286513[] = {Value(0.035), Value(0.045), Value(0.014), TX(17161), G.INK14_6194, Value(0.003)}; invoke(t286512, NM(171), SITE(193134), t286513, uint32_t(6)); }); });
(void)({ const Value t286514 = p_117313; ({ const Value t286515[] = {TX(17162), Value(0.0), TX(17163), Value(0.006)}; invoke(t286514, NM(550), SITE(193135), t286515, uint32_t(4)); }); });
(void)({ const Value t286516 = p_117313; ({ const Value t286517[] = {Value(0.05), Value(0.03), Value(0.004), TX(17164), Value(0.0)}; invoke(t286516, NM(171), SITE(193136), t286517, uint32_t(5)); }); });
if (truthy(({ const Value t286518[] = {Value(u_117311), Value(3.0), Value(5.5)}; call(G.on7_6196, undefined, t286518, uint32_t(3)); }))) {
(void)({ const Value t286519 = p_117313; ({ const Value t286520[] = {Value(0.05), Value(0.03), Value(function(w21603, "", 1, {}, 2))}; invoke(t286519, NM(664), SITE(193137), t286520, uint32_t(3)); }); });
}
return undefined;
}
// bow3 181242
Value w21692(const Call& c) { Globals& G = *now_; (void)c;     Value p_117570 = c[0]; Value t287091 = c[1]; if (t287091.undef()) t287091 = Value(1.0); Value s2_117571 = t287091; 
for (Walk t287092(listed({Value((-1.0)), Value(1.0)})); t287092.next();) { Value d_117572 = t287092.now();
{
(void)({ const Value t287093 = p_117570; ({ const Value t287094[] = {glue({TX(1918), Value(((num(d_117572) * 0.07) * num(s2_117571))), TX(67), Value((0.09 * num(s2_117571))), TX(67), Value(((num(d_117572) * 0.13) * num(s2_117571))), TX(67), Value((0.05 * num(s2_117571))), TX(393), Value(((num(d_117572) * 0.14) * num(s2_117571))), TX(67), Value(((-0.03) * num(s2_117571))), TX(17230)}), TX(17137), G.INK14_6194, Value(0.005)}; invoke(t287093, NM(550), SITE(193462), t287094, uint32_t(4)); }); });
(void)({ const Value t287095 = p_117570; ({ const Value t287096[] = {glue({TX(1918), Value(((num(d_117572) * 0.03) * num(s2_117571))), TX(67), Value(((-0.08) * num(s2_117571))), TX(67), Value(((num(d_117572) * 0.08) * num(s2_117571))), TX(67), Value(((-0.13) * num(s2_117571))), TX(473), Value(((num(d_117572) * 0.045) * num(s2_117571))), TX(67), Value(((-0.14) * num(s2_117571))), TX(393), Value(((num(d_117572) * 0.01) * num(s2_117571))), TX(67), Value(((-0.07) * num(s2_117571))), TX(17230)}), TX(17231), G.INK14_6194, Value(0.004)}; invoke(t287095, NM(550), SITE(193463), t287096, uint32_t(4)); }); });
}
}
(void)({ const Value t287097 = p_117570; ({ const Value t287098[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_117571))), TX(17232), G.INK14_6194, Value(0.004)}; invoke(t287097, NM(171), SITE(193464), t287098, uint32_t(6)); }); });
return undefined;
}
// view 182220
Value w21738(const Call& c) { (void)c;   const Value P15_117691 = c.fn->held_()[0]; const double hole5_117693 = num(c.fn->held_()[1]); const Value a2_117692 = c.fn->held_()[2];  Value t_117697 = c[0]; 
return (less(t_117697, Value(1.5), 0) ? listed({Value((num(({ Value t287238 = get(P15_117691, NM(12), SITE(193570)); add(t287238, get(P15_117691, NM(595), SITE(193571))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_117697, Value(8.6), 0) ? listed({Value((num(f21737(t_117697, hole5_117693, a2_117692)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t287239 = get(P15_117691, NM(12), SITE(193572)); add(t287239, get(P15_117691, NM(595), SITE(193573))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 183051
Value w21908(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_118119 = c.fn->held_()[0];  Value k_118136 = c[0]; 
return ({ const Value t288434[] = {I2_118119, k_118136}; call(G.takes_6316, undefined, t288434, uint32_t(2)); });
}
// function 183404
Value w21951(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_118270 = c[0]; 
return Value(({ Value t288940 = element(l_118270, 1.0); !equal(t288940, ({ const Value t288939[] = {get(self, NM(673), SITE(195083))}; call(G.HOST_6326, undefined, t288939, uint32_t(1)); })); }));
}
// arm3 184921
Value w22223(const Call& c) { (void)c;   const Value p_118999 = c.fn->held_()[0]; Box* arm3_119004 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R6_119003 = c.fn->held_()[2];  Value a2_119005 = c[0]; Value b_119006 = c[1]; Value l_119007 = c[2]; Value d_119008 = c[3]; Value w_119009 = c[4]; 
if (less(l_119007, Value(0.16), 0)) {
return undefined;
}
Value e_119010 = listed({add(a2_119005, Value((std::cos(num(d_119008)) * num(l_119007)))), add(b_119006, Value((std::sin(num(d_119008)) * num(l_119007))))});
(void)({ const Value t291086 = p_118999; ({ const Value t291087[] = {listed({listed({a2_119005, b_119006}), e_119010}), TX(17414), w_119009}; invoke(t291086, NM(117), SITE(197067), t291087, uint32_t(3)); }); });
double n3_119011 = (less(l_119007, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_119012 = 0.0;
for (; (i_119012 < n3_119011); (i_119012 = (i_119012 + 1.0))) {
(void)({ Arr* t291089 = array(4); spread(t291089, e_119010); t291089->push(Value((num(l_119007) * (0.62 + (0.16 * num(call(R6_119003, undefined, nullptr, uint32_t(0)))))))); t291089->push(({ Value t291091 = ({ Value t291090 = add(d_119008, Value(((i_119012 - ((n3_119011 - 1.0) / 2.0)) * 0.62))); add(t291090, Value(((num(call(R6_119003, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t291091, Value((((M_PI / 2.0) - num(d_119008)) * 0.08))); })); t291089->push(Value((num(w_119009) * 0.62))); const Value t291089r = call(arm3_119004->v, undefined, t291089->a, uint32_t(t291089->n)); keep(t291089); t291089r; });
} }
return undefined;
}
// P15 186502
Value w22421(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_119941 = c[0]; 
return ({ const Value t293522 = self; ({ Arr* t293523 = array(2); t293523->push(Value(2.0)); spread(t293523, v_119941); const Value t293523r = invoke(t293522, NM(1044), SITE(198850), t293523->a, uint32_t(t293523->n)); keep(t293523); t293523r; }); });
}
// reach 186765
Value w22453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120025 = c[0]; Value a2_120026 = c[1]; 
const Value t293719 = listOf(({ const Value t293718 = ({ Value t293717 = G.SLEEVE_6489; element(t293717, get(a2_120026, NM(425), SITE(199021))); }); truthy(t293718) ? t293718 : G.YOU_6490; })); Value cloth4_120027 = element(t293719, 0.0); Value cuff2_120028 = element(t293719, 1.0); Value skin4_120029 = (equal(get(a2_120026, NM(425), SITE(199022)), TX(3880)) ? TX(8177) : TX(4449)); bool oil3_120030 = equal(cloth4_120027, TX(17714));
if (equal(get(a2_120026, NM(761), SITE(199023)), TX(511))) {
(void)({ const Value t293720 = self; ({ const Value t293721[] = {p_120025, Value((num(get(a2_120026, NM(7), SITE(199024))) - 0.03)), Value((num(get(a2_120026, NM(8), SITE(199025))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t293720, NM(510), SITE(199026), t293721, uint32_t(5)); }); });
}
if (equal(get(a2_120026, NM(761), SITE(199027)), TX(2211))) {
(void)({ const Value t293722 = self; ({ const Value t293723[] = {p_120025, Value((num(get(a2_120026, NM(7), SITE(199028))) - 0.03)), Value((num(get(a2_120026, NM(8), SITE(199029))) - 0.06))}; invoke(t293722, NM(1147), SITE(199030), t293723, uint32_t(3)); }); });
}
if (equal(get(a2_120026, NM(761), SITE(199031)), TX(4926))) {
{
(void)({ const Value t293724 = p_120025; ({ const Value t293725[] = {Value((num(get(a2_120026, NM(7), SITE(199032))) - 0.004)), Value((num(get(a2_120026, NM(8), SITE(199033))) - 0.008)), Value(0.0125), TX(4587)}; invoke(t293724, NM(171), SITE(199034), t293725, uint32_t(4)); }); });
(void)({ const Value t293726 = p_120025; ({ const Value t293727[] = {Value((num(get(a2_120026, NM(7), SITE(199035))) - 0.004)), Value((num(get(a2_120026, NM(8), SITE(199036))) - 0.008)), Value(0.0085), Value(0.0), TX(17725), Value(0.0014)}; invoke(t293726, NM(171), SITE(199037), t293727, uint32_t(6)); }); });
}
}
(void)({ const Value t293728 = p_120025; ({ const Value t293729[] = {get(a2_120026, NM(7), SITE(199038)), get(a2_120026, NM(8), SITE(199039)), Value(function(w22454, "", 1, {skin4_120029, Value(oil3_120030), cloth4_120027, cuff2_120028, a2_120026}, 2)), Value(0.3)}; invoke(t293728, NM(664), SITE(199040), t293729, uint32_t(4)); }); });
return undefined;
}
// cup3 187440
Value w22545(const Call& c) { (void)c;     Value p_120436 = c[0]; Value a2_120437 = c[1]; Value y_120438 = c[2]; Value c2_120439 = c[3]; 
return ({ const Value t294715 = p_120436; ({ const Value t294716[] = {a2_120437, y_120438, Value(function(w22546, "", 1, {c2_120439}, 2))}; invoke(t294715, NM(664), SITE(199684), t294716, uint32_t(3)); }); });
}
// function 187722
Value w22579(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_120590 = truthy(c.fn->held_()[0]); const double hit3_120592 = num(c.fn->held_()[1]); const Value on14_120591 = c.fn->held_()[2];  Value p3_120595 = c[0]; 
(void)({ const Value t295164 = p3_120595; ({ const Value t295165[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17902), G.INK21_6520, Value(0.01)}; invoke(t295164, NM(61), SITE(199855), t295165, uint32_t(7)); }); });
(void)({ const Value t295166 = p3_120595; ({ const Value t295167[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17864), Value(0.0)}; invoke(t295166, NM(61), SITE(199856), t295167, uint32_t(6)); }); });
(void)({ const Value t295168 = p3_120595; ({ const Value t295169[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_120590 ? TX(17903) : TX(17895)), Value(0.0)}; invoke(t295168, NM(171), SITE(199857), t295169, uint32_t(5)); }); });
(void)({ const Value t295170 = p3_120595; ({ const Value t295171[] = {Value(0.0), Value((hit3_120592 * (-0.008))), Value(function(w22580, "", 1, {Value(dead2_120590), on14_120591}, 2))}; invoke(t295170, NM(664), SITE(199858), t295171, uint32_t(3)); }); });
return undefined;
}
// function 188343
Value w22687(const Call& c) { (void)c;     Value p2_120852 = c[0]; 
return ({ const Value t295867 = p2_120852; ({ const Value t295868[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17990), Value(0.06)}; invoke(t295867, NM(117), SITE(200143), t295868, uint32_t(3)); }); });
}
// function 188346
Value w22689(const Call& c) { (void)c;     Value p2_120856 = c[0]; 
(void)({ const Value t295894 = p2_120856; ({ const Value t295895[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t295894, NM(239), SITE(200147), t295895, uint32_t(3)); }); });
(void)({ const Value t295896 = p2_120856; ({ const Value t295897[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5932), Value(0.035)}; invoke(t295896, NM(117), SITE(200148), t295897, uint32_t(3)); }); });
for (Walk t295898(listed({Value((-0.3)), Value(0.3)})); t295898.next();) { Value d_120857 = t295898.now();
(void)({ const Value t295899 = p2_120856; ({ const Value t295900[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_120857, Value(0.0)})}), TX(5932), Value(0.03)}; invoke(t295899, NM(117), SITE(200149), t295900, uint32_t(3)); }); });
}
(void)({ const Value t295901 = p2_120856; ({ const Value t295902[] = {Value(0.02), Value(2.02), Value(function(w22690, "", 1, {}, 2)), Value((-0.3))}; invoke(t295901, NM(664), SITE(200150), t295902, uint32_t(4)); }); });
return undefined;
}
// back 188395
Value w22695(const Call& c) { Globals& G = *now_; (void)c;     Value p_120871 = c[0]; Value w_120872 = c[1]; Value h4_120873 = c[2]; 
(void)({ const Value t295944[] = {p_120871, Value((-0.1)), add(w_120872, Value(0.2)), h4_120873, TX(17996), TX(17997), Value(0.11), Value(0.34)}; call(G.block7_6542, undefined, t295944, uint32_t(8)); });
(void)({ const Value t295945 = p_120871; ({ const Value t295946[] = {Value((-0.1)), Value(0.0), add(w_120872, Value(0.2)), Value(0.42), TX(17179), Value(0.0)}; invoke(t295945, NM(61), SITE(200168), t295946, uint32_t(6)); }); });
for (Walk t295947(listed({Value(2.3), Value(4.6), Value(6.9)})); t295947.next();) { Value a2_120874 = t295947.now();
{
(void)({ const Value t295948 = p_120871; ({ const Value t295949[] = {Value((num(a2_120874) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4425)}; invoke(t295948, NM(61), SITE(200169), t295949, uint32_t(5)); }); });
{ double i_120875 = 0.0;
for (; (i_120875 < 3.0); (i_120875 = (i_120875 + 1.0))) {
(void)({ const Value t295951 = p_120871; ({ const Value t295952[] = {add(a2_120874, Value((i_120875 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t295953 = p_120871; ({ const Value t295954[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(17998)}), listed({Value(1.0), TX(1927)})}; invoke(t295953, NM(127), SITE(200170), t295954, uint32_t(6)); }); }), G.INK21_6520}; invoke(t295951, NM(61), SITE(200171), t295952, uint32_t(6)); }); });
} }
{ Box* i_120876 = box(Value(0.0));
for (bool t295955 = false;; t295955 = true) { if (t295955) { i_120876 = box(i_120876->v); (i_120876->v = Value((num(i_120876->v) + 1.0)));
 } if (!less(i_120876->v, Value(4.0), 0)) break;
(void)({ const Value t295956 = p_120871; ({ const Value t295957[] = {({ Value t295958 = add(a2_120874, Value(0.14)); add(t295958, Value((num(i_120876->v) * 0.42))); }), Value(1.36), Value(function(w22696, "", 1, {Value(reinterpret_cast<uint64_t>(i_120876), 0), a2_120874}, 2))}; invoke(t295956, NM(664), SITE(200172), t295957, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t295959 = p_120871; ({ const Value t295960[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(17999), G.INK21_6520}; invoke(t295959, NM(61), SITE(200173), t295960, uint32_t(6)); }); });
(void)({ const Value t295961 = p_120871; ({ const Value t295962[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(18000), G.INK21_6520}; invoke(t295961, NM(61), SITE(200174), t295962, uint32_t(6)); }); });
(void)({ const Value t295963 = p_120871; ({ const Value t295964[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(18000), G.INK21_6520}; invoke(t295963, NM(61), SITE(200175), t295964, uint32_t(6)); }); });
(void)({ const Value t295965 = p_120871; ({ const Value t295966[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_6520, Value(0.02)}; invoke(t295965, NM(117), SITE(200176), t295966, uint32_t(3)); }); });
(void)({ const Value t295967[] = {p_120871, w_120872, TX(18001), Value(0.3)}; call(G.tarmac2_6541, undefined, t295967, uint32_t(4)); });
(void)({ const Value t295968 = p_120871; ({ const Value t295969[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(18002), Value(0.04)}; invoke(t295968, NM(275), SITE(200177), t295969, uint32_t(7)); }); });
return undefined;
}
// room7 189237
Value w22803(const Call& c) { (void)c;     Value p_121270 = c[0]; Value w_121271 = c[1]; Value h4_121272 = c[2]; Value wall6_121273 = c[3]; Value t296821 = c[4]; if (t296821.undef()) t296821 = Value(object()); Value o_121274 = t296821; 
(void)({ const Value t296822 = p_121270; ({ const Value t296823[] = {Value((-0.1)), Value(0.0), add(w_121271, Value(0.2)), add(h4_121272, Value(0.2)), ({ const Value t296824 = p_121270; ({ const Value t296825[] = {Value(0.0), Value(0.0), Value(0.0), h4_121272, listed({Value(0.0), element(wall6_121273, 1.0)}), listed({Value(1.0), element(wall6_121273, 0.0)})}; invoke(t296824, NM(127), SITE(200611), t296825, uint32_t(6)); }); }), Value(0.0)}; invoke(t296822, NM(61), SITE(200612), t296823, uint32_t(6)); }); });
if (truthy(get(o_121274, NM(184), SITE(200613)))) {
{ double a2_121275 = 0.1;
for (; less(Value(a2_121275), w_121271, 0); (void)(a2_121275 = (a2_121275 + 0.3))) {
(void)({ const Value t296827 = p_121270; ({ const Value t296828[] = {Value(a2_121275), Value(0.0), Value(0.13), add(h4_121272, Value(0.2)), get(o_121274, NM(184), SITE(200614)), Value(0.0)}; invoke(t296827, NM(61), SITE(200615), t296828, uint32_t(6)); }); });
} }
}
(void)({ const Value t296829 = p_121270; ({ const Value t296830[] = {Value((-0.1)), Value(0.0), add(w_121271, Value(0.2)), Value(0.12), ({ const Value t296831 = get(o_121274, NM(151), SITE(200616)); truthy(t296831) ? t296831 : TX(18131); })}; invoke(t296829, NM(61), SITE(200617), t296830, uint32_t(5)); }); });
(void)({ const Value t296832 = p_121270; ({ const Value t296833[] = {Value((-0.1)), Value((-2.0)), add(w_121271, Value(0.2)), Value(2.0), ({ const Value t296834 = p_121270; ({ const Value t296835[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t296836 = get(o_121274, NM(175), SITE(200618)); truthy(t296836) ? t296836 : listed({TX(17482), TX(18135)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t296837 = get(o_121274, NM(175), SITE(200619)); truthy(t296837) ? t296837 : listed({TX(17482), TX(18135)}); }), 1.0)})}; invoke(t296834, NM(127), SITE(200620), t296835, uint32_t(6)); }); }), Value(0.0)}; invoke(t296832, NM(61), SITE(200621), t296833, uint32_t(6)); }); });
{ double i_121276 = 0.0;
for (; (i_121276 < 5.0); (i_121276 = (i_121276 + 1.0))) {
(void)({ const Value t296839 = p_121270; ({ const Value t296840[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_121276 * 0.11)))}), listed({add(w_121271, Value(0.1)), Value(((-0.08) - (i_121276 * 0.11)))})}), TX(18136), Value(0.008)}; invoke(t296839, NM(117), SITE(200622), t296840, uint32_t(3)); }); });
} }
return undefined;
}
// over 189327
Value w22820(const Call& c) { (void)c;     Value p_121312 = c[0]; 
(void)({ const Value t296975 = p_121312; ({ const Value t296976[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4785), Value(0.02)}; invoke(t296975, NM(117), SITE(200682), t296976, uint32_t(3)); }); });
(void)({ const Value t296977 = p_121312; ({ const Value t296978[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1840)}; invoke(t296977, NM(124), SITE(200683), t296978, uint32_t(2)); }); });
(void)({ const Value t296979 = p_121312; ({ const Value t296980[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t296979, NM(524), SITE(200684), t296980, uint32_t(5)); }); });
return undefined;
}
// live 189409
Value w22833(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121346 = c.fn->held_()[0];  Value p_121350 = c[0]; Value t_121351 = c[1]; Value q2_121352 = c[2]; 
if (truthy(({ const Value t297065 = q2_121352; ({ const Value t297066[] = {TX(2649)}; invoke(t297065, NM(84), SITE(200749), t297066, uint32_t(1)); }); }))) {
(void)({ const Value t297067 = q2_121352; ({ const Value t297068[] = {p_121350, t_121351, TX(2649), Value(1.2), made(SHAPE(635), {TX(499)})}; invoke(t297067, NM(2190), SITE(200750), t297068, uint32_t(5)); }); });
}
(void)({ const Value t297069 = q2_121352; ({ const Value t297070[] = {p_121350, t_121351, TX(2651), Value(3.55), made(SHAPE(1194), {TX(4997), Value(1.0)})}; invoke(t297069, NM(2190), SITE(200751), t297070, uint32_t(5)); }); });
if (truthy(get(o_121346, NM(1137), SITE(200752)))) {
{
(void)({ const Value t297071 = o_121346; ({ const Value t297072[] = {p_121350, t_121351, q2_121352}; invoke(t297071, NM(1137), SITE(200753), t297072, uint32_t(3)); }); });
}
}
(void)({ const Value t297073[] = {p_121350, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6591, undefined, t297073, uint32_t(5)); });
(void)({ const Value t297074[] = {p_121350, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6591, undefined, t297074, uint32_t(5)); });
if (truthy(get(o_121346, NM(1015), SITE(200754)))) {
(void)({ const Value t297075 = o_121346; ({ const Value t297076[] = {p_121350, t_121351, q2_121352}; invoke(t297075, NM(1015), SITE(200755), t297076, uint32_t(3)); }); });
}
return undefined;
}
// FLAT3 189470
Value w22840(const Call& c) { (void)c;     Value w_121369 = c[0]; Value low9_121370 = c[1]; Value back6_121371 = c[2]; Value t297142 = c[3]; if (t297142.undef()) t297142 = Value(object()); Value o_121372 = t297142; 
return made(SHAPE(3128), {w_121369, low9_121370, Value(1.0), ({ const Value t297143 = get(o_121372, NM(1243), SITE(200784)); truthy(t297143) ? t297143 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_121372, NM(197), SITE(200785)), get(o_121372, NM(2345), SITE(200786)), back6_121371, ({ const Value t297144 = get(o_121372, NM(1015), SITE(200787)); truthy(t297144) ? t297144 : Value(function(w22841, "", 0, {}, 2)); }), get(o_121372, NM(159), SITE(200788))});
}
// page 189488
Value w22847(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297162[] = {Value(0.62), Value(0.04), Value(function(w22848, "", 3, {}, 2)), made(SHAPE(3130), {Value(function(w22852, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(1139), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT3_6618, undefined, t297162, uint32_t(4)); });
}
// function 189511
Value w22851(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121393 = c[0]; 
(void)({ const Value t297200 = p2_121393; ({ const Value t297201[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(18153), G.INK22_6575, Value(0.003), Value(0.001)}; invoke(t297200, NM(61), SITE(200813), t297201, uint32_t(8)); }); });
(void)({ const Value t297202 = p2_121393; ({ const Value t297203[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4785), Value(0.0)}; invoke(t297202, NM(61), SITE(200814), t297203, uint32_t(6)); }); });
return undefined;
}
// back 189819
Value w22907(const Call& c) { Globals& G = *now_; (void)c;     Value p_121509 = c[0]; Value w_121510 = c[1]; Value h4_121511 = c[2]; 
(void)({ const Value t297649 = p_121509; ({ const Value t297650[] = {Value((-0.1)), Value(0.0), add(w_121510, Value(0.2)), add(h4_121511, Value(0.2)), TX(18296), Value(0.0)}; invoke(t297649, NM(61), SITE(200996), t297650, uint32_t(6)); }); });
(void)({ const Value t297651 = p_121509; ({ const Value t297652[] = {Value((-0.1)), Value(2.62), add(w_121510, Value(0.2)), Value(4.0), TX(18297), Value(0.0)}; invoke(t297651, NM(61), SITE(200997), t297652, uint32_t(6)); }); });
(void)({ const Value t297653 = p_121509; ({ const Value t297654[] = {Value((-0.1)), Value(2.6), add(w_121510, Value(0.2)), Value(0.14), TX(18298)}; invoke(t297653, NM(61), SITE(200998), t297654, uint32_t(5)); }); });
(void)({ const Value t297655 = p_121509; ({ const Value t297656[] = {Value((-0.1)), Value(0.0), add(w_121510, Value(0.2)), Value(0.9), TX(18299), Value(0.0)}; invoke(t297655, NM(61), SITE(200999), t297656, uint32_t(6)); }); });
(void)({ const Value t297657 = p_121509; ({ const Value t297658[] = {Value((-0.1)), Value(0.84), add(w_121510, Value(0.2)), Value(0.1), TX(4541), Value(0.0)}; invoke(t297657, NM(61), SITE(201000), t297658, uint32_t(6)); }); });
(void)({ const Value t297659 = p_121509; ({ const Value t297660[] = {TX(18300), Value(2.8), Value(1.32), Value(0.8), TX(4541)}; invoke(t297659, NM(174), SITE(201001), t297660, uint32_t(5)); }); });
for (Walk t297661(listed({Value(0.4), Value(5.55)})); t297661.next();) { Value a2_121512 = t297661.now();
(void)({ const Value t297662 = p_121509; ({ const Value t297663[] = {Value((less(a2_121512, Value(1.0), 0) ? 10.0 : 9.0)), a2_121512, Value(0.1), Value(0.86), made(SHAPE(984), {Value((less(a2_121512, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t297662, NM(1137), SITE(201002), t297663, uint32_t(5)); }); });
}
(void)({ const Value t297664 = p_121509; ({ const Value t297665[] = {Value((-0.1)), Value((-2.0)), add(w_121510, Value(0.2)), Value(2.08), ({ const Value t297666 = p_121509; ({ const Value t297667[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18301)}), listed({Value(1.0), TX(18302)})}; invoke(t297666, NM(127), SITE(201003), t297667, uint32_t(6)); }); }), Value(0.0)}; invoke(t297664, NM(61), SITE(201004), t297665, uint32_t(6)); }); });
{ double a2_121513 = 0.1;
for (; less(Value(a2_121513), w_121510, 0); (void)(a2_121513 = (a2_121513 + 2.4))) {
(void)({ const Value t297669 = p_121509; ({ const Value t297670[] = {listed({listed({Value(a2_121513), Value(0.08)}), listed({Value((a2_121513 - 0.3)), Value((-0.12))})}), TX(18303), Value(0.04)}; invoke(t297669, NM(117), SITE(201005), t297670, uint32_t(3)); }); });
} }
for (Walk t297671(listed({Value(2.15), Value(5.0)})); t297671.next();) { Value a2_121514 = t297671.now();
{
(void)({ const Value t297672 = p_121509; ({ const Value t297673[] = {a2_121514, Value(0.0), Value(0.5), Value(2.7), ({ const Value t297674 = p_121509; ({ const Value t297675[] = {a2_121514, Value(0.0), add(a2_121514, Value(0.5)), Value(0.0), listed({Value(0.0), TX(18304)}), listed({Value(0.5), TX(18305)}), listed({Value(1.0), TX(18306)})}; invoke(t297674, NM(127), SITE(201006), t297675, uint32_t(7)); }); }), G.INK22_6575}; invoke(t297672, NM(61), SITE(201007), t297673, uint32_t(6)); }); });
{ double i_121515 = 0.0;
for (; (i_121515 < 4.0); (i_121515 = (i_121515 + 1.0))) {
(void)({ const Value t297677 = p_121509; ({ const Value t297678[] = {listed({listed({a2_121514, Value((0.1 + (i_121515 * 0.3)))}), listed({add(a2_121514, Value(0.5)), Value((0.25 + (i_121515 * 0.3)))}), listed({add(a2_121514, Value(0.5)), Value((0.4 + (i_121515 * 0.3)))}), listed({a2_121514, Value((0.25 + (i_121515 * 0.3)))})}), (truthy(Jmod(i_121515, 2.0)) ? TX(4785) : TX(4541)), Value(0.0)}; invoke(t297677, NM(124), SITE(201008), t297678, uint32_t(3)); }); });
} }
}
}
for (Walk t297679(listed({Value(0.8), Value(3.6), Value(6.4)})); t297679.next();) { Value a2_121516 = t297679.now();
{
(void)({ const Value t297680 = p_121509; ({ const Value t297681[] = {a2_121516, Value(2.5), Value(1.2), Value(0.1), TX(18307)}; invoke(t297680, NM(61), SITE(201009), t297681, uint32_t(5)); }); });
(void)({ const Value t297682 = p_121509; ({ const Value t297683[] = {add(a2_121516, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(18308), Value(0.0)}; invoke(t297682, NM(61), SITE(201010), t297683, uint32_t(6)); }); });
}
}
(void)({ const Value t297684 = p_121509; ({ const Value t297685[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(18124), Value(0.0)}; invoke(t297684, NM(124), SITE(201011), t297685, uint32_t(3)); }); });
return undefined;
}
// live 190149
Value w22963(const Call& c) { Globals& G = *now_; (void)c;   const Value e_121642 = c.fn->held_()[0];  Value p_121647 = c[0]; Value t_121648 = c[1]; Value q3_121649 = c[2]; 
Value run9_121650 = ({ const Value t298079 = q3_121649; ({ const Value t298080[] = {TX(2743)}; invoke(t298079, NM(2517), SITE(201176), t298080, uint32_t(1)); }); });
if (less(run9_121650, Value(0.0), 3)) {
{
double x_121651 = (truthy(get(q3_121649, NM(780), SITE(201177))) ? 4.9 : ((11.0 * num(({ const Value t298081[] = {Value((num(run9_121650) / 2.6))}; call(G.clamp62_6576, undefined, t298081, uint32_t(1)); }))) - 2.0));
(void)({ const Value t298082[] = {p_121647, made(SHAPE(1199), {Value(6.0), Value(2.0)}), Value(x_121651), Value(1.0), made(SHAPE(3171), {Value((x_121651 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_6534, undefined, t298082, uint32_t(6)); });
(void)({ const Value t298083 = p_121647; ({ const Value t298084[] = {Value((x_121651 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t298083, NM(524), SITE(201178), t298084, uint32_t(6)); }); });
}
}
if (equal(e_121642, TX(3237))) {
{
(void)({ const Value t298085 = q3_121649; ({ const Value t298086[] = {p_121647, t_121648, TX(2651), Value(5.0), made(SHAPE(1194), {TX(1179), Value(1.0)})}; invoke(t298085, NM(2190), SITE(201179), t298086, uint32_t(5)); }); });
(void)({ const Value t298087 = q3_121649; ({ const Value t298088[] = {p_121647, t_121648, TX(2650), Value(5.75), made(SHAPE(1912), {Value((-1.0)), TX(1121), TX(1074)})}; invoke(t298087, NM(2190), SITE(201180), t298088, uint32_t(5)); }); });
(void)({ const Value t298089 = q3_121649; ({ const Value t298090[] = {p_121647, t_121648, TX(14929), Value(6.45), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t298089, NM(2190), SITE(201181), t298090, uint32_t(5)); }); });
(void)({ const Value t298091 = q3_121649; ({ const Value t298092[] = {p_121647, t_121648, TX(15607), Value(1.3), made(SHAPE(635), {TX(1209)})}; invoke(t298091, NM(2190), SITE(201182), t298092, uint32_t(5)); }); });
}
} else {
if (equal(e_121642, TX(2593))) {
{
(void)({ const Value t298093 = p_121647; ({ const Value t298094[] = {Value(5.2), Value(0.0), Value(function(w22964, "", 1, {}, 2))}; invoke(t298093, NM(664), SITE(201183), t298094, uint32_t(3)); }); });
(void)({ const Value t298095 = q3_121649; ({ const Value t298096[] = {p_121647, t_121648, TX(2651), Value(4.98), made(SHAPE(3172), {Value(1.0), TX(1463), TX(1074), Value(1.0), Value((-1.0))})}; invoke(t298095, NM(2190), SITE(201184), t298096, uint32_t(5)); }); });
(void)({ const Value t298097 = q3_121649; ({ const Value t298098[] = {p_121647, t_121648, TX(3051), Value(5.4), made(SHAPE(3173), {Value(1.0), TX(1320), Value(1.0)})}; invoke(t298097, NM(2190), SITE(201185), t298098, uint32_t(5)); }); });
(void)({ const Value t298099 = q3_121649; ({ const Value t298100[] = {p_121647, t_121648, TX(2650), Value(6.45), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t298099, NM(2190), SITE(201186), t298100, uint32_t(5)); }); });
(void)({ const Value t298101 = q3_121649; ({ const Value t298102[] = {p_121647, t_121648, TX(14929), Value(7.1), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t298101, NM(2190), SITE(201187), t298102, uint32_t(5)); }); });
}
} else {
{
if (equal(e_121642, TX(3238))) {
(void)({ const Value t298103 = q3_121649; ({ const Value t298104[] = {p_121647, t_121648, TX(2651), Value(4.4), made(SHAPE(1194), {TX(1396), Value(1.0)})}; invoke(t298103, NM(2190), SITE(201188), t298104, uint32_t(5)); }); });
}
(void)({ const Value t298105[] = {p_121647, G.BERTS_6615, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14929), ({ Obj* t298106 = object(2); t298106->put(NM(174), t_121648); copyInto(t298106, (truthy(({ const Value t298107 = q3_121649; ({ const Value t298108[] = {TX(14929), t_121648}; invoke(t298107, NM(2503), SITE(201189), t298108, uint32_t(2)); }); })) ? made(SHAPE(635), {TX(1464)}) : Value(0.0))); Value{t298106}; })}), listed({Value(0.8), TX(2650), ({ Obj* t298109 = object(2); t298109->put(NM(174), t_121648); copyInto(t298109, (truthy(({ const Value t298110 = q3_121649; ({ const Value t298111[] = {TX(2650), t_121648}; invoke(t298110, NM(2503), SITE(201190), t298111, uint32_t(2)); }); })) ? made(SHAPE(635), {TX(1464)}) : Value(0.0))); Value{t298109}; })})}), made(SHAPE(636), {Value(1.0)})}; call(G.inside12_6603, undefined, t298105, uint32_t(6)); });
}
}
}
(void)({ const Value t298112 = q3_121649; ({ const Value t298113[] = {p_121647, t_121648, TX(2649), Value(2.95), made(SHAPE(635), {TX(1209)})}; invoke(t298112, NM(2190), SITE(201191), t298113, uint32_t(5)); }); });
(void)({ const Value t298114 = q3_121649; ({ const Value t298115[] = {p_121647, t_121648, TX(3234), Value(3.75), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t298114, NM(2190), SITE(201192), t298115, uint32_t(5)); }); });
(void)({ const Value t298116 = q3_121649; ({ const Value t298117[] = {p_121647, t_121648, TX(14952), Value(0.55), made(SHAPE(635), {TX(1396)})}; invoke(t298116, NM(2190), SITE(201193), t298117, uint32_t(5)); }); });
return undefined;
}
// bertnear 190754
Value w23076(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122012 = c[0]; 
return ({ const Value t298979[] = {Value(2.05), Value(0.0), Value(function(w23077, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4708), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(18319), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w23078, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298979, uint32_t(4)); });
}
// function 190882
Value w23107(const Call& c) { Globals& G = *now_; (void)c;   Box* i_122106 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_122107 = c[0]; 
(void)({ const Value t299194 = p2_122107; ({ const Value t299195[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t299196 = listed({TX(18196), TX(18388), TX(17422), TX(18541)}); element(t299196, i_122106->v); }), G.INK22_6575, Value(0.002), Value(0.0018)}; invoke(t299194, NM(61), SITE(201701), t299195, uint32_t(8)); }); });
if (!truthy(i_122106->v)) {
{
(void)({ const Value t299197 = p2_122107; ({ const Value t299198[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(18542), G.INK22_6575, Value(0.0018)}; invoke(t299197, NM(124), SITE(201702), t299198, uint32_t(4)); }); });
(void)({ const Value t299199 = p2_122107; ({ const Value t299200[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(18543), G.INK22_6575, Value(0.0), Value(0.0014)}; invoke(t299199, NM(61), SITE(201703), t299200, uint32_t(8)); }); });
(void)({ const Value t299201 = p2_122107; ({ const Value t299202[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(18196), Value(0.0)}; invoke(t299201, NM(124), SITE(201704), t299202, uint32_t(3)); }); });
(void)({ const Value t299203 = p2_122107; ({ const Value t299204[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(18544), Value(0.0018)}; invoke(t299203, NM(117), SITE(201705), t299204, uint32_t(3)); }); });
(void)({ const Value t299205[] = {p2_122107, TX(18545), Value((-0.07)), Value((-0.05)), Value(0.045), TX(18194)}; call(G.hand5_6619, undefined, t299205, uint32_t(6)); });
}
}
return undefined;
}
// over 191143
Value w23157(const Call& c) { (void)c;     Value p_122262 = c[0]; 
return ({ const Value t299572 = p_122262; ({ const Value t299573[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t299572, NM(524), SITE(201876), t299573, uint32_t(5)); }); });
}
// ricknear 191193
Value w23173(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122304 = c[0]; 
return ({ const Value t299654[] = {Value(1.7), Value(0.0), Value(function(w23174, "", 4, {}, 2)), made(SHAPE(3176), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(18168), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w23175, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299654, uint32_t(4)); });
}
// put 191225
Value w23178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_122320 = c[0]; 
if (({ Value t299691 = ({ Value t299689; t299689 = ({ const Value t299690 = get(self, NM(550), SITE(201935)); if (t299690.none()) goto L299688; get(t299690, NM(221), SITE(201936)); }); L299688: t299689; }); equal(t299691, get(d_122320, NM(221), SITE(201937))); })) {
return undefined;
}
(void)({ const Value t299692 = d_122320; set(self, NM(550), t299692, SITE(201938)); t299692; });
(void)({ const Value t299693 = get(d_122320, NM(7), SITE(201939)); set(self, NM(267), t299693, SITE(201940)); t299693; });
(void)({ const Value t299694 = get(d_122320, NM(1062), SITE(201941)); set(self, NM(1062), t299694, SITE(201942)); t299694; });
(void)({ const Value t299695 = get(d_122320, NM(234), SITE(201943)); set(self, NM(234), t299695, SITE(201944)); t299695; });
(void)({ const Value t299696 = null; set(self, NM(1128), t299696, SITE(201945)); t299696; });
(void)({ const double t299697 = 0.0; set(self, NM(4448), Value(t299697), SITE(201946)); t299697; });
(void)({ const Value t299698 = get(self, NM(476), SITE(201947)); ({ const Value t299699[] = {TX(64), ({ const Value t299700 = get(d_122320, NM(39), SITE(201948)); truthy(t299700) ? t299700 : TX(2); })}; invoke(t299698, NM(106), SITE(201949), t299699, uint32_t(2)); }); });
(void)({ const Value t299701 = self; ({ const Value t299702[] = {get(d_122320, NM(1961), SITE(201950))}; invoke(t299701, NM(1961), SITE(201951), t299702, uint32_t(1)); }); });
return undefined;
}
// function 192455
Value w23407(const Call& c) { (void)c;     Value c2_123028 = c[0]; 
return glue({TX(14136), ({ const Value t301550 = c2_123028; ({ const Value t301551[] = {Value(0.0)}; invoke(t301550, NM(513), SITE(203332), t301551, uint32_t(1)); }); }), TX(243)});
}
// quiet 192620
Value w23433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t301732; t301732 = ({ const Value t301733 = get(get(self, NM(3851), SITE(203506)), NM(2385), SITE(203507)); if (t301733.none()) goto L301731; invoke(t301733, NM(1150), SITE(203508), nullptr, uint32_t(0)); }); L301731: t301732; });
if (truthy(get(self, NM(220), SITE(203509)))) {
{
(void)({ const Value t301734 = null; set(self, NM(220), t301734, SITE(203510)); t301734; });
(void)({ Value t301736; t301736 = ({ const Value t301737 = get(self, NM(3851), SITE(203511)); const Value t301738 = get(t301737, NM(2183), SITE(203512)); if (t301738.none()) goto L301735; ({ const Value t301739[] = {null}; call(t301738, t301737, t301739, uint32_t(1)); }); }); L301735: t301736; });
}
}
return undefined;
}
// function 192944
Value w23468(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123126 = c[0]; 
double i_123127 = num(get(get(c2_123126, NM(105), SITE(204062)), NM(495), SITE(204063))); Value d_123128 = get(c2_123126, NM(105), SITE(204064));
(void)f5407(c2_123126, Value(i_123127), made(SHAPE(3252), {get(G.C_30, NM(39), SITE(204065)), (truthy(get(d_123128, NM(336), SITE(204073))) ? ({ Value t302184 = get(get(get(self, NM(695), SITE(204066)), NM(219), SITE(204067)), NM(984), SITE(204068)); element(t302184, num(get(d_123128, NM(336), SITE(204069)))); }) : (truthy(get(d_123128, NM(1625), SITE(204072))) ? ({ const Value t302185[] = {Value(i_123127), Value(num(get(d_123128, NM(1625), SITE(204070)))), null}; call(G.other_387, undefined, t302185, uint32_t(3)); }) : ({ const Value t302186[] = {Value(i_123127), ({ const Value t302187[] = {({ const Value t302188 = get(d_123128, NM(1223), SITE(204071)); truthy(t302188) ? t302188 : TX(10); })}; call(G.coatIn_6716, undefined, t302187, uint32_t(1)); })}; call(G.paintOf_378, undefined, t302186, uint32_t(2)); })))}));
return undefined;
}
// burnHow 193547
Value w23659(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t303493 = get(get(G.S43_6763, NM(1137), SITE(205373)), NM(411), SITE(205374)); truthy(t303493) ? t303493 : Value(!truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S43_6763, NM(495), SITE(205372)), Value(22.0)) ? TX(19159) : (truthy(({ const Value t303490 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t303491[] = {({ const Value t303492[] = {get(G.S43_6763, NM(495), SITE(205370))}; call(G.bodyOf_127, undefined, t303492, uint32_t(1)); })}; invoke(t303490, NM(443), SITE(205371), t303491, uint32_t(1)); }); })) ? TX(19160) : TX(19161))));
}
// keepTank 193596
Value w23666(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t303518 = get(G.tanks_6785, NM(81), SITE(205406)); !equal(t303518, ({ 0.0; undefined; })); })) {
{
(void)eraseName(G.tanks_6785, NM(81));
(void)({ const Value t303519 = G.store4_5146; ({ const Value t303520[] = {TX(19164), G.tanks_6785}; invoke(t303519, NM(76), SITE(205407), t303520, uint32_t(2)); }); });
}
}
return undefined;
}
// walks 194769
Value w23788(const Call& c) { Globals& G = *now_; (void)c;     Value v_123688 = c[0]; 
if (truthy(({ const Value t304429 = ({ const Value t304428 = v_123688; !truthy(t304428) ? t304428 : Value(G.handSelf_6865); }); !truthy(t304429) ? t304429 : G.handOn_6862; }))) {
{
(void)(G.handSelf_6865 = false);
(void)({ const Value t304430[] = {Value(false)}; call(G.hand6_6866, undefined, t304430, uint32_t(1)); });
}
}
if (!equal(G.back5_6925, v_123688)) {
(void)({ const Value t304431 = G.host4_6744; ({ const Value t304432[] = {TX(3009), made(SHAPE(1209), {Value(130.0), Value(num((G.back5_6925 = v_123688)))})}; invoke(t304431, NM(2528), SITE(206254), t304432, uint32_t(2)); }); });
}
return undefined;
}
// function 195146
Value w23848(const Call& c) { Globals& G = *now_; (void)c;     Value e_123745 = c[0]; 
if (!equal(get(G.S43_6763, NM(603), SITE(206564)), TX(3062))) {
(void)f23845(e_123745);
}
return undefined;
}
// function 195251
Value w23856(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(G.hello_6984) || (((equal(get(G.S43_6763, NM(1221), SITE(206579)), TX(3062)) && equal(get(G.S43_6763, NM(603), SITE(206580)), TX(3062))) && !truthy(G.sheet9_6987)) && !truthy(({ const Value t304751 = get(G.body2_6737, NM(18), SITE(206581)); ({ const Value t304752[] = {TX(501)}; invoke(t304751, NM(2082), SITE(206582), t304752, uint32_t(1)); }); })))));
}
// level 196193
Value w24079(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6763, NM(702), SITE(207643));
}
// scroll 196771
Value w24218(const Call& c) { Globals& G = *now_; (void)c;     Value px3_124177 = c[0]; 
Value p_124178 = ({ const Value t306673[] = {({ const Value t306674 = call(G.here2_7136, undefined, nullptr, uint32_t(0)); truthy(t306674) ? t306674 : call(G.first3_7137, undefined, nullptr, uint32_t(0)); })}; call(G.rollOf_7128, undefined, t306673, uint32_t(1)); });
(void)({ Value t306676; t306676 = ({ const Value t306677 = p_124178; if (t306677.none()) goto L306675; ({ const Value t306678[] = {Value(0.0), px3_124177}; invoke(t306677, NM(4474), SITE(208111), t306678, uint32_t(2)); }); }); L306675: t306676; });
return undefined;
}
// evening 197882
Value w24282(const Call& c) { Globals& G = *now_; (void)c;      
return G.evening2_6998;
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)w16, "leafwork.js:27 function"},
{(const void*)f21, "leafwork.js:28 keep4"},
{(const void*)f69, "loads.js:42 box11"},
{(const void*)w112, "traffic.js:152 function"},
{(const void*)f130, "traffic.js:382 cabface"},
{(const void*)f185, "bones.js:11 pose"},
{(const void*)f234, "carpipes.js:42 tube3"},
{(const void*)f237, "carart.js:1320 spline"}, {(const void*)w237, "carart.js:1320 spline"},
{(const void*)f246, "carart.js:1354 cut3"},
{(const void*)f313, "carart.js:1521 rim4"},
{(const void*)w367, "room.js:84 function"},
{(const void*)w451, "mould.js:25 function"},
{(const void*)w484, "germanykit.js:11 box"},
{(const void*)w534, "waterface.js:43 function"},
{(const void*)f584, "alpsview.js:14 r4"},
{(const void*)f770, "road.js:48 nameOf3"},
{(const void*)w828, "road.js:240 orbit"},
{(const void*)w1007, "figure.js:211 skis"},
{(const void*)w1115, "wildkin.js:16 on"},
{(const void*)w1295, "restplace.js:48 function"},
{(const void*)w1513, "stationlocal.js:163 function"},
{(const void*)g1514, "stationlocal.js:164 function"}, {(const void*)w1514, "stationlocal.js:164 function"},
{(const void*)g1563, "stationwild.js:30 function"}, {(const void*)w1563, "stationwild.js:30 function"},
{(const void*)w1613, "stationwild.js:54 function"},
{(const void*)g1636, "stationwild.js:58 function"}, {(const void*)w1636, "stationwild.js:58 function"},
{(const void*)w1668, "stationwild.js:65 function"},
{(const void*)g1709, "stationrest.js:59 function"}, {(const void*)w1709, "stationrest.js:59 function"},
{(const void*)g1806, "stationplays.js:30 idle"}, {(const void*)w1806, "stationplays.js:30 idle"},
{(const void*)g1807, "stationplays.js:31 chat"}, {(const void*)w1807, "stationplays.js:31 chat"},
{(const void*)g1836, "stationmoon.js:18 function"}, {(const void*)w1836, "stationmoon.js:18 function"},
{(const void*)f1897, "stationway.js:28 T6"},
{(const void*)f1963, "cloudpaint.js:80 range"},
{(const void*)f1976, "skylight.js:46 pool"},
{(const void*)f2007, "clouds.js:318 top3"},
{(const void*)f2016, "weather.js:249 hourAt"},
{(const void*)w2069, "roadcut.js:18 function"},
{(const void*)f2083, "roadcut.js:35 at19"},
{(const void*)f2161, "roadpaint.js:68 rim0"}, {(const void*)w2161, "roadpaint.js:68 rim0"},
{(const void*)f2245, "light.js:167 w"},
{(const void*)w2294, "roadview.js:384 function"},
{(const void*)w2558, "roadview.js:889 lamp"},
{(const void*)w2579, "roadview.js:204 function"},
{(const void*)w2694, "roadview.js:914 function"},
{(const void*)w2716, "roadview.js:953 function"},
{(const void*)w2729, "alpsvillage.js:35 function"},
{(const void*)f2750, "alpsland.js:81 h4"},
{(const void*)w2991, "africalittles.js:104 function"},
{(const void*)w3127, "asiaview.js:190 function"},
{(const void*)w3150, "asiaview.js:445 function"},
{(const void*)f3252, "africaplaces.js:115 fronts9"}, {(const void*)w3252, "africaplaces.js:115 fronts9"},
{(const void*)w3292, "floridaview.js:304 function"},
{(const void*)w3317, "floridaview.js:346 function"},
{(const void*)f3425, "mooncity.js:39 columns"},
{(const void*)w3472, "mooncity.js:108 function"},
{(const void*)w3473, "mooncity.js:108 function"},
{(const void*)f3520, "mooncity.js:143 hauliers"},
{(const void*)f3593, "mooncity.js:232 nearGlass"},
{(const void*)f3669, "moonlockview.js:110 lockAir"},
{(const void*)w3798, "japantokyo.js:51 function"},
{(const void*)f3994, "japanplaces.js:91 steephouse"},
{(const void*)f4076, "bridges.js:12 Q6"},
{(const void*)f4104, "bridges.js:54 away3"},
{(const void*)w4245, "stand.js:13 function"},
{(const void*)f4301, "terraces.js:6 W9"},
{(const void*)w4356, "gallery.js:17 function"},
{(const void*)f4390, "borewall.js:8 pool4"},
{(const void*)f4429, "fans.js:32 blob3"},
{(const void*)w4468, "sites.js:321 function"},
{(const void*)w4717, "form3.js:203 function"},
{(const void*)w4757, "houses.js:43 at"},
{(const void*)f4930, "lines.js:23 spot7"},
{(const void*)f4997, "scene.js:30 trim"},
{(const void*)w5084, "solid.js:37 function"},
{(const void*)w5322, "rear.js:31 function"},
{(const void*)w5513, "board.js:131 function"},
{(const void*)f5534, "heat.js:27 coats2"},
{(const void*)w5628, "builder.js:46 function"},
{(const void*)f5721, "careerroad.js:25 day17"}, {(const void*)w5721, "careerroad.js:25 day17"},
{(const void*)w5723, "careerroad.js:26 function"},
{(const void*)w5779, "career.js:278 theirRun"},
{(const void*)f5866, "career.js:693 eventsNow"},
{(const void*)f5918, "career.js:807 memory"},
{(const void*)f6011, "shopcal.js:10 P15"},
{(const void*)w6025, "shopyard.js:29 wreck"},
{(const void*)w6040, "shoprudy.js:31 function"},
{(const void*)w6068, "shoprudy.js:40 function"},
{(const void*)f6105, "shopmarta.js:26 onStand"},
{(const void*)w6245, "shopdrive.js:40 function"},
{(const void*)w6306, "shophome.js:64 function"},
{(const void*)w6368, "shopshed.js:130 function"},
{(const void*)w6541, "shoppaint.js:52 function"},
{(const void*)w6589, "shopacts.js:67 function"},
{(const void*)w6620, "shopacts.js:121 at"},
{(const void*)f6837, "main.js:180 card4"},
{(const void*)w6897, "main.js:661 function"},
{(const void*)w7006, "draw.js:132 function"},
{(const void*)w7079, "draw.js:257 seen"},
{(const void*)f7090, "draw.js:267 pour"},
{(const void*)w7122, "draw.js:335 constructor"},
{(const void*)w7475, "dials.js:245 live"},
{(const void*)w7690, "clocks.js:47 function"},
{(const void*)w7710, "clocks.js:153 on"},
{(const void*)w7722, "clocks.js:213 function"},
{(const void*)w7972, "paint.js:93 function"},
{(const void*)w7987, "loads.js:12 again2"},
{(const void*)w8064, "threewheel.js:65 function"},
{(const void*)w8142, "traffic.js:168 vanface"},
{(const void*)w8254, "traffic.js:366 first"},
{(const void*)w8292, "traffic.js:436 nose"},
{(const void*)w8338, "traffic.js:511 back"},
{(const void*)w8340, "traffic.js:512 nose"},
{(const void*)w8365, "traffic.js:563 rear"},
{(const void*)w8408, "traffic.js:639 first"},
{(const void*)w8432, "traffic.js:663 face"},
{(const void*)w8435, "traffic.js:666 first"},
{(const void*)w8450, "eight.js:4 pts"},
{(const void*)w8621, "carpipes.js:18 split2"},
{(const void*)w8649, "carart.js:1469 function"},
{(const void*)w8788, "young.js:650 draw"},
{(const void*)w8870, "street.js:197 bonnet"},
{(const void*)w8884, "street.js:316 draw"},
{(const void*)w8936, "icons.js:56 rear"},
{(const void*)w9040, "cars3.js:338 rear"},
{(const void*)w9109, "groupc.js:13 function"},
{(const void*)w9233, "room.js:34 function"},
{(const void*)w9339, "cars2.js:33 door"},
{(const void*)w9419, "form.js:38 lineTo"},
{(const void*)w9504, "townside.js:88 function"},
{(const void*)w9506, "townside.js:90 function"},
{(const void*)w9553, "germanykit.js:69 mirror3"},
{(const void*)w9745, "pumproofs.js:29 h"},
{(const void*)w9748, "pumproofs.js:35 inIndia"},
{(const void*)f9889, "alpsview.js:85 soil"},
{(const void*)w9907, "alpsview.js:131 chamois"},
{(const void*)w9939, "alpsview.js:161 climbers"},
{(const void*)w9949, "alpsview.js:171 anglers"},
{(const void*)w9957, "germanysights.js:6 function"},
{(const void*)w10026, "germanysights.js:149 function"},
{(const void*)w10118, "germanyland.js:170 function"},
{(const void*)w10185, "germanylittles.js:65 cranes"},
{(const void*)w10190, "germanylittles.js:71 disc"},
{(const void*)w10228, "europe.js:23 function"},
{(const void*)w10242, "europe.js:99 function"},
{(const void*)w10385, "roadkit.js:36 postKind"},
{(const void*)w10387, "roadkit.js:84 figureAt"},
{(const void*)w10410, "roadfast.js:50 function"},
{(const void*)w10494, "roadsolid.js:57 function"},
{(const void*)w10530, "roadroom.js:67 claim"},
{(const void*)w10641, "roadcount.js:30 within2"},
{(const void*)w10714, "traffic.js:179 function"},
{(const void*)w10733, "townlight.js:17 function"},
{(const void*)w10781, "roadage.js:81 function"},
{(const void*)w10829, "roadage.js:148 bite"},
{(const void*)w10870, "figure.js:17 call"},
{(const void*)w10873, "figure.js:20 point"},
{(const void*)w10949, "figure.js:97 kiss"},
{(const void*)w10965, "figure.js:113 itch"},
{(const void*)w10976, "figure.js:124 board"},
{(const void*)w11025, "wildkin.js:89 at6"},
{(const void*)w11029, "wildkin.js:92 function"},
{(const void*)w11102, "roadside.js:101 verge_"},
{(const void*)f11197, "stationkinds.js:57 part3"},
{(const void*)w11271, "roadstop.js:140 function"},
{(const void*)g11326, "stationlocal.js:30 function"}, {(const void*)w11326, "stationlocal.js:30 function"},
{(const void*)w11330, "stationlocal.js:36 function"},
{(const void*)w11403, "stationplays.js:98 function"},
{(const void*)g11474, "stationlife.js:28 go"}, {(const void*)w11474, "stationlife.js:28 go"},
{(const void*)w11577, "stationlife.js:176 pick"},
{(const void*)w11601, "stationlife.js:201 block"},
{(const void*)w11647, "stationlife.js:252 stone"},
{(const void*)w11687, "stationlife.js:264 pram"},
{(const void*)w11792, "shopthings.js:1 brick"},
{(const void*)w11937, "clouds.js:170 formed"},
{(const void*)w11983, "weather.js:145 blows"},
{(const void*)w12056, "wild.js:91 function"},
{(const void*)w12082, "wild.js:141 ducks"},
{(const void*)w12123, "weatherview.js:89 function"},
{(const void*)f12146, "weatherview.js:152 wide4"},
{(const void*)w12229, "shopthings.js:114 function"},
{(const void*)w12305, "shopwrecks.js:101 function"},
{(const void*)w12484, "roadview.js:137 firBig"},
{(const void*)w12583, "alpssights.js:97 bighotel"},
{(const void*)w12596, "alpsvillage.js:6 r"},
{(const void*)w12628, "alpsvillage.js:65 overlift"},
{(const void*)w12629, "alpsvillage.js:67 coaster"},
{(const void*)w12672, "alpsland.js:30 function"},
{(const void*)w12712, "alpsregions.js:16 species"},
{(const void*)w12748, "alpslittles.js:38 watertrough"},
{(const void*)w12867, "nevadaview.js:145 function"},
{(const void*)w12871, "nevadaview.js:159 motel"},
{(const void*)w12924, "nevadaview.js:263 lyingDog"},
{(const void*)w12947, "nevadaview.js:284 hitcher"},
{(const void*)w13077, "nevadaregions.js:47 function"},
{(const void*)w13129, "nevadasights.js:22 function"},
{(const void*)w13145, "nevadasights.js:42 stampmill"},
{(const void*)w13162, "nevadasights.js:60 skywheel"},
{(const void*)w13268, "nevadalittles.js:14 tint"},
{(const void*)w13446, "nevadacity.js:65 function"},
{(const void*)w13478, "nevada.js:4 hot"},
{(const void*)w13480, "nevada.js:4 warm10"},
{(const void*)w13517, "africaplants.js:21 banana"},
{(const void*)w13518, "africaplants.js:23 maize"},
{(const void*)w13534, "africaplants.js:35 thorn"},
{(const void*)w13543, "africaplants.js:35 function"},
{(const void*)w13575, "africalittles.js:11 sees"},
{(const void*)w13620, "africalittles.js:48 function"},
{(const void*)w13702, "africaview.js:30 function"},
{(const void*)w13709, "africaview.js:33 function"},
{(const void*)w13711, "africaview.js:34 function"},
{(const void*)w13771, "africaview.js:158 function"},
{(const void*)f13916, "asiaview.js:49 put7"},
{(const void*)w13970, "asiaview.js:234 level"},
{(const void*)w14206, "africaplaces.js:22 function"},
{(const void*)w14213, "africaplaces.js:30 berg"},
{(const void*)w14258, "africaplaces.js:164 claymosque"},
{(const void*)w14269, "africaplaces.js:176 coralruins"},
{(const void*)w14321, "africa.js:8 function"},
{(const void*)w14360, "africa.js:92 species"},
{(const void*)w14387, "asiabazaar.js:8 function"},
{(const void*)w14472, "asia.js:20 beach2"},
{(const void*)w14638, "floridaview.js:240 function"},
{(const void*)w14706, "floridaplaces.js:7 PT3"},
{(const void*)w14717, "floridaplaces.js:20 roll4"},
{(const void*)w14786, "floridaplaces.js:197 at19"},
{(const void*)w14828, "floridaplaces.js:233 function"},
{(const void*)w14840, "floridaplaces.js:240 function"},
{(const void*)w14854, "floridaplaces.js:258 function"},
{(const void*)f14863, "floridaplaces.js:272 x"},
{(const void*)w14912, "floridacity.js:48 yachtrow"},
{(const void*)w14973, "florida.js:99 function"},
{(const void*)w14992, "moonlock.js:21 locksNear"},
{(const void*)w15025, "moonplace.js:44 domesNear"},
{(const void*)f15054, "moonstamp.js:56 r4"},
{(const void*)w15127, "moontown.js:66 boat"},
{(const void*)w15246, "mooncity.js:242 ground"},
{(const void*)w15322, "moonsights.js:22 iceworks"},
{(const void*)w15373, "moonrest.js:48 function"},
{(const void*)w15450, "dream.js:11 upTo"},
{(const void*)w15451, "dream.js:12 highland"},
{(const void*)w15457, "dream.js:26 snow"},
{(const void*)w15615, "japantowns.js:14 brackets"},
{(const void*)w15616, "japantowns.js:37 looksAt"},
{(const void*)f15641, "japanplaces.js:23 low9"}, {(const void*)w15641, "japanplaces.js:23 low9"},
{(const void*)w15751, "japanlittles.js:40 DAYTIME"},
{(const void*)w15786, "japanlittles.js:83 walkers"},
{(const void*)w15838, "japanlittles.js:134 logs"},
{(const void*)w15865, "japancars.js:37 shop"},
{(const void*)w15870, "japancars.js:43 roof"},
{(const void*)w15889, "japan.js:4 eve4"},
{(const void*)w16016, "stamps.js:59 function"},
{(const void*)w16266, "sites.js:71 function"},
{(const void*)f16312, "sites.js:138 cane2"},
{(const void*)w16337, "sites.js:162 build"},
{(const void*)w16479, "moon.js:30 plain"},
{(const void*)w16519, "moon.js:74 function"},
{(const void*)f16557, "moon.js:111 at19"}, {(const void*)w16557, "moon.js:111 at19"},
{(const void*)w16610, "moon.js:150 function"},
{(const void*)w16714, "moon.js:221 function"},
{(const void*)w16784, "houses.js:8 function"},
{(const void*)w16801, "meet.js:1 doors"},
{(const void*)w16805, "meet.js:1 meet"},
{(const void*)w16858, "meet.js:76 boards10"},
{(const void*)w16863, "gate.js:48 folkOf"},
{(const void*)w16900, "scene.js:40 with"},
{(const void*)w16960, "scene.js:138 function"},
{(const void*)f17030, "scene.js:212 W9"},
{(const void*)w17263, "sky.js:36 got"},
{(const void*)w17499, "moonview.js:18 function"},
{(const void*)w17506, "moonview.js:46 under"},
{(const void*)w17572, "rubber.js:5 clamp14"},
{(const void*)w17683, "view.js:27 function"},
{(const void*)w17687, "view.js:34 end"},
{(const void*)f17710, "view.js:76 twice"},
{(const void*)w17736, "view.js:97 function"},
{(const void*)f17746, "view.js:120 P15"},
{(const void*)w17879, "heat.js:3 ease9"},
{(const void*)w17936, "scene.js:160 next"},
{(const void*)w17953, "scene.js:250 function"},
{(const void*)w18005, "scene.js:428 body"},
{(const void*)f18136, "ride.js:47 X"},
{(const void*)w18359, "link.js:63 hit"},
{(const void*)w18362, "link.js:71 traffic"},
{(const void*)w18404, "rivals.js:60 paceOf"},
{(const void*)w18452, "eveningroad.js:41 count"},
{(const void*)w18466, "evening.js:25 choices"},
{(const void*)w18483, "evening.js:65 field"},
{(const void*)w18596, "crowd.js:285 function"},
{(const void*)w18705, "surroundlife.js:107 function"},
{(const void*)w18755, "surroundlife.js:160 function"},
{(const void*)w18762, "surroundlife.js:167 function"},
{(const void*)w18798, "surroundlife.js:200 function"},
{(const void*)w18831, "surroundlife.js:212 function"},
{(const void*)w18921, "surround.js:123 function"},
{(const void*)w19070, "station.js:37 cue"},
{(const void*)f19161, "station.js:218 n3"},
{(const void*)w19227, "announcer.js:57 function"},
{(const void*)f19229, "announcer.js:62 of4"},
{(const void*)w19241, "announcer.js:69 news2"},
{(const void*)w19511, "board.js:11 mile"},
{(const void*)w19629, "reins.js:14 function"},
{(const void*)w19709, "tour.js:74 function"},
{(const void*)w19717, "tour.js:81 hold"},
{(const void*)w19738, "tour.js:141 way"},
{(const void*)w19766, "tour.js:231 draw"},
{(const void*)w19767, "tour.js:232 paint"},
{(const void*)w19819, "tour.js:310 function"},
{(const void*)w19879, "hello.js:45 key"},
{(const void*)f19897, "hello.js:79 stripe"},
{(const void*)w19951, "rumble.js:10 can"},
{(const void*)w19986, "fed.js:24 step"},
{(const void*)w20036, "retuned.js:35 function"},
{(const void*)w20091, "story.js:110 none"},
{(const void*)w20145, "story.js:217 lines"},
{(const void*)w20151, "story.js:228 tease"},
{(const void*)w20170, "story.js:258 then"},
{(const void*)w20226, "story.js:347 then"},
{(const void*)w20242, "story.js:369 then"},
{(const void*)w20264, "story.js:415 log"},
{(const void*)w20326, "story.js:517 function"},
{(const void*)w20359, "career.js:81 ours2"},
{(const void*)w20611, "career.js:555 testdrive"},
{(const void*)w20631, "career.js:563 function"},
{(const void*)w20643, "career.js:574 tyres"},
{(const void*)w20649, "career.js:582 bottle"},
{(const void*)w20661, "career.js:593 function"},
{(const void*)w20672, "career.js:604 function"},
{(const void*)w20698, "career.js:641 level"},
{(const void*)w20714, "career.js:652 function"},
{(const void*)w20729, "career.js:692 foeOf"},
{(const void*)w20787, "career.js:970 function"},
{(const void*)w20814, "career.js:1004 line"},
{(const void*)w20930, "career.js:1073 settle"},
{(const void*)w20951, "careerrun.js:16 settled"},
{(const void*)w21062, "shoprudy.js:72 function"},
{(const void*)w21153, "shopollie.js:1 PARK"},
{(const void*)w21188, "shopunder.js:23 function"},
{(const void*)w21233, "shopollie.js:87 css10"},
{(const void*)w21295, "shopollie.js:177 function"},
{(const void*)w21470, "shophome.js:85 inside11"},
{(const void*)w21583, "shopshed.js:50 function"},
{(const void*)w21592, "shopshed.js:52 function"},
{(const void*)w21602, "shopshed.js:58 function"},
{(const void*)w21692, "shopshed.js:291 bow3"},
{(const void*)w21738, "shoplife.js:20 view"},
{(const void*)w21908, "shopsound.js:30 function"},
{(const void*)w21951, "shop.js:30 function"},
{(const void*)w22223, "firstplaces.js:18 arm3"},
{(const void*)w22421, "firstevening.js:189 P15"},
{(const void*)w22453, "tin.js:60 reach"},
{(const void*)w22545, "weekcard.js:33 cup3"},
{(const void*)w22579, "weekcard.js:84 function"},
{(const void*)w22687, "weekcard.js:156 function"},
{(const void*)w22689, "weekcard.js:157 function"},
{(const void*)w22695, "weekcard.js:164 back"},
{(const void*)w22803, "storyart.js:47 room7"},
{(const void*)w22820, "storyart.js:63 over"},
{(const void*)w22833, "storyart.js:76 live"},
{(const void*)w22840, "storyart.js:84 FLAT3"},
{(const void*)w22847, "storyart.js:91 page"},
{(const void*)w22851, "storyart.js:91 function"},
{(const void*)w22907, "storyart.js:119 back"},
{(const void*)w22963, "storyart.js:142 live"},
{(const void*)w23076, "storyart.js:199 bertnear"},
{(const void*)w23107, "storyart.js:209 function"},
{(const void*)w23157, "storyart.js:228 over"},
{(const void*)w23173, "storyart.js:232 ricknear"},
{(const void*)w23178, "storyart.js:246 put"},
{(const void*)w23407, "careerview.js:14 function"},
{(const void*)w23433, "careerview.js:83 quiet"},
{(const void*)w23468, "careerview.js:142 function"},
{(const void*)w23659, "main.js:82 burnHow"},
{(const void*)w23666, "main.js:91 keepTank"},
{(const void*)w23788, "main.js:303 walks"},
{(const void*)w23848, "main.js:352 function"},
{(const void*)w23856, "main.js:372 function"},
{(const void*)w24079, "main.js:557 level"},
{(const void*)w24218, "main.js:645 scroll"},
{(const void*)w24282, "main.js:838 evening"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
