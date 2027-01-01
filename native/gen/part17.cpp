#include "game.hpp"
// on14 9444
bool f40(Value i_8949, Value j_8950, double a2_8939, double b_8940, Value M7_8936, double W9_8937) { 
return ((less(i_8949, Value(a2_8939), 3) && less(i_8949, Value(b_8940), 0)) && equal(element(M7_8936, add(Value((num(j_8950) * W9_8937)), i_8949)), Value(1.0)));
}
// cabface 13796
Value f130(Value P15_9468, Value q2_9469) { Globals& G = *now_; 
const Value t1568 = q2_9469; needObject(t1568); Value x_9470 = get(t1568, NM(7), SITE(723)); Value foot8_9471 = get(t1568, NM(191), SITE(724)); Value scr_9472 = get(t1568, NM(163), SITE(725)); Value c2_9473 = ({ const Value t1570 = get(q2_9469, NM(192), SITE(726)); truthy(t1570) ? t1570 : ({ const Value t1569[] = {listed({Value(((-num(x_9470)) + 3.0)), foot8_9471, Value(4.0)}), listed({Value((num(x_9470) - 3.0)), foot8_9471, Value(4.0)}), listed({x_9470, add(foot8_9471, Value(24.0)), Value(8.0)}), listed({x_9470, Value((num(element(scr_9472, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_9470) - 5.0)), add(element(scr_9472, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_9470) - 13.0)), get(q2_9469, NM(13), SITE(727)), Value(12.0)}), listed({Value(((-num(x_9470)) + 13.0)), get(q2_9469, NM(13), SITE(728)), Value(12.0)}), listed({Value(((-num(x_9470)) + 5.0)), add(element(scr_9472, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_9470))), Value((num(element(scr_9472, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_9470))), add(foot8_9471, Value(24.0)), Value(8.0)})}; call(G.pp_444, undefined, t1569, uint32_t(10)); }); }); Value col_9474 = ({ const Value t1571 = get(q2_9469, NM(193), SITE(729)); truthy(t1571) ? t1571 : TX(120); });
if (!equal(get(q2_9469, NM(192), SITE(730)), Value(0.0))) {
{
(void)({ const Value t1572 = P15_9468; ({ const Value t1573[] = {c2_9473, col_9474}; invoke(t1572, NM(116), SITE(731), t1573, uint32_t(2)); }); });
(void)({ const Value t1574 = P15_9468; ({ const Value t1575[] = {c2_9473, foot8_9471, get(q2_9469, NM(13), SITE(732)), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.3), G.SH_453, Value(0.05)}), listed({Value(0.42), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1574, NM(127), SITE(733), t1575, uint32_t(4)); }); });
(void)({ const Value t1576 = P15_9468; ({ const Value t1577[] = {c2_9473, Value((-num(x_9470))), x_9470, listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.08), G.SH_453, Value(0.08)}), listed({Value(0.16), G.SH_453, Value(0.0)}), listed({Value(0.84), G.SH_453, Value(0.0)}), listed({Value(0.92), G.SH_453, Value(0.08)}), listed({Value(1.0), G.SH_453, Value(0.4)})})}; invoke(t1576, NM(131), SITE(734), t1577, uint32_t(4)); }); });
(void)({ const Value t1578 = P15_9468; ({ const Value t1579[] = {c2_9473, Value(0.6), TX(123), Value(0.6)}; invoke(t1578, NM(117), SITE(735), t1579, uint32_t(4)); }); });
}
}
(void)({ const Value t1580 = P15_9468; ({ const Value t1581[] = {({ const Value t1582[] = {Value((num(element(scr_9472, 0.0)) - 13.0)), Value((num(element(scr_9472, 1.0)) - 1.0)), Value((num(element(scr_9472, 0.0)) - 1.0)), add(element(scr_9472, 1.0), Value(1.0)), Value(3.0)}; call(G.pan_447, undefined, t1582, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t1580, NM(116), SITE(736), t1581, uint32_t(3)); }); });
(void)f115(P15_9468, scr_9472, made(SHAPE(11), {Value(0.0), Value(2.4)}));
if (truthy(get(q2_9469, NM(20), SITE(737)))) {
(void)({ const Value t1583 = P15_9468; ({ const Value t1584[] = {glue({TX(122), element(scr_9472, 0.0), TX(127), element(scr_9472, 2.0)}), Value(2.6), TX(70), Value(1.0)}; invoke(t1583, NM(117), SITE(738), t1584, uint32_t(4)); }); });
}
for (Walk t1585(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t1585.next();) { Value a2_9481 = t1585.now();
(void)({ const Value t1586 = P15_9468; ({ const Value t1587[] = {glue({TX(89), ({ const Value t1588[] = {Value((num(element(scr_9472, 1.0)) * num(a2_9481)))}; call(G.N2_442, undefined, t1588, uint32_t(1)); }), TX(1), Value((num(element(scr_9472, 0.0)) - 5.0)), TX(69), ({ const Value t1589[] = {Value(({ Value t1590 = element(scr_9472, 1.0); (num(t1590) * num(add(a2_9481, Value(0.52)))); }))}; call(G.N2_442, undefined, t1589, uint32_t(1)); }), TX(1), add(element(scr_9472, 0.0), Value(3.0))}), Value(1.2), TX(70), Value(0.95)}; invoke(t1586, NM(117), SITE(739), t1587, uint32_t(4)); }); });
}
if (truthy(get(q2_9469, NM(194), SITE(740)))) {
{
const Value t1591 = listOf(get(q2_9469, NM(194), SITE(741))); Value y02_9482 = element(t1591, 0.0); Value y12_9483 = element(t1591, 1.0); Value w0_9484 = element(t1591, 2.0); Value w1_9485 = element(t1591, 3.0); Value t1592 = element(t1591, 4.0); if (t1592.undef()) t1592 = Value(4.0); Value n3_9486 = t1592; Value d_9487 = ({ const Value t1593[] = {y02_9482, w0_9484, y12_9483, w1_9485, Value(5.0)}; call(G.pan_447, undefined, t1593, uint32_t(5)); });
(void)({ const Value t1594[] = {P15_9468, d_9487, y02_9482, y12_9483}; call(G.hole_470, undefined, t1594, uint32_t(4)); });
{ double i_9488 = 0.0;
for (; less(Value(i_9488), n3_9486, 0); (i_9488 = (i_9488 + 1.0))) {
{
Value y_9489 = ({ const Value t1596[] = {y02_9482, y12_9483, Value(((i_9488 + 0.5) / num(n3_9486)))}; call(G.I_443, undefined, t1596, uint32_t(3)); }); double h4_9490 = (((num(y12_9483) - num(y02_9482)) / num(n3_9486)) * 0.3); double w_9491 = (num(({ const Value t1597[] = {w0_9484, w1_9485, Value(((i_9488 + 0.5) / num(n3_9486)))}; call(G.I_443, undefined, t1597, uint32_t(3)); })) - 3.0); Value b_9492 = ({ const Value t1598[] = {Value((-w_9491)), Value((num(y_9489) - h4_9490)), Value(w_9491), add(y_9489, Value(h4_9490)), Value(1.5)}; call(G.bx3_445, undefined, t1598, uint32_t(5)); });
(void)({ const Value t1599 = P15_9468; ({ const Value t1600[] = {b_9492, ({ const Value t1601 = get(q2_9469, NM(195), SITE(742)); truthy(t1601) ? t1601 : TX(119); })}; invoke(t1599, NM(116), SITE(743), t1600, uint32_t(2)); }); });
(void)({ const Value t1602 = P15_9468; ({ const Value t1603[] = {b_9492, Value((num(y_9489) - h4_9490)), add(y_9489, Value(h4_9490)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1602, NM(127), SITE(744), t1603, uint32_t(4)); }); });
}
} }
(void)({ const Value t1604 = P15_9468; ({ const Value t1605[] = {d_9487, Value(0.8), TX(70), Value(0.7)}; invoke(t1604, NM(117), SITE(745), t1605, uint32_t(4)); }); });
}
}
const Value t1606 = listOf(get(q2_9469, NM(196), SITE(746))); Value b0_9475 = element(t1606, 0.0); Value b1_9476 = element(t1606, 1.0); Value t1607 = element(t1606, 2.0); if (t1607.undef()) t1607 = TX(119); Value kind3_9477 = t1607; Value B14_9478 = ({ const Value t1608[] = {Value(((-num(x_9470)) - 1.0)), b0_9475, add(x_9470, Value(1.0)), b1_9476, Value(6.0)}; call(G.bx3_445, undefined, t1608, uint32_t(5)); }); const Value t1609 = listOf(element(G.COLB_458, kind3_9477)); Value lo_9479 = element(t1609, 0.0); Value hi_9480 = element(t1609, 1.0);
if (equal(kind3_9477, TX(120))) {
(void)({ const Value t1610 = P15_9468; ({ const Value t1611[] = {B14_9478, col_9474}; invoke(t1610, NM(116), SITE(747), t1611, uint32_t(2)); }); });
} else {
(void)({ const Value t1612 = P15_9468; ({ const Value t1613[] = {B14_9478, lo_9479}; invoke(t1612, NM(116), SITE(748), t1613, uint32_t(2)); }); });
}
(void)({ const Value t1614 = P15_9468; ({ const Value t1615[] = {B14_9478, b0_9475, b1_9476, (equal(kind3_9477, TX(116)) ? listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(70), Value(0.1)}), listed({Value(0.55), hi_9480, Value(0.9)}), listed({Value(0.8), hi_9480, Value(0.2)}), listed({Value(1.0), TX(92), Value(0.8)})}) : listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})}))}; invoke(t1614, NM(127), SITE(749), t1615, uint32_t(4)); }); });
(void)({ const Value t1616 = P15_9468; ({ const Value t1617[] = {B14_9478, Value((-num(x_9470))), x_9470, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.08), TX(70), Value(0.0)}), listed({Value(0.92), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t1616, NM(131), SITE(750), t1617, uint32_t(4)); }); });
(void)({ const Value t1618 = P15_9468; ({ const Value t1619[] = {B14_9478, Value(0.6), TX(70), Value(0.6)}; invoke(t1618, NM(117), SITE(751), t1619, uint32_t(4)); }); });
(void)({ const Value t1620 = q2_9469; ({ const Value t1621[] = {P15_9468}; invoke(t1620, NM(197), SITE(752), t1621, uint32_t(1)); }); });
if (!equal(get(q2_9469, NM(167), SITE(753)), Value(0.0))) {
(void)({ const Value t1622[] = {P15_9468, add(b0_9475, Value(9.0)), ({ const Value t1623 = get(q2_9469, NM(167), SITE(754)); truthy(t1623) ? t1623 : TX(121); })}; call(G.plate_7257, undefined, t1622, uint32_t(3)); });
}
if (truthy(get(q2_9469, NM(198), SITE(755)))) {
{
Value d_9493 = ({ const Value t1624[] = {Value((num(element(scr_9472, 2.0)) - 12.0)), add(element(scr_9472, 1.0), Value(1.0)), add(element(scr_9472, 2.0), Value(8.0)), Value((num(element(scr_9472, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan_447, undefined, t1624, uint32_t(7)); });
(void)({ const Value t1625 = P15_9468; ({ const Value t1626[] = {d_9493, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t1625, NM(116), SITE(756), t1626, uint32_t(3)); }); });
(void)({ const Value t1627 = P15_9468; ({ const Value t1628[] = {d_9493, Value((num(element(scr_9472, 2.0)) - 12.0)), add(element(scr_9472, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t1627, NM(127), SITE(757), t1628, uint32_t(4)); }); });
}
}
return undefined;
}
// fend 14897
Value f139(Value P15_9542) { Globals& G = *now_; 
Value d_9543 = ({ const Value t1826[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_444, undefined, t1826, uint32_t(4)); });
(void)({ const Value t1827 = P15_9542; ({ const Value t1828[] = {d_9543, TX(120)}; invoke(t1827, NM(129), SITE(829), t1828, uint32_t(2)); }); });
(void)({ const Value t1829 = P15_9542; ({ const Value t1830[] = {d_9543, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1829, NM(135), SITE(830), t1830, uint32_t(4)); }); });
(void)({ const Value t1831 = P15_9542; ({ const Value t1832[] = {d_9543, Value(0.6), TX(123), Value(0.7)}; invoke(t1831, NM(128), SITE(831), t1832, uint32_t(4)); }); });
return undefined;
}
// bikehat 15276
Value f141(Value P15_9557, double y_9558, double front7_9559) { Globals& G = *now_; 
if (truthy(({ const Value t1857 = P15_9557; invoke(t1857, NM(200), SITE(838), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_9560 = glue({TX(157), Value((y_9558 - 1.0)), TX(158), Value((y_9558 + 11.0)), TX(159), Value((y_9558 + 13.0)), TX(160), Value((y_9558 + 13.0)), TX(161), Value((y_9558 + 13.0)), TX(162), Value((y_9558 + 11.0)), TX(163), Value((y_9558 - 1.0)), TX(125), Value((y_9558 - (truthy(front7_9559) ? (-2.0) : 4.0))), TX(164), Value((y_9558 - 1.0)), TX(91)});
if (!truthy(front7_9559)) {
(void)({ const Value t1858 = P15_9557; ({ const Value t1859[] = {({ const Value t1860[] = {Value(0.0), Value((y_9558 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov3_446, undefined, t1860, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t1858, NM(116), SITE(839), t1859, uint32_t(2)); }); });
}
(void)({ const Value t1861 = P15_9557; ({ const Value t1862[] = {d_9560, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t1861, NM(116), SITE(840), t1862, uint32_t(2)); }); });
(void)({ const Value t1863 = P15_9557; ({ const Value t1864[] = {d_9560, Value((y_9558 - 3.0)), Value((y_9558 + 13.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t1863, NM(127), SITE(841), t1864, uint32_t(4)); }); });
for (Walk t1865(listed({Value(3.6)})); t1865.next();) { Value x_9561 = t1865.now();
(void)({ const Value t1866 = P15_9557; ({ const Value t1867[] = {glue({TX(89), x_9561, TX(1), Value((y_9558 + 1.0)), TX(69), Value((num(x_9561) * 0.7)), TX(1), Value((y_9558 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t1866, NM(128), SITE(842), t1867, uint32_t(4)); }); });
}
(void)({ const Value t1868 = P15_9557; ({ const Value t1869[] = {({ const Value t1870[] = {Value((-0.9)), Value((y_9558 + 1.0)), Value(0.9), Value((y_9558 + 11.0)), Value(0.8)}; call(G.bx3_445, undefined, t1870, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t1868, NM(116), SITE(843), t1869, uint32_t(2)); }); });
(void)({ const Value t1871 = P15_9557; ({ const Value t1872[] = {d_9560, Value(0.4), TX(70), Value(0.6)}; invoke(t1871, NM(117), SITE(844), t1872, uint32_t(4)); }); });
return undefined;
}
// function 19247
Value w166(const Call& c) { (void)c;     Value p_9698 = c[0]; 
return element(p_9698, 1.0);
}
// function 19302
Value w170(const Call& c) { (void)c;     Value q2_9757 = c[0]; 
return element(q2_9757, 1.0);
}
// bow 23409
Value f238(Value p_10336, Value a2_10337, Value b_10338) { 
double t_10339 = (4.0 * std::atan(num(get(b_10338, NM(129), SITE(1618))))); double d_10340 = ({ double t3274 = ({ Value t3272 = get(b_10338, NM(7), SITE(1619)); (num(t3272) - num(get(a2_10337, NM(7), SITE(1620)))); }); Jhypot(t3274, ({ Value t3273 = get(b_10338, NM(8), SITE(1621)); (num(t3273) - num(get(a2_10337, NM(8), SITE(1622)))); })); }); double R6_10341 = ((d_10340 / 2.0) / std::sin((t_10339 / 2.0))); double h4_10342 = ((({ double t3277 = ({ Value t3275 = get(b_10338, NM(8), SITE(1623)); (num(t3275) - num(get(a2_10337, NM(8), SITE(1624)))); }); std::atan2(t3277, ({ Value t3276 = get(b_10338, NM(7), SITE(1625)); (num(t3276) - num(get(a2_10337, NM(7), SITE(1626)))); })); }) + (M_PI / 2.0)) - (t_10339 / 2.0)); Value x_10343 = add(get(a2_10337, NM(7), SITE(1627)), Value((R6_10341 * std::cos(h4_10342)))); Value y_10344 = add(get(a2_10337, NM(8), SITE(1628)), Value((R6_10341 * std::sin(h4_10342)))); double s2_10345 = ({ double t3278 = (num(get(a2_10337, NM(8), SITE(1629))) - num(y_10344)); std::atan2(t3278, (num(get(a2_10337, NM(7), SITE(1630))) - num(x_10343))); });
(void)({ const Value t3279 = p_10336; ({ const Value t3280[] = {x_10343, y_10344, Value(std::fabs(R6_10341)), Value(s2_10345), Value((s2_10345 + t_10339)), Value((t_10339 < 0.0))}; invoke(t3279, NM(275), SITE(1631), t3280, uint32_t(6)); }); });
return undefined;
}
// function 24090
Value w308(const Call& c) { (void)c;     Value h4_10837 = c[0]; 
return ({ const Value t4355[] = {h4_10837, Value(16.0)}; call(global(NM(414), SITE(2424)), undefined, t4355, uint32_t(2)); });
}
// function 25141
Value w354(const Call& c) { Globals& G = *now_; (void)c;   const Value o_10750 = c.fn->held_()[0]; const Value ctx_10745 = c.fn->held_()[1]; const Value base11_10773 = c.fn->held_()[2]; const double fin_10759 = num(c.fn->held_()[3]);  Value w_11120 = c[0]; Value n3_11121 = c[1]; 
if (truthy(({ const bool t5677 = (less(n3_11121, Value(0.0), 1) && equal(n3_11121, get(o_10750, NM(441), SITE(3420)))); t5677 ? Value(t5677) : ({ Value t5674; t5674 = ({ const Value t5675 = get(o_10750, NM(442), SITE(3421)); if (t5675.none()) goto L5673; ({ const Value t5676[] = {n3_11121}; invoke(t5675, NM(443), SITE(3422), t5676, uint32_t(1)); }); }); L5673: t5674; }); }))) {
return undefined;
}
double R6_11122 = (num(get(w_11120, NM(61), SITE(3423))) * 100.0); Value g_11123 = ({ const Value t5678 = ctx_10745; ({ const Value t5679[] = {Value(0.0), Value((2.0 * R6_11122)), Value(0.0), Value((R6_11122 * 0.55))}; invoke(t5678, NM(301), SITE(3424), t5679, uint32_t(4)); }); });
(void)({ const Value t5680 = g_11123; ({ const Value t5681[] = {Value(0.0), TX(462)}; invoke(t5680, NM(45), SITE(3425), t5681, uint32_t(2)); }); });
(void)({ const Value t5682 = g_11123; ({ const Value t5683[] = {Value(0.3), TX(463)}; invoke(t5682, NM(45), SITE(3426), t5683, uint32_t(2)); }); });
(void)({ const Value t5684 = g_11123; ({ const Value t5685[] = {Value(0.6), TX(464)}; invoke(t5684, NM(45), SITE(3427), t5685, uint32_t(2)); }); });
(void)({ const Value t5686 = g_11123; ({ const Value t5687[] = {Value(1.0), TX(465)}; invoke(t5686, NM(45), SITE(3428), t5687, uint32_t(2)); }); });
(void)({ const Value t5688 = ctx_10745; invoke(t5688, NM(119), SITE(3429), nullptr, uint32_t(0)); });
(void)({ const Value t5689 = ctx_10745; ({ const Value t5690[] = {Value((num(get(w_11120, NM(7), SITE(3430))) * 100.0)), Value(R6_11122), Value(R6_11122), Value(0.0), Value(G.TAU6_678)}; invoke(t5689, NM(275), SITE(3431), t5690, uint32_t(5)); }); });
(void)({ const double t5691 = (num(base11_10773) * fin_10759); set(ctx_10745, NM(30), Value(t5691), SITE(3432)); t5691; });
(void)({ const Value t5692 = g_11123; set(ctx_10745, NM(27), t5692, SITE(3433)); t5692; });
(void)({ const double t5694 = ({ double t5693 = (num(base11_10773) * fin_10759); (t5693 * (truthy(get(o_10750, NM(233), SITE(3434))) ? 0.5 : 1.0)); }); set(ctx_10745, NM(30), Value(t5694), SITE(3435)); t5694; });
(void)({ const Value t5695 = ctx_10745; invoke(t5695, NM(204), SITE(3436), nullptr, uint32_t(0)); });
return undefined;
}
// put7 37930
Value f391(double X2_11394, Value m4_11395, Value more8_11396, Value out10_11363, Value side8_11358, double n3_11374, double id_11373, Value w_11354, bool front7_11372, Value q2_11362) { 
double k2_11397 = f390(X2_11394, m4_11395, w_11354, side8_11358, front7_11372, q2_11362);
(void)({ const Value t6022 = out10_11363; ({ const Value t6023[] = {({ Obj* t6024 = object(8); t6024->put(NM(477), Value(X2_11394)); t6024->put(NM(271), side8_11358); t6024->put(NM(493), Value((30.0 + k2_11397))); t6024->put(NM(171), Value((num(side8_11358) * k2_11397))); t6024->put(NM(126), Value(n3_11374)); t6024->put(NM(495), Value(id_11373)); t6024->put(NM(370), Value(1.0)); copyInto(t6024, more8_11396); Value{t6024}; })}; invoke(t6022, NM(2), SITE(3688), t6023, uint32_t(1)); }); });
return undefined;
}
// watch2 39421
Value f452(Value f3_11765, Value X_11766, Value Y_11767, Value only2_11768) { Globals& G = *now_; 
Box* NEW_11781 = box();
if (!truthy(G.P2_1137)) {
{
(void)call(f3_11765, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out10_11769 = Value(array()); Value own9_11770 = Value(object());
Box* M7_11771 = box(null); Box* subs_11772 = box(Value(array())); Box* cur_11773 = box(null); Box* told5_11774 = box(Value(false)); Box* n3_11775 = box(Value(0.0));

Value before2_11778 = G.plant_1146;
(void)(G.plant_1146 = Value(function(w455, "plant", 5, {Value(reinterpret_cast<uint64_t>(M7_11771), 0), only2_11768, out10_11769, X_11766, Y_11767}, 2)));
Value strung__11779 = G.wire2_1147;
(void)(G.wire2_1147 = Value(function(w456, "wire2", 2, {Value(reinterpret_cast<uint64_t>(M7_11771), 0), only2_11768, Y_11767, X_11766, out10_11769}, 2)));

NEW_11781->v = made(SHAPE(70), {Value(function(w459, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_11772), 0), Value(reinterpret_cast<uint64_t>(cur_11773), 0), Value(reinterpret_cast<uint64_t>(told5_11774), 0), own9_11770}, 0)), Value(function(w460, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_11773), 0), own9_11770, Value(reinterpret_cast<uint64_t>(subs_11772), 0), Value(reinterpret_cast<uint64_t>(M7_11771), 0)}, 0)), Value(function(w461, "lineTo", 2, {own9_11770, Value(reinterpret_cast<uint64_t>(cur_11773), 0), Value(reinterpret_cast<uint64_t>(subs_11772), 0), Value(reinterpret_cast<uint64_t>(M7_11771), 0)}, 0)), Value(function(w462, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_11773), 0), own9_11770}, 0)), Value(function(w463, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_11773), 0), own9_11770, Value(reinterpret_cast<uint64_t>(M7_11771), 0), Value(reinterpret_cast<uint64_t>(subs_11772), 0)}, 0)), Value(function(w465, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_11773), 0), own9_11770, Value(reinterpret_cast<uint64_t>(M7_11771), 0), Value(reinterpret_cast<uint64_t>(subs_11772), 0)}, 0)), Value(function(w467, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_11781), 0), own9_11770}, 0)), Value(function(w468, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_11781), 0), own9_11770}, 0)), Value(function(w469, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_11773), 0), own9_11770, Value(reinterpret_cast<uint64_t>(subs_11772), 0), Value(reinterpret_cast<uint64_t>(M7_11771), 0)}, 0)), Value(function(w470, "fill", 2, {own9_11770, Value(reinterpret_cast<uint64_t>(told5_11774), 0), Value(reinterpret_cast<uint64_t>(subs_11772), 0), X_11766, Y_11767, out10_11769, Value(reinterpret_cast<uint64_t>(n3_11775), 0)}, 0)), Value(function(w471, "fillText", 3, {out10_11769, X_11766, Y_11767, own9_11770, Value(reinterpret_cast<uint64_t>(M7_11771), 0)}, 0)), Value(function(w472, "fillRect", 4, {own9_11770, Value(reinterpret_cast<uint64_t>(M7_11771), 0), X_11766, Y_11767, out10_11769, Value(reinterpret_cast<uint64_t>(n3_11775), 0)}, 0))});
(void)({ Value t6532 = get(NEW_11781->v, NM(324), SITE(4102)); ({ const Value t6531 = Value(function(w473, "", 8, {Value(reinterpret_cast<uint64_t>(cur_11773), 0), Value(reinterpret_cast<uint64_t>(subs_11772), 0), Value(reinterpret_cast<uint64_t>(M7_11771), 0)}, 0)); set(t6532, NM(220), t6531, SITE(4103)); t6531; }); });
for (Walk t6533(G.MOVES_1138); t6533.next();) { Value k_11898 = t6533.now();
(void)({ const Value t6534 = Value(function(w474, "", 0, {Value(reinterpret_cast<uint64_t>(M7_11771), 0), own9_11770, k_11898}, 0)); put(NEW_11781->v, k_11898, t6534); t6534; });
}
for (Keys t6535(NEW_11781->v); t6535.next();) { Value k_11899 = t6535.now();
{
Value was_11900 = ({ const Value t6536 = element(G.P2_1137, k_11899); put(own9_11770, k_11899, t6536); t6536; }); Value own__11901 = element(NEW_11781->v, k_11899);
(void)({ Value t6538 = G.P2_1137; ({ const Value t6537 = Value(function(w475, "", 0, {only2_11768, was_11900, own__11901}, 0)); put(t6538, k_11899, t6537); t6537; }); });
}
}
Value stop2_11782 = ({ Value t6540; t6540 = ({ const Value t6541 = G.G2_1140; if (t6541.none()) goto L6539; get(t6541, NM(45), SITE(4104)); }); L6539: t6540; });
if (truthy(G.G2_1140)) {
(void)({ Value t6543 = G.G2_1140; ({ const Value t6542 = Value(function(w476, "", 2, {stop2_11782}, 0)); set(t6543, NM(45), t6542, SITE(4105)); t6542; }); });
}
{ Finally fin_6544([&] {
(void)(G.plant_1146 = before2_11778);
(void)(G.wire2_1147 = strung__11779);
if (truthy(G.G2_1140)) {
(void)({ const Value t6545 = stop2_11782; set(G.G2_1140, NM(45), t6545, SITE(4106)); t6545; });
}
for (Keys t6546(NEW_11781->v); t6546.next();) { Value k_11904 = t6546.now();
(void)({ Value t6548 = G.P2_1137; ({ const Value t6547 = element(own9_11770, k_11904); put(t6548, k_11904, t6547); t6547; }); });
}
});
{
(void)call(f3_11765, undefined, nullptr, uint32_t(0));
}
}
return out10_11769;
}
// function 40933
Value w547(const Call& c) { (void)c;     Value R6_12562 = c[0]; 
return Value((truthy(get(R6_12562, NM(90), SITE(4966))) ? 1.0 : 0.0));
}
// function 44593
Value w618(const Call& c) { (void)c;   const double up6_13158 = num(c.fn->held_()[0]);  Value v_13161 = c[0]; 
return Value((num(v_13161) * up6_13158));
}
// long4 46329
Value f630(double a2_13210, double w2_13211, double H7_13212, double R6_13213, Value wall6_13214, Value roof6_13215, double hip_13216, Value walls2_13195, Value dim15_13189, Value css12_13182, Value mixc18_13183, Value K2_13176, Value o_13180, Value L5_13184, Value c2_13181, Value X_13191, Value Yb_13192, Value x_13177, Value m3_13179, Value y_13178) { if (missing(hip_13216)) hip_13216 = 0.0; 
(void)({ const Value t9441 = walls2_13195; ({ const Value t9442[] = {listed({Value(a2_13210), Value(w2_13211), Value(H7_13212), Value(0.0)})}; invoke(t9441, NM(2), SITE(5878), t9442, uint32_t(1)); }); });
(void)({ Value t9443 = listed({listed({Value(a2_13210), Value(0.0)}), listed({Value(a2_13210), Value(H7_13212)}), listed({Value((a2_13210 + w2_13211)), Value(H7_13212)}), listed({Value((a2_13210 + w2_13211)), Value(0.0)})}); f629(t9443, f625(wall6_13214, css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184), c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
(void)({ Value t9444 = listed({listed({Value((a2_13210 - 0.5)), Value((H7_13212 - 0.2))}), listed({Value((a2_13210 + hip_13216)), Value((H7_13212 + R6_13213))}), listed({Value(((a2_13210 + w2_13211) - hip_13216)), Value((H7_13212 + R6_13213))}), listed({Value(((a2_13210 + w2_13211) + 0.5)), Value((H7_13212 - 0.2))})}); f629(t9444, f626(roof6_13215, K2_13176, dim15_13189, css12_13182, mixc18_13183, o_13180, L5_13184), c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
return undefined;
}
// gab 46333
Value f631(double a2_13217, double w2_13218, double H7_13219, double R6_13220, Value wall6_13221, Value roof6_13222, Value walls2_13195, Value dim15_13189, Value css12_13182, Value mixc18_13183, Value K2_13176, Value o_13180, Value L5_13184, Value c2_13181, Value X_13191, Value Yb_13192, Value x_13177, Value m3_13179, Value y_13178) { 
(void)({ const Value t9445 = walls2_13195; ({ const Value t9446[] = {listed({Value(a2_13217), Value(w2_13218), Value(H7_13219), Value(R6_13220)})}; invoke(t9445, NM(2), SITE(5879), t9446, uint32_t(1)); }); });
(void)({ Value t9447 = listed({listed({Value(a2_13217), Value(0.0)}), listed({Value(a2_13217), Value(H7_13219)}), listed({Value((a2_13217 + (w2_13218 / 2.0))), Value((H7_13219 + R6_13220))}), listed({Value((a2_13217 + w2_13218)), Value(H7_13219)}), listed({Value((a2_13217 + w2_13218)), Value(0.0)})}); f629(t9447, f625(wall6_13221, css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184), c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
(void)({ Value t9448 = listed({listed({Value((a2_13217 - 0.5)), Value((H7_13219 - 0.4))}), listed({Value((a2_13217 + (w2_13218 / 2.0))), Value(((H7_13219 + R6_13220) + 0.5))}), listed({Value(((a2_13217 + w2_13218) + 0.5)), Value((H7_13219 - 0.4))}), listed({Value((a2_13217 + (w2_13218 / 2.0))), Value(((H7_13219 + R6_13220) - 0.8))})}); f629(t9448, f626(roof6_13222, K2_13176, dim15_13189, css12_13182, mixc18_13183, o_13180, L5_13184), c2_13181, X_13191, Yb_13192, x_13177, m3_13179, y_13178); });
return undefined;
}
// function 48854
Value w710(const Call& c) { (void)c;   const Value seen4_13578 = c.fn->held_()[0]; Box* x2_13761 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__13581 = c.fn->held_()[2];  Value q2_13770 = c[0]; 
return Value((!truthy(({ const Value t10607 = seen4_13578; ({ const Value t10608[] = {element(q2_13770, 0.0)}; invoke(t10607, NM(84), SITE(6578), t10608, uint32_t(1)); }); })) && !truthy(({ Value t10609 = element(q2_13770, 0.0); f707(t10609, x2_13761->v, put__13581); }))));
}
// idOf3 48569
double f751(double j_13909, double i_13910, Box* N8_13474) { 
return ((j_13909 * num(N8_13474->v)) + i_13910);
}
// made5 49077
Value f795(Value s2_14033, Box* find2_13497, Box* here3_13496, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456, Box* N8_13474, Box* chapters_13468, Box* build9_13492) { 
Value c2_14034 = f783(s2_14033, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492); Value l_14035 = get(c2_14034, NM(728), SITE(6888)); double x_14036 = (num(s2_14033) - num(get(c2_14034, NM(486), SITE(6889))));
double i_14037 = (num(lengthOf(l_14035, SITE(6890))) - 1.0);
while (((i_14037 > 0.0) && less(get(element(l_14035, i_14037), NM(7), SITE(6891)), Value(x_14036), 1))) {
(i_14037 = (i_14037 - 1.0));
}
return ({ const Value t10947 = get(element(l_14035, i_14037), NM(93), SITE(6892)); truthy(t10947) ? t10947 : (equal(get(element(l_14035, i_14037), NM(91), SITE(6893)), TX(641)) ? TX(641) : TX(43)); });
}
Value w795(const Call& c) { (void)c; Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f795(c[0], find2_13497, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492)); }
// fuelStop 49238
Value w830(const Call& c) { Globals& G = *now_; (void)c;     Value world_14181 = c[0]; Value a2_14182 = c[1]; Value b_14183 = c[2]; Value dt_14184 = c[3]; Value t11067 = c[4]; if (t11067.undef()) t11067 = Value(object()); const Value t11068 = t11067; needObject(t11068); Value t11069 = get(t11068, NM(774), SITE(6955)); if (t11069.undef()) t11069 = Value(false); Value ask2_14185 = t11069; Value t11070 = get(t11068, NM(673), SITE(6956)); if (t11070.undef()) t11070 = Value(1000000000.0); Value room9_14186 = t11070; Value t11071 = get(t11068, NM(775), SITE(6957)); if (t11071.undef()) t11071 = Value(60.0); Value tank4_14187 = t11071; 
double v_14188 = (less(dt_14184, Value(0.0), 1) ? ((num(b_14183) - num(a2_14182)) / num(dt_14184)) : 0.0); Value hit3_14189 = ({ const Value t11074 = ({ const Value t11072 = world_14181; ({ const Value t11073[] = {Value((num(a2_14182) - num(get(G.FUEL_1487, NM(776), SITE(6958))))), add(b_14183, get(G.FUEL_1487, NM(653), SITE(6959))), TX(54)}; invoke(t11072, NM(100), SITE(6960), t11073, uint32_t(3)); }); }); ({ const Value t11075[] = {Value(function(w831, "", 1, {a2_14182}, 2))}; invoke(t11074, NM(208), SITE(6961), t11075, uint32_t(1)); }); });
if (!truthy(hit3_14189)) {
return made(SHAPE(127), {TX(305), Value(0.0), null, Value(0.0)});
}
double from4_14190 = ({ Value t11076 = get(hit3_14189, NM(103), SITE(6962)); (num(t11076) - num(get(G.FUEL_1487, NM(776), SITE(6963)))); }); Value to2_14191 = ({ Value t11077 = get(hit3_14189, NM(103), SITE(6964)); add(t11077, get(G.FUEL_1487, NM(776), SITE(6965))); }); double left_14192 = (num(get(hit3_14189, NM(103), SITE(6966))) - num(b_14183)); bool still13_14193 = ((less(Value(std::fabs(v_14188)), get(G.FUEL_1487, NM(780), SITE(6967)), 0) && less(b_14183, Value(from4_14190), 3)) && less(b_14183, to2_14191, 2));
Value state4_14194 = (still13_14193 ? TX(650) : (less(b_14183, to2_14191, 1) ? TX(305) : (less(b_14183, Value(from4_14190), 3) ? TX(40) : (less(Value(left_14192), get(G.FUEL_1487, NM(137), SITE(6968)), 2) ? TX(265) : TX(63)))));
double litres2_14195 = 0.0;
if (still13_14193) {
(void)(litres2_14195 = (truthy(ask2_14185) ? ((num(tank4_14187) / num(get(G.FUEL_1487, NM(280), SITE(6969)))) * num(dt_14184)) : 0.0));
}
(void)(litres2_14195 = Jmin(Jmax(0.0, num(room9_14186)), litres2_14195));
return made(SHAPE(128), {state4_14194, Value(litres2_14195), hit3_14189, Value(left_14192), Value(({ double t11078 = litres2_14195; (t11078 * num(get(hit3_14189, NM(743), SITE(6970)))); })), Value(((v_14188 > 0.0) ? (Jmax(0.0, (num(to2_14191) - num(b_14183))) / v_14188) : INFINITY))});
}
// aboard 49819
Value f847(Value c2_14405, Value o_14406, Value q2_14407, Value T6_14408, double m3_14409) { Globals& G = *now_; 
if (truthy(({ const Value t11577 = get(o_14406, NM(172), SITE(7329)); truthy(t11577) ? t11577 : Value(!truthy(({ const Value t11575 = G.OPEN3_1568; ({ const Value t11576[] = {get(o_14406, NM(152), SITE(7330))}; invoke(t11575, NM(84), SITE(7331), t11576, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value look7_14410 = get(o_14406, NM(256), SITE(7332)); double id_14411 = double(i32(num(get(o_14406, NM(80), SITE(7333)))) | i32(0.0)); Value S44_14412 = get(q2_14407, NM(801), SITE(7334));
Value own9_14413 = ({ const Value t11578[] = {({ const Value t11579[] = {get(o_14406, NM(152), SITE(7335)), get(o_14406, NM(148), SITE(7336))}; call(G.sort_1564, undefined, t11579, uint32_t(2)); })}; call(G.rows2_1563, undefined, t11578, uint32_t(1)); });
if (truthy(own9_14413)) {
for (Walk t11580(({ const Value t11582 = ({ Arr* t11581 = array(1); spread(t11581, own9_14413); Value{t11581}; }); ({ const Value t11583[] = {Value(function(w848, "", 2, {}, 2))}; invoke(t11582, NM(78), SITE(7337), t11583, uint32_t(1)); }); })); t11580.next();) { Value p_14416 = t11580.now();
{
(void)({ const Value t11585 = p_14416; Value t11584 = get(t11585, NM(207), SITE(7338)); if (!truthy(t11584)) { t11584 = ({ const Value t11586[] = {get(p_14416, NM(800), SITE(7340)), made(SHAPE(136), {Value(1.0)})}; call(G.lines_646, undefined, t11586, uint32_t(2)); }); set(t11585, NM(207), t11584, SITE(7339)); } t11584; });
(void)({ Value t11589 = add(Value((id_14411 * 7.0)), ({ const Value t11587 = own9_14413; ({ const Value t11588[] = {p_14416}; invoke(t11587, NM(229), SITE(7341), t11588, uint32_t(1)); }); })); f846(c2_14405, T6_14408, Value(0.0), Value(0.0), t11589, look7_14410, made(SHAPE(137), {Value(0.0), p_14416, Value(m3_14409)})); });
}
}
} else {
(void)({ Value t11591; t11591 = ({ const Value t11593 = ({ Value t11592 = G.RIDE_ALONG_1567; element(t11592, get(o_14406, NM(152), SITE(7342))); }); if (t11593.none()) goto L11590; ({ const Value t11594[] = {Value(function(w849, "", 2, {Value(id_14411), c2_14405, T6_14408, look7_14410, Value(m3_14409)}, 2))}; invoke(t11593, NM(21), SITE(7343), t11594, uint32_t(1)); }); }); L11590: t11591; });
}
if (truthy(({ const Value t11596 = S44_14412; !truthy(t11596) ? t11596 : ({ const Value t11595 = get(q2_14407, NM(255), SITE(7344)); truthy(t11595) ? t11595 : Value(equal(get(o_14406, NM(152), SITE(7345)), TX(679))); }); }))) {
(void)({ Value t11597 = element(S44_14412, 0.0); Value t11598 = element(S44_14412, 1.0); f846(c2_14405, T6_14408, t11597, t11598, Value(id_14411), look7_14410, made(SHAPE(138), {Value(1.0), Value(m3_14409)})); });
}
return undefined;
}
// function 57056
Value w957(const Call& c) { (void)c;   const Value kit5_15219 = c.fn->held_()[0]; const Value o_15189 = c.fn->held_()[1]; const Value R6_15224 = c.fn->held_()[2]; const Value L5_15225 = c.fn->held_()[3];   
return f962(kit5_15219, get(o_15189, NM(84), SITE(8838)), R6_15224, false, L5_15225);
}
// rag 57476
Value w996(const Call& c) { (void)c;   const Value area6_15356 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3]; const Value o_15359 = c.fn->held_()[4];   
return ({ const Value t14012[] = {listed({listed({Value((num(x_15361) - 0.02)), add(y_15362, Value(0.06))}), listed({add(x_15361, Value(0.1)), add(y_15362, Value(0.04))}), listed({add(x_15361, Value(0.08)), Value((num(y_15362) - 0.1))}), listed({Value((num(x_15361) - 0.03)), Value((num(y_15362) - 0.08))})}), ({ const Value t14013[] = {({ const Value t14014 = get(o_15359, NM(512), SITE(9118)); truthy(t14014) ? t14014 : TX(830); })}; call(tint4_15353, undefined, t14013, uint32_t(1)); })}; call(area6_15356, undefined, t14012, uint32_t(2)); });
}
// kin3 57977
Value f1061(Value c2_15442_p, Value name_15443, Value x_15444, Value y_15445, Value m0_15446, Value o_15447) { Globals& G = *now_; Box* c2_15442 = box(c2_15442_p); if (missing(o_15447)) o_15447 = Value(object()); 
Value q2_15448 = ({ const Value t14339[] = {element(G.KIN2_1895, name_15443)}; call(G.build2_1909, undefined, t14339, uint32_t(1)); }); Value S44_15449 = get(q2_15448, NM(103), SITE(9168)); double k_15450 = 1.0; double m3_15451 = (((num(m0_15446) * num(({ const Value t14340 = get(o_15447, NM(152), SITE(9169)); truthy(t14340) ? t14340 : Value(1.0); }))) * num(S44_15449)) * k_15450); double px3_15452 = m3_15451; bool young2_15453 = less(({ const Value t14341 = get(o_15447, NM(152), SITE(9170)); truthy(t14341) ? t14341 : Value(1.0); }), Value(0.75), 0); Value id_15454 = ({ const Value t14342[] = {o_15447}; call(G.seedOf_1904, undefined, t14342, uint32_t(1)); }); Value T6_15455 = ({ const Value t14344 = get(o_15447, NM(502), SITE(9171)); !t14344.none() ? t14344 : Value((num(({ const Value t14343 = get(o_15447, NM(983), SITE(9172)); truthy(t14343) ? t14343 : Value(0.0); })) / 1.4)); }); bool step5_15456 = ({ Value t14345 = get(o_15447, NM(496), SITE(9173)); !equal(t14345, ({ 0.0; undefined; })); }); bool fine2_15457 = (px3_15452 > 19.0); bool near14_15458 = (px3_15452 > 30.0); bool close3_15459 = (px3_15452 > 48.0); double lw_15460 = (num(({ const Value t14346 = get(o_15447, NM(4), SITE(9174)); truthy(t14346) ? t14346 : Value(0.8); })) / m3_15451); Value line10_15461 = ({ const Value t14347 = get(o_15447, NM(49), SITE(9175)); truthy(t14347) ? t14347 : G.INK3_1910; }); Value suit2_15462 = get(o_15447, NM(880), SITE(9176));
Value coat3_15463 = ({ const Value t14353 = ({ const bool t14348 = !truthy(suit2_15462); !t14348 ? Value(t14348) : get(o_15447, NM(168), SITE(9177)); }); !truthy(t14353) ? t14353 : ({ Value t14352 = get(q2_15448, NM(984), SITE(9178)); element(t14352, ({ const Value t14349[] = {Value(({ Value t14351 = ({ const Value t14350[] = {id_15454, Value(41.0)}; call(G.hash_268, undefined, t14350, uint32_t(2)); }); (num(t14351) * num(lengthOf(get(q2_15448, NM(984), SITE(9179)), SITE(9180)))); }))}; call(G.floor2_1872, undefined, t14349, uint32_t(1)); })); }); }); Value given3_15464 = ({ const Value t14354 = get(o_15447, NM(985), SITE(9181)); truthy(t14354) ? t14354 : Value(!truthy(coat3_15463)); }); Value base11_15465 = (truthy(given3_15464) ? get(o_15447, NM(204), SITE(9182)) : ({ const Value t14355 = o_15447; ({ const Value t14356[] = {element(coat3_15463, 0.0)}; invoke(t14355, NM(168), SITE(9183), t14356, uint32_t(1)); }); })); Value pat_15466 = (truthy(suit2_15462) ? TX(2) : element(({ const Value t14361 = coat3_15463; truthy(t14361) ? t14361 : ({ Value t14360 = get(q2_15448, NM(984), SITE(9184)); element(t14360, ({ const Value t14357[] = {Value(({ Value t14359 = ({ const Value t14358[] = {id_15454, Value(41.0)}; call(G.hash_268, undefined, t14358, uint32_t(2)); }); (num(t14359) * num(lengthOf(get(q2_15448, NM(984), SITE(9185)), SITE(9186)))); }))}; call(G.floor2_1872, undefined, t14357, uint32_t(1)); })); }); }), 2.0)); Value other2_15467 = (truthy(suit2_15462) ? base11_15465 : (truthy(given3_15464) ? ({ const Value t14366 = get(o_15447, NM(986), SITE(9187)); truthy(t14366) ? t14366 : ({ const Value t14362[] = {base11_15465, (less(({ Value t14365 = element(({ const Value t14363[] = {base11_15465}; call(G.rgb6_1876, undefined, t14363, uint32_t(1)); }), 0.0); add(t14365, element(({ const Value t14364[] = {base11_15465}; call(G.rgb6_1876, undefined, t14364, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(897) : TX(898)), Value(0.6)}; call(G.blend3_1878, undefined, t14362, uint32_t(3)); }); }) : ({ const Value t14367 = o_15447; ({ const Value t14368[] = {element(coat3_15463, 1.0)}; invoke(t14367, NM(168), SITE(9188), t14368, uint32_t(1)); }); }))); Value hcol_15468 = (truthy(suit2_15462) ? ({ const Value t14369 = get(o_15447, NM(255), SITE(9189)); truthy(t14369) ? t14369 : base11_15465; }) : (truthy(get(q2_15448, NM(987), SITE(9191))) ? other2_15467 : (truthy(({ const bool t14371 = equal(pat_15466, TX(899)); t14371 ? Value(t14371) : ({ const bool t14370 = equal(pat_15466, TX(201)); !t14370 ? Value(t14370) : get(q2_15448, NM(506), SITE(9190)); }); })) ? other2_15467 : base11_15465))); Value ink2_15469 = ({ const Value t14372[] = {base11_15465, TX(900), Value(0.82)}; call(G.blend3_1878, undefined, t14372, uint32_t(3)); }); Value pale2_15470 = ({ const Value t14373[] = {base11_15465, TX(901), Value(0.55)}; call(G.blend3_1878, undefined, t14373, uint32_t(3)); });
Value L42_15471 = (truthy(({ const Value t14383 = G.DARKLEG_1907; ({ const Value t14384[] = {pat_15466}; invoke(t14383, NM(84), SITE(9198), t14384, uint32_t(1)); }); })) ? ({ const Value t14374[] = {base11_15465, (equal(pat_15466, TX(904)) ? TX(902) : TX(903)), Value((equal(pat_15466, TX(904)) ? 0.25 : 0.72))}; call(G.blend3_1878, undefined, t14374, uint32_t(3)); }) : (truthy(({ const Value t14381 = G.PALELEG_1908; ({ const Value t14382[] = {pat_15466}; invoke(t14381, NM(84), SITE(9197), t14382, uint32_t(1)); }); })) ? ((equal(pat_15466, TX(906)) || equal(pat_15466, TX(907))) ? (({ Value t14377 = element(({ const Value t14375[] = {base11_15465}; call(G.rgb6_1876, undefined, t14375, uint32_t(1)); }), 0.0); less(t14377, element(({ const Value t14376[] = {other2_15467}; call(G.rgb6_1876, undefined, t14376, uint32_t(1)); }), 0.0), 1); }) ? base11_15465 : other2_15467) : (equal(pat_15466, TX(905)) ? pale2_15470 : other2_15467)) : (truthy(get(q2_15448, NM(988), SITE(9196))) ? (truthy(get(o_15447, NM(168), SITE(9195))) ? ({ const Value t14378 = o_15447; ({ const Value t14379[] = {get(q2_15448, NM(988), SITE(9192))}; invoke(t14378, NM(168), SITE(9193), t14379, uint32_t(1)); }); }) : ({ const Value t14380[] = {base11_15465, get(q2_15448, NM(988), SITE(9194)), Value(0.85)}; call(G.blend3_1878, undefined, t14380, uint32_t(3)); })) : (equal(pat_15466, TX(908)) ? other2_15467 : base11_15465))));
Value calm2_15472 = ({ const Value t14386 = ({ const Value t14385 = get(o_15447, NM(989), SITE(9199)); truthy(t14385) ? t14385 : Value(!fine2_15457); }); truthy(t14386) ? t14386 : Value(step5_15456); }); Value look7_15473 = (truthy(({ const Value t14392 = ({ const Value t14391 = ({ const Value t14390 = ({ const Value t14389 = get(q2_15448, NM(987), SITE(9201)); truthy(t14389) ? t14389 : calm2_15472; }); truthy(t14390) ? t14390 : Value((less(get(o_15447, NM(990), SITE(9202)), Value(0.3), 1) && !truthy(get(o_15447, NM(256), SITE(9203))))); }); truthy(t14391) ? t14391 : get(o_15447, NM(882), SITE(9204)); }); truthy(t14392) ? t14392 : get(o_15447, NM(991), SITE(9205)); })) ? Value(0.0) : ({ const Value t14388 = get(o_15447, NM(256), SITE(9200)); !t14388.none() ? t14388 : ({ const Value t14387[] = {T6_15455, id_15454, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_1903, undefined, t14387, uint32_t(8)); }); })); Value itch_15474 = (truthy(({ const Value t14399 = ({ const Value t14398 = ({ const Value t14397 = ({ const Value t14396 = ({ const Value t14395 = ({ const bool t14394 = !truthy(calm2_15472); !t14394 ? Value(t14394) : get(q2_15448, NM(992), SITE(9206)); }); !truthy(t14395) ? t14395 : Value(!truthy(get(o_15447, NM(990), SITE(9207)))); }); !truthy(t14396) ? t14396 : Value(!truthy(get(o_15447, NM(993), SITE(9208)))); }); !truthy(t14397) ? t14397 : Value(!truthy(get(o_15447, NM(882), SITE(9209)))); }); !truthy(t14398) ? t14398 : Value(!truthy(get(o_15447, NM(991), SITE(9210)))); }); !truthy(t14399) ? t14399 : Value(less(look7_15473, Value(0.01), 0)); })) ? ({ const Value t14393[] = {T6_15455, id_15454, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_1903, undefined, t14393, uint32_t(8)); }) : Value(0.0));
bool blink2_15475 = (near14_15458 && (Jmod(({ double t14400 = (num(T6_15455) * 0.29); (t14400 + (num(id_15454) * 0.173)); }), 1.0) < 0.034)); Value chew_15476 = (truthy(({ const Value t14405 = ({ const bool t14402 = (near14_15458 && !step5_15456); !t14402 ? Value(t14402) : get(q2_15448, NM(994), SITE(9211)); }); !truthy(t14405) ? t14405 : ({ const Value t14404 = get(o_15447, NM(990), SITE(9212)); truthy(t14404) ? t14404 : Value(less(({ const Value t14403[] = {T6_15455, id_15454, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_1903, undefined, t14403, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t14401[] = {add(Value((num(T6_15455) * 8.6)), id_15454)}; call(G.sin4_1864, undefined, t14401, uint32_t(1)); }) : Value(0.0)); double flick3_15477 = (near14_15458 ? ({ Value t14408 = ({ const Value t14406[] = {T6_15455, id_15454, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1903, undefined, t14406, uint32_t(8)); }); (num(t14408) * num(({ const Value t14407[] = {Value((num(T6_15455) * 34.0))}; call(G.sin4_1864, undefined, t14407, uint32_t(1)); }))); }) : 0.0); double flick22_15478 = (near14_15458 ? ({ Value t14411 = ({ const Value t14409[] = {T6_15455, id_15454, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_1903, undefined, t14409, uint32_t(8)); }); (num(t14411) * num(({ const Value t14410[] = {Value((num(T6_15455) * 31.0))}; call(G.sin4_1864, undefined, t14410, uint32_t(1)); }))); }) : 0.0); double breath_15479 = (near14_15458 ? (num(({ const Value t14412[] = {add(Value((num(T6_15455) * 1.7)), id_15454)}; call(G.sin4_1864, undefined, t14412, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t14413 = c2_15442->v; invoke(t14413, NM(35), SITE(9213), nullptr, uint32_t(0)); });
(void)({ const Value t14414 = c2_15442->v; ({ const Value t14415[] = {x_15444, y_15445}; invoke(t14414, NM(187), SITE(9214), t14415, uint32_t(2)); }); });
if (truthy(get(o_15447, NM(380), SITE(9215)))) {
(void)({ const Value t14416 = c2_15442->v; ({ const Value t14417[] = {Value((-num(get(o_15447, NM(380), SITE(9216)))))}; invoke(t14416, NM(279), SITE(9217), t14417, uint32_t(1)); }); });
}
(void)({ const Value t14418 = c2_15442->v; ({ const Value t14419[] = {Value((num(({ const Value t14420 = get(o_15447, NM(370), SITE(9218)); truthy(t14420) ? t14420 : Value(1.0); })) * m3_15451)), Value((-m3_15451))}; invoke(t14418, NM(188), SITE(9219), t14419, uint32_t(2)); }); });
(void)({ Value t14423 = c2_15442->v; ({ const Value t14422 = ({ const Value t14421 = TX(225); set(c2_15442->v, NM(325), t14421, SITE(9220)); t14421; }); set(t14423, NM(303), t14422, SITE(9221)); t14422; }); });
Value al_15480 = get(c2_15442->v, NM(30), SITE(9222)); Value eat_15481 = ({ const Value t14424[] = {({ const Value t14425 = get(o_15447, NM(990), SITE(9223)); truthy(t14425) ? t14425 : Value(0.0); })}; call(G.clamp4_264, undefined, t14424, uint32_t(1)); });
double ph_15482 = (step5_15456 ? ({ Value t14426 = get(o_15447, NM(496), SITE(9224)); (num(t14426) / G.TAU17_1863); }) : 0.0); Value leap3_15483 = ({ const Value t14427 = get(o_15447, NM(756), SITE(9225)); truthy(t14427) ? t14427 : Value(0.0); }); Value g_15484 = (truthy(get(o_15447, NM(617), SITE(9227))) ? (truthy(({ const Value t14428 = get(q2_15448, NM(995), SITE(9226)); !truthy(t14428) ? t14428 : Value((px3_15452 > 0.0)); })) ? TX(909) : TX(910)) : TX(501)); const Value t14429 = listOf(element(G.GAITS_1897, g_15484)); Value OFF7_15485 = element(t14429, 0.0); Value duty_15486 = element(t14429, 1.0); double bob_15487 = (step5_15456 ? ({ double t14431 = (truthy(get(o_15447, NM(617), SITE(9228))) ? 0.035 : 0.012); (t14431 * num(({ const Value t14430[] = {Value(((ph_15482 * G.TAU17_1863) * 2.0))}; call(G.sin4_1864, undefined, t14430, uint32_t(1)); }))); }) : breath_15479); double down5_15488 = (truthy(get(o_15447, NM(993), SITE(9229))) ? 1.0 : 0.0); double drop4_15489 = (truthy(down5_15488) ? ({ double t14433 = (num(({ const Value t14432[] = {element(get(q2_15448, NM(246), SITE(9230)), 1.0), element(get(q2_15448, NM(249), SITE(9231)), 1.0)}; call(G.min4_1866, undefined, t14432, uint32_t(2)); })) - 0.13); (t14433 - num(element(get(q2_15448, NM(996), SITE(9232)), 2.0))); }) : 0.0);
double rise_15490 = ({ Value t14436 = ({ const Value t14434 = get(o_15447, NM(654), SITE(9233)); truthy(t14434) ? t14434 : Value(0.0); }); (num(t14436) / (num(S44_15449) * num(({ const Value t14435 = get(o_15447, NM(152), SITE(9234)); truthy(t14435) ? t14435 : Value(1.0); })))); }); Value sit2_15491 = ({ const Value t14437 = get(o_15447, NM(244), SITE(9235)); truthy(t14437) ? t14437 : Value(0.0); }); double tilt2_15492 = ({ double t14445 = ({ double t14442 = ({ double t14439 = (truthy(get(o_15447, NM(991), SITE(9237))) ? (0.5 * num(get(o_15447, NM(991), SITE(9236)))) : 0.0); (t14439 + (truthy(sit2_15491) ? (num(({ const Value t14438[] = {q2_15448}; call(G.sitAt_1898, undefined, t14438, uint32_t(1)); })) * num(sit2_15491)) : 0.0)); }); (t14442 + (truthy(rise_15490) ? std::asin(num(({ const Value t14440[] = {Value(((rise_15490 * 0.82) / ({ Value t14441 = element(get(q2_15448, NM(249), SITE(9238)), 0.0); (num(t14441) - num(element(get(q2_15448, NM(246), SITE(9239)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t14440, uint32_t(3)); }))) : 0.0)); }); (t14445 + (truthy(({ const bool t14444 = step5_15456; !t14444 ? Value(t14444) : get(o_15447, NM(617), SITE(9240)); })) ? (0.05 * num(({ const Value t14443[] = {Value(((ph_15482 * G.TAU17_1863) + 0.6))}; call(G.sin4_1864, undefined, t14443, uint32_t(1)); }))) : 0.0)); }); Value px0_15493 = (truthy(({ const Value t14446 = get(o_15447, NM(991), SITE(9243)); truthy(t14446) ? t14446 : sit2_15491; })) ? element(get(q2_15448, NM(249), SITE(9241)), 0.0) : element(get(q2_15448, NM(246), SITE(9242)), 0.0)); Value py0_15494 = (truthy(({ const Value t14447 = get(o_15447, NM(991), SITE(9246)); truthy(t14447) ? t14447 : sit2_15491; })) ? element(get(q2_15448, NM(249), SITE(9244)), 1.0) : element(get(q2_15448, NM(246), SITE(9245)), 1.0)); Value ct_15495 = ({ const Value t14448[] = {Value(tilt2_15492)}; call(G.cos3_1865, undefined, t14448, uint32_t(1)); }); Value st6_15496 = ({ const Value t14449[] = {Value(tilt2_15492)}; call(G.sin4_1864, undefined, t14449, uint32_t(1)); });
Value R6_15497 = Value(function(w1062, "R6", 2, {px0_15493, py0_15494, ct_15495, st6_15496, Value(drop4_15489), Value(bob_15487)}, 2)); Value hip_15498 = ({ Arr* t14450 = array(1); spread(t14450, get(q2_15448, NM(246), SITE(9247))); const Value t14450r = call(R6_15497, undefined, t14450->a, uint32_t(t14450->n)); keep(t14450); t14450r; }); Value elb_15499 = ({ Arr* t14451 = array(1); spread(t14451, get(q2_15448, NM(249), SITE(9248))); const Value t14451r = call(R6_15497, undefined, t14451->a, uint32_t(t14451->n)); keep(t14451); t14451r; });
Value legs_15500 = ({ const Value t14452 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t14453[] = {Value(function(w1063, "", 1, {hip_15498, elb_15499, q2_15448, leap3_15483, Value(step5_15456), Value(ph_15482), OFF7_15485, o_15447, duty_15486, Value(down5_15488), Value(fine2_15457), id_15454, Value(rise_15490), sit2_15491, itch_15474, T6_15455}, 2))}; invoke(t14452, NM(16), SITE(9249), t14453, uint32_t(1)); }); });
Value leg3_15501 = Value(function(w1064, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_15442), 0)}, 2));
double nod_15502 = ((step5_15456 && !truthy(get(q2_15448, NM(987), SITE(9250)))) ? (0.018 * num(({ const Value t14454[] = {Value((((ph_15482 * G.TAU17_1863) * 2.0) + 0.8))}; call(G.sin4_1864, undefined, t14454, uint32_t(1)); }))) : 0.0); Value W9_15503 = ({ Arr* t14455 = array(1); spread(t14455, get(q2_15448, NM(997), SITE(9251))); const Value t14455r = call(R6_15497, undefined, t14455->a, uint32_t(t14455->n)); keep(t14455); t14455r; }); Value C7_15504 = ({ Arr* t14456 = array(1); spread(t14456, get(q2_15448, NM(794), SITE(9252))); const Value t14456r = call(R6_15497, undefined, t14456->a, uint32_t(t14456->n)); keep(t14456); t14456r; }); Value N0_15505 = ({ Arr* t14457 = array(1); spread(t14457, get(q2_15448, NM(529), SITE(9253))); const Value t14457r = call(R6_15497, undefined, t14457->a, uint32_t(t14457->n)); keep(t14457); t14457r; }); Value Ny_15506 = element(get(q2_15448, NM(998), SITE(9254)), 1.0); double hs_15507 = (({ Value t14460 = ({ const Value t14458 = get(q2_15448, NM(34), SITE(9255)); truthy(t14458) ? t14458 : Value(1.0); }); (num(t14460) * num(({ const Value t14459 = get(q2_15448, NM(999), SITE(9256)); truthy(t14459) ? t14459 : Value(1.0); }))); }) * (young2_15453 ? 1.24 : 1.0)); double tug_15508 = ((less(eat_15481, Value(0.6), 1) && !truthy(get(q2_15448, NM(987), SITE(9257)))) ? (0.02 * num(({ const Value t14461[] = {add(Value((num(T6_15455) * 3.1)), id_15454)}; call(G.sin4_1864, undefined, t14461, uint32_t(1)); }))) : 0.0);
Value N8_15509 = listed({add(({ const Value t14462[] = {element(N0_15505, 0.0), add(element(get(q2_15448, NM(998), SITE(9258)), 0.0), Value((truthy(rise_15490) ? 0.02 : 0.0))), ({ const Value t14463[] = {eat_15481, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t14463, uint32_t(3)); })}; call(G.mix3_265, undefined, t14462, uint32_t(3)); }), Value(tug_15508)), ({ const Value t14464[] = {add(element(N0_15505, 1.0), Value(nod_15502)), add(Ny_15506, Value((truthy(rise_15490) ? (rise_15490 * 0.6) : 0.0))), eat_15481}; call(G.mix3_265, undefined, t14464, uint32_t(3)); })});
if ((less(eat_15481, Value(0.0), 1) && less(eat_15481, Value(1.0), 0))) {
(void)({ const Value t14465 = N8_15509; const Value t14466 = Value(0.0); const Value t14467 = element(t14465, t14466); const Value t14468 = add(t14467, Value((0.16 * num(({ const Value t14469[] = {Value((num(eat_15481) * num(G.PI4_1873)))}; call(G.sin4_1864, undefined, t14469, uint32_t(1)); }))))); put(t14465, t14466, t14468); t14468; });
}
if (truthy(sit2_15491)) {
{
(void)({ const Value t14470 = N8_15509; const Value t14471 = Value(0.0); const Value t14472 = element(t14470, t14471); const Value t14473 = add(t14472, Value(({ double t14474 = (0.14 * num(sit2_15491)); (t14474 * (1.0 - num(eat_15481))); }))); put(t14470, t14471, t14473); t14473; });
(void)({ const Value t14475 = N8_15509; const Value t14476 = Value(1.0); const Value t14477 = element(t14475, t14476); const double t14478 = (num(t14477) - ({ double t14479 = (0.06 * num(sit2_15491)); (t14479 * (1.0 - num(eat_15481))); })); put(t14475, t14476, Value(t14478)); t14478; });
}
}
if ((young2_15453 && !truthy(eat_15481))) {
(void)({ const Value t14480 = N8_15509; const Value t14481 = Value(1.0); const Value t14482 = element(t14480, t14481); const double t14483 = (num(t14482) - 0.04); put(t14480, t14481, Value(t14483)); t14483; });
}
if (truthy(itch_15474)) {
{
(void)({ const Value t14484 = N8_15509; const Value t14485 = Value(0.0); const Value t14486 = element(t14484, t14485); const double t14487 = (num(t14486) - (0.22 * num(itch_15474))); put(t14484, t14485, Value(t14487)); t14487; });
(void)({ const Value t14488 = N8_15509; const Value t14489 = Value(1.0); const Value t14490 = element(t14488, t14489); const double t14491 = (num(t14490) - (0.18 * num(itch_15474))); put(t14488, t14489, Value(t14491)); t14491; });
}
}
if (truthy(({ const double t14492 = down5_15488; !truthy(t14492) ? Value(t14492) : Value(less(eat_15481, Value(0.5), 1)); }))) {
(void)({ const Value t14494 = ({ const Value t14493[] = {element(N8_15509, 1.0), Value(0.3)}; call(G.max4_1867, undefined, t14493, uint32_t(2)); }); put(N8_15509, Value(1.0), t14494); t14494; });
}
Value ha_15510 = add(({ Value t14498 = ({ Value t14496 = ({ const Value t14495[] = {get(q2_15448, NM(1000), SITE(9259)), get(q2_15448, NM(1001), SITE(9260)), eat_15481}; call(G.mix3_265, undefined, t14495, uint32_t(3)); }); add(t14496, Value((truthy(itch_15474) ? ((-0.5) * num(itch_15474)) : 0.0))); }); add(t14498, Value(((((near14_15458 && !step5_15456) && !truthy(eat_15481)) && !truthy(get(q2_15448, NM(987), SITE(9261)))) ? (0.1 * num(({ const Value t14497[] = {T6_15455, id_15454, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_1903, undefined, t14497, uint32_t(8)); }))) : 0.0))); }), Value(nod_15502));
Value crest3_15511 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_15514 = less(look7_15473, Value(0.5), 1); double squeeze2_15515 = (less(look7_15473, Value(0.0), 1) ? (turnd_15514 ? (0.55 + ((0.45 * (num(look7_15473) - 0.5)) * 2.0)) : (1.0 - (num(look7_15473) * 0.9))) : 1.0); Value face7_15516 = ({ const bool t14499 = turnd_15514; !t14499 ? Value(t14499) : get(q2_15448, NM(169), SITE(9262)); });




Value shadeF_15521 = ({ const Value t14500[] = {base11_15465, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t14500, uint32_t(3)); });
Value toe_15523 = Value(function(w1074, "toe", 1, {q2_15448, Value(reinterpret_cast<uint64_t>(c2_15442), 0), suit2_15462, L42_15471, Value(close3_15459), Value(down5_15488), o_15447, base11_15465}, 2));
Value farLegs_15524 = ({ const Value t14501 = legs_15500; ({ const Value t14502[] = {Value(function(w1075, "", 1, {}, 2))}; invoke(t14501, NM(70), SITE(9263), t14502, uint32_t(1)); }); }); Value nearLegs_15525 = ({ const Value t14503 = legs_15500; ({ const Value t14504[] = {Value(function(w1076, "", 1, {}, 2))}; invoke(t14503, NM(70), SITE(9264), t14504, uint32_t(1)); }); });
(void)({ const Value t14505 = shadeF_15521; set(c2_15442->v, NM(27), t14505, SITE(9265)); t14505; });
(void)({ const Value t14506 = c2_15442->v; invoke(t14506, NM(119), SITE(9266), nullptr, uint32_t(0)); });
(void)({ const Value t14507 = farLegs_15524; ({ const Value t14508[] = {leg3_15501}; invoke(t14507, NM(21), SITE(9267), t14508, uint32_t(1)); }); });
if (fine2_15457) {
{
(void)({ Value t14510 = c2_15442->v; ({ const double t14509 = (num(al_15480) * 0.55); set(t14510, NM(30), Value(t14509), SITE(9268)); t14509; }); });
(void)({ const Value t14511 = line10_15461; set(c2_15442->v, NM(289), t14511, SITE(9269)); t14511; });
(void)({ const double t14512 = (lw_15460 * 2.0); set(c2_15442->v, NM(290), Value(t14512), SITE(9270)); t14512; });
(void)({ const Value t14513 = c2_15442->v; invoke(t14513, NM(291), SITE(9271), nullptr, uint32_t(0)); });
(void)({ const Value t14514 = al_15480; set(c2_15442->v, NM(30), t14514, SITE(9272)); t14514; });
}
}
(void)({ const Value t14515 = c2_15442->v; invoke(t14515, NM(204), SITE(9273), nullptr, uint32_t(0)); });
if ((fine2_15457 && !equal(L42_15471, base11_15465))) {
(void)f1073(farLegs_15524, ({ const Value t14516[] = {L42_15471, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t14516, uint32_t(3)); }), c2_15442);
}
if (fine2_15457) {
(void)({ const Value t14517 = farLegs_15524; ({ const Value t14518[] = {toe_15523}; invoke(t14517, NM(21), SITE(9274), t14518, uint32_t(1)); }); });
}




if (truthy(({ const Value t14520 = ({ const Value t14519 = get(q2_15448, NM(987), SITE(9275)); !truthy(t14519) ? t14519 : Value(!truthy(suit2_15462)); }); !truthy(t14520) ? t14520 : Value((px3_15452 > 9.0)); }))) {
(void)f1080(true, other2_15467, c2_15442, farLegs_15524, nearLegs_15525, young2_15453, bob_15487, eat_15481, tilt2_15492, drop4_15489, fine2_15457, near14_15458, R6_15497, crest3_15511, C7_15504, N8_15509, ha_15510, hs_15507);
}
if (truthy(({ const Value t14521 = suit2_15462; !truthy(t14521) ? t14521 : Value(near14_15458); }))) {
(void)f1073(farLegs_15524, get(suit2_15462, NM(408), SITE(9276)), c2_15442);
}
(void)f1072(q2_15448, R6_15497, step5_15456, ph_15482, T6_15455, id_15454, fine2_15457, itch_15474, o_15447, tilt2_15492, m3_15451, base11_15465, c2_15442, pat_15466, other2_15467, al_15480, line10_15461, lw_15460, near14_15458);
if (truthy(({ const Value t14527 = ({ const Value t14525 = ({ const Value t14524 = ({ const Value t14523 = ({ const Value t14522 = get(q2_15448, NM(1002), SITE(9277)); !truthy(t14522) ? t14522 : Value(fine2_15457); }); !truthy(t14523) ? t14523 : Value(!young2_15453); }); !truthy(t14524) ? t14524 : Value(!truthy(suit2_15462)); }); !truthy(t14525) ? t14525 : Value(!truthy(down5_15488)); }); !truthy(t14527) ? t14527 : Value(less(({ const Value t14526[] = {id_15454, Value(49.0)}; call(G.hash_268, undefined, t14526, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t14528 = listOf(get(q2_15448, NM(1002), SITE(9278))); Value X_15706 = element(t14528, 0.0); Value Y_15707 = element(t14528, 1.0); Value a2_15708 = element(t14528, 2.0); Value b_15709 = element(t14528, 3.0);
(void)f1066(Value(function(w1083, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15442), 0), X_15706, Y_15707, a2_15708, b_15709, pale2_15470, Value(near14_15458)}, 2)), c2_15442, tilt2_15492, drop4_15489, bob_15487, px0_15493, py0_15494);
}
}
(void)f1067(Value(function(w1084, "", 0, {face7_15516, q2_15448, hcol_15468, Value(flick22_15478), Value(flick3_15477), ha_15510, Value(step5_15456), Value(ph_15482), eat_15481, Value(reinterpret_cast<uint64_t>(c2_15442), 0), Value(near14_15458), al_15480, line10_15461, Value(lw_15460), Value(hs_15507), Value(young2_15453), o_15447, Value(m3_15451), Value(close3_15459), id_15454}, 2)), c2_15442, N8_15509, face7_15516, squeeze2_15515, hs_15507, ha_15510);

if (fine2_15457) {
{
(void)({ Value t14530 = c2_15442->v; ({ const double t14529 = (num(al_15480) * 0.72); set(t14530, NM(30), Value(t14529), SITE(9279)); t14529; }); });
(void)({ const Value t14531 = line10_15461; set(c2_15442->v, NM(289), t14531, SITE(9280)); t14531; });
(void)({ const double t14532 = (lw_15460 * 2.0); set(c2_15442->v, NM(290), Value(t14532), SITE(9281)); t14532; });
(void)({ const Value t14533 = c2_15442->v; invoke(t14533, NM(119), SITE(9282), nullptr, uint32_t(0)); });
(void)({ const Value t14534 = nearLegs_15525; ({ const Value t14535[] = {leg3_15501}; invoke(t14534, NM(21), SITE(9283), t14535, uint32_t(1)); }); });
(void)f1065(N8_15509, W9_15503, C7_15504, q2_15448, young2_15453, eat_15481, R6_15497, crest3_15511, c2_15442);
(void)({ const Value t14536 = c2_15442->v; invoke(t14536, NM(291), SITE(9284), nullptr, uint32_t(0)); });
(void)f1066(Value(function(w1086, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15442), 0), q2_15448}, 2)), c2_15442, tilt2_15492, drop4_15489, bob_15487, px0_15493, py0_15494);
(void)f1067(Value(function(w1087, "", 0, {face7_15516, Value(reinterpret_cast<uint64_t>(c2_15442), 0), q2_15448}, 2)), c2_15442, N8_15509, face7_15516, squeeze2_15515, hs_15507, ha_15510);
(void)({ const Value t14537 = al_15480; set(c2_15442->v, NM(30), t14537, SITE(9285)); t14537; });
}
}
Value nc_15531 = ((equal(pat_15466, TX(899)) && !truthy(get(q2_15448, NM(1003), SITE(9287)))) ? other2_15467 : (truthy(({ const bool t14538 = (equal(pat_15466, TX(201)) || equal(pat_15466, TX(912))); t14538 ? Value(t14538) : get(q2_15448, NM(987), SITE(9286)); })) ? other2_15467 : base11_15465));
Value lc_15532 = (truthy(({ const Value t14540 = ({ const Value t14539 = get(q2_15448, NM(1003), SITE(9288)); !truthy(t14539) ? t14539 : Value(!truthy(suit2_15462)); }); !truthy(t14540) ? t14540 : Value(equal(pat_15466, TX(899))); })) ? other2_15467 : base11_15465);
if (truthy(({ const bool t14541 = equal(nc_15531, base11_15465); t14541 ? Value(t14541) : get(q2_15448, NM(987), SITE(9289)); }))) {
(void)f1088(c2_15442, nc_15531, N8_15509, W9_15503, C7_15504, q2_15448, young2_15453, eat_15481, R6_15497, crest3_15511);
}
if (equal(lc_15532, base11_15465)) {
(void)f1089(c2_15442, nearLegs_15525, leg3_15501, lc_15532);
}
(void)f1066(Value(function(w1092, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15442), 0), name_15443, base11_15465, other2_15467, pat_15466, Value(fine2_15457), Value(close3_15459), id_15454, given3_15464, suit2_15462, Value(drop4_15489), q2_15448, o_15447, Value(m3_15451)}, 2)), c2_15442, tilt2_15492, drop4_15489, bob_15487, px0_15493, py0_15494);
if ((!equal(nc_15531, base11_15465) && !truthy(get(q2_15448, NM(987), SITE(9290))))) {
(void)f1088(c2_15442, nc_15531, N8_15509, W9_15503, C7_15504, q2_15448, young2_15453, eat_15481, R6_15497, crest3_15511);
}
if (!equal(lc_15532, base11_15465)) {
(void)f1089(c2_15442, nearLegs_15525, leg3_15501, lc_15532);
}
if ((fine2_15457 && !truthy(suit2_15462))) {
{
if (((((equal(pat_15466, TX(913)) && less(({ const Value t14542[] = {id_15454, Value(44.0)}; call(G.hash_268, undefined, t14542, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_15466, TX(914))) || equal(pat_15466, TX(915))) || equal(pat_15466, TX(916)))) {
{
(void)({ const Value t14543 = c2_15442->v; invoke(t14543, NM(119), SITE(9291), nullptr, uint32_t(0)); });
Value a2_15721 = listed({({ const Value t14544[] = {element(C7_15504, 0.0), element(N8_15509, 0.0), Value(0.25)}; call(G.mix3_265, undefined, t14544, uint32_t(3)); }), ({ const Value t14545[] = {element(C7_15504, 1.0), element(N8_15509, 1.0), Value(0.25)}; call(G.mix3_265, undefined, t14545, uint32_t(3)); })});
(void)({ const Value t14546 = c2_15442->v; ({ const Value t14547[] = {Value((num(element(a2_15721, 0.0)) - 0.02)), element(a2_15721, 1.0), Value(0.06), Value(0.16), Value(({ Value t14551 = ({ const Value t14548[] = {Value(({ Value t14549 = element(N8_15509, 1.0); (num(t14549) - num(element(C7_15504, 1.0))); })), Value(({ Value t14550 = element(N8_15509, 0.0); (num(t14550) - num(element(C7_15504, 0.0))); }))}; call(G.atan2_1870, undefined, t14548, uint32_t(2)); }); (num(t14551) - (num(G.PI4_1873) / 2.0)); })), Value(0.0), Value(G.TAU17_1863)}; invoke(t14546, NM(324), SITE(9292), t14547, uint32_t(7)); }); });
(void)({ const Value t14552 = other2_15467; set(c2_15442->v, NM(27), t14552, SITE(9293)); t14552; });
(void)({ const Value t14553 = c2_15442->v; invoke(t14553, NM(204), SITE(9294), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t14555 = fine2_15457; !t14555 ? Value(t14555) : ({ const bool t14554 = !equal(L42_15471, base11_15465); t14554 ? Value(t14554) : suit2_15462; }); }))) {
(void)f1073(nearLegs_15525, (truthy(suit2_15462) ? get(suit2_15462, NM(408), SITE(9295)) : L42_15471), c2_15442);
}
if (fine2_15457) {
{
Value g2_15722 = ({ const Value t14556 = c2_15442->v; ({ const Value t14557[] = {Value(0.0), ({ const Value t14558[] = {Value(0.2), Value(((num(element(get(q2_15448, NM(249), SITE(9296)), 1.0)) * 0.95) - drop4_15489))}; call(G.max4_1867, undefined, t14558, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t14556, NM(301), SITE(9297), t14557, uint32_t(4)); }); });
(void)({ const Value t14559 = g2_15722; ({ const Value t14560[] = {Value(0.0), TX(917)}; invoke(t14559, NM(45), SITE(9298), t14560, uint32_t(2)); }); });
(void)({ const Value t14561 = g2_15722; ({ const Value t14562[] = {Value(1.0), TX(918)}; invoke(t14561, NM(45), SITE(9299), t14562, uint32_t(2)); }); });
(void)({ const Value t14563 = g2_15722; set(c2_15442->v, NM(27), t14563, SITE(9300)); t14563; });
(void)({ const Value t14564 = c2_15442->v; invoke(t14564, NM(119), SITE(9301), nullptr, uint32_t(0)); });
(void)({ const Value t14565 = nearLegs_15525; ({ const Value t14566[] = {leg3_15501}; invoke(t14565, NM(21), SITE(9302), t14566, uint32_t(1)); }); });
(void)({ const Value t14567 = c2_15442->v; invoke(t14567, NM(204), SITE(9303), nullptr, uint32_t(0)); });
}
}
if (fine2_15457) {
(void)({ const Value t14568 = nearLegs_15525; ({ const Value t14569[] = {toe_15523}; invoke(t14568, NM(21), SITE(9304), t14569, uint32_t(1)); }); });
}
if (truthy(({ const Value t14571 = ({ const Value t14570 = get(q2_15448, NM(1003), SITE(9305)); !truthy(t14570) ? t14570 : Value(fine2_15457); }); !truthy(t14571) ? t14571 : Value(less(get(q2_15448, NM(1003), SITE(9306)), Value(0.5), 1)); }))) {
{
(void)({ const Value t14572 = c2_15442->v; invoke(t14572, NM(119), SITE(9307), nullptr, uint32_t(0)); });
double n3_15723 = 9.0;
{ double i_15724 = 0.0;
for (; (i_15724 < n3_15723); (i_15724 = (i_15724 + 1.0))) {
{
double f3_15725 = (i_15724 / (n3_15723 - 1.0)); double w_15726 = ({ Value t14575 = ({ const Value t14574[] = {Value(0.17), Value((num(get(q2_15448, NM(1004), SITE(9308))) * 1.1)), Value(f3_15725)}; call(G.mix3_265, undefined, t14574, uint32_t(3)); }); (num(t14575) * (truthy(double(i32(i_15724) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t14576 = c2_15442->v; ({ const Value t14577[] = {add(({ const Value t14578[] = {Value((num(({ Value t14579 = element(W9_15503, 0.0); add(t14579, element(C7_15504, 0.0)); })) / 2.0)), Value((num(element(N8_15509, 0.0)) - 0.02)), Value(f3_15725)}; call(G.mix3_265, undefined, t14578, uint32_t(3)); }), Value(w_15726)), ({ const Value t14580[] = {Value(((num(({ Value t14581 = element(W9_15503, 1.0); add(t14581, element(C7_15504, 1.0)); })) / 2.0) + 0.04)), element(N8_15509, 1.0), Value(f3_15725)}; call(G.mix3_265, undefined, t14580, uint32_t(3)); })}; invoke(t14576, NM(326), SITE(9309), t14577, uint32_t(2)); }); });
(void)({ const Value t14582 = c2_15442->v; ({ const Value t14583[] = {({ const Value t14584[] = {Value((num(({ Value t14585 = element(W9_15503, 0.0); add(t14585, element(C7_15504, 0.0)); })) / 2.0)), Value((num(element(N8_15509, 0.0)) - 0.02)), Value(f3_15725)}; call(G.mix3_265, undefined, t14584, uint32_t(3)); }), ({ const Value t14586[] = {Value(((num(({ Value t14587 = element(W9_15503, 1.0); add(t14587, element(C7_15504, 1.0)); })) / 2.0) + 0.04)), element(N8_15509, 1.0), Value(f3_15725)}; call(G.mix3_265, undefined, t14586, uint32_t(3)); }), Value(w_15726), Value(0.0), Value(G.TAU17_1863)}; invoke(t14582, NM(275), SITE(9310), t14583, uint32_t(5)); }); });
}
} }
(void)({ const Value t14588 = base11_15465; set(c2_15442->v, NM(27), t14588, SITE(9311)); t14588; });
(void)({ const Value t14589 = c2_15442->v; invoke(t14589, NM(204), SITE(9312), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14591 = ({ const Value t14590 = get(q2_15448, NM(1005), SITE(9313)); !truthy(t14590) ? t14590 : Value(fine2_15457); }); !truthy(t14591) ? t14591 : Value(!truthy(suit2_15462)); }))) {
{
double n3_15727 = 8.0; Value mc_15728 = (equal(pat_15466, TX(920)) ? other2_15467 : ({ const Value t14592[] = {base11_15465, TX(919), Value((equal(pat_15466, TX(905)) ? 0.15 : 0.72))}; call(G.blend3_1878, undefined, t14592, uint32_t(3)); })); bool brush3_15729 = equal(get(q2_15448, NM(1005), SITE(9314)), TX(921)); double dx_15731 = ({ Value t14593 = element(crest3_15511, 4.0); (num(t14593) - num(element(crest3_15511, 0.0))); }); double dy_15732 = ({ Value t14594 = element(crest3_15511, 5.0); (num(t14594) - num(element(crest3_15511, 1.0))); }); Value l_15733 = ({ const Value t14596 = ({ const Value t14595[] = {Value(dx_15731), Value(dy_15732)}; call(G.hypot3_1871, undefined, t14595, uint32_t(2)); }); truthy(t14596) ? t14596 : Value(1.0); }); double ux_15734 = ((-dy_15732) / num(l_15733)); double uy_15735 = (dx_15731 / num(l_15733));
(void)({ const Value t14597 = c2_15442->v; invoke(t14597, NM(119), SITE(9315), nullptr, uint32_t(0)); });
{ double i_15738 = 0.0;
for (; (i_15738 <= n3_15727); (i_15738 = (i_15738 + 1.0))) {
{
Value p_15739 = f1094((1.02 - ((0.74 * i_15738) / n3_15727)), crest3_15511); double k2_15740 = (brush3_15729 ? (0.05 * num(({ const Value t14599[] = {Value(({ Value t14600 = G.PI4_1873; (num(t14600) * (0.12 + ((0.8 * i_15738) / n3_15727))); }))}; call(G.sin4_1864, undefined, t14599, uint32_t(1)); }))) : 0.012);
(void)({ const Value t14601 = c2_15442->v; const Value t14602 = element(t14601, (truthy(i_15738) ? TX(257) : TX(258))); ({ const Value t14603[] = {add(element(p_15739, 0.0), Value((ux_15734 * k2_15740))), add(element(p_15739, 1.0), Value((uy_15735 * k2_15740)))}; call(t14602, t14601, t14603, uint32_t(2)); }); });
}
} }
{ double i_15741 = n3_15727;
for (; (i_15741 >= 0.0); (i_15741 = (i_15741 - 1.0))) {
{
Value p_15742 = f1094((1.02 - ((0.74 * i_15741) / n3_15727)), crest3_15511); Value f3_15743 = ({ const Value t14605[] = {Value(({ Value t14606 = G.PI4_1873; (num(t14606) * (0.1 + ((0.82 * i_15741) / n3_15727))); }))}; call(G.sin4_1864, undefined, t14605, uint32_t(1)); }); double k2_15744 = (brush3_15729 ? 0.015 : ({ double t14607 = (0.12 * num(f3_15743)); (t14607 + ((0.025 * double(i32(i_15741) & i32(1.0))) * num(f3_15743))); }));
(void)({ const Value t14608 = c2_15442->v; ({ const Value t14609[] = {Value(({ double t14612 = (num(element(p_15742, 0.0)) - ((ux_15734 * k2_15744) * 0.8)); (t14612 + (brush3_15729 ? 0.0 : (0.008 * num(({ const Value t14610[] = {Value(({ double t14611 = (num(T6_15455) * 2.0); (t14611 + i_15741); }))}; call(G.sin4_1864, undefined, t14610, uint32_t(1)); }))))); })), Value(({ double t14613 = (num(element(p_15742, 1.0)) - ((uy_15735 * k2_15744) * 0.8)); (t14613 - (brush3_15729 ? 0.0 : (0.05 * num(f3_15743)))); }))}; invoke(t14608, NM(276), SITE(9316), t14609, uint32_t(2)); }); });
}
} }
(void)({ const Value t14614 = c2_15442->v; invoke(t14614, NM(277), SITE(9317), nullptr, uint32_t(0)); });
(void)({ const Value t14615 = mc_15728; set(c2_15442->v, NM(27), t14615, SITE(9318)); t14615; });
(void)({ const Value t14616 = c2_15442->v; invoke(t14616, NM(204), SITE(9319), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14617 = get(q2_15448, NM(1006), SITE(9320)); !truthy(t14617) ? t14617 : Value(fine2_15457); }))) {
{
(void)({ const Value t14618 = c2_15442->v; invoke(t14618, NM(119), SITE(9321), nullptr, uint32_t(0)); });
(void)({ const Value t14619 = c2_15442->v; ({ const Value t14620[] = {({ const Value t14621[] = {element(C7_15504, 0.0), element(N8_15509, 0.0), Value(0.75)}; call(G.mix3_265, undefined, t14621, uint32_t(3)); }), Value((num(({ const Value t14622[] = {element(C7_15504, 1.0), element(N8_15509, 1.0), Value(0.75)}; call(G.mix3_265, undefined, t14622, uint32_t(3)); })) - 0.02))}; invoke(t14619, NM(326), SITE(9322), t14620, uint32_t(2)); }); });
{ double i_15745 = 0.0;
for (; (i_15745 < 6.0); (i_15745 = (i_15745 + 1.0))) {
{
double f3_15746 = (0.72 - (i_15745 * 0.13));
(void)({ const Value t14624 = c2_15442->v; ({ const Value t14625[] = {add(({ const Value t14626[] = {element(C7_15504, 0.0), element(N8_15509, 0.0), Value(f3_15746)}; call(G.mix3_265, undefined, t14626, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t14627[] = {element(C7_15504, 1.0), element(N8_15509, 1.0), Value(f3_15746)}; call(G.mix3_265, undefined, t14627, uint32_t(3)); })) - 0.1))}; invoke(t14624, NM(276), SITE(9323), t14625, uint32_t(2)); }); });
(void)({ const Value t14628 = c2_15442->v; ({ const Value t14629[] = {Value((num(({ const Value t14630[] = {element(C7_15504, 0.0), element(N8_15509, 0.0), Value((f3_15746 - 0.07))}; call(G.mix3_265, undefined, t14630, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t14631[] = {element(C7_15504, 1.0), element(N8_15509, 1.0), Value((f3_15746 - 0.07))}; call(G.mix3_265, undefined, t14631, uint32_t(3)); })) - 0.02))}; invoke(t14628, NM(276), SITE(9324), t14629, uint32_t(2)); }); });
}
} }
(void)({ const Value t14632 = c2_15442->v; invoke(t14632, NM(277), SITE(9325), nullptr, uint32_t(0)); });
(void)({ const Value t14633 = other2_15467; set(c2_15442->v, NM(27), t14633, SITE(9326)); t14633; });
(void)({ const Value t14634 = c2_15442->v; invoke(t14634, NM(204), SITE(9327), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14636 = ({ const Value t14635 = get(q2_15448, NM(987), SITE(9328)); !truthy(t14635) ? t14635 : Value(!truthy(suit2_15462)); }); !truthy(t14636) ? t14636 : Value((px3_15452 > 9.0)); }))) {
(void)f1080(false, other2_15467, c2_15442, farLegs_15524, nearLegs_15525, young2_15453, bob_15487, eat_15481, tilt2_15492, drop4_15489, fine2_15457, near14_15458, R6_15497, crest3_15511, C7_15504, N8_15509, ha_15510, hs_15507);
}
if (truthy(({ const Value t14637 = get(q2_15448, NM(1007), SITE(9329)); !truthy(t14637) ? t14637 : Value(!truthy(suit2_15462)); }))) {
(void)f1066(Value(function(w1095, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15442), 0), o_15447, line10_15461, Value(lw_15460)}, 2)), c2_15442, tilt2_15492, drop4_15489, bob_15487, px0_15493, py0_15494);
}
if (truthy(({ const Value t14638 = get(q2_15448, NM(1008), SITE(9330)); !truthy(t14638) ? t14638 : Value(!truthy(suit2_15462)); }))) {
{
(void)({ const Value t14639 = base11_15465; set(c2_15442->v, NM(27), t14639, SITE(9331)); t14639; });
for (Walk t14640(legs_15500); t14640.next();) { Value l_15747 = t14640.now();
{
(void)({ const Value t14641 = c2_15442->v; invoke(t14641, NM(119), SITE(9332), nullptr, uint32_t(0)); });
(void)({ const Value t14642 = c2_15442->v; ({ const Value t14643[] = {element(element(get(l_15747, NM(124), SITE(9333)), 3.0), 0.0), add(element(element(get(l_15747, NM(124), SITE(9334)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU17_1863)}; invoke(t14642, NM(275), SITE(9335), t14643, uint32_t(5)); }); });
(void)({ Value t14645 = c2_15442->v; ({ const Value t14644 = (truthy(get(l_15747, NM(57), SITE(9336))) ? shadeF_15521 : base11_15465); set(t14645, NM(27), t14644, SITE(9337)); t14644; }); });
(void)({ const Value t14646 = c2_15442->v; invoke(t14646, NM(204), SITE(9338), nullptr, uint32_t(0)); });
if ((near14_15458 && !truthy(get(l_15747, NM(57), SITE(9339))))) {
{
(void)({ Value t14648 = c2_15442->v; ({ const double t14647 = (num(al_15480) * 0.4); set(t14648, NM(30), Value(t14647), SITE(9340)); t14647; }); });
(void)({ const Value t14649 = line10_15461; set(c2_15442->v, NM(289), t14649, SITE(9341)); t14649; });
(void)({ const double t14650 = lw_15460; set(c2_15442->v, NM(290), Value(t14650), SITE(9342)); t14650; });
(void)({ const Value t14651 = c2_15442->v; invoke(t14651, NM(291), SITE(9343), nullptr, uint32_t(0)); });
(void)({ const Value t14652 = al_15480; set(c2_15442->v, NM(30), t14652, SITE(9344)); t14652; });
}
}
}
}
(void)({ const Value t14653 = base11_15465; set(c2_15442->v, NM(27), t14653, SITE(9345)); t14653; });
(void)({ const Value t14654 = c2_15442->v; invoke(t14654, NM(119), SITE(9346), nullptr, uint32_t(0)); });
for (Walk t14655(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t14655.next();) { const Value t14656 = listOf(t14655.now()); Value X_15748 = element(t14656, 0.0); Value Y_15749 = element(t14656, 1.0); Value r4_15750 = element(t14656, 2.0);
{
Value p_15751 = ({ const Value t14657[] = {X_15748, Y_15749}; call(R6_15497, undefined, t14657, uint32_t(2)); });
(void)({ const Value t14658 = c2_15442->v; ({ const Value t14659[] = {add(element(p_15751, 0.0), r4_15750), element(p_15751, 1.0)}; invoke(t14658, NM(326), SITE(9347), t14659, uint32_t(2)); }); });
(void)({ const Value t14660 = c2_15442->v; ({ const Value t14661[] = {element(p_15751, 0.0), element(p_15751, 1.0), r4_15750, Value(0.0), Value(G.TAU17_1863)}; invoke(t14660, NM(275), SITE(9348), t14661, uint32_t(5)); }); });
}
}
(void)({ const Value t14662 = c2_15442->v; invoke(t14662, NM(204), SITE(9349), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15462)) {
(void)f1066(Value(function(w1096, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15442), 0), suit2_15462, Value(fine2_15457)}, 2)), c2_15442, tilt2_15492, drop4_15489, bob_15487, px0_15493, py0_15494);
}
if (truthy(({ const Value t14663 = get(q2_15448, NM(1009), SITE(9350)); !truthy(t14663) ? t14663 : get(o_15447, NM(1010), SITE(9351)); }))) {
{
Value X_15753 = ({ const Value t14664[] = {element(C7_15504, 0.0), element(N8_15509, 0.0), Value(0.62)}; call(G.mix3_265, undefined, t14664, uint32_t(3)); }); Value Y_15754 = ({ const Value t14665[] = {element(C7_15504, 1.0), element(N8_15509, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t14665, uint32_t(3)); });
(void)({ Value t14668 = c2_15442->v; ({ const Value t14667 = ({ const Value t14666[] = {get(o_15447, NM(1010), SITE(9352)), TX(922), Value(0.7)}; call(G.blend3_1878, undefined, t14666, uint32_t(3)); }); set(t14668, NM(289), t14667, SITE(9353)); t14667; }); });
(void)({ const double t14669 = 0.035; set(c2_15442->v, NM(290), Value(t14669), SITE(9354)); t14669; });
(void)({ const Value t14670 = c2_15442->v; invoke(t14670, NM(119), SITE(9355), nullptr, uint32_t(0)); });
(void)({ const Value t14671 = c2_15442->v; ({ const Value t14672[] = {Value((num(({ const Value t14673[] = {element(W9_15503, 0.0), element(N8_15509, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t14673, uint32_t(3)); })) - 0.0)), add(({ const Value t14674[] = {element(W9_15503, 1.0), element(N8_15509, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t14674, uint32_t(3)); }), Value(0.06))}; invoke(t14671, NM(326), SITE(9356), t14672, uint32_t(2)); }); });
(void)({ const Value t14675 = c2_15442->v; ({ const Value t14676[] = {add(X_15753, Value(0.02)), Value((num(Y_15754) - 0.02))}; invoke(t14675, NM(276), SITE(9357), t14676, uint32_t(2)); }); });
(void)({ const Value t14677 = c2_15442->v; invoke(t14677, NM(291), SITE(9358), nullptr, uint32_t(0)); });
(void)({ const Value t14678 = c2_15442->v; invoke(t14678, NM(119), SITE(9359), nullptr, uint32_t(0)); });
(void)({ const Value t14679 = c2_15442->v; ({ const Value t14680[] = {Value((num(X_15753) - 0.03)), Value((num(Y_15754) - 0.02))}; invoke(t14679, NM(326), SITE(9360), t14680, uint32_t(2)); }); });
(void)({ const Value t14681 = c2_15442->v; ({ const Value t14682[] = {add(X_15753, Value(0.05)), Value((num(Y_15754) - 0.02))}; invoke(t14681, NM(276), SITE(9361), t14682, uint32_t(2)); }); });
(void)({ const Value t14683 = c2_15442->v; ({ const Value t14684[] = {add(X_15753, Value(0.075)), Value((num(Y_15754) - 0.13))}; invoke(t14683, NM(276), SITE(9362), t14684, uint32_t(2)); }); });
(void)({ const Value t14685 = c2_15442->v; ({ const Value t14686[] = {Value((num(X_15753) - 0.055)), Value((num(Y_15754) - 0.13))}; invoke(t14685, NM(276), SITE(9363), t14686, uint32_t(2)); }); });
(void)({ const Value t14687 = c2_15442->v; invoke(t14687, NM(277), SITE(9364), nullptr, uint32_t(0)); });
(void)({ Value t14689 = c2_15442->v; ({ const Value t14688 = get(o_15447, NM(1010), SITE(9365)); set(t14689, NM(27), t14688, SITE(9366)); t14688; }); });
(void)({ const Value t14690 = c2_15442->v; invoke(t14690, NM(204), SITE(9367), nullptr, uint32_t(0)); });
if (fine2_15457) {
{
(void)({ const Value t14691 = line10_15461; set(c2_15442->v, NM(289), t14691, SITE(9368)); t14691; });
(void)({ const double t14692 = lw_15460; set(c2_15442->v, NM(290), Value(t14692), SITE(9369)); t14692; });
(void)({ const Value t14693 = c2_15442->v; invoke(t14693, NM(291), SITE(9370), nullptr, uint32_t(0)); });
}
}
}
}
(void)f1067(Value(function(w1097, "", 0, {q2_15448, Value(near14_15458), Value(px3_15452), Value(blink2_15475), Value(reinterpret_cast<uint64_t>(c2_15442), 0), ink2_15469, hcol_15468, pat_15466, face7_15516, Value(fine2_15457), al_15480, line10_15461, Value(lw_15460), Value(hs_15507), id_15454, o_15447, pale2_15470, other2_15467, base11_15465, chew_15476, Value(young2_15453), suit2_15462, T6_15455, itch_15474, eat_15481, name_15443, given3_15464, Value(m3_15451), Value(close3_15459), Value(flick22_15478), Value(flick3_15477), ha_15510, Value(step5_15456), Value(ph_15482)}, 2)), c2_15442, N8_15509, face7_15516, squeeze2_15515, hs_15507, ha_15510);
(void)({ const Value t14694 = c2_15442->v; invoke(t14694, NM(40), SITE(9371), nullptr, uint32_t(0)); });
return undefined;
}
// lower2 58292
Value f1073(Value L5_15651, Value col_15652, Box* c2_15442) { Globals& G = *now_; 
(void)({ const Value t15043 = c2_15442->v; invoke(t15043, NM(119), SITE(9569), nullptr, uint32_t(0)); });
for (Walk t15044(L5_15651); t15044.next();) { Value l_15653 = t15044.now();
(void)({ Value t15047 = c2_15442->v; Value t15048 = listed({listed({({ const Value t15045[] = {element(element(get(l_15653, NM(124), SITE(9570)), 1.0), 0.0), element(element(get(l_15653, NM(124), SITE(9571)), 2.0), 0.0), Value(0.6)}; call(G.mix3_265, undefined, t15045, uint32_t(3)); }), ({ const Value t15046[] = {element(element(get(l_15653, NM(124), SITE(9572)), 1.0), 1.0), element(element(get(l_15653, NM(124), SITE(9573)), 2.0), 1.0), Value(0.6)}; call(G.mix3_265, undefined, t15046, uint32_t(3)); })}), element(get(l_15653, NM(124), SITE(9574)), 2.0), element(get(l_15653, NM(124), SITE(9575)), 3.0), element(get(l_15653, NM(124), SITE(9576)), 4.0)}); f1060(t15047, t15048, listed({Value((num(element(get(l_15653, NM(4), SITE(9577)), 2.0)) * 0.96)), Value((num(element(get(l_15653, NM(4), SITE(9578)), 2.0)) * 1.02)), Value((num(element(get(l_15653, NM(4), SITE(9579)), 3.0)) * 1.03)), Value((num(element(get(l_15653, NM(4), SITE(9580)), 4.0)) * 1.03))})); });
}
(void)({ const Value t15049 = col_15652; set(c2_15442->v, NM(27), t15049, SITE(9581)); t15049; });
(void)({ const Value t15050 = c2_15442->v; invoke(t15050, NM(204), SITE(9582), nullptr, uint32_t(0)); });
return undefined;
}
// fixed 61422
Value f1183(Value kind3_16557, Value mid6_16558, Value land2_16559) { Globals& G = *now_; 
if (equal(kind3_16557, TX(55))) {
return Value(array());
}
Value l_16560 = listed({made(SHAPE(168), {({ const Value t18245[] = {mid6_16558, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box8_2028, undefined, t18245, uint32_t(4)); }), Value(true)})});
for (Walk t18246((equal(land2_16559, TX(191)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : ((equal(land2_16559, TX(49)) || equal(land2_16559, TX(560))) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t18246.next();) { Value x_16561 = t18246.now();
(void)({ const Value t18247 = l_16560; ({ const Value t18248[] = {made(SHAPE(168), {({ const Value t18249[] = {add(mid6_16558, x_16561), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box8_2028, undefined, t18249, uint32_t(4)); }), Value(true)})}; invoke(t18247, NM(2), SITE(11564), t18248, uint32_t(1)); }); });
}
return l_16560;
}
// price 62889
Value f1276(Value K2_17110, Value i_17111, Value B14_17112, Value T6_17113, Value x_17114) { 
(void)({ const Value t19551 = B14_17112; ({ const Value t19552[] = {Value((num(x_17114) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t19553 = T6_17113; ({ const Value t19554[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t19553, NM(876), SITE(12399), t19554, uint32_t(1)); }); })}; invoke(t19551, NM(120), SITE(12400), t19552, uint32_t(5)); }); });
(void)({ const Value t19555 = B14_17112; ({ const Value t19556[] = {add(x_17114, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t19557 = T6_17113; ({ const Value t19558[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t19557, NM(876), SITE(12401), t19558, uint32_t(1)); }); })}; invoke(t19555, NM(120), SITE(12402), t19556, uint32_t(5)); }); });
(void)({ const Value t19559 = B14_17112; ({ const Value t19560[] = {Value((num(x_17114) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t19561 = T6_17113; ({ const Value t19562[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t19561, NM(876), SITE(12403), t19562, uint32_t(1)); }); })}; invoke(t19559, NM(120), SITE(12404), t19560, uint32_t(5)); }); });
(void)({ const Value t19563 = B14_17112; ({ const Value t19564[] = {Value((num(x_17114) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t19565 = K2_17110; ({ const Value t19566[] = {({ const Value t19567 = T6_17113; ({ const Value t19568[] = {get(T6_17113, NM(1084), SITE(12405))}; invoke(t19567, NM(876), SITE(12406), t19568, uint32_t(1)); }); })}; invoke(t19565, NM(555), SITE(12407), t19566, uint32_t(1)); }); }), Value(false)}; invoke(t19563, NM(120), SITE(12408), t19564, uint32_t(6)); }); });
bool m3_17115 = equal(get(get(K2_17110, NM(268), SITE(12409)), NM(1082), SITE(12410)), TX(1106)); Value l_17116 = listed({get(i_17111, NM(743), SITE(12411)), add(get(i_17111, NM(743), SITE(12412)), Value(0.09)), Value((num(get(i_17111, NM(743), SITE(12413))) - 0.08))});
(void)({ const Value t19569 = l_17116; ({ const Value t19570[] = {Value(function(w1277, "", 2, {B14_17112, K2_17110, i_17111, Value(m3_17115), x_17114}, 2))}; invoke(t19569, NM(21), SITE(12414), t19570, uint32_t(1)); }); });
return undefined;
}
Value w1276(const Call& c) { (void)c;  return Value(f1276(c[0], c[1], c[2], c[3], c[4])); }
// function 64009
static Sleeper g1340(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17434 = c[0]; 
Value o_17435 = ({ const Value t20392 = S44_17434; ({ const Value t20393[] = {({ Obj* t20394 = object(3); copyInto(t20394, ({ const Value t20395 = S44_17434; ({ const Value t20396[] = {TX(1118)}; invoke(t20395, NM(425), SITE(12841), t20396, uint32_t(1)); }); })); t20394->put(NM(297), Value(2.0)); t20394->put(NM(469), TX(1378)); Value{t20394}; }), ({ const Value t20397 = S44_17434; ({ const Value t20398[] = {TX(13), TX(9)}; invoke(t20397, NM(1132), SITE(12842), t20398, uint32_t(2)); }); })}; invoke(t20392, NM(1133), SITE(12843), t20393, uint32_t(2)); }); }); Value d_17436 = ({ const Value t20399 = S44_17434; ({ const Value t20400[] = {TX(1141), o_17435}; invoke(t20399, NM(1134), SITE(12844), t20400, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20401 = o_17435; ({ const Value t20402[] = {get(S44_17434, NM(7), SITE(12845)), get(S44_17434, NM(493), SITE(12846)), made(SHAPE(271), {Value(0.8)})}; invoke(t20401, NM(1131), SITE(12847), t20402, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20403[] = {S44_17434, d_17436, Value(2.0)}; call(G.sniff_7524, undefined, t20403, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20404[] = {S44_17434, d_17436, Value(true)}; call(G.pee_7525, undefined, t20404, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20405 = o_17435; ({ const Value t20406[] = {TX(1235), Value(3.0), made(SHAPE(182), {TX(1227)})}; invoke(t20405, NM(1135), SITE(12848), t20406, uint32_t(3)); }); })});
Value big4_17437 = ({ const Value t20407 = S44_17434; ({ const Value t20408[] = {TX(1131), TX(9)}; invoke(t20407, NM(1133), SITE(12849), t20408, uint32_t(2)); }); }); Value e_17438 = ({ const Value t20409 = S44_17434; ({ const Value t20410[] = {({ const Value t20411[] = {S44_17434}; call(G.breed_2166, undefined, t20411, uint32_t(1)); }), big4_17437}; invoke(t20409, NM(1134), SITE(12850), t20410, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20412 = big4_17437; ({ const Value t20413[] = {add(get(S44_17434, NM(7), SITE(12851)), Value(2.2)), get(S44_17434, NM(493), SITE(12852))}; invoke(t20412, NM(1131), SITE(12853), t20413, uint32_t(2)); }); })});
(void)({ const Value t20414[] = {S44_17434, d_17436, Value((-14.0))}; call(G.bark_2167, undefined, t20414, uint32_t(3)); });
(void)({ const bool t20415 = true; set(d_17436, NM(1136), Value(t20415), SITE(12854)); t20415; });
{ double i_17439 = 0.0;
for (; (i_17439 < 3.0); (i_17439 = (i_17439 + 1.0))) {
{
(void)(co_await Each{({ const Value t20417 = d_17436; ({ const Value t20418[] = {add(get(S44_17434, NM(7), SITE(12855)), Value(0.9)), Value((num(get(S44_17434, NM(493), SITE(12856))) - 0.1)), made(SHAPE(271), {Value(2.0)})}; invoke(t20417, NM(1131), SITE(12857), t20418, uint32_t(3)); }); })});
(void)({ const Value t20419[] = {S44_17434, d_17436, Value((-16.0))}; call(G.bark_2167, undefined, t20419, uint32_t(3)); });
(void)(co_await Each{({ const Value t20420 = d_17436; ({ const Value t20421[] = {add(get(S44_17434, NM(7), SITE(12858)), Value(0.5)), Value((num(get(S44_17434, NM(493), SITE(12859))) - 0.1))}; invoke(t20420, NM(1131), SITE(12860), t20421, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t20422 = S44_17434; ({ const Value t20423[] = {({ const Value t20424 = big4_17437; ({ const Value t20425[] = {TX(1237), Value(2.0)}; invoke(t20424, NM(1135), SITE(12861), t20425, uint32_t(2)); }); }), ({ const Value t20426 = o_17435; ({ const Value t20427[] = {TX(1379), Value(2.0)}; invoke(t20426, NM(1135), SITE(12862), t20427, uint32_t(2)); }); })}; invoke(t20422, NM(292), SITE(12863), t20423, uint32_t(2)); }); })});
(void)({ const bool t20428 = false; set(d_17436, NM(1136), Value(t20428), SITE(12864)); t20428; });
(void)({ const Value t20429 = S44_17434; ({ const Value t20430[] = {({ const Value t20431 = big4_17437; ({ const Value t20432[] = {Value(1.0)}; invoke(t20431, NM(143), SITE(12865), t20432, uint32_t(1)); }); })}; invoke(t20429, NM(453), SITE(12866), t20430, uint32_t(1)); }); });
(void)({ e_17438; undefined; });
(void)(co_await Each{({ const Value t20433 = o_17435; ({ const Value t20434[] = {Value((-1.0)), made(SHAPE(271), {Value(0.9)})}; invoke(t20433, NM(143), SITE(12867), t20434, uint32_t(2)); }); })});
co_return undefined;
}
Value w1340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64471
Value w1421(const Call& c) { (void)c;     Value S44_17602 = c[0]; 
return ({ Obj* t21421 = object(4); copyInto(t21421, ({ const Value t21422 = S44_17602; ({ const Value t21423[] = {({ const Value t21424 = S44_17602; ({ const Value t21425[] = {TX(1119), TX(1342), TX(1165)}; invoke(t21424, NM(1132), SITE(13521), t21425, uint32_t(3)); }); })}; invoke(t21422, NM(425), SITE(13522), t21423, uint32_t(1)); }); })); t21421->put(NM(462), Value(1.0)); t21421->put(NM(466), Value(1.0)); t21421->put(NM(286), Value(1.0)); Value{t21421}; });
}
// roll6 64532
static Sleeper g1429(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_17617 = c.fn->held_()[0]; const double d_17619 = num(c.fn->held_()[1]); const Value S44_17615 = c.fn->held_()[2]; const Value b_17618 = c.fn->held_()[3]; Value x_17623 = c[0]; Value t21578 = c[1]; if (t21578.undef()) t21578 = Value(3.0); Value v_17624 = t21578; 
while ((((num(x_17623) - num(get(a2_17617, NM(7), SITE(13635)))) * d_17619) > 0.0)) {
{
Value dt_17625 = (co_await Rest{undefined});
if (truthy(({ const Value t21579 = get(S44_17615, NM(1088), SITE(13636)); ({ const Value t21580[] = {add(get(a2_17617, NM(7), SITE(13637)), Value((d_17619 * 1.1))), get(a2_17617, NM(493), SITE(13638)), get(a2_17617, NM(7), SITE(13639)), get(a2_17617, NM(493), SITE(13640))}; invoke(t21579, NM(1151), SITE(13641), t21580, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t21581 = a2_17617; const Value t21583 = get(t21581, NM(7), SITE(13642)); const Value t21584 = add(t21583, Value(((d_17619 * num(v_17624)) * num(dt_17625)))); set(t21581, NM(7), t21584, SITE(13643)); t21584; });
(void)({ const Value t21585 = get(a2_17617, NM(7), SITE(13644)); set(b_17618, NM(7), t21585, SITE(13645)); t21585; });
}
}
co_return undefined;
}
Value w1429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64584
Value w1437(const Call& c) { (void)c;     Value a2_17638 = c[0]; 
return ({ const Value t21633 = a2_17638; ({ const Value t21634[] = {Value(1.0)}; invoke(t21633, NM(143), SITE(13678), t21634, uint32_t(1)); }); });
}
// function 64792
static Sleeper g1477(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17715 = c[0]; 
Value c2_17716 = ({ const Value t22082 = S44_17715; ({ const Value t22083[] = {TX(1460), get(S44_17715, NM(7), SITE(14005)), add(get(S44_17715, NM(493), SITE(14006)), Value(0.04)), made(SHAPE(280), {TX(1277)})}; invoke(t22082, NM(411), SITE(14007), t22083, uint32_t(4)); }); }); Value a2_17717 = ({ const Value t22084 = S44_17715; ({ const Value t22085[] = {TX(1363), TX(78)}; invoke(t22084, NM(1133), SITE(14008), t22085, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22086 = a2_17717; ({ const Value t22087[] = {get(S44_17715, NM(7), SITE(14009)), get(S44_17715, NM(493), SITE(14010))}; invoke(t22086, NM(1131), SITE(14011), t22087, uint32_t(2)); }); })});
(void)({ const double t22088 = 1.0; set(a2_17717, NM(370), Value(t22088), SITE(14012)); t22088; });
(void)({ const Value t22089 = TX(1465); set(a2_17717, NM(723), t22089, SITE(14013)); t22089; });
(void)({ const Value t22090 = S44_17715; ({ const Value t22091[] = {TX(1461), Value((-24.0)), a2_17717}; invoke(t22090, NM(1117), SITE(14014), t22091, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22092 = a2_17717; ({ const Value t22093[] = {TX(1465), ({ const Value t22094 = S44_17715; ({ const Value t22095[] = {Value(15.0), Value(30.0)}; invoke(t22094, NM(126), SITE(14015), t22095, uint32_t(2)); }); })}; invoke(t22092, NM(1135), SITE(14016), t22093, uint32_t(2)); }); })});
if (truthy(({ const Value t22098 = get(get(S44_17715, NM(219), SITE(14017)), NM(1012), SITE(14018)); truthy(t22098) ? t22098 : ({ const Value t22096 = S44_17715; ({ const Value t22097[] = {Value(0.4)}; invoke(t22096, NM(124), SITE(14019), t22097, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t22099 = S44_17715; ({ const Value t22100[] = {TX(1440), Value((-22.0)), a2_17717}; invoke(t22099, NM(1117), SITE(14020), t22100, uint32_t(3)); }); });
(void)({ const double t22101 = 0.0; set(a2_17717, NM(723), Value(t22101), SITE(14021)); t22101; });
(void)(co_await Each{({ const Value t22102 = a2_17717; ({ const Value t22103[] = {TX(1404), Value(1.0)}; invoke(t22102, NM(1135), SITE(14022), t22103, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22104 = a2_17717; ({ const Value t22105[] = {((equal(get(get(S44_17715, NM(1088), SITE(14023)), NM(200), SITE(14024)), TX(1273)) || equal(get(get(S44_17715, NM(1088), SITE(14025)), NM(200), SITE(14026)), TX(1294))) ? TX(1261) : TX(1480)), Value(2.0)}; invoke(t22104, NM(1135), SITE(14027), t22105, uint32_t(2)); }); })});
}
}
(void)({ const double t22106 = 0.0; set(a2_17717, NM(723), Value(t22106), SITE(14028)); t22106; });
(void)(co_await Each{({ const Value t22107 = a2_17717; ({ const Value t22108[] = {TX(1178), Value(3.0)}; invoke(t22107, NM(1135), SITE(14029), t22108, uint32_t(2)); }); })});
(void)({ const bool t22109 = true; set(c2_17716, NM(1139), Value(t22109), SITE(14030)); t22109; });
(void)(co_await Each{({ const Value t22110 = a2_17717; invoke(t22110, NM(715), SITE(14031), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1477(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1477(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64841
Value w1481(const Call& c) { (void)c;   const Value S44_17727 = c.fn->held_()[0];  Value d_17731 = c[0]; Value i_17732 = c[1]; 
return ({ const Value t22196 = d_17731; ({ const Value t22197[] = {Value(({ double t22198 = (num(get(S44_17727, NM(7), SITE(14084))) - 2.0); (t22198 + (num(i_17732) * 0.42)); })), get(d_17731, NM(493), SITE(14085)), made(SHAPE(271), {Value(0.8)})}; invoke(t22196, NM(1131), SITE(14086), t22197, uint32_t(3)); }); });
}
// function 65326
static Sleeper g1565(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17902 = c[0]; 
Value o_17903 = ({ const Value t23344 = S44_17902; ({ const Value t23345[] = {TX(1131), TX(13)}; invoke(t23344, NM(1133), SITE(14809), t23345, uint32_t(2)); }); }); Value d_17904 = ({ const Value t23346 = S44_17902; ({ const Value t23347[] = {({ const Value t23348[] = {S44_17902}; call(G.breed_2166, undefined, t23348, uint32_t(1)); }), o_17903, made(SHAPE(274), {Value(false)})}; invoke(t23346, NM(1134), SITE(14810), t23347, uint32_t(3)); }); });
(void)({ const bool t23349 = true; set(d_17904, NM(735), Value(t23349), SITE(14811)); t23349; });
(void)({ const bool t23350 = true; set(d_17904, NM(1136), Value(t23350), SITE(14812)); t23350; });
(void)({ const Value t23351 = add(get(o_17903, NM(7), SITE(14813)), Value(5.0)); set(d_17904, NM(7), t23351, SITE(14814)); t23351; });
(void)({ const double t23352 = 1.0; set(d_17904, NM(370), Value(t23352), SITE(14815)); t23352; });
(void)({ const Value t23353 = TX(925); set(o_17903, NM(723), t23353, SITE(14816)); t23353; });
(void)({ const Value t23354 = S44_17902; ({ const Value t23355[] = {TX(1506), Value((-12.0)), o_17903}; invoke(t23354, NM(1117), SITE(14817), t23355, uint32_t(3)); }); });
{ Box* i_17905 = box(Value(0.0));
for (bool t23356 = false;; t23356 = true) { if (t23356) { i_17905 = box(i_17905->v); (i_17905->v = Value((num(i_17905->v) + 1.0)));
 } if (!less(i_17905->v, Value(4.0), 0)) break;
{
Value x_17906 = ({ Value t23360 = ({ Value t23357 = get(S44_17902, NM(7), SITE(14818)); add(t23357, Value((truthy(double(i32(num(i_17905->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t23360, ({ const Value t23358 = S44_17902; ({ const Value t23359[] = {Value((-1.0)), Value(1.0)}; invoke(t23358, NM(126), SITE(14819), t23359, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t23361 = S44_17902; ({ const Value t23362[] = {({ const Value t23363 = d_17904; ({ const Value t23364[] = {x_17906, Value((num(get(S44_17902, NM(493), SITE(14820))) - 0.1)), made(SHAPE(271), {Value(4.6)})}; invoke(t23363, NM(1131), SITE(14821), t23364, uint32_t(3)); }); }), ({ const Value t23365 = Value(function(w1566, "", 0, {S44_17902, o_17903, x_17906, Value(reinterpret_cast<uint64_t>(i_17905), 0)}, 0)); call(t23365, undefined, nullptr, uint32_t(0)); })}; invoke(t23361, NM(292), SITE(14822), t23362, uint32_t(2)); }); })});
(void)({ const Value t23366[] = {S44_17902, d_17904}; call(G.bark_2167, undefined, t23366, uint32_t(2)); });
(void)(co_await Each{({ const Value t23367 = o_17903; ({ const Value t23368[] = {TX(1494), Value(1.4)}; invoke(t23367, NM(1135), SITE(14823), t23368, uint32_t(2)); }); })});
}
} }
(void)({ const double t23369 = 0.0; set(o_17903, NM(723), Value(t23369), SITE(14824)); t23369; });
(void)(co_await Each{({ const Value t23370 = o_17903; ({ const Value t23371[] = {TX(1209), Value(2.0)}; invoke(t23370, NM(1135), SITE(14825), t23371, uint32_t(2)); }); })});
(void)({ const double t23373 = (({ Value t23372 = get(d_17904, NM(7), SITE(14826)); less(t23372, get(o_17903, NM(7), SITE(14827)), 1); }) ? 1.0 : (-1.0)); set(o_17903, NM(370), Value(t23373), SITE(14828)); t23373; });
(void)(co_await Each{({ const Value t23374 = o_17903; ({ const Value t23375[] = {TX(1235), Value(2.0), made(SHAPE(182), {TX(1123)})}; invoke(t23374, NM(1135), SITE(14829), t23375, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23376 = d_17904; ({ const Value t23377[] = {({ Value t23378 = get(o_17903, NM(7), SITE(14830)); add(t23378, Value((num(get(o_17903, NM(370), SITE(14831))) * 0.6))); }), Value((num(get(S44_17902, NM(493), SITE(14832))) - 0.1)), made(SHAPE(271), {Value(2.0)})}; invoke(t23376, NM(1131), SITE(14833), t23377, uint32_t(3)); }); })});
(void)({ const double t23379 = 0.3; set(d_17904, NM(990), Value(t23379), SITE(14834)); t23379; });
(void)(co_await Each{({ const Value t23380 = o_17903; ({ const Value t23381[] = {TX(1235), Value(3.0)}; invoke(t23380, NM(1135), SITE(14835), t23381, uint32_t(2)); }); })});
(void)({ const double t23382 = 0.0; set(d_17904, NM(990), Value(t23382), SITE(14836)); t23382; });
(void)({ const bool t23384 = ({ const bool t23383 = false; set(d_17904, NM(1136), Value(t23383), SITE(14837)); t23383; }); set(d_17904, NM(735), Value(t23384), SITE(14838)); t23384; });
(void)({ const bool t23385 = true; set(d_17904, NM(1138), Value(t23385), SITE(14839)); t23385; });
(void)(co_await Each{({ const Value t23386 = o_17903; invoke(t23386, NM(143), SITE(14840), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1565(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1565(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65627
Value w1596(const Call& c) { (void)c;     Value r4_17986 = c[0]; 
return Value(({ const bool t23990 = true; set(r4_17986, NM(1139), Value(t23990), SITE(15271)); t23990; }));
}
// function 66804
static Sleeper g1729(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18306 = c[0]; 
Value o_18307 = ({ const Value t26351 = S44_18306; ({ const Value t26352[] = {TX(1131), TX(13)}; invoke(t26351, NM(1133), SITE(16846), t26352, uint32_t(2)); }); }); Value d_18308 = ({ const Value t26353 = S44_18306; ({ const Value t26354[] = {({ const Value t26355[] = {S44_18306}; call(G.breed_2166, undefined, t26355, uint32_t(1)); }), o_18307, made(SHAPE(274), {Value(false)})}; invoke(t26353, NM(1134), SITE(16847), t26354, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26356 = o_18307; ({ const Value t26357[] = {Value((num(get(S44_18306, NM(7), SITE(16848))) - 2.0)), get(S44_18306, NM(493), SITE(16849))}; invoke(t26356, NM(1131), SITE(16850), t26357, uint32_t(2)); }); })});
(void)({ const bool t26358 = true; set(d_18308, NM(1136), Value(t26358), SITE(16851)); t26358; });
(void)({ const Value t26359 = TX(1209); set(o_18307, NM(361), t26359, SITE(16852)); t26359; });
{ double i_18309 = 0.0;
for (; (i_18309 < 4.0); (i_18309 = (i_18309 + 1.0))) {
{
(void)(co_await Each{({ const Value t26361 = d_18308; ({ const Value t26362[] = {({ Value t26365 = get(S44_18306, NM(7), SITE(16853)); add(t26365, ({ const Value t26363 = S44_18306; ({ const Value t26364[] = {Value((-3.0)), Value(4.0)}; invoke(t26363, NM(126), SITE(16854), t26364, uint32_t(2)); }); })); }), ({ Value t26368 = get(S44_18306, NM(493), SITE(16855)); add(t26368, ({ const Value t26366 = S44_18306; ({ const Value t26367[] = {Value((-0.3)), Value(0.3)}; invoke(t26366, NM(126), SITE(16856), t26367, uint32_t(2)); }); })); }), made(SHAPE(271), {({ const Value t26369 = S44_18306; ({ const Value t26370[] = {Value(2.5), Value(5.0)}; invoke(t26369, NM(126), SITE(16857), t26370, uint32_t(2)); }); })})}; invoke(t26361, NM(1131), SITE(16858), t26362, uint32_t(3)); }); })});
if (truthy(({ const Value t26371 = S44_18306; ({ const Value t26372[] = {Value(0.5)}; invoke(t26371, NM(124), SITE(16859), t26372, uint32_t(1)); }); }))) {
(void)({ const Value t26373[] = {S44_18306, d_18308, Value((-17.0))}; call(G.bark_2167, undefined, t26373, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t26374[] = {S44_18306, d_18308, Value(1.0)}; call(G.sniff_7524, undefined, t26374, uint32_t(3)); })});
(void)({ const bool t26375 = true; set(d_18308, NM(1136), Value(t26375), SITE(16860)); t26375; });
}
} }
(void)({ const Value t26376 = S44_18306; ({ const Value t26377[] = {TX(1672), Value((-20.0)), o_18307}; invoke(t26376, NM(1117), SITE(16861), t26377, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26378 = o_18307; ({ const Value t26379[] = {TX(1235), Value(1.4)}; invoke(t26378, NM(1135), SITE(16862), t26379, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26380 = d_18308; ({ const Value t26381[] = {add(get(o_18307, NM(7), SITE(16863)), Value(0.7)), Value((num(get(S44_18306, NM(493), SITE(16864))) - 0.1)), made(SHAPE(271), {Value(5.0)})}; invoke(t26380, NM(1131), SITE(16865), t26381, uint32_t(3)); }); })});
(void)({ const bool t26382 = false; set(d_18308, NM(1136), Value(t26382), SITE(16866)); t26382; });
(void)(co_await Each{({ const Value t26383 = o_18307; ({ const Value t26384[] = {TX(1569), Value(1.4)}; invoke(t26383, NM(1135), SITE(16867), t26384, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26385 = o_18307; ({ const Value t26386[] = {Value((-1.0))}; invoke(t26385, NM(143), SITE(16868), t26386, uint32_t(1)); }); })});
co_return undefined;
}
Value w1729(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1729(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 72014
Value w1946(const Call& c) { (void)c;   const Value c2_19084 = c.fn->held_()[0]; const Value q2_19090 = c.fn->held_()[1]; const double turn8_19109 = num(c.fn->held_()[2]); const Value f3_19141 = c.fn->held_()[3];   
(void)({ const Value t30331 = c2_19084; ({ Arr* t30332 = array(1); spread(t30332, get(q2_19090, NM(124), SITE(19606))); const Value t30332r = invoke(t30331, NM(187), SITE(19607), t30332->a, uint32_t(t30332->n)); keep(t30332); t30332r; }); });
(void)({ const Value t30333 = c2_19084; ({ const Value t30334[] = {Value(turn8_19109)}; invoke(t30333, NM(279), SITE(19608), t30334, uint32_t(1)); }); });
(void)call(f3_19141, undefined, nullptr, uint32_t(0));
return undefined;
}
// valley2 74892
Value f2021(Value K2_20283, Value H7_20284, Value a2_20285, Value was_20286, Value z_20287) { Globals& G = *now_; 
if ((less(z_20287, Value(480.0), 0) || less(was_20286, Value(16000.0), 1))) {
return undefined;
}
const Value t32533 = K2_20283; needObject(t32533); Value c2_20288 = get(t32533, NM(186), SITE(21029)); Value css12_20289 = get(t32533, NM(555), SITE(21030)); Value mixc18_20290 = get(t32533, NM(556), SITE(21031)); Value L5_20291 = get(t32533, NM(207), SITE(21032)); Value box11_20292 = get(t32533, NM(476), SITE(21033)); Value right2_20293 = get(t32533, NM(595), SITE(21034)); Value s2_20294 = get(t32533, NM(103), SITE(21035)); Value PX_20295 = get(t32533, NM(592), SITE(21036)); Value PY_20296 = get(t32533, NM(593), SITE(21037)); Value f3_20297 = get(t32533, NM(116), SITE(21038)); Value dz_20298 = get(t32533, NM(587), SITE(21039)); Value world_20299 = get(t32533, NM(500), SITE(21040)); Value land2_20300 = get(t32533, NM(104), SITE(21041)); Value here3_20301 = get(t32533, NM(501), SITE(21042)); Value bot_20302 = get(t32533, NM(591), SITE(21043)); double zz_20303 = std::sqrt((num(was_20286) * num(z_20287))); double m3_20304 = (num(f3_20297) / num(add(Value(zz_20303), dz_20298))); double G23_20305 = 2600.0; Value eye5_20306 = ({ const Value t32534 = get(K2_20283, NM(857), SITE(21044)); !t32534.none() ? t32534 : get(here3_20301, NM(42), SITE(21045)); }); Value x02_20307 = ({ const Value t32535[] = {s2_20294, Value(zz_20303)}; call(PX_20295, undefined, t32535, uint32_t(2)); });

Value P15_20310 = Value(array());
double y02_20311 = 1000000000.0; double y12_20312 = (-1000000000.0);
{ double x_20327 = (num(get(box11_20292, NM(7), SITE(21046))) - 20.0);
for (; ({ double t32537 = x_20327; less(Value(t32537), add(right2_20293, Value(40.0)), 2); }); (void)(x_20327 = (x_20327 + 20.0))) {
{
Value X_20328 = add(s2_20294, Value(((x_20327 - num(x02_20307)) / m3_20304))); Value y_20329 = ({ const Value t32538[] = {Value(({ double t32540 = f2023(X_20328, G23_20305, zz_20303, H7_20284, z_20287, eye5_20306, land2_20300); (t32540 + ((2.2 + (zz_20303 * 0.0006)) * num(({ const Value t32539[] = {get(H7_20284, NM(492), SITE(21047)), Value(3451.0), Value((num(X_20328) / 170.0)), z_20287}; call(G.noise_269, undefined, t32539, uint32_t(4)); })))); })), Value(zz_20303)}; call(PY_20296, undefined, t32538, uint32_t(2)); });
(void)({ const Value t32541 = P15_20310; ({ const Value t32542[] = {Value(x_20327), y_20329}; invoke(t32541, NM(2), SITE(21048), t32542, uint32_t(2)); }); });
(void)(y02_20311 = Jmin(y02_20311, num(y_20329)));
(void)(y12_20312 = Jmax(y12_20312, num(y_20329)));
}
} }
if (({ double t32544 = y02_20311; less(Value(t32544), ({ const Value t32543 = bot_20302; !t32543.none() ? t32543 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_20313 = ({ const Value t32545[] = {({ const Value t32546[] = {get(L5_20291, NM(579), SITE(21049)), get(L5_20291, NM(57), SITE(21050)), Value(0.3)}; call(mixc18_20290, undefined, t32546, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L5_20291, NM(576), SITE(21051))))))}; call(mixc18_20290, undefined, t32545, uint32_t(3)); }); double soft9_20314 = Jmax(3.0, (16.0 * m3_20304)); Value g_20315 = ({ const Value t32547 = c2_20288; ({ const Value t32548[] = {Value(0.0), Value(y02_20311), Value(0.0), Value((y12_20312 + soft9_20314))}; invoke(t32547, NM(301), SITE(21052), t32548, uint32_t(4)); }); }); double k_20316 = ({ double t32552 = (0.9 * num(({ const Value t32549[] = {a2_20285, Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t32549, uint32_t(3)); }))); (t32552 * (1.0 - num(({ const Value t32550[] = {({ const Value t32551 = get(here3_20301, NM(1250), SITE(21053)); truthy(t32551) ? t32551 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32550, uint32_t(3)); })))); });
(void)({ const Value t32553 = g_20315; ({ const Value t32554[] = {Value(0.0), ({ const Value t32555[] = {({ const Value t32556[] = {col_20313, element(({ const Value t32557 = L5_20291; ({ const Value t32558[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t32557, NM(533), SITE(21054), t32558, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc18_20290, undefined, t32556, uint32_t(3)); }), Value((0.55 * k_20316))}; call(css12_20289, undefined, t32555, uint32_t(2)); })}; invoke(t32553, NM(45), SITE(21055), t32554, uint32_t(2)); }); });
(void)({ const Value t32559 = g_20315; ({ const Value t32560[] = {Value(1.0), ({ const Value t32561[] = {col_20313, Value(k_20316)}; call(css12_20289, undefined, t32561, uint32_t(2)); })}; invoke(t32559, NM(45), SITE(21056), t32560, uint32_t(2)); }); });
(void)({ const Value t32562 = g_20315; set(c2_20288, NM(27), t32562, SITE(21057)); t32562; });
(void)({ const Value t32563 = c2_20288; invoke(t32563, NM(119), SITE(21058), nullptr, uint32_t(0)); });
(void)({ const Value t32564 = c2_20288; ({ const Value t32565[] = {element(P15_20310, 0.0), element(P15_20310, 1.0)}; invoke(t32564, NM(326), SITE(21059), t32565, uint32_t(2)); }); });
{ double i_20330 = 2.0;
for (; ({ double t32567 = i_20330; less(Value(t32567), lengthOf(P15_20310, SITE(21060)), 0); }); (void)(i_20330 = (i_20330 + 2.0))) {
(void)({ const Value t32568 = c2_20288; ({ const Value t32569[] = {element(P15_20310, i_20330), element(P15_20310, (i_20330 + 1.0))}; invoke(t32568, NM(276), SITE(21061), t32569, uint32_t(2)); }); });
} }
double foot8_20317 = ({ Value t32571 = ({ const Value t32570 = bot_20302; !t32570.none() ? t32570 : Value(1000000000.0); }); Jmin(num(t32571), ((y12_20312 + (90.0 * m3_20304)) + 12.0)); });
(void)({ const Value t32572 = c2_20288; ({ const Value t32573[] = {add(right2_20293, Value(40.0)), Value(foot8_20317)}; invoke(t32572, NM(276), SITE(21062), t32573, uint32_t(2)); }); });
(void)({ const Value t32574 = c2_20288; ({ const Value t32575[] = {Value((num(get(box11_20292, NM(7), SITE(21063))) - 20.0)), Value(foot8_20317)}; invoke(t32574, NM(276), SITE(21064), t32575, uint32_t(2)); }); });
(void)({ const Value t32576 = c2_20288; invoke(t32576, NM(277), SITE(21065), nullptr, uint32_t(0)); });
(void)({ const Value t32577 = c2_20288; invoke(t32577, NM(204), SITE(21066), nullptr, uint32_t(0)); });
return undefined;
}
// plane 78831
Value f2070(Value p_20575, Value s2_20576) { Globals& G = *now_; if (missing(s2_20576)) s2_20576 = Value(object()); 
(void)({ const Value t33180 = p_20575; ({ const Value t33181[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t33180, NM(239), SITE(21381), t33181, uint32_t(3)); }); });
(void)({ const Value t33182 = p_20575; ({ const Value t33183[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t33184 = p_20575; ({ const Value t33185[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1862)}), listed({Value(0.42), TX(1924)}), listed({Value(0.5), G.NAVY_2488}), listed({Value(1.0), TX(1925)})}; invoke(t33184, NM(127), SITE(21382), t33185, uint32_t(8)); }); })}; invoke(t33182, NM(124), SITE(21383), t33183, uint32_t(2)); }); });
(void)({ const Value t33186 = p_20575; ({ const Value t33187[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_2488}; invoke(t33186, NM(124), SITE(21384), t33187, uint32_t(2)); }); });
(void)({ const Value t33188 = p_20575; ({ const Value t33189[] = {TX(1926), TX(1927), G.INK5_2482, Value(0.03)}; invoke(t33188, NM(550), SITE(21385), t33189, uint32_t(4)); }); });
(void)({ const Value t33190 = p_20575; ({ const Value t33191[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1928), Value(0.04)}; invoke(t33190, NM(117), SITE(21386), t33191, uint32_t(3)); }); });
(void)({ const Value t33192 = p_20575; ({ const Value t33193[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1928), Value(0.04)}; invoke(t33192, NM(117), SITE(21387), t33193, uint32_t(3)); }); });
if (truthy(get(s2_20576, NM(137), SITE(21388)))) {
(void)({ const Value t33194 = p_20575; ({ const Value t33195[] = {TX(1929), TX(1930), G.INK5_2482, Value(0.02)}; invoke(t33194, NM(550), SITE(21389), t33195, uint32_t(4)); }); });
}
if (!truthy(get(s2_20576, NM(294), SITE(21390)))) {
{
(void)({ const Value t33196 = p_20575; ({ const Value t33197[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t33198 = p_20575; ({ const Value t33199[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1931)}), listed({Value(0.5), TX(1932)}), listed({Value(1.0), TX(1933)})}; invoke(t33198, NM(127), SITE(21391), t33199, uint32_t(7)); }); }), G.INK5_2482, Value(0.16)}; invoke(t33196, NM(61), SITE(21392), t33197, uint32_t(7)); }); });
(void)({ const Value t33200 = p_20575; ({ const Value t33201[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(652), G.INK5_2482, Value(0.05)}; invoke(t33200, NM(61), SITE(21393), t33201, uint32_t(7)); }); });
(void)({ const Value t33202 = p_20575; ({ const Value t33203[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1839), Value(0.0)}; invoke(t33202, NM(61), SITE(21394), t33203, uint32_t(6)); }); });
{ double n3_20577 = 0.0;
for (; (n3_20577 < 5.0); (n3_20577 = (n3_20577 + 1.0))) {
(void)({ const Value t33205 = p_20575; ({ const Value t33206[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_20577 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_20577 * 0.24)))})}), TX(1934), Value(0.008)}; invoke(t33205, NM(117), SITE(21395), t33206, uint32_t(3)); }); });
} }
(void)({ const Value t33207 = p_20575; ({ const Value t33208[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1859)}; invoke(t33207, NM(549), SITE(21396), t33208, uint32_t(5)); }); });
for (Walk t33209(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t33209.next();) { const Value t33210 = listOf(t33209.now()); Value a2_20578 = element(t33210, 0.0); Value b_20579 = element(t33210, 1.0); Value c2_20580 = element(t33210, 2.0);
(void)({ const Value t33211 = p_20575; ({ const Value t33212[] = {glue({TX(1935), Value((0.75 + ((num(a2_20578) * num(b_20579)) * 0.5))), TX(67), Value((num(c2_20580) * 0.3)), TX(67), Value((0.75 + ((num(a2_20578) * num(b_20579)) * 0.62))), TX(393), c2_20580, TX(67), Value((0.75 + ((num(a2_20578) * num(b_20579)) * 0.7))), TX(67), Value((num(c2_20580) - 0.08)), TX(67), Value((0.75 + ((num(a2_20578) * num(b_20579)) * 0.62))), TX(393), Value((num(c2_20580) * 0.4)), TX(67), Value((0.75 + ((num(a2_20578) * num(b_20579)) * 0.45))), TX(1936)}), TX(1839), G.INK5_2482, Value(0.008)}; invoke(t33211, NM(550), SITE(21397), t33212, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t33213 = p_20575; ({ const Value t33214[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1876)}; invoke(t33213, NM(124), SITE(21398), t33214, uint32_t(2)); }); });
for (Walk t33215(listed({listed({Value(0.4), TX(1879)}), listed({Value(0.75), TX(1937)}), listed({Value(1.05), TX(1938)}), listed({Value(0.95), TX(1913)})})); t33215.next();) { const Value t33216 = listOf(t33215.now()); Value y_20581 = element(t33216, 0.0); Value c2_20582 = element(t33216, 1.0);
(void)({ const Value t33217 = p_20575; ({ const Value t33218[] = {glue({TX(1939), y_20581, TX(1940)}), Value(0.0), c2_20582, Value(0.022)}; invoke(t33217, NM(550), SITE(21399), t33218, uint32_t(4)); }); });
}
}
}
(void)({ const Value t33219 = p_20575; ({ const Value t33220[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1932)}; invoke(t33219, NM(124), SITE(21400), t33220, uint32_t(2)); }); });
(void)({ const Value t33221 = p_20575; ({ const Value t33222[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1931)}; invoke(t33221, NM(124), SITE(21401), t33222, uint32_t(2)); }); });
(void)({ const Value t33223 = p_20575; ({ const Value t33224[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1941), Value(0.0)}; invoke(t33223, NM(171), SITE(21402), t33224, uint32_t(5)); }); });
(void)({ const Value t33225 = p_20575; ({ const Value t33226[] = {TX(1942), Value((-5.3)), Value(0.72), Value(0.42), TX(1943)}; invoke(t33225, NM(174), SITE(21403), t33226, uint32_t(5)); }); });
(void)({ const Value t33227 = p_20575; ({ const Value t33228[] = {TX(1944), Value((-3.2)), Value(1.24), Value(0.12), TX(1941)}; invoke(t33227, NM(174), SITE(21404), t33228, uint32_t(5)); }); });
return undefined;
}
Value w2070(const Call& c) { (void)c;  return Value(f2070(c[0], c[1])); }
// function 82649
Value w2297(const Call& c) { (void)c;   const double X_22593 = num(c.fn->held_()[0]);  Value i_22599 = c[0]; 
return Value((((equal(get(i_22599, NM(83), SITE(24184)), TX(61)) || equal(get(i_22599, NM(83), SITE(24185)), TX(495))) && (X_22593 > (num(get(i_22599, NM(103), SITE(24186))) - 5.0))) && less(Value(X_22593), add(get(i_22599, NM(101), SITE(24187)), Value(5.0)), 0)));
}
// hi 83428
Value f2340(Value X_22929, double dx_22920, double i0_22917, double N8_22918, Box* Y_22293) { Globals& G = *now_; 
Value j_22930 = ({ const Value t38417[] = {Value(((num(X_22929) / dx_22920) - i0_22917)), Value(0.0), Value((N8_22918 - 1.0))}; call(G.clamp4_264, undefined, t38417, uint32_t(3)); });
return element(Y_22293->v, double(i32(num(j_22930)) | i32(0.0)));
}
// field5 85000
Value f2459(Value X2_23838, Value z_23811, Value world_22127, Box* land2_22143) { 
return (less(z_23811, Value(52.0), 0) ? ({ const Value t40980 = world_22127; ({ const Value t40981[] = {X2_23838}; invoke(t40980, NM(42), SITE(25958), t40981, uint32_t(1)); }); }) : ({ const Value t40982 = land2_22143->v; ({ const Value t40983[] = {X2_23838, z_23811}; invoke(t40982, NM(81), SITE(25959), t40983, uint32_t(2)); }); }));
}
Value w2459(const Call& c) { (void)c; const Value z_23811 = c.fn->held_()[0]; const Value world_22127 = c.fn->held_()[1]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2459(c[0], z_23811, world_22127, land2_22143)); }
// lampNear 86396
Value f2564(Value X_24529, Value z_24530, double up6_24531, Value on14_24532, Value col_24533, Box* dz_22138, Box* X0_22261, Box* X1_22262, Box* f3_22146, Box* smear_22227, Box* PX_22161, Box* PY_22162, Value world_22127, Box* line10_22222, Box* c2_22125, Value box11_22126, Box* glare2_22200, Box* carX_22156, Box* s2_22148, Box* yh_22158, Box* H0_22155, Value st6_22128, Box* keep4_22237, Box* big4_22230, Box* turn8_22142, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Box* right2_22160, Box* land2_22143, Box* v_22135, Box* vel_22134, Box* k_22145, Box* bot_22159, Box* L5_22183, Box* pale2_22221, Box* white2_22177, Box* here3_22153, Box* here__22181, Box* time_22140, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* thick_22202, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* RG_22139, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* tone3_22226, Box* across4_22309, Box* airy2_22224, Box* frost_22216, Box* dry6_22217, Box* ground8_22219, Box* rock3_22220, Box* ride6_22396, Box* veh_22398, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* animal_22352, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* near14_22277, Box* clearOf_22284, Box* kit__22233) { Globals& G = *now_; 
if (((less(add(z_24530, dz_22138->v), Value(8.5), 0) || less(X_24529, Value((num(X0_22261->v) - 14.0)), 0)) || less(X_24529, add(X1_22262->v, Value(14.0)), 1))) {
return undefined;
}
double m3_24534 = (num(f3_22146->v) / num(add(z_24530, dz_22138->v))); double soft9_24535 = ((num(smear_22227->v) * m3_24534) * 0.35); double q2_24536 = (1.0 / (1.0 + (soft9_24535 / 14.0))); Value x_24537 = f2588(X_24529, z_24530, carX_22156, s2_22148, f3_22146, dz_22138); double y_24538 = f2589(({ const Value t42698 = world_22127; ({ const Value t42699[] = {X_24529}; invoke(t42698, NM(42), SITE(27012), t42699, uint32_t(1)); }); }), z_24530, yh_22158, H0_22155, f3_22146, dz_22138); double top3_24539 = (y_24538 - (up6_24531 * m3_24534));
(void)({ Value t42703 = c2_22125->v; ({ const Value t42702 = ({ const Value t42700[] = {({ const Value t42701[] = {line10_22222->v, G.WHITE10_2643, Value(0.1)}; call(G.mixc3_2567, undefined, t42701, uint32_t(3)); }), Value((0.85 * q2_24536))}; call(G.css2_2566, undefined, t42700, uint32_t(2)); }); set(t42703, NM(289), t42702, SITE(27013)); t42702; }); });
(void)({ const double t42704 = (Jmax(1.5, (0.13 * m3_24534)) + (soft9_24535 * 0.3)); set(c2_22125->v, NM(290), Value(t42704), SITE(27014)); t42704; });
(void)({ const Value t42705 = c2_22125->v; invoke(t42705, NM(119), SITE(27015), nullptr, uint32_t(0)); });
(void)({ const Value t42706 = c2_22125->v; ({ const Value t42707[] = {x_24537, Value(y_24538)}; invoke(t42706, NM(326), SITE(27016), t42707, uint32_t(2)); }); });
(void)({ const Value t42708 = c2_22125->v; ({ const Value t42709[] = {x_24537, Value((top3_24539 + 1.0))}; invoke(t42708, NM(276), SITE(27017), t42709, uint32_t(2)); }); });
(void)({ const Value t42710 = c2_22125->v; invoke(t42710, NM(291), SITE(27018), nullptr, uint32_t(0)); });
if ((top3_24539 < (num(get(box11_22126, NM(8), SITE(27019))) - 4.0))) {
return undefined;
}
(void)({ Value t42716 = c2_22125->v; ({ const Value t42715 = ({ const Value t42711[] = {({ const Value t42712[] = {line10_22222->v, ({ const Value t42713[] = {col_24533, G.WHITE10_2643, Value(0.35)}; call(G.mixc3_2567, undefined, t42713, uint32_t(3)); }), on14_24532}; call(G.mixc3_2567, undefined, t42712, uint32_t(3)); }), ({ const Value t42714[] = {Value(q2_24536), Value((0.45 + (0.55 * q2_24536))), on14_24532}; call(G.mix3_265, undefined, t42714, uint32_t(3)); })}; call(G.css2_2566, undefined, t42711, uint32_t(2)); }); set(t42716, NM(27), t42715, SITE(27020)); t42715; }); });
(void)({ const Value t42717 = c2_22125->v; ({ const Value t42718[] = {Value(((num(x_24537) - (0.7 * m3_24534)) - (soft9_24535 / 2.0))), Value(top3_24539), Value(((1.4 * m3_24534) + soft9_24535)), Value(2.8)}; invoke(t42717, NM(46), SITE(27021), t42718, uint32_t(4)); }); });
if (less(on14_24532, Value(0.01), 1)) {
(void)({ Value t42720 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); f2267(t42720, x_24537, top3_24539, (7.0 * m3_24534), col_24533, (({ double t42719 = (0.6 * num(on14_24532)); (t42719 * (0.12 + (0.88 * num(glare2_22200->v)))); }) * q2_24536)); });
}
return undefined;
}
// paved3 86436
Value f2571(double X_24587, double z2_24588, bool town2_24556, Value side__24559) { 
return ({ const Value t43134 = ({ const bool t43126 = town2_24556; !t43126 ? Value(t43126) : ({ const Value t43124 = side__24559; ({ const Value t43125[] = {Value(X_24587)}; invoke(t43124, NM(220), SITE(27249), t43125, uint32_t(1)); }); }); }); !truthy(t43134) ? t43134 : Value(!truthy(({ const Value t43133 = ({ const Value t43128 = ({ const double t43127 = z2_24588; !truthy(t43127) ? Value(t43127) : get(side__24559, NM(211), SITE(27250)); }); !truthy(t43128) ? t43128 : Value((Jmod((X_24587 * 5.7), 1.0) > 0.7)); }); !truthy(t43133) ? t43133 : ({ const Value t43129 = side__24559; ({ const Value t43130[] = {Value(X_24587), Value((num(({ const Value t43131 = side__24559; ({ const Value t43132[] = {Value(X_24587)}; invoke(t43131, NM(452), SITE(27251), t43132, uint32_t(1)); }); })) - z2_24588))}; invoke(t43129, NM(1184), SITE(27252), t43130, uint32_t(2)); }); }); }))); });
}
// clearOf 82726
bool f2646(Value X_24945, Value r4_24946, Box* near14_22277) { 
for (Walk t43491(near14_22277->v); t43491.next();) { Value i_24947 = t43491.now();
if (((({ Value t43493 = get(i_24947, NM(101), SITE(27464)); !equal(t43493, ({ 0.0; undefined; })); }) && !equal(get(i_24947, NM(83), SITE(27465)), TX(492))) ? (less(X_24945, Value((num(get(i_24947, NM(103), SITE(27456))) - num(r4_24946))), 1) && less(X_24945, add(get(i_24947, NM(101), SITE(27457)), r4_24946), 0)) : (((!equal(get(i_24947, NM(83), SITE(27458)), TX(492)) && !equal(get(i_24947, NM(83), SITE(27459)), TX(616))) || less(Value(std::fabs((num(X_24945) - num(get(i_24947, NM(103), SITE(27460)))))), r4_24946, 0)) && ({ double t43492 = std::fabs((num(X_24945) - num(get(i_24947, NM(103), SITE(27461))))); less(Value(t43492), ((equal(get(i_24947, NM(83), SITE(27462)), TX(54)) || equal(get(i_24947, NM(83), SITE(27463)), TX(55))) ? Value(90.0) : r4_24946), 0); })))) {
return false;
}
}
return true;
}
Value w2646(const Call& c) { (void)c; Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2646(c[0], c[1], near14_22277)); }
// own10 82907
Value f2668(Value k2_25047, Value R6_25006, Box* land2_22143, Box* n3_25000, Box* f3_22146, double i0_25003) { 
return ({ Value t43586 = get(R6_25006, NM(724), SITE(27524)); element(t43586, ({ const Value t43584 = land2_22143->v; ({ const Value t43585[] = {n3_25000->v, f3_22146->v, add(Value(i0_25003), k2_25047)}; invoke(t43584, NM(1498), SITE(27525), t43585, uint32_t(3)); }); })); });
}
// function 85500
Value w2689(const Call& c) { (void)c;   const Value RR__22365 = c.fn->held_()[0]; const Value st6_22128 = c.fn->held_()[1]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22126 = c.fn->held_()[10]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22127 = c.fn->held_()[12]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f2164(f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), RR__22365);
}
// to2 91787
Value f2840(Value q2_26059, Value w_26060, double bare6_26057) { 
return ({ const Value t45537 = q2_26059; ({ const Value t45538[] = {Value(function(w2841, "", 2, {w_26060, Value(bare6_26057)}, 2))}; invoke(t45537, NM(16), SITE(28837), t45538, uint32_t(1)); }); });
}
// r4 92535
Value f2925(Value n3_26613, Value sd_26601, Box* i_26607) { Globals& G = *now_; 
return ({ const Value t46658[] = {sd_26601, add(Value(1895.0), n3_26613), i_26607->v}; call(G.hash_268, undefined, t46658, uint32_t(3)); });
}
Value w2925(const Call& c) { (void)c; const Value sd_26601 = c.fn->held_()[0]; Box* i_26607 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2925(c[0], sd_26601, i_26607)); }
// function 100119
Value w3059(const Call& c) { (void)c;   const double out10_27609 = num(c.fn->held_()[0]); const Value K2_27596 = c.fn->held_()[1];  Value f3_27623 = c[0]; 
if ((out10_27609 < 0.02)) {
return undefined;
}
const Value t48840 = K2_27596; needObject(t48840); Value c2_27624 = get(t48840, NM(186), SITE(30829)); Value a2_27625 = get(c2_27624, NM(30), SITE(30830));
(void)({ const double t48841 = (num(a2_27625) * out10_27609); set(c2_27624, NM(30), Value(t48841), SITE(30831)); t48841; });
(void)call(f3_27623, undefined, nullptr, uint32_t(0));
(void)({ const Value t48842 = a2_27625; set(c2_27624, NM(30), t48842, SITE(30832)); t48842; });
return undefined;
}
// karst 101318
Value f3110(Value K2_27951, Value n3_27952, Value z_27953, Value i0_27954, Value N8_27955, Value x02_27956, Value dx_27957, Value SP_27958, Value Y_27959, bool isles2_27960, Value stacks2_27961) { Globals& G = *now_; 
const Value t49491 = listOf((truthy(stacks2_27961) ? element(G.STACKS_3224, z_27953) : element(G.KARST_3222, z_27953))); Value G23_27962 = element(t49491, 0.0); Value p_27963 = element(t49491, 1.0); Value lo_27964 = element(t49491, 2.0); Value hi_27965 = element(t49491, 3.0); Value sd_27966 = get(get(K2_27951, NM(500), SITE(31229)), NM(492), SITE(31230)); double m3_27967 = ({ Value t49492 = get(K2_27951, NM(116), SITE(31231)); (num(t49492) / num(add(z_27953, get(K2_27951, NM(587), SITE(31232))))); }); Value sun_27968 = ({ const Value t49493[] = {K2_27951}; call(G.sunSide_1153, undefined, t49493, uint32_t(1)); }); Value l_27969 = Value(array());
{ Box* i_27970 = box(Value((std::floor(((num(i0_27954) * num(dx_27957)) / num(G23_27962))) - 1.0)));
for (bool t49494 = false;; t49494 = true) { if (t49494) { i_27970 = box(i_27970->v); (i_27970->v = Value((num(i_27970->v) + 1.0)));
 } if (!({ Value t49495 = i_27970->v; less(t49495, Value((std::ceil(((num(add(i0_27954, N8_27955)) * num(dx_27957)) / num(G23_27962))) + 1.0)), 2); })) break;
{
Value r4_27971 = Value(function(w3111, "r4", 1, {sd_27966, n3_27952, Value(reinterpret_cast<uint64_t>(i_27970), 0)}, 2)); double X_27972 = (num(({ Value t49496 = add(i_27970->v, Value(0.1)); add(t49496, Value((0.8 * num(f3111(Value(1.0), sd_27966, n3_27952, i_27970))))); })) * num(G23_27962)); Value a2_27973 = ({ const Value t49497 = get(K2_27951, NM(500), SITE(31233)); ({ const Value t49498[] = {Value(X_27972), Value(function(w3112, "", 1, {stacks2_27961, Value(isles2_27960)}, 2))}; invoke(t49497, NM(267), SITE(31234), t49498, uint32_t(2)); }); });
if (((less(f3111(Value(0.0), sd_27966, n3_27952, i_27970), p_27963, 1) || less(a2_27973, Value((truthy(stacks2_27961) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_27961) ? less(({ const Value t49499[] = {sd_27966, Value(1911.0), add(Value((X_27972 / 2100.0)), z_27953)}; call(G.noise_269, undefined, t49499, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t49500[] = {sd_27966, Value(X_27972), (isles2_27960 ? Value(0.62) : a2_27973)}; call(G.towering_3223, undefined, t49500, uint32_t(3)); }))))) {
continue;
}
double h4_27974 = ((num(({ const Value t49501[] = {lo_27964, hi_27965, Value(Jpow(num(f3111(Value(3.0), sd_27966, n3_27952, i_27970)), 1.5))}; call(G.mix3_265, undefined, t49501, uint32_t(3)); })) * m3_27967) * (isles2_27960 ? 0.8 : 1.0)); Value x_27975 = ({ const Value t49502 = K2_27951; ({ const Value t49503[] = {Value(X_27972), z_27953}; invoke(t49502, NM(592), SITE(31235), t49503, uint32_t(2)); }); }); Value y_27976 = (isles2_27960 ? add(({ const Value t49504 = K2_27951; ({ const Value t49505[] = {Value(0.0), z_27953}; invoke(t49504, NM(593), SITE(31236), t49505, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_27959, ({ const Value t49506[] = {Value(Jround(((num(x_27975) - num(x02_27956)) / num(SP_27958)))), Value(0.0), Value((num(N8_27955) - 1.0))}; call(G.clamp4_264, undefined, t49506, uint32_t(3)); })), Value(1.6)));
if ((less(x_27975, Value((num(get(get(K2_27951, NM(476), SITE(31237)), NM(7), SITE(31238))) - (h4_27974 * 1.5))), 0) || less(x_27975, add(get(K2_27951, NM(595), SITE(31239)), Value((h4_27974 * 1.5))), 1))) {
continue;
}
(void)({ const Value t49507 = l_27969; ({ const Value t49508[] = {listed({x_27975, y_27976, Value(h4_27974), i_27970->v, r4_27971})}; invoke(t49507, NM(2), SITE(31240), t49508, uint32_t(1)); }); });
if (less(f3111(Value(6.0), sd_27966, n3_27952, i_27970), Value(0.5), 0)) {
(void)({ const Value t49509 = l_27969; ({ const Value t49510[] = {listed({add(x_27975, Value(({ double t49511 = (h4_27974 * (less(f3111(Value(7.0), sd_27966, n3_27952, i_27970), Value(0.5), 0) ? (-1.0) : 1.0)); (t49511 * (0.5 + (0.3 * num(f3111(Value(8.0), sd_27966, n3_27952, i_27970))))); }))), y_27976, Value((h4_27974 * (0.42 + (0.3 * num(f3111(Value(9.0), sd_27966, n3_27952, i_27970)))))), add(i_27970->v, Value(5000.0)), r4_27971})}; invoke(t49509, NM(2), SITE(31241), t49510, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t49512 = l_27969; ({ const Value t49513[] = {Value(function(w3113, "", 2, {}, 2))}; invoke(t49512, NM(78), SITE(31242), t49513, uint32_t(1)); }); });
for (Walk t49514(l_27969); t49514.next();) { const Value t49515 = listOf(t49514.now()); Value x_27981 = element(t49515, 0.0); Value y_27982 = element(t49515, 1.0); Value h4_27983 = element(t49515, 2.0); Value i_27984 = element(t49515, 3.0); Value r4_27985 = element(t49515, 4.0);
{
(void)({ double t49518 = (num(h4_27983) * num(({ const Value t49516[] = {Value(0.55), Value(1.25), ({ const Value t49517[] = {i_27984, Value(4.0)}; call(G.hash_268, undefined, t49517, uint32_t(2)); })}; call(G.mix3_265, undefined, t49516, uint32_t(3)); }))); f3103(K2_27951, x_27981, y_27982, t49518, h4_27983, made(SHAPE(530), {add(Value((num(i_27984) * 31.0)), n3_27952), z_27953, sun_27968, Value(isles2_27960)})); });
if (isles2_27960) {
{
(void)({ Value t49524 = get(K2_27951, NM(186), SITE(31249)); ({ const Value t49523 = ({ const Value t49519 = K2_27951; ({ const Value t49520[] = {({ const Value t49521 = K2_27951; ({ const Value t49522[] = {get(get(K2_27951, NM(207), SITE(31243)), NM(49), SITE(31244)), G.WHITE14_3176, Value((0.5 * num(get(get(K2_27951, NM(207), SITE(31245)), NM(576), SITE(31246)))))}; invoke(t49521, NM(556), SITE(31247), t49522, uint32_t(3)); }); }), Value(0.35)}; invoke(t49519, NM(555), SITE(31248), t49520, uint32_t(2)); }); }); set(t49524, NM(27), t49523, SITE(31250)); t49523; }); });
(void)({ const Value t49525 = get(K2_27951, NM(186), SITE(31251)); ({ const Value t49526[] = {Value((num(x_27981) - (num(h4_27983) * 0.5))), y_27982, h4_27983, Value(0.9)}; invoke(t49525, NM(46), SITE(31252), t49526, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 101342
Value w3116(const Call& c) { (void)c;     Value q2_28034 = c[0]; 
return Value((truthy(get(q2_28034, NM(1676), SITE(31359))) ? 1.0 : (truthy(get(q2_28034, NM(1685), SITE(31358))) ? 0.0 : 1.0)));
}
// function 101685
Value w3144(const Call& c) { (void)c;   const Value c2_28266 = c.fn->held_()[0];  Value p_28295 = c[0]; Value i_28296 = c[1]; 
return ({ const Value t50206 = c2_28266; const Value t50207 = element(t50206, (truthy(i_28296) ? TX(257) : TX(258))); ({ const Value t50208[] = {element(p_28295, 0.0), element(p_28295, 1.0)}; call(t50207, t50206, t50208, uint32_t(2)); }); });
}
// house3 103256
Value f3168(Value K2_28487, Value P15_28488, Value r4_28489, Value mat5_28490, Value i_28491, double W9_28492, Value X_28493) { Globals& G = *now_; 
const Value t50619 = K2_28487; needObject(t50619); Value L5_28494 = get(t50619, NM(207), SITE(31892)); double fl_28495 = (1.0 + double(i32((Jpow(num(({ const Value t50620[] = {Value(1.0)}; call(r4_28489, undefined, t50620, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_28496 = 3.5; double h4_28497 = 3.05; double top3_28498 = (H0_28496 + ((fl_28495 - 1.0) * h4_28497)); Value wall6_28499 = ({ const Value t50621[] = {({ Value t50623 = G.WASH_3234; element(t50623, double(i32((num(({ const Value t50622[] = {Value(2.0)}; call(r4_28489, undefined, t50622, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_28490, undefined, t50621, uint32_t(1)); }); Value trim2_28500 = ({ const Value t50624[] = {({ Value t50626 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t50626, double(i32((num(({ const Value t50625[] = {Value(3.0)}; call(r4_28489, undefined, t50625, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28490, undefined, t50624, uint32_t(1)); }); Value dark5_28501 = ({ const Value t50627[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_28490, undefined, t50627, uint32_t(1)); }); bool big4_28502 = less(get(P15_28488, NM(302), SITE(31893)), Value(5.0), 1); double t_28503 = Jmod((Jmod(num(get(get(K2_28487, NM(268), SITE(31894)), NM(174), SITE(31895))), 24.0) + 24.0), 24.0); bool open11_28504 = ((t_28503 > (5.6 - (1.5 * num(({ const Value t50628[] = {Value(4.0)}; call(r4_28489, undefined, t50628, uint32_t(1)); }))))) && (t_28503 < (21.0 + (3.0 * num(({ const Value t50629[] = {Value(5.0)}; call(r4_28489, undefined, t50629, uint32_t(1)); })))))); Value col_28505 = ({ Value t50632 = G.NEON3_3181; element(t50632, ({ Value t50631 = G.COLS3_3182; element(t50631, double(i32((num(({ const Value t50630[] = {Value(6.0)}; call(r4_28489, undefined, t50630, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_28506 = (W9_28492 + 0.03); double k5_28507 = double(i32((num(({ const Value t50633[] = {Value(26.0)}; call(r4_28489, undefined, t50633, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_28495 == 1.0) && less(({ const Value t50634[] = {Value(7.0)}; call(r4_28489, undefined, t50634, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t50635 = P15_28488; ({ const Value t50636[] = {Value(0.0), Value(0.0), Value(w_28506), Value(2.8), wall6_28499}; invoke(t50635, NM(476), SITE(31896), t50636, uint32_t(5)); }); });
(void)({ const Value t50637 = P15_28488; ({ const Value t50638[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_28506 - 0.5)), Value(4.6)}), listed({Value((w_28506 + 0.2)), Value(2.6)})}), ({ const Value t50639[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_28490, undefined, t50639, uint32_t(1)); })}; invoke(t50637, NM(562), SITE(31897), t50638, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t50640 = P15_28488; ({ const Value t50641[] = {Value(0.0), Value(0.0), Value(w_28506), Value(top3_28498), wall6_28499}; invoke(t50640, NM(476), SITE(31898), t50641, uint32_t(5)); }); });
(void)({ const Value t50642 = P15_28488; ({ const Value t50643[] = {Value((-0.05)), Value((top3_28498 - 0.1)), Value((w_28506 + 0.1)), Value(0.55), trim2_28500}; invoke(t50642, NM(476), SITE(31899), t50643, uint32_t(5)); }); });
if (less(({ const Value t50644[] = {Value(8.0)}; call(r4_28489, undefined, t50644, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t50645 = P15_28488; ({ const Value t50646[] = {Value((w_28506 * 0.55)), Value((top3_28498 + 0.45)), Value(1.5), Value(1.1), ({ const Value t50647[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_28490, undefined, t50647, uint32_t(1)); })}; invoke(t50645, NM(476), SITE(31900), t50646, uint32_t(5)); }); });
(void)({ const Value t50648 = P15_28488; ({ const Value t50649[] = {listed({listed({listed({Value((w_28506 * 0.6)), Value(top3_28498)}), listed({Value((w_28506 * 0.6)), Value((top3_28498 + 0.5))})}), listed({listed({Value(((w_28506 * 0.6) + 1.2)), Value(top3_28498)}), listed({Value(((w_28506 * 0.6) + 1.2)), Value((top3_28498 + 0.5))})})})}; invoke(t50648, NM(210), SITE(31901), t50649, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t50650[] = {Value(8.0)}; call(r4_28489, undefined, t50650, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t50651 = P15_28488; ({ const Value t50652[] = {listed({listed({Value(0.3), Value((top3_28498 + 0.4))}), listed({Value(0.3), Value((top3_28498 + 2.4))}), listed({Value((w_28506 - 0.4)), Value((top3_28498 + 2.7))}), listed({Value((w_28506 - 0.4)), Value((top3_28498 + 0.4))})}), ({ const Value t50653 = K2_28487; ({ const Value t50654[] = {({ const Value t50655 = K2_28487; ({ const Value t50656[] = {({ const Value t50657 = L5_28494; ({ const Value t50658[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t50657, NM(193), SITE(31902), t50658, uint32_t(1)); }); }), get(L5_28494, NM(104), SITE(31903)), Value(0.3)}; invoke(t50655, NM(556), SITE(31904), t50656, uint32_t(3)); }); })}; invoke(t50653, NM(555), SITE(31905), t50654, uint32_t(1)); }); })}; invoke(t50651, NM(562), SITE(31906), t50652, uint32_t(2)); }); });
(void)({ const Value t50659 = P15_28488; ({ const Value t50660[] = {listed({listed({Value((-0.2)), Value((top3_28498 + 2.3))}), listed({Value((-0.2)), Value((top3_28498 + 2.5))}), listed({Value(w_28506), Value((top3_28498 + 2.9))}), listed({Value(w_28506), Value((top3_28498 + 2.7))})}), ({ const Value t50661[] = {({ Value t50663 = G.TIN3_3232; element(t50663, double(i32((num(({ const Value t50662[] = {Value(9.0)}; call(r4_28489, undefined, t50662, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_28490, undefined, t50661, uint32_t(1)); })}; invoke(t50659, NM(562), SITE(31907), t50660, uint32_t(2)); }); });
}
} else {
(void)({ const Value t50664 = P15_28488; ({ const Value t50665[] = {listed({listed({listed({Value(0.8), Value((top3_28498 + 0.4))}), listed({Value(0.8), Value((top3_28498 + 3.4))})}), listed({listed({Value(0.3), Value((top3_28498 + 3.0))}), listed({Value(1.4), Value((top3_28498 + 3.0))})}), listed({listed({Value(0.4), Value((top3_28498 + 2.6))}), listed({Value(1.3), Value((top3_28498 + 2.6))})})})}; invoke(t50664, NM(210), SITE(31908), t50665, uint32_t(1)); }); });
}
}
}
}
{ double e_28510 = 1.0;
for (; (e_28510 < fl_28495); (e_28510 = (e_28510 + 1.0))) {
{
double y_28511 = (H0_28496 + ((e_28510 - 1.0) * h4_28497)); Value k_28512 = ({ const Value t50667[] = {Value((20.0 + e_28510))}; call(r4_28489, undefined, t50667, uint32_t(1)); });
if (less(k_28512, Value(0.55), 0)) {
{
(void)({ const Value t50668 = P15_28488; ({ const Value t50669[] = {Value(0.7), Value((y_28511 + 0.15)), Value((w_28506 - 1.4)), Value(2.35), ({ const Value t50670[] = {K2_28487, ({ const Value t50671[] = {Value((30.0 + e_28510))}; call(r4_28489, undefined, t50671, uint32_t(1)); }), (less(({ const Value t50672[] = {Value((34.0 + e_28510))}; call(r4_28489, undefined, t50672, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM15_3177)}; call(G.pane7_3185, undefined, t50670, uint32_t(3)); })}; invoke(t50668, NM(476), SITE(31909), t50669, uint32_t(5)); }); });
if (big4_28502) {
(void)({ const Value t50673 = P15_28488; ({ const Value t50674[] = {listed({listed({listed({Value((w_28506 / 2.0)), Value((y_28511 + 0.15))}), listed({Value((w_28506 / 2.0)), Value((y_28511 + 2.5))})})}), ({ const Value t50675 = K2_28487; ({ const Value t50676[] = {G.BLACK12_3178, Value(0.35)}; invoke(t50675, NM(555), SITE(31910), t50676, uint32_t(2)); }); }), Value(0.7)}; invoke(t50673, NM(210), SITE(31911), t50674, uint32_t(3)); }); });
}
(void)({ const Value t50677 = P15_28488; ({ const Value t50678[] = {Value((-0.12)), Value((y_28511 - 0.08)), Value((w_28506 + 0.24)), Value(0.2), trim2_28500}; invoke(t50677, NM(476), SITE(31912), t50678, uint32_t(5)); }); });
Value l_28513 = listed({listed({listed({Value(0.05), Value((y_28511 + 0.95))}), listed({Value((w_28506 - 0.05)), Value((y_28511 + 0.95))})})});
if (big4_28502) {
{ double q2_28514 = 0.0;
for (; (q2_28514 < 9.0); (q2_28514 = (q2_28514 + 1.0))) {
(void)({ const Value t50680 = l_28513; ({ const Value t50681[] = {listed({listed({Value((0.1 + ((q2_28514 * (w_28506 - 0.2)) / 8.0))), Value((y_28511 + 0.1))}), listed({Value((0.1 + ((q2_28514 * (w_28506 - 0.2)) / 8.0))), Value((y_28511 + 0.95))})})}; invoke(t50680, NM(2), SITE(31913), t50681, uint32_t(1)); }); });
} }
}
(void)({ const Value t50682 = P15_28488; ({ const Value t50683[] = {l_28513, (less(k_28512, Value(0.3), 0) ? trim2_28500 : dark5_28501), Value(0.8)}; invoke(t50682, NM(210), SITE(31914), t50683, uint32_t(3)); }); });
if (less(({ const Value t50684[] = {Value((40.0 + e_28510))}; call(r4_28489, undefined, t50684, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_28515 = (0.8 + (2.4 * num(({ const Value t50685[] = {Value((44.0 + e_28510))}; call(r4_28489, undefined, t50685, uint32_t(1)); }))));
(void)({ const Value t50686 = P15_28488; ({ const Value t50687[] = {({ const Value t50688[] = {Value((e_28510 + (9.0 * k5_28507))), Value(x_28515), Value((y_28511 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_3199, undefined, t50688, uint32_t(7)); }), ({ const Value t50689[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_28490, undefined, t50689, uint32_t(1)); }), Value(big4_28502)}; invoke(t50686, NM(562), SITE(31915), t50687, uint32_t(3)); }); });
(void)({ const Value t50690 = P15_28488; ({ const Value t50691[] = {Value((x_28515 - 0.42)), Value((y_28511 + 0.62)), Value(0.84), Value(0.3), ({ const Value t50692[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_28490, undefined, t50692, uint32_t(1)); }), Value(big4_28502)}; invoke(t50690, NM(476), SITE(31916), t50691, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t50693 = P15_28488; ({ const Value t50694[] = {Value(0.8), Value((y_28511 + 0.8)), Value(1.2), Value(1.4), ({ const Value t50695[] = {K2_28487, ({ const Value t50696[] = {Value((30.0 + e_28510))}; call(r4_28489, undefined, t50696, uint32_t(1)); })}; call(G.pane7_3185, undefined, t50695, uint32_t(2)); })}; invoke(t50693, NM(476), SITE(31917), t50694, uint32_t(5)); }); });
(void)({ const Value t50697 = P15_28488; ({ const Value t50698[] = {Value((w_28506 - 2.0)), Value((y_28511 + 0.8)), Value(1.2), Value(1.4), ({ const Value t50699[] = {K2_28487, ({ const Value t50700[] = {Value((38.0 + e_28510))}; call(r4_28489, undefined, t50700, uint32_t(1)); })}; call(G.pane7_3185, undefined, t50699, uint32_t(2)); })}; invoke(t50697, NM(476), SITE(31918), t50698, uint32_t(5)); }); });
if (less(({ const Value t50701[] = {Value((48.0 + e_28510))}; call(r4_28489, undefined, t50701, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50702 = P15_28488; ({ const Value t50703[] = {Value(((w_28506 / 2.0) - 0.4)), Value((y_28511 + 0.3)), Value(0.8), Value(0.5), ({ const Value t50704[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_28490, undefined, t50704, uint32_t(1)); })}; invoke(t50702, NM(476), SITE(31919), t50703, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t50705[] = {Value((52.0 + e_28510))}; call(r4_28489, undefined, t50705, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_28516 = 0.0;
for (; (q2_28516 < 4.0); (q2_28516 = (q2_28516 + 1.0))) {
(void)({ const Value t50707 = P15_28488; ({ const Value t50708[] = {Value((1.0 + (q2_28516 * 0.7))), Value((y_28511 + 0.5)), Value(0.45), Value(0.6), ({ const Value t50709[] = {({ Value t50710 = G.FRUIT3_3248; element(t50710, Jmod((k5_28507 + q2_28516), 5.0)); })}; call(mat5_28490, undefined, t50709, uint32_t(1)); }), Value(false)}; invoke(t50707, NM(476), SITE(31920), t50708, uint32_t(6)); }); });
} }
}
}
} }
if (open11_28504) {
{
(void)({ const Value t50711 = P15_28488; ({ const Value t50712[] = {Value(0.25), Value(0.1), Value((w_28506 - 0.5)), Value(2.55), ({ const Value t50713 = K2_28487; ({ const Value t50714[] = {({ const Value t50715 = K2_28487; ({ const Value t50716[] = {({ const Value t50717 = L5_28494; ({ const Value t50718[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t50717, NM(193), SITE(31921), t50718, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L5_28494, NM(65), SITE(31922)))))}; invoke(t50715, NM(556), SITE(31923), t50716, uint32_t(3)); }); })}; invoke(t50713, NM(555), SITE(31924), t50714, uint32_t(1)); }); })}; invoke(t50711, NM(476), SITE(31925), t50712, uint32_t(5)); }); });
{ double q2_28517 = 0.0;
for (; (q2_28517 < 7.0); (q2_28517 = (q2_28517 + 1.0))) {
(void)({ const Value t50720 = P15_28488; ({ const Value t50721[] = {Value((0.45 + (q2_28517 * 0.62))), Value((0.1 + (less(({ const Value t50722[] = {Value(10.0)}; call(r4_28489, undefined, t50722, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_28517) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t50723[] = {i_28491, Value(q2_28517), Value(5.0)}; call(G.hash_268, undefined, t50723, uint32_t(3)); }))))), ({ const Value t50724[] = {({ Value t50725 = G.FRUIT3_3248; element(t50725, Jmod((k5_28507 + (q2_28517 * 3.0)), 5.0)); })}; call(mat5_28490, undefined, t50724, uint32_t(1)); }), Value(false)}; invoke(t50720, NM(476), SITE(31926), t50721, uint32_t(6)); }); });
} }
if (less(({ const Value t50726[] = {Value(11.0)}; call(r4_28489, undefined, t50726, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50727 = K2_28487; ({ const Value t50728[] = {add(X_28493, Value((w_28506 * 0.6))), Value(60.0), ({ Obj* t50729 = object(3); copyInto(t50729, ({ const Value t50730 = K2_28487; ({ const Value t50731[] = {i_28491}; invoke(t50730, NM(631), SITE(31927), t50731, uint32_t(1)); }); })); t50729->put(NM(361), (less(({ const Value t50732[] = {Value(12.0)}; call(r4_28489, undefined, t50732, uint32_t(1)); }), Value(0.4), 0) ? TX(1320) : TX(500))); t50729->put(NM(370), Value((less(({ const Value t50733[] = {Value(13.0)}; call(r4_28489, undefined, t50733, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t50729}; })}; invoke(t50727, NM(505), SITE(31928), t50728, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t50734 = P15_28488; ({ const Value t50735[] = {Value(0.25), Value(0.1), Value((w_28506 - 0.5)), Value(2.55), ({ const Value t50736[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_28490, undefined, t50736, uint32_t(1)); })}; invoke(t50734, NM(476), SITE(31929), t50735, uint32_t(5)); }); });
if (big4_28502) {
(void)({ const Value t50737 = P15_28488; ({ const Value t50738[] = {({ const Value t50739 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t50740[] = {Value(function(w3169, "", 1, {Value(w_28506)}, 2))}; invoke(t50739, NM(16), SITE(31930), t50740, uint32_t(1)); }); }), ({ const Value t50741 = K2_28487; ({ const Value t50742[] = {G.BLACK12_3178, Value(0.22)}; invoke(t50741, NM(555), SITE(31931), t50742, uint32_t(2)); }); }), Value(0.6)}; invoke(t50737, NM(210), SITE(31932), t50738, uint32_t(3)); }); });
}
}
}
(void)({ const Value t50743[] = {K2_28487, P15_28488, Value((-0.1)), Value((w_28506 + 0.2)), Value(2.72), ({ const Value t50744[] = {({ Value t50746 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t50746, double(i32((num(({ const Value t50745[] = {Value(14.0)}; call(r4_28489, undefined, t50745, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28490, undefined, t50744, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_3250, undefined, t50743, uint32_t(7)); });
Value name_28508 = ({ const Value t50747[] = {K2_28487, X_28493, i_28491}; call(G.shopAt_3230, undefined, t50747, uint32_t(3)); });
if (less(({ const Value t50748[] = {Value(16.0)}; call(r4_28489, undefined, t50748, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_28519 = double(i32((num(({ const Value t50749[] = {Value(17.0)}; call(r4_28489, undefined, t50749, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t50750 = P15_28488; ({ const Value t50751[] = {Value(0.2), Value(3.02), Value((w_28506 - 0.4)), Value(0.72), ({ const Value t50752[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_28519)}; call(mat5_28490, undefined, t50752, uint32_t(1)); })}; invoke(t50750, NM(476), SITE(31933), t50751, uint32_t(5)); }); });
if (less(({ const Value t50753[] = {Value(18.0)}; call(r4_28489, undefined, t50753, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50754[] = {K2_28487, P15_28488, name_28508, Value((w_28506 / 2.0)), Value(3.18), ({ const Value t50755[] = {name_28508, Value((w_28506 - 0.7)), Value(0.52)}; call(G.fitOf_1007, undefined, t50755, uint32_t(3)); }), ({ const Value t50756 = K2_28487; ({ const Value t50757[] = {((kb_28519 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_28505, ({ const Value t50758[] = {get(L5_28494, NM(65), SITE(31934)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t50758, uint32_t(3)); })}; invoke(t50756, NM(556), SITE(31935), t50757, uint32_t(3)); }); }), Value((open11_28504 ? 1.0 : 0.2))}; call(G.neonText2_3189, undefined, t50754, uint32_t(8)); });
} else {
(void)({ const Value t50759 = P15_28488; ({ const Value t50760[] = {name_28508, Value((w_28506 / 2.0)), Value(3.18), ({ const Value t50761[] = {name_28508, Value((w_28506 - 0.7)), Value(0.5)}; call(G.fitOf_1007, undefined, t50761, uint32_t(3)); }), ({ const Value t50762 = K2_28487; ({ const Value t50763[] = {({ const Value t50764 = K2_28487; ({ const Value t50765[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t50766 = K2_28487; ({ const Value t50767[] = {G.WARM15_3177, G.WHITE14_3176, Value(0.4)}; invoke(t50766, NM(556), SITE(31936), t50767, uint32_t(3)); }); }), (open11_28504 ? get(L5_28494, NM(65), SITE(31937)) : Value(0.0))}; invoke(t50764, NM(556), SITE(31938), t50765, uint32_t(3)); }); }), Value(0.95)}; invoke(t50762, NM(555), SITE(31939), t50763, uint32_t(2)); }); })}; invoke(t50759, NM(39), SITE(31940), t50760, uint32_t(5)); }); });
}
}
}
Value TALL10_28509 = ({ const Value t50768[] = {get(K2_28487, NM(500), SITE(31941)), X_28493, TX(32)}; call(G.wordAt_998, undefined, t50768, uint32_t(3)); });
if (truthy(({ const bool t50770 = ((fl_28495 > 2.0) && less(({ const Value t50769[] = {Value(19.0)}; call(r4_28489, undefined, t50769, uint32_t(1)); }), Value(0.42), 0)); !t50770 ? Value(t50770) : TALL10_28509; }))) {
{
Value T6_28520 = ({ const Value t50771[] = {TALL10_28509, i_28491}; call(G.pickOf_1000, undefined, t50771, uint32_t(2)); }); double n3_28521 = Jmin(num(lengthOf(T6_28520, SITE(31942))), 8.0); double sh4_28522 = 0.72; double y_28523 = (top3_28498 - 0.4); double on14_28524 = ((less(({ const Value t50772[] = {i_28491, Value(3.0)}; call(G.hash_268, undefined, t50772, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t50773[] = {i_28491, Value(std::floor((num(get(K2_28487, NM(502), SITE(31943))) * 8.0)))}; call(G.hash_268, undefined, t50773, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t50774 = P15_28488; ({ const Value t50775[] = {Value((w_28506 - 0.95)), Value(((y_28523 - (n3_28521 * sh4_28522)) - 0.3)), Value(0.95), Value(((n3_28521 * sh4_28522) + 0.5)), ({ const Value t50776[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_28490, undefined, t50776, uint32_t(1)); })}; invoke(t50774, NM(476), SITE(31944), t50775, uint32_t(5)); }); });
{ double q2_28525 = 0.0;
for (; (q2_28525 < n3_28521); (q2_28525 = (q2_28525 + 1.0))) {
(void)({ const Value t50778[] = {K2_28487, P15_28488, ({ const Value t50779 = element(T6_28520, q2_28525); invoke(t50779, NM(1694), SITE(31945), nullptr, uint32_t(0)); }), Value((w_28506 - 0.48)), Value(((y_28523 - ((q2_28525 + 1.0) * sh4_28522)) + 0.12)), Value(0.66), col_28505, Value(on14_28524)}; call(G.neonText2_3189, undefined, t50778, uint32_t(8)); });
} }
(void)({ const Value t50780[] = {K2_28487, P15_28488, listed({listed({listed({Value((w_28506 - 0.95)), Value(((y_28523 - (n3_28521 * sh4_28522)) - 0.3))}), listed({Value((w_28506 - 0.95)), Value((y_28523 + 0.2))}), listed({Value(w_28506), Value((y_28523 + 0.2))}), listed({Value(w_28506), Value(((y_28523 - (n3_28521 * sh4_28522)) - 0.3))}), listed({Value((w_28506 - 0.95)), Value(((y_28523 - (n3_28521 * sh4_28522)) - 0.3))})})}), ({ Value t50783 = G.NEON3_3181; element(t50783, ({ Value t50782 = G.COLS3_3182; element(t50782, double(i32((num(({ const Value t50781[] = {Value(25.0)}; call(r4_28489, undefined, t50781, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on14_28524)}; call(G.tube6_3188, undefined, t50780, uint32_t(6)); });
(void)({ const Value t50784[] = {K2_28487, ({ const Value t50785 = P15_28488; ({ const Value t50786[] = {Value((w_28506 - 0.5))}; invoke(t50785, NM(477), SITE(31946), t50786, uint32_t(1)); }); }), ({ const Value t50787 = P15_28488; ({ const Value t50788[] = {Value((y_28523 - ((n3_28521 * sh4_28522) / 2.0)))}; invoke(t50787, NM(560), SITE(31947), t50788, uint32_t(1)); }); }), Value((5.0 * num(get(P15_28488, NM(302), SITE(31948))))), col_28505, Value(((0.3 * num(get(L5_28494, NM(65), SITE(31949)))) * on14_28524))}; call(G.glow3_3187, undefined, t50784, uint32_t(6)); });
}
}
return undefined;
}
// park2 114090
Value f3381(Value K2_30546, Value b_30547) { Globals& G = *now_; 
Value sd_30548 = get(get(K2_30546, NM(500), SITE(34289)), NM(492), SITE(34290)); double X0_30549 = (num(b_30547) * G.BLOCK_3551); Value mat5_30551 = ({ const Value t55119[] = {K2_30546}; call(G.near6_3183, undefined, t55119, uint32_t(1)); });
(void)({ const Value t55120[] = {K2_30546, TX(2280), Value(((X0_30549 + 40.0) + (60.0 * num(f3382(1.0, sd_30548, b_30547))))), Value(90.0), Value(double(i32(num(add(sd_30548, b_30547))) & i32(4095.0)))}; call(G.small7_3560, undefined, t55120, uint32_t(5)); });
if (truthy(({ const Value t55122 = ({ const Value t55121[] = {K2_30546}; call(G.fair2_3561, undefined, t55121, uint32_t(1)); }); !truthy(t55122) ? t55122 : Value(less(get(get(K2_30546, NM(501), SITE(34291)), NM(490), SITE(34292)), Value(17.0), 1)); }))) {
{
(void)({ const Value t55123[] = {K2_30546, TX(2281), Value(((X0_30549 + 24.0) + (20.0 * num(f3382(2.0, sd_30548, b_30547))))), Value(96.0), Value(double(i32(num(add(sd_30548, Value((num(b_30547) * 3.0))))) & i32(4095.0)))}; call(G.small7_3560, undefined, t55123, uint32_t(5)); });
(void)({ const Value t55124[] = {K2_30546, TX(2281), Value(((X0_30549 + 104.0) + (16.0 * num(f3382(3.0, sd_30548, b_30547))))), Value(98.0), Value(double(i32(num(add(sd_30548, Value((num(b_30547) * 5.0))))) & i32(4095.0)))}; call(G.small7_3560, undefined, t55124, uint32_t(5)); });
(void)({ const Value t55125[] = {K2_30546, TX(2282), Value(((X0_30549 + 72.0) + (8.0 * num(f3382(4.0, sd_30548, b_30547))))), Value(84.0), Value(double(i32(num(add(sd_30548, Value((num(b_30547) * 7.0))))) & i32(4095.0)))}; call(G.small7_3560, undefined, t55125, uint32_t(5)); });
}
}
double z_30552 = 63.0; double m3_30553 = ({ Value t55126 = get(K2_30546, NM(116), SITE(34293)); (num(t55126) / num(add(Value(z_30552), get(K2_30546, NM(587), SITE(34294))))); }); Value P15_30554 = ({ const Value t55127[] = {K2_30546, ({ const Value t55128 = K2_30546; ({ const Value t55129[] = {Value(X0_30549), Value(z_30552)}; invoke(t55128, NM(592), SITE(34295), t55129, uint32_t(2)); }); }), add(({ const Value t55130 = K2_30546; ({ const Value t55131[] = {({ const Value t55132 = get(K2_30546, NM(500), SITE(34296)); ({ const Value t55133[] = {Value((X0_30549 + 72.0))}; invoke(t55132, NM(42), SITE(34297), t55133, uint32_t(1)); }); }), Value(z_30552)}; invoke(t55130, NM(593), SITE(34298), t55131, uint32_t(2)); }); }), Value(1.0)), Value(m3_30553), ({ const Value t55134 = K2_30546; ({ const Value t55135[] = {get(K2_30546, NM(49), SITE(34299)), Value(0.6)}; invoke(t55134, NM(555), SITE(34300), t55135, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t55127, uint32_t(5)); });
(void)({ const double t55136 = 0.9; set(get(K2_30546, NM(186), SITE(34301)), NM(290), Value(t55136), SITE(34302)); t55136; });
double n3_30555 = 24.0; Value l_30556 = Value(array()); Value u_30557 = Value(array());
{ double e_30559 = 0.0;
for (; (e_30559 <= n3_30555); (e_30559 = (e_30559 + 1.0))) {
{
double x_30560 = (4.0 + (({ double t55138 = (G.BLOCK_3551 - 8.0); (t55138 * e_30559); }) / n3_30555));
(void)({ const Value t55139 = l_30556; ({ const Value t55140[] = {listed({Value(x_30560), Value((0.75 + (0.12 * std::sin((e_30559 * 1.7)))))})}; invoke(t55139, NM(2), SITE(34303), t55140, uint32_t(1)); }); });
(void)({ const Value t55141 = u_30557; ({ const Value t55142[] = {listed({Value(x_30560), Value(0.0)})}; invoke(t55141, NM(2), SITE(34304), t55142, uint32_t(1)); }); });
}
} }
(void)({ const Value t55143 = P15_30554; ({ const Value t55144[] = {({ Arr* t55145 = array(2); spread(t55145, l_30556); spread(t55145, ({ const Value t55146 = u_30557; invoke(t55146, NM(59), SITE(34305), nullptr, uint32_t(0)); })); Value{t55145}; }), ({ const Value t55147[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_30551, undefined, t55147, uint32_t(1)); })}; invoke(t55143, NM(562), SITE(34306), t55144, uint32_t(2)); }); });
(void)({ const Value t55148 = P15_30554; ({ const Value t55149[] = {listed({l_30556}), ({ const Value t55150[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_30551, undefined, t55150, uint32_t(1)); }), Value(1.4)}; invoke(t55148, NM(210), SITE(34307), t55149, uint32_t(3)); }); });
{ double e_30561 = 0.0;
for (; (e_30561 < 19.0); (e_30561 = (e_30561 + 1.0))) {
{
double x_30562 = (6.0 + (134.0 * num(({ const Value t55152[] = {sd_30548, b_30547, Value((e_30561 + 9.0))}; call(G.hash_268, undefined, t55152, uint32_t(3)); })))); Value k_30563 = ({ const Value t55153[] = {sd_30548, b_30547, Value((e_30561 + 30.0))}; call(G.hash_268, undefined, t55153, uint32_t(3)); });
(void)({ double t55155 = (less(k_30563, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_30563)))); double t55156 = double(i32(num(add(Value((e_30561 * 5.0)), b_30547))) & i32(1023.0)); Value t55157 = ({ const Value t55154[] = {G.LEAF3_3548}; call(mat5_30551, undefined, t55154, uint32_t(1)); }); f3303(K2_30546, P15_30554, Value(x_30562), Value(t55155), Value(t55156), t55157, (less(k_30563, Value(0.16), 0) ? TX(2283) : (less(k_30563, Value(0.7), 0) ? TX(2239) : TX(2240)))); });
}
} }
if (truthy(({ const Value t55158[] = {K2_30546}; call(G.fair2_3561, undefined, t55158, uint32_t(1)); }))) {
{ double e_30564 = 0.0;
for (; (e_30564 < 14.0); (e_30564 = (e_30564 + 1.0))) {
{
double a2_30565 = ((X0_30549 + 8.0) + (128.0 * num(({ const Value t55160[] = {sd_30548, b_30547, Value((e_30564 + 50.0))}; call(G.hash_268, undefined, t55160, uint32_t(3)); })))); double v_30566 = (Jmod(({ double t55163 = ({ Value t55162 = get(K2_30546, NM(502), SITE(34308)); (num(t55162) * num(add(Value(1.0), ({ const Value t55161[] = {Value(e_30564), b_30547}; call(G.hash_268, undefined, t55161, uint32_t(2)); })))); }); (t55163 + (40.0 * e_30564)); }), 60.0) - 30.0); double go4_30567 = Jmod(e_30564, 3.0);
(void)({ const Value t55164 = K2_30546; ({ const Value t55165[] = {Value((a2_30565 + (truthy(go4_30567) ? (v_30566 * (truthy(double(i32(e_30564) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t55166 = object(6); copyInto(t55166, ({ const Value t55167 = K2_30546; ({ const Value t55168[] = {Value(double(i32(({ double t55169 = (num(b_30547) * 9.0); (t55169 + e_30564); })) & i32(4095.0)))}; invoke(t55167, NM(631), SITE(34309), t55168, uint32_t(1)); }); })); t55166->put(NM(370), Value((truthy(double(i32(e_30564) & i32(1.0))) ? 1.0 : (-1.0)))); t55166->put(NM(496), (truthy(go4_30567) ? Value(({ Value t55170 = get(K2_30546, NM(502), SITE(34310)); (num(t55170) * (4.0 + Jmod(e_30564, 3.0))); })) : ({ 0.0; undefined; }))); t55166->put(NM(361), (truthy(go4_30567) ? ({ 0.0; undefined; }) : TX(1320))); t55166->put(NM(801), (truthy(go4_30567) ? ({ 0.0; undefined; }) : TX(1497))); t55166->put(NM(297), Value(((Jmod(e_30564, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t55166}; })}; invoke(t55164, NM(505), SITE(34311), t55165, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t55171 = P15_30554; ({ const Value t55172[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t55173[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_30551, undefined, t55173, uint32_t(1)); }), Value(1.6)}; invoke(t55171, NM(210), SITE(34312), t55172, uint32_t(3)); }); });
(void)({ const Value t55174 = P15_30554; ({ const Value t55175[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t55176[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_30551, undefined, t55176, uint32_t(1)); }), Value(1.4)}; invoke(t55174, NM(210), SITE(34313), t55175, uint32_t(3)); }); });
(void)({ const Value t55177 = P15_30554; ({ const Value t55178[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t55179[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_30551, undefined, t55179, uint32_t(1)); })}; invoke(t55177, NM(476), SITE(34314), t55178, uint32_t(5)); }); });
(void)({ const Value t55180 = P15_30554; ({ const Value t55181[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P15_30554, NM(190), SITE(34315)), Value(1.2)}; invoke(t55180, NM(210), SITE(34316), t55181, uint32_t(3)); }); });
(void)({ const Value t55182 = P15_30554; ({ const Value t55183[] = {TX(2284), Value(97.1), Value(1.35), Value(0.7)}; invoke(t55182, NM(39), SITE(34317), t55183, uint32_t(4)); }); });
return undefined;
}
// towers 117013
Value f3436(Value K2_30940, Value Q6_30941, Value z_30942, Value o_30943) { Globals& G = *now_; 
const Value t56057 = listOf(({ const Value t56056[] = {K2_30940, z_30942, Value(46.0)}; call(G.span3_3693, undefined, t56056, uint32_t(3)); })); Value x02_30944 = element(t56057, 0.0); Value x12_30945 = element(t56057, 1.0); Value a2_30946 = ({ const Value t56058 = Q6_30941; ({ const Value t56059[] = {z_30942}; invoke(t56058, NM(60), SITE(34965), t56059, uint32_t(1)); }); }); Value b_30947 = ({ const Value t56060 = Q6_30941; ({ const Value t56061[] = {z_30942}; invoke(t56060, NM(129), SITE(34966), t56061, uint32_t(1)); }); }); double i0_30948 = std::floor((Jmax(num(x02_30944), num(a2_30946)) / num(get(o_30943, NM(1731), SITE(34967))))); double i1_30949 = std::ceil((Jmin(num(x12_30945), num(b_30947)) / num(get(o_30943, NM(1731), SITE(34968)))));
{ Box* i_30950 = box(Value(i0_30948));
for (bool t56062 = false;; t56062 = true) { if (t56062) { i_30950 = box(i_30950->v); (i_30950->v = Value((num(i_30950->v) + 1.0)));
 } if (!less(i_30950->v, Value(i1_30949), 2)) break;
{

if (({ Value t56064 = f3437(0.0, Q6_30941, z_30942, i_30950); less(t56064, ({ const Value t56063 = get(o_30943, NM(87), SITE(34969)); !t56063.none() ? t56063 : Value(0.85); }), 1); })) {
continue;
}
double X_30953 = ({ Value t56066 = ({ Value t56065 = add(i_30950->v, Value(0.5)); add(t56065, Value((0.3 * (num(f3437(1.0, Q6_30941, z_30942, i_30950)) - 0.5)))); }); (num(t56066) * num(get(o_30943, NM(1731), SITE(34970)))); }); Value D11_30954 = ({ Obj* t56067 = object(1); copyInto(t56067, f3432(Q6_30941, z_30942, (({ double t56068 = f3438(num(i_30950->v), Q6_30941, z_30942, o_30943); (t56068 == f3438((num(i_30950->v) - 1.0), Q6_30941, z_30942, o_30943)); }) ? (f3438(num(i_30950->v), Q6_30941, z_30942, o_30943) + 1.0) : f3438(num(i_30950->v), Q6_30941, z_30942, o_30943)), o_30943)); Value{t56067}; });
if ((({ double t56069 = (X_30953 - (num(get(D11_30954, NM(4), SITE(34971))) / 2.0)); less(Value(t56069), add(a2_30946, Value(3.0)), 0); }) || ({ double t56070 = (X_30953 + (num(get(D11_30954, NM(4), SITE(34972))) / 2.0)); (t56070 > (num(b_30947) - 3.0)); }))) {
continue;
}
Value most2_30955 = ({ const Value t56071 = Q6_30941; ({ const Value t56072[] = {Value(X_30953), z_30942}; invoke(t56071, NM(1310), SITE(34973), t56072, uint32_t(2)); }); });
if (less(get(D11_30954, NM(140), SITE(34974)), most2_30955, 1)) {
{
if (less(most2_30955, Value(7.0), 0)) {
continue;
}
(void)({ const double t56073 = Jmax(6.0, (std::floor((num(most2_30955) / 12.0)) * 12.0)); set(D11_30954, NM(140), Value(t56073), SITE(34975)); t56073; });
}
}
(void)({ Value t56078 = ({ Value t56077 = ({ const Value t56074 = Q6_30941; ({ const Value t56075[] = {Value(X_30953)}; invoke(t56074, NM(640), SITE(34976), t56075, uint32_t(1)); }); }); add(t56077, ({ const Value t56076 = get(o_30943, NM(882), SITE(34977)); truthy(t56076) ? t56076 : Value(0.0); })); }); f3434(K2_30940, Q6_30941, D11_30954, Value(X_30953), z_30942, t56078, ((equal(get(o_30943, NM(83), SITE(34978)), TX(2295)) && less(f3437(8.0, Q6_30941, z_30942, i_30950), Value(0.5), 0)) ? made(SHAPE(551), {Value(true)}) : Value(object()))); });
if (({ Value t56079 = get(o_30943, NM(397), SITE(34979)); !equal(t56079, ({ 0.0; undefined; })); })) {
(void)f3439(K2_30940, Q6_30941, D11_30954, X_30953, z_30942, o_30943);
}
if (truthy(({ const Value t56082 = ({ const Value t56081 = get(o_30943, NM(1182), SITE(34980)); !truthy(t56081) ? t56081 : Value(({ Value t56080 = f3437(5.0, Q6_30941, z_30942, i_30950); less(t56080, get(o_30943, NM(1182), SITE(34981)), 0); })); }); !truthy(t56082) ? t56082 : Value(less(get(D11_30954, NM(140), SITE(34982)), Value(40.0), 1)); }))) {
(void)({ double t56088 = (X_30953 + (({ double t56083 = (num(f3437(6.0, Q6_30941, z_30942, i_30950)) - 0.5); (t56083 * num(get(D11_30954, NM(4), SITE(34983)))); }) * 0.8)); Value t56089 = ({ const Value t56084 = Q6_30941; ({ const Value t56085[] = {Value(X_30953)}; invoke(t56084, NM(640), SITE(34984), t56085, uint32_t(1)); }); }); double t56090 = ({ double t56087 = (num(get(D11_30954, NM(140), SITE(34985))) - 4.0); Jmin(t56087, num(({ const Value t56086[] = {K2_30940, z_30942}; call(G.up2_3706, undefined, t56086, uint32_t(2)); }))); }); f3440(K2_30940, t56088, z_30942, t56089, t56090, f3437(7.0, Q6_30941, z_30942, i_30950)); });
}
}
} }
return undefined;
}
// t 117824
Value f3538(Value q2_31545, Value K2_31529, Value U2_31531) { 
return ({ const Value t57547 = K2_31529; ({ const Value t57548[] = {({ const Value t57549 = U2_31531; ({ const Value t57550[] = {q2_31545}; invoke(t57549, NM(876), SITE(35845), t57550, uint32_t(1)); }); })}; invoke(t57547, NM(555), SITE(35846), t57548, uint32_t(1)); }); });
}
// put3 118723
Value f3638(Value E2_32161, Value key7_32162, Value x_32163, Value y_32164, double w_32165, double h4_32166, double a2_32167, Value draw5_32168) { 
if ((((((a2_32167 < 0.01) || ({ Value t58970 = add(x_32163, Value((w_32165 / 2.0))); less(t58970, get(get(E2_32161, NM(476), SITE(36782)), NM(7), SITE(36783)), 0); })) || ({ double t58971 = (num(x_32163) - (w_32165 / 2.0)); less(Value(t58971), get(E2_32161, NM(595), SITE(36784)), 1); })) || ({ double t58973 = (num(y_32164) - (h4_32166 / 2.0)); less(Value(t58973), ({ Value t58972 = get(get(E2_32161, NM(476), SITE(36785)), NM(8), SITE(36786)); add(t58972, get(get(E2_32161, NM(476), SITE(36787)), NM(140), SITE(36788))); }), 1); })) || ({ Value t58974 = add(y_32164, Value((h4_32166 / 2.0))); less(t58974, get(get(E2_32161, NM(476), SITE(36789)), NM(8), SITE(36790)), 0); }))) {
return undefined;
}
Value q2_32169 = f3637(E2_32161, key7_32162, w_32165, h4_32166, draw5_32168);
if (!truthy(q2_32169)) {
return undefined;
}
const Value t58975 = E2_32161; needObject(t58975); Value c2_32170 = get(t58975, NM(186), SITE(36791)); Value o_32171 = get(c2_32170, NM(30), SITE(36792));
(void)({ const double t58976 = (num(o_32171) * a2_32167); set(c2_32170, NM(30), Value(t58976), SITE(36793)); t58976; });
(void)({ const Value t58977 = c2_32170; ({ const Value t58978[] = {q2_32169, Value((num(x_32163) - (w_32165 / 2.0))), Value((num(y_32164) - (h4_32166 / 2.0))), Value(w_32165), Value(h4_32166)}; invoke(t58977, NM(47), SITE(36794), t58978, uint32_t(5)); }); });
(void)({ const Value t58979 = o_32171; set(c2_32170, NM(30), t58979, SITE(36795)); t58979; });
return undefined;
}
// G23 119460
Value f3663(Value X2_32510, Value K2_32497) { 
return ({ const Value t59637 = get(K2_32497, NM(500), SITE(37181)); ({ const Value t59638[] = {X2_32510}; invoke(t59637, NM(42), SITE(37182), t59638, uint32_t(1)); }); });
}
// function 119696
Value w3684(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32656 = c.fn->held_()[0]; const double i_32657 = num(c.fn->held_()[1]);   
Value l_32658 = Value(array()); Value u_32659 = ({ const Value t60028[] = {q2_32656, Value(i_32657)}; call(G.role_3771, undefined, t60028, uint32_t(2)); }); double n3_32660 = (equal(u_32659, Value(3.0)) ? 5.0 : (equal(u_32659, Value(4.0)) ? 2.0 : 1.0)); Value a2_32661 = add(element(get(q2_32656, NM(1715), SITE(37372)), i_32657), Value(7.0)); double w_32662 = (({ Value t60029 = element(get(q2_32656, NM(1715), SITE(37373)), (i_32657 + 1.0)); (num(t60029) - num(element(get(q2_32656, NM(1715), SITE(37374)), i_32657))); }) - 14.0); double sd_32663 = ((num(({ const Value t60030[] = {q2_32656}; call(G.sum2_3783, undefined, t60030, uint32_t(1)); })) * 10.0) + i_32657);
{ Box* e_32664 = box(Value(0.0));
for (bool t60031 = false;; t60031 = true) { if (t60031) { e_32664 = box(e_32664->v); (e_32664->v = Value((num(e_32664->v) + 1.0)));
 } if (!less(e_32664->v, Value(n3_32660), 0)) break;
{
Value X_32666 = add(a2_32661, Value(((w_32662 * num(({ Value t60032 = add(e_32664->v, Value(0.2)); add(t60032, Value((0.6 * num(f3685(1.0, sd_32663, e_32664))))); }))) / n3_32660)));
(void)({ const Value t60033 = l_32658; ({ const Value t60034[] = {made(SHAPE(591), {X_32666, Value((37.1 + (0.4 * num(f3685(2.0, sd_32663, e_32664))))), Value(std::floor((num(f3685(3.0, sd_32663, e_32664)) * 1000000.0))), Value((less(f3685(4.0, sd_32663, e_32664), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_32659, Value(3.0), 0) || (equal(u_32659, Value(3.0)) && (Jmod(num(e_32664->v), 2.0) == 0.0)))), (equal(u_32659, Value(3.0)) ? ({ Value t60035 = listed({TX(497), TX(499), TX(1209), TX(498), TX(497)}); element(t60035, e_32664->v); }) : ({ Value t60036 = listed({TX(1376), TX(1209), TX(925), TX(117)}); element(t60036, std::floor((4.0 * num(f3685(5.0, sd_32663, e_32664))))); })), Value((equal(u_32659, Value(3.0)) && equal(e_32664->v, Value(1.0)))), Value(equal(u_32659, Value(4.0)))})}; invoke(t60033, NM(2), SITE(37375), t60034, uint32_t(1)); }); });
if ((equal(u_32659, Value(3.0)) && equal(e_32664->v, Value(0.0)))) {
(void)({ const Value t60037 = l_32658; ({ const Value t60038[] = {made(SHAPE(592), {add(X_32666, Value(1.1)), Value(37.3), Value(std::floor((num(f3685(6.0, sd_32663, e_32664)) * 1000000.0))), Value((-1.0)), TX(497)})}; invoke(t60037, NM(2), SITE(37376), t60038, uint32_t(1)); }); });
}
if ((equal(u_32659, Value(3.0)) && equal(e_32664->v, Value(3.0)))) {
(void)({ const Value t60039 = l_32658; ({ const Value t60040[] = {made(SHAPE(593), {Value((num(X_32666) - 1.0)), Value(37.2), Value(std::floor((num(f3685(7.0, sd_32663, e_32664)) * 1000000.0))), Value(1.0), TX(499), Value(1.0)})}; invoke(t60039, NM(2), SITE(37377), t60040, uint32_t(1)); }); });
}
}
} }
return l_32658;
}
// lockAir 119713
Value f3688(Value K2_32673) { Globals& G = *now_; 
for (Walk t60058(({ const Value t60059[] = {K2_32673}; call(G.seen2_3773, undefined, t60059, uint32_t(1)); })); t60058.next();) { Value q2_32674 = t60058.now();
{
Value S44_32675 = ({ const Value t60060[] = {get(K2_32673, NM(500), SITE(37405)), q2_32674}; call(G.lockState_3609, undefined, t60060, uint32_t(2)); }); const Value t60061 = K2_32673; needObject(t60061); Value f3_32676 = get(t60061, NM(116), SITE(37406)); Value dz_32677 = get(t60061, NM(587), SITE(37407)); Value time_32678 = get(t60061, NM(502), SITE(37408)); Value PX_32679 = get(t60061, NM(592), SITE(37409)); Value PY_32680 = get(t60061, NM(593), SITE(37410)); Value c2_32681 = get(t60061, NM(186), SITE(37411));
{ double i_32684 = 0.0;
for (; ({ double t60063 = i_32684; less(Value(t60063), get(q2_32674, NM(1716), SITE(37412)), 0); }); (i_32684 = (i_32684 + 1.0))) {
{
double d_32685 = std::fabs(num(({ Value t60064 = get(S44_32675, NM(550), SITE(37413)); element(t60064, i_32684); }))); Value p_32686 = ({ Value t60065 = get(S44_32675, NM(124), SITE(37414)); element(t60065, i_32684); }); double a2_32687 = ({ Value t60068 = ({ const Value t60066[] = {Value((d_32685 / 0.12))}; call(G.clamp4_264, undefined, t60066, uint32_t(1)); }); (num(t60068) * num(({ const Value t60067[] = {p_32686, Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t60067, uint32_t(3)); }))); }); Value w_32688 = (truthy(get(q2_32674, NM(271), SITE(37416))) ? Value(0.0) : ({ Value t60069 = get(S44_32675, NM(1722), SITE(37415)); element(t60069, i_32684); }));
if (((a2_32687 < 0.03) && less(w_32688, Value(0.03), 0))) {
continue;
}
{ double X_32689 = (std::ceil(((({ Value t60072 = ({ Value t60071 = get(q2_32674, NM(1715), SITE(37417)); element(t60071, i_32684); }); Jmax(num(t60072), num(get(K2_32673, NM(498), SITE(37418)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t60075 = X_32689; (t60075 < (({ Value t60074 = ({ Value t60073 = get(q2_32674, NM(1715), SITE(37419)); element(t60073, (i_32684 + 1.0)); }); Jmin(num(t60074), num(get(K2_32673, NM(499), SITE(37420)))); }) + 2.0)); }); (void)(X_32689 = (X_32689 + 6.0))) {
{
if ((({ double t60077 = X_32689; less(Value(t60077), add(({ Value t60076 = get(q2_32674, NM(1715), SITE(37421)); element(t60076, i_32684); }), Value(2.0)), 0); }) || ({ double t60079 = X_32689; (t60079 > (num(({ Value t60078 = get(q2_32674, NM(1715), SITE(37422)); element(t60078, (i_32684 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_32690 = 0.0;
for (; (e_32690 < 3.0); (e_32690 = (e_32690 + 1.0))) {
{
Value u_32691 = ({ double t60082 = (truthy(get(q2_32674, NM(271), SITE(37423))) ? 0.42 : 1.3); double t60083 = e_32690; f417(time_32678, t60082, t60083, Value(3.0), ({ const Value t60081[] = {Value(X_32689), Value(3.0)}; call(G.hash_268, undefined, t60081, uint32_t(2)); })); }); double z_32692 = (36.5 - (6.0 * Jmod(num(({ double t60085 = e_32690; add(Value(t60085), ({ const Value t60084[] = {Value(X_32689), Value(5.0)}; call(G.hash_268, undefined, t60084, uint32_t(2)); })); })), 1.0))); double m3_32693 = (num(f3_32676) / num(add(Value(z_32692), dz_32677))); bool top3_32694 = (double(i32((X_32689 / 6.0)) & i32(1.0)) == 0.0); double h4_32695 = (top3_32694 ? ({ double t60086 = (G.H4_3761 - 0.3); (t60086 - (2.6 * num(u_32691))); }) : (0.2 + (1.8 * num(u_32691))));
(void)({ const Value t60087[] = {K2_32673, ({ const Value t60088[] = {Value(({ double t60090 = X_32689; (t60090 + (((num(({ const Value t60089[] = {Value(X_32689), Value(e_32690)}; call(G.hash_268, undefined, t60089, uint32_t(2)); })) - 0.5) * 3.0) * num(u_32691))); })), Value(z_32692)}; call(PX_32679, undefined, t60088, uint32_t(2)); }), ({ const Value t60091[] = {add(f3689(Value(X_32689), K2_32673), Value(h4_32695)), Value(z_32692)}; call(PY_32680, undefined, t60091, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_32691))) * m3_32693)), (truthy(get(q2_32674, NM(271), SITE(37424))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t60092 = (truthy(get(q2_32674, NM(271), SITE(37425))) ? (0.34 * a2_32687) : (0.42 * num(w_32688))); (t60092 * std::sin((M_PI * Jmin(1.0, ((num(u_32691) * 1.1) + 0.08))))); }))}; call(G.glow3_3187, undefined, t60087, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_32674, NM(271), SITE(37426)))) {
{ double k_32696 = 0.0;
for (; ({ double t60094 = k_32696; less(Value(t60094), lengthOf(get(q2_32674, NM(1715), SITE(37427)), SITE(37428)), 0); }); (k_32696 = (k_32696 + 1.0))) {
{
Value l_32697 = (truthy(k_32696) ? ({ Value t60095 = get(S44_32675, NM(124), SITE(37429)); element(t60095, (k_32696 - 1.0)); }) : Value((less(get(q2_32674, NM(271), SITE(37430)), Value(0.0), 1) ? 0.0 : 1.0))); Value r4_32698 = (({ double t60097 = k_32696; less(Value(t60097), get(q2_32674, NM(1716), SITE(37433)), 0); }) ? ({ Value t60096 = get(S44_32675, NM(124), SITE(37431)); element(t60096, k_32696); }) : Value((less(get(q2_32674, NM(271), SITE(37432)), Value(0.0), 1) ? 1.0 : 0.0))); double g_32699 = ({ double t60101 = ({ double t60099 = (num(l_32697) - num(r4_32698)); (t60099 * Jmin(1.0, (num(({ Value t60098 = get(S44_32675, NM(171), SITE(37434)); element(t60098, k_32696); })) * 4.0))); }); (t60101 * (less(({ Value t60100 = get(S44_32675, NM(171), SITE(37435)); element(t60100, k_32696); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_32699) < 0.03)) {
continue;
}
Value X_32700 = ({ Value t60102 = get(q2_32674, NM(1715), SITE(37436)); element(t60102, k_32696); }); double dir_32701 = Jsign(g_32699);
if ((less(X_32700, Value((num(get(K2_32673, NM(498), SITE(37437))) - 12.0)), 0) || less(X_32700, add(get(K2_32673, NM(499), SITE(37438)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t60103 = c2_32681; invoke(t60103, NM(119), SITE(37439), nullptr, uint32_t(0)); });
{ double e_32702 = 0.0;
for (; (e_32702 < 14.0); (e_32702 = (e_32702 + 1.0))) {
{
const Value t60105 = listOf(f418(time_32678, Value(2.2), Value(e_32702), Value(29.0))); Value u_32703 = element(t60105, 0.0); Value r5_32704 = element(t60105, 1.0); double z_32705 = (29.0 + (8.0 * num(({ const Value t60106[] = {Value(e_32702), Value(7.0)}; call(G.hash_268, undefined, t60106, uint32_t(2)); })))); double h4_32706 = (0.3 + (4.0 * num(({ const Value t60107[] = {Value(1.0)}; call(r5_32704, undefined, t60107, uint32_t(1)); })))); Value x_32707 = add(X_32700, Value((dir_32701 * ((12.0 * num(u_32703)) - 3.0)))); double L5_32708 = (1.6 + (2.0 * num(({ const Value t60108[] = {Value(2.0)}; call(r5_32704, undefined, t60108, uint32_t(1)); }))));
(void)({ const Value t60109 = c2_32681; ({ const Value t60110[] = {({ const Value t60111[] = {x_32707, Value(z_32705)}; call(PX_32679, undefined, t60111, uint32_t(2)); }), ({ const Value t60112[] = {add(f3689(X_32700, K2_32673), Value(h4_32706)), Value(z_32705)}; call(PY_32680, undefined, t60112, uint32_t(2)); })}; invoke(t60109, NM(326), SITE(37440), t60110, uint32_t(2)); }); });
(void)({ const Value t60113 = c2_32681; ({ const Value t60114[] = {({ const Value t60115[] = {add(x_32707, Value((dir_32701 * L5_32708))), Value(z_32705)}; call(PX_32679, undefined, t60115, uint32_t(2)); }), ({ const Value t60116[] = {add(f3689(X_32700, K2_32673), Value(h4_32706)), Value(z_32705)}; call(PY_32680, undefined, t60116, uint32_t(2)); })}; invoke(t60113, NM(276), SITE(37441), t60114, uint32_t(2)); }); });
}
} }
(void)({ const Value t60120 = ({ const Value t60117 = K2_32673; ({ const Value t60118[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t60119[] = {Value((std::fabs(g_32699) * 3.0))}; call(G.clamp4_264, undefined, t60119, uint32_t(1)); }))))}; invoke(t60117, NM(555), SITE(37442), t60118, uint32_t(2)); }); }); set(c2_32681, NM(289), t60120, SITE(37443)); t60120; });
(void)({ const double t60121 = 1.2; set(c2_32681, NM(290), Value(t60121), SITE(37444)); t60121; });
(void)({ const Value t60122 = c2_32681; invoke(t60122, NM(291), SITE(37445), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// at19 122457
double f3770(double i_33271, double n3_33267, double R6_33266) { 
double q2_33272 = (((i_33271 / n3_33267) * 2.0) - 1.0);
return ((Jsign(q2_33272) * Jpow(std::fabs(q2_33272), 1.9)) * R6_33266);
}
// function 123454
Value w3865(const Call& c) { (void)c;     Value v_34029 = c[0]; 
return Value((num(v_34029) * 0.86));
}
// function 124003
Value w3922(const Call& c) { (void)c;   const Value PX_34418 = c.fn->held_()[0]; const Value K2_34414 = c.fn->held_()[1];  const Value t64063 = listOf(c[0]); Value X_34428 = element(t64063, 0.0); 
Value x_34429 = ({ const Value t64064[] = {X_34428, Value(40.0)}; call(PX_34418, undefined, t64064, uint32_t(2)); });
return Value((less(x_34429, Value((num(get(get(K2_34414, NM(476), SITE(39612)), NM(7), SITE(39613))) - 60.0)), 1) && less(x_34429, add(get(K2_34414, NM(595), SITE(39614)), Value(60.0)), 0)));
}
// function 124255
Value w3947(const Call& c) { (void)c;   const double a2_34549 = num(c.fn->held_()[0]); const double w_34550 = num(c.fn->held_()[1]); const double y12_34558 = num(c.fn->held_()[2]);  Value __34569 = c[0]; Value e_34570 = c[1]; 
return listed({listed({Value((a2_34549 + (w_34550 * (0.1 + (0.1 * num(e_34570)))))), Value((y12_34558 + 0.8))}), listed({Value((a2_34549 + (w_34550 * (0.1 + (0.1 * num(e_34570)))))), Value((y12_34558 + 1.15))})});
}
// posthouse 124264
Value f3949(Value K2_34573, Value P15_34574, double a2_34575, double w_34576, double s2_34577, Value X_34578) { Globals& G = *now_; 
Value f3_34579 = ({ const Value t64383[] = {K2_34573}; call(G.near6_3183, undefined, t64383, uint32_t(1)); }); Value wood5_34581 = ({ const Value t64384[] = {({ Value t64385 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t64385, double(i32((num(f3950(1.0, s2_34577)) * 3.0)) | i32(0.0))); })}; call(f3_34579, undefined, t64384, uint32_t(1)); }); Value t_34582 = ({ const Value t64386[] = {K2_34573}; call(G.hourOf_3905, undefined, t64386, uint32_t(1)); }); bool open11_34583 = (less(t_34582, Value(7.5), 1) && less(t_34582, Value(20.0), 0)); double y12_34584 = 2.75; double y2_34585 = 5.3;
(void)({ const Value t64387 = P15_34574; ({ const Value t64388[] = {Value((a2_34575 + 0.3)), Value(0.0), Value((w_34576 - 0.6)), Value(y12_34584), ({ const Value t64389[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_34579, undefined, t64389, uint32_t(1)); })}; invoke(t64387, NM(476), SITE(39798), t64388, uint32_t(5)); }); });
(void)({ const Value t64390[] = {K2_34573, P15_34574, Value((a2_34575 + 0.5)), Value(0.3), Value((w_34576 * 0.4)), Value(2.05), wood5_34581, Value(s2_34577)}; call(G.lattice2_4017, undefined, t64390, uint32_t(8)); });
if ((open11_34583 && less(f3950(2.0, s2_34577), Value(0.7), 0))) {
{
(void)({ const Value t64391 = P15_34574; ({ const Value t64392[] = {Value((a2_34575 + (w_34576 * 0.5))), Value(0.1), Value((w_34576 * 0.4)), Value(2.2), ({ const Value t64393 = K2_34573; ({ const Value t64394[] = {({ const Value t64395 = K2_34573; ({ const Value t64396[] = {({ const Value t64397 = get(K2_34573, NM(207), SITE(39799)); ({ const Value t64398[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t64397, NM(193), SITE(39800), t64398, uint32_t(1)); }); }), G.WARM25_3897, Value(((0.8 * num(({ const Value t64399[] = {K2_34573}; call(G.eve3_3916, undefined, t64399, uint32_t(1)); }))) + 0.1))}; invoke(t64395, NM(556), SITE(39801), t64396, uint32_t(3)); }); })}; invoke(t64393, NM(555), SITE(39802), t64394, uint32_t(1)); }); })}; invoke(t64391, NM(476), SITE(39803), t64392, uint32_t(5)); }); });
{ double e_34588 = 0.0;
for (; (e_34588 < 4.0); (e_34588 = (e_34588 + 1.0))) {
(void)({ const Value t64401 = P15_34574; ({ const Value t64402[] = {Value(((a2_34575 + (w_34576 * 0.52)) + ((e_34588 * w_34576) * 0.09))), Value(0.1), Value((w_34576 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t64403[] = {Value(s2_34577), Value(e_34588)}; call(G.hash_268, undefined, t64403, uint32_t(2)); }))))), ({ const Value t64404[] = {({ Value t64405 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t64405, e_34588); })}; call(f3_34579, undefined, t64404, uint32_t(1)); }), Value(false)}; invoke(t64401, NM(476), SITE(39804), t64402, uint32_t(6)); }); });
} }
(void)({ const Value t64406[] = {K2_34573, P15_34574, Value((a2_34575 + (w_34576 * 0.5))), Value(2.4), Value((w_34576 * 0.4)), Value(0.7), ({ Value t64407 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t64407, double(i32((num(f3950(3.0, s2_34577)) * 3.0)) | i32(0.0))); }), ({ const Value t64408[] = {listed({TX(2403), TX(2460), TX(2459), TX(2461), TX(2462), TX(2463)}), Value(s2_34577)}; call(G.turnOf2_3968, undefined, t64408, uint32_t(2)); })}; call(G.noren_3930, undefined, t64406, uint32_t(8)); });
}
} else {
(void)({ const Value t64409[] = {K2_34573, P15_34574, Value((a2_34575 + (w_34576 * 0.5))), Value(0.3), Value((w_34576 * 0.4)), Value(2.05), Value(5.0), Value(s2_34577), wood5_34581}; call(G.shoji_4016, undefined, t64409, uint32_t(9)); });
}
(void)({ const Value t64410 = P15_34574; ({ const Value t64411[] = {Value((a2_34575 - 0.1)), Value(y12_34584), Value((w_34576 + 0.2)), Value((y2_34585 - y12_34584)), ({ const Value t64412[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_34579, undefined, t64412, uint32_t(1)); })}; invoke(t64410, NM(476), SITE(39805), t64411, uint32_t(5)); }); });
(void)({ const Value t64413 = P15_34574; ({ const Value t64414[] = {Value((a2_34575 - 0.2)), Value((y12_34584 - 0.1)), Value((w_34576 + 0.4)), Value(0.24), wood5_34581}; invoke(t64413, NM(476), SITE(39806), t64414, uint32_t(5)); }); });
(void)({ const Value t64415[] = {K2_34573, P15_34574, Value((a2_34575 + 0.2)), Value((y12_34584 + 0.5)), Value((w_34576 - 0.4)), Value(1.35), wood5_34581, Value((s2_34577 + 3.0)), Value(0.22)}; call(G.lattice2_4017, undefined, t64415, uint32_t(9)); });
(void)({ const Value t64416 = P15_34574; ({ const Value t64417[] = {listed({listed({listed({Value((a2_34575 - 0.15)), Value((y12_34584 + 0.55))}), listed({Value(((a2_34575 + w_34576) + 0.15)), Value((y12_34584 + 0.55))})})}), wood5_34581, Value(1.6)}; invoke(t64416, NM(210), SITE(39807), t64417, uint32_t(3)); }); });
Value top3_34586 = ({ const Value t64418[] = {({ const Value t64419 = K2_34573; ({ const Value t64420[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3950(5.0, s2_34577), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t64419, NM(556), SITE(39808), t64420, uint32_t(3)); }); })}; call(f3_34579, undefined, t64418, uint32_t(1)); });
(void)({ const Value t64421[] = {K2_34573, P15_34574, Value((a2_34575 + (w_34576 / 2.0))), Value(w_34576), Value(y2_34585), Value(1.8), top3_34586, made(SHAPE(634), {TX(603), Value(0.7), Value(0.5), Value(false)})}; call(G.roof4_3925, undefined, t64421, uint32_t(8)); });
if ((less(f3950(5.0, s2_34577), Value(0.5), 0) && less(get(P15_34574, NM(302), SITE(39809)), Value(4.0), 1))) {
{ double e_34589 = 0.0;
for (; (e_34589 < 10.0); (e_34589 = (e_34589 + 1.0))) {
(void)({ const Value t64423 = P15_34574; ({ const Value t64424[] = {({ const Value t64425[] = {Value((s2_34577 + e_34589)), Value((a2_34575 + (w_34576 * (0.06 + (0.098 * e_34589))))), Value(((y2_34585 + 0.45) + (0.62 * double(i32(e_34589) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_3199, undefined, t64425, uint32_t(7)); }), ({ const Value t64426[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_34579, undefined, t64426, uint32_t(1)); }), Value(false)}; invoke(t64423, NM(562), SITE(39810), t64424, uint32_t(3)); }); });
} }
}
if (less(f3950(6.0, s2_34577), Value(0.8), 0)) {
{
(void)({ const Value t64427 = P15_34574; ({ const Value t64428[] = {Value((a2_34575 + (w_34576 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t64429 = K2_34573; ({ const Value t64430[] = {({ const Value t64431 = K2_34573; ({ const Value t64432[] = {({ const Value t64433 = get(K2_34573, NM(207), SITE(39811)); ({ const Value t64434[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t64433, NM(193), SITE(39812), t64434, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t64435[] = {K2_34573}; call(G.eve3_3916, undefined, t64435, uint32_t(1)); })}; invoke(t64431, NM(556), SITE(39813), t64432, uint32_t(3)); }); })}; invoke(t64429, NM(555), SITE(39814), t64430, uint32_t(1)); }); })}; invoke(t64427, NM(476), SITE(39815), t64428, uint32_t(5)); }); });
(void)({ const Value t64436[] = {K2_34573, P15_34574, ({ const Value t64437[] = {listed({TX(2464), TX(2460), TX(2465)}), f3950(7.0, s2_34577)}; call(G.pickOf3_3971, undefined, t64437, uint32_t(2)); }), Value(((a2_34575 + (w_34576 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t64438 = K2_34573; ({ const Value t64439[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t64438, NM(555), SITE(39816), t64439, uint32_t(1)); }); })}; call(G.down2_3915, undefined, t64436, uint32_t(7)); });
if (less(({ const Value t64440[] = {K2_34573}; call(G.eve3_3916, undefined, t64440, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t64441[] = {K2_34573, ({ const Value t64442 = P15_34574; ({ const Value t64443[] = {Value((a2_34575 + (w_34576 * 0.48)))}; invoke(t64442, NM(477), SITE(39817), t64443, uint32_t(1)); }); }), ({ const Value t64444 = P15_34574; ({ const Value t64445[] = {Value(1.9)}; invoke(t64444, NM(560), SITE(39818), t64445, uint32_t(1)); }); }), Value((2.4 * num(get(P15_34574, NM(302), SITE(39819))))), G.WARM25_3897, Value((0.45 * num(({ const Value t64446[] = {K2_34573}; call(G.eve3_3916, undefined, t64446, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t64441, uint32_t(6)); });
}
}
}
if (less(f3950(8.0, s2_34577), Value(0.3), 0)) {
{
(void)({ const Value t64447 = P15_34574; ({ const Value t64448[] = {Value((a2_34575 + (w_34576 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t64449[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_34579, undefined, t64449, uint32_t(1)); })}; invoke(t64447, NM(476), SITE(39820), t64448, uint32_t(5)); }); });
{ double e_34590 = 0.0;
for (; (e_34590 < 4.0); (e_34590 = (e_34590 + 1.0))) {
(void)({ const Value t64451 = P15_34574; ({ const Value t64452[] = {({ const Value t64453[] = {Value(((s2_34577 * 3.0) + e_34590)), Value((((a2_34575 + (w_34576 * 0.1)) + 0.2) + (e_34590 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_3199, undefined, t64453, uint32_t(7)); }), ({ const Value t64454[] = {(truthy(double(i32(e_34590) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_34579, undefined, t64454, uint32_t(1)); }), Value(false)}; invoke(t64451, NM(562), SITE(39821), t64452, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 126192
Value w4025(const Call& c) { (void)c;     Value r4_35262 = c[0]; 
return ({ const Value t66422 = get(r4_35262, NM(1781), SITE(40780)); truthy(t66422) ? t66422 : Value(0.0); });
}
// over18 127543
Value f4037(Value K2_35376, Value n3_35377, Value z_35378, Value i0_35379, Value N8_35380, Value x02_35381, Value dx_35382, Value SP_35383, Value Y_35384) { Globals& G = *now_; 
Value A3_35385 = ({ Value t66714 = get(K2_35376, NM(646), SITE(40946)); element(t66714, get(K2_35376, NM(647), SITE(40947))); }); Value B14_35386 = ({ Value t66715 = get(K2_35376, NM(646), SITE(40948)); element(t66715, get(K2_35376, NM(649), SITE(40949))); });
(void)({ const Value t66716[] = {Value(function(w4039, "", 0, {z_35378, K2_35376, n3_35377, i0_35379, N8_35380, x02_35381, dx_35382, SP_35383, Y_35384, A3_35385, B14_35386}, 2))}; call(G.plain2_1087, undefined, t66716, uint32_t(1)); });
(void)f3932(K2_35376, n3_35377, z_35378, i0_35379, N8_35380, x02_35381, dx_35382, SP_35383, Y_35384);
if (truthy(({ const Value t66717 = f4038(TX(2188), A3_35385, B14_35386); !truthy(t66717) ? t66717 : Value(((equal(z_35378, Value(3600.0)) || equal(z_35378, Value(1800.0))) || equal(z_35378, Value(480.0)))); }))) {
(void)f3803(K2_35376, n3_35377, z_35378, i0_35379, N8_35380, x02_35381, dx_35382, SP_35383, Y_35384);
}
return undefined;
}
Value w4037(const Call& c) { (void)c;  return Value(f4037(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// towers2 129346
Value f4057(Value sc_35531, Value L5_35532, Value out10_35533, double S03_35534, Value len3_35535, Value put7_35536) { Globals& G = *now_; 
Value w_35537 = get(sc_35531, NM(4), SITE(41025)); Value sd_35538 = get(w_35537, NM(492), SITE(41026));
if (truthy(({ const bool t66923 = !equal(get(get(w_35537, NM(104), SITE(41027)), NM(80), SITE(41028)), TX(509)); t66923 ? Value(t66923) : get(w_35537, NM(482), SITE(41029)); }))) {
return undefined;
}
Value any2_35539 = ({ const Value t66924 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t66925[] = {Value(function(w4058, "", 1, {w_35537, Value(S03_35534), len3_35535}, 2))}; invoke(t66924, NM(73), SITE(41030), t66925, uint32_t(1)); }); });
if (!truthy(any2_35539)) {
return undefined;
}
for (Walk t66926(listed({Value((-1.0)), Value(1.0)})); t66926.next();) { Value side8_35542 = t66926.now();
for (Walk t66927(listed({listed({G.KARST2_4183, TX(2184)}), listed({G.KARST2_4183, TX(2185)}), listed({G.STACKS2_4184, TX(2186)})})); t66927.next();) { const Value t66928 = listOf(t66927.now()); Value T6_35543 = element(t66928, 0.0); Value kind3_35544 = element(t66928, 1.0);
for (Keys t66929(T6_35543); t66929.next();) { Value key7_35545 = t66929.now();
{
double z_35546 = num(key7_35545); const Value t66930 = listOf(element(T6_35543, key7_35545)); Value G23_35547 = element(t66930, 0.0); Value p_35548 = element(t66930, 1.0); Value lo_35549 = element(t66930, 2.0); Value hi_35550 = element(t66930, 3.0); Value n3_35551 = ({ const Value t66931[] = {Value(z_35546)}; call(G.rowOf2_4177, undefined, t66931, uint32_t(1)); });
if (((equal(kind3_35544, TX(2185)) && (z_35546 < 1000.0)) || (less(side8_35542, Value(0.0), 1) && !equal(kind3_35544, TX(2184))))) {
continue;
}
{ double i_35552 = (std::floor((S03_35534 / num(G23_35547))) - 1.0);
for (; ({ double t66933 = ((i_35552 + 0.1) * num(G23_35547)); less(Value(t66933), add(Value(S03_35534), len3_35535), 0); }); (i_35552 = (i_35552 + 1.0))) {
{
double j_35553 = ({ double t66934 = i_35552; (t66934 + (less(side8_35542, Value(0.0), 1) ? G.OTHER2_4173 : 0.0)); }); double X_35555 = (({ double t66935 = (i_35552 + 0.1); (t66935 + (0.8 * num(f4060(1.0, sd_35538, n3_35551, j_35553)))); }) * num(G23_35547));
if ((((X_35555 < S03_35534) || less(Value(X_35555), add(Value(S03_35534), len3_35535), 3)) || less(f4060(0.0, sd_35538, n3_35551, j_35553), p_35548, 1))) {
continue;
}
Value a2_35556 = ({ const Value t66936 = w_35537; ({ const Value t66937[] = {Value(X_35555), Value(function(w4061, "", 1, {kind3_35544}, 2))}; invoke(t66936, NM(267), SITE(41031), t66937, uint32_t(2)); }); });
if ((less(a2_35556, Value((equal(kind3_35544, TX(2186)) ? 0.5 : 0.2)), 0) || (equal(kind3_35544, TX(2186)) ? less(({ const Value t66938[] = {sd_35538, Value(1911.0), Value(((X_35555 / 2100.0) + z_35546))}; call(G.noise_269, undefined, t66938, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t66940 = ({ const Value t66939[] = {sd_35538, Value(1910.0), Value(((X_35555 + (less(side8_35542, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_269, undefined, t66939, uint32_t(3)); }); less(t66940, Value(((1.0 - (2.0 * num((equal(kind3_35544, TX(2185)) ? Value(0.62) : a2_35556)))) * 0.42)), 1); })))) {
continue;
}
bool sea_35557 = !equal(kind3_35544, TX(2184)); double h4_35558 = ({ Value t66942 = ({ const Value t66941[] = {lo_35549, hi_35550, Value(Jpow(num(f4060(3.0, sd_35538, n3_35551, j_35553)), 1.5))}; call(G.mix3_265, undefined, t66941, uint32_t(3)); }); (num(t66942) * (equal(kind3_35544, TX(2185)) ? 0.8 : 1.0)); });
if ((sea_35557 && equal(({ const Value t66943 = sc_35531; ({ const Value t66944[] = {Value(X_35555), Value(z_35546), Value((-1.0))}; invoke(t66943, NM(1597), SITE(41032), t66944, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t66947 = (h4_35558 * num(({ const Value t66945[] = {Value(0.55), Value(1.25), ({ const Value t66946[] = {Value(j_35553), Value(4.0)}; call(G.hash_268, undefined, t66946, uint32_t(2)); })}; call(G.mix3_265, undefined, t66945, uint32_t(3)); }))); f4062(sc_35531, L5_35532, out10_35533, X_35555, z_35546, side8_35542, h4_35558, t66947, add(Value((j_35553 * 31.0)), n3_35551), sea_35557, put7_35536); });
if (less(f4060(6.0, sd_35538, n3_35551, j_35553), Value(0.5), 0)) {
{
double q2_35561 = (h4_35558 * (0.42 + (0.3 * num(f4060(9.0, sd_35538, n3_35551, j_35553)))));
(void)({ double t66951 = (X_35555 + ({ double t66948 = (h4_35558 * (less(f4060(7.0, sd_35538, n3_35551, j_35553), Value(0.5), 0) ? (-1.0) : 1.0)); (t66948 * (0.5 + (0.3 * num(f4060(8.0, sd_35538, n3_35551, j_35553))))); })); double t66952 = (q2_35561 * num(({ const Value t66949[] = {Value(0.55), Value(1.25), ({ const Value t66950[] = {Value((j_35553 + 5000.0)), Value(4.0)}; call(G.hash_268, undefined, t66950, uint32_t(2)); })}; call(G.mix3_265, undefined, t66949, uint32_t(3)); }))); f4062(sc_35531, L5_35532, out10_35533, t66951, z_35546, side8_35542, q2_35561, t66952, add(Value(((j_35553 + 5000.0) * 31.0)), n3_35551), sea_35557, put7_35536); });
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
// F6 129594
Value f4093(Value s2_35830, Value C7_35826, Value sc_35817, Value out10_35821) { 
Value p_35831 = ({ const Value t67366 = C7_35826; ({ const Value t67367[] = {s2_35830}; invoke(t67366, NM(75), SITE(41285), t67367, uint32_t(1)); }); });
if (!truthy(p_35831)) {
(void)({ const Value t67368 = C7_35826; ({ const Value t67369[] = {s2_35830, (p_35831 = ({ const Value t67370 = sc_35817; ({ const Value t67371[] = {s2_35830, out10_35821}; invoke(t67370, NM(178), SITE(41286), t67371, uint32_t(2)); }); }))}; invoke(t67368, NM(76), SITE(41287), t67369, uint32_t(2)); }); });
}
return p_35831;
}
Value w4093(const Call& c) { (void)c; const Value C7_35826 = c.fn->held_()[0]; const Value sc_35817 = c.fn->held_()[1]; const Value out10_35821 = c.fn->held_()[2]; return Value(f4093(c[0], C7_35826, sc_35817, out10_35821)); }
// function 130073
Value w4188(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36314 = c.fn->held_()[0];  Value e_36321 = c[0]; 
return ({ const Value t68220[] = {sc_36314, get(e_36321, NM(1199), SITE(42013))}; call(G.A__4220, undefined, t68220, uint32_t(2)); });
}
// function 130304
Value w4228(const Call& c) { Globals& G = *now_; (void)c;   const double key7_36592 = num(c.fn->held_()[0]); Box* m3_36616 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_36593 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_36618 = c[0]; 
return ({ const Value t68643[] = {Value(key7_36592), ({ Value t68644 = add(Value(1850.0), e_36618); add(t68644, Value((50.0 * num(m3_36616->v)))); }), i_36593->v}; call(G.hash_268, undefined, t68643, uint32_t(3)); });
}
// r4 130339
Value f4230(Value e_36701, Value sd_36627, Box* i_36645, Box* j_36641, Value side8_36643) { Globals& G = *now_; 
return ({ const Value t68822[] = {sd_36627, add(Value(1650.0), e_36701), ({ double t68823 = (num(i_36645->v) * 128.0); add(Value(t68823), j_36641->v); }), side8_36643}; call(G.hash_268, undefined, t68822, uint32_t(4)); });
}
Value w4230(const Call& c) { (void)c; const Value sd_36627 = c.fn->held_()[0]; Box* i_36645 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36641 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36643 = c.fn->held_()[3]; return Value(f4230(c[0], sd_36627, i_36645, j_36641, side8_36643)); }
// function 130399
Value w4237(const Call& c) { (void)c;   const double X_36744 = num(c.fn->held_()[0]);  Value q2_36762 = c[0]; 
return Value((std::fabs((X_36744 - num(get(q2_36762, NM(103), SITE(42505))))) < 150.0));
}
// hang 130636
Value f4285(Value out10_37097, Value all6_37098, Value st6_37099, Value at19_37100, Value tilt2_37101, Value name_37102, double high4_37103, Value r4_37104, double e_37105, double i_37106, Value look7_37107, double half__37108) { if (missing(half__37108)) half__37108 = 1.0; 
Value c2_37109 = ({ const Value t69474 = st6_37099; ({ const Value t69475[] = {name_37102, Value(std::floor((num(({ const Value t69476[] = {Value(e_37105)}; call(r4_37104, undefined, t69476, uint32_t(1)); })) * 4.0))), Value(double(i32(i_37106) & i32(1.0))), look7_37107}; invoke(t69474, NM(574), SITE(42880), t69475, uint32_t(4)); }); });
if (!truthy(c2_37109)) {
return undefined;
}
double S44_37110 = (high4_37103 / num(get(c2_37109, NM(111), SITE(42881)))); double half6_37111 = ((S44_37110 * 0.5) * half__37108); Value A3_37112 = ({ const Value t69477[] = {Value((-half6_37111))}; call(at19_37100, undefined, t69477, uint32_t(1)); }); Value B14_37113 = ({ const Value t69478[] = {Value(half6_37111)}; call(at19_37100, undefined, t69478, uint32_t(1)); }); double y02_37114 = (num(element(({ const Value t69479[] = {Value(0.0)}; call(at19_37100, undefined, t69479, uint32_t(1)); }), 1.0)) - (S44_37110 * 0.03)); double a0_37115 = (y02_37114 - (num(tilt2_37101) * half6_37111)); double b0_37116 = (y02_37114 + (num(tilt2_37101) * half6_37111)); double f3_37117 = (less(({ const Value t69480[] = {Value((e_37105 + 1.0))}; call(r4_37104, undefined, t69480, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value m3_37118 = add(add(get(c2_37109, NM(125), SITE(42882)), Value(2.0)), Value(0.0625)); double u0_37119 = (num(m3_37118) - ((f3_37117 * 0.0615) * half__37108)); Value u1_37120 = add(m3_37118, Value(((f3_37117 * 0.0615) * half__37108))); Value v0_37121 = add(get(c2_37109, NM(296), SITE(42883)), Value(0.124)); Value v1_37122 = add(get(c2_37109, NM(296), SITE(42884)), Value(0.001));
(void)({ const Value t69482 = add(({ const Value t69481 = get(out10_37097, NM(1808), SITE(42885)); truthy(t69481) ? t69481 : Value(0.0); }), Value(1.0)); set(out10_37097, NM(1808), t69482, SITE(42886)); t69482; });
(void)({ const Value t69483 = all6_37098; ({ const Value t69484[] = {listed({get(at19_37100, NM(477), SITE(42887)), listed({element(A3_37112, 0.0), Value(a0_37115), element(A3_37112, 2.0), Value(u0_37119), v0_37121, element(B14_37113, 0.0), Value(b0_37116), element(B14_37113, 2.0), u1_37120, v0_37121, element(B14_37113, 0.0), Value((b0_37116 + S44_37110)), element(B14_37113, 2.0), u1_37120, v1_37122, element(A3_37112, 0.0), Value(a0_37115), element(A3_37112, 2.0), Value(u0_37119), v0_37121, element(B14_37113, 0.0), Value((b0_37116 + S44_37110)), element(B14_37113, 2.0), u1_37120, v1_37122, element(A3_37112, 0.0), Value((a0_37115 + S44_37110)), element(A3_37112, 2.0), Value(u0_37119), v1_37122}), Value(true)})}; invoke(t69483, NM(2), SITE(42888), t69484, uint32_t(1)); }); });
return undefined;
}
// function 137259
Value w4571(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_39487 = c.fn->held_()[0];  Value q2_39495 = c[0]; 
if (truthy(({ const Value t73364 = get(H7_39487, NM(295), SITE(44994)); !truthy(t73364) ? t73364 : Value((({ Value t73362 = get(q2_39495, NM(321), SITE(44995)); less(t73362, add(get(H7_39487, NM(295), SITE(44996)), Value(1.0)), 1); }) || ({ Value t73363 = get(q2_39495, NM(322), SITE(44997)); less(t73363, Value(((-num(get(H7_39487, NM(295), SITE(44998)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t73366 = ({ Value t73365 = get(q2_39495, NM(322), SITE(44999)); (num(t73365) - num(get(q2_39495, NM(321), SITE(45000)))); }); set(q2_39495, NM(4), Value(t73366), SITE(45001)); t73366; });
(void)({ const double t73368 = ({ Value t73367 = get(q2_39495, NM(369), SITE(45002)); (num(t73367) - num(get(q2_39495, NM(368), SITE(45003)))); }); set(q2_39495, NM(140), Value(t73368), SITE(45004)); t73368; });
(void)({ const Value t73371 = ({ const Value t73369[] = {({ const Value t73370[] = {get(q2_39495, NM(124), SITE(45005))}; call(G.area5_4498, undefined, t73370, uint32_t(1)); })}; call(G.abs10_4497, undefined, t73369, uint32_t(1)); }); set(q2_39495, NM(846), t73371, SITE(45006)); t73371; });
(void)({ const double t73374 = ({ Value t73373 = get(q2_39495, NM(846), SITE(45007)); (num(t73373) / Jmax(0.01, ({ Value t73372 = get(q2_39495, NM(4), SITE(45008)); (num(t73372) * num(get(q2_39495, NM(140), SITE(45009)))); }))); }); set(q2_39495, NM(204), Value(t73374), SITE(45010)); t73374; });
return Value((less(get(q2_39495, NM(4), SITE(45011)), Value(0.3), 1) && less(get(q2_39495, NM(140), SITE(45012)), Value(0.3), 1)));
}
// U2 137796
Value f4624(Value x_39709, Value y_39710, Value card5_39690, double W9_39699, double T6_39700) { 
return listed({Value(((num(x_39709) - num(get(card5_39690, NM(321), SITE(45758)))) / W9_39699)), Value(((num(get(card5_39690, NM(369), SITE(45759))) - num(y_39710)) / T6_39700))});
}
Value w4624(const Call& c) { (void)c; const Value card5_39690 = c.fn->held_()[0]; const double W9_39699 = num(c.fn->held_()[1]); const double T6_39700 = num(c.fn->held_()[2]); return Value(f4624(c[0], c[1], card5_39690, W9_39699, T6_39700)); }
// function 137941
Value w4662(const Call& c) { (void)c;   Box* B14_39723 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B14_39723->v;
}
// P15 139324
Value f4801(double a2_40782, double b_40783, double h0_40784, double h1_40785, Value c2_40786, double z_40787, Value K2_40769, Value x_40779, Value e_40780) { if (missing(z_40787)) z_40787 = 0.0; 
return ({ const Value t75622 = K2_40769; ({ const Value t75623[] = {add(x_40779, Value(a2_40782)), add(x_40779, Value(b_40783)), Value(h0_40784), Value(h1_40785), Value((num(e_40780) - z_40787)), c2_40786}; invoke(t75622, NM(621), SITE(47040), t75623, uint32_t(6)); }); });
}
// function 139842
Value w4843(const Call& c) { (void)c;   const double h4_40984 = num(c.fn->held_()[0]); const Value q2_40983 = c.fn->held_()[1]; const Value out10_40912 = c.fn->held_()[2]; const Value cache2_40917 = c.fn->held_()[3]; const Value sc_40910 = c.fn->held_()[4]; const Value S03_40914 = c.fn->held_()[5];  const Value t76260 = listOf(c[0]); Value X_40985 = element(t76260, 0.0); Value o_40986 = element(t76260, 1.0); Value i_40987 = c[1]; 
return f4851(X_40985, o_40986, add(Value(h4_40984), ({ const Value t76264 = ({ Value t76262; t76262 = ({ const Value t76263 = get(q2_40983, NM(8), SITE(47366)); if (t76263.none()) goto L76261; element(t76263, i_40987); }); L76261: t76262; }); truthy(t76264) ? t76264 : Value(0.0); })), out10_40912, cache2_40917, sc_40910, S03_40914);
}
// h4 139771
Value f4859(double e_41094, Box* n3_41074, Value s2_41075, Box* r4_41090, Box* i_41091) { Globals& G = *now_; 
return ({ const Value t76323[] = {Value(({ double t76324 = (num(n3_41074->v) * 2.0); (t76324 + (less(s2_41075, Value(0.0), 1) ? 1.0 : 0.0)); })), r4_41090->v, i_41091->v, Value(e_41094)}; call(G.hash_268, undefined, t76323, uint32_t(4)); });
}
// function 140804
Value w4991(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_41992 = c.fn->held_()[0];  Value v_42006 = c[0]; Value e_42007 = c[1]; 
return ({ const Value t77650[] = {v_42006, element(far8_41992, e_42007), Value(0.7)}; call(G.mix3_265, undefined, t77650, uint32_t(3)); });
}
// lens3 147296
Value w5304(const Call& c) { Globals& G = *now_; (void)c;     const Value t80152 = c[0]; needObject(t80152); Value yaw_43720 = get(t80152, NM(847), SITE(49669)); Value pitch_43721 = get(t80152, NM(380), SITE(49670)); Value t80153 = get(t80152, NM(374), SITE(49671)); if (t80153.undef()) t80153 = Value(0.0); Value roll6_43722 = t80153; Value F6_43723 = get(t80152, NM(586), SITE(49672)); Value asp_43724 = get(t80152, NM(1971), SITE(49673)); Value t80154 = get(t80152, NM(330), SITE(49674)); if (t80154.undef()) t80154 = Value(0.0); Value cy_43725 = t80154; Value t80155 = get(t80152, NM(450), SITE(49675)); if (t80155.undef()) t80155 = Value(0.35); Value near14_43726 = t80155; Value t80156 = get(t80152, NM(57), SITE(49676)); if (t80156.undef()) t80156 = Value(60000.0); Value far8_43727 = t80156; 
double cy__43728 = std::cos(num(yaw_43720)); double sy_43729 = std::sin(num(yaw_43720)); double cp_43730 = std::cos(num(pitch_43721)); double sp_43731 = std::sin(num(pitch_43721)); double cr_43732 = std::cos(num(roll6_43722)); double sr_43733 = std::sin(num(roll6_43722));
Box* X_43734 = box(listed({Value(cy__43728), Value(0.0), Value(sy_43729)})); Value f3_43735 = listed({Value((sy_43729 * cp_43730)), Value(sp_43731), Value(((-cy__43728) * cp_43730))}); Box* Y_43736 = box(listed({Value(((-sy_43729) * sp_43731)), Value(cp_43730), Value((cy__43728 * sp_43731))}));
Value X1_43737 = ({ const Value t80157 = X_43734->v; ({ const Value t80158[] = {Value(function(w5305, "", 2, {Value(cr_43732), Value(reinterpret_cast<uint64_t>(Y_43736), 0), Value(sr_43733)}, 2))}; invoke(t80157, NM(16), SITE(49677), t80158, uint32_t(1)); }); }); Value Y1_43738 = ({ const Value t80159 = Y_43736->v; ({ const Value t80160[] = {Value(function(w5306, "", 2, {Value(cr_43732), Value(reinterpret_cast<uint64_t>(X_43734), 0), Value(sr_43733)}, 2))}; invoke(t80159, NM(16), SITE(49678), t80160, uint32_t(1)); }); });
(void)(X_43734->v = X1_43737);
(void)(Y_43736->v = Y1_43738);
Value m3_43739 = call(G.M42_4848, undefined, nullptr, uint32_t(0)); double a2_43740 = ({ Value t80161 = add(far8_43727, near14_43726); (num(t80161) / (num(far8_43727) - num(near14_43726))); }); double b_43741 = ({ double t80162 = (((-2.0) * num(far8_43727)) * num(near14_43726)); (t80162 / (num(far8_43727) - num(near14_43726))); });
{ double i_43746 = 0.0;
for (; (i_43746 < 3.0); (i_43746 = (i_43746 + 1.0))) {
{
(void)({ double t80166 = (i_43746 * 4.0); ({ const double t80165 = (num(({ Value t80164 = X_43734->v; element(t80164, i_43746); })) * num(F6_43723)); put(m3_43739, Value(t80166), Value(t80165)); t80165; }); });
(void)({ double t80170 = ((i_43746 * 4.0) + 1.0); ({ const double t80169 = ({ double t80168 = ((num(({ Value t80167 = Y_43736->v; element(t80167, i_43746); })) * num(F6_43723)) * num(asp_43724)); (t80168 + (num(cy_43725) * num(element(f3_43735, i_43746)))); }); put(m3_43739, Value(t80170), Value(t80169)); t80169; }); });
(void)({ double t80172 = ((i_43746 * 4.0) + 2.0); ({ const double t80171 = (num(element(f3_43735, i_43746)) * a2_43740); put(m3_43739, Value(t80172), Value(t80171)); t80171; }); });
(void)({ double t80174 = ((i_43746 * 4.0) + 3.0); ({ const Value t80173 = element(f3_43735, i_43746); put(m3_43739, Value(t80174), t80173); t80173; }); });
}
} }
(void)({ const double t80175 = b_43741; put(m3_43739, Value(14.0), Value(t80175)); t80175; });
(void)({ const double t80178 = ({ const double t80177 = ({ const double t80176 = 0.0; put(m3_43739, Value(15.0), Value(t80176)); t80176; }); put(m3_43739, Value(13.0), Value(t80177)); t80177; }); put(m3_43739, Value(12.0), Value(t80178)); t80178; });
return m3_43739;
}
// function 147299
Value w5306(const Call& c) { (void)c;   const double cr_43732 = num(c.fn->held_()[0]); Box* X_43734 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_43733 = num(c.fn->held_()[2]);  Value q2_43744 = c[0]; Value i_43745 = c[1]; 
return Value(({ double t80180 = (num(q2_43744) * cr_43732); (t80180 - (num(element(X_43734->v, i_43745)) * sr_43733)); }));
}
// function 148381
Value w5322(const Call& c) { (void)c;     Value a2_43996 = c[0]; Value b2_43997 = c[1]; 
return Value(({ Value t80754 = get(b2_43997, NM(550), SITE(50117)); (num(t80754) - num(get(a2_43996, NM(550), SITE(50118)))); }));
}
// function 150969
Value w5350(const Call& c) { (void)c;   const Value k_44175 = c.fn->held_()[0];  Value n3_44176 = c[0]; 
return Value((num(n3_44176) * num(k_44175)));
}
// longer 156433
Value w5422(const Call& c) { Globals& G = *now_; (void)c;     Value g_44693 = c[0]; Value name_44694 = c[1]; Value metres_44695 = c[2]; Value t82278 = c[3]; if (t82278.undef()) t82278 = Value(object()); const Value t82279 = t82278; needObject(t82279); Value t82280 = get(t82279, NM(495), SITE(51158)); if (t82280.undef()) t82280 = Value((-1.0)); Value i_44696 = t82280; Value t82281 = get(t82279, NM(754), SITE(51159)); if (t82281.undef()) t82281 = Value(false); Value wet7_44697 = t82281; 
Value G23_44698 = ({ const Value t82282 = element(G.GROUNDS_5161, name_44694); truthy(t82282) ? t82282 : get(G.GROUNDS_5161, NM(1270), SITE(51160)); });
if ((!truthy(g_44693) || ((!truthy(get(G23_44698, NM(2020), SITE(51161))) && equal(get(G23_44698, NM(183), SITE(51162)), Value(1.0))) && !truthy(wet7_44697)))) {
return Value(1.0);
}
Value m3_44699 = ({ const Value t82283 = G.kept15_5171; ({ const Value t82284[] = {g_44693}; invoke(t82283, NM(75), SITE(51163), t82284, uint32_t(1)); }); });
if (!truthy(m3_44699)) {
(void)({ const Value t82285 = G.kept15_5171; ({ const Value t82286[] = {g_44693, (m3_44699 = Value(object()))}; invoke(t82285, NM(76), SITE(51164), t82286, uint32_t(2)); }); });
}
Value id_44700 = add(add(name_44694, metres_44695), wet7_44697);
if (truthy(element(m3_44699, id_44700))) {
return element(m3_44699, id_44700);
}
Value s2_44701 = ({ const Value t82287[] = {g_44693, G23_44698, made(SHAPE(798), {i_44696, (truthy(wet7_44697) ? Value(function(w5423, "", 1, {}, 2)) : null)})}; call(G.slowed_8205, undefined, t82287, uint32_t(3)); }); Value z_44702 = ({ const Value t82289 = m3_44699; Value t82288 = get(t82289, NM(493), SITE(51165)); if (!truthy(t82288)) { t82288 = ({ const Value t82290[] = {g_44693, get(G.GROUNDS_5161, NM(1270), SITE(51167)), made(SHAPE(799), {Value(true)})}; call(G.slowed_8205, undefined, t82290, uint32_t(3)); }); set(t82289, NM(493), t82288, SITE(51166)); } t82288; }); Value t0_44703 = ({ const Value t82292 = ({ const Value t82291[] = {g_44693, Value(0.3)}; call(G.at14_5170, undefined, t82291, uint32_t(2)); }); !t82292.none() ? t82292 : Value(0.0); }); Value a2_44704 = ({ const Value t82293[] = {z_44702, metres_44695}; call(G.at14_5170, undefined, t82293, uint32_t(2)); }); Value b_44705 = ({ const Value t82294[] = {s2_44701, metres_44695}; call(G.at14_5170, undefined, t82294, uint32_t(2)); });
return Value(({ Value t82298 = m3_44699; ({ const double t82297 = (truthy(({ const Value t82296 = a2_44704; !truthy(t82296) ? t82296 : b_44705; })) ? Jmax(1.0, ({ double t82295 = (num(b_44705) - num(t0_44703)); (t82295 / (num(a2_44704) - num(t0_44703))); })) : 1.0); put(t82298, id_44700, Value(t82297)); t82297; }); }));
}
// corner3 160179
double f5458(Value d_45101, Value T6_45102, Value hum2_45103) { 
double a2_45104 = 200.0; double b_45105 = 20000.0;
if (((f5457(b_45105, T6_45102, hum2_45103) * num(d_45101)) < 12.0)) {
return b_45105;
}
{ double i_45106 = 0.0;
for (; (i_45106 < 18.0); (i_45106 = (i_45106 + 1.0))) {
{
double m3_45107 = std::sqrt(({ double t83007 = a2_45104; (t83007 * b_45105); }));
if (((f5457(m3_45107, T6_45102, hum2_45103) * num(d_45101)) < 12.0)) {
(void)(a2_45104 = m3_45107);
} else {
(void)(b_45105 = m3_45107);
}
}
} }
return a2_45104;
}
// thin2 166056
double f5530(Value B14_45485, double n3_45486, Value w_45487, Value h4_45488, Value most2_45489) { Globals& G = *now_; if (missing(most2_45489)) most2_45489 = Value(G.MOST21_5510); 
double sum5_45490 = 0.0;
{ double j_45492 = 0.0;
for (; (j_45492 < n3_45486); (void)(j_45492 = (j_45492 + 6.0))) {
{
Value r4_45493 = element(B14_45485, (j_45492 + 2.0)); double on14_45494 = ({ Value t83764 = ({ const Value t83756[] = {Value(({ double t83759 = ({ double t83758 = ({ double t83757 = (num(w_45487) / 2.0); (t83757 + (0.75 * num(r4_45493))); }); (t83758 - std::fabs(num(element(B14_45485, j_45492)))); }); (t83759 / ((0.5 * num(r4_45493)) + 0.1)); }))}; call(G.clamp4_264, undefined, t83756, uint32_t(1)); }); (num(t83764) * num(({ const Value t83760[] = {Value(({ double t83763 = ({ double t83762 = ({ double t83761 = (num(h4_45488) / 2.0); (t83761 + (0.75 * num(r4_45493))); }); (t83762 - std::fabs(num(element(B14_45485, (j_45492 + 1.0))))); }); (t83763 / ((0.5 * num(r4_45493)) + 0.1)); }))}; call(G.clamp4_264, undefined, t83760, uint32_t(1)); }))); }); double part3_45495 = ({ double t83766 = ((0.85 * num(r4_45493)) * num(r4_45493)); (t83766 / ({ double t83765 = (num(r4_45493) * num(r4_45493)); (t83765 + ((0.4 * num(w_45487)) * num(h4_45488))); })); });
(void)({ const double t83767 = on14_45494; put(B14_45485, Value((j_45492 + 4.0)), Value(t83767)); t83767; });
(void)(sum5_45490 = ({ double t83768 = sum5_45490; (t83768 - std::log((1.0 - Jmin(0.98, ((num(element(B14_45485, (j_45492 + 3.0))) * on14_45494) * part3_45495))))); }));
}
} }
double k_45491 = ((sum5_45490 > 0.0) ? Jmin(1.0, ({ double t83769 = (-std::log((1.0 - num(most2_45489)))); (t83769 / sum5_45490); })) : 1.0);
{ double j_45496 = 0.0;
for (; (j_45496 < n3_45486); (void)(j_45496 = (j_45496 + 6.0))) {
(void)({ double t83772 = (j_45496 + 5.0); ({ const double t83771 = (1.0 - (num(element(B14_45485, (j_45496 + 4.0))) * (1.0 - k_45491))); put(B14_45485, Value(t83772), Value(t83771)); t83771; }); });
} }
return (1.0 - std::exp(((-sum5_45490) * k_45491)));
}
// things21 171250
Value f5597(Value s2_45845) { 
return ({ const Value t84503 = ({ Value t84501; t84501 = ({ const Value t84502 = get(s2_45845, NM(364), SITE(53153)); if (t84502.none()) goto L84500; get(t84502, NM(1481), SITE(53154)); }); L84500: t84501; }); truthy(t84503) ? t84503 : Value(array()); });
}
// unswap 171460
Value w5640(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45639 = c.fn->held_()[0]; Box* own9_45614 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45610 = c.fn->held_()[2]; Box* stamp3_45613 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45608 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45607 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45600 = c.fn->held_()[6];  Value s2_45952 = c[0]; Value id_45953 = c[1]; 
(void)({ const Value t84806[] = {s2_45952}; call(free4_45639, undefined, t84806, uint32_t(1)); });
Value c2_45954 = ({ const Value t84807[] = {s2_45952, id_45953}; call(own9_45614->v, undefined, t84807, uint32_t(2)); });
(void)({ const Value t84808[] = {({ const Value t84820 = ({ const Value t84816 = ({ const Value t84813 = ({ const Value t84812 = ({ Value t84810; t84810 = ({ const Value t84811 = c2_45954; if (t84811.none()) goto L84809; get(t84811, NM(456), SITE(53424)); }); L84809: t84810; }); !truthy(t84812) ? t84812 : get(c2_45954, NM(717), SITE(53425)); }); !truthy(t84813) ? t84813 : Value(!truthy(get(c2_45954, NM(2160), SITE(53426)))); }); !truthy(t84816) ? t84816 : Value(({ Value t84815 = get(c2_45954, NM(143), SITE(53427)); less(t84815, ({ const Value t84814[] = {s2_45952}; call(stamp3_45613->v, undefined, t84814, uint32_t(1)); }), 2); })); }); !truthy(t84820) ? t84820 : Value(!truthy(({ Value t84818; t84818 = ({ const Value t84819 = get(c2_45954, NM(2147), SITE(53428)); if (t84819.none()) goto L84817; get(t84819, NM(12), SITE(53429)); }); L84817: t84818; }))); }), TX(3085)}; call(need3_45610, undefined, t84808, uint32_t(2)); });
(void)({ const Value t84821[] = {Value(!truthy(get(c2_45954, NM(2188), SITE(53430)))), TX(3098)}; call(need3_45610, undefined, t84821, uint32_t(2)); });
(void)({ const Value t84822[] = {Value(less(lengthOf(f5596(s2_45952), SITE(53431)), Value(2.0), 0)), TX(3188)}; call(need3_45610, undefined, t84822, uint32_t(2)); });
(void)({ const Value t84823[] = {Value(less(get(s2_45952, NM(2187), SITE(53432)), Value(0.0), 1)), TX(3199)}; call(need3_45610, undefined, t84823, uint32_t(2)); });
double p_45955 = (truthy(f5601(c2_45954)) ? 0.0 : G.GASKETS_5677);
(void)({ const Value t84824[] = {s2_45952, Value(p_45955)}; call(cash3_45608->v, undefined, t84824, uint32_t(2)); });
if (truthy(p_45955)) {
(void)({ const Value t84825[] = {s2_45952, Value((-p_45955)), TX(3193)}; call(pay3_45607->v, undefined, t84825, uint32_t(3)); });
}
(void)({ const Value t84828 = ({ const Value t84826 = get(s2_45952, NM(2165), SITE(53433)); ({ const Value t84827[] = {Value(function(w5641, "", 1, {c2_45954}, 2))}; invoke(t84826, NM(70), SITE(53434), t84827, uint32_t(1)); }); }); set(s2_45952, NM(2165), t84828, SITE(53435)); t84828; });
(void)({ const Value t84829 = made(SHAPE(869), {TX(3019), TX(272), Value((truthy(f5601(c2_45954)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_45954, NM(2147), t84829, SITE(53436)); t84829; });
(void)({ const Value t84830 = get(K2_45600, NM(2204), SITE(53437)); ({ const Value t84831[] = {s2_45952, id_45953}; invoke(t84830, NM(2205), SITE(53438), t84831, uint32_t(2)); }); });
return undefined;
}
// fall2 172565
Value f5671(Value x_46009, Value k_46010, Value D11_46011) { 
if (equal(k_46010, TX(3231))) {
return undefined;
}
(void)({ Value t84966 = get(x_46009, NM(116), SITE(53568)); ({ const Value t84965 = (truthy(get(get(x_46009, NM(116), SITE(53566)), NM(100), SITE(53567))) ? TX(3232) : TX(3233)); set(t84966, NM(2209), t84965, SITE(53569)); t84965; }); });
(void)({ const Value t84967 = D11_46011; ({ const Value t84968[] = {get(x_46009, NM(103), SITE(53570)), TX(3234), Value((truthy(get(get(x_46009, NM(116), SITE(53571)), NM(100), SITE(53572))) ? 2.0 : 0.0))}; invoke(t84967, NM(143), SITE(53573), t84968, uint32_t(3)); }); });
return undefined;
}
// short 172841
Value w5707(const Call& c) { (void)c;     Value s2_46155 = c[0]; 
return Value(!truthy(({ Value t85236; t85236 = ({ const Value t85237 = get(s2_46155, NM(2211), SITE(53850)); if (t85237.none()) goto L85235; get(t85237, NM(49), SITE(53851)); }); L85235: t85236; })));
}
// you 173520
Value f5779(Value k_46431, Value s2_46419, Value out10_46427) { 
if (!truthy(element(get(s2_46419, NM(38), SITE(54536)), k_46431))) {
(void)({ const Value t85971 = out10_46427; ({ const Value t85972[] = {k_46431}; invoke(t85971, NM(2), SITE(54537), t85972, uint32_t(1)); }); });
}
return undefined;
}
// function 173583
Value w5792(const Call& c) { (void)c;   const Value got_46480 = c.fn->held_()[0];  Value id_46481 = c[0]; 
return Value(({ const double t86092 = 16.0; put(got_46480, id_46481, Value(t86092)); t86092; }));
}
// settle3 175383
Value f5915(Value s0_46889, Value result_46890) { 
Value s2_46891 = ({ const Value t87586[] = {s0_46889}; call(global(NM(2202), SITE(56050)), undefined, t87586, uint32_t(1)); });
(void)f5916(s2_46891, result_46890);
return s2_46891;
}
// function 176080
Value w5976(const Call& c) { Globals& G = *now_; (void)c;     Value i_47132 = c[0]; 
return element(get(element(G.T5_5744, i_47132), NM(2022), SITE(57333)), 2.0);
}
// function 177004
Value w6026(const Call& c) { Globals& G = *now_; (void)c;   const Value w_47267 = c.fn->held_()[0]; const Value h4_47268 = c.fn->held_()[1]; const Value lo_47277 = c.fn->held_()[2]; const Value up6_47276 = c.fn->held_()[3]; const Value d_47272 = c.fn->held_()[4]; const Value wet7_47274 = c.fn->held_()[5]; const Value t_47270 = c.fn->held_()[6]; const Value where_47271 = c.fn->held_()[7]; const double g_47279 = num(c.fn->held_()[8]); const Value dim15_47278 = c.fn->held_()[9]; const Value s2_47269 = c.fn->held_()[10];  Value p2_47285 = c[0]; 
(void)({ const Value t89221 = p2_47285; ({ const Value t89222[] = {Value(0.0), Value(0.0), w_47267, h4_47268, ({ const Value t89223 = p2_47285; ({ const Value t89224[] = {Value(0.0), Value(0.0), Value(0.0), h4_47268, listed({Value(0.0), ({ const Value t89225[] = {lo_47277}; call(G.css9_6013, undefined, t89225, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t89226[] = {up6_47276}; call(G.css9_6013, undefined, t89226, uint32_t(1)); })})}; invoke(t89223, NM(127), SITE(57619), t89224, uint32_t(6)); }); }), Value(0.0)}; invoke(t89221, NM(61), SITE(57620), t89222, uint32_t(6)); }); });
if ((less(d_47272, Value(0.35), 0) && !truthy(wet7_47274))) {
{ double n3_47286 = 0.0;
for (; (n3_47286 < 9.0); (n3_47286 = (n3_47286 + 1.0))) {
(void)({ const Value t89228 = p2_47285; ({ const Value t89229[] = {Value(((Jmod((n3_47286 * 37.0), 100.0) / 100.0) * num(w_47267))), Value((num(h4_47268) * (0.55 + (Jmod((n3_47286 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(4083), Value(({ double t89231 = ((0.35 - num(d_47272)) * 2.0); (t89231 * (0.6 + (0.4 * std::sin(({ double t89230 = (num(t_47270) * 2.0); (t89230 + n3_47286); }))))); })), TX(22)}), Value(0.0)}; invoke(t89228, NM(61), SITE(57621), t89229, uint32_t(6)); }); });
} }
}
{ double n3_47287 = 0.0;
for (; (n3_47287 < 3.0); (n3_47287 = (n3_47287 + 1.0))) {
{
double a2_47288 = ((Jmod(({ double t89234 = (n3_47287 * 0.41); (t89234 + ({ double t89233 = (num(t_47270) * 0.006); (t89233 * (1.0 + (n3_47287 * 0.3))); })); }), 1.4) - 0.2) * num(w_47267));
for (Walk t89235(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t89235.next();) { const Value t89236 = listOf(t89235.now()); Value x_47289 = element(t89236, 0.0); Value y_47290 = element(t89236, 1.0); Value r4_47291 = element(t89236, 2.0);
(void)({ const Value t89237 = p2_47285; ({ const Value t89238[] = {add(Value(a2_47288), x_47289), add(Value((num(h4_47268) * (0.78 - (n3_47287 * 0.1)))), y_47290), r4_47291, Value((num(r4_47291) * 0.45)), ({ const Value t89239[] = {({ const Value t89240[] = {lo_47277, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_47272)))}; call(G.mixc15_6012, undefined, t89240, uint32_t(3)); }), Value(0.55)}; call(G.css9_6013, undefined, t89239, uint32_t(2)); }), Value(0.0)}; invoke(t89237, NM(549), SITE(57622), t89238, uint32_t(6)); }); });
}
}
} }
if (equal(where_47271, TX(3122))) {
{
(void)({ const Value t89241 = p2_47285; ({ const Value t89242[] = {glue({TX(89), Value((num(w_47267) * 0.62)), TX(67), Value(g_47279), TX(1826), Value((num(h4_47268) * 0.55)), TX(473), Value((num(w_47267) * 0.8)), TX(67), Value((num(h4_47268) * 0.7)), TX(473), w_47267, TX(67), Value((num(h4_47268) * 0.56)), TX(1826), Value(g_47279), TX(4007)}), f6024(listed({Value(120.0), Value(84.0), Value(70.0)}), d_47272), Value(0.0)}; invoke(t89241, NM(550), SITE(57623), t89242, uint32_t(3)); }); });
(void)({ const Value t89243 = p2_47285; ({ const Value t89244[] = {Value((num(w_47267) * 0.74)), Value((num(h4_47268) * 0.36)), Value(0.1), Value(0.12), (less(d_47272, Value(0.4), 0) ? TX(4084) : f6024(listed({Value(70.0), Value(80.0), Value(88.0)}), d_47272)), Value(0.0)}; invoke(t89243, NM(61), SITE(57624), t89244, uint32_t(6)); }); });
(void)({ const Value t89245 = p2_47285; ({ const Value t89246[] = {glue({TX(89), Value((num(w_47267) * 0.2)), TX(67), Value(g_47279), TX(393), Value((num(w_47267) * 0.1)), TX(67), Value((num(h4_47268) * 0.5)), TX(67), Value(((num(w_47267) * 0.2) + (0.01 * std::sin(num(t_47270))))), TX(67), Value((num(h4_47268) * 0.82)), TX(393), Value((num(w_47267) * 0.3)), TX(67), Value((num(h4_47268) * 0.5)), TX(67), Value((num(w_47267) * 0.24)), TX(67), Value(g_47279), TX(4007)}), f6024(listed({Value(74.0), Value(98.0), Value(62.0)}), d_47272), Value(0.0)}; invoke(t89245, NM(550), SITE(57625), t89246, uint32_t(3)); }); });
{ double a2_47292 = 0.0;
for (; less(Value(a2_47292), w_47267, 0); (void)(a2_47292 = (a2_47292 + 0.075))) {
(void)({ const Value t89248 = p2_47285; ({ const Value t89249[] = {Value(a2_47292), Value((g_47279 - 0.02)), Value(0.062), Value(({ double t89250 = (num(h4_47268) * 0.2); (t89250 + (Jmod((a2_47292 * 40.0), 3.0) * 0.004)); })), f6024(listed({Value(128.0), Value(112.0), Value(92.0)}), d_47272), Value(0.0)}; invoke(t89248, NM(61), SITE(57626), t89249, uint32_t(6)); }); });
} }
(void)({ const Value t89251 = p2_47285; ({ const Value t89252[] = {Value(0.0), Value(0.0), w_47267, Value(g_47279), f6024(listed({Value(126.0), Value(120.0), Value(108.0)}), d_47272), Value(0.0)}; invoke(t89251, NM(61), SITE(57627), t89252, uint32_t(6)); }); });
if (!equal(get(s2_47269, NM(1843), SITE(57628)), Value(false))) {
(void)f6028(p2_47285, g_47279, equal(get(s2_47269, NM(1843), SITE(57629)), TX(3020)), dim15_47278);
}
if (truthy(get(s2_47269, NM(1568), SITE(57630)))) {
(void)({ const Value t89253[] = {p2_47285, Value((num(w_47267) * 0.6)), Value((g_47279 * 0.38)), Value(0.135), get(s2_47269, NM(1568), SITE(57631)), get(s2_47269, NM(1139), SITE(57632))}; call(G.wreck_8341, undefined, t89253, uint32_t(6)); });
}
if ((!equal(get(s2_47269, NM(1843), SITE(57633)), Value(false)) && less(d_47272, Value(0.35), 0))) {
(void)({ const Value t89254 = p2_47285; ({ const Value t89255[] = {Value(0.2), Value((g_47279 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t89254, NM(524), SITE(57634), t89255, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t89256(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t89256.next();) { const Value t89257 = listOf(t89256.now()); Value a2_47294 = element(t89257, 0.0); Value b_47295 = element(t89257, 1.0); Value z_47296 = element(t89257, 2.0);
{
(void)({ const Value t89258 = p2_47285; ({ const Value t89259[] = {Value((num(a2_47294) * num(w_47267))), Value(g_47279), Value((num(b_47295) * num(w_47267))), Value(((num(z_47296) * num(h4_47268)) - g_47279)), f6024(({ const Value t89261 = ({ Value t89260 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t89260, double(i32((num(a2_47294) * 4.0)) | i32(0.0))); }); truthy(t89261) ? t89261 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_47272), Value(0.0)}; invoke(t89258, NM(61), SITE(57635), t89259, uint32_t(6)); }); });
{ double y_47297 = (g_47279 + 0.07);
for (; ({ double t89263 = y_47297; (t89263 < ((num(z_47296) * num(h4_47268)) - 0.06)); }); (void)(y_47297 = (y_47297 + 0.12))) {
{ double u2_47298 = ((num(a2_47294) * num(w_47267)) + 0.04);
for (; ({ double t89265 = u2_47298; (t89265 < ((num(add(a2_47294, b_47295)) * num(w_47267)) - 0.05)); }); (void)(u2_47298 = (u2_47298 + 0.09))) {
(void)({ const Value t89266 = p2_47285; ({ const Value t89267[] = {Value(u2_47298), Value(y_47297), Value(0.04), Value(0.06), (truthy(({ const bool t89269 = less(d_47272, Value(0.45), 0); !t89269 ? Value(t89269) : Value(Jmod(double(i32(({ double t89268 = (u2_47298 * 97.0); (t89268 + (y_47297 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(4084) : f6024(listed({Value(64.0), Value(76.0), Value(86.0)}), d_47272)), Value(0.0)}; invoke(t89266, NM(61), SITE(57636), t89267, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t89270 = p2_47285; ({ const Value t89271[] = {Value(0.0), Value(0.0), w_47267, Value(g_47279), f6024(listed({Value(92.0), Value(96.0), Value(98.0)}), d_47272), Value(0.0)}; invoke(t89270, NM(61), SITE(57637), t89271, uint32_t(6)); }); });
(void)({ const Value t89272 = p2_47285; ({ const Value t89273[] = {Value(0.0), Value((g_47279 - 0.012)), w_47267, Value(0.024), f6024(listed({Value(150.0), Value(150.0), Value(146.0)}), d_47272), Value(0.0)}; invoke(t89272, NM(61), SITE(57638), t89273, uint32_t(6)); }); });
double u_47293 = (Jmod(num(t_47270), 23.0) / 6.0);
if ((u_47293 < 1.0)) {
(void)({ const Value t89274 = p2_47285; ({ const Value t89275[] = {({ Value t89276 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t89276, Jmod(std::floor((num(t_47270) / 23.0)), 4.0)); }), ({ const Value t89277[] = {Value((-0.7)), add(w_47267, Value(0.2)), Value(u_47293)}; call(G.mix7_2411, undefined, t89277, uint32_t(3)); }), Value((g_47279 * 0.35)), Value(0.15), made(SHAPE(990), {Value(Jmod(std::floor((num(t_47270) / 23.0)), 2.0)), Value(1.0), Value(((-u_47293) * 50.0)), Value(less(d_47272, Value(0.4), 0))})}; invoke(t89274, NM(1141), SITE(57639), t89275, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t89279 = get(s2_47269, NM(484), SITE(57640)); !truthy(t89279) ? t89279 : Value(({ Value t89278 = get(get(s2_47269, NM(484), SITE(57641)), NM(174), SITE(57642)); !equal(t89278, ({ 0.0; undefined; })); })); }))) {
{
double u_47299 = ((num(t_47270) - num(get(get(s2_47269, NM(484), SITE(57643)), NM(174), SITE(57644)))) / 7.0);
if (((u_47299 > 0.0) && (u_47299 < 1.0))) {
(void)({ const Value t89280 = p2_47285; ({ const Value t89281[] = {get(get(s2_47269, NM(484), SITE(57645)), NM(495), SITE(57646)), ({ const Value t89282[] = {add(w_47267, Value(0.1)), Value((-0.8)), Value(u_47299)}; call(G.mix7_2411, undefined, t89282, uint32_t(3)); }), Value((g_47279 * 0.12)), Value(0.17), made(SHAPE(991), {({ const Value t89283 = get(get(s2_47269, NM(484), SITE(57647)), NM(1227), SITE(57648)); truthy(t89283) ? t89283 : Value(0.0); }), Value(1.0), Value((u_47299 * 40.0)), Value(1.0), Value(less(d_47272, Value(0.4), 0))})}; invoke(t89280, NM(1141), SITE(57649), t89281, uint32_t(5)); }); });
}
}
}
if (equal(wet7_47274, Value(1.0))) {
{ double n3_47300 = 0.0;
for (; (n3_47300 < 34.0); (n3_47300 = (n3_47300 + 1.0))) {
{
double a2_47301 = ((Jmod((n3_47300 * 61.0), 100.0) / 100.0) * num(w_47267)); double b_47302 = (num(h4_47268) - Jmod(({ double t89285 = ((Jmod((n3_47300 * 37.0), 100.0) / 100.0) * num(h4_47268)); (t89285 + (num(t_47270) * 2.6)); }), num(h4_47268)));
(void)({ const Value t89286 = p2_47285; ({ const Value t89287[] = {listed({listed({Value(a2_47301), Value(b_47302)}), listed({Value((a2_47301 - 0.008)), Value((b_47302 - 0.05))})}), TX(4085), Value(0.004)}; invoke(t89286, NM(117), SITE(57650), t89287, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_47274, Value(2.0))) {
{ double n3_47303 = 0.0;
for (; (n3_47303 < 34.0); (n3_47303 = (n3_47303 + 1.0))) {
{
double a2_47304 = Jmod(({ double t89290 = ((Jmod((n3_47303 * 61.0), 100.0) / 100.0) * num(w_47267)); (t89290 + (0.03 * std::sin(({ double t89289 = (num(t_47270) * 0.8); (t89289 + n3_47303); })))); }), num(w_47267)); double b_47305 = (num(h4_47268) - Jmod(({ double t89292 = ((Jmod((n3_47303 * 37.0), 100.0) / 100.0) * num(h4_47268)); (t89292 + ({ double t89291 = (num(t_47270) * 0.22); (t89291 * (1.0 + (Jmod(n3_47303, 3.0) * 0.2))); })); }), num(h4_47268)));
(void)({ const Value t89293 = p2_47285; ({ const Value t89294[] = {Value(a2_47304), Value(b_47305), Value(0.012), Value(0.012), TX(4086), Value(0.0)}; invoke(t89293, NM(61), SITE(57651), t89294, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_47274, Value(3.0))) {
(void)({ const Value t89295 = p2_47285; ({ const Value t89296[] = {Value(0.0), Value(0.0), w_47267, h4_47268, ({ const Value t89297[] = {({ const Value t89298[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_47272}; call(G.mixc15_6012, undefined, t89298, uint32_t(3)); }), Value(0.62)}; call(G.css9_6013, undefined, t89297, uint32_t(2)); }), Value(0.0)}; invoke(t89295, NM(61), SITE(57652), t89296, uint32_t(6)); }); });
}
if (equal(wet7_47274, Value(2.0))) {
(void)({ const Value t89299 = p2_47285; ({ const Value t89300[] = {Value(0.0), Value(0.0), w_47267, Value((g_47279 * 0.5)), f6024(listed({Value(232.0), Value(238.0), Value(242.0)}), d_47272), Value(0.0)}; invoke(t89299, NM(61), SITE(57653), t89300, uint32_t(6)); }); });
}
return undefined;
}
// function 177698
Value w6090(const Call& c) { (void)c;     Value q2_47506 = c[0]; 
return Value((num(element(({ const Value t89722 = q2_47506; ({ const Value t89723[] = {TX(1)}; invoke(t89722, NM(20), SITE(57928), t89723, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// function 180866
Value w6353(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48392 = c.fn->held_()[0];  Value p2_48394 = c[0]; 
if (equal(n3_48392, Value(0.0))) {
(void)({ const Value t92143 = p2_48394; ({ const Value t92144[] = {({ const Value t92145 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t92146[] = {Value(function(w6354, "", 1, {}, 2))}; invoke(t92145, NM(16), SITE(59245), t92146, uint32_t(1)); }); }), TX(1864), G.INK14_6213, Value(0.004)}; invoke(t92143, NM(124), SITE(59246), t92144, uint32_t(4)); }); });
}
if (equal(n3_48392, Value(1.0))) {
{
(void)({ const Value t92147 = p2_48394; ({ const Value t92148[] = {Value(0.0), Value(0.0), Value(0.022), TX(1839), G.INK14_6213, Value(0.004)}; invoke(t92147, NM(171), SITE(59247), t92148, uint32_t(6)); }); });
(void)({ const Value t92149 = p2_48394; ({ const Value t92150[] = {Value(0.0), Value(0.0), Value(0.009), TX(4654), Value(0.0)}; invoke(t92149, NM(171), SITE(59248), t92150, uint32_t(5)); }); });
}
}
if (equal(n3_48392, Value(2.0))) {
{
(void)({ const Value t92151 = p2_48394; ({ const Value t92152[] = {Value(0.0), Value(0.0), Value(0.022), TX(1863), G.INK14_6213, Value(0.004)}; invoke(t92151, NM(171), SITE(59249), t92152, uint32_t(6)); }); });
(void)({ const Value t92153 = p2_48394; ({ const Value t92154[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4657), Value(0.007)}; invoke(t92153, NM(117), SITE(59250), t92154, uint32_t(3)); }); });
}
}
if (equal(n3_48392, Value(3.0))) {
{
(void)({ const Value t92155 = p2_48394; ({ const Value t92156[] = {Value(0.0), Value(0.0), Value(0.013), TX(4655), G.INK14_6213, Value(0.004)}; invoke(t92155, NM(171), SITE(59251), t92156, uint32_t(6)); }); });
for (Walk t92157(listed({Value((-1.0)), Value(1.0)})); t92157.next();) { Value d_48396 = t92157.now();
(void)({ const Value t92158 = p2_48394; ({ const Value t92159[] = {Value((num(d_48396) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4656), G.INK14_6213, Value(0.004)}; invoke(t92158, NM(549), SITE(59252), t92159, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 181671
Value w6449(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48672 = truthy(c.fn->held_()[0]); const Value t_48671 = c.fn->held_()[1];  Value p2_48681 = c[0]; 
return ({ const Value t92742[] = {p2_48681, made(SHAPE(1071), {Value(run9_48672), t_48671, Value(1.0)})}; call(G.hung_2493, undefined, t92742, uint32_t(2)); });
}
// function 181687
Value w6456(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48698 = c.fn->held_()[0]; const double t0_48690 = num(c.fn->held_()[1]); const double x02_48691 = num(c.fn->held_()[2]); const Value G23_48688 = c.fn->held_()[3];  Value p_48702 = c[0]; 
double u_48703 = ((num(t_48698) - t0_48690) / 0.28);
if ((u_48703 < 1.0)) {
(void)({ const Value t92773 = p_48702; ({ const Value t92774[] = {f6453(t_48698, x02_48691, G23_48688, t0_48690), Value(((0.39 * (1.0 - (u_48703 * u_48703))) - 0.03)), Value(function(w6457, "", 1, {t_48698}, 2)), Value(0.035)}; invoke(t92773, NM(664), SITE(59626), t92774, uint32_t(4)); }); });
} else {
(void)({ const Value t92775[] = {p_48702, f6453(t_48698, x02_48691, G23_48688, t0_48690), made(SHAPE(1073), {Value(1.0), t_48698}), Value((0.006 * std::sin((num(t_48698) * 31.0))))}; call(G.dropped_6241, undefined, t92775, uint32_t(4)); });
}
return undefined;
}
// function 181778
Value w6491(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48780 = c.fn->held_()[0]; const Value t_48790 = c.fn->held_()[1]; const double hit3_48782 = num(c.fn->held_()[2]);  Value p_48798 = c[0]; 
return ({ const Value t92958[] = {p_48798, get(P15_48780, NM(621), SITE(59771)), f6487(t_48790, hit3_48782), Value(0.0)}; call(G.mesh2_2502, undefined, t92958, uint32_t(4)); });
}
// function 182247
Value w6587(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49169 = c.fn->held_()[0];  Value p3_49179 = c[0]; 
return ({ const Value t93691[] = {p3_49179, made(SHAPE(1131), {Value(less(t_49169, Value(2.3), 1)), Value((num(t_49169) * 5.0))})}; call(G.turbo_2440, undefined, t93691, uint32_t(2)); });
}
// at 182378
Value w6622(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49296 = c.fn->held_()[0]; const double mx_49299 = num(c.fn->held_()[1]); const double wx_49300 = num(c.fn->held_()[2]); const double wy_49301 = num(c.fn->held_()[3]); const bool cage_49302 = truthy(c.fn->held_()[4]);  Value t_49303 = c[0]; 
Value arc2_49304 = ({ const Value t93892 = ({ const Value t93890[] = {t_49303, Value(0.5), Value(1.5)}; call(G.on9_6273, undefined, t93890, uint32_t(3)); }); truthy(t93892) ? t93892 : ({ const Value t93891[] = {t_49303, Value(1.8), Value(3.0)}; call(G.on9_6273, undefined, t93891, uint32_t(3)); }); }); double f3_49305 = (truthy(arc2_49304) ? (0.55 + (0.45 * std::fabs(({ double t93893 = std::sin((num(t_49303) * 91.0)); (t93893 * std::sin(((num(t_49303) * 57.0) + 1.0))); })))) : 0.0); Value m3_49306 = ({ Value t93894 = get(c2_49296, NM(425), SITE(60321)); Value t93895 = listed({listed({Value(0.0), Value(mx_49299), TX(2327), made(SHAPE(1139), {TX(4823), Value(1.0)})}), listed({Value(3.2), Value(mx_49299), TX(2327), made(SHAPE(182), {TX(4241)})}), listed({Value(4.1), Value(mx_49299), TX(4243)})}); f6113(t_49303, t93894, t93895, made(SHAPE(273), {Value(1.0)})); });
if (less(t_49303, Value(3.2), 0)) {
(void)f6114(m3_49306, Value((wx_49300 - 0.16)), Value(((wy_49301 + 0.02) + (0.012 * std::sin((num(t_49303) * 21.0))))), undefined);
} else {
(void)f6114(m3_49306, Value((wx_49300 - 0.14)), Value(((wy_49301 + 0.03) + (0.04 * num(({ const Value t93896[] = {Value(Jmin(num(t_49303), 4.1)), Value(3.27)}; call(G.swing2_6049, undefined, t93896, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(1140), {made(SHAPE(1141), {Value(1.0), ({ const Value t93897[] = {Value((num(t_49303) / 3.0))}; call(G.clamp52_6269, undefined, t93897, uint32_t(1)); }), Value(cage_49302), Value(f3_49305)}), listed({m3_49306}), made(SHAPE(1142), {Value(wx_49300), Value(wy_49301), Value(f3_49305)}), Value(function(w6623, "fx", 3, {arc2_49304, Value(wx_49300), Value(wy_49301), t_49303}, 2))});
}
// function 185124
Value w6733(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49788 = c.fn->held_()[0];  Value a3_49805 = c[0]; 
return ({ const Value t94756[] = {t_49788, a3_49805, add(a3_49805, Value(0.16))}; call(G.on12_6385, undefined, t94756, uint32_t(3)); });
}
// function 189562
Value w6781(const Call& c) { (void)c;   const double W9_50011 = num(c.fn->held_()[0]); const Value fat_50010 = c.fn->held_()[1]; const Value c2_50012 = c.fn->held_()[2]; const double lw_50013 = num(c.fn->held_()[3]); const Value f3_50005 = c.fn->held_()[4];  Value p3_50025 = c[0]; 
(void)({ const Value t95264 = p3_50025; ({ const Value t95265[] = {glue({TX(5001), Value(((-0.225) * W9_50011)), TX(4229), Value(((-0.27) * W9_50011)), TX(5002), Value(((-0.25) * W9_50011)), TX(5003), Value(((0.2 * W9_50011) + (0.1 * num(fat_50010)))), TX(393), Value(((0.21 * W9_50011) + (0.13 * num(fat_50010)))), TX(5004), Value(((0.17 * W9_50011) + (0.06 * num(fat_50010)))), TX(5005), Value((0.15 * W9_50011)), TX(5006)}), c2_50012, Value(1.0), Value(lw_50013)}; invoke(t95264, NM(550), SITE(61381), t95265, uint32_t(4)); }); });
(void)({ const Value t95266 = p3_50025; ({ const Value t95267[] = {glue({TX(5001), Value(((-0.225) * W9_50011)), TX(4229), Value(((-0.27) * W9_50011)), TX(5002), Value(((-0.25) * W9_50011)), TX(5003), Value(((-0.12) * W9_50011)), TX(393), Value(((-0.13) * W9_50011)), TX(5002), Value(((-0.09) * W9_50011)), TX(5007)}), TX(5008), Value(0.0)}; invoke(t95266, NM(550), SITE(61382), t95267, uint32_t(3)); }); });
if (!equal(get(f3_50005, NM(176), SITE(61383)), c2_50012)) {
(void)({ const Value t95268 = p3_50025; ({ const Value t95269[] = {glue({TX(5009), Value(((0.18 * W9_50011) + (0.08 * num(fat_50010)))), TX(5010), Value(((0.18 * W9_50011) + (0.06 * num(fat_50010)))), TX(5011), Value((0.15 * W9_50011)), TX(5012)}), get(f3_50005, NM(176), SITE(61384)), TX(5013), Value(0.003)}; invoke(t95268, NM(550), SITE(61385), t95269, uint32_t(4)); }); });
}
if (truthy(get(f3_50005, NM(2522), SITE(61386)))) {
(void)({ const Value t95270 = p3_50025; ({ const Value t95271[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_50005, NM(2522), SITE(61387)), Value(0.022)}; invoke(t95270, NM(117), SITE(61388), t95271, uint32_t(3)); }); });
}
if (truthy(get(f3_50005, NM(892), SITE(61389)))) {
(void)({ const Value t95272 = p3_50025; ({ const Value t95273[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_50005, NM(892), SITE(61390)), Value(1.0), Value(0.003)}; invoke(t95272, NM(124), SITE(61391), t95273, uint32_t(4)); }); });
}
return undefined;
}
// heatCard 197042
Value f6894() { Globals& G = *now_; 
Value h4_50371 = get(G.tour_7099, NM(2539), SITE(62880)); Value f3_50372 = Value(function(w6895, "f3", 0, {h4_50371}, 2));
(void)({ const Value t96701 = get(get(h4_50371, NM(219), SITE(62881)), NM(2086), SITE(62882)); set(h4_50371, NM(1307), t96701, SITE(62883)); t96701; });
if (truthy(({ const Value t96702 = get(G.pad2_7170, NM(220), SITE(62884)); !truthy(t96702) ? t96702 : call(G.open9_7138, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t96703[] = {f3_50372}; call(G.keep3_7160, undefined, t96703, uint32_t(1)); });
} else {
(void)f6895(h4_50371);
}
return undefined;
}
Value w6894(const Call& c) { (void)c;  return Value(f6894()); }
// people8 197990
Value f6909(Value t_50469, double dt_50470) { Globals& G = *now_; 
Value sc_50471 = (equal(get(G.S43_6782, NM(1225), SITE(63693)), TX(52)) ? get(G.strip5_6774, NM(2216), SITE(63692)) : null); Value out10_50472 = ({ const Value t97413 = ({ Value t97411; t97411 = ({ const Value t97412 = sc_50471; if (t97412.none()) goto L97410; get(t97412, NM(2638), SITE(63694)); }); L97410: t97411; }); truthy(t97413) ? t97413 : Value(0.0); }); Value jet_50473 = ({ const Value t97417 = ({ Value t97415; t97415 = ({ const Value t97416 = sc_50471; if (t97416.none()) goto L97414; get(t97416, NM(1802), SITE(63695)); }); L97414: t97415; }); truthy(t97417) ? t97417 : Value(0.0); });
if (!equal(jet_50473, G.wasJet_7207)) {
(void)({ const Value t97418 = G.host4_6763; ({ const Value t97419[] = {TX(3009), made(SHAPE(1211), {Value(77.0), (G.wasJet_7207 = jet_50473)})}; invoke(t97418, NM(2538), SITE(63696), t97419, uint32_t(2)); }); });
}
if ((!equal(out10_50472, G.wasOut_7206) && (((std::fabs((num(out10_50472) - num(G.wasOut_7206))) > 0.02) || equal(out10_50472, Value(1.0))) || equal(out10_50472, Value(0.0))))) {
{
(void)({ const Value t97420 = G.host4_6763; ({ const Value t97421[] = {TX(3009), made(SHAPE(1211), {Value(74.0), out10_50472})}; invoke(t97420, NM(2538), SITE(63697), t97421, uint32_t(2)); }); });
if (equal(out10_50472, Value(1.0))) {
(void)({ const Value t97422 = G.stand8_6765; ({ const Value t97423[] = {TX(5346)}; invoke(t97422, NM(220), SITE(63698), t97423, uint32_t(1)); }); });
}
(void)(G.wasOut_7206 = out10_50472);
}
}
Value m3_50474 = (equal(get(G.S43_6782, NM(1225), SITE(63701)), TX(52)) ? get(get(G.strip5_6774, NM(2216), SITE(63699)), NM(1782), SITE(63700)) : null);
if (!equal(m3_50474, G.man3_7204)) {
{
(void)(G.man3_7204 = m3_50474);
(void)(G.gone_7205 = false);
if (truthy(m3_50474)) {
(void)({ const Value t97424 = G.stand8_6765; ({ const Value t97425[] = {TX(3020)}; invoke(t97424, NM(220), SITE(63702), t97425, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t97433 = ({ const Value t97429 = ({ const Value t97427 = ({ const Value t97426 = G.man3_7204; !truthy(t97426) ? t97426 : Value(!G.gone_7205); }); !truthy(t97427) ? t97427 : get(G.man3_7204, NM(806), SITE(63703)); }); !truthy(t97429) ? t97429 : Value(({ Value t97428 = get(G.man3_7204, NM(152), SITE(63704)); less(t97428, Value((num(lengthOf(get(G.man3_7204, NM(806), SITE(63705)), SITE(63706))) - 2.0)), 3); })); }); !truthy(t97433) ? t97433 : Value(equal(({ Value t97431; t97431 = ({ const Value t97432 = get(G.man3_7204, NM(124), SITE(63707)); if (t97432.none()) goto L97430; get(t97432, NM(1131), SITE(63708)); }); L97430: t97431; }), TX(501))); }))) {
{
(void)(G.gone_7205 = true);
(void)({ const Value t97434 = G.stand8_6765; ({ const Value t97435[] = {TX(501)}; invoke(t97434, NM(220), SITE(63709), t97435, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t97437 = ({ const bool t97436 = equal(get(G.S43_6782, NM(1225), SITE(63710)), TX(3062)); !t97436 ? Value(t97436) : get(G.S43_6782, NM(2557), SITE(63711)); }); !truthy(t97437) ? t97437 : Value(!truthy(call(G.away2_7096, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_7099, NM(500), SITE(63712)))) {
(void)({ const Value t97438 = G.tour_7099; invoke(t97438, NM(137), SITE(63713), nullptr, uint32_t(0)); });
}
Value w_50475 = get(G.tour_7099, NM(500), SITE(63714)); double o_50476 = ({ Value t97440 = G.station4_6766; ({ const double t97439 = (double(i32(num(get(G.station4_6766, NM(126), SITE(63715)))) | i32(0.0)) + 1.0); set(t97440, NM(126), Value(t97439), SITE(63716)); t97439; }); });
if (((Jmod(o_50476, 15.0) == 1.0) || !truthy(get(G.station4_6766, NM(756), SITE(63717))))) {
(void)({ Value t97444 = G.station4_6766; ({ const Value t97443 = ({ const Value t97441 = w_50475; ({ const Value t97442[] = {get(G.tour_7099, NM(1912), SITE(63718)), get(G.tour_7099, NM(488), SITE(63719))}; invoke(t97441, NM(81), SITE(63720), t97442, uint32_t(2)); }); }); set(t97444, NM(756), t97443, SITE(63721)); t97443; }); });
}
Value a2_50477 = get(G.station4_6766, NM(756), SITE(63722));
{
double f3_50478 = (truthy(({ Value t97446; t97446 = ({ const Value t97447 = get(G.tour_7099, NM(1600), SITE(63724)); if (t97447.none()) goto L97445; get(t97447, NM(2640), SITE(63725)); }); L97445: t97446; })) ? (truthy(get(G.tour_7099, NM(2639), SITE(63723))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_50478), get(G.station4_6766, NM(149), SITE(63726))) || (Jmod(o_50476, 90.0) == 2.0))) {
{
(void)({ const double t97448 = f3_50478; set(G.station4_6766, NM(149), Value(t97448), SITE(63727)); t97448; });
(void)({ const Value t97449 = G.host4_6763; ({ const Value t97450[] = {TX(3009), made(SHAPE(1211), {Value(83.0), Value(f3_50478)})}; invoke(t97449, NM(2538), SITE(63728), t97450, uint32_t(2)); }); });
}
}
}
(void)({ Value t97455 = G.station4_6766; ({ const bool t97454 = equal(({ Value t97452; t97452 = ({ const Value t97453 = get(get(G.tour_7099, NM(710), SITE(63729)), NM(779), SITE(63730)); if (t97453.none()) goto L97451; get(t97453, NM(83), SITE(63731)); }); L97451: t97452; }), TX(55)); set(t97455, NM(2641), Value(t97454), SITE(63732)); t97454; }); });
(void)({ const Value t97456 = G.station4_6766; ({ const Value t97457[] = {({ Obj* t97458 = object(18); copyInto(t97458, get(G.tour_7099, NM(710), SITE(63733))); t97458->put(NM(450), (equal(({ Value t97465; t97465 = ({ const Value t97466 = get(get(G.tour_7099, NM(710), SITE(63740)), NM(779), SITE(63741)); if (t97466.none()) goto L97464; get(t97466, NM(83), SITE(63742)); }); L97464: t97465; }), TX(55)) ? Value(({ Value t97463 = ({ const Value t97459 = get(get(G.tour_7099, NM(710), SITE(63734)), NM(450), SITE(63735)); truthy(t97459) ? t97459 : Value(0.0); }); (num(t97463) * (truthy(({ Value t97461; t97461 = ({ const Value t97462 = get(G.tour_7099, NM(143), SITE(63736)); if (t97462.none()) goto L97460; get(t97462, NM(1170), SITE(63737)); }); L97460: t97461; })) ? 0.5 : 0.36)); })) : get(get(G.tour_7099, NM(710), SITE(63738)), NM(450), SITE(63739)))); t97458->put(NM(104), ({ Value t97468; t97468 = ({ const Value t97469 = get(w_50475, NM(104), SITE(63743)); if (t97469.none()) goto L97467; get(t97469, NM(80), SITE(63744)); }); L97467: t97468; })); t97458->put(NM(1992), get(t_50469, NM(1992), SITE(63745))); t97458->put(NM(489), (truthy(get(a2_50477, NM(561), SITE(63747))) ? Value(0.0) : get(a2_50477, NM(489), SITE(63746)))); t97458->put(NM(490), get(a2_50477, NM(490), SITE(63748))); t97458->put(NM(720), Value(!!truthy(get(a2_50477, NM(720), SITE(63749))))); t97458->put(NM(65), Value((truthy(get(G.tour_7099, NM(65), SITE(63750))) ? 1.0 : 0.0))); t97458->put(NM(724), ({ const Value t97470 = regex(TX(5347), ""); ({ const Value t97471[] = {get(a2_50477, NM(650), SITE(63751))}; invoke(t97470, NM(72), SITE(63752), t97471, uint32_t(1)); }); })); t97458->put(NM(1520), get(G.tour_7099, NM(1520), SITE(63753))); t97458->put(NM(500), w_50475); t97458->put(NM(1912), get(G.tour_7099, NM(1912), SITE(63754))); t97458->put(NM(488), get(G.tour_7099, NM(488), SITE(63755))); t97458->put(NM(576), get(w_50475, NM(629), SITE(63756))); t97458->put(NM(756), a2_50477); t97458->put(NM(502), get(G.tour_7099, NM(502), SITE(63757))); t97458->put(NM(1012), get(G.tour_7099, NM(2642), SITE(63758))); t97458->put(NM(2643), get(G.tour_7099, NM(450), SITE(63759))); Value{t97458}; })}; invoke(t97456, NM(2216), SITE(63760), t97457, uint32_t(1)); }); });
(void)(G.nearN_6906 = Jmod((G.nearN_6906 + 1.0), 6.0));
if (!truthy(G.nearN_6906)) {
for (Walk t97472(({ const Value t97473 = get(G.tour_7099, NM(450), SITE(63761)); truthy(t97473) ? t97473 : Value(array()); })); t97472.next();) { Value n3_50479 = t97472.now();
(void)({ const Value t97474 = G.host4_6763; ({ const Value t97475[] = {TX(1125), n3_50479}; invoke(t97474, NM(2538), SITE(63762), t97475, uint32_t(2)); }); });
}
}
for (Walk t97476(({ const Value t97481 = ({ Value t97478; t97478 = ({ const Value t97479 = get(G.tour_7099, NM(1453), SITE(63763)); if (t97479.none()) goto L97477; ({ const Value t97480[] = {Value(0.0)}; invoke(t97479, NM(526), SITE(63764), t97480, uint32_t(1)); }); }); L97477: t97478; }); truthy(t97481) ? t97481 : Value(array()); })); t97476.next();) { Value n3_50480 = t97476.now();
{
if ((!G.airless_6795 && ((equal(get(n3_50480, NM(478), SITE(63765)), TX(751)) || equal(get(n3_50480, NM(478), SITE(63766)), TX(622))) || equal(get(n3_50480, NM(478), SITE(63767)), TX(1965))))) {
(void)({ const Value t97482 = G.host4_6763; ({ const Value t97483[] = {get(n3_50480, NM(478), SITE(63768)), n3_50480}; invoke(t97482, NM(2538), SITE(63769), t97483, uint32_t(2)); }); });
}
if ((!equal(get(n3_50480, NM(478), SITE(63770)), TX(751)) && !equal(get(n3_50480, NM(478), SITE(63771)), TX(622)))) {
(void)({ const Value t97484 = G.station4_6766; ({ const Value t97485[] = {n3_50480}; invoke(t97484, NM(1419), SITE(63772), t97485, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_7099, NM(1088), SITE(63773)))) {
(void)({ const Value t97486 = G.station4_6766; ({ const Value t97487[] = {get(G.tour_7099, NM(1088), SITE(63774)), get(G.tour_7099, NM(256), SITE(63775))}; invoke(t97486, NM(1088), SITE(63776), t97487, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_6766, NM(149), SITE(63777)))) {
{
(void)({ const double t97488 = 0.0; set(G.station4_6766, NM(149), Value(t97488), SITE(63778)); t97488; });
(void)({ const Value t97489 = G.host4_6763; ({ const Value t97490[] = {TX(3009), made(SHAPE(1211), {Value(83.0), Value(0.0)})}; invoke(t97489, NM(2538), SITE(63779), t97490, uint32_t(2)); }); });
}
}
(void)({ const Value t97491 = G.station4_6766; ({ const Value t97492[] = {made(SHAPE(945), {Value(true)})}; invoke(t97491, NM(2216), SITE(63780), t97492, uint32_t(1)); }); });
}
}
{
bool road7_50481 = equal(get(G.S43_6782, NM(1225), SITE(63781)), TX(3062)); double off3_50482 = (road7_50481 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t97497 = ({ const Value t97496 = ({ Value t97494; t97494 = ({ const Value t97495 = get(G.tour_7099, NM(1102), SITE(63782)); if (t97495.none()) goto L97493; get(t97495, NM(442), SITE(63783)); }); L97493: t97494; }); truthy(t97496) ? t97496 : Value(0.0); }); (num(t97497) / num(get(G.STOP_1480, NM(442), SITE(63784)))); }))))) / 20.0) : 0.0); bool foot8_50483 = ((road7_50481 && !!truthy(get(G.tour_7099, NM(143), SITE(63785)))) || ((equal(get(G.S43_6782, NM(1225), SITE(63786)), TX(52)) && !!truthy(({ Value t97499; t97499 = ({ const Value t97500 = get(G.strip5_6774, NM(2216), SITE(63787)); if (t97500.none()) goto L97498; get(t97500, NM(1782), SITE(63788)); }); L97498: t97499; }))) && !truthy(get(get(G.strip5_6774, NM(2216), SITE(63789)), NM(1087), SITE(63790)))));
if ((!(off3_50482 == G.aside6_6793) || !(foot8_50483 == G.afoot_6794))) {
{
(void)(G.aside6_6793 = off3_50482);
(void)(G.afoot_6794 = foot8_50483);
(void)f6829();
}
}
}
{
Value a2_50484 = (equal(get(G.S43_6782, NM(1225), SITE(63792)), TX(3062)) ? ({ const Value t97501 = get(G.station4_6766, NM(162), SITE(63791)); !t97501.none() ? t97501 : Value(1.0); }) : Value(1.0)); bool q2_50485 = ({ bool t97502 = G.airless_6795; !(t97502 == (equal(get(G.S43_6782, NM(1225), SITE(63793)), TX(3062)) && !!truthy(get(G.station4_6766, NM(1130), SITE(63794))))); });
if ((q2_50485 || (!equal(a2_50484, G.thin3_6796) && ((std::fabs((num(a2_50484) - num(G.thin3_6796))) > 0.07) || equal(a2_50484, Value(1.0)))))) {
{
if (q2_50485) {
(void)(G.airless_6795 = !G.airless_6795);
}
(void)(G.thin3_6796 = ({ const Value t97503 = a2_50484; truthy(t97503) ? t97503 : Value(1.0); }));
(void)f6829();
}
}
}
if (((equal(get(G.S43_6782, NM(1225), SITE(63795)), TX(52)) && equal(get(t_50469, NM(1913), SITE(63796)), Value(2.0))) && less(({ const Value t97508 = ({ Value t97505; t97505 = ({ const Value t97507 = ({ const Value t97506 = get(G.strip5_6774, NM(2216), SITE(63797)); if (t97506.none()) goto L97504; get(t97506, NM(2040), SITE(63798)); }); if (t97507.none()) goto L97504; get(t97507, NM(376), SITE(63799)); }); L97504: t97505; }); truthy(t97508) ? t97508 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t97509 = G.stand8_6765; ({ const Value t97510[] = {TX(5348)}; invoke(t97509, NM(220), SITE(63800), t97510, uint32_t(1)); }); });
}
if (truthy(({ const Value t97511 = call(G.racing_6807, undefined, nullptr, uint32_t(0)); !truthy(t97511) ? t97511 : get(G.venue_7100, NM(501), SITE(63801)); }))) {
(void)({ const Value t97512 = G.pa_6764; ({ const Value t97513[] = {get(G.venue_7100, NM(80), SITE(63802))}; invoke(t97512, NM(81), SITE(63803), t97513, uint32_t(1)); }); });
}
(void)({ const Value t97514 = G.pa_6764; ({ const Value t97515[] = {({ const Value t97516 = call(G.racing_6807, undefined, nullptr, uint32_t(0)); !truthy(t97516) ? t97516 : Value(!truthy(call(G.away2_7096, undefined, nullptr, uint32_t(0)))); }), G.welcome_6809}; invoke(t97514, NM(2644), SITE(63804), t97515, uint32_t(2)); }); });
if (truthy(({ const Value t97520 = ({ const Value t97519 = ({ const Value t97518 = ({ const Value t97517 = get(G.pa_6764, NM(805), SITE(63805)); !truthy(t97517) ? t97517 : get(G.pa_6764, NM(2112), SITE(63806)); }); !truthy(t97518) ? t97518 : call(G.racing_6807, undefined, nullptr, uint32_t(0)); }); !truthy(t97519) ? t97519 : Value(!truthy(call(G.away2_7096, undefined, nullptr, uint32_t(0)))); }); !truthy(t97520) ? t97520 : Value(less(get(G.S43_6782, NM(293), SITE(63807)), Value(0.0), 1)); }))) {
{
(void)({ const bool t97521 = false; set(G.pa_6764, NM(805), Value(t97521), SITE(63808)); t97521; });
(void)call(G.welcome_6809, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t97522 = G.stand8_6765; ({ const Value t97523[] = {made(SHAPE(1246), {(truthy(({ const Value t97525 = ({ const Value t97524 = call(G.away2_7096, undefined, nullptr, uint32_t(0)); truthy(t97524) ? t97524 : Value(!truthy(get(G.S43_6782, NM(2557), SITE(63809)))); }); truthy(t97525) ? t97525 : Value(!truthy(call(G.racing_6807, undefined, nullptr, uint32_t(0)))); })) ? TX(2646) : TX(52))})}; invoke(t97522, NM(2216), SITE(63810), t97523, uint32_t(1)); }); });
(void)({ const Value t97526 = G.stand8_6765; ({ const Value t97527[] = {t_50469, Value(dt_50470), (truthy(({ const Value t97529 = get(G.S43_6782, NM(2561), SITE(63813)); !truthy(t97529) ? t97529 : Value(equal(get(t_50469, NM(1913), SITE(63814)), Value(2.0))); })) ? Value(({ Value t97528 = get(t_50469, NM(1912), SITE(63811)); (num(t97528) - num(get(f6839(t_50469), NM(1912), SITE(63812)))); })) : null)}; invoke(t97526, NM(1311), SITE(63815), t97527, uint32_t(3)); }); });
return undefined;
}
// function 562
Value w7007(const Call& c) { (void)c;     const Value t98454 = listOf(c[0]); Value n3_50698 = element(t98454, 0.0); Value l_50699 = element(t98454, 1.0); 
return ({ Arr* t98455 = array(2); t98455->push(made(SHAPE(1117), {n3_50698})); spread(t98455, ({ const Value t98456 = l_50699; ({ const Value t98457[] = {Value(function(w7008, "", 1, {}, 2))}; invoke(t98456, NM(16), SITE(64758), t98457, uint32_t(1)); }); })); Value{t98455}; });
}
// slim 714
Value w7023(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98559[] = {Value((num(global(NM(9), SITE(64875))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98559, uint32_t(3)); });
}
// back 5604
Value w7488(const Call& c) { (void)c; Value self = c.self;    Value p_53460 = c[0]; Value S44_53461 = c[1]; 
(void)({ const Value t104969 = p_53460; ({ const Value t104970[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5521), TX(6229), Value(1.4)}; invoke(t104969, NM(581), SITE(69115), t104970, uint32_t(5)); }); });
(void)({ const Value t104971 = p_53460; ({ const Value t104972[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(444), TX(6359)}; invoke(t104971, NM(476), SITE(69116), t104972, uint32_t(7)); }); });
{ Value v_53462 = Value(0.0);
for (; ({ Value t104975 = v_53462; less(t104975, get(S44_53461, NM(130), SITE(69118)), 2); }); (void)(v_53462 = ({ Value t104973 = v_53462; add(t104973, get(S44_53461, NM(2769), SITE(69117))); }))) {
{
double f3_53463 = ({ Value t104976 = v_53462; (num(t104976) / num(get(S44_53461, NM(130), SITE(69119)))); }); Value q2_53464 = ({ const Value t104977 = self; ({ const Value t104978[] = {Value(f3_53463)}; invoke(t104977, NM(13), SITE(69120), t104978, uint32_t(1)); }); });
(void)({ const Value t104979 = p_53460; ({ const Value t104980[] = {Value(toStr(Value(({ Value t104981 = v_53462; (num(t104981) / num(get(S44_53461, NM(2749), SITE(69121)))); })))), ({ const Value t104982 = self; ({ const Value t104983[] = {Value(f3_53463)}; invoke(t104982, NM(477), SITE(69122), t104983, uint32_t(1)); }); }), Value(((num(q2_53464) - 10.0) + 1.0)), Value(10.4), (({ Value t104984 = v_53462; less(t104984, get(S44_53461, NM(24), SITE(69123)), 3); }) ? TX(317) : TX(309)), made(SHAPE(1358), {Value(700.0), Value(1.0)})}; invoke(t104979, NM(39), SITE(69124), t104980, uint32_t(6)); }); });
(void)({ const Value t104985 = p_53460; ({ const Value t104986[] = {(({ Value t104987 = v_53462; less(t104987, get(S44_53461, NM(24), SITE(69125)), 3); }) ? TX(317) : TX(309)), Value(1.4), ({ const Value t104988 = self; ({ const Value t104989[] = {Value(f3_53463)}; invoke(t104988, NM(477), SITE(69126), t104989, uint32_t(1)); }); }), Value((num(q2_53464) - 3.0)), ({ const Value t104990 = self; ({ const Value t104991[] = {Value(f3_53463)}; invoke(t104990, NM(477), SITE(69127), t104991, uint32_t(1)); }); }), q2_53464}; invoke(t104985, NM(49), SITE(69128), t104986, uint32_t(6)); }); });
}
} }
(void)({ const Value t104992 = self; ({ const Value t104993[] = {p_53460, Value(0.0), Value(1.0), TX(6360)}; invoke(t104992, NM(417), SITE(69129), t104993, uint32_t(4)); }); });
(void)({ const Value t104994 = self; ({ const Value t104995[] = {p_53460, Value(({ Value t104996 = get(S44_53461, NM(24), SITE(69130)); (num(t104996) / num(get(S44_53461, NM(130), SITE(69131)))); })), Value(1.0), TX(6361)}; invoke(t104994, NM(417), SITE(69132), t104995, uint32_t(4)); }); });
(void)({ const Value t104997 = p_53460; ({ const Value t104998[] = {add(add(TX(6277), get(S44_53461, NM(2749), SITE(69133))), TX(2828)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(6362), made(SHAPE(1222), {Value(1.0)})}; invoke(t104997, NM(440), SITE(69134), t104998, uint32_t(6)); }); });
(void)({ const Value t104999 = p_53460; ({ const Value t105000[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(6359)}; invoke(t104999, NM(120), SITE(69135), t105000, uint32_t(5)); }); });
(void)({ const Value t105001 = p_53460; ({ const Value t105002[] = {TX(6363), Value((-91.0)), Value(52.0), Value(8.0), TX(6362), made(SHAPE(1359), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t105001, NM(440), SITE(69136), t105002, uint32_t(6)); }); });
(void)({ const Value t105003 = p_53460; ({ const Value t105004[] = {TX(548), Value(15.0), Value(52.0), Value(8.0), TX(6362), made(SHAPE(1359), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t105003, NM(440), SITE(69137), t105004, uint32_t(6)); }); });
(void)({ const Value t105005 = p_53460; ({ const Value t105006[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(6364)}; invoke(t105005, NM(120), SITE(69138), t105006, uint32_t(5)); }); });
(void)({ const Value t105007 = p_53460; ({ const Value t105008[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(6364)}; invoke(t105007, NM(120), SITE(69139), t105008, uint32_t(5)); }); });
return undefined;
}
// function 6458
Value w7567(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53847 = c.fn->held_()[0]; const Value S44_53848 = c.fn->held_()[1];  Value i_53853 = c[0]; Value f3_53854 = c[1]; 
(void)({ const Value t106234 = self; ({ const Value t106235[] = {p_53847, Value((-1.0)), f3_53854, (({ double t106236 = (num(f3_53854) * num(get(S44_53848, NM(130), SITE(69922)))); less(Value(t106236), get(S44_53848, NM(24), SITE(69923)), 3); }) ? TX(6582) : TX(6583))}; invoke(t106234, NM(1731), SITE(69924), t106235, uint32_t(4)); }); });
return undefined;
}
// live 6893
Value w7619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54063 = c[0]; Value S44_54064 = c[1]; Value D11_54065 = c[2]; Value v_54066 = c[3]; 
(void)({ const Value t106858 = self; ({ const Value t106859[] = {p_54063, S44_54064, Value(function(w7620, "", 1, {v_54066, S44_54064}, 2))}; invoke(t106858, NM(275), SITE(70351), t106859, uint32_t(3)); }); });
(void)({ const Value t106860 = p_54063; ({ const Value t106861[] = {get(v_54066, NM(1114), SITE(70352)), Value((-2.0)), Value(18.0), Value(46.0), TX(6686), TX(6685), made(SHAPE(1302), {Value(3.0), Value(96.0)})}; invoke(t106860, NM(2753), SITE(70353), t106861, uint32_t(7)); }); });
(void)({ const Value t106862 = p_54063; ({ const Value t106863[] = {get(v_54066, NM(2754), SITE(70354)), Value(80.0), Value(36.0), Value(9.4), TX(6682), made(SHAPE(1301), {Value(40.0)})}; invoke(t106862, NM(39), SITE(70355), t106863, uint32_t(6)); }); });
(void)({ const Value t106864 = p_54063; ({ const Value t106865[] = {get(v_54066, NM(38), SITE(70356)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t106866 = v_54066; ({ const Value t106867[] = {TX(6686), TX(6687)}; invoke(t106866, NM(190), SITE(70357), t106867, uint32_t(2)); }); }), TX(6685)}; invoke(t106864, NM(2753), SITE(70358), t106865, uint32_t(6)); }); });
Value t_54067 = get(v_54066, NM(174), SITE(70359));
for (Walk t106868(listed({listed({Value((-110.0)), ({ const Value t106870[] = {t_54067}; call(G.oilT_155, undefined, t106870, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t106871[] = {t_54067, D11_54065}; call(G.fuel_157, undefined, t106871, uint32_t(2)); })})})); t106868.next();) { const Value t106869 = listOf(t106868.now()); Value x_54069 = element(t106869, 0.0); Value f3_54070 = element(t106869, 1.0);
(void)({ const Value t106872[] = {Value(12.0), Value(function(w7621, "", 2, {p_54063, x_54069, v_54066, f3_54070}, 2))}; call(G.rowOf_175, undefined, t106872, uint32_t(2)); });
}
return undefined;
}
// rgb 7469
Value w7668(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54394 = c[0]; 
if (truthy(({ const Value t107635 = global(NM(122), SITE(71230)); ({ const Value t107636[] = {c2_54394}; invoke(t107635, NM(785), SITE(71231), t107636, uint32_t(1)); }); }))) {
return c2_54394;
}
Value q2_54395 = ({ const Value t107637 = G.HEX_191; ({ const Value t107638[] = {c2_54394}; invoke(t107637, NM(75), SITE(71232), t107638, uint32_t(1)); }); });
if (!truthy(q2_54395)) {
(void)({ const Value t107639 = G.HEX_191; ({ const Value t107640[] = {c2_54394, (q2_54395 = ({ const Value t107641 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t107642[] = {Value(function(w7669, "", 1, {c2_54394}, 2))}; invoke(t107641, NM(16), SITE(71233), t107642, uint32_t(1)); }); }))}; invoke(t107639, NM(76), SITE(71234), t107640, uint32_t(2)); }); });
}
return q2_54395;
}
// noise2 9042
Value w7878(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_55220 = c[0]; Value k_55221 = c[1]; Value x_55222 = c[2]; Value y_55223 = c[3]; 
double i_55224 = std::floor(num(x_55222)); double j_55225 = std::floor(num(y_55223)); Value u_55226 = ({ const Value t109638[] = {Value((num(x_55222) - i_55224))}; call(G.S2_266, undefined, t109638, uint32_t(1)); });
return Value(((num(({ const Value t109639[] = {({ const Value t109640[] = {({ const Value t109641[] = {seed2_55220, k_55221, Value(i_55224), Value(j_55225)}; call(G.hash_268, undefined, t109641, uint32_t(4)); }), ({ const Value t109642[] = {seed2_55220, k_55221, Value((i_55224 + 1.0)), Value(j_55225)}; call(G.hash_268, undefined, t109642, uint32_t(4)); }), u_55226}; call(G.mix3_265, undefined, t109640, uint32_t(3)); }), ({ const Value t109643[] = {({ const Value t109644[] = {seed2_55220, k_55221, Value(i_55224), Value((j_55225 + 1.0))}; call(G.hash_268, undefined, t109644, uint32_t(4)); }), ({ const Value t109645[] = {seed2_55220, k_55221, Value((i_55224 + 1.0)), Value((j_55225 + 1.0))}; call(G.hash_268, undefined, t109645, uint32_t(4)); }), u_55226}; call(G.mix3_265, undefined, t109643, uint32_t(3)); }), ({ const Value t109646[] = {Value((num(y_55223) - j_55225))}; call(G.S2_266, undefined, t109646, uint32_t(1)); })}; call(G.mix3_265, undefined, t109639, uint32_t(3)); })) * 2.0) - 1.0));
}
// near 10023
Value w7935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55562 = c[0]; 
const Value t110291 = K2_55562; needObject(t110291); Value c2_55563 = get(t110291, NM(186), SITE(73553)); Value f3_55564 = get(t110291, NM(116), SITE(73554)); Value dz_55565 = get(t110291, NM(587), SITE(73555)); Value PX_55566 = get(t110291, NM(592), SITE(73556)); Value PY_55567 = get(t110291, NM(593), SITE(73557)); Value world_55568 = get(t110291, NM(500), SITE(73558)); Value s2_55569 = get(t110291, NM(103), SITE(73559)); Value L5_55570 = get(t110291, NM(207), SITE(73560)); Value css12_55571 = get(t110291, NM(555), SITE(73561)); Value mixc18_55572 = get(t110291, NM(556), SITE(73562)); Value bot_55573 = get(t110291, NM(591), SITE(73563)); Value box11_55574 = get(t110291, NM(476), SITE(73564)); Value right2_55575 = get(t110291, NM(595), SITE(73565)); Value here3_55576 = get(t110291, NM(501), SITE(73566)); double v_55577 = std::fabs(num(get(K2_55562, NM(296), SITE(73567)))); Value q2_55578 = ({ const Value t110292[] = {Value(v_55577), Value(9.0), Value(26.0)}; call(G.ease_267, undefined, t110292, uint32_t(3)); });
if ((v_55577 > 14.0)) {
(void)({ const Value t110293 = self; ({ const Value t110294[] = {K2_55562, Value(({ Value t110296 = get(K2_55562, NM(1062), SITE(73568)); (num(t110296) - (({ double t110295 = Jsign(num(get(K2_55562, NM(1523), SITE(73569)))); (t110295 * num(get(K2_55562, NM(85), SITE(73570)))); }) * 0.5)); })), get(K2_55562, NM(1523), SITE(73571)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t110293, NM(2878), SITE(73572), t110294, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(117), SITE(73573)), SITE(73574)))) {
{ double n3_55589 = 0.0;
for (; (n3_55589 < 3.0); (n3_55589 = (n3_55589 + 1.0))) {
{
(void)({ const Value t110298 = c2_55563; invoke(t110298, NM(119), SITE(73575), nullptr, uint32_t(0)); });
bool any2_55590 = false;
for (Walk t110299(get(self, NM(117), SITE(73576))); t110299.next();) { Value l_55591 = t110299.now();
{
if (({ Value t110300 = get(l_55591, NM(186), SITE(73577)); !equal(t110300, Value(n3_55589)); })) {
continue;
}
double m3_55592 = (num(f3_55564) / num(add(get(l_55591, NM(493), SITE(73578)), dz_55565))); Value x_55593 = ({ const Value t110301[] = {get(l_55591, NM(477), SITE(73579)), get(l_55591, NM(493), SITE(73580))}; call(PX_55566, undefined, t110301, uint32_t(2)); }); Value y_55594 = ({ const Value t110302[] = {({ Value t110305 = ({ const Value t110303 = world_55568; ({ const Value t110304[] = {get(l_55591, NM(477), SITE(73581))}; invoke(t110303, NM(42), SITE(73582), t110304, uint32_t(1)); }); }); add(t110305, get(l_55591, NM(542), SITE(73583))); }), get(l_55591, NM(493), SITE(73584))}; call(PY_55567, undefined, t110302, uint32_t(2)); }); double r4_55595 = ({ double t110307 = ((0.11 * m3_55592) * Jmin(1.0, (num(get(l_55591, NM(174), SITE(73585))) * 6.0))); (t110307 * Jmin(1.0, (({ Value t110306 = get(l_55591, NM(101), SITE(73586)); (num(t110306) - num(get(l_55591, NM(174), SITE(73587)))); }) * 3.0))); }); double a2_55596 = (std::cos(num(get(l_55591, NM(60), SITE(73588)))) * r4_55595); double b_55597 = ((std::sin((num(get(l_55591, NM(60), SITE(73589))) * 0.7)) * r4_55595) * 0.8);
if ((less(x_55593, Value((num(get(box11_55574, NM(7), SITE(73590))) - 5.0)), 0) || less(x_55593, add(right2_55575, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t110308 = c2_55563; ({ const Value t110309[] = {Value((num(x_55593) - a2_55596)), Value((num(y_55594) - b_55597))}; invoke(t110308, NM(326), SITE(73591), t110309, uint32_t(2)); }); });
(void)({ const Value t110310 = c2_55563; ({ const Value t110311[] = {add(x_55593, Value(a2_55596)), add(y_55594, Value(b_55597))}; invoke(t110310, NM(276), SITE(73592), t110311, uint32_t(2)); }); });
(void)(any2_55590 = true);
}
}
if (any2_55590) {
{
(void)({ const Value t110316 = ({ const Value t110312[] = {({ const Value t110313 = L5_55570; ({ const Value t110314[] = {({ Value t110315 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t110315, n3_55589); })}; invoke(t110313, NM(193), SITE(73593), t110314, uint32_t(1)); }); }), Value(0.9)}; call(css12_55571, undefined, t110312, uint32_t(2)); }); set(c2_55563, NM(289), t110316, SITE(73594)); t110316; });
(void)({ const double t110317 = 1.5; set(c2_55563, NM(290), Value(t110317), SITE(73595)); t110317; });
(void)({ const Value t110318 = c2_55563; invoke(t110318, NM(291), SITE(73596), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t110319 = (!truthy(get(self, NM(1584), SITE(73597))) || less(q2_55578, Value(0.02), 0)); t110319 ? Value(t110319) : get(here3_55576, NM(720), SITE(73598)); }))) {
return undefined;
}
Value RR_55579 = ({ Value t110320 = get(K2_55562, NM(646), SITE(73599)); element(t110320, get(here3_55576, NM(650), SITE(73600))); });
if (truthy(({ const Value t110321 = get(RR_55579, NM(487), SITE(73601)); truthy(t110321) ? t110321 : Value((std::fabs((num(dz_55565) - num(get(self, NM(158), SITE(73602))))) > 0.5)); }))) {
return undefined;
}
double sm_55580 = (v_55577 * 0.03); Value open11_55581 = Value(function(w7936, "open11", 1, {K2_55562, self}, 2)); double side8_55582 = (1.0 - (0.35 * num(get(K2_55562, NM(613), SITE(73603)))));
Value leaf4_55583 = ({ const Value t110322 = K2_55562; ({ const Value t110323[] = {({ const Value t110324 = L5_55570; ({ const Value t110325[] = {({ const Value t110326 = K2_55562; ({ const Value t110327[] = {({ const Value t110330 = ({ const Value t110328 = K2_55562; ({ const Value t110329[] = {get(RR_55579, NM(1533), SITE(73604))}; invoke(t110328, NM(219), SITE(73605), t110329, uint32_t(1)); }); }); truthy(t110330) ? t110330 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110326, NM(628), SITE(73606), t110327, uint32_t(1)); }); })}; invoke(t110324, NM(193), SITE(73607), t110325, uint32_t(1)); }); })}; invoke(t110322, NM(584), SITE(73608), t110323, uint32_t(1)); }); }); Value dark5_55584 = ({ const Value t110331[] = {leaf4_55583, G.BLACK_318, Value(0.34)}; call(mixc18_55572, undefined, t110331, uint32_t(3)); });
{ double e_55600 = 0.0;
for (; (e_55600 < 5.0); (e_55600 = (e_55600 + 1.0))) {
{
double z_55601 = (18.2 - (e_55600 * 2.1)); double m3_55602 = (num(f3_55564) / num(add(Value(z_55601), dz_55565))); Value y02_55603 = ({ const Value t110333[] = {({ const Value t110334 = world_55568; ({ const Value t110335[] = {s2_55569}; invoke(t110334, NM(42), SITE(73609), t110335, uint32_t(1)); }); }), Value(z_55601)}; call(PY_55567, undefined, t110333, uint32_t(2)); });
if (({ double t110336 = (num(y02_55603) - (0.5 * m3_55602)); less(Value(t110336), add(bot_55573, Value(3.0)), 1); })) {
break;
}
const Value t110337 = listOf(f7937(z_55601, s2_55569, PX_55566, box11_55574, dz_55565, f3_55564, right2_55575)); Value a2_55604 = element(t110337, 0.0); Value b_55605 = element(t110337, 1.0); double gap3_55606 = (0.9 + (0.34 * e_55600));
(void)({ const Value t110338 = c2_55563; invoke(t110338, NM(119), SITE(73610), nullptr, uint32_t(0)); });
{ double i_55607 = std::floor(((num(a2_55604) - sm_55580) / gap3_55606));
for (; ({ double t110340 = i_55607; (t110340 <= ((num(b_55605) / gap3_55606) + 1.0)); }); (i_55607 = (i_55607 + 1.0))) {
{
Value r4_55608 = ({ const Value t110341[] = {get(world_55568, NM(492), SITE(73611)), Value((1520.0 + e_55600)), Value(i_55607)}; call(G.hash_268, undefined, t110341, uint32_t(3)); });
if (less(r4_55608, Value(0.7), 1)) {
continue;
}
double X_55609 = (({ double t110342 = i_55607; (t110342 + (num(r4_55608) / 0.7)); }) * gap3_55606);
if ((!truthy(Jmod(i_55607, 9.0)) && !truthy(({ const Value t110343[] = {Value(X_55609)}; call(open11_55581, undefined, t110343, uint32_t(1)); })))) {
continue;
}
double y_55610 = ({ Value t110348 = ({ const Value t110344[] = {({ const Value t110345 = world_55568; ({ const Value t110346[] = {Value(X_55609)}; invoke(t110345, NM(42), SITE(73612), t110346, uint32_t(1)); }); }), Value(z_55601)}; call(PY_55567, undefined, t110344, uint32_t(2)); }); (num(t110348) - ((0.04 + (0.42 * num(({ const Value t110347[] = {get(world_55568, NM(492), SITE(73613)), Value((1526.0 + e_55600)), Value(i_55607)}; call(G.hash_268, undefined, t110347, uint32_t(3)); })))) * m3_55602)); }); double W9_55611 = (sm_55580 * (0.5 + (0.56 * num(({ const Value t110349[] = {get(world_55568, NM(492), SITE(73614)), Value((1523.0 + e_55600)), Value(i_55607)}; call(G.hash_268, undefined, t110349, uint32_t(3)); })))));
if (less(Value(y_55610), add(bot_55573, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t110350 = c2_55563; ({ const Value t110351[] = {({ const Value t110352[] = {Value((X_55609 - W9_55611)), Value(z_55601)}; call(PX_55566, undefined, t110352, uint32_t(2)); }), Value((y_55610 - (({ Value t110357 = ({ const Value t110353 = world_55568; ({ const Value t110354[] = {Value((X_55609 - W9_55611))}; invoke(t110353, NM(42), SITE(73615), t110354, uint32_t(1)); }); }); (num(t110357) - num(({ const Value t110355 = world_55568; ({ const Value t110356[] = {Value(X_55609)}; invoke(t110355, NM(42), SITE(73616), t110356, uint32_t(1)); }); }))); }) * m3_55602)))}; invoke(t110350, NM(326), SITE(73617), t110351, uint32_t(2)); }); });
(void)({ const Value t110358 = c2_55563; ({ const Value t110359[] = {({ const Value t110360[] = {Value((X_55609 + W9_55611)), Value(z_55601)}; call(PX_55566, undefined, t110360, uint32_t(2)); }), Value((y_55610 - (({ Value t110365 = ({ const Value t110361 = world_55568; ({ const Value t110362[] = {Value((X_55609 + W9_55611))}; invoke(t110361, NM(42), SITE(73618), t110362, uint32_t(1)); }); }); (num(t110365) - num(({ const Value t110363 = world_55568; ({ const Value t110364[] = {Value(X_55609)}; invoke(t110363, NM(42), SITE(73619), t110364, uint32_t(1)); }); }))); }) * m3_55602)))}; invoke(t110358, NM(276), SITE(73620), t110359, uint32_t(2)); }); });
}
} }
(void)({ const Value t110368 = ({ const Value t110366[] = {(truthy(double(i32(e_55600) & i32(1.0))) ? dark5_55584 : ({ const Value t110367[] = {leaf4_55583, G.WHITE_319, Value((0.1 * num(get(L5_55570, NM(576), SITE(73621)))))}; call(mixc18_55572, undefined, t110367, uint32_t(3)); })), Value(((0.55 * num(q2_55578)) * side8_55582))}; call(css12_55571, undefined, t110366, uint32_t(2)); }); set(c2_55563, NM(289), t110368, SITE(73622)); t110368; });
(void)({ const double t110369 = (1.3 + (0.35 * e_55600)); set(c2_55563, NM(290), Value(t110369), SITE(73623)); t110369; });
(void)({ const Value t110370 = c2_55563; invoke(t110370, NM(291), SITE(73624), nullptr, uint32_t(0)); });
}
} }
Value trees4_55586 = ({ const Value t110371 = get(RR_55579, NM(552), SITE(73625)); truthy(t110371) ? t110371 : Value(0.0); });
Value low9_55588 = ({ const Value t110372[] = {Value(v_55577), Value(18.0), Value(32.0)}; call(G.ease_267, undefined, t110372, uint32_t(3)); });
if (((((!truthy(get(get(world_55568, NM(104), SITE(73626)), NM(1064), SITE(73627))) && !truthy(get(RR_55579, NM(744), SITE(73628)))) && !truthy(get(RR_55579, NM(1412), SITE(73629)))) && less(trees4_55586, Value(0.05), 1)) && less(low9_55588, Value(0.02), 1))) {
{
const Value t110373 = listOf(f7937(14.0, s2_55569, PX_55566, box11_55574, dz_55565, f3_55564, right2_55575)); Value a2_55629 = element(t110373, 0.0); Value b_55630 = element(t110373, 1.0); double gap3_55631 = 19.0;
{ double i_55632 = std::floor((num(a2_55629) / gap3_55631));
for (; ({ double t110375 = i_55632; (t110375 <= (num(b_55630) / gap3_55631)); }); (i_55632 = (i_55632 + 1.0))) {
{
Value r4_55633 = ({ const Value t110376[] = {get(world_55568, NM(492), SITE(73630)), Value(1532.0), Value(i_55632)}; call(G.hash_268, undefined, t110376, uint32_t(3)); });
if (less(r4_55633, Value((0.1 + (0.6 * num(trees4_55586)))), 1)) {
continue;
}
(void)({ double t110383 = (num(({ double t110378 = i_55632; add(Value(t110378), ({ const Value t110377[] = {get(world_55568, NM(492), SITE(73631)), Value(1533.0), Value(i_55632)}; call(G.hash_268, undefined, t110377, uint32_t(3)); })); })) * gap3_55631); double t110384 = (13.5 + (3.5 * num(({ const Value t110379[] = {get(world_55568, NM(492), SITE(73632)), Value(1534.0), Value(i_55632)}; call(G.hash_268, undefined, t110379, uint32_t(3)); })))); double t110385 = (1.8 + (2.6 * num(({ const Value t110380[] = {get(world_55568, NM(492), SITE(73633)), Value(1535.0), Value(i_55632)}; call(G.hash_268, undefined, t110380, uint32_t(3)); })))); double t110386 = (0.7 + (0.9 * num(({ const Value t110381[] = {get(world_55568, NM(492), SITE(73634)), Value(1536.0), Value(i_55632)}; call(G.hash_268, undefined, t110381, uint32_t(3)); })))); Value t110387 = ({ const Value t110382[] = {leaf4_55583, G.BLACK_318, Value((0.16 + (0.22 * num(r4_55633))))}; call(mixc18_55572, undefined, t110382, uint32_t(3)); }); f7938(t110383, t110384, t110385, t110386, t110387, (0.8 * num(low9_55588)), f3_55564, dz_55565, sm_55580, PX_55566, PY_55567, world_55568, q2_55578, box11_55574, right2_55575, open11_55581, c2_55563, css12_55571); });
}
} }
}
}
if (((less(get(here3_55576, NM(490), SITE(73635)), Value(12.0), 1) && less(get(here3_55576, NM(489), SITE(73636)), Value(0.05), 0)) && less(get(K2_55562, NM(294), SITE(73637)), Value(0.4), 0))) {
{
(void)({ const Value t110388 = c2_55563; invoke(t110388, NM(119), SITE(73638), nullptr, uint32_t(0)); });
const Value t110389 = listOf(f7937(9.0, s2_55569, PX_55566, box11_55574, dz_55565, f3_55564, right2_55575)); Value a2_55634 = element(t110389, 0.0); Value b_55635 = element(t110389, 1.0); double gap3_55636 = 7.0;
{ double i_55637 = std::floor((num(a2_55634) / gap3_55636));
for (; ({ double t110391 = i_55637; (t110391 <= (num(b_55635) / gap3_55636)); }); (i_55637 = (i_55637 + 1.0))) {
{
Value r4_55638 = ({ const Value t110392[] = {get(world_55568, NM(492), SITE(73639)), Value(1550.0), Value(i_55637)}; call(G.hash_268, undefined, t110392, uint32_t(3)); });
if (less(r4_55638, Value(0.07), 1)) {
continue;
}
double z_55639 = (8.0 + ((5.0 * num(r4_55638)) / 0.07)); double X_55640 = (num(({ double t110394 = i_55637; add(Value(t110394), ({ const Value t110393[] = {get(world_55568, NM(492), SITE(73640)), Value(1551.0), Value(i_55637)}; call(G.hash_268, undefined, t110393, uint32_t(3)); })); })) * gap3_55636); double m3_55641 = (num(f3_55564) / num(add(Value(z_55639), dz_55565))); Value x_55642 = ({ const Value t110395[] = {Value(X_55640), Value(z_55639)}; call(PX_55566, undefined, t110395, uint32_t(2)); }); Value y_55643 = ({ const Value t110396[] = {Value((num(get(K2_55562, NM(856), SITE(73641))) - 30.0)), bot_55573, ({ const Value t110397[] = {get(world_55568, NM(492), SITE(73642)), Value(1552.0), Value(i_55637)}; call(G.hash_268, undefined, t110397, uint32_t(3)); })}; call(G.mix3_265, undefined, t110396, uint32_t(3)); }); double l_55644 = ((sm_55580 * m3_55641) * 0.5);
(void)({ const Value t110398 = c2_55563; ({ const Value t110399[] = {Value((num(x_55642) - l_55644)), y_55643}; invoke(t110398, NM(326), SITE(73643), t110399, uint32_t(2)); }); });
(void)({ const Value t110400 = c2_55563; ({ const Value t110401[] = {add(x_55642, Value(l_55644)), add(y_55643, Value(((num(({ const Value t110402[] = {get(world_55568, NM(492), SITE(73644)), Value(1553.0), Value(i_55637)}; call(G.hash_268, undefined, t110402, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t110400, NM(276), SITE(73645), t110401, uint32_t(2)); }); });
}
} }
(void)({ const Value t110406 = ({ const Value t110403[] = {({ const Value t110404[] = {get(L5_55570, NM(49), SITE(73646)), G.WHITE_319, Value(0.5)}; call(mixc18_55572, undefined, t110404, uint32_t(3)); }), Value(({ double t110405 = (0.17 * num(q2_55578)); (t110405 * (0.4 + (0.6 * num(get(L5_55570, NM(576), SITE(73647)))))); }))}; call(css12_55571, undefined, t110403, uint32_t(2)); }); set(c2_55563, NM(289), t110406, SITE(73648)); t110406; });
(void)({ const double t110407 = 1.0; set(c2_55563, NM(290), Value(t110407), SITE(73649)); t110407; });
(void)({ const Value t110408 = c2_55563; invoke(t110408, NM(291), SITE(73650), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// over 12016
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56412 = c[0]; 
(void)({ Arr* t112091 = array(5); t112091->push(P15_56412); t112091->push(Value(56.0)); t112091->push(Value(151.0)); t112091->push(Value(160.0)); spread(t112091, get(G.LTS_482, NM(2887), SITE(74315))); const Value t112091r = call(G.beam_479, undefined, t112091->a, uint32_t(t112091->n)); keep(t112091); t112091r; });
return undefined;
}
// nose 12590
Value w8177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56531 = c[0]; 
Value f3_56532 = ({ const Value t112729[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_444, undefined, t112729, uint32_t(6)); });
(void)({ const Value t112730 = P15_56531; ({ const Value t112731[] = {f3_56532}; invoke(t112730, NM(116), SITE(74497), t112731, uint32_t(1)); }); });
(void)({ const Value t112732 = P15_56531; ({ const Value t112733[] = {f3_56532, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.5), G.SH_453, Value(0.06)}), listed({Value(0.94), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t112732, NM(127), SITE(74498), t112733, uint32_t(4)); }); });
(void)({ const Value t112734 = P15_56531; ({ const Value t112735[] = {f3_56532, Value(0.7), TX(123), Value(0.7)}; invoke(t112734, NM(117), SITE(74499), t112735, uint32_t(4)); }); });
(void)({ const Value t112736 = P15_56531; ({ const Value t112737[] = {({ const Value t112738[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t112738, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t112736, NM(127), SITE(74500), t112737, uint32_t(4)); }); });
(void)({ const Value t112739 = P15_56531; ({ const Value t112740[] = {({ const Value t112741[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t112741, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t112739, NM(117), SITE(74501), t112740, uint32_t(4)); }); });
(void)f115(P15_56531, listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}), undefined);
(void)({ const Value t112742 = P15_56531; ({ const Value t112743[] = {TX(7018), Value(1.4), TX(70), Value(0.9)}; invoke(t112742, NM(117), SITE(74502), t112743, uint32_t(4)); }); });
Value g_56533 = ({ const Value t112744[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t112744, uint32_t(5)); });
(void)({ const Value t112745[] = {P15_56531, g_56533, Value(72.0), Value(108.0)}; call(G.hole_470, undefined, t112745, uint32_t(4)); });
(void)({ const Value t112746[] = {P15_56531, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(129), Value(0.8), Value(1.5)}; call(G.slats_469, undefined, t112746, uint32_t(9)); });
(void)({ const Value t112747 = P15_56531; ({ const Value t112748[] = {g_56533, Value(1.2), TX(119), Value(0.9)}; invoke(t112747, NM(117), SITE(74503), t112748, uint32_t(4)); }); });
(void)f96(P15_56531, TX(117), Value(57.0), 92.0, 9.4, TX(119), undefined);
(void)({ const Value t112749[] = {P15_56531, Value(77.0), Value(4.0), listed({listed({TX(143), Value(99.0)})})}; call(G.discs_507, undefined, t112749, uint32_t(4)); });
(void)({ const Value t112750 = P15_56531; ({ const Value t112751[] = {TX(7019), ({ const Value t112752[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov3_446, undefined, t112752, uint32_t(3)); })}; invoke(t112750, NM(133), SITE(74504), t112751, uint32_t(2)); }); });
(void)({ const Value t112753 = P15_56531; ({ const Value t112754[] = {({ const Value t112755[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_445, undefined, t112755, uint32_t(5)); }), TX(119)}; invoke(t112753, NM(116), SITE(74505), t112754, uint32_t(2)); }); });
(void)({ const Value t112756 = P15_56531; ({ const Value t112757[] = {({ const Value t112758[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_445, undefined, t112758, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t112756, NM(127), SITE(74506), t112757, uint32_t(4)); }); });
(void)({ const Value t112759 = P15_56531; ({ const Value t112760[] = {TX(7020), Value(3.2), TX(119), Value(1.0)}; invoke(t112759, NM(117), SITE(74507), t112760, uint32_t(4)); }); });
(void)({ const Value t112761 = P15_56531; ({ const Value t112762[] = {({ const Value t112763[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx3_445, undefined, t112763, uint32_t(5)); }), TX(128), Value(0.7)}; invoke(t112761, NM(116), SITE(74508), t112762, uint32_t(3)); }); });
(void)({ const Value t112764 = P15_56531; ({ const Value t112765[] = {TX(7021), Value(3.0), TX(129), Value(0.7)}; invoke(t112764, NM(117), SITE(74509), t112765, uint32_t(4)); }); });
(void)({ const Value t112766[] = {P15_56531, Value(75.0), TX(121)}; call(G.plate_7257, undefined, t112766, uint32_t(3)); });
(void)({ const Value t112767 = P15_56531; ({ const Value t112768[] = {({ const Value t112769[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx3_445, undefined, t112769, uint32_t(5)); }), TX(119)}; invoke(t112767, NM(116), SITE(74510), t112768, uint32_t(2)); }); });
(void)({ const Value t112770 = P15_56531; ({ const Value t112771[] = {({ const Value t112772[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx3_445, undefined, t112772, uint32_t(5)); }), TX(119)}; invoke(t112770, NM(116), SITE(74511), t112771, uint32_t(2)); }); });
(void)({ const Value t112773[] = {P15_56531, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(119)}; call(G.ears_461, undefined, t112773, uint32_t(6)); });
(void)({ const Value t112774 = P15_56531; ({ const Value t112775[] = {({ const Value t112776[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx3_445, undefined, t112776, uint32_t(5)); }), TX(119)}; invoke(t112774, NM(129), SITE(74512), t112775, uint32_t(2)); }); });
(void)({ const Value t112777 = P15_56531; ({ const Value t112778[] = {({ const Value t112779[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx3_445, undefined, t112779, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t112777, NM(129), SITE(74513), t112778, uint32_t(3)); }); });
return undefined;
}
// nose 13121
Value w8215(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56611 = c[0]; 
Value v_56612 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f115(P15_56611, v_56612, made(SHAPE(11), {Value(0.0), Value(2.6)}));
(void)({ const Value t113376 = P15_56611; ({ const Value t113377[] = {TX(7057), Value(2.4), TX(70), Value(1.0)}; invoke(t113376, NM(117), SITE(74682), t113377, uint32_t(4)); }); });
(void)({ const Value t113378[] = {P15_56611, Value(131.0), Value(108.0)}; call(G.wipe_462, undefined, t113378, uint32_t(3)); });
(void)({ const Value t113379 = P15_56611; ({ const Value t113380[] = {({ const Value t113381[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113381, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113379, NM(116), SITE(74683), t113380, uint32_t(2)); }); });
(void)({ const Value t113382 = P15_56611; ({ const Value t113383[] = {({ const Value t113384[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx3_445, undefined, t113384, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t113382, NM(116), SITE(74684), t113383, uint32_t(3)); }); });
for (Walk t113385(listed({Value(80.0), Value(102.0)})); t113385.next();) { Value x_56613 = t113385.now();
{
(void)({ const Value t113386 = P15_56611; ({ const Value t113387[] = {TX(117), ({ const Value t113388[] = {x_56613, Value(86.0), Value(8.6)}; call(G.ov3_446, undefined, t113388, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t113386, NM(133), SITE(74685), t113387, uint32_t(3)); }); });
(void)({ const Value t113389 = P15_56611; ({ const Value t113390[] = {({ const Value t113391[] = {x_56613, Value(86.0), Value(9.4)}; call(G.ov3_446, undefined, t113391, uint32_t(3)); }), Value(1.6), TX(116), Value(0.9)}; invoke(t113389, NM(128), SITE(74686), t113390, uint32_t(4)); }); });
}
}
(void)({ const Value t113392 = P15_56611; ({ const Value t113393[] = {TX(143), ({ const Value t113394[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx3_445, undefined, t113394, uint32_t(5)); })}; invoke(t113392, NM(133), SITE(74687), t113393, uint32_t(2)); }); });
(void)({ const Value t113395 = P15_56611; ({ const Value t113396[] = {({ const Value t113397[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx3_445, undefined, t113397, uint32_t(5)); }), TX(70), Value(0.1)}; invoke(t113395, NM(129), SITE(74688), t113396, uint32_t(3)); }); });
(void)({ const Value t113398[] = {P15_56611, ({ const Value t113399[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx3_445, undefined, t113399, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole_470, undefined, t113398, uint32_t(4)); });
(void)({ const Value t113400[] = {P15_56611, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_469, undefined, t113400, uint32_t(6)); });
(void)({ const Value t113401[] = {P15_56611, Value(38.0), Value(62.0), TX(119), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump_7256, undefined, t113401, uint32_t(7)); });
(void)({ const Value t113402 = P15_56611; ({ const Value t113403[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t113402, NM(136), SITE(74689), t113403, uint32_t(4)); }); });
(void)({ const Value t113404 = P15_56611; ({ const Value t113405[] = {({ const Value t113406[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx3_445, undefined, t113406, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t113404, NM(116), SITE(74690), t113405, uint32_t(2)); }); });
(void)({ const Value t113407 = P15_56611; ({ const Value t113408[] = {({ const Value t113409[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx3_445, undefined, t113409, uint32_t(5)); }), TX(149)}; invoke(t113407, NM(129), SITE(74691), t113408, uint32_t(2)); }); });
return undefined;
}
// back 14161
Value w8293(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56784 = c[0]; 
(void)({ const Value t114315 = P15_56784; ({ const Value t114316[] = {({ const Value t114317[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov3_446, undefined, t114317, uint32_t(4)); }), Value(1.0), TX(123), Value(0.5)}; invoke(t114315, NM(117), SITE(74955), t114316, uint32_t(4)); }); });
(void)({ const Value t114318 = P15_56784; ({ const Value t114319[] = {({ const Value t114320[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov3_446, undefined, t114320, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t114318, NM(116), SITE(74956), t114319, uint32_t(2)); }); });
Value f3_56785 = ({ const Value t114321[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_444, undefined, t114321, uint32_t(4)); });
(void)({ const Value t114322 = P15_56784; ({ const Value t114323[] = {f3_56785, TX(129)}; invoke(t114322, NM(116), SITE(74957), t114323, uint32_t(2)); }); });
(void)({ const Value t114324 = P15_56784; ({ const Value t114325[] = {f3_56785, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t114324, NM(127), SITE(74958), t114325, uint32_t(4)); }); });
(void)({ const Value t114326 = P15_56784; ({ const Value t114327[] = {f3_56785, Value(0.8), TX(70), Value(0.7)}; invoke(t114326, NM(117), SITE(74959), t114327, uint32_t(4)); }); });
(void)({ const Value t114328 = P15_56784; ({ const Value t114329[] = {({ const Value t114330[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx3_445, undefined, t114330, uint32_t(5)); }), TX(128)}; invoke(t114328, NM(116), SITE(74960), t114329, uint32_t(2)); }); });
(void)({ const Value t114331 = P15_56784; ({ const Value t114332[] = {TX(7113), Value(6.0), TX(165), Value(1.0)}; invoke(t114331, NM(128), SITE(74961), t114332, uint32_t(4)); }); });
(void)({ const Value t114333 = P15_56784; ({ const Value t114334[] = {TX(7113), Value(0.8), TX(70), Value(0.5)}; invoke(t114333, NM(128), SITE(74962), t114334, uint32_t(4)); }); });
(void)({ const Value t114335 = P15_56784; ({ const Value t114336[] = {TX(7114), Value(4.0), TX(165), Value(1.0)}; invoke(t114335, NM(128), SITE(74963), t114336, uint32_t(4)); }); });
Value g_56786 = ({ const Value t114337[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_444, undefined, t114337, uint32_t(4)); });
(void)({ const Value t114338 = P15_56784; ({ const Value t114339[] = {g_56786, TX(128)}; invoke(t114338, NM(116), SITE(74964), t114339, uint32_t(2)); }); });
(void)({ const Value t114340 = P15_56784; ({ const Value t114341[] = {g_56786, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t114340, NM(127), SITE(74965), t114341, uint32_t(4)); }); });
(void)({ const Value t114342 = P15_56784; ({ const Value t114343[] = {g_56786, Value(0.8), TX(70), Value(0.7)}; invoke(t114342, NM(117), SITE(74966), t114343, uint32_t(4)); }); });
Value h4_56787 = ({ const Value t114344[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_444, undefined, t114344, uint32_t(4)); });
(void)({ const Value t114345 = P15_56784; ({ const Value t114346[] = {h4_56787, TX(129)}; invoke(t114345, NM(116), SITE(74967), t114346, uint32_t(2)); }); });
(void)({ const Value t114347 = P15_56784; ({ const Value t114348[] = {h4_56787, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114347, NM(127), SITE(74968), t114348, uint32_t(4)); }); });
(void)({ const Value t114349 = P15_56784; ({ const Value t114350[] = {h4_56787, Value(0.8), TX(70), Value(0.7)}; invoke(t114349, NM(117), SITE(74969), t114350, uint32_t(4)); }); });
(void)({ const Value t114351[] = {P15_56784, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(128)}; call(G.rungs_489, undefined, t114351, uint32_t(7)); });
(void)f131(P15_56784, 98.0, made(SHAPE(1431), {TX(126), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// vannose 14540
Value w8327(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56868 = c[0]; 
(void)({ const Value t114716 = P15_56868; ({ const Value t114717[] = {({ const Value t114718[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx3_445, undefined, t114718, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114716, NM(116), SITE(75082), t114717, uint32_t(3)); }); });
(void)({ const Value t114719[] = {P15_56868, ({ const Value t114720[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t114720, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one_488, undefined, t114719, uint32_t(5)); });
(void)({ const Value t114721 = P15_56868; ({ const Value t114722[] = {TX(7131), Value(2.6), TX(70), Value(1.0)}; invoke(t114721, NM(128), SITE(75083), t114722, uint32_t(4)); }); });
Value d_56869 = ({ const Value t114723[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t114723, uint32_t(7)); });
(void)({ const Value t114724 = P15_56868; ({ const Value t114725[] = {d_56869, Value(0.7), TX(123), Value(0.7)}; invoke(t114724, NM(117), SITE(75084), t114725, uint32_t(4)); }); });
(void)({ const Value t114726 = P15_56868; ({ const Value t114727[] = {d_56869, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(70), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114726, NM(127), SITE(75085), t114727, uint32_t(4)); }); });
(void)({ const Value t114728 = P15_56868; ({ const Value t114729[] = {({ const Value t114730[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx3_445, undefined, t114730, uint32_t(5)); }), TX(119)}; invoke(t114728, NM(129), SITE(75086), t114729, uint32_t(2)); }); });
(void)({ const Value t114731 = P15_56868; ({ const Value t114732[] = {({ const Value t114733[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx3_445, undefined, t114733, uint32_t(5)); }), TX(118)}; invoke(t114731, NM(129), SITE(75087), t114732, uint32_t(2)); }); });
(void)({ const Value t114734 = P15_56868; ({ const Value t114735[] = {({ const Value t114736[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx3_445, undefined, t114736, uint32_t(5)); }), TX(118)}; invoke(t114734, NM(129), SITE(75088), t114735, uint32_t(2)); }); });
(void)({ const Value t114737[] = {P15_56868}; call(G.drawbar_541, undefined, t114737, uint32_t(1)); });
return undefined;
}
// nose 15836
Value w8417(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57136 = c[0]; 
(void)({ const Value t116305 = P15_57136; ({ const Value t116306[] = {({ const Value t116307[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx3_445, undefined, t116307, uint32_t(5)); }), TX(152)}; invoke(t116305, NM(116), SITE(75657), t116306, uint32_t(2)); }); });
(void)({ const Value t116308 = P15_57136; ({ const Value t116309[] = {({ const Value t116310[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx3_445, undefined, t116310, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t116308, NM(127), SITE(75658), t116309, uint32_t(4)); }); });
(void)({ Value t116312 = ({ const Value t116311[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx3_445, undefined, t116311, uint32_t(5)); }); f97(P15_57136, t116312, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t116313 = P15_57136; ({ const Value t116314[] = {TX(143), ({ const Value t116315[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx3_445, undefined, t116315, uint32_t(5)); })}; invoke(t116313, NM(133), SITE(75659), t116314, uint32_t(2)); }); });
(void)({ const Value t116316 = P15_57136; ({ const Value t116317[] = {({ const Value t116318[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx3_445, undefined, t116318, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t116316, NM(116), SITE(75660), t116317, uint32_t(3)); }); });
return undefined;
}
// function 16234
Value w8457(const Call& c) { (void)c;     Value q2_57204 = c[0]; 
Value hard_57205 = ({ const Value t116692 = q2_57204; ({ const Value t116693[] = {TX(253)}; invoke(t116692, NM(202), SITE(75765), t116693, uint32_t(1)); }); }); const Value t116700 = listOf(({ const Value t116698 = ({ const Value t116696 = ({ const Value t116694 = q2_57204; ({ const Value t116695[] = {TX(253), TX(2)}; invoke(t116694, NM(1659), SITE(75766), t116695, uint32_t(2)); }); }); ({ const Value t116697[] = {TX(1)}; invoke(t116696, NM(20), SITE(75767), t116697, uint32_t(1)); }); }); ({ const Value t116699[] = {global(NM(305), SITE(75768))}; invoke(t116698, NM(16), SITE(75769), t116699, uint32_t(1)); }); })); Value x_57206 = element(t116700, 0.0); Value y_57207 = element(t116700, 1.0);
return made(SHAPE(1438), {x_57206, y_57207, hard_57205});
}
// rest5 20014
Value f8611(Value x_58000, Value l_57995, Value C7_57993, Value bare6_57989, Value H7_57994) { Globals& G = *now_; 
(void)({ const Value t121573 = l_57995; ({ const Value t121574[] = {listed({({ const Value t121575[] = {Value((num(x_58000) - 14.0)), Value((num(C7_57993) - 9.5)), Value(8.0)}; call(G.st2_657, undefined, t121575, uint32_t(3)); }), ({ const Value t121576[] = {x_58000, Value((num(C7_57993) - 9.0)), Value(8.6)}; call(G.st2_657, undefined, t121576, uint32_t(3)); }), ({ const Value t121577[] = {add(x_58000, Value(14.0)), Value((num(C7_57993) - 9.5)), Value(8.0)}; call(G.st2_657, undefined, t121577, uint32_t(3)); })}), listed({({ const Value t121578[] = {x_58000, Value((num(C7_57993) - 40.0)), Value(22.0)}; call(G.st2_657, undefined, t121578, uint32_t(3)); }), ({ const Value t121579[] = {x_58000, Value((num(C7_57993) - 25.0)), Value(21.5)}; call(G.st2_657, undefined, t121579, uint32_t(3)); })})}; invoke(t121573, NM(2), SITE(77585), t121574, uint32_t(2)); }); });
if (!truthy(bare6_57989)) {
(void)({ const Value t121580 = l_57995; ({ Arr* t121581 = array(2); t121581->push(listed({({ const Value t121582[] = {Value((num(x_58000) - 4.6)), Value((num(element(H7_57994, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_657, undefined, t121582, uint32_t(3)); }), ({ const Value t121583[] = {add(x_58000, Value(4.6)), Value((num(element(H7_57994, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_657, undefined, t121583, uint32_t(3)); })})); spread(t121581, ({ const Value t121584 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t121585[] = {Value(function(w8612, "", 1, {x_58000, C7_57993, H7_57994}, 2))}; invoke(t121584, NM(16), SITE(77586), t121585, uint32_t(1)); }); })); const Value t121581r = invoke(t121580, NM(2), SITE(77587), t121581->a, uint32_t(t121581->n)); keep(t121581); t121581r; }); });
}
return undefined;
}
// split 20085
Value w8621(const Call& c) { (void)c;     Value t_58019 = c[0]; 
return ({ const Value t121617 = ({ const Value t121615 = ({ const Value t121613 = ({ const Value t121610 = Value(array()); ({ const Value t121611[] = {({ const Value t121612 = t_58019; truthy(t121612) ? t121612 : Value(array()); })}; invoke(t121610, NM(358), SITE(77594), t121611, uint32_t(1)); }); }); ({ const Value t121614[] = {Value(function(w8622, "", 1, {}, 2))}; invoke(t121613, NM(206), SITE(77595), t121614, uint32_t(1)); }); }); ({ const Value t121616[] = {Value(function(w8623, "", 1, {}, 2))}; invoke(t121615, NM(16), SITE(77596), t121616, uint32_t(1)); }); }); ({ const Value t121618[] = {global(NM(332), SITE(77597))}; invoke(t121617, NM(70), SITE(77598), t121618, uint32_t(1)); }); });
}
// lowOf 24024
Value w8680(const Call& c) { Globals& G = *now_; (void)c;     Value i_58203 = c[0]; 
return ({ const Value t122031 = G.LOW2_717; const Value t122032 = i_58203; Value t122030 = element(t122031, t122032); if (t122030.none()) { t122030 = ({ const Value t122033 = global(NM(14), SITE(77837)); ({ Arr* t122034 = array(1); spread(t122034, ({ const Value t122043 = ({ const Value t122041 = ({ const Value t122039 = ({ const Value t122037 = ({ const Value t122035 = Value(array()); ({ const Value t122036[] = {get(element(G.D_685, i_58203), NM(143), SITE(77838))}; invoke(t122035, NM(358), SITE(77839), t122036, uint32_t(1)); }); }); ({ const Value t122038[] = {TX(67)}; invoke(t122037, NM(17), SITE(77840), t122038, uint32_t(1)); }); }); ({ const Value t122040[] = {regex(TX(343), "")}; invoke(t122039, NM(20), SITE(77841), t122040, uint32_t(1)); }); }); ({ const Value t122042[] = {Value(function(w8681, "", 1, {}, 2))}; invoke(t122041, NM(70), SITE(77842), t122042, uint32_t(1)); }); }); ({ const Value t122044[] = {Value(function(w8682, "", 1, {}, 2))}; invoke(t122043, NM(16), SITE(77843), t122044, uint32_t(1)); }); })); const Value t122034r = invoke(t122033, NM(134), SITE(77844), t122034->a, uint32_t(t122034->n)); keep(t122034); t122034r; }); }); put(t122031, t122032, t122030); } t122030; });
}
// function 25418
Value w8709(const Call& c) { (void)c;     const Value t122189 = listOf(c[0]); Value x_58278 = element(t122189, 0.0); Value y_58279 = element(t122189, 1.0); Value c2_58280 = element(t122189, 2.0); 
return listed({Value((-num(x_58278))), y_58279, c2_58280});
}
// bonnet 28135
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58875 = c[0]; 
Value s2_58876 = ({ const Value t126676[] = {TX(8967)}; call(G.half_737, undefined, t126676, uint32_t(1)); });
(void)({ const Value t126677 = P15_58875; ({ const Value t126678[] = {s2_58876, listed({Value(176.0), Value(192.0), Value(200.0)}), Value(0.09)}; invoke(t126677, NM(116), SITE(79420), t126678, uint32_t(3)); }); });
(void)({ const Value t126679 = P15_58875; ({ const Value t126680[] = {({ const Value t126681[] = {TX(8968)}; call(G.arch_738, undefined, t126681, uint32_t(1)); }), Value(0.55), listed({Value(212.0), Value(220.0), Value(224.0)}), Value(0.7)}; invoke(t126679, NM(117), SITE(79421), t126680, uint32_t(4)); }); });
(void)({ const Value t126682 = P15_58875; ({ const Value t126683[] = {({ const Value t126684[] = {TX(8969)}; call(G.run2_740, undefined, t126684, uint32_t(1)); }), Value(0.5), TX(92), Value(0.35)}; invoke(t126682, NM(117), SITE(79422), t126683, uint32_t(4)); }); });
(void)({ const Value t126685 = P15_58875; ({ const Value t126686[] = {({ const Value t126687[] = {TX(8970)}; call(G.run2_740, undefined, t126687, uint32_t(1)); }), Value(0.35), TX(92), Value(0.22)}; invoke(t126685, NM(117), SITE(79423), t126686, uint32_t(4)); }); });
return undefined;
}
// bonnet 29065
Value w8888(const Call& c) { (void)c;     Value P15_59121 = c[0]; 
Value N8_59122 = TX(9283);
(void)({ const Value t128198 = P15_59121; ({ const Value t128199[] = {N8_59122, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t128198, NM(127), SITE(80019), t128199, uint32_t(4)); }); });
(void)({ const Value t128200 = P15_59121; ({ const Value t128201[] = {TX(9284), Value(0.4), TX(123), Value(0.6)}; invoke(t128200, NM(117), SITE(80020), t128201, uint32_t(4)); }); });
(void)({ const Value t128202 = P15_59121; ({ const Value t128203[] = {TX(9285), Value(0.6), TX(281), Value(0.45)}; invoke(t128202, NM(117), SITE(80021), t128203, uint32_t(4)); }); });
(void)({ const Value t128204 = P15_59121; ({ const Value t128205[] = {TX(9286), Value(0.4), TX(123), Value(0.55)}; invoke(t128204, NM(117), SITE(80022), t128205, uint32_t(4)); }); });
return undefined;
}
// function 29785
Value w8930(const Call& c) { (void)c;     Value __59348 = c[0]; Value x_59349 = c[1]; Value y_59350 = c[2]; 
return glue({Value((-num(x_59349))), TX(1), y_59350});
}
// box11 30577
Value f8966(double x02_59528, double x12_59529, double y02_59530, double y12_59531, Value P15_59523) { Globals& G = *now_; 
return ({ const Value t130870 = P15_59523; ({ const Value t130871[] = {({ const Value t130872[] = {Value(x02_59528), Value(y02_59530), Value((x12_59529 - x02_59528)), Value((y12_59531 - y02_59530)), Value(0.6)}; call(G.rr_837, undefined, t130872, uint32_t(5)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130870, NM(117), SITE(81060), t130871, uint32_t(4)); }); });
}
// draw 30593
Value w8967(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59533 = c[0]; 
Value c2_59534 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_59535 = TX(9817);
(void)({ const Value t130873 = P15_59533; ({ const Value t130874[] = {d_59535, c2_59534}; invoke(t130873, NM(116), SITE(81061), t130874, uint32_t(2)); }); });
(void)({ const Value t130875 = P15_59533; ({ const Value t130876[] = {d_59535, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t130875, NM(127), SITE(81062), t130876, uint32_t(4)); }); });
(void)({ const Value t130877 = P15_59533; ({ const Value t130878[] = {d_59535, Value(0.4), TX(70), Value(0.8)}; invoke(t130877, NM(117), SITE(81063), t130878, uint32_t(4)); }); });
(void)({ const Value t130879 = P15_59533; ({ const Value t130880[] = {({ const Value t130881[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_838, undefined, t130881, uint32_t(3)); }), TX(70)}; invoke(t130879, NM(116), SITE(81064), t130880, uint32_t(2)); }); });
(void)({ const Value t130882 = P15_59533; ({ const Value t130883[] = {({ const Value t130884[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_838, undefined, t130884, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t130882, NM(117), SITE(81065), t130883, uint32_t(4)); }); });
(void)({ const Value t130885[] = {P15_59533, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim2_848, undefined, t130885, uint32_t(5)); });
(void)({ const Value t130886 = P15_59533; ({ const Value t130887[] = {({ const Value t130888[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130888, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t130886, NM(116), SITE(81066), t130887, uint32_t(2)); }); });
(void)({ const Value t130889 = P15_59533; ({ const Value t130890[] = {({ const Value t130891[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130891, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t130889, NM(127), SITE(81067), t130890, uint32_t(4)); }); });
(void)({ const Value t130892 = P15_59533; ({ const Value t130893[] = {({ const Value t130894[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130894, uint32_t(5)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130892, NM(117), SITE(81068), t130893, uint32_t(4)); }); });
return undefined;
}
// scales 31598
Value w9010(const Call& c) { (void)c;     Value P15_59807 = c[0]; Value d_59808 = c[1]; Value x02_59809 = c[2]; Value x12_59810 = c[3]; Value y02_59811 = c[4]; Value y12_59812 = c[5]; Value w_59813 = c[6]; Value h4_59814 = c[7]; Value col_59815 = c[8]; Value t132468 = c[9]; if (t132468.undef()) t132468 = Value(0.8); Value a2_59816 = t132468; 
Value c2_59817 = get(P15_59807, NM(186), SITE(81692));
(void)({ const Value t132469 = c2_59817; invoke(t132469, NM(35), SITE(81693), nullptr, uint32_t(0)); });
(void)({ const Value t132470 = c2_59817; ({ const Value t132471[] = {({ const Value t132472[] = {d_59808}; construct(global(NM(274), SITE(81694)), t132472, uint32_t(1)); })}; invoke(t132470, NM(121), SITE(81695), t132471, uint32_t(1)); }); });
{ Value y_59818 = y02_59811; double i_59819 = 0.0;
for (; less(y_59818, y12_59812, 0); (void)(y_59818 = add(y_59818, h4_59814)), (i_59819 = (i_59819 + 1.0))) {
{ Value x_59820 = Value((num(x02_59809) - ((Jmod(i_59819, 2.0) * num(w_59813)) / 2.0)));
for (; less(x_59820, x12_59810, 0); (void)(x_59820 = add(x_59820, w_59813))) {
(void)({ const Value t132475 = P15_59807; ({ const Value t132476[] = {glue({TX(89), x_59820, TX(1), ({ Value t132477 = y_59818; add(t132477, Value((num(h4_59814) * 0.5))); }), TX(90), ({ Value t132478 = x_59820; add(t132478, Value((num(w_59813) * 0.5))); }), TX(1), Value(({ Value t132479 = y_59818; (num(t132479) - (num(h4_59814) * 0.55)); })), TX(67), add(x_59820, w_59813), TX(1), ({ Value t132480 = y_59818; add(t132480, Value((num(h4_59814) * 0.5))); })}), Value(0.55), col_59815, a2_59816}; invoke(t132475, NM(117), SITE(81696), t132476, uint32_t(4)); }); });
} }
} }
(void)({ const Value t132481 = c2_59817; invoke(t132481, NM(40), SITE(81697), nullptr, uint32_t(0)); });
return undefined;
}
// function 32857
Value w9051(const Call& c) { (void)c;   const Value s2_60152 = c.fn->held_()[0];  const Value t134787 = listOf(c[0]); Value x_60156 = element(t134787, 0.0); Value y_60157 = element(t134787, 1.0); 
return glue({Value((num(s2_60152) * num(x_60156))), TX(1), y_60157});
}
// draw 35415
Value w9185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60980 = c[0]; Value L5_60981 = c[1]; Value X_60982 = c[2]; 
const Value t139453 = listOf(({ const Value t139452[] = {P15_60980, L5_60981, X_60982, made(SHAPE(1479), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap_926, undefined, t139452, uint32_t(4)); })); Value x_60983 = element(t139453, 0.0); Value y_60984 = element(t139453, 1.0);
(void)({ const Value t139454[] = {P15_60980, ({ const Value t139455[] = {Value((num(x_60983) * 1.1)), Value(0.0), Value((num(x_60983) * 0.92)), y_60984, Value(3.0)}; call(G.between_937, undefined, t139455, uint32_t(5)); }), Value(0.0), y_60984, Value(0.07)}; call(G.raise_929, undefined, t139454, uint32_t(5)); });
(void)({ const Value t139456[] = {P15_60980, ({ const Value t139457[] = {Value((num(x_60983) * 1.4)), Value(0.0), Value((num(x_60983) * 1.34)), y_60984, Value(5.0)}; call(G.two3_935, undefined, t139457, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_928, undefined, t139456, uint32_t(4)); });
(void)({ const Value t139458[] = {P15_60980, Value((num(x_60983) * 1.42)), Value((num(x_60983) * 1.4)), Value(0.0), add(L5_60981, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(1475), {Value(5.0)})}; call(G.wing2_924, undefined, t139458, uint32_t(8)); });
Value w_60985 = ({ const Value t139459[] = {Value((num(L5_60981) * 0.4))}; call(X_60982, undefined, t139459, uint32_t(1)); }); double a2_60986 = (num(w_60985) * 0.185); double b_60987 = (num(w_60985) * 0.12); double c2_60988 = (num(L5_60981) * 0.22); double d_60989 = (num(L5_60981) * 0.7);
(void)({ const Value t139460[] = {P15_60980, Value(a2_60986), Value(b_60987), Value(c2_60988), Value(d_60989), Value((-3.4)), Value(2.4), made(SHAPE(1488), {Value(2.0), Value((num(L5_60981) * 0.36))})}; call(G.swell_923, undefined, t139460, uint32_t(8)); });
(void)({ const Value t139461 = P15_60980; ({ const Value t139462[] = {glue({TX(89), ({ const Value t139463[] = {Value(((-num(w_60985)) * 0.42))}; call(G.N3_922, undefined, t139463, uint32_t(1)); }), TX(11326), ({ const Value t139464[] = {Value(((-num(w_60985)) * 0.39))}; call(G.N3_922, undefined, t139464, uint32_t(1)); }), TX(1), ({ const Value t139465[] = {Value((num(L5_60981) * 0.07))}; call(G.N3_922, undefined, t139465, uint32_t(1)); }), TX(125), ({ const Value t139466[] = {Value((num(L5_60981) * 0.13))}; call(G.N3_922, undefined, t139466, uint32_t(1)); }), TX(67), ({ const Value t139467[] = {Value((num(w_60985) * 0.39))}; call(G.N3_922, undefined, t139467, uint32_t(1)); }), TX(1), ({ const Value t139468[] = {Value((num(L5_60981) * 0.07))}; call(G.N3_922, undefined, t139468, uint32_t(1)); }), TX(69), ({ const Value t139469[] = {Value((num(w_60985) * 0.42))}; call(G.N3_922, undefined, t139469, uint32_t(1)); }), TX(11327)}), TX(70), Value(0.94)}; invoke(t139461, NM(116), SITE(84159), t139462, uint32_t(3)); }); });
Value D11_60990 = glue({TX(89), ({ const Value t139470[] = {Value((-a2_60986))}; call(G.N3_922, undefined, t139470, uint32_t(1)); }), TX(1), ({ const Value t139471[] = {Value(c2_60988)}; call(G.N3_922, undefined, t139471, uint32_t(1)); }), TX(69), ({ const Value t139472[] = {Value((-b_60987))}; call(G.N3_922, undefined, t139472, uint32_t(1)); }), TX(1), ({ const Value t139473[] = {Value(d_60989)}; call(G.N3_922, undefined, t139473, uint32_t(1)); }), TX(69), ({ const Value t139474[] = {Value(b_60987)}; call(G.N3_922, undefined, t139474, uint32_t(1)); }), TX(1), ({ const Value t139475[] = {Value(d_60989)}; call(G.N3_922, undefined, t139475, uint32_t(1)); }), TX(69), ({ const Value t139476[] = {Value(a2_60986)}; call(G.N3_922, undefined, t139476, uint32_t(1)); }), TX(1), ({ const Value t139477[] = {Value(c2_60988)}; call(G.N3_922, undefined, t139477, uint32_t(1)); }), TX(91)});
(void)({ const Value t139478 = P15_60980; ({ const Value t139479[] = {D11_60990, Value(c2_60988), Value(d_60989), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.16), TX(70), Value(0.24)}), listed({Value(0.6), TX(70), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t139478, NM(127), SITE(84160), t139479, uint32_t(4)); }); });
(void)({ const Value t139480 = P15_60980; ({ const Value t139481[] = {D11_60990, Value(0.5), TX(70), Value(0.5)}; invoke(t139480, NM(117), SITE(84161), t139481, uint32_t(4)); }); });
(void)({ const Value t139482[] = {P15_60980, glue({TX(89), ({ const Value t139483[] = {Value((a2_60986 + 0.8))}; call(G.N3_922, undefined, t139483, uint32_t(1)); }), TX(1), ({ const Value t139484[] = {Value(c2_60988)}; call(G.N3_922, undefined, t139484, uint32_t(1)); }), TX(69), ({ const Value t139485[] = {Value((b_60987 + 0.8))}; call(G.N3_922, undefined, t139485, uint32_t(1)); }), TX(1), ({ const Value t139486[] = {Value(d_60989)}; call(G.N3_922, undefined, t139486, uint32_t(1)); })}), Value(0.34), Value(1.0)}; call(G.fold_928, undefined, t139482, uint32_t(4)); });
return undefined;
}
// door 36523
Value w9305(const Call& c) { (void)c;     Value D11_61504 = c[0]; 
(void)({ const Value t141068 = D11_61504; ({ const Value t141069[] = {({ const Value t141070 = D11_61504; ({ const Value t141071[] = {Value(0.0), Value(60.0)}; invoke(t141070, NM(1270), SITE(84847), t141071, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141068, NM(127), SITE(84848), t141069, uint32_t(2)); }); });
(void)({ const Value t141072 = D11_61504; ({ const Value t141073[] = {TX(11462), Value(0.4), TX(70), Value(0.7)}; invoke(t141072, NM(117), SITE(84849), t141073, uint32_t(4)); }); });
(void)({ const Value t141074 = D11_61504; ({ const Value t141075[] = {TX(11463), Value(0.4), TX(70), Value(0.7)}; invoke(t141074, NM(117), SITE(84850), t141075, uint32_t(4)); }); });
(void)({ const Value t141076 = D11_61504; ({ const Value t141077[] = {TX(11464), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t141076, NM(117), SITE(84851), t141077, uint32_t(4)); }); });
{ double b_61505 = 2.0;
for (; (b_61505 < 60.0); (void)(b_61505 = (b_61505 + 5.0))) {
(void)({ const Value t141079 = D11_61504; ({ const Value t141080[] = {({ const Value t141081 = D11_61504; ({ const Value t141082[] = {Value(b_61505), Value(1.5), Value(0.5)}; invoke(t141081, NM(15), SITE(84852), t141082, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t141079, NM(116), SITE(84853), t141080, uint32_t(2)); }); });
} }
{ double h4_61506 = 6.0;
for (; (h4_61506 < 44.0); (void)(h4_61506 = (h4_61506 + 5.0))) {
{
(void)({ const Value t141084 = D11_61504; ({ const Value t141085[] = {({ const Value t141086 = D11_61504; ({ const Value t141087[] = {Value(22.4), Value(h4_61506), Value(0.5)}; invoke(t141086, NM(15), SITE(84854), t141087, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t141084, NM(116), SITE(84855), t141085, uint32_t(2)); }); });
(void)({ const Value t141088 = D11_61504; ({ const Value t141089[] = {({ const Value t141090 = D11_61504; ({ const Value t141091[] = {Value(2.0), Value(h4_61506), Value(0.5)}; invoke(t141090, NM(15), SITE(84856), t141091, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t141088, NM(116), SITE(84857), t141089, uint32_t(2)); }); });
}
} }
(void)({ const Value t141092 = D11_61504; ({ const Value t141093[] = {({ const Value t141094 = D11_61504; ({ const Value t141095[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t141094, NM(476), SITE(84858), t141095, uint32_t(5)); }); }), TX(70)}; invoke(t141092, NM(116), SITE(84859), t141093, uint32_t(2)); }); });
(void)({ const Value t141096 = D11_61504; ({ const Value t141097[] = {TX(11465), Value(1.1), TX(59), Value(0.9), Value(2.0)}; invoke(t141096, NM(117), SITE(84860), t141097, uint32_t(5)); }); });
return undefined;
}
// speaker3 36612
Value w9316(const Call& c) { (void)c;     Value D11_61543 = c[0]; Value b_61544 = c[1]; Value h4_61545 = c[2]; Value r4_61546 = c[3]; Value t141235 = c[4]; if (t141235.undef()) t141235 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61547 = t141235; 
(void)({ const Value t141236 = D11_61543; ({ const Value t141237[] = {({ const Value t141238 = D11_61543; ({ const Value t141239[] = {b_61544, h4_61545, r4_61546}; invoke(t141238, NM(15), SITE(84928), t141239, uint32_t(3)); }); }), col_61547}; invoke(t141236, NM(116), SITE(84929), t141237, uint32_t(2)); }); });
(void)({ const Value t141240 = D11_61543; ({ const Value t141241[] = {({ const Value t141242 = D11_61543; ({ const Value t141243[] = {b_61544, h4_61545, r4_61546}; invoke(t141242, NM(15), SITE(84930), t141243, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t141240, NM(48), SITE(84931), t141241, uint32_t(4)); }); });
(void)({ const Value t141244 = D11_61543; ({ const Value t141245[] = {({ const Value t141246 = D11_61543; ({ const Value t141247[] = {b_61544, h4_61545, Value((num(r4_61546) * 0.72))}; invoke(t141246, NM(15), SITE(84932), t141247, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t141244, NM(48), SITE(84933), t141245, uint32_t(4)); }); });
return undefined;
}
// door 37204
Value w9348(const Call& c) { (void)c;     Value D11_61650 = c[0]; 
(void)({ const Value t141938 = D11_61650; ({ const Value t141939[] = {TX(11422), Value(0.4), TX(70), Value(0.8)}; invoke(t141938, NM(117), SITE(85260), t141939, uint32_t(4)); }); });
{ double b_61651 = 4.0;
for (; (b_61651 < 60.0); (void)(b_61651 = (b_61651 + 7.0))) {
(void)({ const Value t141941 = D11_61650; ({ const Value t141942[] = {({ const Value t141943 = D11_61650; ({ const Value t141944[] = {Value(b_61651), Value(1.7), Value(0.5)}; invoke(t141943, NM(15), SITE(85261), t141944, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t141941, NM(116), SITE(85262), t141942, uint32_t(2)); }); });
} }
(void)({ const Value t141945 = D11_61650; ({ const Value t141946[] = {({ const Value t141947 = D11_61650; ({ const Value t141948[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t141947, NM(476), SITE(85263), t141948, uint32_t(5)); }); }), TX(70)}; invoke(t141945, NM(116), SITE(85264), t141946, uint32_t(2)); }); });
(void)({ const Value t141949 = D11_61650; ({ const Value t141950[] = {TX(11580), Value(1.2), TX(59), Value(0.9), Value(2.0)}; invoke(t141949, NM(117), SITE(85265), t141950, uint32_t(5)); }); });
(void)({ const Value t141951 = D11_61650; ({ const Value t141952[] = {TX(11581), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t141951, NM(48), SITE(85266), t141952, uint32_t(4)); }); });
(void)({ const Value t141953 = D11_61650; ({ const Value t141954[] = {({ const Value t141955 = D11_61650; ({ const Value t141956[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t141955, NM(476), SITE(85267), t141956, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t141953, NM(116), SITE(85268), t141954, uint32_t(2)); }); });
(void)({ const Value t141957 = D11_61650; ({ const Value t141958[] = {({ const Value t141959 = D11_61650; ({ const Value t141960[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t141959, NM(476), SITE(85269), t141960, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t141957, NM(48), SITE(85270), t141958, uint32_t(4)); }); });
return undefined;
}
// sightOf 39089
Value w9529(const Call& c) { Globals& G = *now_; (void)c;     Value land2_62390 = c[0]; Value what_62391 = c[1]; 
return ({ const Value t143250 = ({ Value t143248; t143248 = ({ const Value t143249 = element(G.OWN2_1117, land2_62390); if (t143249.none()) goto L143247; element(t143249, what_62391); }); L143247: t143248; }); truthy(t143250) ? t143250 : element(G.SIGHTS_1119, what_62391); });
}
// function 40472
Value w9596(const Call& c) { (void)c;   const Value c2_62636 = c.fn->held_()[0]; const Value X_62637 = c.fn->held_()[1]; const Value Y_62638 = c.fn->held_()[2]; const Value x_62631 = c.fn->held_()[3]; const Value m3_62633 = c.fn->held_()[4]; const Value dir_62635 = c.fn->held_()[5]; const Value y_62632 = c.fn->held_()[6];  const Value t143662 = listOf(c[0]); Value a2_62652 = element(t143662, 0.0); Value b_62653 = element(t143662, 1.0); Value i_62654 = c[1]; 
return ({ const Value t143663 = c2_62636; const Value t143664 = element(t143663, (truthy(i_62654) ? TX(257) : TX(258))); ({ const Value t143665[] = {f9591(a2_62652, x_62631, m3_62633, dir_62635), Value(f9592(b_62653, y_62632, m3_62633))}; call(t143664, t143663, t143665, uint32_t(2)); }); });
}
// winevillage 40538
Value w9600(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62675 = c[0]; Value i_62676 = c[1]; Value T6_62677 = c[2]; 
const Value t143693 = T6_62677; needObject(t143693); Value r4_62678 = get(t143693, NM(61), SITE(86568)); Value R6_62679 = ({ const Value t143694[] = {K2_62675}; call(G.river_1197, undefined, t143694, uint32_t(1)); }); double g_62680 = ({ double t143695 = Jmax(num(get(T6_62677, NM(302), SITE(86569))), 1.05); (t143695 / num(get(T6_62677, NM(302), SITE(86570)))); }); double m3_62681 = (num(get(T6_62677, NM(302), SITE(86571))) * g_62680); Value X0_62682 = get(T6_62677, NM(477), SITE(86572)); double y02_62683 = ({ Value t143698 = get(T6_62677, NM(8), SITE(86573)); Jmin(num(t143698), num(({ const Value t143696 = K2_62675; ({ const Value t143697[] = {(truthy(R6_62679) ? add(get(R6_62679, NM(702), SITE(86574)), Value(2.0)) : Value((-9.0))), get(i_62676, NM(493), SITE(86575))}; invoke(t143696, NM(593), SITE(86576), t143697, uint32_t(2)); }); }))); }); double n3_62684 = (9.0 + double(i32((num(({ const Value t143699[] = {Value(1.0)}; call(r4_62678, undefined, t143699, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_62685 = Value(array());
{ double j_62689 = 0.0;
for (; (j_62689 < n3_62684); (j_62689 = (j_62689 + 1.0))) {
{
double a2_62690 = ({ double t143702 = ((j_62689 - (n3_62684 / 2.0)) * 10.4); (t143702 + (num(({ const Value t143701[] = {Value(2.0), Value(j_62689)}; call(r4_62678, undefined, t143701, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_62690 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t143703 = l_62685; ({ const Value t143704[] = {listed({Value(a2_62690), Value((truthy(Jmod(j_62689, 2.0)) ? (5.0 + (3.0 * num(({ const Value t143705[] = {Value(3.0), Value(j_62689)}; call(r4_62678, undefined, t143705, uint32_t(2)); })))) : 0.0)), Value(j_62689)})}; invoke(t143703, NM(2), SITE(86577), t143704, uint32_t(1)); }); });
}
} }
(void)({ const Value t143706 = l_62685; ({ const Value t143707[] = {Value(function(w9601, "", 2, {}, 2))}; invoke(t143706, NM(78), SITE(86578), t143707, uint32_t(1)); }); });
Value P15_62686 = ({ const Value t143708[] = {K2_62675, X0_62682, Value(y02_62683), Value(m3_62681), get(T6_62677, NM(49), SITE(86579))}; call(G.pen_1193, undefined, t143708, uint32_t(5)); }); Value wall6_62687 = listed({({ const Value t143709 = T6_62677; ({ const Value t143710[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t143709, NM(559), SITE(86580), t143710, uint32_t(1)); }); }), ({ const Value t143711 = K2_62675; ({ const Value t143712[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t143713 = get(K2_62675, NM(207), SITE(86581)); ({ const Value t143714[] = {({ const Value t143715[] = {Value(8.0)}; call(r4_62678, undefined, t143715, uint32_t(1)); })}; invoke(t143713, NM(577), SITE(86582), t143714, uint32_t(1)); }); }))))}; invoke(t143711, NM(555), SITE(86583), t143712, uint32_t(2)); }); })}); Value slate_62688 = (less(get(K2_62675, NM(613), SITE(86586)), Value(0.4), 1) ? ({ const Value t143716 = T6_62677; ({ const Value t143717[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t143716, NM(559), SITE(86584), t143717, uint32_t(1)); }); }) : ({ const Value t143718 = T6_62677; ({ const Value t143719[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t143718, NM(559), SITE(86585), t143719, uint32_t(1)); }); }));
(void)({ const double t143720 = 0.8; set(get(K2_62675, NM(186), SITE(86587)), NM(290), Value(t143720), SITE(86588)); t143720; });
for (Walk t143721(l_62685); t143721.next();) { const Value t143722 = listOf(t143721.now()); Value a2_62693 = element(t143722, 0.0); Value up6_62694 = element(t143722, 1.0); Value j_62695 = element(t143722, 2.0);
if (truthy(up6_62694)) {
(void)({ Value t143725 = add(X0_62682, Value((num(a2_62693) * m3_62681))); double t143726 = (y02_62683 - (num(up6_62694) * m3_62681)); f536(K2_62675, t143725, Value(t143726), Value((m3_62681 * 0.95)), made(SHAPE(1522), {Value((7.5 + (3.0 * num(({ const Value t143723[] = {Value(4.0), j_62695}; call(r4_62678, undefined, t143723, uint32_t(2)); }))))), Value(2.0), add(get(i_62676, NM(492), SITE(86589)), j_62695), get(T6_62677, NM(559), SITE(86590)), get(T6_62677, NM(49), SITE(86591)), Value(less(({ const Value t143724[] = {Value(6.0), j_62695}; call(r4_62678, undefined, t143724, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t143727 = P15_62686; ({ const Value t143728[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall6_62687}; invoke(t143727, NM(476), SITE(86592), t143728, uint32_t(5)); }); });
(void)({ const Value t143729 = P15_62686; ({ const Value t143730[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_62688}; invoke(t143729, NM(562), SITE(86593), t143730, uint32_t(2)); }); });
(void)({ const Value t143731 = P15_62686; ({ const Value t143732[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall6_62687}; invoke(t143731, NM(476), SITE(86594), t143732, uint32_t(5)); }); });
(void)({ const Value t143733 = P15_62686; ({ const Value t143734[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_62688}; invoke(t143733, NM(562), SITE(86595), t143734, uint32_t(2)); }); });
(void)({ const Value t143735 = P15_62686; ({ const Value t143736[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t143737[] = {K2_62675, Value(0.1)}; call(G.pane5_1194, undefined, t143737, uint32_t(2)); }), Value(false)}; invoke(t143735, NM(476), SITE(86596), t143736, uint32_t(6)); }); });
for (Walk t143738(l_62685); t143738.next();) { const Value t143739 = listOf(t143738.now()); Value a2_62696 = element(t143739, 0.0); Value up6_62697 = element(t143739, 1.0); Value j_62698 = element(t143739, 2.0);
if (!truthy(up6_62697)) {
(void)({ Value t143743 = add(X0_62682, Value((num(a2_62696) * m3_62681))); f536(K2_62675, t143743, Value(y02_62683), Value(m3_62681), made(SHAPE(1522), {Value((7.5 + (3.0 * num(({ const Value t143740[] = {Value(4.0), j_62698}; call(r4_62678, undefined, t143740, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t143741[] = {Value(5.0), j_62698}; call(r4_62678, undefined, t143741, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_62676, NM(492), SITE(86597)), j_62698), get(T6_62677, NM(559), SITE(86598)), get(T6_62677, NM(49), SITE(86599)), Value(less(({ const Value t143742[] = {Value(6.0), j_62698}; call(r4_62678, undefined, t143742, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t143744 = P15_62686; ({ const Value t143745[] = {Value((((-(n3_62684 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_62684 * 10.4) + 16.0)), Value(3.1), ({ const Value t143746 = T6_62677; ({ const Value t143747[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t143746, NM(559), SITE(86600), t143747, uint32_t(1)); }); })}; invoke(t143744, NM(476), SITE(86601), t143745, uint32_t(5)); }); });
return undefined;
}
// regions 41973
Value w9726(const Call& c) { Globals& G = *now_; (void)c;     Value town2_63517 = c[0]; 
return made(SHAPE(1536), {made(SHAPE(1537), {TX(11638), Value(true), Value((G.LEVEL_1238 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(41)}), Value(70.0), Value(18.0), TX(492), Value((G.LEVEL_1238 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1226), {Value(G.LEVEL_1238)}), G.bank_1242, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(11639), Value(3.0)}), listed({TX(11640), Value(2.0)}), listed({TX(11641), Value(1.6)}), listed({TX(11642), Value(1.4)}), listed({TX(2029), Value(1.0)})}), Value(array()), listed({listed({TX(11643), Value(242.0), Value(246.0)}), listed({TX(11644), Value(130.0), Value(165.0)}), listed({TX(11645), Value(79.0), Value(80.0)}), listed({TX(11646), Value(120.0), Value(150.0)}), listed({TX(11644), Value(140.0), Value(170.0)}), listed({TX(11643), Value(242.0), Value(246.0)}), listed({TX(11645), Value(79.0), Value(80.0)}), listed({TX(11647), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape4_1243, Value(0.0), Value(0.0), Value(0.0), Value(function(w9727, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(11648), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(2015), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(2018), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(1071), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(11649), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11650), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(189), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11651), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11652), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11653), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1522), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1261}), listed({TX(11654), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_1260}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1261}), listed({TX(11655), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1261})})}), ({ const Value t145927[] = {made(SHAPE(1538), {TX(11656), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(545), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(11657), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(11616), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(11658), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(11615), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(11657), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(2001), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(11649), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11652), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11651), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(2013), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(11653), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(189), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11650), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11659), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11660), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(11654), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11661), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(11655), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1522), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2312), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1151), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_63517, undefined, t145927, uint32_t(1)); })});
}
// larkOf 42150
Value w9757(const Call& c) { Globals& G = *now_; (void)c;     Value i_63567 = c[0]; 
return (equal(({ const Value t146041[] = {TX(560), i_63567}; call(G.kindOf2_1303, undefined, t146041, uint32_t(2)); }), TX(561)) ? TX(11671) : (truthy(Jmod(num(({ const Value t146040 = get(i_63567, NM(492), SITE(88072)); truthy(t146040) ? t146040 : Value(0.0); })), 2.0)) ? TX(11672) : TX(11673)));
}
// function 42160
Value w9770(const Call& c) { Globals& G = *now_; (void)c;     Value x_63579 = c[0]; 
return ({ Value t146062 = ({ const Value t146060 = G.SWEPT_1304; ({ const Value t146061[] = {x_63579, Value(19.4)}; invoke(t146060, NM(140), SITE(88085), t146061, uint32_t(2)); }); }); add(t146062, get(G.SWEPT_1304, NM(68), SITE(88086))); });
}
// function 42377
Value w9805(const Call& c) { (void)c;     Value x_63757 = c[0]; 
return listed({listed({x_63757, Value(0.0)}), listed({x_63757, Value(16.3)})});
}
// function 42472
Value w9820(const Call& c) { (void)c;   const Value x_63833 = c.fn->held_()[0];  Value y_63834 = c[0]; Value n3_63835 = c[1]; 
return listed({listed({listed({x_63833, y_63834}), listed({add(x_63833, Value(0.9)), add(y_63834, Value(0.03))})}), listed({listed({add(x_63833, Value((truthy(double(i32(num(n3_63835)) & i32(1.0))) ? 0.32 : 0.58))), y_63834}), listed({add(x_63833, Value((truthy(double(i32(num(n3_63835)) & i32(1.0))) ? 0.34 : 0.56))), add(y_63834, Value(0.42))})})});
}
// containers 44800
Value w9976(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64858 = c[0]; Value i_64859 = c[1]; Value T6_64860 = c[2]; 
Value R6_64861 = ({ const Value t149811[] = {K2_64858}; call(G.river2_1370, undefined, t149811, uint32_t(1)); }); Value y_64862 = ({ const Value t149812 = K2_64858; ({ const Value t149813[] = {add((truthy(R6_64861) ? get(R6_64861, NM(702), SITE(90693)) : Value(0.0)), Value(5.5)), get(i_64859, NM(493), SITE(90694))}; invoke(t149812, NM(593), SITE(90695), t149813, uint32_t(2)); }); }); Value P15_64863 = f477(K2_64858, ({ Obj* t149814 = object(2); copyInto(t149814, T6_64860); t149814->put(NM(8), y_64862); Value{t149814}; }), undefined); Value BOX6_64864 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t149815 = P15_64863; ({ const Value t149816[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t149815, NM(476), SITE(90696), t149816, uint32_t(5)); }); });
{ double e_64866 = 0.0;
for (; (e_64866 < 26.0); (e_64866 = (e_64866 + 1.0))) {
{
double a2_64867 = ((-240.0) + (e_64866 * 18.5)); double hh_64868 = (1.0 + double(i32((num(({ const Value t149818 = T6_64860; ({ const Value t149819[] = {Value(5.0), Value(e_64866)}; invoke(t149818, NM(61), SITE(90697), t149819, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t149820 = T6_64860; ({ const Value t149821[] = {Value(6.0), Value(e_64866)}; invoke(t149820, NM(61), SITE(90698), t149821, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_64869 = 0.0;
for (; (q2_64869 < hh_64868); (q2_64869 = (q2_64869 + 1.0))) {
(void)({ const Value t149823 = P15_64863; ({ const Value t149824[] = {Value(a2_64867), Value((q2_64869 * 2.7)), Value(12.6), Value(2.7), element(BOX6_64864, double(i32((num(({ const Value t149825 = T6_64860; ({ const Value t149826[] = {Value(7.0), Value(({ double t149827 = (e_64866 * 7.0); (t149827 + q2_64869); }))}; invoke(t149825, NM(61), SITE(90699), t149826, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T6_64860, NM(302), SITE(90700)), Value(1.0), 1))}; invoke(t149823, NM(476), SITE(90701), t149824, uint32_t(6)); }); });
} }
}
} }
double n3_64865 = 4.0;
{ double e_64870 = 0.0;
for (; (e_64870 < n3_64865); (e_64870 = (e_64870 + 1.0))) {
{
double a2_64871 = ({ double t149831 = ((-170.0) + (e_64870 * 104.0)); (t149831 + (26.0 * num(({ const Value t149829 = T6_64860; ({ const Value t149830[] = {Value(8.0), Value(e_64870)}; invoke(t149829, NM(61), SITE(90702), t149830, uint32_t(2)); }); })))); }); bool up6_64872 = less(({ const Value t149832 = T6_64860; ({ const Value t149833[] = {Value(9.0), Value(e_64870)}; invoke(t149832, NM(61), SITE(90703), t149833, uint32_t(2)); }); }), Value(0.4), 0); Value q2_64873 = ({ Value t149836 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t149836, double(i32((num(({ const Value t149834 = T6_64860; ({ const Value t149835[] = {Value(10.0)}; invoke(t149834, NM(61), SITE(90704), t149835, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_64874 = Jmax(1.2, (1.7 * num(get(T6_64860, NM(302), SITE(90705)))));
(void)({ const Value t149837 = P15_64863; ({ const Value t149838[] = {listed({listed({listed({Value((a2_64871 - 10.0)), Value(0.0)}), listed({Value((a2_64871 - 8.0)), Value(48.0)}), listed({Value((a2_64871 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_64871 + 14.0)), Value(0.0)}), listed({Value((a2_64871 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_64871 - 11.0)), Value(18.0)}), listed({Value((a2_64871 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_64871 - 8.0)), Value(74.0)}), listed({Value((a2_64871 + 12.0)), Value(48.0)})})}), q2_64873, Value(w_64874)}; invoke(t149837, NM(210), SITE(90706), t149838, uint32_t(3)); }); });
(void)({ const Value t149839 = P15_64863; ({ const Value t149840[] = {Value((a2_64871 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_64873}; invoke(t149839, NM(476), SITE(90707), t149840, uint32_t(5)); }); });
if (up6_64872) {
(void)({ const Value t149841 = P15_64863; ({ const Value t149842[] = {Value((a2_64871 - 30.0)), Value(48.0), Value((a2_64871 - 52.0)), Value(108.0), Value(3.0), q2_64873}; invoke(t149841, NM(563), SITE(90708), t149842, uint32_t(6)); }); });
} else {
(void)({ const Value t149843 = P15_64863; ({ const Value t149844[] = {Value((a2_64871 - 32.0)), Value(47.6), Value((a2_64871 - 92.0)), Value(47.6), Value(3.0), q2_64873}; invoke(t149843, NM(563), SITE(90709), t149844, uint32_t(6)); }); });
}
(void)({ const Value t149845 = P15_64863; ({ const Value t149846[] = {listed({listed({listed({Value((a2_64871 - 8.0)), Value(74.0)}), (up6_64872 ? listed({Value((a2_64871 - 50.0)), Value(102.0)}) : listed({Value((a2_64871 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_64871 - 8.0)), Value(74.0)}), listed({Value((a2_64871 + 30.0)), Value(49.0)})})}), get(P15_64863, NM(190), SITE(90710)), Value(0.7)}; invoke(t149845, NM(210), SITE(90711), t149846, uint32_t(3)); }); });
Value g_64875 = ({ const Value t149847[] = {K2_64858, Value(26.0), Value(1.7), Value((num(({ const Value t149848 = T6_64860; ({ const Value t149849[] = {Value(11.0), Value(e_64870)}; invoke(t149848, NM(61), SITE(90712), t149849, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t149847, uint32_t(4)); });
if (!up6_64872) {
{
(void)({ const Value t149850 = P15_64863; ({ const Value t149851[] = {Value((num(add(Value((a2_64871 - 46.0)), get(g_64875, NM(7), SITE(90713)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t149850, NM(476), SITE(90714), t149851, uint32_t(5)); }); });
double d_64876 = (14.0 + (12.0 * std::sin(({ double t149852 = (num(get(K2_64858, NM(502), SITE(90715))) * 0.1); (t149852 + (e_64870 * 2.0)); }))));
(void)({ const Value t149853 = P15_64863; ({ const Value t149854[] = {listed({listed({listed({add(Value((a2_64871 - 46.0)), get(g_64875, NM(7), SITE(90716))), Value(44.0)}), listed({add(Value((a2_64871 - 46.0)), get(g_64875, NM(7), SITE(90717))), Value((44.0 - d_64876))})})}), get(P15_64863, NM(190), SITE(90718)), Value(0.7)}; invoke(t149853, NM(210), SITE(90719), t149854, uint32_t(3)); }); });
(void)({ const Value t149855 = P15_64863; ({ const Value t149856[] = {add(Value((a2_64871 - 52.0)), get(g_64875, NM(7), SITE(90720))), Value((41.3 - d_64876)), Value(12.4), Value(2.7), element(BOX6_64864, Jmod(num(({ double t149857 = (e_64870 * 3.0); add(Value(t149857), get(i_64859, NM(492), SITE(90721))); })), 7.0))}; invoke(t149855, NM(476), SITE(90722), t149856, uint32_t(5)); }); });
}
}
(void)({ const Value t149858 = P15_64863; ({ const Value t149859[] = {Value(a2_64871), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149858, NM(133), SITE(90723), t149859, uint32_t(4)); }); });
{ double l_64877 = 0.0;
for (; (l_64877 < 4.0); (l_64877 = (l_64877 + 1.0))) {
(void)({ const Value t149861 = P15_64863; ({ const Value t149862[] = {Value(((a2_64871 - 24.0) + (l_64877 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t149861, NM(133), SITE(90724), t149862, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t149863 = P15_64863; ({ const Value t149864[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t149863, NM(572), SITE(90725), t149864, uint32_t(5)); }); });
(void)({ const Value t149865 = P15_64863; ({ const Value t149866[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t149865, NM(572), SITE(90726), t149866, uint32_t(5)); }); });
(void)({ const Value t149867[] = {K2_64858, P15_64863, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror3_1168, undefined, t149867, uint32_t(6)); });
return undefined;
}
// kirk 45719
Value w10031(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65373 = c[0]; Value k_65374 = c[1]; Value wall6_65375 = c[2]; Value roof6_65376 = c[3]; 
double h4_65377 = (13.0 + (Jmod(num(k_65374), 5.0) * 1.4)); double w_65378 = 5.6; double t_65379 = Jmod(num(k_65374), 4.0);
(void)({ const Value t151455 = P15_65373; ({ const Value t151456[] = {Value((w_65378 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall6_65375, roof6_65376, Value(1.6)}; invoke(t151455, NM(282), SITE(91682), t151456, uint32_t(8)); }); });
(void)({ const Value t151457 = P15_65373; ({ const Value t151458[] = {Value((w_65378 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_65374, made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t151457, NM(569), SITE(91683), t151458, uint32_t(10)); }); });
(void)({ const Value t151459 = P15_65373; ({ const Value t151460[] = {Value(0.0), Value((-1.0)), Value(w_65378), Value((h4_65377 + 1.0)), wall6_65375}; invoke(t151459, NM(476), SITE(91684), t151460, uint32_t(5)); }); });
(void)({ const Value t151461 = P15_65373; ({ const Value t151462[] = {Value(1.9), Value((h4_65377 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_65374, Value(1.0)), made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t151461, NM(569), SITE(91685), t151462, uint32_t(10)); }); });
(void)({ const Value t151463 = P15_65373; ({ const Value t151464[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t151463, NM(476), SITE(91686), t151464, uint32_t(6)); }); });
if ((t_65379 == 0.0)) {
(void)({ const Value t151465 = P15_65373; ({ const Value t151466[] = {listed({listed({Value((-0.4)), Value((h4_65377 - 0.2))}), listed({Value((w_65378 / 2.0)), Value((h4_65377 + 14.0))}), listed({Value((w_65378 + 0.4)), Value((h4_65377 - 0.2))})}), ({ const Value t151467 = P15_65373; ({ const Value t151468[] = {G.SLATE_1160}; invoke(t151467, NM(565), SITE(91687), t151468, uint32_t(1)); }); })}; invoke(t151465, NM(562), SITE(91688), t151466, uint32_t(2)); }); });
} else {
if ((t_65379 == 1.0)) {
(void)({ const Value t151469 = P15_65373; ({ const Value t151470[] = {listed({listed({Value((-0.4)), Value((h4_65377 - 0.2))}), listed({Value(0.5), Value((h4_65377 + 2.0))}), listed({Value((-0.1)), Value((h4_65377 + 4.0))}), listed({Value(1.6), Value((h4_65377 + 6.4))}), listed({Value((w_65378 / 2.0)), Value((h4_65377 + 10.0))}), listed({Value((w_65378 - 1.6)), Value((h4_65377 + 6.4))}), listed({Value((w_65378 + 0.1)), Value((h4_65377 + 4.0))}), listed({Value((w_65378 - 0.5)), Value((h4_65377 + 2.0))}), listed({Value((w_65378 + 0.4)), Value((h4_65377 - 0.2))})}), ({ const Value t151471 = P15_65373; ({ const Value t151472[] = {G.COPPER2_1376}; invoke(t151471, NM(565), SITE(91689), t151472, uint32_t(1)); }); })}; invoke(t151469, NM(562), SITE(91690), t151470, uint32_t(2)); }); });
} else {
if ((t_65379 == 2.0)) {
{
(void)({ const Value t151473 = P15_65373; ({ const Value t151474[] = {listed({listed({Value(0.0), Value((h4_65377 - 0.1))}), listed({Value((w_65378 / 2.0)), Value((h4_65377 + 5.0))}), listed({Value(w_65378), Value((h4_65377 - 0.1))})}), wall6_65375}; invoke(t151473, NM(562), SITE(91691), t151474, uint32_t(2)); }); });
(void)({ const Value t151475 = P15_65373; ({ const Value t151476[] = {listed({listed({Value((-0.5)), Value((h4_65377 - 0.6))}), listed({Value((w_65378 / 2.0)), Value((h4_65377 + 5.6))}), listed({Value((w_65378 + 0.5)), Value((h4_65377 - 0.6))}), listed({Value((w_65378 + 0.5)), Value(h4_65377)}), listed({Value((w_65378 / 2.0)), Value((h4_65377 + 6.4))}), listed({Value((-0.5)), Value(h4_65377)})}), ({ const Value t151477 = P15_65373; ({ const Value t151478[] = {roof6_65376}; invoke(t151477, NM(565), SITE(91692), t151478, uint32_t(1)); }); })}; invoke(t151475, NM(562), SITE(91693), t151476, uint32_t(2)); }); });
}
} else {
(void)({ const Value t151479 = P15_65373; ({ const Value t151480[] = {listed({listed({Value((-0.5)), Value((h4_65377 - 0.2))}), listed({Value(1.2), Value((h4_65377 + 4.0))}), listed({Value((w_65378 / 2.0)), Value((h4_65377 + 12.0))}), listed({Value((w_65378 - 1.2)), Value((h4_65377 + 4.0))}), listed({Value((w_65378 + 0.5)), Value((h4_65377 - 0.2))})}), ({ const Value t151481 = P15_65373; ({ const Value t151482[] = {roof6_65376}; invoke(t151481, NM(565), SITE(91694), t151482, uint32_t(1)); }); })}; invoke(t151479, NM(562), SITE(91695), t151480, uint32_t(2)); }); });
}
}
}
Value top3_65380 = add(Value(h4_65377), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_65379));
(void)({ const Value t151483 = P15_65373; ({ const Value t151484[] = {listed({listed({listed({Value((w_65378 / 2.0)), top3_65380}), listed({Value((w_65378 / 2.0)), add(top3_65380, Value(1.8))})}), listed({listed({Value(((w_65378 / 2.0) - 0.5)), add(top3_65380, Value(1.2))}), listed({Value(((w_65378 / 2.0) + 0.5)), add(top3_65380, Value(1.2))})})}), get(P15_65373, NM(190), SITE(91696)), Value(0.9)}; invoke(t151483, NM(210), SITE(91697), t151484, uint32_t(3)); }); });
if (less(get(P15_65373, NM(302), SITE(91698)), Value(0.9), 1)) {
{
(void)({ const Value t151485 = P15_65373; ({ const Value t151486[] = {Value((w_65378 / 2.0)), Value((h4_65377 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t151485, NM(349), SITE(91699), t151486, uint32_t(4)); }); });
}
}
(void)({ const Value t151487 = P15_65373; ({ const Value t151488[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_65377)}), listed({Value(w_65378), Value(h4_65377)}), listed({Value(w_65378), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t151487, NM(567), SITE(91700), t151488, uint32_t(3)); }); });
return undefined;
}
// function 45746
Value w10033(const Call& c) { (void)c;     Value p_65395 = c[0]; Value q2_65396 = c[1]; 
return Value(({ Value t151523 = element(q2_65396, 1.0); (num(t151523) - num(element(p_65395, 1.0))); }));
}
// function 46266
Value w10099(const Call& c) { (void)c;     Value R6_65800 = c[0]; 
return Value((truthy(get(R6_65800, NM(648), SITE(92303))) ? 1.0 : 0.0));
}
// function 46285
Value w10102(const Call& c) { (void)c;   const Value k_65816 = c.fn->held_()[0];  Value R6_65820 = c[0]; 
return Value((truthy(element(R6_65820, k_65816)) ? 1.0 : 0.0));
}
// seated 49849
Value w10317(const Call& c) { Globals& G = *now_; (void)c;     Value k_66711 = c[0]; Value t154463 = c[1]; if (t154463.undef()) t154463 = Value(0.0); Value turn8_66712 = t154463; 
Value q2_66713 = ({ const Value t154464[] = {k_66711, turn8_66712}; call(G.posed_1573, undefined, t154464, uint32_t(2)); });
(void)({ const Value t154466 = q2_66713; Value t154465 = get(t154466, NM(207), SITE(93474)); if (!truthy(t154465)) { t154465 = ({ const Value t154467[] = {get(q2_66713, NM(800), SITE(93476)), made(SHAPE(1610), {get(element(G.RIDER_1570, k_66711), NM(294), SITE(93477)), Value(1.0)})}; call(G.lines_646, undefined, t154467, uint32_t(2)); }); set(t154466, NM(207), t154465, SITE(93475)); } t154465; });
return q2_66713;
}
// caravan 49985
Value w10336(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66754 = c[0]; 
return listed({({ Value t154552 = G.CARS_1592; element(t154552, (truthy(({ const Value t154550 = r4_66754; ({ const Value t154551[] = {TX(186)}; invoke(t154550, NM(201), SITE(93520), t154551, uint32_t(1)); }); })) ? TX(186) : TX(187))); }), ({ Value t154555 = G.TOW_1593; element(t154555, (truthy(({ const Value t154553 = r4_66754; ({ const Value t154554[] = {TX(189)}; invoke(t154553, NM(202), SITE(93521), t154554, uint32_t(1)); }); })) ? TX(188) : TX(185))); })});
}
// function 50827
Value w10381(const Call& c) { (void)c;     Value q2_66912 = c[0]; 
(void)({ const double t154986 = 0.9; set(q2_66912, NM(66), Value(t154986), SITE(93919)); t154986; });
return undefined;
}
// waits 53261
Value w10586(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68020 = c[0]; Value t_68021 = c[1]; 
return ({ const bool t157789 = (less(t_68021, ({ const Value t157784 = self; ({ const Value t157785[] = {o_68020}; invoke(t157784, NM(1768), SITE(96756), t157785, uint32_t(1)); }); }), 1) && less(t_68021, Value(13.0), 0)); !t157789 ? Value(t157789) : ({ const Value t157787 = o_68020; Value t157786 = get(t157787, NM(3047), SITE(96757)); if (t157786.none()) { t157786 = Value(less(({ const Value t157788 = get(self, NM(790), SITE(96759)); invoke(t157788, NM(1387), SITE(96760), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t157787, NM(3047), t157786, SITE(96758)); } t157786; }); });
}
// over 54482
Value w10682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_68550 = c[0]; 
return (truthy(({ const Value t159559 = get(self, NM(732), SITE(98637)); !truthy(t159559) ? t159559 : Value(less(out10_68550, Value(0.0), 1)); })) ? Value((num(({ const Value t159558[] = {get(self, NM(732), SITE(98636)), out10_68550}; call(G.oursAt_297, undefined, t159558, uint32_t(2)); })) / 3.7)) : out10_68550);
}
// function 56230
Value w10803(const Call& c) { (void)c;   const Value a2_69218 = c.fn->held_()[0]; const double m3_69220 = num(c.fn->held_()[1]); const Value b_69219 = c.fn->held_()[2];  Value i_69221 = c[0]; 
return Value((less(a2_69218, add(get(i_69221, NM(103), SITE(101103)), Value(m3_69220)), 0) && less(b_69219, Value((num(get(i_69221, NM(103), SITE(101104))) - m3_69220)), 1)));
}
// function 56504
Value w10851(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_69534 = c[0]; Value u_69535 = c[1]; 
return (less(u_69535, Value(0.6), 0) ? Value(0.0) : ({ const Value t162202 = ({ const Value t162200 = self; ({ const Value t162201[] = {X_69534, Value((-1.0)), Value(0.0)}; invoke(t162200, NM(776), SITE(101215), t162201, uint32_t(3)); }); }); !t162202.none() ? t162202 : Value(0.0); }));
}
// over 56793
Value w10988(const Call& c) { Globals& G = *now_; (void)c;     Value t_69750 = c[0]; 
return made(SHAPE(1696), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t162570[] = {Value((num(t_69750) * 6.0))}; call(G.sin3_1842, undefined, t162570, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// back 56808
Value w10997(const Call& c) { (void)c;     Value t_69761 = c[0]; 
return made(SHAPE(1739), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// function 61103
Value w11102(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_70220 = c[0]; 
return ({ const Value t163407 = element(q2_70220, 2.0); !truthy(t163407) ? t163407 : ({ const Value t163405 = self; ({ const Value t163406[] = {element(q2_70220, 0.0)}; invoke(t163405, NM(1510), SITE(101783), t163406, uint32_t(1)); }); }); });
}
// near 61187
Value w11118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_70287 = c[0]; Value side8_70288 = c[1]; Value t163561 = c[2]; if (t163561.undef()) t163561 = Value(1.9); Value w_70289 = t163561; 
double p_70290 = (num(({ const Value t163562[] = {q2_70287, side8_70288}; call(G.postOff_1993, undefined, t163562, uint32_t(2)); })) - 0.1);
return ((p_70290 > (0.78 * num(w_70289))) ? Value(p_70290) : add(Value((p_70290 + 0.2)), w_70289));
}
// old 62454
Value w11240(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70780 = c[0]; Value i_70781 = c[1]; Value B14_70782 = c[2]; Value T6_70783 = c[3]; 
Value P15_70784 = get(T6_70783, NM(876), SITE(102872)); Value plaster_70785 = listed({Value(216.0), Value(203.0), Value(176.0)}); Value dark5_70786 = listed({Value(96.0), Value(76.0), Value(62.0)}); Value tile2_70787 = ({ const Value t165067[] = {K2_70780, T6_70783, listed({Value(88.0), Value(98.0), Value(108.0)})}; call(G.top2_2081, undefined, t165067, uint32_t(3)); });
(void)({ const Value t165068 = B14_70782; ({ const Value t165069[] = {Value(5.2), Value(0.0), Value(5.8), Value(3.3), ({ const Value t165070[] = {listed({Value(176.0), Value(168.0), Value(152.0)})}; call(P15_70784, undefined, t165070, uint32_t(1)); })}; invoke(t165068, NM(120), SITE(102873), t165069, uint32_t(5)); }); });
(void)({ const Value t165071 = B14_70782; ({ const Value t165072[] = {listed({listed({Value(4.9), Value(3.2)}), listed({Value(5.4), Value(4.2)}), listed({Value(10.8), Value(4.2)}), listed({Value(11.5), Value(3.2)})}), tile2_70787}; invoke(t165071, NM(581), SITE(102874), t165072, uint32_t(2)); }); });
(void)({ const Value t165073 = B14_70782; ({ const Value t165074[] = {Value(5.8), Value(0.0), Value(4.6), Value(2.7), ({ const Value t165075[] = {listed({Value(84.0), Value(88.0), Value(90.0)})}; call(P15_70784, undefined, t165075, uint32_t(1)); })}; invoke(t165073, NM(120), SITE(102875), t165074, uint32_t(5)); }); });
(void)({ const Value t165076 = B14_70782; ({ const Value t165077[] = {Value(6.1), Value(1.2), Value(0.5), Value(1.3), ({ const Value t165078[] = {listed({Value(172.0), Value(60.0), Value(50.0)})}; call(P15_70784, undefined, t165078, uint32_t(1)); }), Value(false)}; invoke(t165076, NM(120), SITE(102876), t165077, uint32_t(6)); }); });
{ double e_70788 = 0.0;
for (; (e_70788 < 3.0); (e_70788 = (e_70788 + 1.0))) {
(void)({ const Value t165080 = B14_70782; ({ const Value t165081[] = {Value(9.2), Value((0.1 + (e_70788 * 0.3))), Value(0.9), Value(0.28), ({ const Value t165082[] = {listed({Value(42.0), Value(44.0), Value(46.0)})}; call(P15_70784, undefined, t165082, uint32_t(1)); })}; invoke(t165080, NM(120), SITE(102877), t165081, uint32_t(5)); }); });
} }
(void)({ const Value t165083 = B14_70782; ({ const Value t165084[] = {Value((-5.2)), Value(0.0), Value(10.4), Value(6.1), ({ const Value t165085[] = {plaster_70785}; call(P15_70784, undefined, t165085, uint32_t(1)); })}; invoke(t165083, NM(120), SITE(102878), t165084, uint32_t(5)); }); });
(void)({ const Value t165086 = B14_70782; ({ const Value t165087[] = {listed({listed({Value((-6.2)), Value(5.9)}), listed({Value((-4.4)), Value(8.3)}), listed({Value(4.4), Value(8.3)}), listed({Value(6.2), Value(5.9)})}), tile2_70787}; invoke(t165086, NM(581), SITE(102879), t165087, uint32_t(2)); }); });
if (less(get(B14_70782, NM(302), SITE(102880)), Value(5.0), 1)) {
(void)({ const Value t165088 = B14_70782; ({ const Value t165089[] = {({ Arr* t165090 = array(4); t165090->push(listed({listed({Value((-5.8)), Value(6.5)}), listed({Value(5.8), Value(6.5)})})); t165090->push(listed({listed({Value((-5.3)), Value(7.1)}), listed({Value(5.3), Value(7.1)})})); t165090->push(listed({listed({Value((-4.8)), Value(7.7)}), listed({Value(4.8), Value(7.7)})})); spread(t165090, ({ const Value t165091[] = {Value(6.0), Value(8.2), Value((-4.2)), Value(4.2), Value(0.6)}; call(G.cols_2080, undefined, t165091, uint32_t(5)); })); Value{t165090}; }), Value(0.6), Value(0.35)}; invoke(t165088, NM(210), SITE(102881), t165089, uint32_t(3)); }); });
}
if (!truthy(get(T6_70783, NM(682), SITE(102882)))) {
(void)({ const Value t165092 = B14_70782; ({ const Value t165093[] = {Value((-4.7)), Value(8.2), Value(9.4), Value(0.3), tile2_70787}; invoke(t165092, NM(120), SITE(102883), t165093, uint32_t(5)); }); });
}
(void)({ const Value t165094 = T6_70783; ({ const Value t165095[] = {B14_70782}; invoke(t165094, NM(673), SITE(102884), t165095, uint32_t(1)); }); });
(void)({ const Value t165096 = B14_70782; ({ const Value t165097[] = {Value((-5.2)), Value(2.7), Value(10.4), Value(0.72), ({ const Value t165098[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_70784, undefined, t165098, uint32_t(1)); })}; invoke(t165096, NM(120), SITE(102885), t165097, uint32_t(5)); }); });
(void)({ const Value t165099[] = {K2_70780, B14_70782, T6_70783, ({ const Value t165100[] = {i_70781}; call(G.larkOf_1315, undefined, t165100, uint32_t(1)); }), Value(0.0), Value(2.84), Value(0.5), listed({Value(58.0), Value(84.0), Value(110.0)})}; call(G.say2_2078, undefined, t165099, uint32_t(8)); });
{ double e_70789 = 0.0;
for (; (e_70789 < 3.0); (e_70789 = (e_70789 + 1.0))) {
{
double x_70790 = ((-4.6) + (e_70789 * 3.2));
(void)({ const Value t165102 = B14_70782; ({ const Value t165103[] = {Value(x_70790), Value(4.05), Value(2.7), Value(1.6), ({ const Value t165104[] = {K2_70780, T6_70783, ({ const Value t165105[] = {get(i_70781, NM(492), SITE(102886)), Value(e_70789)}; call(G.hash_268, undefined, t165105, uint32_t(2)); }), listed({Value(214.0), Value(204.0), Value(178.0)})}; call(G.lit4_2077, undefined, t165104, uint32_t(4)); })}; invoke(t165102, NM(120), SITE(102887), t165103, uint32_t(5)); }); });
(void)({ const Value t165106 = B14_70782; ({ const Value t165107[] = {({ Arr* t165108 = array(2); t165108->push(listed({listed({Value((x_70790 + 1.35)), Value(4.05)}), listed({Value((x_70790 + 1.35)), Value(5.65)})})); spread(t165108, (less(get(B14_70782, NM(302), SITE(102888)), Value(6.0), 1) ? listed({listed({listed({Value(x_70790), Value(4.6)}), listed({Value((x_70790 + 2.7)), Value(4.6)})}), listed({listed({Value(x_70790), Value(5.1)}), listed({Value((x_70790 + 2.7)), Value(5.1)})})}) : Value(array()))); Value{t165108}; }), Value(0.9), Value(0.8), dark5_70786}; invoke(t165106, NM(210), SITE(102889), t165107, uint32_t(4)); }); });
}
} }
(void)({ const Value t165109 = B14_70782; ({ const Value t165110[] = {Value((-5.4)), Value(3.45), Value(10.8), Value(0.16), ({ const Value t165111[] = {dark5_70786}; call(P15_70784, undefined, t165111, uint32_t(1)); })}; invoke(t165109, NM(120), SITE(102890), t165110, uint32_t(5)); }); });
(void)({ const Value t165112 = B14_70782; ({ const Value t165113[] = {({ Arr* t165114 = array(2); spread(t165114, ({ const Value t165115[] = {Value(3.6), Value(4.4), Value((-5.2)), Value(5.2), Value(0.32)}; call(G.cols_2080, undefined, t165115, uint32_t(5)); })); t165114->push(listed({listed({Value((-5.4)), Value(4.4)}), listed({Value(5.4), Value(4.4)})})); Value{t165114}; }), Value(Jmax(0.8, (0.05 * num(get(B14_70782, NM(302), SITE(102891)))))), Value(1.0), dark5_70786}; invoke(t165112, NM(210), SITE(102892), t165113, uint32_t(4)); }); });
if ((less(get(get(K2_70780, NM(207), SITE(102893)), NM(576), SITE(102894)), Value(0.3), 1) && !truthy(get(K2_70780, NM(754), SITE(102895))))) {
for (Walk t165116(listed({listed({Value((-4.2)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value((-2.5)), listed({Value(196.0), Value(116.0), Value(118.0)})}), listed({Value(1.4), listed({Value(140.0), Value(168.0), Value(190.0)})})})); t165116.next();) { const Value t165117 = listOf(t165116.now()); Value x_70791 = element(t165117, 0.0); Value q2_70792 = element(t165117, 1.0);
{
(void)({ const Value t165118 = B14_70782; ({ const Value t165119[] = {x_70791, Value(3.72), Value(1.35), Value(0.82), ({ const Value t165120[] = {q2_70792}; call(P15_70784, undefined, t165120, uint32_t(1)); })}; invoke(t165118, NM(120), SITE(102896), t165119, uint32_t(5)); }); });
(void)({ const Value t165121 = B14_70782; ({ const Value t165122[] = {listed({listed({listed({add(x_70791, Value(0.45)), Value(3.72)}), listed({add(x_70791, Value(0.45)), Value(4.54)})}), listed({listed({add(x_70791, Value(0.9)), Value(3.72)}), listed({add(x_70791, Value(0.9)), Value(4.54)})})}), Value(0.5), Value(0.3)}; invoke(t165121, NM(210), SITE(102897), t165122, uint32_t(3)); }); });
}
}
}
{ double e_70793 = 0.0;
for (; (e_70793 < 4.0); (e_70793 = (e_70793 + 1.0))) {
{
double x_70794 = ((-7.6) + (e_70793 * 0.58));
(void)({ const Value t165124 = B14_70782; ({ const Value t165125[] = {Value(x_70794), Value(0.0), Value(0.42), Value(0.34), ({ const Value t165126[] = {listed({Value(150.0), Value(92.0), Value(66.0)})}; call(P15_70784, undefined, t165126, uint32_t(1)); })}; invoke(t165124, NM(120), SITE(102898), t165125, uint32_t(5)); }); });
{ double g_70795 = 0.0;
for (; (g_70795 < 3.0); (g_70795 = (g_70795 + 1.0))) {
(void)({ const Value t165128 = B14_70782; ({ const Value t165129[] = {Value(((x_70794 + 0.08) + (g_70795 * 0.13))), Value((0.5 + (0.1 * double(i32(g_70795) & i32(1.0))))), Value(0.13), ({ const Value t165130[] = {(truthy(double(i32(e_70793) & i32(1.0))) ? listed({Value(226.0), Value(188.0), Value(72.0)}) : (truthy(double(i32(g_70795) & i32(1.0))) ? listed({Value(104.0), Value(132.0), Value(78.0)}) : listed({Value(214.0), Value(140.0), Value(160.0)})))}; call(P15_70784, undefined, t165130, uint32_t(1)); })}; invoke(t165128, NM(349), SITE(102899), t165129, uint32_t(4)); }); });
} }
}
} }
if (!truthy(get(T6_70783, NM(682), SITE(102900)))) {
{
(void)({ const Value t165131 = B14_70782; ({ const Value t165132[] = {Value((-10.4)), Value(0.0), Value(1.5), Value(0.1), ({ const Value t165133[] = {dark5_70786}; call(P15_70784, undefined, t165133, uint32_t(1)); }), Value(false)}; invoke(t165131, NM(120), SITE(102901), t165132, uint32_t(6)); }); });
(void)({ const Value t165134 = B14_70782; ({ const Value t165135[] = {Value((-10.6)), Value(0.4), Value(1.9), Value(0.1), ({ const Value t165136[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; call(P15_70784, undefined, t165136, uint32_t(1)); })}; invoke(t165134, NM(120), SITE(102902), t165135, uint32_t(5)); }); });
(void)({ const Value t165137 = B14_70782; ({ const Value t165138[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(0.4)})}), listed({listed({Value((-8.9)), Value(0.0)}), listed({Value((-8.9)), Value(0.4)})})}), Value(1.4), Value(1.0), dark5_70786}; invoke(t165137, NM(210), SITE(102903), t165138, uint32_t(4)); }); });
(void)({ const Value t165139 = B14_70782; ({ const Value t165140[] = {Value(12.3), Value(0.24), Value(0.24), ({ const Value t165141[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70784, undefined, t165141, uint32_t(1)); })}; invoke(t165139, NM(349), SITE(102904), t165140, uint32_t(4)); }); });
(void)({ const Value t165142 = B14_70782; ({ const Value t165143[] = {Value(13.1), Value(0.15), Value(0.15), ({ const Value t165144[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70784, undefined, t165144, uint32_t(1)); })}; invoke(t165142, NM(349), SITE(102905), t165143, uint32_t(4)); }); });
(void)({ const Value t165145 = B14_70782; ({ const Value t165146[] = {listed({listed({listed({Value(12.3), Value(0.24)}), listed({Value(12.3), Value(0.72)}), listed({Value(12.1), Value(0.78)})}), listed({listed({Value(12.3), Value(0.5)}), listed({Value(13.0), Value(0.34)}), listed({Value(13.1), Value(0.15)})})}), Value(1.8), Value(1.0), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t165145, NM(210), SITE(102906), t165146, uint32_t(4)); }); });
}
}
return undefined;
}
// function 63146
Value w11298(const Call& c) { (void)c;     Value q2_71011 = c[0]; 
return Value(equal(Value(kindOf(element(q2_71011, 0.0))), TX(523)));
}
// put 63353
Value w11309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71089 = c[0]; Value U2_71090 = c[1]; Value go4_71091 = c[2]; Value v_71092 = c[3]; Value i_71093 = c[4]; Value things21_71094 = c[5]; Value dt_71095 = c[6]; 
double m3_71096 = (less(get(g_71089, NM(1073), SITE(103855)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_71097 = made(SHAPE(1765), {get(g_71089, NM(103), SITE(103856)), get(g_71089, NM(442), SITE(103857)), get(g_71089, NM(847), SITE(103858)), ({ 0.0; undefined; }), get(g_71089, NM(85), SITE(103859)), ({ const Value t166198[] = {g_71089}; call(G.width_2027, undefined, t166198, uint32_t(1)); })});
(void)({ Value t166202 = get(g_71089, NM(85), SITE(103860)); Value t166203 = ({ 0.0; undefined; }); f1180(o_71097, U2_71090, go4_71091, v_71092, t166202, t166203, ({ Value t166200; t166200 = ({ const Value t166201 = get(g_71089, NM(639), SITE(103861)); if (t166201.none()) goto L166199; get(t166201, NM(2058), SITE(103862)); }); L166199: t166200; })); });
Value b_71098 = ({ const Value t166204[] = {o_71097, get(i_71093, NM(103), SITE(103863))}; call(G.bodyOf2_2041, undefined, t166204, uint32_t(2)); });
for (Walk t166205(things21_71094); t166205.next();) { Value t_71099 = t166205.now();
for (Walk t166206((truthy(get(t_71099, NM(211), SITE(103864))) ? listed({Value(m3_71096), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t166206.next();) { Value e_71100 = t166206.now();
if ((f1179(b_71098, get(t_71099, NM(476), SITE(103865)), e_71100, undefined) && !({ Value t166207 = get(g_71089, NM(476), SITE(103866)); f1179(t166207, get(t_71099, NM(476), SITE(103867)), e_71100, undefined); }))) {
{
if (truthy(get(t_71099, NM(60), SITE(103868)))) {
(void)({ Value t166209; t166209 = ({ const Value t166210 = self; const Value t166211 = get(t166210, NM(2466), SITE(103869)); if (t166211.none()) goto L166208; ({ const Value t166212[] = {get(t_71099, NM(60), SITE(103870)), Value((30.0 - num(({ const Value t166213[] = {Value(({ Value t166214 = get(g_71089, NM(103), SITE(103871)); (num(t166214) - num(get(i_71093, NM(103), SITE(103872)))); })), get(g_71089, NM(442), SITE(103873))}; call(G.lat_2020, undefined, t166213, uint32_t(2)); })))), dt_71095, Value(true)}; call(t166211, t166210, t166212, uint32_t(4)); }); }); L166208: t166209; });
}
return Value(false);
}
}
}
}
(void)({ const Value t166215 = get(o_71097, NM(103), SITE(103874)); set(g_71089, NM(103), t166215, SITE(103875)); t166215; });
(void)({ const Value t166216 = get(o_71097, NM(125), SITE(103876)); set(g_71089, NM(442), t166216, SITE(103877)); t166216; });
(void)({ const Value t166217 = get(o_71097, NM(847), SITE(103878)); set(g_71089, NM(847), t166217, SITE(103879)); t166217; });
(void)({ const Value t166218 = g_71089; const Value t166220 = get(t166218, NM(374), SITE(103880)); const Value t166221 = add(t166220, go4_71091); set(t166218, NM(374), t166221, SITE(103881)); t166221; });
(void)({ const Value t166222 = b_71098; set(g_71089, NM(476), t166222, SITE(103882)); t166222; });
return Value(true);
}
// busker 63887
Value w11343(const Call& c) { (void)c;     Value o_71214 = c[0]; 
return Value(function(w11344, "", 1, {o_71214}, 0));
}
// function 68431
static Sleeper g11430(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71457 = c[0]; 
Value a2_71458 = ({ const Value t168080 = S44_71457; ({ const Value t168081[] = {TX(1131), TX(78)}; invoke(t168080, NM(1133), SITE(105257), t168081, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168082 = a2_71458; ({ const Value t168083[] = {get(S44_71457, NM(7), SITE(105258)), get(S44_71457, NM(493), SITE(105259))}; invoke(t168082, NM(1131), SITE(105260), t168083, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168084 = a2_71458; ({ const Value t168085[] = {TX(1376), ({ const Value t168086 = S44_71457; ({ const Value t168087[] = {Value(4.0), Value(7.0)}; invoke(t168086, NM(126), SITE(105261), t168087, uint32_t(2)); }); }), made(SHAPE(182), {TX(1496)})}; invoke(t168084, NM(1135), SITE(105262), t168085, uint32_t(3)); }); })});
if (truthy(({ const Value t168088 = S44_71457; ({ const Value t168089[] = {Value(0.12)}; invoke(t168088, NM(124), SITE(105263), t168089, uint32_t(1)); }); }))) {
{
(void)({ const Value t168090 = S44_71457; ({ const Value t168091[] = {TX(1236), Value((-18.0)), a2_71458}; invoke(t168090, NM(1117), SITE(105264), t168091, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168092 = a2_71458; ({ const Value t168093[] = {TX(1236), Value(4.0)}; invoke(t168092, NM(1135), SITE(105265), t168093, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168094 = a2_71458; ({ const Value t168095[] = {TX(1427), Value(5.0)}; invoke(t168094, NM(1135), SITE(105266), t168095, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168096 = a2_71458; ({ const Value t168097[] = {TX(1183), Value(5.0), made(SHAPE(182), {TX(498)})}; invoke(t168096, NM(1135), SITE(105267), t168097, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t168098 = a2_71458; ({ const Value t168099[] = {TX(1237), Value(2.6)}; invoke(t168098, NM(1135), SITE(105268), t168099, uint32_t(2)); }); })});
(void)({ const Value t168100 = S44_71457; ({ const Value t168101[] = {TX(1140), get(a2_71458, NM(7), SITE(105269)), get(a2_71458, NM(493), SITE(105270)), Value(1.0)}; invoke(t168100, NM(1144), SITE(105271), t168101, uint32_t(4)); }); });
if (truthy(({ const Value t168102 = S44_71457; ({ const Value t168103[] = {Value(0.3)}; invoke(t168102, NM(124), SITE(105272), t168103, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168104 = a2_71458; ({ const Value t168105[] = {Value(9.0)}; invoke(t168104, NM(636), SITE(105273), t168105, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t168106 = a2_71458; ({ const Value t168107[] = {get(S44_71457, NM(7), SITE(105274)), get(S44_71457, NM(493), SITE(105275))}; invoke(t168106, NM(1131), SITE(105276), t168107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168108 = a2_71458; ({ const Value t168109[] = {TX(1376), Value(4.0), made(SHAPE(182), {TX(1496)})}; invoke(t168108, NM(1135), SITE(105277), t168109, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168110 = a2_71458; ({ const Value t168111[] = {TX(1382), Value(2.0)}; invoke(t168110, NM(1135), SITE(105278), t168111, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t168112 = a2_71458; invoke(t168112, NM(143), SITE(105279), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70651
Value w11642(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_72155 = c[0]; 
return ({ const Value t170800 = self; ({ const Value t170801[] = {a2_72155}; invoke(t170800, NM(844), SITE(107517), t170801, uint32_t(1)); }); });
}
// paper 74481
Value w11972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73876 = c[0]; 
Value id_73877 = ({ double t174102 = (num(get(q2_73876, NM(863), SITE(109549))) * 1000.0); add(Value(t174102), get(q2_73876, NM(1256), SITE(109550))); });
Value m3_73878 = ({ const Value t174103 = get(self, NM(1071), SITE(109551)); ({ const Value t174104[] = {id_73877}; invoke(t174103, NM(75), SITE(109552), t174104, uint32_t(1)); }); });
if (!truthy(get(q2_73876, NM(907), SITE(109553)))) {
{
Value e_73879 = ({ Value t174105 = get(q2_73876, NM(863), SITE(109554)); f1988(t174105, get(q2_73876, NM(1256), SITE(109555)), undefined, undefined); });
(void)({ const Value t174106 = get(e_73879, NM(907), SITE(109556)); set(q2_73876, NM(907), t174106, SITE(109557)); t174106; });
(void)({ const Value t174107 = get(e_73879, NM(127), SITE(109558)); set(q2_73876, NM(127), t174107, SITE(109559)); t174107; });
(void)({ const bool t174108 = true; set(q2_73876, NM(1394), Value(t174108), SITE(109560)); t174108; });
}
}
if (!truthy(m3_73878)) {
{
if (less(get(get(self, NM(1071), SITE(109561)), NM(111), SITE(109562)), Value(8.0), 1)) {
(void)({ const Value t174109 = get(self, NM(1071), SITE(109563)); invoke(t174109, NM(530), SITE(109564), nullptr, uint32_t(0)); });
}
(void)(m3_73878 = ({ Value t174111; t174111 = ({ const Value t174112 = get(q2_73876, NM(127), SITE(109565)); const Value t174113 = get(t174112, NM(871), SITE(109566)); if (t174113.none()) goto L174110; ({ const Value t174114[] = {get(q2_73876, NM(863), SITE(109567)), get(q2_73876, NM(1256), SITE(109568))}; call(t174113, t174112, t174114, uint32_t(2)); }); }); L174110: t174111; }));
if (!truthy(({ Value t174116; t174116 = ({ const Value t174117 = m3_73878; if (t174117.none()) goto L174115; get(t174117, NM(235), SITE(109569)); }); L174115: t174116; }))) {
return null;
}
(void)({ const Value t174118 = get(self, NM(1071), SITE(109570)); ({ const Value t174119[] = {id_73877, m3_73878}; invoke(t174118, NM(76), SITE(109571), t174119, uint32_t(2)); }); });
}
}
return m3_73878;
}
// rng 78553
Value w12288(const Call& c) { (void)c;     Box* s2_75926 = box(c[0]); 
return Value(function(w12289, "", 0, {Value(reinterpret_cast<uint64_t>(s2_75926), 0)}, 2));
}
// plan 78775
Value w12320(const Call& c) { (void)c;     Value i_76000 = c[0]; Value wide4_76001 = c[1]; Value G23_76002 = c[2]; 
return made(SHAPE(1874), {Value(array()), Value(object()), get(G23_76002, NM(186), SITE(113814)), Value((num(get(G23_76002, NM(186), SITE(113815))) - 2.3)), add(get(G23_76002, NM(186), SITE(113816)), Value(2.3)), add(get(G23_76002, NM(186), SITE(113817)), Value(2.6)), add(get(G23_76002, NM(186), SITE(113818)), Value(0.5))});
}
// key 78776
Value w12321(const Call& c) { (void)c;     Value s2_76003 = c[0]; 
return ({ const Value t179504 = listed({TX(3653), Value(Jround(num(get(s2_76003, NM(488), SITE(113819)))))}); invoke(t179504, NM(17), SITE(113820), nullptr, uint32_t(0)); });
}
// soilOf2 79135
Value w12372(const Call& c) { Globals& G = *now_; (void)c;     Value land2_76187 = c[0]; Value region2_76188 = c[1]; 
return ({ Value t179833; t179833 = ({ const Value t179834 = element(G.SOIL_2529, land2_76187); if (t179834.none()) goto L179832; element(t179834, region2_76188); }); L179832: t179833; });
}
// function 80496
Value w12423(const Call& c) { (void)c;   const Value s2_76541 = c.fn->held_()[0];  Value i_76542 = c[0]; 
return ({ const Value t180502[] = {({ const Value t180503 = s2_76541; ({ const Value t180504[] = {i_76542, add(i_76542, Value(2.0))}; invoke(t180503, NM(74), SITE(114484), t180504, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(114483)), undefined, t180502, uint32_t(2)); });
}
// rgb7 80522
Value w12429(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76561 = c[0]; Value a2_76562 = c[1]; Value b_76563 = c[2]; 
double l_76564 = Jpow(num(({ Value t180522 = add(L5_76561, Value((0.3963377774 * num(a2_76562)))); add(t180522, Value((0.2158037573 * num(b_76563)))); })), 3.0); double m3_76565 = Jpow(({ double t180523 = (num(L5_76561) - (0.1055613458 * num(a2_76562))); (t180523 - (0.0638541728 * num(b_76563))); }), 3.0); double s2_76566 = Jpow(({ double t180524 = (num(L5_76561) - (0.0894841775 * num(a2_76562))); (t180524 - (1.291485548 * num(b_76563))); }), 3.0);
return listed({({ const Value t180525[] = {Value((((4.0767416621 * l_76564) - (3.3077115913 * m3_76565)) + (0.2309699292 * s2_76566)))}; call(G.s8_2576, undefined, t180525, uint32_t(1)); }), ({ const Value t180526[] = {Value(((((-1.2684380046) * l_76564) + (2.6097574011 * m3_76565)) - (0.3413193965 * s2_76566)))}; call(G.s8_2576, undefined, t180526, uint32_t(1)); }), ({ const Value t180527[] = {Value(((((-0.0041960863) * l_76564) - (0.7034186147 * m3_76565)) + (1.707614701 * s2_76566)))}; call(G.s8_2576, undefined, t180527, uint32_t(1)); })});
}
// function 81975
Value w12531(const Call& c) { (void)c;   const Value f3_77152 = c.fn->held_()[0];  Value __77153 = c[0]; Value i_77154 = c[1]; 
return ({ const Value t181722[] = {add(i_77154, Value(1.0))}; call(f3_77152, undefined, t181722, uint32_t(1)); });
}
// function 81983
Value w12534(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77163 = c[0]; 
return ({ const Value t181730[] = {s2_77163, Value((0.29 + (0.09 * num(({ const Value t181731[] = {s2_77163, Value(9.0)}; call(G.hash_268, undefined, t181731, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_2654, undefined, t181730, uint32_t(3)); });
}
// at19 87693
Value f12604(double u_77709, Value i_77695, double z1_77702, Value K2_77694, Value s0_77701, double dir_77697) { 
double z_77710 = ({ Value t183294 = get(i_77695, NM(493), SITE(116118)); (num(t183294) * Jpow((z1_77702 / num(get(i_77695, NM(493), SITE(116119)))), u_77709)); }); double m3_77711 = ({ Value t183295 = get(K2_77694, NM(116), SITE(116120)); (num(t183295) / num(add(Value(z_77710), get(K2_77694, NM(587), SITE(116121))))); }); Value a2_77712 = add(s0_77701, Value((dir_77697 * (13.0 + (0.42 * (z_77710 - num(get(i_77695, NM(493), SITE(116122)))))))));
return made(SHAPE(1893), {Value(m3_77711), ({ const Value t183296 = K2_77694; ({ const Value t183297[] = {a2_77712, Value(z_77710)}; invoke(t183296, NM(592), SITE(116123), t183297, uint32_t(2)); }); }), ({ const Value t183298 = K2_77694; ({ const Value t183299[] = {({ const Value t183300 = get(K2_77694, NM(104), SITE(116124)); ({ const Value t183301[] = {a2_77712, Value(z_77710)}; invoke(t183300, NM(81), SITE(116125), t183301, uint32_t(2)); }); }), Value(z_77710)}; invoke(t183298, NM(593), SITE(116126), t183299, uint32_t(2)); }); })});
}
// at7 87873
Value w12620(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77808 = c[0]; Value X_77809 = c[1]; Value z_77810 = c[2]; Value t183506 = c[3]; if (t183506.undef()) t183506 = Value(0.0); Value seed2_77811 = t183506; 
return f477(K2_77808, made(SHAPE(88), {({ const Value t183507 = K2_77808; ({ const Value t183508[] = {X_77809, z_77810}; invoke(t183507, NM(592), SITE(116258), t183508, uint32_t(2)); }); }), add(({ const Value t183509 = K2_77808; ({ const Value t183510[] = {({ const Value t183511 = get(K2_77808, NM(104), SITE(116259)); ({ const Value t183512[] = {X_77809, z_77810}; invoke(t183511, NM(81), SITE(116260), t183512, uint32_t(2)); }); }), z_77810}; invoke(t183509, NM(593), SITE(116261), t183510, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t183513 = get(K2_77808, NM(116), SITE(116262)); (num(t183513) / num(add(z_77810, get(K2_77808, NM(587), SITE(116263))))); })), ({ const Value t183514[] = {K2_77808, z_77810}; call(G.matAt2_2728, undefined, t183514, uint32_t(2)); }), ({ const Value t183515 = K2_77808; ({ const Value t183516[] = {({ const Value t183517 = K2_77808; ({ const Value t183518[] = {get(K2_77808, NM(49), SITE(116264)), get(get(K2_77808, NM(207), SITE(116265)), NM(579), SITE(116266)), ({ const Value t183519 = K2_77808; ({ const Value t183520[] = {z_77810}; invoke(t183519, NM(589), SITE(116267), t183520, uint32_t(1)); }); })}; invoke(t183517, NM(556), SITE(116268), t183518, uint32_t(3)); }); }), Value(0.55)}; invoke(t183515, NM(555), SITE(116269), t183516, uint32_t(2)); }); }), Value(function(w12621, "r", 1, {seed2_77811}, 2))}), undefined);
}
// P24 89826
Value w12839(const Call& c) { (void)c;     Value t_78719 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_78719 : ({ const Value t185480[] = {t_78719}; construct(global(NM(274), SITE(117490)), t185480, uint32_t(1)); }));
}
// tube5 89892
Value w12852(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78771 = c[0]; Value P15_78772 = c[1]; Value l_78773 = c[2]; Value col_78774 = c[3]; Value t185561 = c[4]; if (t185561.undef()) t185561 = Value(1.3); Value w_78775 = t185561; Value t185562 = c[5]; if (t185562.undef()) t185562 = Value(1.0); Value on14_78776 = t185562; 
for (Walk t185563(l_78773); t185563.next();) { Value q2_78779 = t185563.now();
(void)({ const Value t185564[] = {get(K2_78771, NM(186), SITE(117544)), ({ const Value t185565 = q2_78779; ({ const Value t185566[] = {Value(function(w12853, "", 1, {P15_78772}, 2))}; invoke(t185565, NM(16), SITE(117545), t185566, uint32_t(1)); }); })}; call(G.strung_1151, undefined, t185564, uint32_t(2)); });
}
double n3_78777 = (num(get(get(K2_78771, NM(207), SITE(117546)), NM(65), SITE(117547))) * num(on14_78776)); Value b_78778 = ({ const Value t185567[] = {Value(n3_78777), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t185567, uint32_t(3)); });
if ((n3_78777 > 0.02)) {
(void)({ const Value t185568 = P15_78772; ({ const Value t185569[] = {l_78773, ({ const Value t185570 = K2_78771; ({ const Value t185571[] = {col_78774, Value((0.26 * n3_78777))}; invoke(t185570, NM(555), SITE(117548), t185571, uint32_t(2)); }); }), Value((num(w_78775) * 3.4))}; invoke(t185568, NM(210), SITE(117549), t185569, uint32_t(3)); }); });
}
(void)({ const Value t185572 = P15_78772; ({ const Value t185573[] = {l_78773, ({ const Value t185574 = K2_78771; ({ const Value t185575[] = {({ const Value t185576 = K2_78771; ({ const Value t185577[] = {({ const Value t185578 = K2_78771; ({ const Value t185579[] = {({ const Value t185580 = get(K2_78771, NM(207), SITE(117550)); ({ const Value t185581[] = {col_78774}; invoke(t185580, NM(193), SITE(117551), t185581, uint32_t(1)); }); }), get(get(K2_78771, NM(207), SITE(117552)), NM(104), SITE(117553)), Value(0.28)}; invoke(t185578, NM(556), SITE(117554), t185579, uint32_t(3)); }); }), ({ const Value t185582 = K2_78771; ({ const Value t185583[] = {col_78774, G.WHITE11_2830, Value(0.35)}; invoke(t185582, NM(556), SITE(117555), t185583, uint32_t(3)); }); }), b_78778}; invoke(t185576, NM(556), SITE(117556), t185577, uint32_t(3)); }); }), Value((1.0 - ((num(b_78778) * 0.65) * (1.0 - n3_78777))))}; invoke(t185574, NM(555), SITE(117557), t185575, uint32_t(2)); }); }), w_78775}; invoke(t185572, NM(210), SITE(117558), t185573, uint32_t(3)); }); });
return undefined;
}
// pad3 89967
Value f12866(double x_78850, double y_78851, double a2_78852, double r4_78853, double deep4_78854, Value m3_78848, Value s2_78847) { Globals& G = *now_; 
Value l_78855 = Value(array()); double cx_78856 = (x_78850 + (std::sin(a2_78852) * r4_78853)); double cy_78857 = (y_78851 + (std::cos(a2_78852) * r4_78853));
{ double e_78858 = 0.0;
for (; (e_78858 < 8.0); (e_78858 = (e_78858 + 1.0))) {
{
double t_78859 = ({ double t185685 = (e_78858 / 8.0); (t185685 * G.TAU36_2829); });
(void)({ const Value t185686 = l_78855; ({ const Value t185687[] = {listed({Value(((cx_78856 + (((std::cos(t_78859) * r4_78853) * 0.72) * std::cos(a2_78852))) + ((std::sin(t_78859) * r4_78853) * std::sin(a2_78852)))), Value(Jmax(0.0, ((cy_78857 - (((std::cos(t_78859) * r4_78853) * 0.72) * std::sin(a2_78852))) + ((std::sin(t_78859) * r4_78853) * std::cos(a2_78852)))))})}; invoke(t185686, NM(2), SITE(117602), t185687, uint32_t(1)); }); });
}
} }
(void)({ const Value t185688 = m3_78848; ({ const Value t185689[] = {l_78855}; invoke(t185688, NM(2), SITE(117603), t185689, uint32_t(1)); }); });
if (truthy(deep4_78854)) {
{
for (Walk t185690(listed({Value((-1.0)), Value(1.0)})); t185690.next();) { Value d_78860 = t185690.now();
if (less(({ const Value t185691[] = {s2_78847, lengthOf(m3_78848, SITE(117604))}; call(G.hash_268, undefined, t185691, uint32_t(2)); }), Value(0.82), 0)) {
(void)f12866((x_78850 + ((std::sin(a2_78852) * r4_78853) * 1.8)), (y_78851 + ((std::cos(a2_78852) * r4_78853) * 1.8)), (a2_78852 + (num(d_78860) * (0.45 + (0.4 * num(({ const Value t185692[] = {s2_78847, lengthOf(m3_78848, SITE(117605)), Value(2.0)}; call(G.hash_268, undefined, t185692, uint32_t(3)); })))))), (r4_78853 * 0.82), (deep4_78854 - 1.0), m3_78848, s2_78847);
}
}
}
}
return undefined;
}
// function 90073
Value w12887(const Call& c) { (void)c;   const Value a2_78935 = c.fn->held_()[0]; const Value b_78936 = c.fn->held_()[1]; const Value n3_78937 = c.fn->held_()[2]; const Value y02_78938 = c.fn->held_()[3]; const Value y12_78939 = c.fn->held_()[4];  Value __78940 = c[0]; Value i_78941 = c[1]; 
return glue({TX(89), ({ const Value t185802 = add(a2_78935, Value(({ double t185801 = ({ double t185800 = (num(b_78936) - num(a2_78935)); (t185800 * num(add(i_78941, Value(1.0)))); }); (t185801 / num(add(n3_78937, Value(1.0)))); }))); ({ const Value t185803[] = {Value(2.0)}; invoke(t185802, NM(437), SITE(117628), t185803, uint32_t(1)); }); }), TX(67), y02_78938, TX(1826), y12_78939});
}
// dry 92554
Value w13084(const Call& c) { Globals& G = *now_; (void)c;     Value e_79965 = c[0]; 
return ({ const Value t188609 = ({ const Value t188608[] = {e_79965}; call(G.day4_2948, undefined, t188608, uint32_t(1)); }); !truthy(t188609) ? t188609 : Value(less(get(get(e_79965, NM(501), SITE(119399)), NM(489), SITE(119400)), Value(0.1), 0)); });
}
// river 93099
Value w13113(const Call& c) { Globals& G = *now_; (void)c;     Value X_80028 = c[0]; Value z_80029 = c[1]; Value base11_80030 = c[2]; Value k_80031 = c[3]; Value sd_80032 = c[4]; 
if (less(z_80029, Value(50.0), 0)) {
return base11_80030;
}
Value B14_80033 = ({ const Value t188695[] = {sd_80032, X_80028}; call(G.BANK4_2970, undefined, t188695, uint32_t(2)); });
if (less(z_80029, Value(60.0), 0)) {
return Value(({ double t188697 = (G.RIVER_2962 + 2.2); (t188697 + (0.5 * num(({ const Value t188696[] = {sd_80032, k_80031, Value((num(X_80028) / 30.0))}; call(G.noise_269, undefined, t188696, uint32_t(3)); })))); }));
}
if (less(z_80029, Value(72.0), 0)) {
return Value((G.RIVER_2962 + 0.7));
}
if (less(z_80029, B14_80033, 0)) {
return Value((G.RIVER_2962 - 3.0));
}
if (less(z_80029, Value(300.0), 0)) {
{
Value on14_80038 = ({ const Value t188698[] = {Value((num(z_80029) - num(B14_80033))), Value(0.0), Value(24.0)}; call(G.ease_267, undefined, t188698, uint32_t(3)); });
return Value(({ double t188702 = ({ double t188699 = (G.RIVER_2962 - 3.0); (t188699 + (6.0 * num(on14_80038))); }); (t188702 + (({ double t188701 = ((5.0 * (num(z_80029) - num(B14_80033))) / 40.0); (t188701 + (5.0 * num(({ const Value t188700[] = {sd_80032, k_80031, Value((num(X_80028) / 120.0))}; call(G.noise_269, undefined, t188700, uint32_t(3)); })))); }) * num(on14_80038))); }));
}
}
if (less(z_80029, Value(600.0), 0)) {
{
double q3_80039 = ({ double t188705 = (num(({ const Value t188703[] = {sd_80032, Value(1990.0), Value((num(X_80028) / 380.0))}; call(G.ridge3_2966, undefined, t188703, uint32_t(3)); })) * 0.7); (t188705 + (0.3 * num(({ const Value t188704[] = {sd_80032, Value(1991.0), Value((num(X_80028) / 110.0))}; call(G.ridge3_2966, undefined, t188704, uint32_t(3)); })))); });
return Value(({ double t188707 = (G.RIVER_2962 + 8.0); (t188707 + (100.0 * num(({ const Value t188706[] = {Value(q3_80039), Value(0.45), Value(0.95)}; call(G.ease_267, undefined, t188706, uint32_t(3)); })))); }));
}
}
double w_80034 = ((num(z_80029) * 0.5) + 260.0); double q2_80035 = ({ double t188712 = ({ double t188710 = (num(({ const Value t188708[] = {sd_80032, add(Value(1992.0), k_80031), Value((num(X_80028) / w_80034))}; call(G.ridge3_2966, undefined, t188708, uint32_t(3)); })) * 0.62); (t188710 + (0.34 * num(({ const Value t188709[] = {sd_80032, add(Value(1994.0), k_80031), Value((num(X_80028) / (w_80034 * 0.36)))}; call(G.ridge3_2966, undefined, t188709, uint32_t(3)); })))); }); (t188712 + (0.08 * num(({ const Value t188711[] = {sd_80032, add(Value(1996.0), k_80031), Value((num(X_80028) / (w_80034 * 0.1)))}; call(G.noise_269, undefined, t188711, uint32_t(3)); })))); }); const Value t188713 = listOf((less(z_80029, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_80029, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_80029, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_80029, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_80036 = element(t188713, 0.0); Value up6_80037 = element(t188713, 1.0);
return ({ Value t188716 = ({ const Value t188714[] = {add(lo_80036, Value((num(up6_80037) * q2_80035)))}; call(G.strat_2965, undefined, t188714, uint32_t(1)); }); add(t188716, ({ const Value t188715[] = {z_80029}; call(G.dip_2967, undefined, t188715, uint32_t(1)); })); });
}
// silvercamp 93879
Value w13172(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80326 = c[0]; Value i_80327 = c[1]; Value T6_80328 = c[2]; 
Value P15_80329 = ({ const Value t189276[] = {K2_80326, T6_80328}; call(G.kit3_2990, undefined, t189276, uint32_t(2)); });
(void)({ const Value t189277 = P15_80329; ({ const Value t189278[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P15_80329, NM(190), SITE(119749)), Value(1.2)}; invoke(t189277, NM(210), SITE(119750), t189278, uint32_t(3)); }); });
{ double j_80331 = 0.0;
for (; (j_80331 < 2.0); (j_80331 = (j_80331 + 1.0))) {
{ double e_80332 = 0.0;
for (; (e_80332 <= 10.0); (e_80332 = (e_80332 + 1.0))) {
{
double u_80333 = (e_80332 / 10.0); double a2_80334 = (((-20.0) + (j_80331 * 16.0)) + (16.0 * u_80333)); double b_80335 = (4.3 - (1.1 * std::sin((M_PI * u_80333))));
(void)({ const Value t189281 = P15_80329; ({ const Value t189282[] = {Value(a2_80334), Value(b_80335), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t189281, NM(133), SITE(119751), t189282, uint32_t(6)); }); });
}
} }
} }
{ double e_80336 = 0.0;
for (; (e_80336 < 3.0); (e_80336 = (e_80336 + 1.0))) {
{
Value a2_80337 = ({ Value t189284 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t189284, e_80336); }); Value w_80338 = ({ Value t189285 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t189285, e_80336); }); Value q2_80339 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t189286 = P15_80329; ({ const Value t189287[] = {listed({listed({a2_80337, Value(0.6)}), listed({Value((num(a2_80337) - 0.1)), Value(1.8)}), listed({add(a2_80337, Value(0.7)), Value(2.7)}), listed({add(a2_80337, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_80337, w_80338)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_80337, w_80338)) - 0.5)), Value(2.6)}), listed({add(a2_80337, w_80338), Value(1.6)}), listed({Value((num(add(a2_80337, w_80338)) - 0.2)), Value(0.6)})}), q2_80339}; invoke(t189286, NM(562), SITE(119752), t189287, uint32_t(2)); }); });
(void)({ const Value t189288 = P15_80329; ({ const Value t189289[] = {listed({listed({add(a2_80337, Value(0.5)), Value(2.4)}), listed({add(a2_80337, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_80337, w_80338)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_80337, w_80338)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t189288, NM(562), SITE(119753), t189289, uint32_t(3)); }); });
(void)({ const Value t189290 = P15_80329; ({ const Value t189291[] = {listed({listed({listed({a2_80337, Value(1.1)}), listed({add(a2_80337, w_80338), Value(1.1)})}), listed({listed({add(a2_80337, Value(2.4)), Value(0.6)}), listed({add(a2_80337, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_80337, Value(3.4)), Value(0.6)}), listed({add(a2_80337, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_80337, Value(2.4)), Value(2.4)}), listed({add(a2_80337, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t189290, NM(210), SITE(119754), t189291, uint32_t(3)); }); });
(void)({ const Value t189292 = P15_80329; ({ const Value t189293[] = {add(a2_80337, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t189294 = get(i_80327, NM(492), SITE(119755)); add(t189294, Value(e_80336)); })}; invoke(t189292, NM(569), SITE(119756), t189293, uint32_t(9)); }); });
(void)({ const Value t189295 = P15_80329; ({ const Value t189296[] = {add(a2_80337, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t189297 = get(i_80327, NM(492), SITE(119757)); add(t189297, Value(e_80336)); }), Value(5.0))}; invoke(t189295, NM(569), SITE(119758), t189296, uint32_t(9)); }); });
(void)({ const Value t189298 = P15_80329; ({ const Value t189299[] = {add(a2_80337, Value((num(w_80338) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t189298, NM(349), SITE(119759), t189299, uint32_t(4)); }); });
(void)({ const Value t189300 = P15_80329; ({ const Value t189301[] = {listed({listed({listed({add(a2_80337, w_80338), Value(0.7)}), listed({add(add(a2_80337, w_80338), Value(1.3)), Value(0.6)})})}), get(P15_80329, NM(190), SITE(119760)), Value(1.0)}; invoke(t189300, NM(210), SITE(119761), t189301, uint32_t(3)); }); });
}
} }
(void)({ const Value t189302 = P15_80329; ({ const Value t189303[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t189302, NM(349), SITE(119762), t189303, uint32_t(4)); }); });
Value fire4_80330 = ({ const Value t189304 = get(K2_80326, NM(207), SITE(119763)); ({ const Value t189305[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t189304, NM(220), SITE(119764), t189305, uint32_t(4)); }); });
if (less(fire4_80330, Value(0.02), 1)) {
{
(void)({ const Value t189306 = P15_80329; ({ const Value t189307[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t189306, NM(572), SITE(119765), t189307, uint32_t(5)); }); });
(void)({ const Value t189308 = P15_80329; ({ const Value t189309[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K2_80326, NM(502), SITE(119766))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K2_80326, NM(502), SITE(119767))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t189310 = K2_80326; ({ const Value t189311[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_80330)))}; invoke(t189310, NM(555), SITE(119768), t189311, uint32_t(2)); }); }), Value(false)}; invoke(t189308, NM(562), SITE(119769), t189309, uint32_t(3)); }); });
}
}
for (Walk t189312(listed({listed({Value(2.2), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value(5.6), made(SHAPE(56), {TX(1320), Value((-1.0))})})})); t189312.next();) { const Value t189313 = listOf(t189312.now()); Value d_80340 = element(t189313, 0.0); Value o_80341 = element(t189313, 1.0);
if (less(get(get(K2_80326, NM(501), SITE(119770)), NM(489), SITE(119771)), Value(0.2), 0)) {
{
(void)({ const Value t189314[] = {K2_80326, add(get(i_80327, NM(103), SITE(119772)), d_80340), Value((num(get(i_80327, NM(493), SITE(119773))) - 1.0)), get(o_80341, NM(370), SITE(119774)), get(i_80327, NM(492), SITE(119775))}; call(G.chair_3010, undefined, t189314, uint32_t(5)); });
(void)({ const Value t189315 = K2_80326; ({ const Value t189316[] = {add(get(i_80327, NM(103), SITE(119776)), d_80340), Value((num(get(i_80327, NM(493), SITE(119777))) - 1.0)), ({ Obj* t189317 = object(2); copyInto(t189317, ({ const Value t189318 = K2_80326; ({ const Value t189319[] = {Value(double(i32(num(({ Value t189320 = get(i_80327, NM(492), SITE(119778)); add(t189320, Value((num(d_80340) * 3.0))); }))) | i32(0.0)))}; invoke(t189318, NM(631), SITE(119779), t189319, uint32_t(1)); }); })); copyInto(t189317, o_80341); Value{t189317}; })}; invoke(t189315, NM(505), SITE(119780), t189316, uint32_t(3)); }); });
}
}
}
(void)({ const Value t189321[] = {K2_80326, i_80327, Value((num(get(i_80327, NM(493), SITE(119781))) - 1.0)), listed({listed({Value((-12.0)), TX(139), element(G.PAINT_3000, 1.0)}), listed({Value(20.0), TX(186), element(G.PAINT_3000, 5.0), Value((-1.0))})})}; call(G.cars2_2997, undefined, t189321, uint32_t(4)); });
return undefined;
}
// snowboarders 95894
Value w13383(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81579 = c[0]; Value q2_81580 = c[1]; Value T6_81581 = c[2]; 
Value P15_81582 = f477(K2_81579, T6_81581, undefined);
(void)({ const Value t192658[] = {K2_81579, q2_81580, Value((-5.0)), TX(186), Value(4.8), ({ Value t192659 = G.PAINT2_3020; element(t192659, Jmod((std::fabs(num(get(q2_81580, NM(495), SITE(121858)))) + 3.0), 7.0)); })}; call(G.lying2_3021, undefined, t192658, uint32_t(6)); });
{ double e_81583 = 0.0;
for (; (e_81583 < 3.0); (e_81583 = (e_81583 + 1.0))) {
{
(void)({ const Value t192661[] = {K2_81579, q2_81580, Value((e_81583 * 1.6)), made(SHAPE(1904), {Value((truthy(double(i32(e_81583) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t192662 = listed({TX(12932), TX(11975), TX(12933)}); element(t192662, e_81583); })}), Value(e_81583)}; call(G.one7_3016, undefined, t192661, uint32_t(5)); });
(void)({ const Value t192663 = P15_81582; ({ const Value t192664[] = {Value(((e_81583 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t192665 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t192665, e_81583); })}; invoke(t192663, NM(476), SITE(121859), t192664, uint32_t(5)); }); });
}
} }
return undefined;
}
// weatherballoon 95965
Value w13392(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81616 = c[0]; Value q2_81617 = c[1]; Value T6_81618 = c[2]; 
Value P15_81619 = f477(K2_81616, T6_81618, undefined); double u_81620 = Jmod((num(get(K2_81616, NM(502), SITE(121908))) * 0.03), 1.0); double b_81621 = (3.0 + (60.0 * Jpow(num(({ const Value t192748[] = {Value(u_81620), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t192748, uint32_t(3)); })), 1.4))); double a2_81622 = (16.0 * num(({ const Value t192749[] = {Value(u_81620), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t192749, uint32_t(3)); }))); double r4_81623 = 1.1;
if ((u_81620 < 0.97)) {
{
(void)({ const Value t192750 = P15_81619; ({ const Value t192751[] = {Value(a2_81622), Value((b_81621 + r4_81623)), Value(r4_81623), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t192750, NM(349), SITE(121909), t192751, uint32_t(4)); }); });
(void)({ const Value t192752 = P15_81619; ({ const Value t192753[] = {listed({listed({listed({Value(a2_81622), Value(b_81621)}), listed({Value((a2_81622 - 0.2)), Value((b_81621 - 2.2))})})}), get(P15_81619, NM(190), SITE(121910)), Value(0.7)}; invoke(t192752, NM(210), SITE(121911), t192753, uint32_t(3)); }); });
(void)({ const Value t192754 = P15_81619; ({ const Value t192755[] = {Value((a2_81622 - 0.4)), Value((b_81621 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t192754, NM(476), SITE(121912), t192755, uint32_t(5)); }); });
}
}
(void)({ const Value t192756[] = {K2_81616, q2_81617, Value((-5.0)), TX(1735), Value(5.4), TX(12852)}; call(G.lying2_3021, undefined, t192756, uint32_t(6)); });
(void)({ const Value t192757[] = {K2_81616, q2_81617, Value((-1.4)), made(SHAPE(1581), {Value(1.0), ((u_81620 < 0.25) ? TX(1413) : TX(500))})}; call(G.one7_3016, undefined, t192757, uint32_t(4)); });
(void)({ const Value t192758[] = {K2_81616, q2_81617, Value(1.4), made(SHAPE(1581), {Value((-1.0)), TX(498)}), Value(1.0)}; call(G.one7_3016, undefined, t192758, uint32_t(5)); });
return undefined;
}
// h4 97770
Value f13541(double n4_82499, Value s2_82493) { Globals& G = *now_; 
return ({ const Value t194820[] = {s2_82493, Value(n4_82499)}; call(G.hash_268, undefined, t194820, uint32_t(2)); });
}
// camp 98673
Value w13692(const Call& c) { (void)c;     Value K2_83141 = c[0]; Value q2_83142 = c[1]; Value T6_83143 = c[2]; 
(void)({ Value t196200 = get(q2_83142, NM(103), SITE(123904)); Value t196201 = get(q2_83142, NM(493), SITE(123905)); f3011(K2_83141, t196200, t196201, get(q2_83142, NM(495), SITE(123906)), T6_83143); });
return undefined;
}
// bend4 98690
Value f13696(Value l_83160) { 
Value o_83161 = listed({element(l_83160, 0.0)});
const Value t196255 = listOf(element(l_83160, 0.0)); Value x_83162 = element(t196255, 0.0); Value y_83163 = element(t196255, 1.0);
for (Walk t196256(({ const Value t196258 = l_83160; ({ const Value t196259[] = {Value(1.0)}; invoke(t196258, NM(74), SITE(123933), t196259, uint32_t(1)); }); })); t196256.next();) { const Value t196257 = listOf(t196256.now()); Value a2_83164 = element(t196257, 0.0); Value b_83165 = element(t196257, 1.0); Value e_83166 = element(t196257, 2.0); Value g_83167 = element(t196257, 3.0);
{
{ double i_83168 = 1.0;
for (; (i_83168 < 7.0); (i_83168 = (i_83168 + 1.0))) {
{
double u_83169 = (i_83168 / 6.0); double w_83170 = (1.0 - u_83169);
(void)({ const Value t196261 = o_83161; ({ const Value t196262[] = {listed({Value(({ double t196264 = ({ double t196263 = ((w_83170 * w_83170) * num(x_83162)); (t196263 + (((2.0 * w_83170) * u_83169) * num(a2_83164))); }); (t196264 + ((u_83169 * u_83169) * num(e_83166))); })), Value(({ double t196266 = ({ double t196265 = ((w_83170 * w_83170) * num(y_83163)); (t196265 + (((2.0 * w_83170) * u_83169) * num(b_83165))); }); (t196266 + ((u_83169 * u_83169) * num(g_83167))); }))})}; invoke(t196261, NM(2), SITE(123934), t196262, uint32_t(1)); }); });
}
} }
(void)({ const Value t196267 = listed({e_83166, g_83167}); const Value t196268 = listOf(t196267); x_83162 = element(t196268, 0.0); y_83163 = element(t196268, 1.0); t196267; });
}
}
return o_83161;
}
// lampOn2 98797
Value w13703(const Call& c) { (void)c;      
return Value(1.0);
}
// function 99139
Value w13750(const Call& c) { (void)c;   const Value K2_83444 = c.fn->held_()[0]; const Value i_83445 = c.fn->held_()[1];   
{ double j_83452 = 0.0;
for (; (j_83452 < 5.0); (j_83452 = (j_83452 + 1.0))) {
(void)({ const Value t197103 = K2_83444; ({ const Value t197104[] = {({ Value t197105 = add(get(i_83445, NM(103), SITE(124516)), Value(10.0)); add(t197105, Value((j_83452 * 1.3))); }), Value((num(get(i_83445, NM(493), SITE(124517))) - 1.0)), ({ Obj* t197106 = object(4); copyInto(t197106, ({ const Value t197107 = K2_83444; ({ const Value t197108[] = {Value(Jmod(num(({ Value t197109 = get(i_83445, NM(492), SITE(124518)); add(t197109, Value(j_83452)); })), 67.0))}; invoke(t197107, NM(631), SITE(124519), t197108, uint32_t(1)); }); })); t197106->put(NM(460), ({ Value t197110 = listed({TX(12929), TX(13084), TX(12929), TX(13085), TX(1160)}); element(t197110, j_83452); })); t197106->put(NM(152), Value(((j_83452 == 2.0) ? 0.7 : 1.0))); t197106->put(NM(370), Value((truthy(double(i32(j_83452) & i32(1.0))) ? (-1.0) : 1.0))); Value{t197106}; })}; invoke(t197103, NM(505), SITE(124520), t197104, uint32_t(3)); }); });
} }
return undefined;
}
// function 100355
Value w13856(const Call& c) { (void)c;   const Value P15_83960 = c.fn->held_()[0]; const Value K2_83962 = c.fn->held_()[1]; const Value S44_83959 = c.fn->held_()[2]; const Value cane2_83963 = c.fn->held_()[3]; const Value mat5_83961 = c.fn->held_()[4];   
{ double e_83964 = 0.0;
for (; (e_83964 < 3.0); (e_83964 = (e_83964 + 1.0))) {
{
double x_83965 = ((-1.6) + (e_83964 * 1.35));
(void)({ const Value t198646 = P15_83960; ({ const Value t198647[] = {listed({listed({Value((x_83965 - 0.56)), Value(0.0)}), listed({Value((x_83965 - 0.54)), Value(0.4)}), listed({Value((x_83965 - 0.3)), Value(0.68)}), listed({Value((x_83965 + 0.3)), Value(0.68)}), listed({Value((x_83965 + 0.54)), Value(0.4)}), listed({Value((x_83965 + 0.56)), Value(0.0)})}), ({ const Value t198648 = K2_83962; ({ const Value t198649[] = {({ const Value t198650 = get(K2_83962, NM(207), SITE(125530)); ({ const Value t198651[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t198650, NM(193), SITE(125531), t198651, uint32_t(1)); }); }), Value(0.35)}; invoke(t198648, NM(555), SITE(125532), t198649, uint32_t(2)); }); })}; invoke(t198646, NM(562), SITE(125533), t198647, uint32_t(2)); }); });
(void)({ const Value t198652 = K2_83962; ({ const Value t198653[] = {TX(1482), Value((num(add(get(S44_83959, NM(477), SITE(125534)), Value(x_83965))) - 0.14)), get(S44_83959, NM(493), SITE(125535)), made(SHAPE(2049), {Value((truthy(double(i32(e_83964) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t198654 = (num(get(K2_83962, NM(502), SITE(125536))) * 1.6); (t198654 + (e_83964 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t198656 = listed({TX(13055), TX(488), TX(13048)}); element(t198656, Jmod(num(({ double t198655 = e_83964; add(Value(t198655), get(S44_83959, NM(495), SITE(125537))); })), 3.0)); })})}; invoke(t198652, NM(1156), SITE(125538), t198653, uint32_t(4)); }); });
(void)({ const Value t198657 = P15_83960; ({ const Value t198658[] = {({ const Value t198661 = ({ const Value t198659 = global(NM(122), SITE(125539)); ({ const Value t198660[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13857, "", 2, {Value(x_83965)}, 2))}; invoke(t198659, NM(123), SITE(125540), t198660, uint32_t(2)); }); }); ({ const Value t198662[] = {listed({listed({listed({Value((x_83965 - 0.56)), Value(0.3)}), listed({Value((x_83965 + 0.56)), Value(0.3)})}), listed({listed({Value((x_83965 - 0.3)), Value(0.68)}), listed({Value((x_83965 + 0.3)), Value(0.68)})})})}; invoke(t198661, NM(358), SITE(125541), t198662, uint32_t(1)); }); }), cane2_83963, Value(1.0)}; invoke(t198657, NM(210), SITE(125542), t198658, uint32_t(3)); }); });
}
} }
{ double e_83968 = 0.0;
for (; (e_83968 < 2.0); (e_83968 = (e_83968 + 1.0))) {
{
double t_83969 = ({ double t198664 = (num(get(K2_83962, NM(502), SITE(125543))) * 0.3); (t198664 + (e_83968 * 2.0)); });
(void)({ const Value t198665 = K2_83962; ({ const Value t198666[] = {TX(1482), add(({ Value t198667 = add(get(S44_83959, NM(477), SITE(125544)), Value(2.1)); add(t198667, Value((e_83968 * 0.8))); }), Value((0.4 * std::sin(t_83969)))), Value((num(get(S44_83959, NM(493), SITE(125545))) - 0.8)), made(SHAPE(2049), {Value(((std::cos(t_83969) > 0.0) ? 1.0 : (-1.0))), Value((t_83969 * 6.0)), Value(((std::sin(({ double t198668 = (num(get(K2_83962, NM(502), SITE(125546))) * 1.9); (t198668 + e_83968); })) > 0.1) ? 1.0 : 0.0)), ({ Value t198669 = listed({TX(13108), TX(872)}); element(t198669, e_83968); })})}; invoke(t198665, NM(1156), SITE(125547), t198666, uint32_t(4)); }); });
}
} }
(void)({ const Value t198670 = P15_83960; ({ const Value t198671[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t198672[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_83961, undefined, t198672, uint32_t(1)); })}; invoke(t198670, NM(562), SITE(125548), t198671, uint32_t(2)); }); });
return undefined;
}
// function 100515
Value w13879(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84032 = c.fn->held_()[0]; const Value P15_84033 = c.fn->held_()[1]; const Value mat5_84034 = c.fn->held_()[2];   
{ double e_84035 = 0.0;
for (; (e_84035 < 7.0); (e_84035 = (e_84035 + 1.0))) {
{
double x_84036 = ((-1.5) + (e_84035 * 0.5)); Value q2_84037 = ({ Value t198920 = G.SPICE_3162; element(t198920, Jmod(double(i32(num(({ double t198919 = e_84035; add(Value(t198919), get(S44_84032, NM(495), SITE(125697))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t198921 = P15_84033; ({ const Value t198922[] = {listed({listed({Value((x_84036 - 0.22)), Value(0.62)}), listed({Value(x_84036), Value(1.12)}), listed({Value((x_84036 + 0.22)), Value(0.62)})}), ({ const Value t198923[] = {q2_84037}; call(mat5_84034, undefined, t198923, uint32_t(1)); })}; invoke(t198921, NM(562), SITE(125698), t198922, uint32_t(2)); }); });
(void)({ const Value t198924 = P15_84033; ({ const Value t198925[] = {listed({listed({Value((x_84036 - 0.24)), Value(0.6)}), listed({Value((x_84036 - 0.24)), Value(0.72)}), listed({Value((x_84036 + 0.24)), Value(0.72)}), listed({Value((x_84036 + 0.24)), Value(0.6)})}), ({ const Value t198926[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_84034, undefined, t198926, uint32_t(1)); }), Value(false)}; invoke(t198924, NM(562), SITE(125699), t198925, uint32_t(3)); }); });
}
} }
{ double e_84038 = 0.0;
for (; (e_84038 < 4.0); (e_84038 = (e_84038 + 1.0))) {
(void)({ double t198930 = ((-1.4) + (e_84038 * 0.9)); f3067(S44_84032, t198930, ({ Value t198929 = G.SPICE_3162; element(t198929, Jmod(double(i32(num(({ double t198928 = (e_84038 * 2.0); add(Value(t198928), get(S44_84032, NM(495), SITE(125700))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// washing 102928
Value w14073(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85345 = c[0]; Value q2_85346 = c[1]; Value T6_85347 = c[2]; 
Value P15_85348 = ({ const Value t202354[] = {K2_85345, get(T6_85347, NM(7), SITE(127808)), get(T6_85347, NM(8), SITE(127809)), get(T6_85347, NM(302), SITE(127810)), get(T6_85347, NM(190), SITE(127811))}; call(G.pen5_3186, undefined, t202354, uint32_t(5)); });
(void)({ const double t202355 = 0.9; set(get(K2_85345, NM(186), SITE(127812)), NM(290), Value(t202355), SITE(127813)); t202355; });
(void)({ const Value t202356[] = {K2_85345, P15_85348, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t202357 = T6_85347; ({ const Value t202358[] = {Value(1.0)}; invoke(t202357, NM(61), SITE(127814), t202358, uint32_t(1)); }); }))))), Value(1.9), get(q2_85346, NM(495), SITE(127815)), get(T6_85347, NM(204), SITE(127816))}; call(G.washing_3241, undefined, t202356, uint32_t(7)); });
if (less(({ const Value t202359 = T6_85347; ({ const Value t202360[] = {Value(2.0)}; invoke(t202359, NM(61), SITE(127817), t202360, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t202361 = K2_85345; ({ const Value t202362[] = {Value((num(get(q2_85346, NM(103), SITE(127818))) - 3.8)), get(q2_85346, NM(493), SITE(127819)), ({ Obj* t202363 = object(3); copyInto(t202363, ({ const Value t202364 = K2_85345; ({ const Value t202365[] = {get(q2_85346, NM(495), SITE(127820))}; invoke(t202364, NM(631), SITE(127821), t202365, uint32_t(1)); }); })); t202363->put(NM(361), TX(1076)); t202363->put(NM(370), Value(1.0)); Value{t202363}; })}; invoke(t202361, NM(505), SITE(127822), t202362, uint32_t(3)); }); });
}
return undefined;
}
// function 103116
Value w14088(const Call& c) { (void)c;   const double hop2_85486 = num(c.fn->held_()[0]);  Value e_85491 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_85491) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_85491) * 0.55))), Value((1.55 + ((hop2_85486 * 0.2) * num(e_85491))))})});
}
// function 104827
Value w14182(const Call& c) { (void)c;     Value __86151 = c[0]; Value e_86152 = c[1]; 
return listed({Value(((-22.0) + (num(e_86152) * 4.4))), Value(2.0)});
}
// function 104849
Value w14187(const Call& c) { (void)c;   const Value l_86162 = c.fn->held_()[0];  Value e_86175 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_86162, e_86175), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_86162, e_86175), 0.0), Value(0.3)), add(element(element(l_86162, e_86175), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_86162, e_86175), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_86162, e_86175), 0.0)) - 0.3)), add(element(element(l_86162, e_86175), 1.0), Value(1.2))})})});
}
// function 105043
Value w14198(const Call& c) { (void)c;   const double u_86293 = num(c.fn->held_()[0]); const double R6_86303 = num(c.fn->held_()[1]);  Value __86306 = c[0]; Value e_86307 = c[1]; 
double g_86308 = (((num(e_86307) * M_PI) / 6.0) + (u_86293 / R6_86303));
return listed({listed({Value(((-0.5) - (std::cos(g_86308) * R6_86303))), Value((R6_86303 - (std::sin(g_86308) * R6_86303)))}), listed({Value(((-0.5) + (std::cos(g_86308) * R6_86303))), Value((R6_86303 + (std::sin(g_86308) * R6_86303)))})});
}
// function 105641
Value w14242(const Call& c) { (void)c;   const Value raw_86563 = c.fn->held_()[0]; const Value j_86569 = c.fn->held_()[1];  Value q2_86570 = c[0]; 
return Value(less(({ const Value t205700[] = {j_86569}; call(raw_86563, undefined, t205700, uint32_t(1)); }), q2_86570, 0));
}
// claymosque 106169
Value w14283(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86875 = c[0]; Value i_86876 = c[1]; Value T6_86877 = c[2]; 
const Value t206685 = T6_86877; needObject(t206685); Value r4_86878 = get(t206685, NM(61), SITE(130413)); Value P15_86879 = ({ const Value t206686[] = {K2_86875, T6_86877, Value(1.0), Value(2.0)}; call(G.P02_3302, undefined, t206686, uint32_t(4)); }); Value q2_86880 = element(G.MUD_3319, 3.0); Value col_86881 = ({ const Value t206687 = T6_86877; ({ const Value t206688[] = {q2_86880}; invoke(t206687, NM(559), SITE(130414), t206688, uint32_t(1)); }); }); Value wood5_86882 = ({ const Value t206689 = T6_86877; ({ const Value t206690[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t206689, NM(559), SITE(130415), t206690, uint32_t(1)); }); }); Value l_86883 = Value(array());
(void)({ const Value t206691 = P15_86879; ({ const Value t206692[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t206693 = T6_86877; ({ const Value t206694[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t206693, NM(559), SITE(130416), t206694, uint32_t(1)); }); })}; invoke(t206691, NM(562), SITE(130417), t206692, uint32_t(2)); }); });
double w_86884 = 22.0;
(void)({ const Value t206695 = P15_86879; ({ const Value t206696[] = {Value((-w_86884)), Value(2.2), Value((2.0 * w_86884)), Value(8.0), col_86881}; invoke(t206695, NM(476), SITE(130418), t206696, uint32_t(5)); }); });
{ double e_86885 = 0.0;
for (; (e_86885 < 14.0); (e_86885 = (e_86885 + 1.0))) {
{
double a2_86886 = (((-w_86884) + 0.6) + (e_86885 * 3.3));
(void)({ const Value t206698 = P15_86879; ({ const Value t206699[] = {listed({listed({Value((a2_86886 - 0.7)), Value(2.2)}), listed({Value((a2_86886 - 0.5)), Value(9.0)}), listed({Value((a2_86886 - 0.5)), Value(11.6), Value(a2_86886), Value(12.2)}), listed({Value((a2_86886 + 0.5)), Value(11.6), Value((a2_86886 + 0.5)), Value(9.0)}), listed({Value((a2_86886 + 0.7)), Value(2.2)})}), col_86881}; invoke(t206698, NM(747), SITE(130419), t206699, uint32_t(2)); }); });
}
} }
for (Walk t206700(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t206700.next();) { const Value t206701 = listOf(t206700.now()); Value a2_86887 = element(t206701, 0.0); Value h4_86888 = element(t206701, 1.0); Value u_86889 = element(t206701, 2.0);
{
(void)({ const Value t206702 = P15_86879; ({ const Value t206703[] = {listed({listed({Value((num(a2_86887) - num(u_86889))), Value(2.2)}), listed({Value((num(a2_86887) - (num(u_86889) * 0.8))), Value((num(h4_86888) - 3.0))}), listed({Value((num(a2_86887) - (num(u_86889) * 0.7))), Value((num(h4_86888) - 1.4)), Value((num(a2_86887) - 0.3)), h4_86888}), listed({add(a2_86887, Value(0.3)), h4_86888}), listed({add(a2_86887, Value((num(u_86889) * 0.7))), Value((num(h4_86888) - 1.4)), add(a2_86887, Value((num(u_86889) * 0.8))), Value((num(h4_86888) - 3.0))}), listed({add(a2_86887, u_86889), Value(2.2)})}), col_86881}; invoke(t206702, NM(747), SITE(130420), t206703, uint32_t(2)); }); });
(void)({ const Value t206704 = P15_86879; ({ const Value t206705[] = {listed({listed({listed({a2_86887, h4_86888}), listed({a2_86887, add(h4_86888, Value(1.0))})})}), wood5_86882, Value(1.2)}; invoke(t206704, NM(210), SITE(130421), t206705, uint32_t(3)); }); });
(void)({ const Value t206706 = P15_86879; ({ const Value t206707[] = {a2_86887, add(h4_86888, Value(1.2)), Value(0.28), ({ const Value t206708 = T6_86877; ({ const Value t206709[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t206708, NM(559), SITE(130422), t206709, uint32_t(1)); }); })}; invoke(t206706, NM(349), SITE(130423), t206707, uint32_t(4)); }); });
{ double y_86890 = 0.0;
for (; (y_86890 < 4.0); (y_86890 = (y_86890 + 1.0))) {
for (Walk t206711(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t206711.next();) { Value d_86891 = t206711.now();
(void)({ const Value t206712 = l_86883; ({ const Value t206713[] = {listed({listed({Value((num(add(a2_86887, Value((num(d_86891) * num(u_86889))))) - 0.1)), Value((5.0 + (y_86890 * 2.5)))}), listed({add(add(a2_86887, Value((num(d_86891) * num(u_86889)))), Value(0.75)), Value((5.1 + (y_86890 * 2.5)))})})}; invoke(t206712, NM(2), SITE(130424), t206713, uint32_t(1)); }); });
}
} }
(void)({ const Value t206714 = P15_86879; ({ const Value t206715[] = {Value((num(a2_86887) - 0.3)), Value((num(h4_86888) - 3.6)), Value(0.6), Value(0.9), ({ const Value t206716[] = {K2_86875, Value(0.5)}; call(G.shade8_3304, undefined, t206716, uint32_t(2)); })}; invoke(t206714, NM(476), SITE(130425), t206715, uint32_t(5)); }); });
(void)({ const Value t206717 = P15_86879; ({ const Value t206718[] = {Value((num(a2_86887) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood5_86882}; invoke(t206717, NM(476), SITE(130426), t206718, uint32_t(5)); }); });
}
}
{ double e_86892 = 0.0;
for (; (e_86892 < 11.0); (e_86892 = (e_86892 + 1.0))) {
if (!(Jmod(e_86892, 4.0) == 2.0)) {
(void)({ const Value t206720 = l_86883; ({ const Value t206721[] = {listed({listed({Value(((-19.0) + (e_86892 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_86892 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_86892 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_86892 * 3.7))), Value(9.1)})})}; invoke(t206720, NM(2), SITE(130427), t206721, uint32_t(2)); }); });
}
} }
(void)({ const Value t206722 = P15_86879; ({ const Value t206723[] = {l_86883, wood5_86882, Value(Jmax(1.0, (0.2 * num(get(T6_86877, NM(302), SITE(130428))))))}; invoke(t206722, NM(210), SITE(130429), t206723, uint32_t(3)); }); });
(void)({ const Value t206724[] = {K2_86875, P15_86879, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_3306, undefined, t206724, uint32_t(4)); });
(void)({ const Value t206725[] = {K2_86875, ({ const Value t206726[] = {K2_86875, get(i_86876, NM(492), SITE(130430))}; call(G.day10_3092, undefined, t206726, uint32_t(2)); }), Value(function(w14284, "", 0, {K2_86875, i_86876}, 2))}; call(G.show_3094, undefined, t206725, uint32_t(3)); });
if (less(get(get(K2_86875, NM(207), SITE(130431)), NM(65), SITE(130432)), Value(0.01), 1)) {
(void)({ const Value t206727[] = {K2_86875, P15_86879, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_3301, Value(1.0), Value(3.4)}; call(G.lampRow_3246, undefined, t206727, uint32_t(6)); });
}
(void)({ r4_86878; undefined; });
return undefined;
}
// byNorth 106790
Value w14367(const Call& c) { (void)c;     Value a2_87395 = c[0]; Value b_87396 = c[1]; Value t208030 = c[2]; if (t208030.undef()) t208030 = Value(1.0); Value most2_87397 = t208030; 
return Value(function(w14368, "", 1, {a2_87395, b_87396, most2_87397}, 2));
}
// ground 108789
Value w14515(const Call& c) { Globals& G = *now_; (void)c;     Value d_87799 = c[0]; 
return ({ const Value t208935[] = {d_87799, Value(26.0), Value(1.0)}; call(G.rice_3192, undefined, t208935, uint32_t(3)); });
}
// function 110261
Value w14603(const Call& c) { (void)c;     Value __88250 = c[0]; Value e_88251 = c[1]; 
return listed({add(Value((-9.5)), e_88251), Value(3.35)});
}
// function 110995
Value w14663(const Call& c) { (void)c;   const Value K2_88744 = c.fn->held_()[0]; const Value q2_88745 = c.fn->held_()[1];  Value X_88748 = c[0]; 
return ({ const Value t211703 = get(K2_88744, NM(104), SITE(133352)); ({ const Value t211704[] = {X_88748, get(q2_88745, NM(493), SITE(133353))}; invoke(t211703, NM(81), SITE(133354), t211704, uint32_t(2)); }); });
}
// starisle 112441
Value w14763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89302 = c[0]; Value i_89303 = c[1]; Value T6_89304 = c[2]; 
Value P15_89305 = ({ const Value t213130[] = {K2_89302, i_89303, T6_89304}; call(G.float_3435, undefined, t213130, uint32_t(3)); }); const Value t213131 = T6_89304; needObject(t213131); Value r4_89306 = get(t213131, NM(61), SITE(134297)); Value mat5_89307 = get(t213131, NM(559), SITE(134298)); Value g_89308 = ({ const Value t213132[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_89307, undefined, t213132, uint32_t(1)); });
(void)({ const Value t213133 = P15_89305; ({ const Value t213134[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t213135[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_89307, undefined, t213135, uint32_t(1)); })}; invoke(t213133, NM(476), SITE(134299), t213134, uint32_t(5)); }); });
(void)({ const Value t213136 = P15_89305; ({ const Value t213137[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_89308, Value(false)}; invoke(t213136, NM(562), SITE(134300), t213137, uint32_t(3)); }); });
{ double e_89309 = 0.0;
for (; (e_89309 < 5.0); (e_89309 = (e_89309 + 1.0))) {
{
double a2_89310 = ((-76.0) + (e_89309 * 31.5)); double k_89311 = Jmod(num(({ Value t213139 = get(i_89303, NM(492), SITE(134301)); add(t213139, Value((e_89309 * 3.0))); })), 4.0); Value wall6_89312 = ({ const Value t213140[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_89311)}; call(mat5_89307, undefined, t213140, uint32_t(1)); }); Value tile2_89313 = ({ const Value t213141[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89307, undefined, t213141, uint32_t(1)); });
if ((k_89311 == 3.0)) {
{
(void)({ const Value t213142 = P15_89305; ({ const Value t213143[] = {Value(a2_89310), Value(2.0), Value(20.0), Value(4.0), wall6_89312}; invoke(t213142, NM(476), SITE(134302), t213143, uint32_t(5)); }); });
(void)({ const Value t213144 = P15_89305; ({ const Value t213145[] = {Value((a2_89310 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall6_89312}; invoke(t213144, NM(476), SITE(134303), t213145, uint32_t(5)); }); });
(void)({ const Value t213146 = P15_89305; ({ const Value t213147[] = {Value((a2_89310 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t213148[] = {K2_89302, ({ const Value t213149[] = {Value(e_89309)}; call(r4_89306, undefined, t213149, uint32_t(1)); })}; call(G.glass2_3504, undefined, t213148, uint32_t(2)); })}; invoke(t213146, NM(476), SITE(134304), t213147, uint32_t(5)); }); });
(void)({ const Value t213150 = P15_89305; ({ const Value t213151[] = {Value((a2_89310 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t213152[] = {K2_89302, ({ const Value t213153[] = {Value((e_89309 + 9.0))}; call(r4_89306, undefined, t213153, uint32_t(1)); })}; call(G.glass2_3504, undefined, t213152, uint32_t(2)); })}; invoke(t213150, NM(476), SITE(134305), t213151, uint32_t(5)); }); });
(void)({ const Value t213154 = P15_89305; ({ const Value t213155[] = {Value((a2_89310 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t213156[] = {G.CREAM5_3495}; call(mat5_89307, undefined, t213156, uint32_t(1)); })}; invoke(t213154, NM(476), SITE(134306), t213155, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t213157 = P15_89305; ({ const Value t213158[] = {Value(a2_89310), Value(2.0), Value(21.0), Value(6.4), wall6_89312}; invoke(t213157, NM(476), SITE(134307), t213158, uint32_t(5)); }); });
(void)({ const Value t213159 = P15_89305; ({ const Value t213160[] = {listed({listed({Value((a2_89310 - 1.0)), Value(8.2)}), listed({Value((a2_89310 + 3.0)), Value(11.0)}), listed({Value((a2_89310 + 18.0)), Value(11.0)}), listed({Value((a2_89310 + 22.0)), Value(8.2)})}), ((k_89311 == 1.0) ? tile2_89313 : ({ const Value t213161[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_89307, undefined, t213161, uint32_t(1)); }))}; invoke(t213159, NM(562), SITE(134308), t213160, uint32_t(2)); }); });
if ((k_89311 < 2.0)) {
{
(void)({ const Value t213162 = P15_89305; ({ const Value t213163[] = {Value((a2_89310 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall6_89312}; invoke(t213162, NM(476), SITE(134309), t213163, uint32_t(5)); }); });
(void)({ const Value t213164 = P15_89305; ({ const Value t213165[] = {listed({listed({Value((a2_89310 + 13.4)), Value(13.0)}), listed({Value((a2_89310 + 16.0)), Value(15.0)}), listed({Value((a2_89310 + 18.6)), Value(13.0)})}), tile2_89313}; invoke(t213164, NM(562), SITE(134310), t213165, uint32_t(2)); }); });
}
}
(void)({ const Value t213166[] = {K2_89302, P15_89305, Value((a2_89310 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t213167 = get(i_89303, NM(492), SITE(134311)); add(t213167, Value(e_89309)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_3505, undefined, t213166, uint32_t(12)); });
}
}
for (Walk t213168(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t213168.next();) { const Value t213169 = listOf(t213168.now()); Value x_89314 = element(t213169, 0.0); Value h4_89315 = element(t213169, 1.0);
(void)({ Value t213173 = add(Value(a2_89310), x_89314); Value t213174 = add(h4_89315, Value((3.0 * num(({ const Value t213170[] = {add(Value((e_89309 * 5.0)), x_89314)}; call(r4_89306, undefined, t213170, uint32_t(1)); }))))); double t213175 = double(i32(num(add(({ Value t213171 = get(i_89303, NM(492), SITE(134312)); add(t213171, Value((e_89309 * 7.0))); }), x_89314))) | i32(0.0)); Value t213176 = ({ const Value t213172[] = {G.LEAF2_3492}; call(mat5_89307, undefined, t213172, uint32_t(1)); }); f3303(K2_89302, P15_89305, t213173, t213174, Value(t213175), t213176, (equal(x_89314, Value(24.0)) ? TX(2240) : TX(2239))); });
}
(void)({ const Value t213177 = P15_89305; ({ const Value t213178[] = {Value((a2_89310 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t213179[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89307, undefined, t213179, uint32_t(1)); })}; invoke(t213177, NM(476), SITE(134313), t213178, uint32_t(5)); }); });
if (less(({ const Value t213180[] = {Value((40.0 + e_89309))}; call(r4_89306, undefined, t213180, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q6_89316 = ({ const Value t213181[] = {K2_89302, ({ const Value t213182 = K2_89302; ({ const Value t213183[] = {add(add(get(i_89303, NM(103), SITE(134314)), Value(a2_89310)), Value(8.0)), Value((num(get(i_89303, NM(493), SITE(134315))) - 8.0))}; invoke(t213182, NM(592), SITE(134316), t213183, uint32_t(2)); }); }), ({ const Value t213184 = K2_89302; ({ const Value t213185[] = {Value((0.08 * std::sin(num(({ Value t213186 = get(K2_89302, NM(502), SITE(134317)); add(t213186, Value(e_89309)); }))))), Value((num(get(i_89303, NM(493), SITE(134318))) - 8.0))}; invoke(t213184, NM(593), SITE(134319), t213185, uint32_t(2)); }); }), Value(({ Value t213188 = get(K2_89302, NM(116), SITE(134320)); (num(t213188) / num(({ double t213187 = (num(get(i_89303, NM(493), SITE(134321))) - 8.0); add(Value(t213187), get(K2_89302, NM(587), SITE(134322))); }))); })), get(P15_89305, NM(190), SITE(134323))}; call(G.pen5_3186, undefined, t213181, uint32_t(5)); });
(void)({ const Value t213189[] = {K2_89302, Q6_89316, Value(0.0), Value(11.0), ({ const Value t213190[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_89307, undefined, t213190, uint32_t(1)); }), made(SHAPE(575), {Value(1.1)})}; call(G.boat2_3420, undefined, t213189, uint32_t(6)); });
(void)({ const Value t213191 = Q6_89316; ({ const Value t213192[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t213193[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_89307, undefined, t213193, uint32_t(1)); })}; invoke(t213191, NM(562), SITE(134324), t213192, uint32_t(2)); }); });
(void)({ const Value t213194 = Q6_89316; ({ const Value t213195[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t213196[] = {K2_89302, Value(0.4)}; call(G.glass2_3504, undefined, t213196, uint32_t(2)); })}; invoke(t213194, NM(476), SITE(134325), t213195, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t213197[] = {K2_89302, P15_89305, ({ const Value t213198 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t213199[] = {Value(function(w14764, "", 1, {}, 2))}; invoke(t213198, NM(16), SITE(134326), t213199, uint32_t(1)); }); }), G.WARM19_3489}; call(G.lampRow_3246, undefined, t213197, uint32_t(4)); });
return undefined;
}
// function 112471
Value w14764(const Call& c) { (void)c;     Value x_89317 = c[0]; 
return listed({x_89317, Value(3.0)});
}
// function 112824
Value w14796(const Call& c) { (void)c;   const Value K2_89548 = c.fn->held_()[0]; const Value i_89549 = c.fn->held_()[1];  Value X_89564 = c[0]; 
return ({ const Value t214043 = get(K2_89548, NM(104), SITE(134780)); ({ const Value t214044[] = {X_89564, get(i_89549, NM(493), SITE(134781))}; invoke(t214043, NM(81), SITE(134782), t214044, uint32_t(2)); }); });
}
// D11 113117
double f14824(Value x_89783) { Globals& G = *now_; 
double a2_89784 = std::fabs(num(x_89783));
return ((a2_89784 < 183.0) ? 57.0 : ({ double t214778 = (57.0 * (1.0 - num(({ const Value t214776[] = {Value(a2_89784), Value(183.0), Value(2100.0)}; call(G.ease_267, undefined, t214776, uint32_t(3)); })))); (t214778 + (6.0 * num(({ const Value t214777[] = {Value(a2_89784), Value(1500.0), Value(2100.0)}; call(G.ease_267, undefined, t214777, uint32_t(3)); })))); }));
}
// function 115273
Value w15022(const Call& c) { (void)c;      
return Value(0.0);
}
// underAt 115555
Value w15038(const Call& c) { Globals& G = *now_; (void)c;     Value w_90699 = c[0]; Value s2_90700 = c[1]; 
Value t_90701 = get(({ const Value t217145[] = {w_90699, s2_90700}; call(G.chapter_3617, undefined, t217145, uint32_t(2)); }), NM(176), SITE(136564));
return (truthy(({ const Value t217147 = ({ const Value t217146 = t_90701; !truthy(t217146) ? t217146 : Value(less(s2_90700, get(t_90701, NM(103), SITE(136565)), 3)); }); !truthy(t217147) ? t217147 : Value(less(s2_90700, get(t_90701, NM(101), SITE(136566)), 2)); })) ? t_90701 : null);
}
// massifAt 115608
Value w15052(const Call& c) { Globals& G = *now_; (void)c;     Value w_90754 = c[0]; Value X_90755 = c[1]; 
double q2_90756 = 0.0;
for (Walk t217223(listed({X_90755, Value((num(X_90755) - 1500.0)), add(X_90755, Value(1500.0))})); t217223.next();) { Value s2_90757 = t217223.now();
{
Value t_90758 = get(({ const Value t217224[] = {w_90754, s2_90757}; call(G.chapter_3617, undefined, t217224, uint32_t(2)); }), NM(176), SITE(136619));
if (truthy(t_90758)) {
(void)(q2_90756 = ({ double t217228 = q2_90756; Jmax(t217228, ({ Value t217227 = ({ const Value t217225[] = {X_90755, Value((num(get(t_90758, NM(103), SITE(136620))) - 1500.0)), add(get(t_90758, NM(103), SITE(136621)), Value(60.0))}; call(G.ease_267, undefined, t217225, uint32_t(3)); }); (num(t217227) * num(({ const Value t217226[] = {Value((num(add(get(t_90758, NM(101), SITE(136622)), Value(1500.0))) - num(X_90755))), Value(0.0), Value(1560.0)}; call(G.ease_267, undefined, t217226, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_90756);
}
// market 116350
Value w15133(const Call& c) { (void)c;     Value r4_91242 = c[0]; 
return Value((8.6 + (5.0 * num(r4_91242))));
}
// clock 116445
Value w15148(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91288 = c[0]; Value w_91289 = c[1]; Value h4_91290 = c[2]; 
(void)({ const Value t218311 = B14_91288; ({ const Value t218312[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_91290, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t218311, NM(476), SITE(137089), t218312, uint32_t(5)); }); });
(void)({ const Value t218313 = B14_91288; ({ const Value t218314[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t218313, NM(476), SITE(137090), t218314, uint32_t(5)); }); });
(void)({ const Value t218315 = B14_91288; ({ const Value t218316[] = {Value((-1.8)), h4_91290, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t218315, NM(476), SITE(137091), t218316, uint32_t(5)); }); });
(void)({ const Value t218317[] = {B14_91288, listed({listed({Value((-1.9)), add(h4_91290, Value(0.5))}), listed({Value(0.0), add(h4_91290, Value(5.0))}), listed({Value(1.9), add(h4_91290, Value(0.5))})}), element(G.ROOFS4_3667, 0.0)}; call(G.tiles2_3665, undefined, t218317, uint32_t(3)); });
(void)({ const Value t218318 = B14_91288; ({ const Value t218319[] = {listed({listed({Value(0.0), add(h4_91290, Value(5.0))}), listed({Value(0.0), add(h4_91290, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t218318, NM(49), SITE(137092), t218319, uint32_t(3)); }); });
(void)({ const Value t218320 = B14_91288; ({ const Value t218321[] = {Value(0.0), add(h4_91290, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t218320, NM(349), SITE(137093), t218321, uint32_t(4)); }); });
(void)({ const Value t218322 = B14_91288; ({ const Value t218323[] = {Value(0.0), Value((num(h4_91290) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t218322, NM(349), SITE(137094), t218323, uint32_t(4)); }); });
(void)({ const Value t218324 = B14_91288; ({ const Value t218325[] = {Value(0.0), Value((num(h4_91290) - 1.8)), Value(1.0), ({ const Value t218326 = B14_91288; ({ const Value t218327[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t218326, NM(220), SITE(137095), t218327, uint32_t(3)); }); })}; invoke(t218324, NM(349), SITE(137096), t218325, uint32_t(4)); }); });
{ double i_91291 = 0.0;
for (; (i_91291 < 12.0); (i_91291 = (i_91291 + 1.0))) {
{
double a2_91292 = ({ double t218329 = (i_91291 / 12.0); (t218329 * G.TAU48_3654); });
(void)({ const Value t218330 = B14_91288; ({ const Value t218331[] = {listed({listed({Value((std::cos(a2_91292) * 0.78)), Value(((num(h4_91290) - 1.8) + (std::sin(a2_91292) * 0.78)))}), listed({Value((std::cos(a2_91292) * 0.92)), Value(((num(h4_91290) - 1.8) + (std::sin(a2_91292) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t218330, NM(49), SITE(137097), t218331, uint32_t(3)); }); });
}
} }
{ double y_91293 = 2.4;
for (; ({ double t218333 = y_91293; (t218333 < (num(h4_91290) - 4.0)); }); (void)(y_91293 = (y_91293 + 3.0))) {
(void)({ const Value t218334[] = {B14_91288, Value((-0.45)), Value(y_91293), Value(0.9), Value(1.4), G.WARM21_3636, Value(1.0), Value(0.0)}; call(G.win2_3663, undefined, t218334, uint32_t(8)); });
} }
(void)({ const Value t218335 = B14_91288; ({ const Value t218336[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t218335, NM(562), SITE(137098), t218336, uint32_t(3)); }); });
return undefined;
}
// busker 116616
Value w15172(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91391 = c[0]; 
Value k_91392 = (truthy(double(i32(num(get(E2_91391, NM(495), SITE(137254)))) & i32(1.0))) ? TX(1422) : TX(1200));
if (less(get(E2_91391, NM(1136), SITE(137255)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t218574 = E2_91391; ({ const Value t218575[] = {Value(1.0), Value(0.0), made(SHAPE(2155), {k_91392, (equal(k_91392, TX(1200)) ? TX(1200) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t218574, NM(425), SITE(137256), t218575, uint32_t(3)); }); });
(void)({ const Value t218576 = get(E2_91391, NM(876), SITE(137257)); ({ const Value t218577[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t218578 = E2_91391; ({ const Value t218579[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t218578, NM(178), SITE(137258), t218579, uint32_t(1)); }); }), Value(true)}; invoke(t218576, NM(476), SITE(137259), t218577, uint32_t(6)); }); });
for (Walk t218580(({ const Value t218582 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t218582, NM(71), SITE(137260), nullptr, uint32_t(0)); })); t218580.next();) { const Value t218581 = listOf(t218580.now()); Value i_91393 = element(t218581, 0.0); Value x_91394 = element(t218581, 1.0);
if (less(({ const Value t218583 = E2_91391; ({ const Value t218584[] = {add(Value(10.0), i_91393)}; invoke(t218583, NM(61), SITE(137261), t218584, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t218585 = E2_91391; ({ const Value t218586[] = {add(Value(2.0), i_91393), x_91394, ({ Obj* t218587 = object(3); t218587->put(NM(361), element(listed({TX(1428), TX(500), TX(499)}), i_91393)); t218587->put(NM(370), Value((-1.0))); copyInto(t218587, (equal(i_91393, Value(1.0)) ? made(SHAPE(595), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t218587}; })}; invoke(t218585, NM(425), SITE(137262), t218586, uint32_t(3)); }); });
}
}
(void)({ const Value t218588[] = {E2_91391, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_3679, undefined, t218588, uint32_t(5)); });
return undefined;
}
// basket 116702
Value w15183(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91432 = c[0]; 
(void)({ const Value t218693 = E2_91432; ({ const Value t218694[] = {TX(13608), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t218693, NM(716), SITE(137342), t218694, uint32_t(5)); }); });
if (less(get(E2_91432, NM(1136), SITE(137343)), Value(0.25), 0)) {
return undefined;
}
double T6_91433 = 7.0; double u_91434 = Jmod(num(({ Value t218697 = get(E2_91432, NM(174), SITE(137344)); add(t218697, Value((3.0 * num(({ const Value t218695 = E2_91432; ({ const Value t218696[] = {Value(4.0)}; invoke(t218695, NM(61), SITE(137345), t218696, uint32_t(1)); }); }))))); })), T6_91433);
Value fly3_91435 = ({ const Value t218698[] = {Value(((u_91434 - 2.0) / 3.2))}; call(G.clamp4_264, undefined, t218698, uint32_t(1)); }); double up6_91436 = (((u_91434 > 2.0) && (u_91434 < 5.2)) ? ({ double t218699 = ((((G.G10_3655 / 2.0) * 3.2) * 3.2) * num(fly3_91435)); (t218699 * (1.0 - num(fly3_91435))); }) : 0.0); Value x_91437 = ((u_91434 < 2.0) ? ({ const Value t218700[] = {Value((-3.0)), Value(1.6), Value((u_91434 / 2.0))}; call(G.mix3_265, undefined, t218700, uint32_t(3)); }) : ((u_91434 < 5.2) ? ({ const Value t218701[] = {Value(1.6), Value(3.4), fly3_91435}; call(G.mix3_265, undefined, t218701, uint32_t(3)); }) : ({ const Value t218702[] = {Value(3.4), Value(1.4), Value(((u_91434 - 5.2) / 1.8))}; call(G.mix3_265, undefined, t218702, uint32_t(3)); })));
(void)({ const Value t218703 = E2_91432; ({ const Value t218704[] = {Value(1.0), x_91437, made(SHAPE(2163), {(truthy(up6_91436) ? TX(286) : ({ 0.0; undefined; })), Value(!truthy(up6_91436)), (truthy(up6_91436) ? ({ 0.0; undefined; }) : Value((num(get(E2_91432, NM(174), SITE(137346))) * 7.0))), Value(((u_91434 > 5.2) ? (-1.0) : 1.0)), TX(13609), TX(12505), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_91436)})}; invoke(t218703, NM(425), SITE(137347), t218704, uint32_t(3)); }); });
bool held6_91438 = (u_91434 < 3.6); Value bu_91439 = ({ const Value t218705[] = {Value(((u_91434 - 3.6) / 1.4))}; call(G.clamp4_264, undefined, t218705, uint32_t(1)); });
if (held6_91438) {
(void)({ const Value t218706[] = {E2_91432, add(x_91437, Value(0.2)), Value((truthy(up6_91436) ? (up6_91436 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_91432, NM(174), SITE(137348))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3681, undefined, t218706, uint32_t(5)); });
} else {
(void)({ const Value t218707[] = {E2_91432, Value((3.9 + (0.2 * num(bu_91439)))), Value((6.2 - ((6.0 * num(bu_91439)) * num(bu_91439)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3681, undefined, t218707, uint32_t(5)); });
}
(void)({ const Value t218708 = E2_91432; ({ const Value t218709[] = {Value(2.0), Value((-1.2)), made(SHAPE(2164), {TX(1209), Value(1.0), TX(13610), TX(12929), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t218708, NM(425), SITE(137349), t218709, uint32_t(3)); }); });
return undefined;
}
// lampPost 117419
Value w15238(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91598 = c[0]; Value X_91599 = c[1]; Value z_91600 = c[2]; Value o_91601 = c[3]; 
const Value t219018 = K2_91598; needObject(t219018); Value c2_91602 = get(t219018, NM(186), SITE(137576)); Value f3_91603 = get(t219018, NM(116), SITE(137577)); Value dz_91604 = get(t219018, NM(587), SITE(137578)); Value L5_91605 = get(t219018, NM(207), SITE(137579)); double m3_91606 = (num(f3_91603) / num(add(z_91600, dz_91604))); Value x_91607 = ({ const Value t219019 = K2_91598; ({ const Value t219020[] = {X_91599, z_91600}; invoke(t219019, NM(592), SITE(137580), t219020, uint32_t(2)); }); }); Value y_91608 = ({ const Value t219021 = K2_91598; ({ const Value t219022[] = {({ const Value t219023 = get(K2_91598, NM(500), SITE(137581)); ({ const Value t219024[] = {X_91599}; invoke(t219023, NM(42), SITE(137582), t219024, uint32_t(1)); }); }), z_91600}; invoke(t219021, NM(593), SITE(137583), t219022, uint32_t(2)); }); }); Value n3_91609 = ({ const Value t219025[] = {Value((num(get(L5_91605, NM(65), SITE(137584))) * 1.1))}; call(G.clamp4_264, undefined, t219025, uint32_t(1)); }); Value st6_91610 = ({ const Value t219026 = K2_91598; ({ const Value t219027[] = {({ const Value t219028 = K2_91598; ({ const Value t219029[] = {({ const Value t219030 = L5_91605; ({ const Value t219031[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t219030, NM(193), SITE(137585), t219031, uint32_t(1)); }); }), get(L5_91605, NM(104), SITE(137586)), Value(0.2)}; invoke(t219028, NM(556), SITE(137587), t219029, uint32_t(3)); }); })}; invoke(t219026, NM(555), SITE(137588), t219027, uint32_t(1)); }); });
if ((less(x_91607, Value((num(get(get(K2_91598, NM(476), SITE(137589)), NM(7), SITE(137590))) - 90.0)), 0) || less(x_91607, add(get(K2_91598, NM(595), SITE(137591)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t219032 = st6_91610; set(c2_91602, NM(289), t219032, SITE(137592)); t219032; });
(void)({ const double t219033 = Jmax(1.2, (0.14 * m3_91606)); set(c2_91602, NM(290), Value(t219033), SITE(137593)); t219033; });
(void)({ const Value t219034 = c2_91602; invoke(t219034, NM(119), SITE(137594), nullptr, uint32_t(0)); });
(void)({ const Value t219035 = c2_91602; ({ const Value t219036[] = {x_91607, y_91608}; invoke(t219035, NM(326), SITE(137595), t219036, uint32_t(2)); }); });
(void)({ const Value t219037 = c2_91602; ({ const Value t219038[] = {x_91607, Value((num(y_91608) - (5.4 * m3_91606)))}; invoke(t219037, NM(276), SITE(137596), t219038, uint32_t(2)); }); });
(void)({ const Value t219039 = c2_91602; ({ const Value t219040[] = {x_91607, Value((num(y_91608) - (6.6 * m3_91606))), add(x_91607, Value((1.7 * m3_91606))), Value((num(y_91608) - (6.6 * m3_91606)))}; invoke(t219039, NM(327), SITE(137597), t219040, uint32_t(4)); }); });
(void)({ const Value t219041 = c2_91602; invoke(t219041, NM(291), SITE(137598), nullptr, uint32_t(0)); });
(void)({ const Value t219048 = ({ const Value t219042 = K2_91598; ({ const Value t219043[] = {({ const Value t219044 = K2_91598; ({ const Value t219045[] = {({ const Value t219046 = L5_91605; ({ const Value t219047[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t219046, NM(193), SITE(137599), t219047, uint32_t(1)); }); }), get(o_91601, NM(178), SITE(137600)), Value((0.3 + (0.7 * num(n3_91609))))}; invoke(t219044, NM(556), SITE(137601), t219045, uint32_t(3)); }); })}; invoke(t219042, NM(555), SITE(137602), t219043, uint32_t(1)); }); }); set(c2_91602, NM(27), t219048, SITE(137603)); t219048; });
(void)({ const Value t219049 = c2_91602; ({ const Value t219050[] = {add(x_91607, Value((0.5 * m3_91606))), Value((num(y_91608) - (6.7 * m3_91606))), Value((1.5 * m3_91606)), Value(Jmax(1.6, (0.18 * m3_91606)))}; invoke(t219049, NM(46), SITE(137604), t219050, uint32_t(4)); }); });
if (less(n3_91609, Value(0.02), 1)) {
{
(void)({ const Value t219051[] = {K2_91598, add(x_91607, Value((1.2 * m3_91606))), Value((num(y_91608) - (6.5 * m3_91606))), Value((4.2 * m3_91606)), get(o_91601, NM(178), SITE(137605)), Value((0.6 * num(n3_91609)))}; call(G.glow3_3187, undefined, t219051, uint32_t(6)); });
(void)({ const Value t219052 = c2_91602; invoke(t219052, NM(35), SITE(137606), nullptr, uint32_t(0)); });
(void)({ const Value t219053 = c2_91602; ({ const Value t219054[] = {Value(0.0), y_91608}; invoke(t219053, NM(187), SITE(137607), t219054, uint32_t(2)); }); });
(void)({ const Value t219055 = c2_91602; ({ const Value t219056[] = {Value(1.0), Value(0.2)}; invoke(t219055, NM(188), SITE(137608), t219056, uint32_t(2)); }); });
(void)({ const Value t219057 = c2_91602; ({ const Value t219058[] = {Value(0.0), Value((-num(y_91608)))}; invoke(t219057, NM(187), SITE(137609), t219058, uint32_t(2)); }); });
(void)({ const Value t219059[] = {K2_91598, add(x_91607, Value((1.2 * m3_91606))), y_91608, Value((8.0 * m3_91606)), get(o_91601, NM(178), SITE(137610)), Value((0.34 * num(n3_91609)))}; call(G.glow3_3187, undefined, t219059, uint32_t(6)); });
(void)({ const Value t219060 = c2_91602; invoke(t219060, NM(40), SITE(137611), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// P15 117693
Value f15246(Value q2_91635, Value B14_91631) { 
return (truthy(get(B14_91631, NM(126), SITE(137635))) ? listed({Value(((num(element(q2_91635, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_91635, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_91635, 2.0)) * 0.34) + 14.0))}) : q2_91635);
}
Value w15246(const Call& c) { (void)c; const Value B14_91631 = c.fn->held_()[0]; return Value(f15246(c[0], B14_91631)); }
// apply 118617
Value w15277(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_3736;
}
// hazard 119127
Value w15294(const Call& c) { (void)c;     Value B14_91741 = c[0]; Value x_91742 = c[1]; Value y_91743 = c[2]; Value w_91744 = c[3]; Value h4_91745 = c[4]; 
const Value t219247 = B14_91741; needObject(t219247); Value c2_91746 = get(t219247, NM(186), SITE(137754));
(void)({ const Value t219248 = c2_91746; invoke(t219248, NM(35), SITE(137755), nullptr, uint32_t(0)); });
(void)({ const Value t219249 = c2_91746; invoke(t219249, NM(119), SITE(137756), nullptr, uint32_t(0)); });
(void)({ const Value t219250 = c2_91746; ({ const Value t219251[] = {x_91742, y_91743, w_91744, h4_91745}; invoke(t219250, NM(120), SITE(137757), t219251, uint32_t(4)); }); });
(void)({ const Value t219252 = c2_91746; invoke(t219252, NM(121), SITE(137758), nullptr, uint32_t(0)); });
(void)({ const Value t219253 = B14_91741; ({ const Value t219254[] = {x_91742, y_91743, w_91744, h4_91745, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t219253, NM(476), SITE(137759), t219254, uint32_t(6)); }); });
{ double e_91747 = (num(x_91742) - num(h4_91745));
for (; ({ double t219257 = e_91747; less(Value(t219257), add(x_91742, w_91744), 0); }); (void)(e_91747 = ({ double t219255 = e_91747; (t219255 + (num(h4_91745) * 1.4)); }))) {
(void)({ const Value t219258 = B14_91741; ({ const Value t219259[] = {listed({listed({Value(e_91747), y_91743}), listed({Value(({ double t219260 = e_91747; (t219260 + (num(h4_91745) * 0.7)); })), y_91743}), listed({Value(({ double t219261 = e_91747; (t219261 + (num(h4_91745) * 1.7)); })), add(y_91743, h4_91745)}), listed({add(Value(e_91747), h4_91745), add(y_91743, h4_91745)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t219258, NM(562), SITE(137760), t219259, uint32_t(3)); }); });
} }
(void)({ const Value t219262 = c2_91746; invoke(t219262, NM(40), SITE(137761), nullptr, uint32_t(0)); });
return undefined;
}
// hopper 121400
Value w15446(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92631 = c[0]; Value q2_92632 = c[1]; Value T6_92633 = c[2]; 
const Value t221725 = q2_92632; needObject(t221725); Value r4_92634 = get(t221725, NM(61), SITE(139146)); const Value t221730 = listOf(({ const Value t221726[] = {({ Value t221728 = get(K2_92631, NM(502), SITE(139147)); add(t221728, Value((300.0 * num(({ const Value t221727[] = {Value(1.0)}; call(r4_92634, undefined, t221727, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t221729[] = {Value(2.0)}; call(r4_92634, undefined, t221729, uint32_t(1)); })))))}; call(G.turn2_3853, undefined, t221726, uint32_t(3)); })); Value u_92635 = element(t221730, 0.0); Value dir_92636 = element(t221730, 1.0);
(void)({ const Value t221731[] = {K2_92631, add(get(q2_92632, NM(103), SITE(139148)), u_92635), get(q2_92632, NM(493), SITE(139149)), ({ Obj* t221732 = object(3); t221732->put(NM(370), dir_92636); t221732->put(NM(80), Value(((num(get(q2_92632, NM(495), SITE(139150))) * 7.0) + 1.0))); copyInto(t221732, ({ const Value t221733[] = {K2_92631, get(q2_92632, NM(103), SITE(139151)), ({ const Value t221734[] = {Value(3.0)}; call(r4_92634, undefined, t221734, uint32_t(1)); })}; call(G.leap2_3861, undefined, t221733, uint32_t(3)); })); Value{t221732}; })}; call(G.who_3860, undefined, t221731, uint32_t(4)); });
if (less(({ const Value t221735[] = {Value(4.0)}; call(r4_92634, undefined, t221735, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t221736[] = {K2_92631, Value(({ Value t221737 = add(get(q2_92632, NM(103), SITE(139152)), u_92635); (num(t221737) - (num(dir_92636) * 2.6)); })), get(q2_92632, NM(493), SITE(139153)), ({ Obj* t221738 = object(3); t221738->put(NM(370), dir_92636); t221738->put(NM(80), Value(((num(get(q2_92632, NM(495), SITE(139154))) * 7.0) + 2.0))); copyInto(t221738, ({ const Value t221739[] = {K2_92631, get(q2_92632, NM(103), SITE(139155)), add(({ const Value t221740[] = {Value(5.0)}; call(r4_92634, undefined, t221740, uint32_t(1)); }), Value(0.4))}; call(G.leap2_3861, undefined, t221739, uint32_t(3)); })); Value{t221738}; })}; call(G.who_3860, undefined, t221736, uint32_t(4)); });
}
(void)({ T6_92633; undefined; });
return undefined;
}
// samples 121511
Value w15458(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92725 = c[0]; Value q2_92726 = c[1]; Value T6_92727 = c[2]; 
Value P15_92728 = ({ const Value t221976[] = {K2_92725, T6_92727}; call(G.small8_3851, undefined, t221976, uint32_t(2)); }); Value f3_92729 = get(T6_92727, NM(204), SITE(139338));
(void)({ const Value t221977 = T6_92727; ({ const Value t221978[] = {get(T6_92727, NM(7), SITE(139339)), get(T6_92727, NM(8), SITE(139340)), Value(1.0)}; invoke(t221977, NM(239), SITE(139341), t221978, uint32_t(3)); }); });
(void)({ const Value t221979 = P15_92728; ({ const Value t221980[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t221981[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_92729, undefined, t221981, uint32_t(1)); })}; invoke(t221979, NM(476), SITE(139342), t221980, uint32_t(5)); }); });
(void)({ const Value t221982 = P15_92728; ({ const Value t221983[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t221982, NM(210), SITE(139343), t221983, uint32_t(1)); }); });
(void)({ const Value t221984 = P15_92728; ({ const Value t221985[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t221986[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_92729, undefined, t221986, uint32_t(1)); })}; invoke(t221984, NM(747), SITE(139344), t221985, uint32_t(2)); }); });
(void)({ const Value t221987[] = {K2_92725, get(q2_92726, NM(103), SITE(139345)), get(q2_92726, NM(493), SITE(139346)), made(SHAPE(2203), {Value(1.0), TX(1076), Value((-0.24)), ({ Value t221988 = G.HUE2_3859; element(t221988, double(i32(num(get(q2_92726, NM(495), SITE(139347)))) & i32(3.0))); })})}; call(G.who_3860, undefined, t221987, uint32_t(4)); });
if (less(({ const Value t221989 = q2_92726; ({ const Value t221990[] = {Value(2.0)}; invoke(t221989, NM(61), SITE(139348), t221990, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t221991[] = {K2_92725, add(get(q2_92726, NM(103), SITE(139349)), Value(5.0)), get(q2_92726, NM(493), SITE(139350)), made(SHAPE(1581), {Value((-1.0)), TX(1413)})}; call(G.who_3860, undefined, t221991, uint32_t(4)); });
}
return undefined;
}
// roof4 122117
Value w15528(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92990 = c[0]; Value P15_92991 = c[1]; Value x_92992 = c[2]; Value w_92993 = c[3]; Value y_92994 = c[4]; Value h4_92995 = c[5]; Value col_92996 = c[6]; Value t222455 = c[7]; if (t222455.undef()) t222455 = Value(object()); Value o_92997 = t222455; 
const Value t222456 = K2_92990; needObject(t222456); Value c2_92998 = get(t222456, NM(186), SITE(139589)); Value kind3_92999 = ({ const Value t222457 = get(o_92997, NM(83), SITE(139590)); truthy(t222457) ? t222457 : TX(2475); }); Value e_93000 = ({ const Value t222458 = get(o_92997, NM(143), SITE(139591)); !t222458.none() ? t222458 : Value(1.4); }); Value W9_93001 = add(Value((num(w_92993) / 2.0)), e_93000); Value up6_93002 = ({ const Value t222459 = get(o_92997, NM(145), SITE(139592)); !t222459.none() ? t222459 : Value((0.05 * num(W9_93001))); }); Value R6_93003 = (equal(kind3_92999, TX(603)) ? ({ double t222461 = (num(w_92993) / 2.0); add(Value(t222461), ({ const Value t222460 = get(o_92997, NM(1411), SITE(139593)); !t222460.none() ? t222460 : Value(0.5); })); }) : Value((equal(kind3_92999, TX(607)) ? Jmax(0.6, ({ double t222462 = (num(w_92993) / 2.0); (t222462 - (num(h4_92995) * 1.05)); })) : Jmax(1.0, (num(w_92993) * 0.36))))); double k_93004 = (equal(kind3_92999, TX(603)) ? 1.0 : 0.46); Value t_93005 = ({ const Value t222463 = get(o_92997, NM(1209), SITE(139594)); !t222463.none() ? t222463 : Value(Jmax(0.16, (num(h4_92995) * 0.07))); }); Value l_93006 = Value(array()); double n3_93007 = 7.0;
if (equal(kind3_92999, TX(603))) {
{
(void)({ const Value t222464 = l_93006; ({ const Value t222465[] = {listed({Value((num(x_92992) - num(R6_93003))), y_92994}), listed({Value(((num(x_92992) - num(R6_93003)) + 0.12)), add(y_92994, h4_92995)})}; invoke(t222464, NM(2), SITE(139595), t222465, uint32_t(2)); }); });
(void)({ const Value t222466 = l_93006; ({ const Value t222467[] = {listed({Value((num(add(x_92992, R6_93003)) - 0.12)), add(y_92994, h4_92995)}), listed({add(x_92992, R6_93003), y_92994})}; invoke(t222466, NM(2), SITE(139596), t222467, uint32_t(2)); }); });
(void)({ const Value t222468 = P15_92991; ({ const Value t222469[] = {l_93006, col_92996}; invoke(t222468, NM(562), SITE(139597), t222469, uint32_t(2)); }); });
}
} else {
{
{ double i_93011 = 0.0;
for (; (i_93011 <= n3_93007); (i_93011 = (i_93011 + 1.0))) {
{
double u_93012 = (i_93011 / n3_93007); double v_93013 = (((u_93012 * u_93012) * 0.4) + (u_93012 * 0.6));
(void)({ const Value t222471 = l_93006; ({ const Value t222472[] = {listed({Value((num(x_92992) - num(({ const Value t222473[] = {W9_93001, Value((num(R6_93003) * 1.04)), Value(u_93012)}; call(G.mix3_265, undefined, t222473, uint32_t(3)); })))), ({ Value t222474 = add(y_92994, Value((num(up6_93002) * Jpow((1.0 - u_93012), 3.0)))); add(t222474, Value(((num(h4_92995) * k_93004) * v_93013))); })})}; invoke(t222471, NM(2), SITE(139598), t222472, uint32_t(1)); }); });
}
} }
if (equal(kind3_92999, TX(2475))) {
(void)({ const Value t222475 = l_93006; ({ const Value t222476[] = {listed({Value((num(x_92992) - num(R6_93003))), add(add(y_92994, Value((num(h4_92995) * k_93004))), Value(0.02))}), listed({Value((num(x_92992) - (num(R6_93003) * 0.985))), add(y_92994, h4_92995)})}; invoke(t222475, NM(2), SITE(139599), t222476, uint32_t(2)); }); });
} else {
(void)({ const Value t222477 = l_93006; ({ const Value t222478[] = {listed({Value((num(x_92992) - (num(R6_93003) * 0.96))), add(y_92994, h4_92995)})}; invoke(t222477, NM(2), SITE(139600), t222478, uint32_t(1)); }); });
}
Value m3_93010 = lengthOf(l_93006, SITE(139601));
{ double i_93014 = (num(m3_93010) - 1.0);
for (; (i_93014 >= 0.0); (i_93014 = (i_93014 - 1.0))) {
(void)({ const Value t222480 = l_93006; ({ const Value t222481[] = {listed({Value(({ double t222482 = (2.0 * num(x_92992)); (t222482 - num(element(element(l_93006, i_93014), 0.0))); })), element(element(l_93006, i_93014), 1.0)})}; invoke(t222480, NM(2), SITE(139602), t222481, uint32_t(1)); }); });
} }
{ double i_93015 = n3_93007;
for (; (i_93015 >= (-n3_93007)); (i_93015 = (i_93015 - 1.0))) {
{
double u_93016 = (i_93015 / n3_93007);
(void)({ const Value t222484 = l_93006; ({ const Value t222485[] = {listed({add(x_92992, Value((u_93016 * num(W9_93001)))), add(y_92994, Value((num(up6_93002) * Jpow(std::fabs(u_93016), 4.0))))})}; invoke(t222484, NM(2), SITE(139603), t222485, uint32_t(1)); }); });
}
} }
(void)({ const Value t222486 = P15_92991; ({ const Value t222487[] = {l_93006, col_92996}; invoke(t222486, NM(562), SITE(139604), t222487, uint32_t(2)); }); });
}
}
if ((less(get(P15_92991, NM(302), SITE(139605)), Value(2.4), 1) && !truthy(get(o_92997, NM(424), SITE(139606))))) {
{
Value g_93017 = Value(array()); double s2_93018 = ({ Value t222489 = ({ const Value t222488 = get(o_92997, NM(380), SITE(139607)); truthy(t222488) ? t222488 : Value(0.46); }); Jmax(num(t222489), (3.0 / num(get(P15_92991, NM(302), SITE(139608))))); }); Value a2_93019 = (equal(kind3_92999, TX(603)) ? R6_93003 : W9_93001);
{ double q3_93020 = ((-num(a2_93019)) + s2_93018);
for (; less(Value(q3_93020), a2_93019, 0); (void)(q3_93020 = (q3_93020 + s2_93018))) {
{
double u_93021 = (q3_93020 / num(a2_93019)); Value top3_93022 = (less(Value(std::fabs(q3_93020)), R6_93003, 0) ? h4_92995 : Value(({ double t222493 = (num(h4_92995) * k_93004); (t222493 * Jpow(num(({ const Value t222491[] = {Value(({ double t222492 = (num(a2_93019) - std::fabs(q3_93020)); (t222492 / (num(a2_93019) - num(R6_93003))); }))}; call(G.clamp4_264, undefined, t222491, uint32_t(1)); })), 1.25)); })));
if (less(top3_93022, Value((num(h4_92995) * 0.12)), 1)) {
(void)({ const Value t222494 = g_93017; ({ const Value t222495[] = {listed({listed({add(x_92992, Value(q3_93020)), add(add(y_92994, Value((num(up6_93002) * Jpow(std::fabs(u_93021), 4.0)))), t_93005)}), listed({add(x_92992, Value(({ double t222497 = q3_93020; (t222497 * num((equal(kind3_92999, TX(603)) ? Value(1.0) : ({ const Value t222496[] = {Value(1.0), Value((num(R6_93003) / num(a2_93019))), Value((num(top3_93022) / num(h4_92995)))}; call(G.mix3_265, undefined, t222496, uint32_t(3)); })))); }))), Value(({ Value t222498 = add(y_92994, top3_93022); (num(t222498) - (0.05 * num(h4_92995))); }))})})}; invoke(t222494, NM(2), SITE(139609), t222495, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t222499 = P15_92991; ({ const Value t222500[] = {g_93017, ({ const Value t222501[] = {K2_92990, Value(0.13)}; call(G.shade9_3924, undefined, t222501, uint32_t(2)); }), Value(0.7)}; invoke(t222499, NM(210), SITE(139610), t222500, uint32_t(3)); }); });
}
}
if (truthy(get(o_92997, NM(1664), SITE(139611)))) {
{
(void)({ const Value t222502 = P15_92991; ({ const Value t222503[] = {({ const Value t222504 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t222505[] = {Value(function(w15529, "", 1, {x_92992, W9_93001, R6_93003, y_92994, h4_92995}, 2))}; invoke(t222504, NM(16), SITE(139612), t222505, uint32_t(1)); }); }), ({ const Value t222506[] = {K2_92990, Value(0.08)}; call(G.shade9_3924, undefined, t222506, uint32_t(2)); }), Value(0.8)}; invoke(t222502, NM(210), SITE(139613), t222503, uint32_t(3)); }); });
}
}
(void)({ const Value t222507 = P15_92991; ({ const Value t222508[] = {listed({listed({Value((num(x_92992) - num((equal(kind3_92999, TX(603)) ? R6_93003 : W9_93001)))), add(y_92994, (equal(kind3_92999, TX(603)) ? Value(0.0) : up6_93002))}), listed({Value((num(x_92992) - (num(W9_93001) * 0.5))), y_92994, x_92992, y_92994}), listed({add(x_92992, Value((num(W9_93001) * 0.5))), y_92994, add(x_92992, (equal(kind3_92999, TX(603)) ? R6_93003 : W9_93001)), add(y_92994, (equal(kind3_92999, TX(603)) ? Value(0.0) : up6_93002))}), listed({add(x_92992, Value((num((equal(kind3_92999, TX(603)) ? R6_93003 : W9_93001)) * 0.98))), Value(({ double t222509 = (num(y_92994) - num(t_93005)); (t222509 + (equal(kind3_92999, TX(603)) ? 0.0 : (num(up6_93002) * 0.8))); }))}), listed({add(x_92992, Value((num(W9_93001) * 0.5))), Value((num(y_92994) - num(t_93005))), x_92992, Value((num(y_92994) - num(t_93005)))}), listed({Value((num(x_92992) - (num(W9_93001) * 0.5))), Value((num(y_92994) - num(t_93005))), Value((num(x_92992) - (num((equal(kind3_92999, TX(603)) ? R6_93003 : W9_93001)) * 0.98))), Value(({ double t222510 = (num(y_92994) - num(t_93005)); (t222510 + (equal(kind3_92999, TX(603)) ? 0.0 : (num(up6_93002) * 0.8))); }))})}), ({ const Value t222511 = K2_92990; ({ const Value t222512[] = {({ const Value t222513 = K2_92990; ({ const Value t222514[] = {({ const Value t222515 = get(K2_92990, NM(207), SITE(139614)); ({ const Value t222516[] = {({ const Value t222517 = get(o_92997, NM(176), SITE(139615)); truthy(t222517) ? t222517 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t222515, NM(193), SITE(139616), t222516, uint32_t(1)); }); }), G.BLACK21_3899, Value(0.25)}; invoke(t222513, NM(556), SITE(139617), t222514, uint32_t(3)); }); })}; invoke(t222511, NM(555), SITE(139618), t222512, uint32_t(1)); }); }), Value(false)}; invoke(t222507, NM(747), SITE(139619), t222508, uint32_t(3)); }); });
Value rr2_93008 = (equal(kind3_92999, TX(603)) ? Value((num(R6_93003) - 0.1)) : R6_93003); Value q2_93009 = ({ const Value t222518 = get(o_92997, NM(341), SITE(139620)); truthy(t222518) ? t222518 : col_92996; });
(void)({ const Value t222519 = P15_92991; ({ const Value t222520[] = {Value((num(x_92992) - num(rr2_93008))), Value((num(add(y_92994, h4_92995)) - 0.02)), Value((num(rr2_93008) * 2.0)), Value(Jmax(0.16, (num(h4_92995) * 0.085))), q2_93009}; invoke(t222519, NM(476), SITE(139621), t222520, uint32_t(5)); }); });
if ((!equal(get(o_92997, NM(225), SITE(139622)), Value(false)) && less(get(P15_92991, NM(302), SITE(139623)), Value(2.0), 1))) {
for (Walk t222521(listed({Value((-1.0)), Value(1.0)})); t222521.next();) { Value d_93024 = t222521.now();
(void)({ const Value t222522 = P15_92991; ({ const Value t222523[] = {listed({listed({add(x_92992, Value((num(d_93024) * num(rr2_93008)))), Value((num(add(y_92994, h4_92995)) - 0.05))}), listed({add(x_92992, Value((num(d_93024) * num(add(rr2_93008, Value(0.1)))))), ({ Value t222524 = add(y_92994, h4_92995); add(t222524, Value((num(h4_92995) * 0.2))); })}), listed({add(x_92992, Value((num(d_93024) * (num(rr2_93008) - 0.16)))), ({ Value t222525 = add(y_92994, h4_92995); add(t222525, Value((num(h4_92995) * 0.085))); })})}), q2_93009}; invoke(t222522, NM(562), SITE(139624), t222523, uint32_t(2)); }); });
}
}
return undefined;
}
// torii 122159
Value w15532(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93035 = c[0]; Value P15_93036 = c[1]; Value x_93037 = c[2]; Value h4_93038 = c[3]; Value t222542 = c[4]; if (t222542.undef()) t222542 = G.VERM_3901; Value q2_93039 = t222542; Value t222543 = c[5]; if (t222543.undef()) t222543 = Value(object()); Value o_93040 = t222543; 
Value f3_93041 = ({ const Value t222545 = get(o_93040, NM(204), SITE(139630)); truthy(t222545) ? t222545 : ({ const Value t222544[] = {K2_93035}; call(G.near6_3183, undefined, t222544, uint32_t(1)); }); }); Value col_93042 = ({ const Value t222546[] = {q2_93039}; call(f3_93041, undefined, t222546, uint32_t(1)); }); Value dk_93043 = ({ const Value t222547[] = {((equal(get(o_93040, NM(191), SITE(139632)), Value(1.0)) || !truthy(get(o_93040, NM(191), SITE(139633)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_93040, NM(191), SITE(139631)))}; call(f3_93041, undefined, t222547, uint32_t(1)); }); double s2_93044 = (num(h4_93038) * 0.36); double w_93045 = (num(h4_93038) * 0.042); double W9_93046 = (num(h4_93038) * 0.66); double y_93047 = (num(h4_93038) * 0.9); Value P211_93048 = P15_93036;

(void)({ const Value t222548 = P15_93036; ({ const Value t222549[] = {Value(({ double t222550 = (num(x_93037) - s2_93044); (t222550 - (num(h4_93038) * 0.1)); })), Value((num(h4_93038) * 0.7)), Value(((s2_93044 + (num(h4_93038) * 0.1)) * 2.0)), Value((num(h4_93038) * 0.056)), col_93042}; invoke(t222548, NM(476), SITE(139634), t222549, uint32_t(5)); }); });
(void)f15533((-1.0), P211_93048, x_93037, s2_93044, w_93045, y_93047, col_93042);
(void)f15533(1.0, P211_93048, x_93037, s2_93044, w_93045, y_93047, col_93042);
(void)({ const Value t222551 = P15_93036; ({ const Value t222552[] = {Value((num(x_93037) - (num(h4_93038) * 0.03))), Value((num(h4_93038) * 0.75)), Value((num(h4_93038) * 0.06)), Value((num(h4_93038) * 0.14)), col_93042}; invoke(t222551, NM(476), SITE(139635), t222552, uint32_t(5)); }); });
(void)({ const Value t222553 = P15_93036; ({ const Value t222554[] = {Value((num(x_93037) - (W9_93046 * 0.9))), Value((num(h4_93038) * 0.88)), Value((W9_93046 * 1.8)), Value((num(h4_93038) * 0.046)), col_93042}; invoke(t222553, NM(476), SITE(139636), t222554, uint32_t(5)); }); });
(void)({ const Value t222555 = P15_93036; ({ const Value t222556[] = {listed({listed({Value((num(x_93037) - W9_93046)), Value(({ double t222557 = (num(h4_93038) * 0.965); (t222557 + (num(h4_93038) * 0.03)); }))}), listed({Value((num(x_93037) - (W9_93046 * 0.5))), Value((num(h4_93038) * 0.925)), x_93037, Value((num(h4_93038) * 0.925))}), listed({add(x_93037, Value((W9_93046 * 0.5))), Value((num(h4_93038) * 0.925)), add(x_93037, Value(W9_93046)), Value(({ double t222558 = (num(h4_93038) * 0.965); (t222558 + (num(h4_93038) * 0.03)); }))}), listed({add(x_93037, Value((W9_93046 * 1.02))), Value(({ double t222559 = (num(h4_93038) * 1.02); (t222559 + (num(h4_93038) * 0.02)); }))}), listed({add(x_93037, Value((W9_93046 * 0.5))), Value((num(h4_93038) * 0.985)), x_93037, Value((num(h4_93038) * 0.985))}), listed({Value((num(x_93037) - (W9_93046 * 0.5))), Value((num(h4_93038) * 0.985)), Value((num(x_93037) - (W9_93046 * 1.02))), Value(({ double t222560 = (num(h4_93038) * 1.02); (t222560 + (num(h4_93038) * 0.02)); }))})}), (truthy(get(o_93040, NM(1108), SITE(139637))) ? col_93042 : dk_93043)}; invoke(t222555, NM(747), SITE(139638), t222556, uint32_t(2)); }); });
if (!truthy(get(o_93040, NM(1108), SITE(139639)))) {
for (Walk t222561(listed({Value((-1.0)), Value(1.0)})); t222561.next();) { Value d_93051 = t222561.now();
(void)({ const Value t222562 = P15_93036; ({ const Value t222563[] = {Value((num(add(x_93037, Value((num(d_93051) * s2_93044)))) - (w_93045 * 1.15))), Value(0.0), Value((w_93045 * 2.3)), Value((num(h4_93038) * 0.075)), dk_93043}; invoke(t222562, NM(476), SITE(139640), t222563, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t222564 = get(o_93040, NM(91), SITE(139641)); !truthy(t222564) ? t222564 : Value(((num(h4_93038) * num(get(P15_93036, NM(302), SITE(139642)))) > 34.0)); }))) {
{
(void)({ const Value t222565 = P15_93036; ({ const Value t222566[] = {Value((num(x_93037) - (num(h4_93038) * 0.055))), Value((num(h4_93038) * 0.745)), Value((num(h4_93038) * 0.11)), Value((num(h4_93038) * 0.15)), ({ const Value t222567[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_93041, undefined, t222567, uint32_t(1)); })}; invoke(t222565, NM(476), SITE(139643), t222566, uint32_t(5)); }); });
(void)({ const Value t222568[] = {K2_93035, P15_93036, get(o_93040, NM(91), SITE(139644)), x_93037, Value((num(h4_93038) * 0.89)), Value((num(h4_93038) * 0.065)), ({ const Value t222569 = K2_93035; ({ const Value t222570[] = {({ const Value t222571 = get(K2_93035, NM(207), SITE(139645)); ({ const Value t222572[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t222571, NM(193), SITE(139646), t222572, uint32_t(1)); }); })}; invoke(t222569, NM(555), SITE(139647), t222570, uint32_t(1)); }); })}; call(G.down2_3915, undefined, t222568, uint32_t(7)); });
}
}
if (truthy(get(o_93040, NM(1779), SITE(139648)))) {
(void)({ const Value t222573[] = {K2_93035, P15_93036, Value((num(x_93037) - s2_93044)), add(x_93037, Value(s2_93044)), Value((num(h4_93038) * 0.7)), Value((num(h4_93038) * 0.06))}; call(G.rope_3928, undefined, t222573, uint32_t(6)); });
}
return undefined;
}
// greenhouses 125220
Value w15670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93831 = c[0]; Value i_93832 = c[1]; Value T6_93833 = c[2]; 
Value P15_93834 = ({ const Value t223959[] = {K2_93831, T6_93833}; call(G.at10_4024, undefined, t223959, uint32_t(2)); }); Value f3_93835 = ({ const Value t223960[] = {K2_93831}; call(G.near6_3183, undefined, t223960, uint32_t(1)); }); double n3_93836 = (4.0 + double(i32((num(({ const Value t223961 = T6_93833; ({ const Value t223962[] = {Value(1.0)}; invoke(t223961, NM(61), SITE(140308), t223962, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_93837 = 0.0;
for (; (e_93837 < n3_93836); (e_93837 = (e_93837 + 1.0))) {
{
double a2_93838 = ((e_93837 - (n3_93836 / 2.0)) * 7.4); double on14_93839 = ({ Value t223967 = ({ const Value t223964[] = {K2_93831}; call(G.eve3_3916, undefined, t223964, uint32_t(1)); }); (num(t223967) * (less(({ const Value t223965 = T6_93833; ({ const Value t223966[] = {Value((10.0 + e_93837))}; invoke(t223965, NM(61), SITE(140309), t223966, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t223968 = P15_93834; ({ const Value t223969[] = {listed({listed({Value(a2_93838), Value(0.0)}), listed({Value(a2_93838), Value(2.0), Value((a2_93838 + 0.8)), Value(2.8)}), listed({Value((a2_93838 + 3.3)), Value(4.6), Value((a2_93838 + 5.8)), Value(2.8)}), listed({Value((a2_93838 + 6.6)), Value(2.0), Value((a2_93838 + 6.6)), Value(0.0)})}), ({ const Value t223970 = K2_93831; ({ const Value t223971[] = {({ const Value t223972 = K2_93831; ({ const Value t223973[] = {({ const Value t223974 = K2_93831; ({ const Value t223975[] = {({ const Value t223976 = get(K2_93831, NM(207), SITE(140310)); ({ const Value t223977[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t223976, NM(193), SITE(140311), t223977, uint32_t(1)); }); }), get(get(K2_93831, NM(207), SITE(140312)), NM(579), SITE(140313)), Value(0.3)}; invoke(t223974, NM(556), SITE(140314), t223975, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on14_93839)}; invoke(t223972, NM(556), SITE(140315), t223973, uint32_t(3)); }); }), Value(0.92)}; invoke(t223970, NM(555), SITE(140316), t223971, uint32_t(2)); }); })}; invoke(t223968, NM(747), SITE(140317), t223969, uint32_t(2)); }); });
(void)({ const Value t223978 = P15_93834; ({ const Value t223979[] = {listed({listed({listed({Value((a2_93838 + 3.3)), Value(0.0)}), listed({Value((a2_93838 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_93838 + 0.4)), Value(2.0)}), listed({Value((a2_93838 + 6.2)), Value(2.0)})})}), ({ const Value t223980[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_93835, undefined, t223980, uint32_t(1)); }), Value(0.8)}; invoke(t223978, NM(210), SITE(140318), t223979, uint32_t(3)); }); });
(void)({ const Value t223981 = P15_93834; ({ const Value t223982[] = {Value((a2_93838 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t223983[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_93835, undefined, t223983, uint32_t(1)); })}; invoke(t223981, NM(476), SITE(140319), t223982, uint32_t(5)); }); });
}
} }
(void)f3985(K2_93831, P15_93834, (((-n3_93836) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(13687), undefined);
(void)f3985(K2_93831, P15_93834, (((-n3_93836) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(13688), undefined);
return undefined;
}
// monkeybath 125880
Value w15733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94316 = c[0]; Value i_94317 = c[1]; Value T6_94318 = c[2]; 
Value P15_94319 = ({ const Value t225480[] = {K2_94316, T6_94318}; call(G.at10_4024, undefined, t225480, uint32_t(2)); }); Value f3_94320 = ({ const Value t225481[] = {K2_94316}; call(G.near6_3183, undefined, t225481, uint32_t(1)); }); Value s2_94321 = get(i_94317, NM(492), SITE(141079));
{ double e_94322 = 0.0;
for (; (e_94322 < 9.0); (e_94322 = (e_94322 + 1.0))) {
(void)({ const Value t225483 = P15_94319; ({ const Value t225484[] = {({ const Value t225485[] = {add(s2_94321, Value(e_94322)), Value(((-6.0) + (e_94322 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_94322 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_3199, undefined, t225485, uint32_t(7)); }), ({ const Value t225486[] = {(truthy(({ const bool t225487 = less(get(K2_94316, NM(613), SITE(141080)), Value(0.4), 1); !t225487 ? Value(t225487) : Value(double(i32(e_94322) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_94320, undefined, t225486, uint32_t(1)); })}; invoke(t225483, NM(562), SITE(141081), t225484, uint32_t(2)); }); });
} }
(void)({ const Value t225488 = P15_94319; ({ const Value t225489[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t225490 = K2_94316; ({ const Value t225491[] = {({ const Value t225492 = K2_94316; ({ const Value t225493[] = {get(get(K2_94316, NM(207), SITE(141082)), NM(579), SITE(141083)), ({ const Value t225494 = get(K2_94316, NM(207), SITE(141084)); ({ const Value t225495[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t225494, NM(193), SITE(141085), t225495, uint32_t(1)); }); }), Value(0.5)}; invoke(t225492, NM(556), SITE(141086), t225493, uint32_t(3)); }); })}; invoke(t225490, NM(555), SITE(141087), t225491, uint32_t(1)); }); }), Value(false)}; invoke(t225488, NM(562), SITE(141088), t225489, uint32_t(3)); }); });
{ double e_94323 = 0.0;
for (; (e_94323 < 6.0); (e_94323 = (e_94323 + 1.0))) {
{
double a2_94324 = ((-4.0) + (e_94323 * 1.7));
if ((Jmod(e_94323, 3.0) < 2.0)) {
{
(void)({ const Value t225497 = P15_94319; ({ const Value t225498[] = {Value(a2_94324), Value(0.5), Value(0.26), ({ const Value t225499[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_94320, undefined, t225499, uint32_t(1)); })}; invoke(t225497, NM(349), SITE(141089), t225498, uint32_t(4)); }); });
(void)({ const Value t225500 = P15_94319; ({ const Value t225501[] = {Value((a2_94324 + 0.06)), Value(0.5), Value(0.15), ({ const Value t225502[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_94320, undefined, t225502, uint32_t(1)); }), Value(false)}; invoke(t225500, NM(349), SITE(141090), t225501, uint32_t(5)); }); });
}
} else {
(void)({ const Value t225503 = K2_94316; ({ const Value t225504[] = {TX(1031), add(get(i_94317, NM(103), SITE(141091)), Value(a2_94324)), get(i_94317, NM(493), SITE(141092)), made(SHAPE(2224), {Value((truthy(double(i32(e_94323) & i32(1.0))) ? 1.0 : (-1.0))), TX(13723), TX(13724)})}; invoke(t225503, NM(1156), SITE(141093), t225504, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t225505[] = {K2_94316, P15_94319, Value((-5.2)), Value(6.2), Value((-0.62)), s2_94321, Value(9.0)}; call(G.rim3_4047, undefined, t225505, uint32_t(7)); });
{ double e_94325 = 0.0;
for (; (e_94325 < 3.0); (e_94325 = (e_94325 + 1.0))) {
(void)({ const Value t225507[] = {K2_94316, P15_94319, Value(((-3.0) + (e_94325 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_94321, Value(e_94325))}; call(G.steam_3965, undefined, t225507, uint32_t(8)); });
} }
(void)({ const Value t225508[] = {K2_94316, P15_94319, listed({listed({Value((-9.0)), Value(9.0), TX(2477)}), listed({Value(9.0), Value(13.0), TX(2387)}), listed({Value(12.0), Value(11.0), TX(2387)})}), s2_94321}; call(G.trees_4029, undefined, t225508, uint32_t(4)); });
return undefined;
}
// fieldshrine 126606
Value w15800(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94734 = c[0]; Value q2_94735 = c[1]; Value T6_94736 = c[2]; 
Value P15_94737 = ({ const Value t226602[] = {K2_94734, T6_94736}; call(G.at11_4063, undefined, t226602, uint32_t(2)); }); Value f3_94738 = ({ const Value t226603[] = {K2_94734}; call(G.near6_3183, undefined, t226603, uint32_t(1)); });
(void)({ const Value t226604[] = {K2_94734, P15_94737, Value((-1.6)), Value(8.0), TX(2445), ({ const Value t226605[] = {get(q2_94735, NM(495), SITE(141675)), Value(6.0)}; call(G.mod2_3970, undefined, t226605, uint32_t(2)); })}; call(G.grow2_3957, undefined, t226604, uint32_t(6)); });
(void)({ const Value t226606[] = {K2_94734, P15_94737, Value(2.4), Value(6.0), TX(2388), ({ const Value t226607[] = {add(get(q2_94735, NM(495), SITE(141676)), Value(1.0)), Value(6.0)}; call(G.mod2_3970, undefined, t226607, uint32_t(2)); })}; call(G.grow2_3957, undefined, t226606, uint32_t(6)); });
(void)({ const Value t226608[] = {K2_94734, P15_94737, Value((-0.6)), Value(2.4), G.VERM_3901, Value(object())}; call(G.torii_3927, undefined, t226608, uint32_t(6)); });
(void)({ const Value t226609 = P15_94737; ({ const Value t226610[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t226611[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_94738, undefined, t226611, uint32_t(1)); })}; invoke(t226609, NM(476), SITE(141677), t226610, uint32_t(5)); }); });
(void)({ const Value t226612 = P15_94737; ({ const Value t226613[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t226614[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_94738, undefined, t226614, uint32_t(1)); })}; invoke(t226612, NM(476), SITE(141678), t226613, uint32_t(5)); }); });
(void)({ const Value t226615 = P15_94737; ({ const Value t226616[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t226617[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_94738, undefined, t226617, uint32_t(1)); })}; invoke(t226615, NM(562), SITE(141679), t226616, uint32_t(2)); }); });
return undefined;
}
// salarymen 126716
Value w15812(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94824 = c[0]; Value q2_94825 = c[1]; Value T6_94826 = c[2]; 
bool eve6_94827 = less(({ const Value t226833[] = {K2_94824}; call(G.hourOf_3905, undefined, t226833, uint32_t(1)); }), Value(18.0), 1); double n3_94828 = 3.0;
{ double j_94829 = 0.0;
for (; (j_94829 < n3_94828); (j_94829 = (j_94829 + 1.0))) {
{
double s2_94830 = ({ double t226835 = (num(get(q2_94825, NM(495), SITE(141818))) * 5.0); (t226835 + j_94829); }); double dir_94831 = (less(({ const Value t226836 = T6_94826; ({ const Value t226837[] = {Value(1.0)}; invoke(t226836, NM(61), SITE(141819), t226837, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226842 = listOf(({ const Value t226838[] = {get(K2_94824, NM(502), SITE(141820)), Value((eve6_94827 ? 1.0 : 1.5)), Value(50.0), Value(({ double t226841 = (num(({ const Value t226839 = T6_94826; ({ const Value t226840[] = {Value(2.0)}; invoke(t226839, NM(61), SITE(141821), t226840, uint32_t(1)); }); })) * 50.0); (t226841 + (j_94829 * (eve6_94827 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3967, undefined, t226838, uint32_t(5)); })); Value u_94832 = element(t226842, 0.0); Value a2_94833 = element(t226842, 1.0); Value g_94834 = get(get(K2_94824, NM(186), SITE(141822)), NM(30), SITE(141823));
if (less(a2_94833, Value(0.02), 0)) {
continue;
}
(void)({ Value t226844 = get(K2_94824, NM(186), SITE(141824)); ({ const double t226843 = (num(g_94834) * num(a2_94833)); set(t226844, NM(30), Value(t226843), SITE(141825)); t226843; }); });
Value X_94835 = ({ Value t226845 = get(q2_94825, NM(103), SITE(141826)); add(t226845, Value((dir_94831 * num(u_94832)))); });
(void)({ const Value t226846 = K2_94824; ({ const Value t226847[] = {X_94835, ({ Value t226848 = get(q2_94825, NM(493), SITE(141827)); add(t226848, Value((0.2 * j_94829))); }), ({ Obj* t226849 = object(5); copyInto(t226849, ({ const Value t226850 = K2_94824; ({ const Value t226851[] = {Value(s2_94830)}; invoke(t226850, NM(631), SITE(141828), t226851, uint32_t(1)); }); })); t226849->put(NM(460), ({ Value t226852 = listed({TX(13761), TX(13762), TX(13763)}); element(t226852, j_94829); })); t226849->put(NM(258), ({ Value t226853 = listed({TX(13761), TX(13762), TX(13763)}); element(t226853, j_94829); })); t226849->put(NM(370), Value(dir_94831)); t226849->put(NM(496), ({ Value t226855 = ({ const Value t226854[] = {u_94832}; call(G.step3_4068, undefined, t226854, uint32_t(1)); }); add(t226855, Value(j_94829)); })); Value{t226849}; })}; invoke(t226846, NM(505), SITE(141829), t226847, uint32_t(3)); }); });
Value P15_94836 = ({ const Value t226856[] = {K2_94824, ({ const Value t226857 = K2_94824; ({ const Value t226858[] = {X_94835, get(q2_94825, NM(493), SITE(141830))}; invoke(t226857, NM(592), SITE(141831), t226858, uint32_t(2)); }); }), ({ const Value t226859 = K2_94824; ({ const Value t226860[] = {({ const Value t226861 = get(K2_94824, NM(500), SITE(141832)); ({ const Value t226862[] = {X_94835}; invoke(t226861, NM(42), SITE(141833), t226862, uint32_t(1)); }); }), get(q2_94825, NM(493), SITE(141834))}; invoke(t226859, NM(593), SITE(141835), t226860, uint32_t(2)); }); }), get(T6_94826, NM(302), SITE(141836)), null, Value(dir_94831)}; call(G.pen6_3907, undefined, t226856, uint32_t(6)); });
(void)({ const Value t226863 = P15_94836; ({ const Value t226864[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t226866 = ({ const Value t226865[] = {K2_94824}; call(G.near6_3183, undefined, t226865, uint32_t(1)); }); ({ const Value t226867[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t226866, undefined, t226867, uint32_t(1)); }); }), Value(false)}; invoke(t226863, NM(476), SITE(141837), t226864, uint32_t(6)); }); });
(void)({ const Value t226868 = g_94834; set(get(K2_94824, NM(186), SITE(141838)), NM(30), t226868, SITE(141839)); t226868; });
}
} }
return undefined;
}
// potplants 126850
Value w15828(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94924 = c[0]; Value q2_94925 = c[1]; Value T6_94926 = c[2]; 
Value P15_94927 = ({ const Value t227166[] = {K2_94924, T6_94926}; call(G.at11_4063, undefined, t227166, uint32_t(2)); }); Value f3_94928 = ({ const Value t227167[] = {K2_94924}; call(G.near6_3183, undefined, t227167, uint32_t(1)); }); double n3_94929 = 6.0; Value d_94930 = ({ const Value t227168[] = {K2_94924}; call(G.dayOf2_3904, undefined, t227168, uint32_t(1)); });
(void)({ const Value t227169 = T6_94926; ({ const Value t227170[] = {get(T6_94926, NM(7), SITE(142002)), get(T6_94926, NM(8), SITE(142003)), Value(1.7)}; invoke(t227169, NM(239), SITE(142004), t227170, uint32_t(3)); }); });
{ double e_94931 = 0.0;
for (; (e_94931 < n3_94929); (e_94931 = (e_94931 + 1.0))) {
{
double a2_94932 = ((e_94931 - ((n3_94929 - 1.0) / 2.0)) * 0.55); double h4_94933 = (0.5 + (0.6 * num(({ const Value t227172[] = {get(q2_94925, NM(495), SITE(142005)), Value(e_94931)}; call(G.hash_268, undefined, t227172, uint32_t(2)); }))));
(void)({ const Value t227173 = P15_94927; ({ const Value t227174[] = {Value((a2_94932 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t227175[] = {({ Value t227178 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t227178, ({ const Value t227176[] = {({ Value t227177 = get(q2_94925, NM(495), SITE(142006)); add(t227177, Value(e_94931)); }), Value(3.0)}; call(G.mod2_3970, undefined, t227176, uint32_t(2)); })); })}; call(f3_94928, undefined, t227175, uint32_t(1)); })}; invoke(t227173, NM(476), SITE(142007), t227174, uint32_t(5)); }); });
(void)({ const Value t227179 = P15_94927; ({ const Value t227180[] = {({ const Value t227181[] = {({ Value t227182 = get(q2_94925, NM(495), SITE(142008)); add(t227182, Value(e_94931)); }), Value(a2_94932), Value((0.28 + (h4_94933 * 0.5))), Value(0.26), Value((h4_94933 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_3199, undefined, t227181, uint32_t(7)); }), ({ const Value t227183[] = {({ Value t227184 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t227184, Jmod(e_94931, 3.0)); })}; call(f3_94928, undefined, t227183, uint32_t(1)); }), Value(less(get(P15_94927, NM(302), SITE(142009)), Value(12.0), 1))}; invoke(t227179, NM(562), SITE(142010), t227180, uint32_t(3)); }); });
if ((less(({ const Value t227185[] = {get(q2_94925, NM(495), SITE(142011)), Value(e_94931), Value(4.0)}; call(G.hash_268, undefined, t227185, uint32_t(3)); }), Value(0.6), 0) && less(get(K2_94924, NM(613), SITE(142012)), Value(0.3), 0))) {
{ double k_94934 = 0.0;
for (; (k_94934 < 4.0); (k_94934 = (k_94934 + 1.0))) {
(void)({ const Value t227187 = P15_94927; ({ const Value t227188[] = {Value((a2_94932 + (0.28 * (num(({ const Value t227189[] = {get(q2_94925, NM(495), SITE(142013)), Value(e_94931), Value((k_94934 + 5.0))}; call(G.hash_268, undefined, t227189, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_94933 * (0.25 + (0.5 * num(({ const Value t227190[] = {get(q2_94925, NM(495), SITE(142014)), Value(e_94931), Value((k_94934 + 9.0))}; call(G.hash_268, undefined, t227190, uint32_t(3)); }))))))), Value(0.055), ({ const Value t227191[] = {((less(d_94930, Value(154.0), 1) && less(d_94930, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_94930, Value(200.0), 1) && less(d_94930, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t227192 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t227192, Jmod(k_94934, 3.0)); })))}; call(f3_94928, undefined, t227191, uint32_t(1)); }), Value(false)}; invoke(t227187, NM(349), SITE(142015), t227188, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// N35 127751
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95414 = c[0]; Value k_95415 = c[1]; Value X_95416 = c[2]; Value a2_95417 = c[3]; Value b_95418 = c[4]; Value c2_95419 = c[5]; 
return Value(({ double t228465 = ({ double t228463 = (num(({ const Value t228461[] = {sd_95414, k_95415, Value((num(X_95416) / num(a2_95417)))}; call(G.noise_269, undefined, t228461, uint32_t(3)); })) * 0.6); (t228463 + (num(({ const Value t228462[] = {sd_95414, add(k_95415, Value(40.0)), Value((num(X_95416) / num(b_95418)))}; call(G.noise_269, undefined, t228462, uint32_t(3)); })) * 0.27)); }); (t228465 + (num(({ const Value t228464[] = {sd_95414, add(k_95415, Value(80.0)), Value((num(X_95416) / num(c2_95419)))}; call(G.noise_269, undefined, t228464, uint32_t(3)); })) * 0.13)); }));
}
// function 129050
Value w16031(const Call& c) { (void)c;   const Value name_95899 = c.fn->held_()[0]; const Value dress9_95902 = c.fn->held_()[1];  Value e_95908 = c[0]; 
return Value((equal(get(e_95908, NM(91), SITE(143336)), name_95899) && equal(get(e_95908, NM(1571), SITE(143337)), dress9_95902)));
}
// sizeOf 129072
Value w16032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_95912 = c[0]; 
Value S44_95913 = get(self, NM(3395), SITE(143338)); double most2_95914 = (truthy(({ const Value t229351 = G.SMALL6_4167; ({ const Value t229352[] = {name_95912}; invoke(t229351, NM(84), SITE(143339), t229352, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T6_95915 = ({ const Value t229354 = self; Value t229353 = get(t229354, NM(3396), SITE(143340)); if (!truthy(t229353)) { t229353 = construct(global(NM(679), SITE(143342)), nullptr, uint32_t(0)); set(t229354, NM(3396), t229353, SITE(143341)); } t229353; });
if (!truthy(S44_95913)) {
return Value(most2_95914);
}
Value v_95916 = ({ const Value t229355 = T6_95915; ({ const Value t229356[] = {name_95912}; invoke(t229355, NM(75), SITE(143343), t229356, uint32_t(1)); }); });
if (({ Value t229357 = v_95916; equal(t229357, ({ 0.0; undefined; })); })) {
{
Box* w_95917 = box(Value(0.1)); Box* h4_95918 = box(Value(1.0));

(void)f16033(element(S44_95913, name_95912), w_95917, h4_95918);
(void)f16033(element(S44_95913, add(name_95912, TX(536))), w_95917, h4_95918);
(void)({ const Value t229358 = T6_95915; ({ const Value t229359[] = {name_95912, (v_95916 = Value(({ double t229360 = (0.455 / num(w_95917->v)); Jmin(Jmin(most2_95914, t229360), (0.955 / num(h4_95918->v))); })))}; invoke(t229358, NM(76), SITE(143344), t229359, uint32_t(2)); }); });
(void)({ const Value t229363 = ({ const Value t229362 = self; Value t229361 = get(t229362, NM(1466), SITE(143345)); if (!truthy(t229361)) { t229361 = construct(global(NM(679), SITE(143347)), nullptr, uint32_t(0)); set(t229362, NM(1466), t229361, SITE(143346)); } t229361; }); ({ const Value t229364[] = {name_95912, listed({w_95917->v, h4_95918->v})}; invoke(t229363, NM(76), SITE(143348), t229364, uint32_t(2)); }); });
}
}
return v_95916;
}
// function 129259
Value w16050(const Call& c) { (void)c;   const Value a2_95977 = c.fn->held_()[0]; const Value b_95978 = c.fn->held_()[1]; const Value out10_95979 = c.fn->held_()[2];  Value K2_95980 = c[0]; 
for (Walk t229483(get(K2_95980, NM(461), SITE(143457))); t229483.next();) { Value q2_95981 = t229483.now();
if ((less(get(q2_95981, NM(103), SITE(143458)), a2_95977, 3) && less(get(q2_95981, NM(103), SITE(143459)), b_95978, 0))) {
(void)({ const Value t229484 = out10_95979; ({ const Value t229485[] = {q2_95981}; invoke(t229484, NM(2), SITE(143460), t229485, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// pines 129783
Value w16073(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96038 = c[0]; Value X_96039 = c[1]; 
if (!equal(get(get(get(sc_96038, NM(4), SITE(143518)), NM(104), SITE(143519)), NM(80), SITE(143520)), TX(509))) {
return Value(0.0);
}
const Value t229553 = listOf(({ const Value t229551 = get(sc_96038, NM(4), SITE(143521)); ({ const Value t229552[] = {X_96039}; invoke(t229551, NM(684), SITE(143522), t229552, uint32_t(1)); }); })); Value a2_96040 = element(t229553, 0.0); Value b_96041 = element(t229553, 1.0); Value t_96042 = element(t229553, 2.0); Value R6_96043 = get(get(sc_96038, NM(104), SITE(143523)), NM(646), SITE(143524));
return ({ const Value t229554[] = {Value((truthy(get(element(R6_96043, a2_96040), NM(1676), SITE(143525))) ? 1.0 : 0.0)), Value((truthy(get(element(R6_96043, b_96041), NM(1676), SITE(143526))) ? 1.0 : 0.0)), t_96042}; call(G.mix3_265, undefined, t229554, uint32_t(3)); });
}
// H_2 129934
Value w16085(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96085 = c[0]; Value K2_96086 = c[1]; 
return (truthy(({ const bool t229639 = less(get(K2_96086, NM(334), SITE(143601)), Value(0.01), 1); !t229639 ? Value(t229639) : get(K2_96086, NM(1067), SITE(143602)); })) ? ({ const Value t229632[] = {({ const Value t229633[] = {sc_96085, K2_96086}; call(G.S_2_4223, undefined, t229633, uint32_t(2)); }), ({ const Value t229634[] = {({ const Value t229635 = sc_96085; ({ const Value t229636[] = {get(K2_96086, NM(1067), SITE(143597)), Value(0.5)}; invoke(t229635, NM(584), SITE(143598), t229636, uint32_t(2)); }); }), get(K2_96086, NM(259), SITE(143599))}; call(G.dim6_4203, undefined, t229634, uint32_t(2)); }), ({ const Value t229637[] = {get(K2_96086, NM(334), SITE(143600)), Value(0.12), Value(0.78)}; call(G.ease_267, undefined, t229637, uint32_t(3)); })}; call(G.mixc7_4202, undefined, t229632, uint32_t(3)); }) : ({ const Value t229638[] = {sc_96085, K2_96086}; call(G.S_2_4223, undefined, t229638, uint32_t(2)); }));
}
// container 133457
Value w16313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97558 = c[0]; Value d_97559 = c[1]; Value y_97560 = c[2]; Value c2_97561 = c[3]; Value t231932 = c[4]; if (t231932.undef()) t231932 = Value(12.2); Value long4_97562 = t231932; 
(void)({ const Value t231933 = self; ({ const Value t231934[] = {X_97558, add(X_97558, long4_97562), d_97559, add(d_97559, Value(2.44)), y_97560, add(y_97560, Value(2.59)), c2_97561}; invoke(t231933, NM(476), SITE(144801), t231934, uint32_t(7)); }); });
double m3_97563 = Jround((num(long4_97562) / 0.6));
{ double i_97564 = 0.0;
for (; (i_97564 < m3_97563); (i_97564 = (i_97564 + 1.0))) {
(void)({ const Value t231936 = self; ({ const Value t231937[] = {add(X_97558, Value((((i_97564 + 0.3) * num(long4_97562)) / m3_97563))), add(X_97558, Value((((i_97564 + 0.62) * num(long4_97562)) / m3_97563))), add(y_97560, Value(0.18)), add(y_97560, Value(2.42)), Value((num(d_97559) - 0.015)), ({ const Value t231938[] = {c2_97561, Value(0.8)}; call(G.dim10_4379, undefined, t231938, uint32_t(2)); })}; invoke(t231936, NM(621), SITE(144802), t231937, uint32_t(6)); }); });
} }
(void)({ const Value t231939 = self; ({ const Value t231940[] = {X_97558, add(X_97558, long4_97562), y_97560, add(y_97560, Value(0.13)), Value((num(d_97559) - 0.02)), ({ const Value t231941[] = {c2_97561, Value(0.7)}; call(G.dim10_4379, undefined, t231941, uint32_t(2)); })}; invoke(t231939, NM(621), SITE(144803), t231940, uint32_t(6)); }); });
(void)({ const Value t231942 = self; ({ const Value t231943[] = {X_97558, add(X_97558, long4_97562), add(y_97560, Value(2.46)), add(y_97560, Value(2.59)), Value((num(d_97559) - 0.02)), ({ const Value t231944[] = {c2_97561, Value(1.02)}; call(G.dim10_4379, undefined, t231944, uint32_t(2)); })}; invoke(t231942, NM(621), SITE(144804), t231943, uint32_t(6)); }); });
return undefined;
}
// build 134400
Value w16396(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98040 = c[0]; Value X_98041 = c[1]; Value near14_98042 = c[2]; Value s2_98043 = c[3]; 
Value wallc_98044 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_98045 = get(K2_98040, NM(126), SITE(145483)); Value ZONES_98046 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end2_98048 = add(get(K2_98040, NM(586), SITE(145484)), Value(206.0));
(void)({ const Value t233360 = K2_98040; ({ const Value t233361[] = {Value(8.0), Value(function(w16398, "", 2, {end2_98048, K2_98040, wallc_98044, ZONES_98046}, 2))}; invoke(t233360, NM(1174), SITE(145485), t233361, uint32_t(2)); }); });
(void)({ const Value t233362 = K2_98040; ({ const Value t233363[] = {add(X_98041, Value(13.0)), Value(8.0)}; invoke(t233362, NM(81), SITE(145486), t233363, uint32_t(2)); }); });
(void)({ const Value t233364 = K2_98040; ({ const Value t233365[] = {Value(8.0), Value(function(w16399, "", 3, {end2_98048, K2_98040, wallc_98044}, 2))}; invoke(t233364, NM(1174), SITE(145487), t233365, uint32_t(2)); }); });
(void)({ const Value t233366 = K2_98040; ({ const Value t233367[] = {add(X_98041, Value(13.0)), Value(0.0)}; invoke(t233366, NM(81), SITE(145488), t233367, uint32_t(2)); }); });
{ double x_98066 = (num(X_98041) - 4.0);
for (; ({ double t233369 = x_98066; (t233369 < Jmin(num(add(X_98041, Value(30.0))), num(end2_98048))); }); (void)(x_98066 = (x_98066 + 8.5))) {
{
double e_98067 = ({ double t233370 = (x_98066 + 8.5); Jmin(t233370, num(add(X_98041, Value(30.0)))); });
(void)({ const Value t233371 = K2_98040; ({ const Value t233372[] = {Value(x_98066), Value(e_98067), Value(0.0), get(get(K2_98040, NM(1903), SITE(145489)), NM(565), SITE(145490)), Value(17.0), ({ const Value t233373[] = {wallc_98044, Value(0.92)}; call(G.dim10_4379, undefined, t233373, uint32_t(2)); })}; invoke(t233371, NM(621), SITE(145491), t233372, uint32_t(6)); }); });
(void)({ const Value t233374 = K2_98040; ({ const Value t233375[] = {Value(x_98066), Value(e_98067), Value(1.0), Value(1.5), Value(16.97), f16397(Value(x_98066), ZONES_98046)}; invoke(t233374, NM(621), SITE(145492), t233375, uint32_t(6)); }); });
}
} }
(void)({ const Value t233376 = K2_98040; ({ const Value t233377[] = {Value((num(X_98041) - 4.0)), add(X_98041, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t233376, NM(621), SITE(145493), t233377, uint32_t(6)); }); });
(void)({ const Value t233378 = K2_98040; ({ const Value t233379[] = {Value((num(X_98041) - 4.0)), add(X_98041, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t233378, NM(621), SITE(145494), t233379, uint32_t(6)); }); });
if (((Jmod(num(n3_98045), 2.0) == 0.0) && less(X_98041, end2_98048, 0))) {
(void)({ const Value t233380 = K2_98040; ({ const Value t233381[] = {TX(13867), add(X_98041, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f16397(X_98041, ZONES_98046), made(SHAPE(2269), {Value(0.2)})}; invoke(t233380, NM(1901), SITE(145495), t233381, uint32_t(7)); }); });
}
if (truthy(({ const double t233382 = Jmod(num(n3_98045), 2.0); !truthy(t233382) ? Value(t233382) : Value(less(X_98041, end2_98048, 0)); }))) {
{
(void)({ const Value t233383 = K2_98040; ({ const Value t233384[] = {add(X_98041, Value(6.0)), Value(16.0)}; invoke(t233383, NM(81), SITE(145496), t233384, uint32_t(2)); }); });
(void)({ const Value t233385 = K2_98040; ({ const Value t233386[] = {add(X_98041, Value(5.0)), add(X_98041, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t233385, NM(476), SITE(145497), t233386, uint32_t(7)); }); });
(void)({ const Value t233387 = K2_98040; ({ const Value t233388[] = {add(X_98041, Value(5.1)), add(X_98041, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t233387, NM(476), SITE(145498), t233388, uint32_t(7)); }); });
(void)({ const Value t233389 = K2_98040; ({ const Value t233390[] = {add(X_98041, Value(5.1)), add(X_98041, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t233389, NM(621), SITE(145499), t233390, uint32_t(7)); }); });
(void)({ const Value t233391 = K2_98040; ({ const Value t233392[] = {TX(13868), add(X_98041, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_4380, NM(613), SITE(145500)), made(SHAPE(230), {Value(2.0)})}; invoke(t233391, NM(1901), SITE(145501), t233392, uint32_t(7)); }); });
(void)({ const Value t233393 = get(K2_98040, NM(197), SITE(145502)); ({ const Value t233394[] = {made(SHAPE(717), {add(X_98041, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t233393, NM(2), SITE(145503), t233394, uint32_t(1)); }); });
}
}
double who3_98049 = (less(near14_98042, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t233395(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t233395.next();) { const Value t233396 = listOf(t233395.now()); Value d_98068 = element(t233396, 0.0); Value k_98069 = element(t233396, 1.0);
{ double x_98070 = (num(X_98041) - 3.0);
for (; ({ double t233398 = x_98070; less(Value(t233398), add(X_98041, Value(29.0)), 0); }); (void)(x_98070 = (x_98070 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_98070 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t233399 = x_98070; (t233399 > (num(end2_98048) - 4.0)); }))) {
continue;
}
Value h4_98071 = ({ const Value t233400 = K2_98040; invoke(t233400, NM(61), SITE(145504), nullptr, uint32_t(0)); }); Value h22_98072 = ({ const Value t233401 = K2_98040; invoke(t233401, NM(61), SITE(145505), nullptr, uint32_t(0)); });
if (((less(d_98068, Value(2.0), 0) && (x_98070 > (-46.0))) && (x_98070 < 74.0))) {
continue;
}
if (less(h4_98071, Value((who3_98049 * (truthy(k_98069) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t233402 = K2_98040; ({ const Value t233403[] = {Value(x_98070), d_98068, ({ const Value t233404[] = {({ Value t233405 = G.CARS3_4383; element(t233405, double(i32((num(h22_98072) * num(lengthOf(G.CARS3_4383, SITE(145506))))) | i32(0.0))); }), Value(0.9)}; call(G.dim10_4379, undefined, t233404, uint32_t(2)); }), Value(Jmod((num(h22_98072) * 7.0), 1.0))}; invoke(t233402, NM(166), SITE(145507), t233403, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t233406 = K2_98040; ({ const Value t233407[] = {add(X_98041, Value(13.0)), Value(1.0)}; invoke(t233406, NM(81), SITE(145508), t233407, uint32_t(2)); }); });
if ((less(X_98041, Value((-45.0)), 1) && less(X_98041, Value(90.0), 0))) {
{
for (Walk t233408(((((num(X_98041) - 3.0) < 24.5) && less(add(X_98041, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_98041) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_98041) - 3.0), 24.5)), add(X_98041, Value(29.0))})}) : listed({listed({Value((num(X_98041) - 3.0)), Value(Jmin(num(add(X_98041, Value(29.0))), 90.0))})}))); t233408.next();) { const Value t233409 = listOf(t233408.now()); Value a2_98073 = element(t233409, 0.0); Value b_98074 = element(t233409, 1.0);
if (less(b_98074, add(a2_98073, Value(1.0)), 1)) {
{
(void)({ const double t233410 = (0.46 * num(near14_98042)); set(K2_98040, NM(280), Value(t233410), SITE(145509)); t233410; });
(void)({ const Value t233411 = K2_98040; ({ const Value t233412[] = {a2_98073, b_98074, Value(1.5), Value(0.8)}; invoke(t233411, NM(1838), SITE(145510), t233412, uint32_t(4)); }); });
(void)({ const double t233413 = (0.2 * num(near14_98042)); set(K2_98040, NM(280), Value(t233413), SITE(145511)); t233413; });
(void)({ const Value t233414 = K2_98040; ({ const Value t233415[] = {a2_98073, b_98074, Value(2.3), Value(1.1), Value(0.3)}; invoke(t233414, NM(1838), SITE(145512), t233415, uint32_t(5)); }); });
}
}
}
(void)({ const double t233416 = 1.0; set(K2_98040, NM(280), Value(t233416), SITE(145513)); t233416; });
}
}
if ((less(s2_98043, Value(0.0), 0) && equal(n3_98045, Value(0.0)))) {
{
(void)({ const Value t233417 = K2_98040; ({ const Value t233418[] = {add(X_98041, Value(2.0)), Value(1.2)}; invoke(t233417, NM(81), SITE(145514), t233418, uint32_t(2)); }); });
(void)({ const Value t233419 = K2_98040; ({ const Value t233420[] = {add(X_98041, Value(1.6)), add(X_98041, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t233419, NM(476), SITE(145515), t233420, uint32_t(7)); }); });
(void)({ const Value t233421 = K2_98040; ({ const Value t233422[] = {add(X_98041, Value(1.7)), add(X_98041, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t233421, NM(621), SITE(145516), t233422, uint32_t(6)); }); });
(void)({ const Value t233423 = K2_98040; ({ const Value t233424[] = {add(X_98041, Value(1.7)), add(X_98041, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t233423, NM(621), SITE(145517), t233424, uint32_t(6)); }); });
(void)({ const Value t233425 = K2_98040; ({ const Value t233426[] = {add(X_98041, Value(2.3)), add(X_98041, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t233425, NM(621), SITE(145518), t233426, uint32_t(7)); }); });
(void)({ const Value t233427 = K2_98040; ({ const Value t233428[] = {add(X_98041, Value(1.75)), add(X_98041, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t233427, NM(476), SITE(145519), t233428, uint32_t(7)); }); });
(void)({ const Value t233429 = K2_98040; ({ const Value t233430[] = {add(X_98041, Value(1.77)), add(X_98041, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_4380, NM(1848), SITE(145520))}; invoke(t233429, NM(621), SITE(145521), t233430, uint32_t(6)); }); });
(void)({ const Value t233431 = K2_98040; ({ const Value t233432[] = {add(X_98041, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t233431, NM(166), SITE(145522), t233432, uint32_t(4)); }); });
(void)({ const Value t233433 = K2_98040; ({ const Value t233434[] = {add(X_98041, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t233433, NM(166), SITE(145523), t233434, uint32_t(4)); }); });
}
}
if ((less(s2_98043, Value(0.0), 0) && equal(n3_98045, Value(1.0)))) {
{
(void)({ const Value t233435 = K2_98040; ({ const Value t233436[] = {add(X_98041, Value(9.0)), Value(3.0)}; invoke(t233435, NM(81), SITE(145524), t233436, uint32_t(2)); }); });
(void)({ const Value t233437 = K2_98040; ({ const Value t233438[] = {add(X_98041, Value(7.0)), add(X_98041, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t233437, NM(476), SITE(145525), t233438, uint32_t(7)); }); });
(void)({ const Value t233439 = K2_98040; ({ const Value t233440[] = {add(X_98041, Value(7.0)), add(X_98041, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t233439, NM(621), SITE(145526), t233440, uint32_t(6)); }); });
(void)({ const Value t233441 = K2_98040; ({ const Value t233442[] = {add(X_98041, Value(7.1)), add(X_98041, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t233441, NM(621), SITE(145527), t233442, uint32_t(7)); }); });
for (Walk t233443(listed({Value(7.0), Value(8.8), Value(10.54)})); t233443.next();) { Value q2_98075 = t233443.now();
(void)({ const Value t233444 = K2_98040; ({ const Value t233445[] = {add(X_98041, q2_98075), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t233444, NM(725), SITE(145528), t233445, uint32_t(6)); }); });
}
(void)({ const Value t233446 = K2_98040; ({ const Value t233447[] = {add(X_98041, Value(6.8)), add(X_98041, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t233446, NM(476), SITE(145529), t233447, uint32_t(7)); }); });
(void)({ const Value t233448 = K2_98040; ({ const Value t233449[] = {add(X_98041, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t233448, NM(1782), SITE(145530), t233449, uint32_t(4)); }); });
(void)({ const Value t233450 = K2_98040; ({ const Value t233451[] = {TX(4158), add(X_98041, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_4380, NM(65), SITE(145531))}; invoke(t233450, NM(1901), SITE(145532), t233451, uint32_t(6)); }); });
(void)({ const Value t233452 = get(K2_98040, NM(197), SITE(145533)); ({ const Value t233453[] = {made(SHAPE(717), {add(X_98041, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t233452, NM(2), SITE(145534), t233453, uint32_t(1)); }); });
}
}
if ((less(s2_98043, Value(0.0), 1) && equal(n3_98045, Value(1.0)))) {
{
(void)({ const Value t233454 = K2_98040; ({ const Value t233455[] = {add(X_98041, Value(9.0)), Value(14.0)}; invoke(t233454, NM(81), SITE(145535), t233455, uint32_t(2)); }); });
(void)({ const Value t233456 = K2_98040; ({ const Value t233457[] = {add(X_98041, Value(5.0)), add(X_98041, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K2_98040, NM(1903), SITE(145536)), NM(565), SITE(145537)), ({ const Value t233458[] = {wallc_98044, Value(1.04)}; call(G.dim10_4379, undefined, t233458, uint32_t(2)); })}; invoke(t233456, NM(476), SITE(145538), t233457, uint32_t(7)); }); });
(void)({ const Value t233459 = K2_98040; ({ const Value t233460[] = {add(X_98041, Value(7.6)), add(X_98041, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t233459, NM(621), SITE(145539), t233460, uint32_t(6)); }); });
(void)({ const Value t233461 = K2_98040; ({ const Value t233462[] = {add(X_98041, Value(8.0)), add(X_98041, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t233461, NM(621), SITE(145540), t233462, uint32_t(7)); }); });
(void)({ const Value t233463 = K2_98040; ({ const Value t233464[] = {add(X_98041, Value(7.7)), add(X_98041, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_4380, NM(1848), SITE(145541))}; invoke(t233463, NM(621), SITE(145542), t233464, uint32_t(6)); }); });
(void)({ const Value t233465 = K2_98040; ({ const Value t233466[] = {add(X_98041, Value(9.9)), add(X_98041, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_4380, NM(1848), SITE(145543))}; invoke(t233465, NM(621), SITE(145544), t233466, uint32_t(6)); }); });
(void)({ const Value t233467 = K2_98040; ({ const Value t233468[] = {add(X_98041, Value(8.7)), add(X_98041, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t233467, NM(621), SITE(145545), t233468, uint32_t(7)); }); });
(void)({ const Value t233469 = K2_98040; ({ const Value t233470[] = {TX(13867), add(X_98041, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(230), {Value(2.0)})}; invoke(t233469, NM(1901), SITE(145546), t233470, uint32_t(7)); }); });
(void)({ const Value t233471 = get(K2_98040, NM(197), SITE(145547)); ({ const Value t233472[] = {made(SHAPE(717), {add(X_98041, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t233471, NM(2), SITE(145548), t233472, uint32_t(1)); }); });
}
}
if ((less(s2_98043, Value(0.0), 0) && equal(n3_98045, Value(2.0)))) {
(void)({ const Value t233473 = K2_98040; ({ const Value t233474[] = {add(X_98041, Value(3.4)), Value(8.8)}; invoke(t233473, NM(3425), SITE(145549), t233474, uint32_t(2)); }); });
}
if (((less(s2_98043, Value(0.0), 1) && (Jmod(num(n3_98045), 3.0) == 2.0)) && less(X_98041, Value((num(end2_98048) - 40.0)), 0))) {
{
(void)({ const Value t233475 = K2_98040; ({ const Value t233476[] = {add(X_98041, Value(12.0)), Value(13.0)}; invoke(t233475, NM(81), SITE(145550), t233476, uint32_t(2)); }); });
(void)({ const Value t233477 = K2_98040; ({ const Value t233478[] = {add(X_98041, Value(2.0)), add(X_98041, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t233479[] = {wallc_98044, Value(0.8)}; call(G.dim10_4379, undefined, t233479, uint32_t(2)); })}; invoke(t233477, NM(700), SITE(145551), t233478, uint32_t(7)); }); });
(void)({ const Value t233480 = K2_98040; ({ const Value t233481[] = {listed({listed({add(X_98041, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_98041, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_98041, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_98041, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t233482[] = {wallc_98044, Value(0.84)}; call(G.dim10_4379, undefined, t233482, uint32_t(2)); })}; invoke(t233480, NM(169), SITE(145552), t233481, uint32_t(2)); }); });
{ double i_98076 = 0.0;
for (; (i_98076 < 6.0); (i_98076 = (i_98076 + 1.0))) {
(void)({ const Value t233484 = K2_98040; ({ const Value t233485[] = {listed({listed({({ Value t233486 = add(X_98041, Value(3.0)); add(t233486, Value((i_98076 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t233487 = add(X_98041, Value(4.7)); add(t233487, Value((i_98076 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t233488 = add(X_98041, Value(4.7)); add(t233488, Value((i_98076 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t233489 = add(X_98041, Value(3.0)); add(t233489, Value((i_98076 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_98076) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t233484, NM(169), SITE(145553), t233485, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// closed 136050
Value w16492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98483 = c[0]; Value b_98484 = c[1]; 
return ({ const Value t234325 = ({ const Value t234324[] = {get(self, NM(4), SITE(146145)), a2_98483, b_98484}; call(G.locksNear_3602, undefined, t234324, uint32_t(3)); }); ({ const Value t234326[] = {Value(function(w16493, "", 1, {}, 2))}; invoke(t234325, NM(16), SITE(146146), t234326, uint32_t(1)); }); });
}
// function 136250
Value w16546(const Call& c) { (void)c;     Value f3_98712 = c[0]; 
return add(get(f3_98712, NM(1072), SITE(146408)), Value(0.8));
}
// y 136348
Value f16564(Value r4_98838, double u_98839) { Globals& G = *now_; 
return ({ const Value t234974[] = {Value((-4.0)), r4_98838, Value(u_98839)}; call(G.mix3_265, undefined, t234974, uint32_t(3)); });
}
// V5 136362
Value f16568(Value o_98865, Value y03_98866, double T6_98867, double u_98868, Value h4_98770, double into2_98862, Value F6_98775, Value s2_98840, Value pt_98776) { Globals& G = *now_; 
Value y_98869 = ({ const Value t234981[] = {y03_98866, Value(T6_98867), Value(u_98868)}; call(G.mix3_265, undefined, t234981, uint32_t(3)); }); double e_98870 = (({ double t234985 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t234982[] = {get(h4_98770, NM(492), SITE(146510)), Value(76.0), Value(((num(o_98865) / 11.0) + 50.0)), Value(((num(y_98869) / 9.0) + ((into2_98862 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_269, undefined, t234982, uint32_t(4)); }))))) * 5.0); (t234985 * num(({ const Value t234983[] = {Value(({ Value t234984 = add(o_98865, Value(2.3)); Jhypot(num(t234984), (num(y_98869) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_267, undefined, t234983, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_98868) * 5.0))); Value g2_98871 = ({ const Value t234986[] = {add(s2_98840, Value((into2_98862 * e_98870)))}; call(F6_98775, undefined, t234986, uint32_t(1)); });
return listed({({ const Value t234987[] = {g2_98871, o_98865, y_98869}; call(pt_98776, undefined, t234987, uint32_t(3)); }), listed({add(o_98865, Value(e_98870)), y_98869}), Value(e_98870)});
}
// cross6 136535
Value f16604(Value p_99100, Value q2_99101) { 
return listed({Value(({ double t235273 = ({ Value t235271 = element(p_99100, 1.0); (num(t235271) * num(element(q2_99101, 2.0))); }); (t235273 - ({ Value t235272 = element(p_99100, 2.0); (num(t235272) * num(element(q2_99101, 1.0))); })); })), Value(({ double t235276 = ({ Value t235274 = element(p_99100, 2.0); (num(t235274) * num(element(q2_99101, 0.0))); }); (t235276 - ({ Value t235275 = element(p_99100, 0.0); (num(t235275) * num(element(q2_99101, 2.0))); })); })), Value(({ double t235279 = ({ Value t235277 = element(p_99100, 0.0); (num(t235277) * num(element(q2_99101, 1.0))); }); (t235279 - ({ Value t235278 = element(p_99100, 1.0); (num(t235278) * num(element(q2_99101, 0.0))); })); }))});
}
// D11 136576
Value f16616(Value v_99170) { 
return listed({element(v_99170, 0.0), Value((num(element(v_99170, 1.0)) - 7.0)), element(v_99170, 2.0)});
}
// spark 139090
Value w16858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100122 = c[0]; Value y_100123 = c[1]; Value vx_100124 = c[2]; Value vy_100125 = c[3]; Value life_100126 = c[4]; 
Value s2_100127 = get(self, NM(1199), SITE(147879)); double i_100128 = (num(get(self, NM(3456), SITE(147880))) * 6.0);
(void)({ const double t236722 = ({ Value t236721 = add(get(self, NM(3456), SITE(147881)), Value(1.0)); Jmod(num(t236721), G.NK_4569); }); set(self, NM(3456), Value(t236722), SITE(147882)); t236722; });
(void)({ const Value t236723 = x_100122; put(s2_100127, Value(i_100128), t236723); t236723; });
(void)({ const Value t236724 = y_100123; put(s2_100127, Value((i_100128 + 1.0)), t236724); t236724; });
(void)({ const Value t236725 = vx_100124; put(s2_100127, Value((i_100128 + 2.0)), t236725); t236725; });
(void)({ const Value t236726 = vy_100125; put(s2_100127, Value((i_100128 + 3.0)), t236726); t236726; });
(void)({ const Value t236727 = life_100126; put(s2_100127, Value((i_100128 + 4.0)), t236727); t236727; });
(void)({ const Value t236728 = life_100126; put(s2_100127, Value((i_100128 + 5.0)), t236728); t236728; });
return undefined;
}
// mixc12 140898
Value w16912(const Call& c) { (void)c;     Value a2_100330 = c[0]; Value b_100331 = c[1]; Value t_100332 = c[2]; 
return listed({({ Value t237296 = element(a2_100330, 0.0); add(t237296, Value((({ Value t237295 = element(b_100331, 0.0); (num(t237295) - num(element(a2_100330, 0.0))); }) * num(t_100332)))); }), ({ Value t237298 = element(a2_100330, 1.0); add(t237298, Value((({ Value t237297 = element(b_100331, 1.0); (num(t237297) - num(element(a2_100330, 1.0))); }) * num(t_100332)))); }), ({ Value t237300 = element(a2_100330, 2.0); add(t237300, Value((({ Value t237299 = element(b_100331, 2.0); (num(t237299) - num(element(a2_100330, 2.0))); }) * num(t_100332)))); })});
}
// quad 140961
Value w16918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100350 = c[0]; Value b_100351 = c[1]; Value c2_100352 = c[2]; Value d_100353 = c[3]; Value col_100354 = c[4]; Value t237372 = c[5]; if (t237372.undef()) t237372 = Value(3.0); Value k_100355 = t237372; Value t237373 = c[6]; if (t237373.undef()) t237373 = G.Z22_4716; Value wa_100356 = t237373; Value t237374 = c[7]; if (t237374.undef()) t237374 = G.Z22_4716; Value wb_100357 = t237374; Value t237375 = c[8]; if (t237375.undef()) t237375 = G.Z22_4716; Value wc2_100358 = t237375; Value t237376 = c[9]; if (t237376.undef()) t237376 = G.Z22_4716; Value wd_100359 = t237376; Value t237377 = c[10]; if (t237377.undef()) t237377 = col_100354; Value c22_100360 = t237377; 
(void)({ const Value t237378 = self; ({ Arr* t237379 = array(4); t237379->push(a2_100350); t237379->push(col_100354); t237379->push(k_100355); spread(t237379, wa_100356); const Value t237379r = invoke(t237378, NM(716), SITE(148300), t237379->a, uint32_t(t237379->n)); keep(t237379); t237379r; }); });
(void)({ const Value t237380 = self; ({ Arr* t237381 = array(4); t237381->push(b_100351); t237381->push(col_100354); t237381->push(k_100355); spread(t237381, wb_100357); const Value t237381r = invoke(t237380, NM(716), SITE(148301), t237381->a, uint32_t(t237381->n)); keep(t237381); t237381r; }); });
(void)({ const Value t237382 = self; ({ Arr* t237383 = array(4); t237383->push(c2_100352); t237383->push(c22_100360); t237383->push(k_100355); spread(t237383, wc2_100358); const Value t237383r = invoke(t237382, NM(716), SITE(148302), t237383->a, uint32_t(t237383->n)); keep(t237383); t237383r; }); });
(void)({ const Value t237384 = self; ({ Arr* t237385 = array(4); t237385->push(a2_100350); t237385->push(col_100354); t237385->push(k_100355); spread(t237385, wa_100356); const Value t237385r = invoke(t237384, NM(716), SITE(148303), t237385->a, uint32_t(t237385->n)); keep(t237385); t237385r; }); });
(void)({ const Value t237386 = self; ({ Arr* t237387 = array(4); t237387->push(c2_100352); t237387->push(c22_100360); t237387->push(k_100355); spread(t237387, wc2_100358); const Value t237387r = invoke(t237386, NM(716), SITE(148304), t237387->a, uint32_t(t237387->n)); keep(t237387); t237387r; }); });
(void)({ const Value t237388 = self; ({ Arr* t237389 = array(4); t237389->push(d_100353); t237389->push(c22_100360); t237389->push(k_100355); spread(t237389, wd_100359); const Value t237389r = invoke(t237388, NM(716), SITE(148305), t237389->a, uint32_t(t237389->n)); keep(t237389); t237389r; }); });
return undefined;
}
// left 141084
Value w16933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100394 = c[0]; Value z_100395 = c[1]; 
Value h4_100396 = ({ const Value t237530 = self; ({ const Value t237531[] = {X_100394, z_100395}; invoke(t237530, NM(3472), SITE(148468), t237531, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(148470)), NM(482), SITE(148471))) ? ({ const Value t237532 = self; ({ const Value t237533[] = {X_100394, Value((num(z_100395) - 30.0)), h4_100396}; invoke(t237532, NM(3473), SITE(148469), t237533, uint32_t(3)); }); }) : h4_100396);
}
// even 141204
Value w16952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100495 = c[0]; Value side8_100496 = c[1]; Value o_100497 = c[2]; 
Value v_100498 = ({ const Value t237736 = self; ({ const Value t237737[] = {i_100495, side8_100496, o_100497}; invoke(t237736, NM(2318), SITE(148612), t237737, uint32_t(3)); }); });
if (equal(element(v_100498, 3.0), null)) {
{
Value a2_100499 = ({ Value t237742 = element(({ const Value t237738 = self; ({ const Value t237739[] = {Value((num(i_100495) - 1.0)), side8_100496, o_100497}; invoke(t237738, NM(2318), SITE(148613), t237739, uint32_t(3)); }); }), 0.0); add(t237742, element(({ const Value t237740 = self; ({ const Value t237741[] = {add(i_100495, Value(1.0)), side8_100496, o_100497}; invoke(t237740, NM(2318), SITE(148614), t237741, uint32_t(3)); }); }), 0.0)); }); Value b_100500 = ({ Value t237747 = element(({ const Value t237743 = self; ({ const Value t237744[] = {Value((num(i_100495) - 2.0)), side8_100496, o_100497}; invoke(t237743, NM(2318), SITE(148615), t237744, uint32_t(3)); }); }), 0.0); add(t237747, element(({ const Value t237745 = self; ({ const Value t237746[] = {add(i_100495, Value(2.0)), side8_100496, o_100497}; invoke(t237745, NM(2318), SITE(148616), t237746, uint32_t(3)); }); }), 0.0)); });
(void)({ const double t237749 = (num(add(Value(({ double t237748 = (3.0 * num(element(v_100498, 0.0))); (t237748 + (2.0 * num(a2_100499))); })), b_100500)) / 9.0); put(v_100498, Value(3.0), Value(t237749)); t237749; });
}
}
return element(v_100498, 3.0);
}
// inTun 141664
Value f17012(Value s2_100954, Value tun_100929) { 
return ({ const Value t238951 = tun_100929; ({ const Value t238952[] = {Value(function(w17013, "", 1, {s2_100954}, 2))}; invoke(t238951, NM(208), SITE(149606), t238952, uint32_t(1)); }); });
}
// function 141942
Value w17063(const Call& c) { (void)c;   const Value X2_101176 = c.fn->held_()[0]; const Value r4_101177 = c.fn->held_()[1];  Value q2_101180 = c[0]; 
return Value((less(X2_101176, Value((num(get(q2_101180, NM(103), SITE(149835))) - num(r4_101177))), 1) && less(X2_101176, add(get(q2_101180, NM(101), SITE(149836)), r4_101177), 0)));
}
// rills 142117
Value w17098(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101280 = c[0]; Value at19_101281 = c[1]; Value P15_101282 = c[2]; Value S03_101283 = c[3]; Value len3_101284 = c[4]; 
Value W9_101285 = get(get(self, NM(104), SITE(150039)), NM(615), SITE(150040));
for (Walk t239360(({ const Value t239361 = W9_101285; ({ const Value t239362[] = {S03_101283, add(S03_101283, len3_101284)}; invoke(t239361, NM(100), SITE(150041), t239362, uint32_t(2)); }); })); t239360.next();) { Value b_101286 = t239360.now();
{
if ((!truthy(get(get(b_101286, NM(152), SITE(150042)), NM(617), SITE(150043))) || less(get(b_101286, NM(207), SITE(150044)), Value(1.0), 0))) {
continue;
}
Value was_101287 = null;
{ double i_101288 = 0.0;
for (; ({ double t239364 = i_101288; less(Value(t239364), lengthOf(P15_101282, SITE(150045)), 2); }); (i_101288 = (i_101288 + 1.0))) {
{
Value p_101289 = element(P15_101282, i_101288); Value S44_101290 = ({ const Value t239367 = p_101289; !truthy(t239367) ? t239367 : ({ const Value t239365 = W9_101285; ({ const Value t239366[] = {b_101286, get(p_101289, NM(103), SITE(150046))}; invoke(t239365, NM(625), SITE(150047), t239366, uint32_t(2)); }); }); });
Value now4_101291 = null;
if (truthy(({ const Value t239371 = ({ const Value t239370 = ({ const Value t239368 = S44_101290; !truthy(t239368) ? t239368 : Value(less(element(S44_101290, 0.0), Value(45.0), 1)); }); !truthy(t239370) ? t239370 : Value((({ Value t239369 = element(S44_101290, 1.0); (num(t239369) - num(element(S44_101290, 0.0))); }) < 110.0)); }); !truthy(t239371) ? t239371 : Value(less(element(S44_101290, 1.0), Value(700.0), 0)); }))) {
{
(void)(now4_101291 = ({ const Value t239372 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t239373[] = {Value(function(w17099, "", 1, {S44_101290, p_101289, at19_101281, b_101286, S03_101283, self}, 2))}; invoke(t239372, NM(16), SITE(150048), t239373, uint32_t(1)); }); }));
if (truthy(({ const Value t239374 = now4_101291; ({ const Value t239375[] = {Value(function(w17100, "", 1, {b_101286}, 2))}; invoke(t239374, NM(73), SITE(150049), t239375, uint32_t(1)); }); }))) {
(void)(now4_101291 = null);
}
}
}
if (truthy(({ const Value t239376 = was_101287; !truthy(t239376) ? t239376 : now4_101291; }))) {
{ double e_101296 = 0.0;
for (; (e_101296 < 2.0); (e_101296 = (e_101296 + 1.0))) {
{
const Value t239382 = listOf(listed({({ Value t239378 = was_101287; element(t239378, (e_101296 + 1.0)); }), ({ Value t239379 = was_101287; element(t239379, e_101296); }), ({ Value t239380 = now4_101291; element(t239380, e_101296); }), ({ Value t239381 = now4_101291; element(t239381, (e_101296 + 1.0)); })})); Value q2_101297 = element(t239382, 0.0); Value r4_101298 = element(t239382, 1.0); Value t_101299 = element(t239382, 2.0); Value v_101300 = element(t239382, 3.0);
(void)({ const Value t239383 = L5_101280; ({ const Value t239384[] = {get(q2_101297, NM(124), SITE(150050)), get(r4_101298, NM(124), SITE(150051)), get(t_101299, NM(124), SITE(150052)), get(v_101300, NM(124), SITE(150053)), ({ const Value t239385 = self; ({ const Value t239386[] = {get(p_101289, NM(103), SITE(150054))}; invoke(t239385, NM(3496), SITE(150055), t239386, uint32_t(1)); }); }), Value(1.0), listed({get(q2_101297, NM(103), SITE(150056)), Value((-num(get(q2_101297, NM(493), SITE(150057)))))}), listed({get(r4_101298, NM(103), SITE(150058)), Value((-num(get(r4_101298, NM(493), SITE(150059)))))}), listed({get(t_101299, NM(103), SITE(150060)), Value((-num(get(t_101299, NM(493), SITE(150061)))))}), listed({get(v_101300, NM(103), SITE(150062)), Value((-num(get(v_101300, NM(493), SITE(150063)))))})}; invoke(t239383, NM(1069), SITE(150064), t239384, uint32_t(10)); }); });
}
} }
}
(void)(was_101287 = now4_101291);
}
} }
}
}
return undefined;
}
// function 142126
Value w17099(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S44_101290 = c.fn->held_()[0]; const Value p_101289 = c.fn->held_()[1]; const Value at19_101281 = c.fn->held_()[2]; const Value b_101286 = c.fn->held_()[3]; const Value S03_101283 = c.fn->held_()[4];  Value u_101292 = c[0]; 
Value z_101293 = ({ const Value t239387[] = {element(S44_101290, 0.0), element(S44_101290, 1.0), u_101292}; call(G.mix3_265, undefined, t239387, uint32_t(3)); }); Value g_101294 = ({ const Value t239388 = self; ({ const Value t239389[] = {p_101289, Value((-1.0)), Value((num(z_101293) - 30.0)), get(p_101289, NM(103), SITE(150065))}; invoke(t239388, NM(1268), SITE(150066), t239389, uint32_t(4)); }); });
return made(SHAPE(2326), {({ const Value t239390[] = {p_101289, Value((30.0 - num(z_101293))), Value(({ Value t239391 = get(b_101286, NM(207), SITE(150067)); Jmax(num(t239391), num(add(g_101294, Value(0.14)))); }))}; call(at19_101281, undefined, t239390, uint32_t(3)); }), g_101294, z_101293, Value(({ double t239392 = (num(get(p_101289, NM(103), SITE(150068))) - num(S03_101283)); (t239392 + Jmod(num(S03_101283), 4000.0)); }))});
}
// function 142281
Value w17128(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101463 = c.fn->held_()[0];  Value i_101468 = c[0]; 
return Value(((equal(get(i_101468, NM(83), SITE(150295)), TX(54)) || (equal(get(i_101468, NM(83), SITE(150296)), TX(55)) && ({ Value t239732 = get(i_101468, NM(492), SITE(150297)); !equal(t239732, ({ 0.0; undefined; })); }))) && ({ double t239733 = std::fabs((num(s2_101463) - num(get(i_101468, NM(103), SITE(150298))))); less(Value(t239733), add(get(G.STOP_1480, NM(123), SITE(150299)), Value(40.0)), 0); })));
}
// function 143238
Value w17266(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102447 = c[0]; 
return (truthy(({ const Value t241603 = self; ({ const Value t241604[] = {k_102447}; invoke(t241603, NM(2112), SITE(152264), t241604, uint32_t(1)); }); })) ? ({ const Value t241599 = self; ({ const Value t241600[] = {k_102447, Value(G.PIECE_4680), Value(10.0), ({ const Value t241601 = self; ({ const Value t241602[] = {k_102447}; invoke(t241601, NM(3487), SITE(152262), t241602, uint32_t(1)); }); }), Value(true)}; invoke(t241599, NM(3527), SITE(152263), t241600, uint32_t(5)); }); }) : null);
}
// e 143941
Value f17340(Value a2_102792, Value q2_102793, Value x_102785, Value y_102786) { 
return glue({TX(89), Value((num(x_102785) - num(a2_102792))), TX(1), y_102786, TX(6930), a2_102792, TX(1), q2_102793, TX(2757), Value((2.0 * num(a2_102792))), TX(6931), a2_102792, TX(1), q2_102793, TX(2757), Value(((-2.0) * num(a2_102792))), TX(6904)});
}
// stand7 145196
Value w17353(const Call& c) { (void)c;     Value h4_102820 = c[0]; Value low9_102821 = c[1]; 
Value y02_102822 = element(get(h4_102820, NM(688), SITE(153378)), 0.0); Value F6_102823 = ({ Value t242721 = get(h4_102820, NM(688), SITE(153379)); element(t242721, ({ double t242720 = (num(lengthOf(get(h4_102820, NM(688), SITE(153380)), SITE(153381))) - 1.0); Jmin(t242720, Jmax(0.0, Jround((num(get(h4_102820, NM(191), SITE(153382))) * 20.0)))); })); });
Value b_102825 = get(h4_102820, NM(158), SITE(153383)); Value a2_102826 = Value(0.3);
{ double i_102831 = 0.0;
for (; (i_102831 < 9.0); (i_102831 = (i_102831 + 1.0))) {
{
(void)(a2_102826 = ({ double t242725 = ({ double t242723 = Jmin(Jmax(0.15, f17354(0.37, b_102825, h4_102820, y02_102822)), 0.34); double t242724 = f17354(0.13, b_102825, h4_102820, y02_102822); Jmax(Jmax(t242723, t242724), ((0.15 * num(low9_102821)) + 0.02)); }); add(Value(t242725), get(h4_102820, NM(145), SITE(153384))); }));
(void)(b_102825 = Value(({ Value t242727 = get(h4_102820, NM(158), SITE(153385)); Jmin(num(t242727), (({ double t242726 = ((num(add(a2_102826, y02_102822)) - num(F6_102823)) / num(low9_102821)); (t242726 - num(get(h4_102820, NM(191), SITE(153386)))); }) - 0.05)); })));
}
} }
return listed({({ Value t242728 = get(h4_102820, NM(493), SITE(153387)); add(t242728, b_102825); }), add(y02_102822, a2_102826)});
}
// function 145864
Value w17468(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t243535; t243535 = ({ const Value t243536 = G.spare2_4780; if (t243536.none()) goto L243534; invoke(t243536, NM(3575), SITE(154105), nullptr, uint32_t(0)); }); L243534: t243535; });
(void)({ Value t243538; t243538 = ({ const Value t243539 = G.spare22_4781; if (t243539.none()) goto L243537; invoke(t243539, NM(3575), SITE(154106), nullptr, uint32_t(0)); }); L243537: t243538; });
(void)(G.spare2_4780 = (G.spare22_4781 = null));
return undefined;
}
// beat 146094
Value w17491(const Call& c) { (void)c;     Value q2_103288 = c[0]; 
return Value(({ double t243779 = (less(get(q2_103288, NM(185), SITE(154307)), Value(260.0), 1) ? 1.0 : (less(get(q2_103288, NM(185), SITE(154306)), Value(110.0), 1) ? 2.0 : (less(get(q2_103288, NM(185), SITE(154305)), Value(45.0), 1) ? 3.0 : 6.0))); (t243779 * (truthy(get(q2_103288, NM(1158), SITE(154309))) ? (less(get(q2_103288, NM(185), SITE(154308)), Value(24.0), 1) ? 2.0 : 4.0) : 1.0)); }));
}
// function 146182
Value w17504(const Call& c) { (void)c;     Value a2_103342 = c[0]; Value b_103343 = c[1]; 
return Value(({ Value t243975 = (truthy(get(b_103343, NM(174), SITE(154493))) ? Value(({ Value t243973 = get(b_103343, NM(1240), SITE(154490)); (num(t243973) * Jmin(400.0, num(add(get(b_103343, NM(185), SITE(154491)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_103343, NM(185), SITE(154492)))); (num(t243975) - num((truthy(get(a2_103342, NM(174), SITE(154497))) ? Value(({ Value t243974 = get(a2_103342, NM(1240), SITE(154494)); (num(t243974) * Jmin(400.0, num(add(get(a2_103342, NM(185), SITE(154495)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_103342, NM(185), SITE(154496)))))); }));
}
// lift 146934
Value w17577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103877 = c[0]; Value o_103878 = c[1]; 
Value i_103879 = get(self, NM(81), SITE(155389)); Value e_103880 = ({ const Value t245117[] = {i_103879, add(get(i_103879, NM(103), SITE(155390)), x_103877)}; call(G.tar4_4451, undefined, t245117, uint32_t(2)); });
if (equal(get(i_103879, NM(83), SITE(155391)), TX(55))) {
return Value((less(o_103878, add(e_103880, Value(0.3)), 1) ? (-0.06) : 0.0));
}
if ((less(({ const Value t245118[] = {Value((num(o_103878) - 11.8))}; call(G.abs11_4827, undefined, t245118, uint32_t(1)); }), Value(0.6), 0) && less(({ const Value t245119[] = {x_103877}; call(G.abs11_4827, undefined, t245119, uint32_t(1)); }), Value(16.4), 0))) {
return Value(0.15);
}
if (((less(o_103878, e_103880, 1) && less(o_103878, add(e_103880, Value(1.9)), 0)) && less(({ const Value t245120[] = {e_103880, ({ const Value t245121[] = {i_103879, add(add(get(i_103879, NM(103), SITE(155392)), x_103877), Value(3.0))}; call(G.tar4_4451, undefined, t245121, uint32_t(2)); }), ({ const Value t245122[] = {i_103879, Value((num(add(get(i_103879, NM(103), SITE(155393)), x_103877)) - 3.0))}; call(G.tar4_4451, undefined, t245122, uint32_t(2)); })}; call(G.min11_4829, undefined, t245120, uint32_t(3)); }), Value(23.6), 1))) {
return Value(0.14);
}
Value R6_103881 = ({ Value t245124; t245124 = ({ const Value t245125 = get(self, NM(1044), SITE(155394)); if (t245125.none()) goto L245123; get(t245125, NM(673), SITE(155395)); }); L245123: t245124; });
return Value((less(o_103878, e_103880, 1) ? (((less(o_103878, Value((G.SHOP3_4449 + 0.1)), 0) && less(x_103877, Value(((-num((truthy(R6_103881) ? get(R6_103881, NM(129), SITE(155396)) : Value(7.0)))) - 3.1)), 1)) && less(x_103877, Value((3.1 - num((truthy(R6_103881) ? get(R6_103881, NM(60), SITE(155397)) : Value((-6.0)))))), 0)) ? 0.14 : (-0.06)) : 0.0));
}
// use 147372
Value w17590(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_104000 = c.fn->held_()[0]; const Value box11_103995 = c.fn->held_()[1]; const Value S44_104001 = c.fn->held_()[2];  Value kind3_104010 = c[0]; Value more8_104011 = c[1]; 
return ({ const Value t245540 = gl_104000; ({ const Value t245541[] = {kind3_104010, ({ Obj* t245542 = object(5); t245542->put(NM(476), box11_103995); t245542->put(NM(377), S44_104001); t245542->put(NM(103), Value(0.0)); t245542->put(NM(433), get(self, NM(433), SITE(155785))); copyInto(t245542, more8_104011); Value{t245542}; })}; invoke(t245540, NM(839), SITE(155786), t245541, uint32_t(2)); }); });
}
// function 148314
Value w17664(const Call& c) { (void)c;   const double X_104459 = num(c.fn->held_()[0]);  Value t_104460 = c[0]; 
return Value(((X_104459 > (num(get(t_104460, NM(60), SITE(156812))) - 8.0)) && less(Value(X_104459), add(get(t_104460, NM(129), SITE(156813)), Value(8.0)), 0)));
}
// sides2 148407
Value w17668(const Call& c) { Globals& G = *now_; (void)c;     Value x_104471 = c[0]; Value R6_104472 = c[1]; Value X_104473 = c[2]; Value Y_104474 = c[3]; Value F6_104475 = c[4]; 
Value n3_104476 = get(R6_104472, NM(1630), SITE(156822)); double near14_104479 = 2.4;
if (truthy(get(R6_104472, NM(1986), SITE(156823)))) {
{
(void)({ const Value t246708 = ({ const Value t246707[] = {get(R6_104472, NM(1738), SITE(156824)), Value(0.9)}; call(G.css6_4937, undefined, t246707, uint32_t(2)); }); set(x_104471, NM(27), t246708, SITE(156825)); t246708; });
for (Walk t246709(listed({Value((-1.0)), Value(1.0)})); t246709.next();) { Value side8_104483 = t246709.now();
{
(void)({ const Value t246710 = x_104471; invoke(t246710, NM(119), SITE(156826), nullptr, uint32_t(0)); });
{ double i_104484 = 0.0;
for (; ({ double t246712 = i_104484; less(Value(t246712), lengthOf(G.AT3_4917, SITE(156827)), 0); }); (i_104484 = (i_104484 + 1.0))) {
(void)({ const Value t246713 = x_104471; const Value t246714 = element(t246713, (truthy(i_104484) ? TX(257) : TX(258))); ({ const Value t246715[] = {({ const Value t246716[] = {f17670(side8_104483, R6_104472), ({ Value t246717 = G.AT3_4917; element(t246717, i_104484); })}; call(X_104473, undefined, t246716, uint32_t(2)); }), ({ const Value t246718[] = {({ Value t246719 = G.AT3_4917; element(t246719, i_104484); })}; call(Y_104474, undefined, t246718, uint32_t(1)); })}; call(t246714, t246713, t246715, uint32_t(2)); }); });
} }
{ Value i_104485 = lengthOf(G.AT3_4917, SITE(156828));
for (; truthy(({ const double t246721 = num(i_104485); i_104485 = Value((t246721 - 1.0)); t246721; })); ) {
(void)({ const Value t246722 = x_104471; ({ const Value t246723[] = {({ const Value t246724[] = {({ Value t246725 = f17670(side8_104483, R6_104472); add(t246725, Value((num(side8_104483) * 6.4))); }), ({ Value t246726 = G.AT3_4917; element(t246726, i_104485); })}; call(X_104473, undefined, t246724, uint32_t(2)); }), ({ const Value t246727[] = {({ Value t246728 = G.AT3_4917; element(t246728, i_104485); })}; call(Y_104474, undefined, t246727, uint32_t(1)); })}; invoke(t246722, NM(276), SITE(156829), t246723, uint32_t(2)); }); });
} }
(void)({ const Value t246729 = x_104471; invoke(t246729, NM(277), SITE(156830), nullptr, uint32_t(0)); });
(void)({ const Value t246730 = x_104471; invoke(t246730, NM(204), SITE(156831), nullptr, uint32_t(0)); });
}
}

{ double c2_104500 = 0.0;
for (; (c2_104500 < 4.0); (c2_104500 = (c2_104500 + 1.0))) {
{
(void)({ const Value t246734 = ({ const Value t246732[] = {({ Value t246733 = get(R6_104472, NM(1986), SITE(156832)); element(t246733, c2_104500); })}; call(G.css6_4937, undefined, t246732, uint32_t(1)); }); set(x_104471, NM(27), t246734, SITE(156833)); t246734; });
(void)({ const Value t246735 = x_104471; invoke(t246735, NM(119), SITE(156834), nullptr, uint32_t(0)); });
for (Walk t246736(get(n3_104476, NM(479), SITE(156835))); t246736.next();) { Value h4_104501 = t246736.now();
if (({ Value t246737 = element(h4_104501, 4.0); equal(t246737, Value(c2_104500)); })) {
(void)f17671(h4_104501, 0.0, element(h4_104501, 3.0), MISSING, MISSING, near14_104479, X_104473, Y_104474, x_104471, F6_104475, R6_104472);
}
}
(void)({ const Value t246738 = x_104471; invoke(t246738, NM(204), SITE(156836), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t246740 = ({ const Value t246739[] = {get(R6_104472, NM(228), SITE(156837)), Value(0.55)}; call(G.css6_4937, undefined, t246739, uint32_t(2)); }); set(x_104471, NM(27), t246740, SITE(156838)); t246740; });
(void)({ const Value t246741 = x_104471; invoke(t246741, NM(119), SITE(156839), nullptr, uint32_t(0)); });
for (Walk t246742(get(n3_104476, NM(479), SITE(156840))); t246742.next();) { Value h4_104502 = t246742.now();
if ((f17669(element(h4_104502, 1.0), R6_104472) < 45.0)) {
{
(void)f17671(h4_104502, 0.3, Value(2.7), 0.06, 0.94, near14_104479, X_104473, Y_104474, x_104471, F6_104475, R6_104472);
if ((f17669(element(h4_104502, 1.0), R6_104472) < 28.0)) {
{ double y_104503 = 4.4;
for (; (({ double t246744 = y_104503; (t246744 < (num(element(h4_104502, 3.0)) - 1.6)); }) && (y_104503 < 17.0)); (void)(y_104503 = (y_104503 + 3.1))) {
(void)({ double t246745 = y_104503; f17671(h4_104502, t246745, Value((y_104503 + 1.5)), 0.1, 0.9, near14_104479, X_104473, Y_104474, x_104471, F6_104475, R6_104472); });
} }
}
}
}
}
(void)({ const Value t246746 = x_104471; invoke(t246746, NM(204), SITE(156841), nullptr, uint32_t(0)); });
if (less(get(R6_104472, NM(65), SITE(156842)), Value(0.12), 1)) {
{
(void)({ const Value t246748 = ({ const Value t246747[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R6_104472, NM(65), SITE(156843)))))}; call(G.css6_4937, undefined, t246747, uint32_t(2)); }); set(x_104471, NM(27), t246748, SITE(156844)); t246748; });
(void)({ const Value t246749 = x_104471; invoke(t246749, NM(119), SITE(156845), nullptr, uint32_t(0)); });
for (Walk t246750(get(n3_104476, NM(479), SITE(156846))); t246750.next();) { Value h4_104504 = t246750.now();
if ((f17669(element(h4_104504, 1.0), R6_104472) < 60.0)) {
{
double k_104505 = Jmod((num(element(h4_104504, 3.0)) * 7.3), 1.0);
(void)f17671(h4_104504, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_104505)), near14_104479, X_104473, Y_104474, x_104471, F6_104475, R6_104472);
if (less(element(h4_104504, 3.0), Value(5.0), 1)) {
(void)f17671(h4_104504, 4.5, Value(5.8), (0.15 + (0.4 * k_104505)), (0.3 + (0.4 * k_104505)), near14_104479, X_104473, Y_104474, x_104471, F6_104475, R6_104472);
}
if (less(element(h4_104504, 3.0), Value(9.0), 1)) {
(void)f17671(h4_104504, 7.6, Value(8.9), (0.6 - (0.4 * k_104505)), (0.74 - (0.4 * k_104505)), near14_104479, X_104473, Y_104474, x_104471, F6_104475, R6_104472);
}
}
}
}
(void)({ const Value t246751 = x_104471; invoke(t246751, NM(204), SITE(156847), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R6_104472, NM(97), SITE(156848)))) {
{
(void)({ const Value t246753 = ({ const Value t246752[] = {get(R6_104472, NM(97), SITE(156849))}; call(G.css6_4937, undefined, t246752, uint32_t(1)); }); set(x_104471, NM(27), t246753, SITE(156850)); t246753; });
(void)({ const Value t246754 = x_104471; invoke(t246754, NM(119), SITE(156851), nullptr, uint32_t(0)); });
for (Walk t246755(get(n3_104476, NM(552), SITE(156852))); t246755.next();) { const Value t246756 = listOf(t246755.now()); Value v_104506 = element(t246756, 0.0); Value side8_104507 = element(t246756, 1.0); Value o_104508 = element(t246756, 2.0); Value H7_104509 = element(t246756, 3.0);
{
double d_104510 = f17669(v_104506, R6_104472);
if ((d_104510 < near14_104479)) {
continue;
}
double k_104511 = (num(F6_104475) / d_104510); Value cx_104512 = ({ const Value t246757[] = {({ Value t246758 = f17670(side8_104507, R6_104472); add(t246758, Value((num(side8_104507) * num(o_104508)))); }), Value(d_104510)}; call(X_104473, undefined, t246757, uint32_t(2)); }); Value y_104513 = ({ const Value t246759[] = {Value(d_104510)}; call(Y_104474, undefined, t246759, uint32_t(1)); }); double W9_104514 = ((num(H7_104509) * (truthy(get(n3_104476, NM(3632), SITE(156853))) ? 0.24 : 0.36)) * k_104511);
if (truthy(get(n3_104476, NM(3632), SITE(156854)))) {
{
(void)({ const Value t246760 = x_104471; ({ const Value t246761[] = {Value((num(cx_104512) - W9_104514)), add(y_104513, Value(((num(H7_104509) * 0.1) * k_104511)))}; invoke(t246760, NM(326), SITE(156855), t246761, uint32_t(2)); }); });
(void)({ const Value t246762 = x_104471; ({ const Value t246763[] = {cx_104512, add(y_104513, Value((num(H7_104509) * k_104511)))}; invoke(t246762, NM(276), SITE(156856), t246763, uint32_t(2)); }); });
(void)({ const Value t246764 = x_104471; ({ const Value t246765[] = {add(cx_104512, Value(W9_104514)), add(y_104513, Value(((num(H7_104509) * 0.1) * k_104511)))}; invoke(t246764, NM(276), SITE(156857), t246765, uint32_t(2)); }); });
(void)({ const Value t246766 = x_104471; invoke(t246766, NM(277), SITE(156858), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t246767 = x_104471; ({ const Value t246768[] = {Value((num(cx_104512) - (W9_104514 * 0.14))), y_104513}; invoke(t246767, NM(326), SITE(156859), t246768, uint32_t(2)); }); });
(void)({ const Value t246769 = x_104471; ({ const Value t246770[] = {Value((num(cx_104512) - W9_104514)), add(y_104513, Value(((num(H7_104509) * 0.5) * k_104511)))}; invoke(t246769, NM(276), SITE(156860), t246770, uint32_t(2)); }); });
(void)({ const Value t246771 = x_104471; ({ const Value t246772[] = {Value((num(cx_104512) - (W9_104514 * 0.5))), add(y_104513, Value(((num(H7_104509) * 0.94) * k_104511)))}; invoke(t246771, NM(276), SITE(156861), t246772, uint32_t(2)); }); });
(void)({ const Value t246773 = x_104471; ({ const Value t246774[] = {add(cx_104512, Value((W9_104514 * 0.5))), add(y_104513, Value((num(H7_104509) * k_104511)))}; invoke(t246773, NM(276), SITE(156862), t246774, uint32_t(2)); }); });
(void)({ const Value t246775 = x_104471; ({ const Value t246776[] = {add(cx_104512, Value(W9_104514)), add(y_104513, Value(((num(H7_104509) * 0.55) * k_104511)))}; invoke(t246775, NM(276), SITE(156863), t246776, uint32_t(2)); }); });
(void)({ const Value t246777 = x_104471; ({ const Value t246778[] = {add(cx_104512, Value((W9_104514 * 0.14))), y_104513}; invoke(t246777, NM(276), SITE(156864), t246778, uint32_t(2)); }); });
(void)({ const Value t246779 = x_104471; invoke(t246779, NM(277), SITE(156865), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t246780 = x_104471; invoke(t246780, NM(204), SITE(156866), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t246781 = less(get(R6_104472, NM(65), SITE(156867)), Value(0.12), 1); !t246781 ? Value(t246781) : lengthOf(get(n3_104476, NM(197), SITE(156868)), SITE(156869)); }))) {
for (Walk t246782(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t246782.next();) { const Value t246783 = listOf(t246782.now()); Value r4_104515 = element(t246783, 0.0); Value a2_104516 = element(t246783, 1.0);
{
(void)({ const Value t246785 = ({ const Value t246784[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_104516) * Jmin(1.0, (num(get(R6_104472, NM(65), SITE(156870))) * 1.4))))}; call(G.css6_4937, undefined, t246784, uint32_t(2)); }); set(x_104471, NM(27), t246785, SITE(156871)); t246785; });
(void)({ const Value t246786 = x_104471; invoke(t246786, NM(119), SITE(156872), nullptr, uint32_t(0)); });
for (Walk t246787(get(n3_104476, NM(197), SITE(156873))); t246787.next();) { Value v_104517 = t246787.now();
{
double d_104518 = f17669(v_104517, R6_104472);
if (((d_104518 < near14_104479) || (less(r4_104515, Value(0.3), 1) && (d_104518 > 70.0)))) {
continue;
}
for (Walk t246788(listed({Value((-1.0)), Value(1.0)})); t246788.next();) { Value side8_104519 = t246788.now();
{
Value cx_104520 = ({ const Value t246789[] = {({ Value t246790 = f17670(side8_104519, R6_104472); add(t246790, Value((num(side8_104519) * 1.2))); }), Value(d_104518)}; call(X_104473, undefined, t246789, uint32_t(2)); }); Value y_104521 = ({ Value t246792 = ({ const Value t246791[] = {Value(d_104518)}; call(Y_104474, undefined, t246791, uint32_t(1)); }); add(t246792, Value(((8.0 * num(F6_104475)) / d_104518))); }); double q2_104522 = Jmax(0.07, ((num(r4_104515) * num(F6_104475)) / d_104518));
(void)({ const Value t246793 = x_104471; ({ const Value t246794[] = {add(cx_104520, Value(q2_104522)), y_104521}; invoke(t246793, NM(326), SITE(156874), t246794, uint32_t(2)); }); });
(void)({ const Value t246795 = x_104471; ({ const Value t246796[] = {cx_104520, y_104521, Value(q2_104522), Value(0.0), Value(7.0)}; invoke(t246795, NM(275), SITE(156875), t246796, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t246797 = x_104471; invoke(t246797, NM(204), SITE(156876), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 149332
Value w17750(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_104857 = c[0]; Value i_104858 = c[1]; 
return add(v2_104857, element(get(self, NM(287), SITE(158051)), i_104858));
}
// aside5 149936
Value w17809(const Call& c) { Globals& G = *now_; (void)c;     Value i_105327 = c[0]; Value box11_105328 = c[1]; Value k_105329 = c[2]; 
Value E2_105330 = element(G.ENDS_940, i_105327); Value C7_105331 = ({ Value t249140; t249140 = ({ const Value t249141 = E2_105330; if (t249141.none()) goto L249139; get(t249141, NM(1578), SITE(158939)); }); L249139: t249140; });
if (truthy(({ const Value t249143 = ({ const bool t249142 = !truthy(C7_105331); t249142 ? Value(t249142) : get(E2_105330, NM(212), SITE(158940)); }); truthy(t249143) ? t249143 : Value(equal(get(C7_105331, NM(271), SITE(158941)), TX(287))); }))) {
return Value(0.0);
}
double s2_105332 = (equal(get(C7_105331, NM(271), SITE(158942)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t249144[] = {box11_105328}; call(G.upright3_4968, undefined, t249144, uint32_t(1)); }))) {
{
Value q2_105338 = element(G.SIDES_971, i_105327); Value f3_105339 = ({ Value t249146; t249146 = ({ const Value t249149 = ({ const Value t249148 = ({ const Value t249147 = q2_105338; if (t249147.none()) goto L249145; get(t249147, NM(57), SITE(158943)); }); if (t249148.none()) goto L249145; get(t249148, NM(191), SITE(158944)); }); if (t249149.none()) goto L249145; element(t249149, 0.0); }); L249145: t249146; });
return Value(((-s2_105332) * ({ Value t249151 = element(G.LEAN3_4970, 1.0); Jmin(num(t249151), ({ Value t249150 = element(G.LEAN3_4970, 0.0); Jmax(num(t249150), (truthy(f3_105339) ? ((((num(get(box11_105328, NM(4), SITE(158945))) / 2.0) / num(k_105329)) + 1.5) - num(f3_105339)) : 0.0)); })); })));
}
}
Value u_105333 = ({ Value t249153; t249153 = ({ const Value t249156 = ({ const Value t249155 = ({ const Value t249154 = element(G.SIDES_971, i_105327); if (t249154.none()) goto L249152; get(t249154, NM(450), SITE(158946)); }); if (t249155.none()) goto L249152; get(t249155, NM(191), SITE(158947)); }); if (t249156.none()) goto L249152; element(t249156, 0.0); }); L249152: t249153; }); double half6_105334 = (((num(get(box11_105328, NM(4), SITE(158948))) / 2.0) / num(k_105329)) - 0.8); const Value t249158 = listOf(({ const Value t249157[] = {i_105327, C7_105331, Value((half6_105334 * 2.0))}; call(G.core_229, undefined, t249157, uint32_t(3)); })); Value l_105335 = element(t249158, 0.0); Value r4_105336 = element(t249158, 1.0); double m3_105337 = (truthy(u_105333) ? (s2_105332 * Jmin(9.0, Jmax(0.0, ((((num(get(box11_105328, NM(4), SITE(158949))) / 2.0) / num(k_105329)) + 1.0) - num(u_105333))))) : 0.0);
return ({ const Value t249159[] = {i_105327, C7_105331, ({ const Value t249160[] = {Value(m3_105337), Value((num(r4_105336) - half6_105334)), Value(({ double t249161 = (num(r4_105336) - half6_105334); Jmax(t249161, num(add(l_105335, Value(half6_105334)))); }))}; call(G.clamp15_4963, undefined, t249160, uint32_t(3)); }), Value(half6_105334), Value((num(r4_105336) - half6_105334)), Value(({ double t249162 = (num(r4_105336) - half6_105334); Jmax(t249162, num(add(l_105335, Value(half6_105334)))); })), (truthy(u_105333) ? Value((s2_105332 * ((((num(get(box11_105328, NM(4), SITE(158950))) / 2.0) / num(k_105329)) + 1.0) - num(u_105333)))) : null), Value(s2_105332)}; call(G.whole2_4973, undefined, t249159, uint32_t(8)); });
}
// function 150306
Value w17850(const Call& c) { (void)c;   const Value cx_105513 = c.fn->held_()[0]; const Value D11_105480 = c.fn->held_()[1]; Box* q2_105477 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_105514 = num(c.fn->held_()[3]);  const Value t249778 = listOf(c[0]); Value X_105535 = element(t249778, 0.0); Value Y_105536 = element(t249778, 1.0); Value R7_105537 = element(t249778, 2.0); 
return listed({add(cx_105513, Value(({ double t249779 = (num(X_105535) - num(get(D11_105480, NM(7), SITE(159631)))); (t249779 * num(get(q2_105477->v, NM(152), SITE(159632)))); }))), Value((cy_105514 - ({ double t249780 = (num(Y_105536) - num(get(D11_105480, NM(8), SITE(159633)))); (t249780 * num(get(q2_105477->v, NM(152), SITE(159634)))); }))), Value((num(R7_105537) * num(get(q2_105477->v, NM(152), SITE(159635)))))});
}
// far 150625
Value w17871(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_105696 = c[0]; Value a2_105697 = c[1]; 
double s2_105698 = std::sin((2.0 * num(a2_105697)));
return Value((1.0 + (((0.06 * num(get(A3_105696, NM(1539), SITE(159881)))) * s2_105698) * s2_105698)));
}
// c2 150775
double f17878(Box* seed2_105819) { 
return (num((seed2_105819->v = Value(Jmod((num(seed2_105819->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// run5 152137
Value w17971(const Call& c) { (void)c;     Value x_106258 = c[0]; Value t251250 = c[1]; if (t251250.undef()) t251250 = Value(3.6); Value v_106259 = t251250; 
return made(SHAPE(2454), {TX(501), x_106258, Value(true), v_106259});
}
// function 154567
Value w18137(const Call& c) { Globals& G = *now_; (void)c;     Value v_107606 = c[0]; 
return ({ const Value t255247[] = {Value(Jround(num(v_107606))), Value(0.0), Value(255.0)}; call(G.clamp20_5090, undefined, t255247, uint32_t(3)); });
}
// warm14 154698
Value w18139(const Call& c) { Globals& G = *now_; (void)c;     Value worker_107607 = c[0]; 
(void)({ const Value t255248 = G.GL2_4849; invoke(t255248, NM(766), SITE(164135), nullptr, uint32_t(0)); });
if (truthy(worker_107607)) {
(void)call(G.warm13_4785, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// brow 154863
Value w18166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107681 = c[0]; Value r4_107682 = c[1]; 
return (truthy(get(self, NM(2640), SITE(164334))) ? ({ const Value t255427 = ({ const Value t255426 = get(get(self, NM(1578), SITE(164330)), NM(3728), SITE(164331)); truthy(t255426) ? t255426 : Value(array()); }); ({ const Value t255428[] = {Value(function(w18167, "", 2, {r4_107682, l_107681}, 2)), ({ const Value t255429 = self; ({ const Value t255430[] = {l_107681, r4_107682}; invoke(t255429, NM(565), SITE(164332), t255430, uint32_t(2)); }); })}; invoke(t255427, NM(132), SITE(164333), t255428, uint32_t(2)); }); }) : Value(9999.0));
}
// hear 155638
Value w18227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_108089 = c[0]; Value bulb2_108090 = c[1]; 
Value Z7_108091 = (truthy(get(f3_108089, NM(62), SITE(165926))) ? null : get(self, NM(2525), SITE(165925))); Value cab3_108092 = ({ const Value t256967 = get(get(global(NM(5), SITE(165927)), NM(6), SITE(165928)), NM(18), SITE(165929)); ({ const Value t256968[] = {TX(5116)}; invoke(t256967, NM(2096), SITE(165930), t256968, uint32_t(1)); }); }); double y_108093 = (truthy(Z7_108091) ? Jround(num(({ Value t256972 = ({ Value t256969 = get(f3_108089, NM(8), SITE(165931)); add(t256969, element(Z7_108091, 1.0)); }); add(t256972, Value((truthy(cab3_108092) ? (-49.0) : (truthy(({ const Value t256971 = get(f3_108089, NM(260), SITE(165932)); !truthy(t256971) ? t256971 : ({ const Value t256970 = get(self, NM(1850), SITE(165933)); truthy(t256970) ? t256970 : Value(!truthy(get(f3_108089, NM(159), SITE(165934)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r4_108094 = (truthy(Z7_108091) ? Jround((num(({ Value t256973 = get(f3_108089, NM(7), SITE(165935)); add(t256973, element(Z7_108091, 0.0)); })) - 12.0)) : 0.0); Value at19_108095 = add(add(add(Value(y_108093), TX(254)), Value(r4_108094)), cab3_108092);
if ((!equal(get(self, NM(3872), SITE(165936)), at19_108095) || !truthy(call(G.speaks_5112, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t256974 = 0.0; set(self, NM(176), Value(t256974), SITE(165937)); t256974; });
}
(void)({ const Value t256975 = at19_108095; set(self, NM(3872), t256975, SITE(165938)); t256975; });
double low9_108096 = 0.0;
if (truthy(({ const Value t256977 = ({ const Value t256976 = Z7_108091; !truthy(t256976) ? t256976 : bulb2_108090; }); !truthy(t256977) ? t256977 : call(G.speaks_5112, undefined, nullptr, uint32_t(0)); }))) {
{
double H7_108101 = 50.0; Value t_108102 = ({ const Value t256978 = get(self, NM(176), SITE(165939)); truthy(t256978) ? t256978 : Value(y_108093); }); Value end2_108103 = (truthy(cab3_108092) ? ({ const Value t256979 = get(self, NM(1600), SITE(165940)); ({ const Value t256980[] = {Value(0.0), Value(r4_108094)}; invoke(t256979, NM(1960), SITE(165941), t256980, uint32_t(2)); }); }) : (truthy(get(f3_108089, NM(159), SITE(165944))) ? ({ Value t256981 = get(f3_108089, NM(8), SITE(165942)); add(t256981, get(f3_108089, NM(159), SITE(165943))); }) : Value(1000000000.0)));
if ((less(t_108102, add(({ Value t256982 = get(f3_108089, NM(8), SITE(165945)); add(t256982, element(bulb2_108090, 1.0)); }), Value(3.0)), 0) && ({ Value t256984 = add(t_108102, Value(H7_108101)); less(t256984, Value((num(({ Value t256983 = get(f3_108089, NM(8), SITE(165946)); add(t256983, element(bulb2_108090, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_108096 = ({ double t256988 = Jround(num(add(({ Value t256985 = get(f3_108089, NM(8), SITE(165947)); add(t256985, element(bulb2_108090, 1.0)); }), Value(6.0)))); Jmax(t256988, (truthy(cab3_108092) ? Jround(num(({ Value t256987 = ({ Value t256986 = get(f3_108089, NM(8), SITE(165948)); add(t256986, element(Z7_108091, 1.0)); }); add(t256987, Value((truthy(get(f3_108089, NM(260), SITE(165949))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t256990 = low9_108096; !truthy(t256990) ? Value(t256990) : Value(({ double t256989 = (low9_108096 + H7_108101); (t256989 > (num(end2_108103) - 4.0)); })); }))) {
(void)(low9_108096 = 0.0);
}
}
}
if (truthy(low9_108096)) {
(void)({ const double t256991 = low9_108096; set(self, NM(176), Value(t256991), SITE(165950)); t256991; });
}
Value high4_108097 = ({ const bool t256997 = ((!truthy(get(f3_108089, NM(62), SITE(165951))) && !truthy(cab3_108092)) && !truthy(get(G.HUD_71, NM(551), SITE(165952)))); !t256997 ? Value(t256997) : ({ const bool t256996 = !truthy(get(self, NM(1850), SITE(165953))); t256996 ? Value(t256996) : ({ const Value t256995 = Z7_108091; !truthy(t256995) ? t256995 : Value(({ Value t256994 = add(({ const Value t256992 = get(self, NM(176), SITE(165954)); truthy(t256992) ? t256992 : Value(y_108093); }), Value(50.0)); less(t256994, Value((num(({ Value t256993 = get(f3_108089, NM(8), SITE(165955)); add(t256993, get(get(self, NM(103), SITE(165956)), NM(140), SITE(165957))); })) - 38.0)), 1); })); }); }); }); Value now4_108098 = add(({ Value t256999 = add(at19_108095, TX(254)); add(t256999, ({ const Value t256998 = get(self, NM(176), SITE(165958)); truthy(t256998) ? t256998 : Value(0.0); })); }), high4_108097);
if (equal(get(self, NM(3873), SITE(165959)), now4_108098)) {
return undefined;
}
(void)({ const Value t257000 = now4_108098; set(self, NM(3873), t257000, SITE(165960)); t257000; });
Value s2_108099 = get(({ const Value t257001 = global(NM(5), SITE(165961)); ({ const Value t257002[] = {TX(14086)}; invoke(t257001, NM(2585), SITE(165962), t257002, uint32_t(1)); }); }), NM(22), SITE(165963)); Value whole3_108100 = ({ const Value t257005 = high4_108097; truthy(t257005) ? t257005 : ({ const Value t257004 = ({ const Value t257003 = Z7_108091; !truthy(t257003) ? t257003 : cab3_108092; }); !truthy(t257004) ? t257004 : Value(!truthy(get(self, NM(176), SITE(165964)))); }); });
(void)({ const Value t257009 = (truthy(high4_108097) ? add(Value(Jround((({ Value t257007 = ({ Value t257006 = get(f3_108089, NM(8), SITE(165965)); add(t257006, get(f3_108089, NM(13), SITE(165966))); }); (num(t257007) - num(get(f3_108089, NM(1498), SITE(165967)))); }) - 1.0))), TX(8)) : (truthy(Z7_108091) ? add(({ const Value t257008 = get(self, NM(176), SITE(165968)); truthy(t257008) ? t257008 : Value(y_108093); }), TX(8)) : TX(2))); set(s2_108099, NM(13), t257009, SITE(165969)); t257009; });
(void)({ const Value t257011 = (truthy(({ const Value t257010 = Z7_108091; !truthy(t257010) ? t257010 : Value(!truthy(whole3_108100)); })) ? add(Value(Jround(((r4_108094 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_108099, NM(12), t257011, SITE(165970)); t257011; });
(void)({ const Value t257012 = (truthy(whole3_108100) ? TX(14114) : (truthy(Z7_108091) ? add(Value((r4_108094 - 12.0)), TX(8)) : TX(2))); set(s2_108099, NM(3874), t257012, SITE(165971)); t257012; });
(void)({ const Value t257015 = (truthy(({ const Value t257014 = Z7_108091; !truthy(t257014) ? t257014 : whole3_108100; })) ? (truthy(({ const Value t257013 = high4_108097; !truthy(t257013) ? t257013 : Value(less(global(NM(10), SITE(165972)), Value(680.0), 2)); })) ? TX(14115) : TX(14116)) : TX(2)); set(s2_108099, NM(3875), t257015, SITE(165973)); t257015; });
return undefined;
}
// ground5 157396
Value w18401(const Call& c) { Globals& G = *now_; (void)c;     Value t258429 = c[0]; if (t258429.undef()) t258429 = Value(object()); const Value t258430 = t258429; needObject(t258430); Value t258431 = get(t258430, NM(754), SITE(167354)); if (t258431.undef()) t258431 = Value(0.0); Value wet7_108565 = t258431; Value t258432 = get(t258430, NM(561), SITE(167355)); if (t258432.undef()) t258432 = Value(0.0); Value snow2_108566 = t258432; Value t258433 = get(t258430, NM(3185), SITE(167356)); if (t258433.undef()) t258433 = Value(0.0); Value ice_108567 = t258433; Value t258434 = get(t258430, NM(3056), SITE(167357)); if (t258434.undef()) t258434 = Value(false); Value easy2_108568 = t258434; 
double k_108569 = ({ double t258439 = ({ double t258437 = (1.0 - (0.3 * num(({ const Value t258435[] = {wet7_108565, Value(0.0), Value(0.35)}; call(G.ease14_5243, undefined, t258435, uint32_t(3)); })))); (t258437 * (1.0 - (0.7 * num(({ const Value t258436[] = {snow2_108566}; call(G.clamp25_5242, undefined, t258436, uint32_t(1)); }))))); }); (t258439 * (1.0 - (0.84 * num(({ const Value t258438[] = {ice_108567}; call(G.clamp25_5242, undefined, t258438, uint32_t(1)); }))))); });
return Value((truthy(easy2_108568) ? (0.5 + (0.5 * k_108569)) : Jmax(0.12, k_108569)));
}
// function 159937
Value w18665(const Call& c) { Globals& G = *now_; (void)c;     Value e_109562 = c[0]; 
return Value(({ double t261916 = ({ double t261915 = ({ double t261913 = ({ Value t261910 = ({ const Value t261908[] = {e_109562, TX(14434), TX(14437)}; call(G.at16_5343, undefined, t261908, uint32_t(3)); }); (num(t261910) * num(({ Value t261909 = get(e_109562, NM(607), SITE(170781)); add(t261909, Value((0.7 * num(get(e_109562, NM(426), SITE(170782)))))); }))); }); (t261913 * num(({ const Value t261911 = e_109562; ({ const Value t261912[] = {Value(105.0), Value(190.0)}; invoke(t261911, NM(678), SITE(170783), t261912, uint32_t(2)); }); }))); }); (t261915 * num(({ const Value t261914[] = {get(e_109562, NM(490), SITE(170784)), Value(8.0), Value(13.0)}; call(G.up3_5341, undefined, t261914, uint32_t(3)); }))); }); (t261916 * (truthy(get(e_109562, NM(1445), SITE(170785))) ? 1.5 : 0.9)); }));
}
// function 159960
Value w18687(const Call& c) { Globals& G = *now_; (void)c;     Value e_109584 = c[0]; 
return Value(({ double t262095 = ({ double t262093 = ({ double t262091 = ({ Value t262088 = ({ const Value t262086[] = {e_109584, TX(11888), TX(11889)}; call(G.at16_5343, undefined, t262086, uint32_t(3)); }); (num(t262088) * num(({ Value t262087 = get(e_109584, NM(607), SITE(170866)); add(t262087, Value((0.7 * num(get(e_109584, NM(426), SITE(170867)))))); }))); }); (t262091 * num(({ const Value t262089 = e_109584; ({ const Value t262090[] = {Value(80.0), Value(235.0)}; invoke(t262089, NM(678), SITE(170868), t262090, uint32_t(2)); }); }))); }); (t262093 * num(({ const Value t262092[] = {get(e_109584, NM(490), SITE(170869)), Value(10.0), Value(16.0)}; call(G.up3_5341, undefined, t262092, uint32_t(3)); }))); }); (t262095 * (truthy(({ const bool t262094 = equal(get(e_109584, NM(650), SITE(170870)), TX(11888)); t262094 ? Value(t262094) : get(e_109584, NM(1445), SITE(170871)); })) ? 1.0 : 0.0)); }));
}
// function 159997
Value w18721(const Call& c) { Globals& G = *now_; (void)c;     Value e_109618 = c[0]; 
return Value((({ double t262336 = ({ double t262333 = ({ double t262331 = ({ Value t262328 = ({ const Value t262324 = G.SOUTH2_5349; ({ const Value t262325[] = {get(e_109618, NM(650), SITE(170980))}; invoke(t262324, NM(443), SITE(170981), t262325, uint32_t(1)); }); }); (num(t262328) * num(({ const Value t262326 = e_109618; ({ const Value t262327[] = {TX(13077), TX(179), TX(492), TX(24), TX(1966), TX(1952)}; invoke(t262326, NM(81), SITE(170982), t262327, uint32_t(6)); }); }))); }); (t262331 * (truthy(({ const Value t262329 = e_109618; ({ const Value t262330[] = {TX(1949)}; invoke(t262329, NM(81), SITE(170983), t262330, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t262333 * num(({ Value t262332 = get(e_109618, NM(607), SITE(170984)); add(t262332, Value((0.4 * num(get(e_109618, NM(426), SITE(170985)))))); }))); }); (t262336 * num(add(Value(0.4), ({ const Value t262334 = e_109618; ({ const Value t262335[] = {Value(100.0), Value(240.0)}; invoke(t262334, NM(678), SITE(170986), t262335, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160084
Value w18802(const Call& c) { Globals& G = *now_; (void)c;     Value e_109699 = c[0]; 
return Value((({ double t262947 = ({ Value t262944 = (equal(get(e_109699, NM(104), SITE(171253)), TX(493)) ? ({ const Value t262940[] = {e_109699, TX(2229), TX(13073), TX(14451), TX(14480), TX(13104), TX(14481)}; call(G.at16_5343, undefined, t262940, uint32_t(7)); }) : Value((0.5 * num(({ const Value t262941[] = {e_109699, TX(14456), TX(14458), TX(2100)}; call(G.at16_5343, undefined, t262941, uint32_t(4)); }))))); (num(t262944) * num(add(({ const Value t262942 = e_109699; ({ const Value t262943[] = {Value(1300.0)}; invoke(t262942, NM(450), SITE(171254), t262943, uint32_t(1)); }); }), Value(0.3)))); }); (t262947 * num(({ Value t262946 = ({ Value t262945 = get(e_109699, NM(4076), SITE(171255)); add(t262945, get(e_109699, NM(426), SITE(171256))); }); add(t262946, Value((0.3 * num(get(e_109699, NM(576), SITE(171257)))))); }))); }) * 0.7));
}
// function 160127
Value w18844(const Call& c) { Globals& G = *now_; (void)c;     Value e_109744 = c[0]; 
return ({ const Value t263172[] = {get(e_109744, NM(490), SITE(171381)), Value(0.0), Value(4.0)}; call(G.up3_5341, undefined, t263172, uint32_t(3)); });
}
// function 160221
Value w18879(const Call& c) { (void)c;     Value e_109784 = c[0]; 
return Value(({ double t263299 = ({ Value t263296 = ({ const Value t263293 = e_109784; ({ const Value t263294[] = {TX(14433), TX(14437)}; invoke(t263293, NM(81), SITE(171426), t263294, uint32_t(2)); }); }); (num(t263296) * num(({ double t263295 = (num(get(e_109784, NM(607), SITE(171427))) * 1.6); add(Value(t263295), get(e_109784, NM(426), SITE(171428))); }))); }); (t263299 * num(({ const Value t263297 = e_109784; ({ const Value t263298[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t263297, NM(678), SITE(171429), t263298, uint32_t(3)); }); }))); }));
}
// function 160291
Value w18945(const Call& c) { (void)c;     Value e_109850 = c[0]; 
return Value(({ Value t263758 = ({ const Value t263753 = e_109850; ({ const Value t263754[] = {TX(3653), TX(628), TX(492), TX(34), TX(496)}; invoke(t263753, NM(81), SITE(171679), t263754, uint32_t(5)); }); }); (num(t263758) * ({ double t263757 = ({ double t263756 = ({ double t263755 = (num(get(e_109850, NM(4076), SITE(171680))) * 2.0); (t263755 + (0.5 * num(get(e_109850, NM(576), SITE(171681))))); }); (t263756 + (0.7 * num(get(e_109850, NM(426), SITE(171682))))); }); (t263757 + (0.08 * num(get(e_109850, NM(607), SITE(171683))))); })); }));
}
// function 160331
Value w18982(const Call& c) { (void)c;     Value e_109887 = c[0]; 
return Value((({ Value t264004 = ({ Value t264001 = get(e_109887, NM(607), SITE(171816)); add(t264001, Value((0.3 * num(get(e_109887, NM(426), SITE(171817)))))); }); (num(t264004) * num(({ const Value t264002 = e_109887; ({ const Value t264003[] = {TX(14445), TX(2238)}; invoke(t264002, NM(81), SITE(171818), t264003, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160345
Value w19012(const Call& c) { (void)c;     Value e_109917 = c[0]; 
return Value((equal(get(e_109917, NM(673), SITE(171946)), TX(627)) ? 1.0 : (equal(get(e_109917, NM(673), SITE(171945)), TX(601)) ? 0.5 : 0.0)));
}
// function 160938
Value w19087(const Call& c) { (void)c;     Value q2_110211 = c[0]; 
return Value(less(element(q2_110211, 2.0), Value(0.03), 1));
}
// function 161853
Value w19183(const Call& c) { (void)c;   const Value old3_110589 = c.fn->held_()[0]; const Value o2_110590 = c.fn->held_()[1];   
{ try {
(void)({ const Value t266777 = old3_110589; invoke(t266777, NM(3898), SITE(174390), nullptr, uint32_t(0)); });
(void)({ const Value t266778 = o2_110590; invoke(t266778, NM(3898), SITE(174391), nullptr, uint32_t(0)); });
}
 catch (Thrown& t266776) { (void)t266776; 
} }
return undefined;
}
// n3 161991
Value f19195(double k_110647, double p_110648, Value t_110638) { Globals& G = *now_; 
return ({ const Value t266977[] = {Value(83.0), Value(k_110647), Value((num(t_110638) / p_110648))}; call(G.noise_269, undefined, t266977, uint32_t(3)); });
}
// turn 162199
Value w19215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t267231 = c[0]; if (t267231.undef()) t267231 = Value(0.25); Value s2_110745 = t267231; 
if (truthy(({ const Value t267233 = get(self, NM(143), SITE(174801)); !truthy(t267233) ? t267233 : Value(({ Value t267232 = get(self, NM(2219), SITE(174802)); equal(t267232, get(get(self, NM(140), SITE(174803)), NM(2219), SITE(174804))); })); }))) {
{ try {
(void)({ const Value t267235 = get(get(self, NM(143), SITE(174805)), NM(870), SITE(174806)); ({ const Value t267236[] = {({ const Value t267237 = self; invoke(t267237, NM(870), SITE(174807), nullptr, uint32_t(0)); }), get(get(self, NM(2219), SITE(174808)), NM(4038), SITE(174809)), s2_110745}; invoke(t267235, NM(4040), SITE(174810), t267236, uint32_t(3)); }); });
(void)({ const Value t267238 = get(get(self, NM(621), SITE(174811)), NM(4058), SITE(174812)); ({ const Value t267239[] = {element(({ Value t267240 = G.PLACE3_5394; element(t267240, get(self, NM(956), SITE(174813))); }), 1.0), get(get(self, NM(2219), SITE(174814)), NM(4038), SITE(174815)), Value((num(s2_110745) / 3.0))}; invoke(t267238, NM(4040), SITE(174816), t267239, uint32_t(3)); }); });
}
 catch (Thrown& t267234) { (void)t267234; 
} }
}
return undefined;
}
// function 162399
Value w19239(const Call& c) { (void)c;     Value r4_110829 = c[0]; 
return (truthy(get(r4_110829, NM(1332), SITE(175060))) ? ({ const Value t267493 = r4_110829; invoke(t267493, NM(1333), SITE(175059), nullptr, uint32_t(0)); }) : Value(object()));
}
// load 162480
static Sleeper g19257(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t267616 = true; set(self, NM(2557), Value(t267616), SITE(175176)); t267616; });
(void)({ const bool t267617 = false; set(self, NM(2112), Value(t267617), SITE(175177)); t267617; });
(void)({ const Value t267618 = Value(object()); set(self, NM(292), t267618, SITE(175178)); t267618; });
Value turn8_110866 = ({ const Value t267620 = add(({ const Value t267619 = get(self, NM(639), SITE(175179)); truthy(t267619) ? t267619 : Value(0.0); }), Value(1.0)); set(self, NM(639), t267620, SITE(175180)); t267620; }); Value on14_110867 = Value(function(w19258, "on14", 0, {turn8_110866, self}, 2));
Box* first4_110869 = box(Value(true));
Value more8_110870 = Value(array());
Value take3_110871 = Value(function(w19260, "take3", 4, {on14_110867, Value(reinterpret_cast<uint64_t>(first4_110869), 0), self}, 2));
Value open11_110872 = Value(function(w19262, "open11", 2, {take3_110871, on14_110867, more8_110870, self}, 2));
(void)({ const Value t267621 = Value(function(w19267, "", 0, {on14_110867, take3_110871, self}, 2)); set(self, NM(510), t267621, SITE(175181)); t267621; });
if (truthy(({ Value t267623; t267623 = ({ const Value t267624 = get(self, NM(876), SITE(175182)); if (t267624.none()) goto L267622; get(t267624, NM(484), SITE(175183)); }); L267622: t267623; }))) {
{
(void)({ const Value t267625 = Value(object()); set(self, NM(296), t267625, SITE(175184)); t267625; });
(void)({ const bool t267626 = true; set(self, NM(2112), Value(t267626), SITE(175185)); t267626; });
{
Value L5_110920 = get(self, NM(1768), SITE(175186));
(void)({ const Value t267627 = null; set(self, NM(1768), t267627, SITE(175187)); t267627; });
if (truthy(({ const Value t267630 = L5_110920; !truthy(t267630) ? t267630 : Value((({ Value t267629 = ({ const Value t267628 = global(NM(218), SITE(175188)); invoke(t267628, NM(219), SITE(175189), nullptr, uint32_t(0)); }); (num(t267629) - num(element(L5_110920, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t267631[] = {Value(function(w19271, "", 0, {L5_110920, self}, 2)), Value(600.0)}; call(global(NM(223), SITE(175190)), undefined, t267631, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t267633 = ({ const Value t267632 = self; invoke(t267632, NM(510), SITE(175191), nullptr, uint32_t(0)); }); ({ const Value t267634[] = {Value(function(w19272, "", 1, {}, 2))}; invoke(t267633, NM(2829), SITE(175192), t267634, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t267637 = false; Value t267636; try {
(void)(co_await Wait{({ const Value t267638 = self; invoke(t267638, NM(482), SITE(175193), nullptr, uint32_t(0)); })});
if (!truthy(call(on14_110867, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t267639(({ const Value t267640 = self; invoke(t267640, NM(659), SITE(175194), nullptr, uint32_t(0)); })); t267639.next();) { Value n3_110924 = t267639.now();
if (truthy(call(on14_110867, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t267642 = ({ const Value t267641[] = {n3_110924, n3_110924}; call(open11_110872, undefined, t267641, uint32_t(2)); }); ({ const Value t267643[] = {Value(function(w19273, "", 1, {n3_110924}, 2))}; invoke(t267642, NM(2829), SITE(175195), t267643, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t267644 = first4_110869->v; !truthy(t267644) ? t267644 : call(on14_110867, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t267645[] = {element(({ const Value t267646 = self; invoke(t267646, NM(659), SITE(175196), nullptr, uint32_t(0)); }), 0.0), TX(14548)}; call(open11_110872, undefined, t267645, uint32_t(2)); })});
}
if (truthy(({ const bool t267647 = !truthy(call(on14_110867, undefined, nullptr, uint32_t(0))); t267647 ? Value(t267647) : first4_110869->v; }))) {
co_return undefined;
}
(void)({ const bool t267648 = true; set(self, NM(2112), Value(t267648), SITE(175197)); t267648; });
(void)(co_await Wait{({ const Value t267650 = ({ const Value t267649 = self; invoke(t267649, NM(510), SITE(175198), nullptr, uint32_t(0)); }); ({ const Value t267651[] = {Value(function(w19274, "", 1, {}, 2))}; invoke(t267650, NM(2829), SITE(175199), t267651, uint32_t(1)); }); })});
Value lim9_110922 = add(({ Value t267652 = G.LIMIT_5408; element(t267652, get(get(self, NM(76), SITE(175200)), NM(110), SITE(175201))); }), Value(0.001)); Value news2_110923 = Value(function(w19275, "news2", 1, {lim9_110922, self}, 2));
for (Walk t267653(({ const Value t267654 = self; invoke(t267654, NM(659), SITE(175202), nullptr, uint32_t(0)); })); t267653.next();) { Value w_110933 = t267653.now();
{
Value l_110934 = ({ const Value t267663 = ({ const Value t267661 = ({ const Value t267659 = ({ const Value t267657 = ({ const Value t267655 = more8_110870; ({ const Value t267656[] = {Value(function(w19277, "", 1, {w_110933}, 2))}; invoke(t267655, NM(70), SITE(175203), t267656, uint32_t(1)); }); }); ({ const Value t267658[] = {Value(function(w19278, "", 1, {news2_110923}, 2))}; invoke(t267657, NM(16), SITE(175204), t267658, uint32_t(1)); }); }); ({ const Value t267660[] = {Value(function(w19279, "", 1, {}, 2))}; invoke(t267659, NM(70), SITE(175205), t267660, uint32_t(1)); }); }); ({ const Value t267662[] = {Value(function(w19280, "", 1, {self}, 2))}; invoke(t267661, NM(16), SITE(175206), t267662, uint32_t(1)); }); }); ({ const Value t267664[] = {Value(function(w19281, "", 2, {}, 2))}; invoke(t267663, NM(78), SITE(175207), t267664, uint32_t(1)); }); });
double left_110935 = ({ double t267666 = G.HOLD2_5411; (t267666 / num(lengthOf(({ const Value t267665 = self; invoke(t267665, NM(659), SITE(175208), nullptr, uint32_t(0)); }), SITE(175209)))); }); Value one11_110936 = Value(0.0);
for (Walk t267667(l_110934); t267667.next();) { const Value t267668 = listOf(t267667.now()); Value q2_110944 = element(t267668, 0.0);
{
if (!truthy(call(on14_110867, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t267669 = element(q2_110944, 4.0); !truthy(t267669) ? t267669 : one11_110936; }))) {
continue;
}
Value sec7_110945 = ({ const Value t267670 = element(q2_110944, 2.0); ({ const Value t267671[] = {Value(function(w19282, "", 2, {}, 2)), Value(0.0)}; invoke(t267670, NM(132), SITE(175210), t267671, uint32_t(2)); }); });
if (less(sec7_110945, Value(left_110935), 1)) {
continue;
}
(void)(left_110935 = (left_110935 - num(sec7_110945)));
(void)({ Value t267672 = one11_110936; if (!truthy(t267672)) { t267672 = element(q2_110944, 4.0); one11_110936 = t267672; } t267672; });
(void)(co_await Wait{({ Arr* t267673 = array(1); spread(t267673, ({ const Value t267674 = q2_110944; ({ const Value t267675[] = {Value(0.0), Value(4.0)}; invoke(t267674, NM(74), SITE(175211), t267675, uint32_t(2)); }); })); const Value t267673r = call(take3_110871, undefined, t267673->a, uint32_t(t267673->n)); keep(t267673); t267673r; })});
}
}
}
}
}
 catch (Thrown& t267635) { t267637 = true; t267636 = t267635.v; } if (t267637) { Value e_110948 = t267636;
(void)({ const Value t267676 = global(NM(2509), SITE(175212)); ({ const Value t267677[] = {TX(14549), e_110948}; invoke(t267676, NM(32), SITE(175213), t267677, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w19257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// P15 163403
Value w19385(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_111345 = c.fn->held_()[0]; const Value w_111337 = c.fn->held_()[1]; const double max13_111343 = num(c.fn->held_()[2]); const double y12_111346 = num(c.fn->held_()[3]); const double H7_111347 = num(c.fn->held_()[4]); const Value tops2_111342 = c.fn->held_()[5];  Value r4_111358 = c[0]; Value v_111359 = c[1]; Value n3_111360 = c[2]; 
return listed({add(x02_111345, Value(({ double t269108 = (num(w_111337) - 12.0); (t269108 * num(({ const Value t269107[] = {Value((num(r4_111358) / max13_111343))}; call(G.clamp27_5418, undefined, t269107, uint32_t(1)); }))); }))), Value((y12_111346 - (H7_111347 * num(({ const Value t269109[] = {Value(({ Value t269112 = ({ const Value t269110 = G.U_21; ({ const Value t269111[] = {(truthy(n3_111360) ? TX(2826) : TX(2823)), v_111359}; invoke(t269110, NM(267), SITE(176373), t269111, uint32_t(2)); }); }); (num(t269112) / num(element(tops2_111342, n3_111360))); }))}; call(G.clamp27_5418, undefined, t269109, uint32_t(1)); })))))});
}
// blower 163702
Value w19406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111475 = c[0]; 
const Value t269422 = get(self, NM(296), SITE(176629)); needObject(t269422); Value k_111476 = get(t269422, NM(152), SITE(176630)); Value X_111477 = get(t269422, NM(477), SITE(176631)); Value g_111478 = get(get(self, NM(296), SITE(176632)), NM(8), SITE(176633)); Value A3_111479 = ({ Value t269423 = G.ART2_708; element(t269423, get(self, NM(495), SITE(176634))); });
if (equal(get(get(self, NM(2216), SITE(176635)), NM(83), SITE(176636)), TX(558))) {
return undefined;
}
Value l_111480 = ({ Value t269425 = ({ const Value t269424[] = {get(A3_111479, NM(166), SITE(176637))}; call(X_111477, undefined, t269424, uint32_t(1)); }); add(t269425, Value((0.84 * num(k_111476)))); }); double y_111481 = (num(g_111478) - (0.66 * num(k_111476))); double R6_111482 = (0.47 * num(k_111476)); double D11_111483 = (0.42 * num(k_111476)); Value b_111484 = ({ const Value t269426[] = {Value((num(get(self, NM(756), SITE(176638))) * 1.5))}; call(G.clamp27_5418, undefined, t269426, uint32_t(1)); });
(void)({ Value t269427 = add(l_111480, Value((D11_111483 * 0.5))); double t269428 = (0.42 * num(k_111476)); double t269429 = Jmax(2.0, (0.06 * num(k_111476))); f2044(x_111475, t269427, g_111478, Value(t269428), Value(t269429), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t269430 = G.DARK16_5425; set(x_111475, NM(289), t269430, SITE(176639)); t269430; });
(void)({ const double t269431 = Jmax(1.4, (0.05 * num(k_111476))); set(x_111475, NM(290), Value(t269431), SITE(176640)); t269431; });
(void)({ const Value t269432 = x_111475; invoke(t269432, NM(119), SITE(176641), nullptr, uint32_t(0)); });
(void)({ const Value t269433 = x_111475; ({ const Value t269434[] = {add(l_111480, Value((D11_111483 * 0.55))), Value(y_111481)}; invoke(t269433, NM(326), SITE(176642), t269434, uint32_t(2)); }); });
(void)({ const Value t269435 = x_111475; ({ const Value t269436[] = {add(l_111480, Value((0.02 * num(k_111476)))), Value((num(g_111478) - (0.07 * num(k_111476))))}; invoke(t269435, NM(276), SITE(176643), t269436, uint32_t(2)); }); });
(void)({ const Value t269437 = x_111475; ({ const Value t269438[] = {add(l_111480, Value((D11_111483 * 0.55))), Value(y_111481)}; invoke(t269437, NM(326), SITE(176644), t269438, uint32_t(2)); }); });
(void)({ const Value t269439 = x_111475; ({ const Value t269440[] = {add(l_111480, Value((D11_111483 * 1.05))), Value((num(g_111478) - (0.07 * num(k_111476))))}; invoke(t269439, NM(276), SITE(176645), t269440, uint32_t(2)); }); });
(void)({ const Value t269441 = x_111475; invoke(t269441, NM(291), SITE(176646), nullptr, uint32_t(0)); });
(void)({ const Value t269442 = G.INK8_5421; set(x_111475, NM(27), t269442, SITE(176647)); t269442; });
for (Walk t269443(listed({add(l_111480, Value((0.02 * num(k_111476)))), add(l_111480, Value((D11_111483 * 1.05)))})); t269443.next();) { Value q2_111487 = t269443.now();
{
(void)({ const Value t269444 = x_111475; invoke(t269444, NM(119), SITE(176648), nullptr, uint32_t(0)); });
(void)({ const Value t269445 = x_111475; ({ const Value t269446[] = {q2_111487, Value((num(g_111478) - (0.06 * num(k_111476)))), Value((0.055 * num(k_111476))), Value(0.0), Value(G.TAU66_5419)}; invoke(t269445, NM(275), SITE(176649), t269446, uint32_t(5)); }); });
(void)({ const Value t269447 = x_111475; invoke(t269447, NM(204), SITE(176650), nullptr, uint32_t(0)); });
}
}
Value G23_111485 = ({ const Value t269448 = x_111475; ({ const Value t269449[] = {Value(0.0), Value((y_111481 - R6_111482)), Value(0.0), Value((y_111481 + R6_111482))}; invoke(t269448, NM(301), SITE(176651), t269449, uint32_t(4)); }); });
(void)({ const Value t269450 = G23_111485; ({ const Value t269451[] = {Value(0.0), TX(14603)}; invoke(t269450, NM(45), SITE(176652), t269451, uint32_t(2)); }); });
(void)({ const Value t269452 = G23_111485; ({ const Value t269453[] = {Value(0.3), TX(14604)}; invoke(t269452, NM(45), SITE(176653), t269453, uint32_t(2)); }); });
(void)({ const Value t269454 = G23_111485; ({ const Value t269455[] = {Value(1.0), TX(14605)}; invoke(t269454, NM(45), SITE(176654), t269455, uint32_t(2)); }); });
(void)({ const Value t269456 = G23_111485; set(x_111475, NM(27), t269456, SITE(176655)); t269456; });
(void)({ const Value t269457 = G.INK8_5421; set(x_111475, NM(289), t269457, SITE(176656)); t269457; });
(void)({ const double t269458 = 1.0; set(x_111475, NM(290), Value(t269458), SITE(176657)); t269458; });
(void)({ const Value t269459 = x_111475; invoke(t269459, NM(119), SITE(176658), nullptr, uint32_t(0)); });
(void)({ const Value t269460 = x_111475; ({ const Value t269461[] = {l_111480, Value((y_111481 - R6_111482))}; invoke(t269460, NM(326), SITE(176659), t269461, uint32_t(2)); }); });
(void)({ const Value t269462 = x_111475; ({ const Value t269463[] = {add(l_111480, Value(D11_111483)), Value((y_111481 - (R6_111482 * 0.94)))}; invoke(t269462, NM(276), SITE(176660), t269463, uint32_t(2)); }); });
(void)({ const Value t269464 = x_111475; ({ const Value t269465[] = {add(l_111480, Value(D11_111483)), Value(y_111481), Value((0.1 * num(k_111476))), Value((R6_111482 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t269464, NM(324), SITE(176661), t269465, uint32_t(7)); }); });
(void)({ const Value t269466 = x_111475; ({ const Value t269467[] = {l_111480, Value((y_111481 + R6_111482))}; invoke(t269466, NM(276), SITE(176662), t269467, uint32_t(2)); }); });
(void)({ const Value t269468 = x_111475; invoke(t269468, NM(277), SITE(176663), nullptr, uint32_t(0)); });
(void)({ const Value t269469 = x_111475; invoke(t269469, NM(204), SITE(176664), nullptr, uint32_t(0)); });
(void)({ const Value t269470 = x_111475; invoke(t269470, NM(291), SITE(176665), nullptr, uint32_t(0)); });
(void)({ const Value t269471 = TX(356); set(x_111475, NM(27), t269471, SITE(176666)); t269471; });
(void)({ const Value t269472 = x_111475; ({ const Value t269473[] = {add(l_111480, Value((D11_111483 * 0.42))), Value((y_111481 - (R6_111482 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_111476)))), Value((R6_111482 * 1.94))}; invoke(t269472, NM(46), SITE(176667), t269473, uint32_t(4)); }); });
(void)({ const Value t269474 = x_111475; invoke(t269474, NM(119), SITE(176668), nullptr, uint32_t(0)); });
(void)({ const Value t269475 = x_111475; ({ const Value t269476[] = {l_111480, Value(y_111481), Value((0.13 * num(k_111476))), Value(R6_111482), Value(0.0), Value(0.0), Value(G.TAU66_5419)}; invoke(t269475, NM(324), SITE(176669), t269476, uint32_t(7)); }); });
(void)({ const Value t269477 = TX(6230); set(x_111475, NM(27), t269477, SITE(176670)); t269477; });
(void)({ const Value t269478 = x_111475; invoke(t269478, NM(204), SITE(176671), nullptr, uint32_t(0)); });
(void)({ const Value t269479 = x_111475; invoke(t269479, NM(291), SITE(176672), nullptr, uint32_t(0)); });
(void)({ const Value t269480 = x_111475; invoke(t269480, NM(35), SITE(176673), nullptr, uint32_t(0)); });
(void)({ const Value t269481 = x_111475; invoke(t269481, NM(119), SITE(176674), nullptr, uint32_t(0)); });
(void)({ const Value t269482 = x_111475; ({ const Value t269483[] = {l_111480, Value(y_111481), Value((0.125 * num(k_111476))), Value((R6_111482 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU66_5419)}; invoke(t269482, NM(324), SITE(176675), t269483, uint32_t(7)); }); });
(void)({ const Value t269484 = x_111475; invoke(t269484, NM(121), SITE(176676), nullptr, uint32_t(0)); });
Value whole3_111486 = ({ const Value t269485[] = {Value(((num(get(self, NM(756), SITE(176677))) - 0.1) / 0.34))}; call(G.clamp27_5418, undefined, t269485, uint32_t(1)); });
(void)({ const Value t269486 = glue({TX(14606), Value((1.0 - num(whole3_111486))), TX(22)}); set(x_111475, NM(289), t269486, SITE(176678)); t269486; });
(void)({ const double t269487 = Jmax(2.0, (0.09 * num(k_111476))); set(x_111475, NM(290), Value(t269487), SITE(176679)); t269487; });
(void)({ const Value t269488 = x_111475; invoke(t269488, NM(119), SITE(176680), nullptr, uint32_t(0)); });
if (less(whole3_111486, Value(1.0), 0)) {
{ double n3_111488 = 0.0;
for (; (n3_111488 < 5.0); (n3_111488 = (n3_111488 + 1.0))) {
{
Value u_111489 = ({ Value t269491 = get(self, NM(1797), SITE(176681)); add(t269491, Value((({ double t269490 = n3_111488; (t269490 * G.TAU66_5419); }) / 5.0))); });
(void)({ const Value t269492 = x_111475; ({ const Value t269493[] = {l_111480, Value(y_111481)}; invoke(t269492, NM(326), SITE(176682), t269493, uint32_t(2)); }); });
(void)({ const Value t269494 = x_111475; ({ const Value t269495[] = {add(l_111480, Value(((std::cos(num(u_111489)) * 0.12) * num(k_111476)))), Value((y_111481 + ((std::sin(num(u_111489)) * R6_111482) * 0.9)))}; invoke(t269494, NM(276), SITE(176683), t269495, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t269496 = x_111475; invoke(t269496, NM(291), SITE(176684), nullptr, uint32_t(0)); });
if (truthy(whole3_111486)) {
{
(void)({ const Value t269497 = glue({TX(14606), Value((0.3 * num(whole3_111486))), TX(22)}); set(x_111475, NM(27), t269497, SITE(176685)); t269497; });
(void)({ const Value t269498 = x_111475; ({ const Value t269499[] = {Value((num(l_111480) - R6_111482)), Value((y_111481 - R6_111482)), Value((2.0 * R6_111482)), Value((2.0 * R6_111482))}; invoke(t269498, NM(46), SITE(176686), t269499, uint32_t(4)); }); });
}
}
(void)({ const Value t269500 = x_111475; invoke(t269500, NM(40), SITE(176687), nullptr, uint32_t(0)); });
(void)({ const Value t269501 = TX(14607); set(x_111475, NM(289), t269501, SITE(176688)); t269501; });
(void)({ const double t269502 = 0.7; set(x_111475, NM(290), Value(t269502), SITE(176689)); t269502; });
(void)({ const Value t269503 = x_111475; invoke(t269503, NM(119), SITE(176690), nullptr, uint32_t(0)); });
for (Walk t269504(listed({Value(0.4), Value(0.72), Value(1.0)})); t269504.next();) { Value q2_111490 = t269504.now();
{
(void)({ const Value t269505 = x_111475; ({ const Value t269506[] = {add(l_111480, Value(((0.13 * num(k_111476)) * num(q2_111490)))), Value(y_111481)}; invoke(t269505, NM(326), SITE(176691), t269506, uint32_t(2)); }); });
(void)({ const Value t269507 = x_111475; ({ const Value t269508[] = {l_111480, Value(y_111481), Value(((0.13 * num(k_111476)) * num(q2_111490))), Value((R6_111482 * num(q2_111490))), Value(0.0), Value(0.0), Value(G.TAU66_5419)}; invoke(t269507, NM(324), SITE(176692), t269508, uint32_t(7)); }); });
}
}
(void)({ const Value t269509 = x_111475; invoke(t269509, NM(291), SITE(176693), nullptr, uint32_t(0)); });
(void)({ const Value t269510 = TX(14608); set(x_111475, NM(289), t269510, SITE(176694)); t269510; });
(void)({ const double t269511 = Jmax(1.1, (0.028 * num(k_111476))); set(x_111475, NM(290), Value(t269511), SITE(176695)); t269511; });
for (Walk t269512(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t269512.next();) { const Value t269513 = listOf(t269512.now()); Value q2_111491 = element(t269513, 0.0); Value L5_111492 = element(t269513, 1.0);
{
double y02_111493 = (y_111481 + (num(q2_111491) * R6_111482)); double T6_111494 = ({ Value t269514 = get(self, NM(4170), SITE(176696)); (num(t269514) * (less(q2_111491, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t269515 = x_111475; invoke(t269515, NM(119), SITE(176697), nullptr, uint32_t(0)); });
(void)({ const Value t269516 = x_111475; ({ const Value t269517[] = {Value((num(l_111480) - (0.1 * num(k_111476)))), Value(y02_111493)}; invoke(t269516, NM(326), SITE(176698), t269517, uint32_t(2)); }); });
{ double n3_111495 = 1.0;
for (; (n3_111495 <= 5.0); (n3_111495 = (n3_111495 + 1.0))) {
{
double f3_111496 = (n3_111495 / 5.0); Value flow2_111497 = ({ const Value t269519[] = {Value((num(b_111484) * 2.4))}; call(G.clamp27_5418, undefined, t269519, uint32_t(1)); });
(void)({ const Value t269520 = x_111475; ({ const Value t269521[] = {Value(({ double t269522 = (num(l_111480) - (0.1 * num(k_111476))); (t269522 - (((num(L5_111492) * num(k_111476)) * f3_111496) * num(flow2_111497))); })), Value(({ double t269525 = (y02_111493 + ({ double t269523 = ((num(L5_111492) * num(k_111476)) * f3_111496); (t269523 * (1.0 - num(flow2_111497))); })); (t269525 + ((((({ double t269524 = std::sin(((T6_111494 - (f3_111496 * 5.0)) + (num(q2_111491) * 4.0))); (t269524 + (0.55 * std::sin(num(add(Value(((T6_111494 * 1.73) - (f3_111496 * 8.0))), q2_111491))))); }) * 0.028) * num(k_111476)) * f3_111496) * num(flow2_111497))); }))}; invoke(t269520, NM(276), SITE(176699), t269521, uint32_t(2)); }); });
}
} }
(void)({ const Value t269526 = x_111475; invoke(t269526, NM(291), SITE(176700), nullptr, uint32_t(0)); });
}
}
if (less(b_111484, Value(0.05), 1)) {
{
(void)({ const Value t269527 = TX(225); set(x_111475, NM(325), t269527, SITE(176701)); t269527; });
Value hair_111498 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t269528 = get(self, NM(1139), SITE(176702)); f420(t269528, 30.0, 1.15, 611.0, Value(function(w19407, "", 3, {b_111484, l_111480, k_111476, Value(y_111481), Value(R6_111482), hair_111498}, 2))); });
(void)({ const Value t269529 = hair_111498; ({ const Value t269530[] = {Value(function(w19408, "", 2, {b_111484, x_111475, k_111476}, 2))}; invoke(t269529, NM(21), SITE(176703), t269530, uint32_t(1)); }); });
(void)({ const Value t269531 = TX(241); set(x_111475, NM(325), t269531, SITE(176704)); t269531; });
}
}
return undefined;
}
// clock 163847
Value w19411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111536 = c[0]; 
const Value t269621 = listOf(get(self, NM(2305), SITE(176757))); Value a2_111537 = element(t269621, 0.0); Value b_111538 = element(t269621, 1.0); Value r4_111539 = element(t269621, 2.0);
if (less(r4_111539, Value(5.0), 0)) {
return undefined;
}
Value d_111540 = construct(global(NM(768), SITE(176758)), nullptr, uint32_t(0)); Value m3_111541 = ({ Value t269624 = ({ const Value t269622 = d_111540; invoke(t269622, NM(1386), SITE(176759), nullptr, uint32_t(0)); }); add(t269624, Value((num(({ const Value t269623 = d_111540; invoke(t269623, NM(4175), SITE(176760), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_111542 = ({ double t269626 = Jmod(num(({ const Value t269625 = d_111540; invoke(t269625, NM(1385), SITE(176761), nullptr, uint32_t(0)); })), 12.0); (t269626 + (num(m3_111541) / 60.0)); });
(void)({ const Value t269627 = x_111536; invoke(t269627, NM(119), SITE(176762), nullptr, uint32_t(0)); });
(void)({ const Value t269628 = x_111536; ({ const Value t269629[] = {a2_111537, b_111538, r4_111539, Value(0.0), Value(G.TAU66_5419)}; invoke(t269628, NM(275), SITE(176763), t269629, uint32_t(5)); }); });
(void)({ const Value t269630 = TX(6228); set(x_111536, NM(27), t269630, SITE(176764)); t269630; });
(void)({ const Value t269631 = x_111536; invoke(t269631, NM(204), SITE(176765), nullptr, uint32_t(0)); });
(void)({ const Value t269632 = G.INK8_5421; set(x_111536, NM(289), t269632, SITE(176766)); t269632; });
(void)({ const double t269633 = 1.5; set(x_111536, NM(290), Value(t269633), SITE(176767)); t269633; });
(void)({ const Value t269634 = x_111536; invoke(t269634, NM(291), SITE(176768), nullptr, uint32_t(0)); });
(void)({ const double t269635 = 0.8; set(x_111536, NM(290), Value(t269635), SITE(176769)); t269635; });
(void)({ const Value t269636 = x_111536; invoke(t269636, NM(119), SITE(176770), nullptr, uint32_t(0)); });
{ double n3_111548 = 0.0;
for (; (n3_111548 < 12.0); (n3_111548 = (n3_111548 + 1.0))) {
{
double u_111549 = (({ double t269638 = n3_111548; (t269638 * G.TAU66_5419); }) / 12.0);
(void)({ const Value t269639 = x_111536; ({ const Value t269640[] = {add(a2_111537, Value(((std::cos(u_111549) * num(r4_111539)) * 0.78))), add(b_111538, Value(((std::sin(u_111549) * num(r4_111539)) * 0.78)))}; invoke(t269639, NM(326), SITE(176771), t269640, uint32_t(2)); }); });
(void)({ const Value t269641 = x_111536; ({ const Value t269642[] = {add(a2_111537, Value(((std::cos(u_111549) * num(r4_111539)) * 0.9))), add(b_111538, Value(((std::sin(u_111549) * num(r4_111539)) * 0.9)))}; invoke(t269641, NM(276), SITE(176772), t269642, uint32_t(2)); }); });
}
} }
(void)({ const Value t269643 = x_111536; invoke(t269643, NM(291), SITE(176773), nullptr, uint32_t(0)); });
(void)f19412((h4_111542 / 12.0), 0.48, 1.5, undefined, x_111536, a2_111537, b_111538, r4_111539);
(void)f19412((num(m3_111541) / 60.0), 0.72, 1.1, undefined, x_111536, a2_111537, b_111538, r4_111539);
(void)({ double t269645 = (num(({ const Value t269644 = d_111540; invoke(t269644, NM(4175), SITE(176774), nullptr, uint32_t(0)); })) / 60.0); f19412(t269645, 0.76, 0.6, G.RED21_5426, x_111536, a2_111537, b_111538, r4_111539); });
return undefined;
}
// put7 164309
Value f19470(Value col_111816, Value f__111817, Value heads2_111807) { 
Value l_111818 = ({ const Value t270596 = heads2_111807; ({ const Value t270597[] = {col_111816}; invoke(t270596, NM(75), SITE(177633), t270597, uint32_t(1)); }); });
if (!truthy(l_111818)) {
(void)({ const Value t270598 = heads2_111807; ({ const Value t270599[] = {col_111816, (l_111818 = Value(array()))}; invoke(t270598, NM(76), SITE(177634), t270599, uint32_t(2)); }); });
}
(void)({ const Value t270600 = l_111818; ({ const Value t270601[] = {f__111817}; invoke(t270600, NM(2), SITE(177635), t270601, uint32_t(1)); }); });
return undefined;
}
// function 164450
Value w19482(const Call& c) { (void)c;     Value a2_111899 = c[0]; Value b_111900 = c[1]; 
return Value(({ const double t270655 = ({ Value t270653 = get(b_111900, NM(550), SITE(177679)); (num(t270653) - num(get(a2_111899, NM(550), SITE(177680)))); }); truthy(t270655) ? t270655 : ({ Value t270654 = get(a2_111899, NM(495), SITE(177681)); (num(t270654) - num(get(b_111900, NM(495), SITE(177682)))); }); }));
}
// front 164839
Value w19539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_112254 = c[0]; Value Y_112255 = c[1]; Value k_112256 = c[2]; Value len3_112257 = c[3]; Value t271330 = c[4]; if (t271330.undef()) t271330 = Value(0.0); Value lamps4_112258 = t271330; 
Value K2_112259 = get(self, NM(1199), SITE(178214));
if (!truthy(K2_112259)) {
return undefined;
}
(void)({ const Value t271331 = self; invoke(t271331, NM(524), SITE(178215), nullptr, uint32_t(0)); });
(void)({ const Value t271332 = get(self, NM(603), SITE(178216)); ({ const Value t271333[] = {K2_112259, made(SHAPE(2695), {X_112254, Y_112255, k_112256, len3_112257, lamps4_112258, Value(array()), Value(function(w19540, "laneZ", 0, {}, 2))})}; invoke(t271332, NM(149), SITE(178217), t271333, uint32_t(2)); }); });
return undefined;
}
// clamp28 164865
Value w19543(const Call& c) { (void)c;     Value v_112266 = c[0]; Value t271344 = c[1]; if (t271344.undef()) t271344 = Value(0.0); Value a2_112267 = t271344; Value t271345 = c[2]; if (t271345.undef()) t271345 = Value(1.0); Value b_112268 = t271345; 
return (less(v_112266, a2_112267, 0) ? a2_112267 : (less(v_112266, b_112268, 1) ? b_112268 : v_112266));
}
// drift 165587
Value w19601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_112478 = c[0]; Value v_112479 = c[1]; Value dt_112480 = c[2]; Value hold4_112481 = c[3]; Value s2_112482 = c[4]; Value goes2_112483 = c[5]; 
double way4_112484 = std::fabs(num(v_112479)); double dir_112485 = Jsign(num(v_112479));
if (((way4_112484 < 0.02) || less(dt_112480, Value(0.0), 2))) {
{
(void)({ const double t271862 = ({ const double t271861 = 0.0; set(self, NM(851), Value(t271861), SITE(178816)); t271861; }); set(self, NM(125), Value(t271862), SITE(178817)); t271862; });
if ((std::fabs(({ Value t271863 = get(self, NM(481), SITE(178818)); (num(t271863) - f19602(d_112478, goes2_112483)); })) < 0.001)) {
(void)({ const double t271864 = f19602(d_112478, goes2_112483); set(self, NM(481), Value(t271864), SITE(178819)); t271864; });
}
(void)({ const Value t271865 = get(self, NM(481), SITE(178820)); set(self, NM(442), t271865, SITE(178821)); t271865; });
return undefined;
}
}
{ double left_112491 = Jmin(num(dt_112480), 0.5);
for (; (left_112491 > 0.000001); (void)(left_112491 = (left_112491 - 0.01))) {
{
double h4_112492 = Jmin(0.01, left_112491); double x_112493 = (num(d_112478) - (num(v_112479) * left_112491)); double L5_112494 = (truthy(({ const Value t271867 = goes2_112483; !truthy(t271867) ? t271867 : Value(((x_112493 * Jsign(num(v_112479))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_112493 * Jsign(num(v_112479))))) : 120.0); double need3_112495 = ((5.2 * std::fabs(({ double t271869 = f19602(Value((truthy(({ const Value t271868 = goes2_112483; !truthy(t271868) ? t271868 : Value(((x_112493 * num(v_112479)) < 0.0)); })) ? 0.0 : (x_112493 + (num(v_112479) * G.EYE6_5477)))), goes2_112483); (t271869 - num(get(self, NM(481), SITE(178822)))); }))) * Jpow((way4_112484 / L5_112494), 2.0)); double most2_112496 = Jmax(({ double t271870 = (9.81 * num(hold4_112481)); (t271870 * (1.0 - (0.4 * num(get(self, NM(1409), SITE(178823)))))); }), Jmin(30.0, need3_112495));
Value a2_112497 = ({ const Value t271871[] = {Value(({ double t271876 = (2.0 * ({ double t271874 = ({ double t271872 = f19603(x_112493, dir_112485, way4_112484, goes2_112483); (t271872 - num(get(self, NM(481), SITE(178824)))); }); (t271874 - ({ Value t271873 = get(self, NM(125), SITE(178825)); (num(t271873) * G.EYE6_5477); })); })); (t271876 / ({ double t271875 = G.EYE6_5477; (t271875 * G.EYE6_5477); })); })), Value((-most2_112496)), Value(most2_112496)}; call(G.clamp29_5478, undefined, t271871, uint32_t(3)); });
(void)({ const Value t271877 = self; const Value t271879 = get(t271877, NM(851), SITE(178826)); const Value t271880 = add(t271879, ({ const Value t271881[] = {Value((num(a2_112497) - num(get(self, NM(851), SITE(178827))))), Value(((-48.0) * h4_112492)), Value((48.0 * h4_112492))}; call(G.clamp29_5478, undefined, t271881, uint32_t(3)); })); set(t271877, NM(851), t271880, SITE(178828)); t271880; });
(void)({ const Value t271884 = ({ const Value t271882[] = {({ Value t271883 = get(self, NM(125), SITE(178829)); add(t271883, Value((num(get(self, NM(851), SITE(178830))) * h4_112492))); }), Value(((-0.38) * way4_112484)), Value((0.38 * way4_112484))}; call(G.clamp29_5478, undefined, t271882, uint32_t(3)); }); set(self, NM(125), t271884, SITE(178831)); t271884; });
(void)({ const Value t271885 = self; const Value t271887 = get(t271885, NM(481), SITE(178832)); const Value t271888 = add(t271887, Value((num(get(self, NM(125), SITE(178833))) * h4_112492))); set(t271885, NM(481), t271888, SITE(178834)); t271888; });
if (less(get(self, NM(481), SITE(178835)), Value((-0.9)), 0)) {
{
(void)({ const double t271889 = (-0.9); set(self, NM(481), Value(t271889), SITE(178836)); t271889; });
(void)({ const double t271890 = Jmax(0.0, num(get(self, NM(125), SITE(178837)))); set(self, NM(125), Value(t271890), SITE(178838)); t271890; });
}
}
if (truthy(({ const Value t271893 = ({ const Value t271891 = goes2_112483; !truthy(t271891) ? t271891 : Value((std::fabs(x_112493) < 40.0)); }); !truthy(t271893) ? t271893 : Value(({ Value t271892 = get(self, NM(481), SITE(178839)); less(t271892, add(get(G.STOP_1480, NM(442), SITE(178840)), Value(0.3)), 1); })); }))) {
{
(void)({ const Value t271894 = add(get(G.STOP_1480, NM(442), SITE(178841)), Value(0.3)); set(self, NM(481), t271894, SITE(178842)); t271894; });
(void)({ const double t271895 = Jmin(0.0, num(get(self, NM(125), SITE(178843)))); set(self, NM(125), Value(t271895), SITE(178844)); t271895; });
}
}
}
} }
if (((!truthy(goes2_112483) && (std::fabs(num(get(self, NM(481), SITE(178845)))) < 0.004)) && (std::fabs(num(get(self, NM(125), SITE(178846)))) < 0.02))) {
(void)({ const double t271898 = ({ const double t271897 = ({ const double t271896 = 0.0; set(self, NM(851), Value(t271896), SITE(178847)); t271896; }); set(self, NM(125), Value(t271897), SITE(178848)); t271897; }); set(self, NM(481), Value(t271898), SITE(178849)); t271898; });
}
(void)({ const Value t271899 = get(self, NM(481), SITE(178850)); set(self, NM(442), t271899, SITE(178851)); t271899; });
(void)({ const Value t271900 = self; ({ const Value t271901[] = {s2_112482, d_112478}; invoke(t271900, NM(452), SITE(178852), t271901, uint32_t(2)); }); });
return undefined;
}
// function 165701
Value w19614(const Call& c) { (void)c;     Value k_112535 = c[0]; 
return Value((equal(k_112535, TX(3002)) || equal(k_112535, TX(286))));
}
// clear 165916
Value w19621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t272285 = false; set(self, NM(220), Value(t272285), SITE(179212)); t272285; });
(void)({ const double t272286 = 0.0; set(self, NM(129), Value(t272286), SITE(179213)); t272286; });
(void)({ const double t272287 = 0.0; set(self, NM(127), Value(t272287), SITE(179214)); t272287; });
(void)({ const double t272288 = 0.0; set(self, NM(495), Value(t272288), SITE(179215)); t272288; });
(void)({ const double t272289 = 0.0; set(self, NM(1312), Value(t272289), SITE(179216)); t272289; });
(void)({ const double t272290 = 0.0; set(self, NM(1517), Value(t272290), SITE(179217)); t272290; });
(void)({ const Value t272291 = ({ 0.0; undefined; }); set(self, NM(1309), t272291, SITE(179218)); t272291; });
return undefined;
}
// way 167955
Value w19788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113348 = c[0]; Value v_113349 = c[1]; Value was_113350 = c[2]; 
Value D11_113351 = get(self, NM(1102), SITE(182283)); Value f3_113352 = get(self, NM(710), SITE(182284)); Value note2_113353 = Value(function(w19789, "note2", 2, {self}, 2));
if (truthy(({ const Value t275219 = get(was_113350, NM(433), SITE(182285)); !truthy(t275219) ? t275219 : get(D11_113351, NM(639), SITE(182286)); }))) {
(void)({ const Value t275220[] = {TX(117), Value(5.0)}; call(note2_113353, undefined, t275220, uint32_t(2)); });
} else {
if (truthy(({ const Value t275221 = get(D11_113351, NM(3174), SITE(182287)); !truthy(t275221) ? t275221 : Value(!truthy(get(was_113350, NM(2061), SITE(182288)))); }))) {
{
(void)({ const Value t275222[] = {TX(14685), Value(4.5)}; call(note2_113353, undefined, t275222, uint32_t(2)); });
(void)({ Value t275228 = get(self, NM(473), SITE(182291)); ({ const Value t275227 = ({ const Value t275226 = ({ Value t275224; t275224 = ({ const Value t275225 = get(f3_113352, NM(779), SITE(182289)); if (t275225.none()) goto L275223; get(t275225, NM(83), SITE(182290)); }); L275223: t275224; }); truthy(t275226) ? t275226 : TX(54); }); set(t275228, NM(83), t275227, SITE(182292)); t275227; }); });
(void)({ Value t275234 = get(self, NM(473), SITE(182296)); ({ const Value t275233 = ({ const Value t275232 = ({ Value t275230; t275230 = ({ const Value t275231 = get(f3_113352, NM(779), SITE(182293)); if (t275231.none()) goto L275229; get(t275231, NM(103), SITE(182294)); }); L275229: t275230; }); !t275232.none() ? t275232 : get(self, NM(1912), SITE(182295)); }); set(t275234, NM(123), t275233, SITE(182297)); t275233; }); });
}
} else {
if (truthy(({ const Value t275236 = ({ const Value t275235 = get(was_113350, NM(3036), SITE(182298)); !truthy(t275235) ? t275235 : Value(!truthy(get(was_113350, NM(1192), SITE(182299)))); }); !truthy(t275236) ? t275236 : Value(!truthy(get(self, NM(143), SITE(182300)))); }))) {
{
if (!truthy(get(f3_113352, NM(779), SITE(182301)))) {
(void)({ const Value t275237[] = {TX(305), Value(3.5)}; call(note2_113353, undefined, t275237, uint32_t(2)); });
} else {
if (({ Value t275238 = get(D11_113351, NM(639), SITE(182302)); !equal(t275238, get(was_113350, NM(4238), SITE(182303))); })) {
(void)({ const Value t275239[] = {(truthy(get(D11_113351, NM(639), SITE(182304))) ? TX(2612) : TX(3560)), Value((truthy(get(D11_113351, NM(639), SITE(182305))) ? 2.3 : 2.0))}; call(note2_113353, undefined, t275239, uint32_t(2)); });
}
}
}
}
}
}
if (truthy(({ const Value t275241 = ({ const Value t275240 = get(D11_113351, NM(664), SITE(182306)); !truthy(t275240) ? t275240 : Value(!truthy(get(was_113350, NM(1192), SITE(182307)))); }); !truthy(t275241) ? t275241 : Value(less(v_113349, Value(0.0), 1)); }))) {
(void)({ const Value t275242[] = {TX(1293), Value(3.0)}; call(note2_113353, undefined, t275242, uint32_t(2)); });
}
return undefined;
}
// note2 167956
Value w19789(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_113354 = c[0]; Value long4_113355 = c[1]; 
(void)({ const Value t275243 = made(SHAPE(2760), {k_113354, get(self, NM(502), SITE(182308)), long4_113355}); set(self, NM(473), t275243, SITE(182309)); t275243; });
return undefined;
}
// draw5 168417
Value f19840(Value P15_113673, Value X_113674, Value Y_113675, Value x_113515, Value soft9_113540) { 
(void)({ const Value t276490 = x_113515; invoke(t276490, NM(35), SITE(183905), nullptr, uint32_t(0)); });
(void)({ const Value t276491 = soft9_113540; set(x_113515, NM(289), t276491, SITE(183906)); t276491; });
(void)({ const double t276492 = 1.2; set(x_113515, NM(290), Value(t276492), SITE(183907)); t276492; });
(void)({ const Value t276493 = TX(225); set(x_113515, NM(303), t276493, SITE(183908)); t276493; });
(void)({ const Value t276494 = x_113515; invoke(t276494, NM(119), SITE(183909), nullptr, uint32_t(0)); });
(void)({ const Value t276495 = P15_113673; ({ const Value t276496[] = {Value(function(w19841, "", 2, {x_113515, X_113674, Y_113675}, 2))}; invoke(t276495, NM(21), SITE(183910), t276496, uint32_t(1)); }); });
(void)({ const Value t276497 = x_113515; invoke(t276497, NM(291), SITE(183911), nullptr, uint32_t(0)); });
(void)({ const Value t276498 = x_113515; invoke(t276498, NM(40), SITE(183912), nullptr, uint32_t(0)); });
return undefined;
}
// crooked 168795
double f19884(Value v_113812) { Globals& G = *now_; 
return ({ double t276709 = (-G.SLANT_5579); Jmax(t276709, Jmin(G.SLANT_5579, num(v_113812))); });
}
// raw 169683
Value w19975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114224 = c[0]; Value code_114225 = c[1]; 
if (!truthy(code_114225)) {
return Value(0.0);
}
if (truthy(({ const Value t277707 = code_114225; ({ const Value t277708[] = {TX(1)}; invoke(t277707, NM(443), SITE(184939), t277708, uint32_t(1)); }); }))) {
return ({ const Value t277709 = global(NM(14), SITE(184940)); ({ Arr* t277710 = array(1); spread(t277710, ({ const Value t277712 = ({ const Value t277711[] = {code_114225}; call(G.codes_5605, undefined, t277711, uint32_t(1)); }); ({ const Value t277713[] = {Value(function(w19976, "", 1, {p_114224, self}, 2))}; invoke(t277712, NM(16), SITE(184941), t277713, uint32_t(1)); }); })); const Value t277710r = invoke(t277709, NM(130), SITE(184942), t277710->a, uint32_t(t277710->n)); keep(t277710); t277710r; }); });
}
if (equal(element(code_114225, 0.0), TX(74))) {
{
Value n3_114230 = ({ const Value t277714[] = {({ const Value t277715 = code_114225; ({ const Value t277716[] = {Value(1.0)}; invoke(t277715, NM(74), SITE(184944), t277716, uint32_t(1)); }); })}; call(global(NM(414), SITE(184943)), undefined, t277714, uint32_t(1)); }); Value b_114231 = element(get(p_114224, NM(2694), SITE(184945)), n3_114230);
if (truthy(({ const Value t277717 = code_114225; ({ const Value t277718[] = {TX(975)}; invoke(t277717, NM(202), SITE(184946), t277718, uint32_t(1)); }); }))) {
return Value((truthy(element(get(self, NM(282), SITE(184947)), n3_114230)) ? 1.0 : 0.0));
}
return (truthy(b_114231) ? ({ const Value t277719 = get(b_114231, NM(114), SITE(184948)); truthy(t277719) ? t277719 : Value((truthy(get(b_114231, NM(3036), SITE(184949))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_114226 = num(({ const Value t277720 = code_114225; ({ const Value t277721[] = {Value(1.0), Value((-1.0))}; invoke(t277720, NM(74), SITE(184950), t277721, uint32_t(2)); }); })); Value v_114227 = ({ const Value t277722 = element(get(p_114224, NM(4293), SITE(184951)), i_114226); !t277722.none() ? t277722 : Value(0.0); }); Value r4_114228 = ({ const Value t277723 = element(get(self, NM(723), SITE(184952)), i_114226); !t277723.none() ? t277723 : Value(0.0); });
return (truthy(({ const Value t277728 = code_114225; ({ const Value t277729[] = {TX(2973)}; invoke(t277728, NM(202), SITE(184953), t277729, uint32_t(1)); }); })) ? ({ const Value t277724[] = {Value(({ double t277725 = (num(v_114227) - num(r4_114228)); (t277725 / (1.0 - num(r4_114228))); }))}; call(G.clamp38_5617, undefined, t277724, uint32_t(1)); }) : ({ const Value t277726[] = {Value(({ double t277727 = (num(r4_114228) - num(v_114227)); (t277727 / num(add(Value(1.0), r4_114228))); }))}; call(G.clamp38_5617, undefined, t277726, uint32_t(1)); }));
}
// on14 169955
Value f20009(double a2_114324, double b_114325, Box* s2_114318, Box* w_114319) { 
(void)(s2_114318->v = Value(Jmax(num(s2_114318->v), a2_114324)));
(void)(w_114319->v = Value(Jmax(num(w_114319->v), b_114325)));
return undefined;
}
// function 170779
Value w20058(const Call& c) { (void)c;     Value p2_114594 = c[0]; 
return get(p2_114594, NM(495), SITE(186247));
}
// tunedNow 171207
Value w20090(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t279515 = global(NM(50), SITE(186892)); ({ const Value t279516[] = {({ const Value t279519 = ({ const Value t279517 = global(NM(50), SITE(186893)); ({ const Value t279518[] = {G.RETUNED_5673}; invoke(t279517, NM(71), SITE(186894), t279518, uint32_t(1)); }); }); ({ const Value t279520[] = {Value(function(w20091, "", 1, {}, 2))}; invoke(t279519, NM(16), SITE(186895), t279520, uint32_t(1)); }); })}; invoke(t279515, NM(1384), SITE(186896), t279516, uint32_t(1)); }); });
}
// log 172477
Value w20313(const Call& c) { (void)c;     Value x_114965 = c[0]; Value k_114966 = c[1]; 
return glue({TX(15783), (equal(k_114966, TX(14938)) ? TX(15784) : TX(15785)), TX(15786)});
}
// function 172633
Value w20377(const Call& c) { (void)c;     Value x_115018 = c[0]; 
return Value(!truthy(({ Value t279717; t279717 = ({ const Value t279718 = get(x_115018, NM(116), SITE(187281)); if (t279718.none()) goto L279716; get(t279718, NM(2229), SITE(187282)); }); L279716: t279717; })));
}
// ok 172876
Value w20384(const Call& c) { (void)c;     Value q2_115028 = c[0]; 
return get(q2_115028, NM(2270), SITE(187293));
}
// r2 173111
Value w20394(const Call& c) { (void)c;     Value x_115041 = c[0]; 
return Value((Jround((num(x_115041) * 100.0)) / 100.0));
}
// text 174072
Value w20643(const Call& c) { (void)c;      
return TX(16001);
}
// nosponsor 174628
Value w20716(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115615 = c[0]; 
(void)({ const Value t281144[] = {s2_115615}; call(G.free2_5916, undefined, t281144, uint32_t(1)); });
(void)({ const Value t281145 = Value(array()); set(s2_115615, NM(2158), t281145, SITE(188286)); t281145; });
return undefined;
}
// roadRubber 175055
Value w20777(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115752 = c[0]; Value e_115753 = c[1]; 
Value c2_115754 = ({ const Value t281671[] = {s2_115752}; call(G.carOf2_5939, undefined, t281671, uint32_t(1)); });
return ({ const Value t281677 = ({ const Value t281676 = ({ const Value t281675 = ({ const Value t281674 = c2_115754; !truthy(t281674) ? t281674 : ({ const Value t281672 = listed({TX(619), TX(3357)}); ({ const Value t281673[] = {get(get(c2_115754, NM(1845), SITE(188741)), NM(83), SITE(188742))}; invoke(t281672, NM(443), SITE(188743), t281673, uint32_t(1)); }); }); }); !truthy(t281675) ? t281675 : Value(f20778(get(c2_115754, NM(495), SITE(188744)))); }); !truthy(t281676) ? t281676 : get(e_115753, NM(2210), SITE(188745)); }); !truthy(t281677) ? t281677 : Value(f20778(get(get(e_115753, NM(2210), SITE(188746)), NM(495), SITE(188747)))); });
}
// ran2 176128
Value w20827(const Call& c) { Globals& G = *now_; (void)c;     Value e_115861 = c[0]; 
Value l_115862 = ({ const Value t281892 = get(e_115861, NM(2103), SITE(188961)); ({ const Value t281893[] = {Value((-1.0))}; invoke(t281892, NM(81), SITE(188962), t281893, uint32_t(1)); }); });
return (truthy(l_115862) ? ({ Arr* t281894 = array(3); t281894->push(listed({TX(14387), (truthy(({ const Value t281896 = get(l_115862, NM(1596), SITE(188964)); truthy(t281896) ? t281896 : Value(!looseEqual(get(l_115862, NM(2104), SITE(188965)), null)); })) ? ({ const Value t281895[] = {get(l_115862, NM(1596), SITE(188963)), Value(3.0)}; call(G.sec5_5730, undefined, t281895, uint32_t(2)); }) : TX(2920))})); t281894->push(listed({TX(5450), (looseEqual(get(l_115862, NM(2104), SITE(188967)), null) ? TX(2920) : ({ const Value t281897[] = {get(l_115862, NM(2104), SITE(188966)), Value(3.0)}; call(G.sec5_5730, undefined, t281897, uint32_t(2)); }))})); spread(t281894, (truthy(get(l_115862, NM(2305), SITE(188969))) ? listed({listed({TX(16276), ({ const Value t281898[] = {get(l_115862, NM(2305), SITE(188968))}; call(G.sec5_5730, undefined, t281898, uint32_t(1)); })})}) : Value(array()))); Value{t281894}; }) : Value(array()));
}
// function 176166
Value w20844(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115884 = c.fn->held_()[0];  Value o_115895 = c[0]; Value k_115896 = c[1]; 
return ({ const Value t282059[] = {({ const Value t282060[] = {get(o_115895, NM(1630), SITE(189142))}; call(G.cap3_5802, undefined, t282060, uint32_t(1)); }), listed({TX(16304), k_115896}), made(SHAPE(2849), {get(o_115895, NM(145), SITE(189143)), glue({get(o_115895, NM(39), SITE(189144)), TX(16111), get(o_115895, NM(1086), SITE(189145)), TX(16305), ({ const Value t282061[] = {Value(({ Value t282062 = get(o_115895, NM(1080), SITE(189146)); (num(t282062) - num(get(o_115895, NM(145), SITE(189147)))); }))}; call(G.money_5728, undefined, t282061, uint32_t(1)); }), TX(16306)}), (less(lengthOf(get(s2_115884, NM(2159), SITE(189148)), SITE(189149)), Value(2.0), 3) ? TX(16106) : TX(2))})}; call(G.ch_5985, undefined, t282059, uint32_t(3)); });
}
// function 176306
Value w20937(const Call& c) { Globals& G = *now_; (void)c;     Value x_116077 = c[0]; Value y_116078 = c[1]; 
return Value(({ Value t283014 = ({ const Value t283012[] = {get(y_116078, NM(806), SITE(190095))}; call(G.RANK_5974, undefined, t283012, uint32_t(1)); }); (num(t283014) - num(({ const Value t283013[] = {get(x_116077, NM(806), SITE(190096))}; call(G.RANK_5974, undefined, t283013, uint32_t(1)); }))); }));
}
// function 176346
Value w20964(const Call& c) { Globals& G = *now_; (void)c;     Value t_116129 = c[0]; 
return glue({get(({ Value t283217 = G.CLASSES_5775; element(t283217, get(t_116129, NM(186), SITE(190331))); }), NM(91), SITE(190332)), TX(16670), get(t_116129, NM(8), SITE(190333))});
}
// function 176353
Value w20970(const Call& c) { Globals& G = *now_; (void)c;     const Value t283271 = listOf(c[0]); Value k_116139 = element(t283271, 0.0); Value v_116140 = element(t283271, 1.0); 
return listed({({ const Value t283272[] = {k_116139}; call(G.cap3_5802, undefined, t283272, uint32_t(1)); }), ({ const Value t283273[] = {v_116140}; call(G.money_5728, undefined, t283273, uint32_t(1)); })});
}
// place 176498
Value w21019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116233 = c[0]; 
Value t_116234 = ({ const Value t283457 = get(self, NM(3866), SITE(190619)); invoke(t283457, NM(3860), SITE(190620), nullptr, uint32_t(0)); }); Value v_116235 = ({ Value t283459; t283459 = ({ const Value t283460 = get(self, NM(3866), SITE(190621)); const Value t283461 = get(t283460, NM(3859), SITE(190622)); if (t283461.none()) goto L283458; call(t283461, t283460, nullptr, uint32_t(0)); }); L283458: t283459; }); Value k_116236 = get(self, NM(1312), SITE(190623));
if (!truthy(v_116235)) {
return undefined;
}
(void)({ const Value t283462 = t_116234; invoke(t283462, NM(137), SITE(190624), nullptr, uint32_t(0)); });
(void)({ const bool t283463 = true; set(k_116236, NM(602), Value(t283463), SITE(190625)); t283463; });
(void)({ const Value t283464 = v_116235; ({ const Value t283465[] = {({ const Value t283469 = ({ Value t283467; t283467 = ({ const Value t283468 = get(run9_116233, NM(1140), SITE(190626)); if (t283468.none()) goto L283466; get(t283468, NM(1903), SITE(190627)); }); L283466: t283467; }); truthy(t283469) ? t283469 : null; })}; invoke(t283464, NM(1903), SITE(190628), t283465, uint32_t(1)); }); });
(void)({ const bool t283470 = !!truthy(get(run9_116233, NM(2368), SITE(190629))); set(v_116235, NM(2368), Value(t283470), SITE(190630)); t283470; });
(void)({ const Value t283472 = ({ const Value t283471 = get(run9_116233, NM(425), SITE(190631)); truthy(t283471) ? t283471 : TX(2); }); set(v_116235, NM(425), t283472, SITE(190632)); t283472; });
(void)({ const Value t283473 = t_116234; ({ const Value t283474[] = {({ Obj* t283475 = object(3); copyInto(t283475, get(run9_116233, NM(602), SITE(190633))); t283475->put(NM(4), Value(3.0)); t283475->put(NM(104), ({ const Value t283476 = self; ({ const Value t283477[] = {({ Value t283479; t283479 = ({ const Value t283480 = get(run9_116233, NM(1140), SITE(190634)); if (t283480.none()) goto L283478; get(t283480, NM(104), SITE(190635)); }); L283478: t283479; })}; invoke(t283476, NM(428), SITE(190636), t283477, uint32_t(1)); }); })); Value{t283475}; })}; invoke(t283473, NM(2598), SITE(190637), t283474, uint32_t(1)); }); });
if (!truthy(({ Value t283482; t283482 = ({ const Value t283483 = get(run9_116233, NM(602), SITE(190638)); if (t283483.none()) goto L283481; get(t283483, NM(4), SITE(190639)); }); L283481: t283482; }))) {
return undefined;
}
Value warm16_116237 = get(({ const Value t283484 = get(t_116234, NM(500), SITE(190640)); ({ const Value t283485[] = {get(t_116234, NM(1912), SITE(190641)), Value(14.0)}; invoke(t283484, NM(81), SITE(190642), t283485, uint32_t(2)); }); }), NM(490), SITE(190643)); Value w_116238 = ((equal(get(get(run9_116233, NM(602), SITE(190646)), NM(4), SITE(190647)), TX(3550)) && !less(warm16_116237, Value(16.0), 1)) ? TX(3546) : get(get(run9_116233, NM(602), SITE(190644)), NM(4), SITE(190645))); Value n3_116239 = ({ const Value t283486 = G.WEATHERS_2349; ({ const Value t283487[] = {w_116238}; invoke(t283486, NM(229), SITE(190648), t283487, uint32_t(1)); }); });
if (less(n3_116239, Value(0.0), 3)) {
{
(void)({ const Value t283488 = t_116234; ({ const Value t283489[] = {TX(14674), n3_116239}; invoke(t283488, NM(716), SITE(190649), t283489, uint32_t(2)); }); });
(void)({ const Value t283490 = get(t_116234, NM(2474), SITE(190650)); ({ const Value t283491[] = {n3_116239, Value(true)}; invoke(t283490, NM(716), SITE(190651), t283491, uint32_t(2)); }); });
}
}
return undefined;
}
// function 176791
Value w21061(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host5_116378 = c.fn->held_()[0]; const Value t0_116379 = c.fn->held_()[1]; const Value broke_116375 = c.fn->held_()[2]; const Value S44_116377 = c.fn->held_()[3]; const Value car3_116374 = c.fn->held_()[4];   
Value t_116380 = get(host5_116378, NM(219), SITE(191261));
if (((((num(({ const Value t283949 = global(NM(218), SITE(191262)); invoke(t283949, NM(219), SITE(191263), nullptr, uint32_t(0)); })) - num(t0_116379)) > 900.0) && less(get(t_116380, NM(2542), SITE(191264)), Value(0.0), 1)) || ((num(({ const Value t283950 = global(NM(218), SITE(191265)); invoke(t283950, NM(219), SITE(191266), nullptr, uint32_t(0)); })) - num(t0_116379)) > 9000.0))) {
{
(void)({ const Value t283951 = host5_116378; ({ const Value t283952[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t283951, NM(2538), SITE(191267), t283952, uint32_t(2)); }); });
(void)({ const Value t283953[] = {get(self, NM(221), SITE(191269))}; call(global(NM(2555), SITE(191268)), undefined, t283953, uint32_t(1)); });
if (truthy(broke_116375)) {
(void)({ const Value t283955 = ({ const Value t283954[] = {Value(function(w21062, "", 0, {host5_116378, S44_116377, car3_116374, broke_116375, self}, 2)), Value(200.0)}; call(global(NM(2558), SITE(191270)), undefined, t283954, uint32_t(2)); }); set(self, NM(221), t283955, SITE(191271)); t283955; });
}
}
}
return undefined;
}
// Hall 177459
Value w21121(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_6040;
}
// weeks 178068
Value w21230(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_6121;
}
// rest3 178235
Value w21249(const Call& c) { Globals& G = *now_; (void)c;     Value G23_116748 = c[0]; 
return Value((truthy(({ const Value t284781[] = {G23_116748}; call(G.fits_6093, undefined, t284781, uint32_t(1)); })) ? G.DECK3_6084 : 0.0));
}
// function 178370
Value w21260(const Call& c) { (void)c;     Value p2_116791 = c[0]; 
(void)({ const Value t284981 = p2_116791; ({ const Value t284982[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16847)}; invoke(t284981, NM(61), SITE(192191), t284982, uint32_t(5)); }); });
(void)({ const Value t284983 = p2_116791; ({ const Value t284984[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(4144), Value(0.006)}; invoke(t284983, NM(117), SITE(192192), t284984, uint32_t(3)); }); });
(void)({ const Value t284985 = p2_116791; ({ const Value t284986[] = {TX(16848), Value(0.0), Value(0.015), Value(0.05), TX(4604)}; invoke(t284985, NM(174), SITE(192193), t284986, uint32_t(5)); }); });
(void)({ const Value t284987 = p2_116791; ({ const Value t284988[] = {TX(13363), Value(0.0), Value((-0.045)), Value(0.05), TX(4604)}; invoke(t284987, NM(174), SITE(192194), t284988, uint32_t(5)); }); });
return undefined;
}
// function 178648
Value w21268(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116820 = c.fn->held_()[0]; const Value id_116821 = c.fn->held_()[1];  Value p2_116825 = c[0]; 
return ({ const Value t285061[] = {p2_116825, made(SHAPE(1035), {({ Value t285064 = listed({TX(4165), TX(4140), TX(4587), TX(16867), TX(16868)}); element(t285064, ({ const Value t285062 = q2_116820; ({ const Value t285063[] = {Value(function(w21269, "", 1, {id_116821}, 2))}; invoke(t285062, NM(711), SITE(192236), t285063, uint32_t(1)); }); })); })})}; call(G.mug_2453, undefined, t285061, uint32_t(2)); });
}
// function 178839
Value w21303(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116914 = c.fn->held_()[0];  Value p_116915 = c[0]; 
return ({ const Value t285318[] = {p_116915, get(c2_116914, NM(174), SITE(192409)), made(SHAPE(2934), {get(get(c2_116914, NM(103), SITE(192410)), NM(639), SITE(192411))})}; call(G.lathe_6096, undefined, t285318, uint32_t(3)); });
}
// key4 178939
Value w21326(const Call& c) { (void)c;     Value s2_116993 = c[0]; 
return ({ const Value t285457 = listed({get(s2_116993, NM(294), SITE(192538)), get(s2_116993, NM(3458), SITE(192539)), get(s2_116993, NM(2436), SITE(192540)), get(s2_116993, NM(137), SITE(192541)), get(s2_116993, NM(2262), SITE(192542)), get(s2_116993, NM(2437), SITE(192543)), get(s2_116993, NM(167), SITE(192544))}); invoke(t285457, NM(17), SITE(192545), nullptr, uint32_t(0)); });
}
// function 179147
Value w21360(const Call& c) { (void)c;     Value p2_117080 = c[0]; 
(void)({ const Value t285667 = p2_117080; ({ const Value t285668[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4533)}; invoke(t285667, NM(61), SITE(192701), t285668, uint32_t(5)); }); });
(void)({ const Value t285669 = p2_117080; ({ const Value t285670[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16816), Value(0.014)}; invoke(t285669, NM(275), SITE(192702), t285670, uint32_t(7)); }); });
(void)({ const Value t285671 = p2_117080; ({ const Value t285672[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16816)}; invoke(t285671, NM(61), SITE(192703), t285672, uint32_t(5)); }); });
return undefined;
}
// function 179243
Value w21390(const Call& c) { (void)c;      
return Value(1.0);
}
// has 179271
Value w21412(const Call& c) { Globals& G = *now_; (void)c;      
return G.has9_6178;
}
// lift5 179814
Value w21475(const Call& c) { (void)c;      
return undefined;
}
// what 181271
Value w21680(const Call& c) { (void)c;     Value p2_117795 = c[0]; 
return f6351(p2_117795, Value(object()));
}
// at 182835
Value w21792(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_118074 = num(c.fn->held_()[0]); const Value a2_118073 = c.fn->held_()[1];  Value t_118079 = c[0]; 
Value pose4_118080 = (less(t_118079, Value(4.0), 0) ? ({ const Value t288260[] = {Value((num(t_118079) / 4.0))}; call(G.clamp53_6295, undefined, t288260, uint32_t(1)); }) : Value((less(t_118079, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t288261[] = {Value(((num(t_118079) - 7.0) / 5.0))}; call(G.clamp53_6295, undefined, t288261, uint32_t(1)); })))))); Value x_118081 = ({ const Value t288262[] = {Value(hole5_118074), a2_118073, pose4_118080}; call(G.mix27_6296, undefined, t288262, uint32_t(3)); }); bool run9_118082 = ((less(t_118079, Value(4.0), 0) && (Jmod(num(t_118079), 1.4) < 1.0)) || less(t_118079, Value(7.0), 1));
return made(SHAPE(2979), {made(SHAPE(2980), {({ const Value t288263[] = {t_118079, Value(3.4), Value(10.0)}; call(G.on10_6300, undefined, t288263, uint32_t(3)); }), ({ const Value t288264[] = {t_118079, Value(6.4), Value(7.6)}; call(G.on10_6300, undefined, t288264, uint32_t(3)); })}), listed({Value(function(w21793, "", 1, {t_118079, a2_118073, x_118081, Value(run9_118082)}, 2))})});
}
// function 183213
Value w21918(const Call& c) { (void)c;   Box* s2_118393 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_118393->v = Value(Jmod((num(s2_118393->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// lim7 183240
Value w21920(const Call& c) { (void)c;     Value v_118397 = c[0]; Value a2_118398 = c[1]; Value b_118399 = c[2]; 
return Value(Jmax(num(a2_118398), Jmin(num(b_118399), num(v_118397))));
}
// function 183366
Value w21934(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_118426 = c.fn->held_()[0];  Value k_118429 = c[0]; 
return ({ const Value t289158 = ({ const Value t289156 = self; ({ const Value t289157[] = {k_118429}; invoke(t289156, NM(84), SITE(195199), t289157, uint32_t(1)); }); }); !truthy(t289158) ? t289158 : Value(!equal(k_118429, element(get(self, NM(1290), SITE(195200)), id_118426))); });
}
// function 183608
Value w21949(const Call& c) { (void)c;   const Value k_118485 = c.fn->held_()[0];  Value q2_118487 = c[0]; 
return ({ const bool t289349 = equal(q2_118487, k_118485); t289349 ? Value(t289349) : ({ const Value t289348 = ({ const Value t289342 = q2_118487; ({ const Value t289343[] = {k_118485}; invoke(t289342, NM(201), SITE(195363), t289343, uint32_t(1)); }); }); !truthy(t289348) ? t289348 : ({ const Value t289344 = regex(TX(14524), ""); ({ const Value t289345[] = {({ const Value t289346 = q2_118487; ({ const Value t289347[] = {lengthOf(k_118485, SITE(195364))}; invoke(t289346, NM(74), SITE(195365), t289347, uint32_t(1)); }); })}; invoke(t289344, NM(72), SITE(195366), t289345, uint32_t(1)); }); }); }); });
}
// function 184270
Value w22049(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_118760 = c[0]; 
return ({ const Value t290498 = ({ Value t290496; t290496 = ({ const Value t290497 = element(get(self, NM(1443), SITE(196526)), id_118760); if (t290497.none()) goto L290495; get(t290497, NM(126), SITE(196527)); }); L290495: t290496; }); truthy(t290498) ? t290498 : Value(0.0); });
}
// function 184925
Value w22181(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_119146 = c.fn->held_()[0]; const Value m3_119147 = c.fn->held_()[1]; const Value u_119149 = c.fn->held_()[2];  Value p_119150 = c[0]; 
return ({ const Value t291559[] = {p_119150, G23_119146, m3_119147, u_119149}; call(G.floor8_6362, undefined, t291559, uint32_t(4)); });
}
// function 184967
Value w22189(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119166 = c[0]; 
(void)({ const Value t291574 = p2_119166; ({ const Value t291575[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1835), Value(0.012)}; invoke(t291574, NM(171), SITE(197549), t291575, uint32_t(6)); }); });
(void)({ const Value t291576 = p2_119166; ({ const Value t291577[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(4161), Value(0.02)}; invoke(t291576, NM(117), SITE(197550), t291577, uint32_t(3)); }); });
(void)({ const Value t291578 = p2_119166; ({ const Value t291579[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1835), Value(0.016)}; invoke(t291578, NM(117), SITE(197551), t291579, uint32_t(3)); }); });
(void)({ const Value t291580 = p2_119166; ({ const Value t291581[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4447), G.INK15_6357, Value(0.01)}; invoke(t291580, NM(61), SITE(197552), t291581, uint32_t(7)); }); });
return undefined;
}
// frame 185358
Value w22237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t291824 = listOf(c[0]); Value m3_119281 = element(t291824, 0.0); Value y_119282 = element(t291824, 1.0); Value z_119283 = element(t291824, 2.0); 
Value V5_119284 = get(self, NM(789), SITE(197746)); Value X_119285 = ({ const Value t291825 = V5_119284; ({ const Value t291826[] = {m3_119281}; invoke(t291825, NM(477), SITE(197747), t291826, uint32_t(1)); }); }); double Y_119286 = ({ Value t291827 = get(V5_119284, NM(8), SITE(197748)); (num(t291827) - (num(y_119282) * num(get(V5_119284, NM(152), SITE(197749))))); });
(void)(z_119283 = Value(({ Value t291829 = z_119283; Jmin(num(t291829), (({ Value t291828 = get(V5_119284, NM(4), SITE(197750)); (num(t291828) / num(get(V5_119284, NM(152), SITE(197751)))); }) / 0.7)); })));
return made(SHAPE(3015), {z_119283, ({ const Value t291830[] = {X_119285, Value(({ double t291831 = (num(get(V5_119284, NM(4), SITE(197752))) / 2.0); (t291831 / num(z_119283)); })), Value(({ Value t291833 = get(V5_119284, NM(4), SITE(197753)); (num(t291833) - ({ double t291832 = (num(get(V5_119284, NM(4), SITE(197754))) / 2.0); (t291832 / num(z_119283)); })); }))}; call(G.clamp57_6402, undefined, t291830, uint32_t(3)); }), ({ const Value t291834[] = {Value(Y_119286), Value(({ double t291835 = (num(get(V5_119284, NM(140), SITE(197755))) / 2.0); (t291835 / num(z_119283)); })), Value(({ Value t291837 = get(V5_119284, NM(140), SITE(197756)); (num(t291837) - ({ double t291836 = (num(get(V5_119284, NM(140), SITE(197757))) / 2.0); (t291836 / num(z_119283)); })); }))}; call(G.clamp57_6402, undefined, t291834, uint32_t(3)); })});
}
// close 185426
Value w22253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(197874)))) {
return undefined;
}
(void)({ const bool t291991 = false; set(self, NM(220), Value(t291991), SITE(197875)); t291991; });
if (truthy(get(get(self, NM(767), SITE(197876)), NM(617), SITE(197877)))) {
(void)({ Value t291993; t291993 = ({ const Value t291994 = get(self, NM(3866), SITE(197878)); const Value t291995 = get(t291994, NM(2348), SITE(197879)); if (t291995.none()) goto L291992; call(t291995, t291994, nullptr, uint32_t(0)); }); L291992: t291993; });
}
(void)({ Value t291997; t291997 = ({ const Value t291998 = get(self, NM(1117), SITE(197880)); if (t291998.none()) goto L291996; invoke(t291998, NM(4418), SITE(197881), nullptr, uint32_t(0)); }); L291996: t291997; });
if (truthy(get(self, NM(2376), SITE(197882)))) {
{
(void)({ const bool t291999 = false; set(self, NM(2376), Value(t291999), SITE(197883)); t291999; });
(void)({ Value t292001; t292001 = ({ const Value t292002 = get(self, NM(3866), SITE(197884)); const Value t292003 = get(t292002, NM(2197), SITE(197885)); if (t292003.none()) goto L292000; ({ const Value t292004[] = {null}; call(t292003, t292002, t292004, uint32_t(1)); }); }); L292000: t292001; });
}
}
(void)({ const Value t292005 = null; set(get(self, NM(767), SITE(197886)), NM(617), t292005, SITE(197887)); t292005; });
(void)({ const Value t292006 = null; set(get(self, NM(767), SITE(197888)), NM(2252), t292006, SITE(197889)); t292006; });
(void)({ const Value t292007 = get(get(self, NM(605), SITE(197890)), NM(18), SITE(197891)); ({ const Value t292008[] = {TX(4924)}; invoke(t292007, NM(2592), SITE(197892), t292008, uint32_t(1)); }); });
(void)({ const Value t292009 = get(self, NM(476), SITE(197893)); invoke(t292009, NM(2592), SITE(197894), nullptr, uint32_t(0)); });
Value d_119305 = get(self, NM(1445), SITE(197895));
(void)({ const Value t292010 = null; set(self, NM(1445), t292010, SITE(197896)); t292010; });
(void)({ Value t292012; t292012 = ({ const Value t292013 = d_119305; if (t292013.none()) goto L292011; call(t292013, undefined, nullptr, uint32_t(0)); }); L292011: t292012; });
return undefined;
}
// function 185505
Value w22269(const Call& c) { (void)c;   const Value r4_119343 = c.fn->held_()[0]; const Value col_119344 = c.fn->held_()[1]; const Value al_119345 = c.fn->held_()[2]; const Value n3_119346 = c.fn->held_()[3];  Value x_119347 = c[0]; Value k_119348 = c[1]; 
return f425(x_119347, Value(0.0), Value(0.0), (num(r4_119343) * num(k_119348)), col_119344, al_119345, n3_119346);
}
// function 185669
Value w22289(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_119459 = c.fn->held_()[0]; const Value t_119458 = c.fn->held_()[1]; const Value front7_119457 = c.fn->held_()[2]; const Value p_119455 = c.fn->held_()[3]; const Value c2_119456 = c.fn->held_()[4];  const Value t292278 = listOf(c[0]); Value x_119460 = element(t292278, 0.0); Value y_119461 = element(t292278, 1.0); Value when2_119462 = element(t292278, 2.0); Value d_119463 = element(t292278, 3.0); Value hop2_119464 = element(t292278, 4.0); Value col_119465 = element(t292278, 5.0); Value n3_119466 = c[1]; 
Value o_119467 = made(SHAPE(3057), {Value(((num(n3_119466) * 7.0) + 3.0)), T6_119459, null});
(void)({ const Value t292279 = element(element(G.COLS5_6445, col_119465), 0.0); set(o_119467, NM(204), t292279, SITE(198022)); t292279; });
(void)({ const Value t292280 = element(element(G.COLS5_6445, col_119465), 3.0); set(o_119467, NM(255), t292280, SITE(198023)); t292280; });
(void)({ const double t292281 = ((equal(n3_119466, Value(1.0)) || equal(n3_119466, Value(3.0))) ? (-1.0) : 1.0); set(o_119467, NM(370), Value(t292281), SITE(198024)); t292281; });
double u_119468 = (num(t_119458) - num(when2_119462));
if (((u_119468 < 0.0) || less(t_119458, Value(0.0), 2))) {
{
if (!equal(front7_119457, Value(less(y_119461, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t292282[] = {p_119455, x_119460, y_119461, ({ Obj* t292283 = object(3); copyInto(t292283, o_119467); t292283->put(NM(877), Value((less(y_119461, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t292283, (less(y_119461, Value(0.0), 0) ? made(SHAPE(2034), {Value((((0.5 + (0.5 * std::sin((num(T6_119459) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t292283}; })}; call(G.hen_6422, undefined, t292282, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t292284 = d_119463; set(o_119467, NM(370), t292284, SITE(198025)); t292284; });
double air_119469 = (less(y_119461, Value(0.0), 1) ? (0.55 + (num(hop2_119464) * 0.5)) : 0.0); double land2_119470 = ((-0.55) - (0.24 * Jmod(num(n3_119466), 3.0))); double v_119471 = (2.3 + (0.35 * num(n3_119466)));
if ((u_119468 < air_119469)) {
{
double q2_119475 = (u_119468 / air_119469); Value Y_119476 = ({ Value t292286 = ({ const Value t292285[] = {y_119461, Value(land2_119470), Value((q2_119475 * q2_119475))}; call(G.mix31_6412, undefined, t292285, uint32_t(3)); }); add(t292286, Value(((((4.0 * num(hop2_119464)) * q2_119475) * (1.0 - q2_119475)) * 0.55))); });
if (!equal(front7_119457, Value((q2_119475 > 0.3)))) {
return undefined;
}
(void)({ const Value t292287[] = {p_119455, add(x_119460, Value(((num(d_119463) * u_119468) * 1.9))), Y_119476, ({ Obj* t292288 = object(4); copyInto(t292288, o_119467); t292288->put(NM(390), Value(0.95)); t292288->put(NM(1039), Value(((u_119468 * num(G.TAU83_6409)) * 6.5))); t292288->put(NM(258), Value((-0.6))); Value{t292288}; })}; call(G.hen_6422, undefined, t292287, uint32_t(4)); });
if (less(n3_119466, Value(3.0), 0)) {
{ double i_119477 = 0.0;
for (; (i_119477 < 3.0); (i_119477 = (i_119477 + 1.0))) {
{
double a2_119478 = (u_119468 - (0.05 * i_119477));
if ((a2_119478 > 0.0)) {
(void)({ const Value t292290 = p_119455; ({ const Value t292291[] = {({ Value t292292 = add(x_119460, Value(((num(d_119463) * a2_119478) * 1.2))); add(t292292, Value((0.1 * i_119477))); }), Value(({ Value t292293 = add(y_119461, Value(0.2)); (num(t292293) - ((a2_119478 * 0.25) * (1.0 + (i_119477 * 0.3)))); })), Value(function(w22290, "", 1, {col_119465}, 2)), Value((std::sin(((a2_119478 * 5.0) + i_119477)) * 0.9))}; invoke(t292290, NM(664), SITE(198026), t292291, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_119472 = (u_119468 - air_119469); Value X_119473 = add(x_119460, Value((num(d_119463) * ((air_119469 * 1.9) + (run9_119472 * v_119471))))); double back6_119474 = (5.2 + (num(n3_119466) * 1.7));
if (!truthy(front7_119457)) {
return undefined;
}
if (((less(t_119458, Value(((G.START5_6438 + back6_119474) - 3.0)), 1) && less(d_119463, Value(0.0), 1)) && !equal(n3_119466, Value(1.0)))) {
{
double w_119480 = (((num(t_119458) - G.START5_6438) - back6_119474) + 3.0); double to2_119481 = ({ double t292294 = (num(get(c2_119456, NM(452), SITE(198027))) - 0.75); (t292294 - (num(n3_119466) * 0.34)); }); Value from4_119482 = ({ Value t292295 = add(get(c2_119456, NM(452), SITE(198028)), Value(0.8)); add(t292295, Value((num(n3_119466) * 0.3))); }); double s2_119483 = Jmin((num(from4_119482) - to2_119481), (w_119480 * 0.55));
(void)({ const Value t292296[] = {p_119455, Value((num(from4_119482) - s2_119483)), Value(land2_119470), ({ Obj* t292297 = object(3); copyInto(t292297, o_119467); t292297->put(NM(370), Value((-1.0))); copyInto(t292297, ((s2_119483 < (num(from4_119482) - to2_119481)) ? made(SHAPE(2675), {Value((s2_119483 / 0.1))}) : made(SHAPE(2034), {Value(((std::sin(({ double t292298 = (num(T6_119459) * 0.8); (t292298 + (num(n3_119466) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t292297}; })}; call(G.hen_6422, undefined, t292296, uint32_t(4)); });
return undefined;
}
}
if (({ double t292299 = std::fabs((num(X_119473) - 0.7)); (t292299 < ((num(get(c2_119456, NM(296), SITE(198029))) / 2.0) + 1.0)); })) {
(void)({ const Value t292300[] = {p_119455, X_119473, Value(land2_119470), ({ Obj* t292301 = object(4); copyInto(t292301, o_119467); t292301->put(NM(496), Value((num(X_119473) / 0.055))); t292301->put(NM(390), Value(Jmax(0.0, (0.5 - (run9_119472 * 0.6))))); t292301->put(NM(1039), Value(((run9_119472 * num(G.TAU83_6409)) * 6.0))); Value{t292301}; })}; call(G.hen_6422, undefined, t292300, uint32_t(4)); });
}
return undefined;
}
// function 185984
Value w22335(const Call& c) { (void)c;   const double o_119687 = num(c.fn->held_()[0]);  Value h4_119689 = c[0]; 
return ({ const Value t292801 = add(TX(10), ({ const Value t292799 = Value(double(i32((num(({ const Value t292798[] = {h4_119689, Value(16.0)}; call(global(NM(414), SITE(198292)), undefined, t292798, uint32_t(2)); })) * o_119687)) | i32(0.0))); ({ const Value t292800[] = {Value(16.0)}; invoke(t292799, NM(1197), SITE(198293), t292800, uint32_t(1)); }); })); ({ const Value t292802[] = {Value((-2.0))}; invoke(t292801, NM(74), SITE(198294), t292802, uint32_t(1)); }); });
}
// tap 186318
Value w22377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119825 = c[0]; 
if (!truthy(element(get(self, NM(4440), SITE(198602)), id_119825))) {
return undefined;
}
if (!looseEqual(get(self, NM(1431), SITE(198603)), null)) {
return undefined;
}
if (equal(get(self, NM(220), SITE(198604)), id_119825)) {
{
if ((equal(id_119825, TX(3344)) && !truthy(get(self, NM(780), SITE(198605))))) {
{
(void)({ const double t293248 = 0.0; set(self, NM(1431), Value(t293248), SITE(198606)); t293248; });
(void)({ Value t293250; t293250 = ({ const Value t293251 = get(get(self, NM(3866), SITE(198607)), NM(1117), SITE(198608)); if (t293251.none()) goto L293249; invoke(t293251, NM(4418), SITE(198609), nullptr, uint32_t(0)); }); L293249: t293250; });
(void)({ const double t293252 = 99.0; set(self, NM(4035), Value(t293252), SITE(198610)); t293252; });
(void)({ Value t293254; t293254 = ({ const Value t293255 = get(get(self, NM(3866), SITE(198611)), NM(1117), SITE(198612)); if (t293255.none()) goto L293253; ({ const Value t293256[] = {TX(4824), Value((-7.0)), Value(0.8), Value(function(w22378, "", 0, {}, 2)), null, Value(object())}; invoke(t293255, NM(1107), SITE(198613), t293256, uint32_t(6)); }); }); L293253: t293254; });
return undefined;
}
}
(void)({ const Value t293257 = self; ({ const Value t293258[] = {id_119825}; invoke(t293257, NM(2038), SITE(198614), t293258, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t293259 = self; ({ const Value t293260[] = {id_119825}; invoke(t293259, NM(1587), SITE(198615), t293260, uint32_t(1)); }); });
return undefined;
}
// function 186522
Value w22398(const Call& c) { (void)c;   const double l_119874 = num(c.fn->held_()[0]); const double col_119877 = num(c.fn->held_()[1]); const bool low9_119870 = truthy(c.fn->held_()[2]);  Value i_119882 = c[0]; 
return Value(({ double t293569 = (l_119874 + (num(add(i_119882, Value(0.5))) * col_119877)); (t293569 + (low9_119870 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_119882)) * col_119877))); }));
}
// function 187853
Value w22571(const Call& c) { (void)c;     Value p3_120676 = c[0]; 
(void)({ const Value t295531 = p3_120676; ({ const Value t295532[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17444), Value(0.0)}; invoke(t295531, NM(549), SITE(200445), t295532, uint32_t(6)); }); });
(void)({ const Value t295533 = p3_120676; ({ const Value t295534[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t295533, NM(524), SITE(200446), t295534, uint32_t(5)); }); });
(void)({ const Value t295535 = p3_120676; ({ const Value t295536[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t295535, NM(524), SITE(200447), t295536, uint32_t(6)); }); });
return undefined;
}
// back 188568
Value w22676(const Call& c) { Globals& G = *now_; (void)c;     Value p_121072 = c[0]; Value w_121073 = c[1]; Value h4_121074 = c[2]; 
return ({ const Value t296395[] = {p_121072, w_121073, Value(0.6), Value(2.1)}; call(G.counter_6567, undefined, t296395, uint32_t(4)); });
}
// pjob 188582
Value w22678(const Call& c) { (void)c;     Value q2_121083 = c[0]; 
return made(SHAPE(3106), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17927), listed({listed({Value(1.2), TX(1139), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4713), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4713), Value((-5.0)), Value(0.6)})}), Value(function(w22679, "back", 1, {}, 2)), Value(function(w22682, "live", 2, {q2_121083}, 2))});
}
// van 189039
Value w22751(const Call& c) { (void)c;     Value q2_121274 = c[0]; 
return made(SHAPE(3089), {Value(9.4), Value(8.6), listed({TX(179), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(1431), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1485), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4721), Value((-11.0)), Value(0.3)})}), Value(function(w22752, "live", 2, {}, 2))});
}
// function 189081
Value w22760(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121293 = c[0]; 
(void)({ const Value t297080 = p2_121293; ({ const Value t297081[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17616), G.INK21_6539}; invoke(t297080, NM(61), SITE(201091), t297081, uint32_t(6)); }); });
(void)({ const Value t297082 = p2_121293; ({ const Value t297083[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4377), Value(0.0)}; invoke(t297082, NM(61), SITE(201092), t297083, uint32_t(6)); }); });
(void)({ const Value t297084[] = {p2_121293, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines6_6573, undefined, t297084, uint32_t(5)); });
{ double i_121294 = 0.0;
for (; (i_121294 < 12.0); (i_121294 = (i_121294 + 1.0))) {
(void)({ const Value t297086 = p2_121293; ({ const Value t297087[] = {Value((0.05 + (Jmod(i_121294, 4.0) * 0.085))), Value((0.06 + (double(i32((i_121294 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(18023), Value(0.0)}; invoke(t297086, NM(61), SITE(201093), t297087, uint32_t(6)); }); });
} }
return undefined;
}
// function 189967
Value w22877(const Call& c) { (void)c;   const Value p_121699 = c.fn->held_()[0]; const Value a2_121705 = c.fn->held_()[1]; const Value y_121706 = c.fn->held_()[2]; const Value q2_121702 = c.fn->held_()[3]; const Value i_121704 = c.fn->held_()[4]; const Value s2_121707 = c.fn->held_()[5];   
return ({ const Value t298029 = p_121699; ({ const Value t298030[] = {a2_121705, y_121706, Value(function(w22878, "", 1, {q2_121702, i_121704}, 2)), Value(0.0), s2_121707}; invoke(t298029, NM(664), SITE(201595), t298030, uint32_t(5)); }); });
}
// over 190076
Value w22891(const Call& c) { (void)c;     Value p_121745 = c[0]; 
(void)({ const Value t298153 = p_121745; ({ const Value t298154[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4785), Value(0.02)}; invoke(t298153, NM(117), SITE(201670), t298154, uint32_t(3)); }); });
(void)({ const Value t298155 = p_121745; ({ const Value t298156[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17827)}; invoke(t298155, NM(124), SITE(201671), t298156, uint32_t(2)); }); });
(void)({ const Value t298157 = p_121745; ({ const Value t298158[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t298157, NM(524), SITE(201672), t298158, uint32_t(5)); }); });
return undefined;
}
// chalkout 190288
Value w22932(const Call& c) { (void)c;      
return made(SHAPE(3131), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(18250), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22933, "back", 3, {}, 2)), Value(function(w22934, "live", 3, {}, 2))});
}
// live 190554
Value w22982(const Call& c) { Globals& G = *now_; (void)c;     Value p_121942 = c[0]; Value t_121943 = c[1]; Value q3_121944 = c[2]; 
(void)({ const Value t298822[] = {p_121942, G.BERTS_6634, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14928), made(SHAPE(3102), {t_121943, TX(1076), made(SHAPE(3161), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t298823[] = {Value((num(t_121943) * 6.0))}; call(G.sin12_6597, undefined, t298823, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t298824[] = {Value((num(t_121943) * 6.0))}; call(G.cos11_6598, undefined, t298824, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2650), ({ Obj* t298825 = object(2); t298825->put(NM(174), t_121943); copyInto(t298825, (truthy(({ const Value t298826 = q3_121944; ({ const Value t298827[] = {TX(2650), t_121943}; invoke(t298826, NM(2514), SITE(201949), t298827, uint32_t(2)); }); })) ? made(SHAPE(636), {TX(1464)}) : made(SHAPE(1928), {TX(1463), TX(1074)}))); Value{t298825}; })})}), made(SHAPE(637), {Value(1.0)})}; call(G.inside12_6622, undefined, t298822, uint32_t(6)); });
return undefined;
}
// function 191237
Value w23100(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122300 = c[0]; 
(void)({ const Value t299784 = p2_122300; ({ const Value t299785[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17734), G.INK22_6594, Value(0.004)}; invoke(t299784, NM(549), SITE(202382), t299785, uint32_t(7)); }); });
(void)({ const Value t299786 = p2_122300; ({ const Value t299787[] = {TX(18483), TX(17734), G.INK22_6594, Value(0.004)}; invoke(t299786, NM(550), SITE(202383), t299787, uint32_t(4)); }); });
(void)({ const Value t299788 = p2_122300; ({ const Value t299789[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(4032), Value(0.0)}; invoke(t299788, NM(61), SITE(202384), t299789, uint32_t(6)); }); });
return undefined;
}
// wrist 191352
Value w23125(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122380 = c[0]; 
return ({ const Value t299980[] = {Value(0.86), Value(0.0), Value(function(w23126, "", 3, {}, 2)), made(SHAPE(3182), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(5021), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w23128, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t299980, uint32_t(4)); });
}
// naninear 191471
Value w23153(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122463 = c[0]; 
return ({ const Value t300172[] = {Value(1.7), Value(0.0), Value(function(w23154, "", 3, {}, 2)), made(SHAPE(3182), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(18321), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(18323), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w23155, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t300172, uint32_t(4)); });
}
// function 191594
Value w23175(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122539 = c[0]; 
(void)({ const Value t300368 = p2_122539; ({ const Value t300369[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1864), Value(0.014)}; invoke(t300368, NM(570), SITE(202662), t300369, uint32_t(3)); }); });
(void)({ const Value t300370 = p2_122539; ({ const Value t300371[] = {Value(0.0), Value(0.0), Value(0.022), TX(5024), G.INK22_6594, Value(0.002)}; invoke(t300370, NM(171), SITE(202663), t300371, uint32_t(6)); }); });
(void)f6784(p2_122539, TX(4984), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t300372 = object(2); copyInto(t300372, get(G.CUFF_6647, NM(2232), SITE(202664))); t300372->put(NM(370), Value((-1.0))); Value{t300372}; }));
return undefined;
}
// timeFor 192219
Value w23280(const Call& c) { Globals& G = *now_; (void)c;     Value me_122827 = c[0]; Value track3_122828 = c[1]; 
return Value((truthy(({ const Value t301261[] = {get(me_122827, NM(495), SITE(203415))}; call(G.hasPace_5262, undefined, t301261, uint32_t(1)); })) ? ({ Value t301259 = get(me_122827, NM(495), SITE(203412)); Value t301260 = get(me_122827, NM(2011), SITE(203413)); f5451(t301259, track3_122828, t301260, get(me_122827, NM(449), SITE(203414)), undefined, undefined, undefined); }) : 0.0));
}
// function 192305
Value w23301(const Call& c) { (void)c;   const double n3_122887 = num(c.fn->held_()[0]); const double lo_122885 = num(c.fn->held_()[1]); const double hi_122886 = num(c.fn->held_()[2]);  Value y_122895 = c[0]; Value i_122896 = c[1]; 
return listed({Value((2.0 + ((num(i_122896) / n3_122887) * 206.0))), Value((101.0 - (((num(y_122895) - lo_122885) / Jmax(40.0, (hi_122886 - lo_122885))) * 17.0)))});
}
// live 192509
Value w23341(const Call& c) { Globals& G = *now_; (void)c;     Value p_123075 = c[0]; Value t_123076 = c[1]; 
return ({ const Value t301815 = p_123075; ({ const Value t301816[] = {Value(1.55), Value((0.62 + (0.02 * num(({ const Value t301817[] = {Value((num(t_123076) * 1.1))}; call(G.sin13_6680, undefined, t301817, uint32_t(1)); }))))), Value(function(w23342, "", 1, {t_123076}, 2)), Value((0.008 * num(({ const Value t301818[] = {Value((num(t_123076) * 0.9))}; call(G.sin13_6680, undefined, t301818, uint32_t(1)); }))))}; invoke(t301815, NM(664), SITE(203864), t301816, uint32_t(4)); }); });
}
// constructor 193013
Value w23437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_123362 = c[0]; 
(void)({ const Value t302461[] = {app_123362, TX(18859), Value(array())}; superCall(self, c.fn, t302461, uint32_t(3), fresh); });
(void)({ const Value t302462 = get(self, NM(476), SITE(204123)); ({ const Value t302463[] = {TX(17594), TX(17791)}; invoke(t302462, NM(106), SITE(204124), t302463, uint32_t(2)); }); });
(void)({ const Value t302464 = self; invoke(t302464, NM(1973), SITE(204125), nullptr, uint32_t(0)); });
return self;
}
// low8 193122
Value w23462(const Call& c) { (void)c;     Value v_123411 = c[0]; 
return (less(v_123411, Value(15.0), 0) ? TX(3020) : (less(v_123411, Value(38.0), 0) ? TX(117) : TX(2)));
}
// function 193761
Value w23622(const Call& c) { (void)c;     Value q2_123748 = c[0]; 
return element(q2_123748, 0.0);
}
// function 194627
Value w23745(const Call& c) { Globals& G = *now_; (void)c;     Value t_123955 = c[0]; Value k_123956 = c[1]; 
Value r4_123957 = get(G.S43_6782, NM(617), SITE(206538));
if (truthy(({ const Value t304834 = ({ const Value t304833 = r4_123957; !truthy(t304833) ? t304833 : Value(less(get(t_123955, NM(1913), SITE(206539)), Value(1.0), 3)); }); !truthy(t304834) ? t304834 : Value(less(get(t_123955, NM(1913), SITE(206540)), Value(3.0), 2)); }))) {
{
Value q2_123958 = ({ const Value t304836 = r4_123957; Value t304835 = get(t304836, NM(4503), SITE(206541)); if (!truthy(t304835)) { t304835 = listed({({ const Value t304837[] = {get(r4_123957, NM(1193), SITE(206543)), Value(10.0), Value(3.0)}; construct(G.Tape_5174, t304837, uint32_t(3)); }), ({ const Value t304838[] = {get(r4_123957, NM(0), SITE(206544)), Value(20.0), Value(0.0)}; construct(G.Tape_5174, t304838, uint32_t(3)); }), ({ const Value t304839[] = {get(r4_123957, NM(2027), SITE(206545)), Value(20.0), Value(2.0)}; construct(G.Tape_5174, t304839, uint32_t(3)); })}); set(t304836, NM(4503), t304835, SITE(206542)); } t304835; });
(void)({ const Value t304840 = element(q2_123958, 0.0); ({ const Value t304841[] = {get(t_123955, NM(97), SITE(206546)), get(t_123955, NM(1912), SITE(206547)), Value(1400.0)}; invoke(t304840, NM(307), SITE(206548), t304841, uint32_t(3)); }); });
(void)({ const Value t304842 = element(q2_123958, 1.0); ({ const Value t304843[] = {get(t_123955, NM(97), SITE(206549)), get(t_123955, NM(0), SITE(206550)), Value(2800.0)}; invoke(t304842, NM(307), SITE(206551), t304843, uint32_t(3)); }); });
(void)({ const Value t304844 = element(q2_123958, 2.0); ({ const Value t304845[] = {get(t_123955, NM(97), SITE(206552)), get(t_123955, NM(803), SITE(206553)), Value(2800.0)}; invoke(t304844, NM(307), SITE(206554), t304845, uint32_t(3)); }); });
}
}
return undefined;
}
// function 194785
Value w23757(const Call& c) { (void)c;     Value p_123975 = c[0]; 
return Value(({ Value t304975 = global(NM(10), SITE(206672)); (num(t304975) - num(get(({ const Value t304974 = p_123975; invoke(t304974, NM(11), SITE(206673), nullptr, uint32_t(0)); }), NM(13), SITE(206674)))); }));
}
// keyUp 195330
Value w23829(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_6929)) {
{
(void)({ const Value t305396[] = {G.keyT_6929}; call(global(NM(1331), SITE(207093)), undefined, t305396, uint32_t(1)); });
(void)(G.keyT_6929 = Value(0.0));
if (equal(G.keyIs_6930, TX(3026))) {
if (truthy(call(G.easy_6953, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t305397[] = {Value(true)}; call(G.crank7_6943, undefined, t305397, uint32_t(1)); });
 } else { (void)({ const Value t305398[] = {Value(false)}; call(G.power_6935, undefined, t305398, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_6930, TX(3560))) {
(void)({ const Value t305399[] = {TX(19253), TX(2), Value(1500.0)}; call(G.say4_8482, undefined, t305399, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t305400 = G.cranking_6942; !truthy(t305400) ? t305400 : Value(!truthy(call(G.easy_6953, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t305401[] = {Value(false)}; call(G.crank7_6943, undefined, t305401, uint32_t(1)); });
if (((equal(G.keyIs_6930, TX(3026)) && ({ double t305404 = ({ Value t305403 = ({ const Value t305402 = global(NM(218), SITE(207094)); invoke(t305402, NM(219), SITE(207095), nullptr, uint32_t(0)); }); (num(t305403) - num(G.keyAt_6931)); }); (t305404 < G.TAP2_6928); })) && !less(get(get(G.host4_6763, NM(219), SITE(207096)), NM(2542), SITE(207097)), Value(0.0), 1))) {
(void)({ const Value t305405[] = {Value(false)}; call(G.power_6935, undefined, t305405, uint32_t(1)); });
}
}
}
(void)(G.keyIs_6930 = TX(2));
return undefined;
}
// spellOut 195741
Value w23897(const Call& c) { Globals& G = *now_; (void)c;     Value s2_124120 = c[0]; 
if ((equal(get(G.HUD_71, NM(551), SITE(207440)), Value(1.0)) || equal(get(G.HUD_71, NM(551), SITE(207441)), Value(2.0)))) {
(void)({ const Value t305740[] = {s2_124120, TX(2), Value(1600.0)}; call(G.say4_8482, undefined, t305740, uint32_t(3)); });
}
return undefined;
}
// function 195983
Value w23964(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_124227 = c.fn->held_()[0]; const Value m3_124226 = c.fn->held_()[1];  const Value t306064 = listOf(c[0]); Value g_124229 = element(t306064, 0.0); Value ks_124230 = element(t306064, 1.0); 
Value q2_124231 = ({ const Value t306069 = ({ const Value t306067 = ({ const Value t306065 = ks_124230; ({ const Value t306066[] = {Value(function(w23965, "", 1, {}, 2))}; invoke(t306065, NM(70), SITE(207707), t306066, uint32_t(1)); }); }); ({ const Value t306068[] = {Value(function(w23966, "", 1, {fr_124227, m3_124226}, 2))}; invoke(t306067, NM(16), SITE(207708), t306068, uint32_t(1)); }); }); ({ const Value t306070[] = {TX(2)}; invoke(t306069, NM(17), SITE(207709), t306070, uint32_t(1)); }); });
return ({ const Value t306071[] = {(equal(g_124229, TX(19412)) ? TX(2831) : g_124229), q2_124231}; call(G.group7_7032, undefined, t306071, uint32_t(2)); });
}
// function 196048
Value w24007(const Call& c) { Globals& G = *now_; (void)c;     const Value t306362 = listOf(c[0]); Value k_124296 = element(t306362, 0.0); Value n3_124297 = element(t306362, 1.0); 
return glue({TX(19689), k_124296, TX(5154), (truthy(({ const Value t306364 = ({ const Value t306363[] = {element(get(G.pad2_7170, NM(16), SITE(207970)), k_124296)}; call(G.codes_5605, undefined, t306363, uint32_t(1)); }); ({ const Value t306365[] = {G.chosen_7046}; invoke(t306364, NM(443), SITE(207971), t306365, uint32_t(1)); }); })) ? TX(2612) : TX(2)), TX(5097), n3_124297, TX(5148)});
}
// function 196392
Value w24072(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_7083 = Value(0.0));
if (equal(G.sheet9_7007, TX(4719))) {
(void)f6867(G.sheet9_7007, Value(true));
}
return undefined;
}
// named 196788
Value w24107(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t307025 = ({ const Value t307023[] = {TX(5046)}; call(G.__6755, undefined, t307023, uint32_t(1)); }); ({ const Value t307024 = ({ const Value t307021[] = {({ Value t307022 = G.cars5_6760; element(t307022, get(G.S43_6782, NM(495), SITE(208515))); })}; call(G.called_5155, undefined, t307021, uint32_t(1)); }); set(t307025, NM(109), t307024, SITE(208516)); t307024; }); });
return undefined;
}
// race 196812
Value w24122(const Call& c) { Globals& G = *now_; (void)c;     Value run9_124406 = c[0]; Value o_124407 = c[1]; 
return ({ const Value t307049 = G.runs4_7107; ({ const Value t307050[] = {run9_124406, o_124407}; invoke(t307049, NM(680), SITE(208556), t307050, uint32_t(2)); }); });
}
// newDriver 196821
Value w24139(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6827();
(void)({ const Value t307088 = G.drivers_5150; ({ const Value t307089[] = {TX(2)}; invoke(t307088, NM(307), SITE(208585), t307089, uint32_t(1)); }); });
(void)({ const Value t307090 = G.store4_5148; ({ const Value t307091[] = {TX(19736), Value(1.0)}; invoke(t307090, NM(76), SITE(208586), t307091, uint32_t(2)); }); });
(void)({ const Value t307092 = global(NM(2814), SITE(208587)); invoke(t307092, NM(4498), SITE(208588), nullptr, uint32_t(0)); });
return undefined;
}
// typing 197162
Value w24185(const Call& c) { (void)c;     Value e_124479 = c[0]; 
return ({ Value t307339; t307339 = ({ const Value t307340 = e_124479; if (t307340.none()) goto L307338; ({ const Value t307341[] = {TX(19780)}; invoke(t307340, NM(2578), SITE(208804), t307341, uint32_t(1)); }); }); L307338: t307339; });
}
// function 197335
Value w24244(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307575[] = {G.againT_7162}; call(global(NM(1331), SITE(208957)), undefined, t307575, uint32_t(1)); });
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)f40, "leafwork.js:88 on14"},
{(const void*)f130, "traffic.js:382 cabface"},
{(const void*)f139, "traffic.js:522 fend"},
{(const void*)f141, "traffic.js:566 bikehat"},
{(const void*)w166, "carforms.js:384 function"},
{(const void*)w170, "carforms.js:393 function"},
{(const void*)f238, "carart.js:1337 bow"},
{(const void*)w308, "carart.js:1518 function"},
{(const void*)w354, "carart.js:1631 function"},
{(const void*)f391, "townfolk.js:37 put7"},
{(const void*)f452, "mould.js:28 watch2"},
{(const void*)w547, "germanyview.js:109 function"},
{(const void*)w618, "window.js:20 function"},
{(const void*)f630, "germanyland.js:85 long4"},
{(const void*)f631, "germanyland.js:85 gab"},
{(const void*)w710, "road.js:143 function"},
{(const void*)f751, "road.js:31 idOf3"},
{(const void*)f795, "road.js:194 made5"}, {(const void*)w795, "road.js:194 made5"},
{(const void*)w830, "road.js:263 fuelStop"},
{(const void*)f847, "roadfine.js:60 aboard"},
{(const void*)w957, "figure.js:175 function"},
{(const void*)w996, "figure.js:210 rag"},
{(const void*)f1061, "fauna.js:126 kin3"},
{(const void*)f1073, "fauna.js:180 lower2"},
{(const void*)f1183, "roadyard.js:63 fixed"},
{(const void*)f1276, "roadstop.js:73 price"}, {(const void*)w1276, "roadstop.js:73 price"},
{(const void*)g1340, "stationlocal.js:50 function"}, {(const void*)w1340, "stationlocal.js:50 function"},
{(const void*)w1421, "stationlocal.js:98 function"},
{(const void*)g1429, "stationlocal.js:109 roll6"}, {(const void*)w1429, "stationlocal.js:109 roll6"},
{(const void*)w1437, "stationlocal.js:110 function"},
{(const void*)g1477, "stationlocal.js:129 function"}, {(const void*)w1477, "stationlocal.js:129 function"},
{(const void*)w1481, "stationlocal.js:134 function"},
{(const void*)g1565, "stationwild.js:21 function"}, {(const void*)w1565, "stationwild.js:21 function"},
{(const void*)w1596, "stationwild.js:33 function"},
{(const void*)g1729, "stationrest.js:61 function"}, {(const void*)w1729, "stationrest.js:61 function"},
{(const void*)w1946, "africabeasts.js:95 function"},
{(const void*)f2021, "clouds.js:316 valley2"},
{(const void*)f2070, "shopwrecks.js:94 plane"}, {(const void*)w2070, "shopwrecks.js:94 plane"},
{(const void*)w2297, "roadview.js:301 function"},
{(const void*)f2340, "roadview.js:422 hi"},
{(const void*)f2459, "roadview.js:635 field5"}, {(const void*)w2459, "roadview.js:635 field5"},
{(const void*)f2564, "roadview.js:869 lampNear"},
{(const void*)f2571, "roadview.js:877 paved3"},
{(const void*)f2646, "roadview.js:312 clearOf"}, {(const void*)w2646, "roadview.js:312 clearOf"},
{(const void*)f2668, "roadview.js:342 own10"},
{(const void*)w2689, "roadview.js:714 function"},
{(const void*)f2840, "nevadaland.js:34 to2"},
{(const void*)f2925, "nevadaland.js:180 r4"}, {(const void*)w2925, "nevadaland.js:180 r4"},
{(const void*)w3059, "stalls.js:30 function"},
{(const void*)f3110, "asiaview.js:126 karst"},
{(const void*)w3116, "asiaview.js:135 function"},
{(const void*)w3144, "asiaview.js:190 function"},
{(const void*)f3168, "asiaview.js:440 house3"},
{(const void*)f3381, "floridacity.js:27 park2"},
{(const void*)f3436, "mooncity.js:29 towers"},
{(const void*)f3538, "mooncity.js:142 t"},
{(const void*)f3638, "moonsky.js:33 put3"},
{(const void*)f3663, "moonlockview.js:67 G23"},
{(const void*)w3684, "moonlockview.js:107 function"},
{(const void*)f3688, "moonlockview.js:110 lockAir"},
{(const void*)f3770, "japankit.js:128 at19"},
{(const void*)w3865, "japantokyo.js:139 function"},
{(const void*)w3922, "japantokyo.js:226 function"},
{(const void*)w3947, "japantowns.js:30 function"},
{(const void*)f3949, "japantowns.js:31 posthouse"},
{(const void*)w4025, "japanroad.js:34 function"},
{(const void*)f4037, "japanview.js:10 over18"}, {(const void*)w4037, "japanview.js:10 over18"},
{(const void*)f4057, "coarse.js:46 towers2"},
{(const void*)f4093, "bridges.js:12 F6"}, {(const void*)w4093, "bridges.js:12 F6"},
{(const void*)w4188, "earth.js:90 function"},
{(const void*)w4228, "gorge.js:24 function"},
{(const void*)f4230, "gorge.js:41 r4"}, {(const void*)w4230, "gorge.js:41 r4"},
{(const void*)w4237, "gorge.js:56 function"},
{(const void*)f4285, "sown.js:23 hang"},
{(const void*)w4571, "form3.js:17 function"},
{(const void*)f4624, "form3.js:114 U2"}, {(const void*)w4624, "form3.js:114 U2"},
{(const void*)w4662, "form3.js:127 function"},
{(const void*)f4801, "storypeople.js:24 P15"},
{(const void*)w4843, "meet.js:50 function"},
{(const void*)f4859, "meet.js:35 h4"},
{(const void*)w4991, "wetland.js:14 function"},
{(const void*)w5304, "gl.js:342 lens3"},
{(const void*)w5306, "gl.js:344 function"},
{(const void*)w5322, "rear.js:30 function"},
{(const void*)w5350, "fork.js:16 function"},
{(const void*)w5422, "ground.js:39 longer"},
{(const void*)f5458, "surround.js:15 corner3"},
{(const void*)f5530, "plume.js:10 thin2"},
{(const void*)f5597, "builder.js:14 things21"},
{(const void*)w5640, "builder.js:53 unswap"},
{(const void*)f5671, "story.js:452 fall2"},
{(const void*)w5707, "story.js:588 short"},
{(const void*)f5779, "career.js:258 you"},
{(const void*)w5792, "career.js:292 function"},
{(const void*)f5915, "career.js:772 settle3"},
{(const void*)w5976, "career.js:929 function"},
{(const void*)w6026, "shopyard.js:8 function"},
{(const void*)w6090, "shopcar.js:48 function"},
{(const void*)w6353, "shopshed.js:26 function"},
{(const void*)w6449, "shopshed.js:233 function"},
{(const void*)w6456, "shopshed.js:240 function"},
{(const void*)w6491, "shopshed.js:272 function"},
{(const void*)w6587, "shopacts.js:56 function"},
{(const void*)w6622, "shopacts.js:111 at"},
{(const void*)w6733, "shopbig.js:33 function"},
{(const void*)w6781, "storynear.js:73 function"},
{(const void*)f6894, "main.js:585 heatCard"}, {(const void*)w6894, "main.js:585 heatCard"},
{(const void*)f6909, "main.js:754 people8"},
{(const void*)w7007, "draw.js:124 function"},
{(const void*)w7023, "draw.js:179 slim"},
{(const void*)w7488, "dials.js:273 back"},
{(const void*)w7567, "dials.js:411 function"},
{(const void*)w7619, "dials.js:464 live"},
{(const void*)w7668, "clocks.js:7 rgb"},
{(const void*)w7878, "noise.js:8 noise2"},
{(const void*)w7935, "motion.js:117 near"},
{(const void*)w8137, "traffic.js:138 over"},
{(const void*)w8177, "traffic.js:228 nose"},
{(const void*)w8215, "traffic.js:285 nose"},
{(const void*)w8293, "traffic.js:430 back"},
{(const void*)w8327, "traffic.js:487 vannose"},
{(const void*)w8417, "traffic.js:642 nose"},
{(const void*)w8457, "eight.js:4 function"},
{(const void*)f8611, "dusk.js:32 rest5"},
{(const void*)w8621, "carvents.js:37 split"},
{(const void*)w8680, "carart.js:1497 lowOf"},
{(const void*)w8709, "young.js:11 function"},
{(const void*)w8843, "bikes.js:552 bonnet"},
{(const void*)w8888, "street.js:304 bonnet"},
{(const void*)w8930, "icons.js:15 function"},
{(const void*)f8966, "icons.js:364 box11"},
{(const void*)w8967, "icons.js:369 draw"},
{(const void*)w9010, "cars3.js:37 scales"},
{(const void*)w9051, "cars3.js:382 function"},
{(const void*)w9185, "hoods.js:83 draw"},
{(const void*)w9305, "eight.js:73 door"},
{(const void*)w9316, "icons.js:2 speaker3"},
{(const void*)w9348, "cars2.js:47 door"},
{(const void*)w9529, "sightnames.js:46 sightOf"},
{(const void*)w9596, "germanyview.js:6 function"},
{(const void*)w9600, "germanyview.js:27 winevillage"},
{(const void*)w9726, "germanydom.js:102 regions"},
{(const void*)w9757, "pumproofs.js:37 larkOf"},
{(const void*)w9770, "pumproofs.js:40 function"},
{(const void*)w9805, "germanystation.js:47 function"},
{(const void*)w9820, "germanystation.js:71 function"},
{(const void*)w9976, "germanysights.js:42 containers"},
{(const void*)w10031, "germanysights.js:143 kirk"},
{(const void*)w10033, "germanysights.js:150 function"},
{(const void*)w10099, "germanyland.js:70 function"},
{(const void*)w10102, "germanyland.js:71 function"},
{(const void*)w10317, "roadfine.js:75 seated"},
{(const void*)w10336, "roadcars.js:68 caravan"},
{(const void*)w10381, "roadhorn.js:68 function"},
{(const void*)w10586, "roadhand.js:114 waits"},
{(const void*)w10682, "traffic.js:73 over"},
{(const void*)w10803, "roadage.js:90 function"},
{(const void*)w10851, "roadage.js:162 function"},
{(const void*)w10988, "figure.js:128 over"},
{(const void*)w10997, "figure.js:137 back"},
{(const void*)w11102, "roadside.js:85 function"},
{(const void*)w11118, "roadside.js:113 near"},
{(const void*)w11240, "stationkinds.js:116 old"},
{(const void*)w11298, "roadstop.js:141 function"},
{(const void*)w11309, "roadstop.js:183 put"},
{(const void*)w11343, "stationlocal.js:24 busker"},
{(const void*)g11430, "stationplays.js:99 function"}, {(const void*)w11430, "stationplays.js:99 function"},
{(const void*)w11642, "stationlife.js:217 function"},
{(const void*)w11972, "clouds.js:191 paper"},
{(const void*)w12288, "shopwrecks.js:4 rng"},
{(const void*)w12320, "shopwrecks.js:83 plan"},
{(const void*)w12321, "shopwrecks.js:83 key"},
{(const void*)w12372, "roadcut.js:9 soilOf2"},
{(const void*)w12423, "light.js:10 function"},
{(const void*)w12429, "light.js:18 rgb7"},
{(const void*)w12531, "roadview.js:158 function"},
{(const void*)w12534, "roadview.js:159 function"},
{(const void*)f12604, "alpssights.js:91 at19"},
{(const void*)w12620, "alpsvillage.js:6 at7"},
{(const void*)w12839, "nevadaview.js:7 P24"},
{(const void*)w12852, "nevadaview.js:20 tube5"},
{(const void*)f12866, "nevadaview.js:34 pad3"},
{(const void*)w12887, "nevadaview.js:64 function"},
{(const void*)w13084, "nevadaregions.js:6 dry"},
{(const void*)w13113, "nevadacanyon.js:21 river"},
{(const void*)w13172, "nevadasights.js:44 silvercamp"},
{(const void*)w13383, "nevadalittles.js:128 snowboarders"},
{(const void*)w13392, "nevadalittles.js:137 weatherballoon"},
{(const void*)f13541, "africaplants.js:20 h4"},
{(const void*)w13692, "africalittles.js:91 camp"},
{(const void*)f13696, "africalittles.js:94 bend4"},
{(const void*)w13703, "africaview.js:6 lampOn2"},
{(const void*)w13750, "africaview.js:48 function"},
{(const void*)w13856, "africamarket.js:23 function"},
{(const void*)w13879, "africamarket.js:40 function"},
{(const void*)w14073, "asiaview.js:387 washing"},
{(const void*)w14088, "asiaview.js:412 function"},
{(const void*)w14182, "asiaplaces.js:210 function"},
{(const void*)w14187, "asiaplaces.js:212 function"},
{(const void*)w14198, "asiaplaces.js:233 function"},
{(const void*)w14242, "africaplaces.js:94 function"},
{(const void*)w14283, "africaplaces.js:164 claymosque"},
{(const void*)w14367, "africa.js:32 byNorth"},
{(const void*)w14515, "asia.js:58 ground"},
{(const void*)w14603, "floridaview.js:166 function"},
{(const void*)w14663, "floridaview.js:240 function"},
{(const void*)w14763, "floridaplaces.js:145 starisle"},
{(const void*)w14764, "floridaplaces.js:145 function"},
{(const void*)w14796, "floridaplaces.js:179 function"},
{(const void*)f14824, "floridaplaces.js:209 D11"},
{(const void*)w15022, "moonlock.js:28 function"},
{(const void*)w15038, "moonplace.js:26 underAt"},
{(const void*)w15052, "moonplace.js:48 massifAt"},
{(const void*)w15133, "moontown.js:46 market"},
{(const void*)w15148, "moontown.js:62 clock"},
{(const void*)w15172, "moontown.js:91 busker"},
{(const void*)w15183, "moontown.js:105 basket"},
{(const void*)w15238, "mooncity.js:91 lampPost"},
{(const void*)f15246, "mooncity.js:127 P15"}, {(const void*)w15246, "mooncity.js:127 P15"},
{(const void*)w15277, "mooncity.js:244 apply"},
{(const void*)w15294, "moonlockview.js:18 hazard"},
{(const void*)w15446, "dreamview.js:138 hopper"},
{(const void*)w15458, "dreamview.js:157 samples"},
{(const void*)w15528, "japankit.js:61 roof4"},
{(const void*)w15532, "japankit.js:73 torii"},
{(const void*)w15670, "japanplaces.js:29 greenhouses"},
{(const void*)w15733, "japanplaces.js:84 monkeybath"},
{(const void*)w15800, "japanlittles.js:72 fieldshrine"},
{(const void*)w15812, "japanlittles.js:84 salarymen"},
{(const void*)w15828, "japanlittles.js:98 potplants"},
{(const void*)w15920, "japan.js:6 N35"},
{(const void*)w16031, "stamps.js:44 function"},
{(const void*)w16032, "stamps.js:48 sizeOf"},
{(const void*)w16050, "stamps.js:78 function"},
{(const void*)w16073, "earth.js:20 pines"},
{(const void*)w16085, "earth.js:52 H_2"},
{(const void*)w16313, "sites.js:115 container"},
{(const void*)w16396, "sites.js:251 build"},
{(const void*)w16492, "moon.js:25 closed"},
{(const void*)w16546, "moon.js:74 function"},
{(const void*)f16564, "moon.js:94 y"},
{(const void*)f16568, "moon.js:97 V5"},
{(const void*)f16604, "moon.js:130 cross6"},
{(const void*)f16616, "moon.js:135 D11"},
{(const void*)w16858, "loose.js:44 spark"},
{(const void*)w16912, "scene.js:14 mixc12"},
{(const void*)w16918, "scene.js:38 quad"},
{(const void*)w16933, "scene.js:53 left"},
{(const void*)w16952, "scene.js:85 even"},
{(const void*)f17012, "scene.js:191 inTun"},
{(const void*)w17063, "scene.js:224 function"},
{(const void*)w17098, "scene.js:258 rills"},
{(const void*)w17099, "scene.js:259 function"},
{(const void*)w17128, "scene.js:289 function"},
{(const void*)w17266, "scene.js:469 function"},
{(const void*)f17340, "pen.js:50 e"},
{(const void*)w17353, "solid.js:167 stand7"},
{(const void*)w17468, "mirror.js:24 function"},
{(const void*)w17491, "herd.js:7 beat"},
{(const void*)w17504, "herd.js:28 function"},
{(const void*)w17577, "yard.js:29 lift"},
{(const void*)w17590, "sunmap.js:22 use"},
{(const void*)w17664, "rear.js:15 function"},
{(const void*)w17668, "rear.js:39 sides2"},
{(const void*)w17750, "view.js:88 function"},
{(const void*)w17809, "cab.js:11 aside5"},
{(const void*)w17850, "cab.js:77 function"},
{(const void*)w17871, "glass.js:52 far"},
{(const void*)f17878, "glass.js:84 c2"},
{(const void*)w17971, "scene.js:250 run5"},
{(const void*)w18137, "crash.js:126 function"},
{(const void*)w18139, "ride.js:5 warm14"},
{(const void*)w18166, "ride.js:55 brow"},
{(const void*)w18227, "strip.js:113 hear"},
{(const void*)w18401, "wheel.js:19 ground5"},
{(const void*)w18665, "surroundlife.js:29 function"},
{(const void*)w18687, "surroundlife.js:52 function"},
{(const void*)w18721, "surroundlife.js:88 function"},
{(const void*)w18802, "surroundlife.js:173 function"},
{(const void*)w18844, "surroundlife.js:208 function"},
{(const void*)w18879, "surround.js:44 function"},
{(const void*)w18945, "surround.js:113 function"},
{(const void*)w18982, "surround.js:152 function"},
{(const void*)w19012, "surround.js:166 function"},
{(const void*)w19087, "surround.js:288 function"},
{(const void*)w19183, "station.js:200 function"},
{(const void*)f19195, "station.js:218 n3"},
{(const void*)w19215, "radio.js:31 turn"},
{(const void*)w19239, "announcer.js:27 function"},
{(const void*)g19257, "announcer.js:54 load"}, {(const void*)w19257, "announcer.js:54 load"},
{(const void*)w19385, "stage.js:117 P15"},
{(const void*)w19406, "stage.js:150 blower"},
{(const void*)w19411, "stage.js:164 clock"},
{(const void*)f19470, "venue.js:103 put7"},
{(const void*)w19482, "venue.js:119 function"},
{(const void*)w19539, "venue.js:180 front"},
{(const void*)w19543, "board.js:9 clamp28"},
{(const void*)w19601, "roaddock.js:55 drift"},
{(const void*)w19614, "roadaid.js:13 function"},
{(const void*)w19621, "roadaid.js:62 clear"},
{(const void*)w19788, "tour.js:145 way"},
{(const void*)w19789, "tour.js:146 note2"},
{(const void*)f19840, "tour.js:261 draw5"},
{(const void*)f19884, "tilt.js:23 crooked"},
{(const void*)w19975, "pad.js:39 raw"},
{(const void*)f20009, "rumble.js:17 on14"},
{(const void*)w20058, "heat.js:39 function"},
{(const void*)w20090, "retuned.js:37 tunedNow"},
{(const void*)w20313, "story.js:404 log"},
{(const void*)w20377, "story.js:516 function"},
{(const void*)w20384, "roadwords.js:31 ok"},
{(const void*)w20394, "career.js:14 r2"},
{(const void*)w20643, "career.js:504 text"},
{(const void*)w20716, "career.js:595 nosponsor"},
{(const void*)w20777, "career.js:672 roadRubber"},
{(const void*)w20827, "career.js:955 ran2"},
{(const void*)w20844, "career.js:972 function"},
{(const void*)w20937, "career.js:1037 function"},
{(const void*)w20964, "career.js:1055 function"},
{(const void*)w20970, "career.js:1056 function"},
{(const void*)w21019, "careerrun.js:43 place"},
{(const void*)w21061, "careerrun.js:128 function"},
{(const void*)w21121, "shopmarta.js:1 Hall"},
{(const void*)w21230, "shopollie.js:1 weeks"},
{(const void*)w21249, "shopollie.js:13 rest3"},
{(const void*)w21260, "shopollie.js:37 function"},
{(const void*)w21268, "shopollie.js:77 function"},
{(const void*)w21303, "shopollie.js:106 function"},
{(const void*)w21326, "shopollie.js:120 key4"},
{(const void*)w21360, "shopollie.js:180 function"},
{(const void*)w21390, "shopollie.js:191 function"},
{(const void*)w21412, "shophome.js:1 has"},
{(const void*)w21475, "shopdrive.js:70 lift5"},
{(const void*)w21680, "shopshed.js:94 what"},
{(const void*)w21792, "shoplife.js:20 at"},
{(const void*)w21918, "shoplife.js:70 function"},
{(const void*)w21920, "shopvoice.js:6 lim7"},
{(const void*)w21934, "shopvoice.js:53 function"},
{(const void*)w21949, "shopsound.js:18 function"},
{(const void*)w22049, "shop.js:73 function"},
{(const void*)w22181, "shopdeal.js:60 function"},
{(const void*)w22189, "shopdeal.js:83 function"},
{(const void*)w22237, "shopfilm.js:31 frame"},
{(const void*)w22253, "shopfilm.js:45 close"},
{(const void*)w22269, "firstplaces.js:13 function"},
{(const void*)w22289, "firstplaces.js:55 function"},
{(const void*)w22335, "firstplaces.js:124 function"},
{(const void*)w22377, "firstevening.js:45 tap"},
{(const void*)w22398, "firstevening.js:81 function"},
{(const void*)w22571, "lastweek.js:69 function"},
{(const void*)w22676, "weekcard.js:115 back"},
{(const void*)w22678, "weekcard.js:118 pjob"},
{(const void*)w22751, "weekcard.js:169 van"},
{(const void*)w22760, "weekcard.js:173 function"},
{(const void*)w22877, "storyart.js:68 function"},
{(const void*)w22891, "storyart.js:79 over"},
{(const void*)w22932, "storyart.js:102 chalkout"},
{(const void*)w22982, "storyart.js:127 live"},
{(const void*)w23100, "storyart.js:189 function"},
{(const void*)w23125, "storyart.js:197 wrist"},
{(const void*)w23153, "storyart.js:208 naninear"},
{(const void*)w23175, "storyart.js:214 function"},
{(const void*)w23280, "careerfield.js:10 timeFor"},
{(const void*)w23301, "roadpages.js:31 function"},
{(const void*)w23341, "roadcards.js:37 live"},
{(const void*)w23437, "roadcards.js:110 constructor"},
{(const void*)w23462, "careerview.js:65 low8"},
{(const void*)w23622, "careerview.js:250 function"},
{(const void*)w23745, "main.js:175 function"},
{(const void*)w23757, "main.js:216 function"},
{(const void*)w23829, "main.js:297 keyUp"},
{(const void*)w23897, "main.js:351 spellOut"},
{(const void*)w23964, "main.js:422 function"},
{(const void*)w24007, "main.js:448 function"},
{(const void*)w24072, "main.js:501 function"},
{(const void*)w24107, "main.js:547 named"},
{(const void*)w24122, "main.js:552 race"},
{(const void*)w24139, "main.js:552 newDriver"},
{(const void*)w24185, "main.js:605 typing"},
{(const void*)w24244, "main.js:634 function"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
