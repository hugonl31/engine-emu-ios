#include "game.hpp"
// function 10011
Value w46(const Call& c) { (void)c;     Value q2_7928 = c[0]; 
return Value((equal(get(q2_7928, NM(57), SITE(410)), TX(41)) || equal(get(q2_7928, NM(57), SITE(411)), TX(42))));
}
// tree 11319
Value w167(const Call& c) { Globals& G = *now_; (void)c;   const double m3_8575 = num(c.fn->held_()[0]); const Value K_8567 = c.fn->held_()[1]; const Value c2_8570 = c.fn->held_()[2]; const Value X_8581 = c.fn->held_()[3]; const Value Y_8582 = c.fn->held_()[4]; const Value mat5_8580 = c.fn->held_()[5]; const Value col_8586 = c.fn->held_()[6]; const Value mixc17_8572 = c.fn->held_()[7]; const Value ink2_8579 = c.fn->held_()[8]; const Value L3_8573 = c.fn->held_()[9]; const Value css12_8571 = c.fn->held_()[10]; const Value x_8577 = c.fn->held_()[11]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_8576 = c.fn->held_()[13]; const double y_8578 = num(c.fn->held_()[14]);  Value a2_8754 = c[0]; Value b_8755 = c[1]; Value h4_8756 = c[2]; Value t1599 = c[3]; if (t1599.undef()) t1599 = TX(91); Value kind3_8757 = t1599; Value t1600 = c[4]; if (t1600.undef()) t1600 = Value(1.0); Value n3_8758 = t1600; 
Value was_8759 = ({ const Value t1601[] = {Value(true)}; call(G.still2_455, undefined, t1601, uint32_t(1)); }); Value s2_8760 = ({ const Value t1604 = ({ const bool t1603 = ((num(h4_8756) * m3_8575) > 40.0); !t1603 ? Value(t1603) : ({ Value t1602 = get(K_8567, NM(304), SITE(1033)); element(t1602, add(kind3_8757, TX(118))); }); }); truthy(t1604) ? t1604 : element(get(K_8567, NM(304), SITE(1034)), kind3_8757); }); bool leafless_8761 = (less(get(K_8567, NM(305), SITE(1035)), Value(0.5), 1) && !truthy(({ const Value t1605 = listed({TX(119), TX(120), TX(121), TX(97), TX(122), TX(123), TX(124)}); ({ const Value t1606[] = {kind3_8757}; invoke(t1605, NM(306), SITE(1036), t1606, uint32_t(1)); }); })));
if (leafless_8761) {
{
Value l_8764 = ({ Value t1607 = get(get(K_8567, NM(304), SITE(1037)), NM(305), SITE(1038)); element(t1607, Jmod(num(n3_8758), 6.0)); });
(void)({ const Value t1608 = c2_8570; invoke(t1608, NM(180), SITE(1039), nullptr, uint32_t(0)); });
for (Walk t1609(l_8764); t1609.next();) { const Value t1610 = listOf(t1609.now()); Value p_8765 = element(t1610, 0.0); Value q2_8766 = element(t1610, 1.0); Value e_8767 = element(t1610, 2.0); Value g_8768 = element(t1610, 3.0); Value deep4_8769 = element(t1610, 4.0);
if ((((num(h4_8756) * m3_8575) > 26.0) || less(deep4_8769, Value(1.0), 1))) {
{
(void)({ const Value t1611 = c2_8570; ({ const Value t1612[] = {f140(add(a2_8754, Value((num(p_8765) * num(h4_8756)))), x_8577, ox_8587, m3_8575, dir_8576), Value(f141(add(b_8755, Value((num(q2_8766) * num(h4_8756)))), y_8578, m3_8575))}; invoke(t1611, NM(187), SITE(1040), t1612, uint32_t(2)); }); });
(void)({ const Value t1613 = c2_8570; ({ const Value t1614[] = {f140(add(a2_8754, Value((num(e_8767) * num(h4_8756)))), x_8577, ox_8587, m3_8575, dir_8576), Value(f141(add(b_8755, Value((num(g_8768) * num(h4_8756)))), y_8578, m3_8575))}; invoke(t1613, NM(186), SITE(1041), t1614, uint32_t(2)); }); });
}
}
}
(void)({ const Value t1616 = ({ const Value t1615[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_8580, undefined, t1615, uint32_t(1)); }); set(c2_8570, NM(179), t1616, SITE(1042)); t1616; });
(void)({ const Value t1618 = ({ const Value t1617[] = {Value(((num(h4_8756) * m3_8575) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp4_256, undefined, t1617, uint32_t(3)); }); set(c2_8570, NM(183), t1618, SITE(1043)); t1618; });
(void)({ const Value t1619 = c2_8570; invoke(t1619, NM(184), SITE(1044), nullptr, uint32_t(0)); });
(void)({ const Value t1620[] = {was_8759}; call(G.still2_455, undefined, t1620, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t1621 = c2_8570; invoke(t1621, NM(180), SITE(1045), nullptr, uint32_t(0)); });
(void)({ const Value t1622[] = {c2_8570, f140(a2_8754, x_8577, ox_8587, m3_8575, dir_8576), Value(f141(b_8755, y_8578, m3_8575)), Value((num(h4_8756) * m3_8575)), element(s2_8760, Jmod(num(n3_8758), num(lengthOf(s2_8760, SITE(1046)))))}; call(G.grown_456, undefined, t1622, uint32_t(5)); });
(void)({ const Value t1623 = K_8567; ({ const Value t1624[] = {c2_8570, element(s2_8760, Jmod(num(n3_8758), num(lengthOf(s2_8760, SITE(1047))))), f140(a2_8754, x_8577, ox_8587, m3_8575, dir_8576), Value(f141(b_8755, y_8578, m3_8575)), Value((num(h4_8756) * m3_8575))}; invoke(t1623, NM(307), SITE(1048), t1624, uint32_t(5)); }); });
(void)({ const Value t1631 = f142(({ const Value t1625 = K_8567; ({ const Value t1626[] = {({ const Value t1627[] = {((equal(kind3_8757, TX(119)) || equal(kind3_8757, TX(121))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t1628 = element(made(SHAPE(22), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_8757); truthy(t1628) ? t1628 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t1630 = ({ double t1629 = (equal(kind3_8757, TX(123)) ? 0.0 : 1.0); (t1629 * num(get(K_8567, NM(309), SITE(1049)))); }); (t1630 * ((equal(kind3_8757, TX(119)) || equal(kind3_8757, TX(121))) ? 0.0 : 0.7)); }))}; call(mixc17_8572, undefined, t1627, uint32_t(3)); }), Value(0.45)}; invoke(t1625, NM(310), SITE(1050), t1626, uint32_t(2)); }); }), mat5_8580); set(c2_8570, NM(27), t1631, SITE(1051)); t1631; });
(void)({ const Value t1632 = c2_8570; invoke(t1632, NM(182), SITE(1052), nullptr, uint32_t(0)); });
(void)({ const Value t1633 = ink2_8579; set(c2_8570, NM(179), t1633, SITE(1053)); t1633; });
(void)({ const double t1634 = 0.7; set(c2_8570, NM(183), Value(t1634), SITE(1054)); t1634; });
(void)({ const Value t1635 = c2_8570; invoke(t1635, NM(35), SITE(1055), nullptr, uint32_t(0)); });
(void)({ const Value t1636 = c2_8570; const Value t1638 = get(t1636, NM(30), SITE(1056)); const double t1639 = (num(t1638) * 0.5); set(t1636, NM(30), Value(t1639), SITE(1057)); t1639; });
(void)({ const Value t1640 = c2_8570; invoke(t1640, NM(184), SITE(1058), nullptr, uint32_t(0)); });
(void)({ const Value t1641 = c2_8570; invoke(t1641, NM(40), SITE(1059), nullptr, uint32_t(0)); });
double T6_8762 = (num(h4_8756) * m3_8575); Value w_8763 = ({ const bool t1643 = (T6_8762 > 28.0); !t1643 ? Value(t1643) : ({ const Value t1642[] = {kind3_8757, element(s2_8760, Jmod(num(n3_8758), num(lengthOf(s2_8760, SITE(1060)))))}; call(G.workOf_442, undefined, t1642, uint32_t(2)); }); });
if (truthy(w_8763)) {
{
double k_8770 = (less(get(L3_8573, NM(115), SITE(1061)), Value(0.0), 1) ? 1.0 : 0.0); double A3_8771 = ({ Value t1645 = ({ const Value t1644[] = {Value(((T6_8762 - 28.0) / 22.0))}; call(G.clamp4_256, undefined, t1644, uint32_t(1)); }); (num(t1645) * (0.28 + (0.72 * num(get(L3_8573, NM(293), SITE(1062)))))); }); Value sun_8772 = ({ const Value t1646[] = {Value((0.45 + (0.55 * ({ Value t1648 = get(L3_8573, NM(292), SITE(1063)); Jmax(num(t1648), ({ const double t1647 = (0.7 * num(get(L3_8573, NM(311), SITE(1064)))); truthy(t1647) ? t1647 : 0.0; })); }))))}; call(G.clamp4_256, undefined, t1646, uint32_t(1)); });
(void)({ Value t1649 = get(w_8763, NM(224), SITE(1065)); f168(t1649, G.BLACK2_461, (0.2 * A3_8771), c2_8570, X_8581, a2_8754, T6_8762, Y_8582, b_8755, css12_8571, x_8577, ox_8587, m3_8575, dir_8576, y_8578); });
(void)({ Value t1650 = element(get(w_8763, NM(225), SITE(1066)), k_8770); Value t1651 = listed({Value(224.0), Value(226.0), Value(150.0)}); f168(t1650, t1651, ((0.13 * A3_8771) * num(sun_8772)), c2_8570, X_8581, a2_8754, T6_8762, Y_8582, b_8755, css12_8571, x_8577, ox_8587, m3_8575, dir_8576, y_8578); });
if ((T6_8762 > 72.0)) {
(void)({ Value t1652 = element(get(w_8763, NM(226), SITE(1067)), k_8770); Value t1653 = listed({Value(224.0), Value(226.0), Value(150.0)}); f168(t1652, t1653, ((0.15 * A3_8771) * num(sun_8772)), c2_8570, X_8581, a2_8754, T6_8762, Y_8582, b_8755, css12_8571, x_8577, ox_8587, m3_8575, dir_8576, y_8578); });
}
if ((T6_8762 > 62.0)) {
(void)({ Value t1654 = get(w_8763, NM(228), SITE(1068)); f168(t1654, G.BLACK2_461, (0.4 * A3_8771), c2_8570, X_8581, a2_8754, T6_8762, Y_8582, b_8755, css12_8571, x_8577, ox_8587, m3_8575, dir_8576, y_8578); });
}
}
}
if ((equal(kind3_8757, TX(91)) && (T6_8762 > 34.0))) {
{
(void)({ const Value t1656 = ({ const Value t1655[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_8580, undefined, t1655, uint32_t(1)); }); set(c2_8570, NM(27), t1656, SITE(1069)); t1656; });
(void)({ const Value t1657 = c2_8570; ({ const Value t1658[] = {Value((num(f140(a2_8754, x_8577, ox_8587, m3_8575, dir_8576)) - (0.016 * T6_8762))), Value((f141(b_8755, y_8578, m3_8575) - (0.24 * T6_8762))), Value((0.032 * T6_8762)), Value((0.24 * T6_8762))}; invoke(t1657, NM(46), SITE(1070), t1658, uint32_t(4)); }); });
}
}
(void)({ const Value t1659[] = {was_8759}; call(G.still2_455, undefined, t1659, uint32_t(1)); });
return undefined;
}
// driftOf 12105
Value f187(Value K_8947) { Globals& G = *now_; 
if (!truthy(get(K_8947, NM(150), SITE(1357)))) {
return Value(0.0);
}
Value d_8948 = ({ const Value t2041 = G.DRIFT_522; ({ const Value t2042[] = {get(K_8947, NM(150), SITE(1358))}; invoke(t2041, NM(197), SITE(1359), t2042, uint32_t(1)); }); });
if (!truthy(d_8948)) {
(void)({ const Value t2043 = G.DRIFT_522; ({ const Value t2044[] = {get(K_8947, NM(150), SITE(1360)), (d_8948 = made(SHAPE(27), {get(K_8947, NM(154), SITE(1361)), Value(0.0)}))}; invoke(t2043, NM(200), SITE(1362), t2044, uint32_t(2)); }); });
}
if (({ Value t2045 = get(K_8947, NM(154), SITE(1363)); !equal(t2045, get(d_8948, NM(153), SITE(1364))); })) {
{
(void)({ const Value t2046 = d_8948; const Value t2048 = get(t2046, NM(7), SITE(1365)); const double t2049 = (num(t2048) - ({ double t2053 = (num(({ const Value t2050 = get(get(K_8947, NM(151), SITE(1366)), NM(302), SITE(1367)); truthy(t2050) ? t2050 : Value(0.0); })) * 0.22); (t2053 * num(({ const Value t2051[] = {Value(({ Value t2052 = get(K_8947, NM(154), SITE(1368)); (num(t2052) - num(get(d_8948, NM(153), SITE(1369)))); })), Value(0.0), Value(0.5)}; call(G.clamp4_256, undefined, t2051, uint32_t(3)); }))); })); set(t2046, NM(7), Value(t2049), SITE(1370)); t2049; });
(void)({ Value t2055 = d_8948; ({ const Value t2054 = get(K_8947, NM(154), SITE(1371)); set(t2055, NM(153), t2054, SITE(1372)); t2054; }); });
}
}
return get(d_8948, NM(7), SITE(1373));
}
// beach 12825
Value f215(Value K_9267, Value i0_9268, Value N8_9269, Value x02_9270, Value dx_9271, Value SP_9272, Value Y_9273) { Globals& G = *now_; 
const Value t2621 = K_9267; needObject(t2621); Value c2_9274 = get(t2621, NM(160), SITE(1738)); Value land2_9275 = get(t2621, NM(79), SITE(1739)); Value world_9276 = get(t2621, NM(150), SITE(1740)); Value css12_9277 = get(t2621, NM(263), SITE(1741)); Value mixc17_9278 = get(t2621, NM(264), SITE(1742)); Value tone3_9279 = get(t2621, NM(313), SITE(1743)); Value L3_9280 = get(t2621, NM(192), SITE(1744));
Box* a2_9281 = box(Value((-1.0)));

double i1_9283 = double(i32(num(i0_9268)) & i32(1.0));
{ Box* i_9286 = box(Value(i1_9283));
for (bool t2622 = false;; t2622 = true) { if (t2622) { i_9286 = box(i_9286->v); (void)(i_9286->v = add(i_9286->v, Value(2.0)));
 } if (!({ Value t2623 = i_9286->v; less(t2623, add(N8_9269, Value(1.0)), 2); })) break;
{
bool q2_9287 = f216(num(i_9286->v), N8_9269, land2_9275, i0_9268, dx_9271, world_9276);
if ((q2_9287 && less(a2_9281->v, Value(0.0), 0))) {
(void)(a2_9281->v = i_9286->v);
}
if ((q2_9287 || less(a2_9281->v, Value(0.0), 0))) {
continue;
}
double n3_9288 = ({ Value t2624 = i_9286->v; (num(t2624) - num(a2_9281->v)); }); bool cut3_9289 = equal(a2_9281->v, Value(i1_9283)); bool on13_9290 = less(i_9286->v, N8_9269, 3);
if ((n3_9288 > 4.0)) {
{
Value col_9291 = ({ const Value t2625[] = {Value(95.0), ({ const Value t2626 = K_9267; ({ const Value t2627[] = {({ const Value t2628 = L3_9280; ({ const Value t2629[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t2628, NM(297), SITE(1745), t2629, uint32_t(1)); }); })}; invoke(t2626, NM(310), SITE(1746), t2627, uint32_t(1)); }); })}; call(tone3_9279, undefined, t2625, uint32_t(2)); });
(void)({ const Value t2630 = c2_9274; invoke(t2630, NM(180), SITE(1747), nullptr, uint32_t(0)); });
{ double e_9296 = num(a2_9281->v);
for (; ({ double t2632 = e_9296; less(Value(t2632), i_9286->v, 2); }); (void)(e_9296 = (e_9296 + 2.0))) {
(void)({ const Value t2633 = c2_9274; ({ Arr* t2634 = array(1); spread(t2634, f218(e_9296, 0.0, cut3_9289, a2_9281, on13_9290, i_9286, x02_9270, SP_9272, Y_9273, N8_9269, world_9276, i0_9268)); const Value t2634r = invoke(t2633, NM(186), SITE(1748), t2634->a, uint32_t(t2634->n)); keep(t2634); t2634r; }); });
} }
{ double e_9297 = num(i_9286->v);
for (; ({ double t2636 = e_9297; less(Value(t2636), a2_9281->v, 3); }); (void)(e_9297 = (e_9297 - 2.0))) {
(void)({ const Value t2637 = c2_9274; ({ Arr* t2638 = array(1); spread(t2638, f218(e_9297, 8.0, cut3_9289, a2_9281, on13_9290, i_9286, x02_9270, SP_9272, Y_9273, N8_9269, world_9276, i0_9268)); const Value t2638r = invoke(t2637, NM(186), SITE(1749), t2638->a, uint32_t(t2638->n)); keep(t2638); t2638r; }); });
} }
(void)({ const Value t2639 = c2_9274; invoke(t2639, NM(185), SITE(1750), nullptr, uint32_t(0)); });
(void)({ const Value t2641 = ({ const Value t2640[] = {col_9291, Value(0.9)}; call(css12_9277, undefined, t2640, uint32_t(2)); }); set(c2_9274, NM(27), t2641, SITE(1751)); t2641; });
(void)({ const Value t2642 = c2_9274; invoke(t2642, NM(182), SITE(1752), nullptr, uint32_t(0)); });
(void)({ const Value t2643 = c2_9274; invoke(t2643, NM(180), SITE(1753), nullptr, uint32_t(0)); });
{ double e_9298 = num(a2_9281->v);
for (; ({ double t2645 = e_9298; less(Value(t2645), i_9286->v, 2); }); (void)(e_9298 = (e_9298 + 2.0))) {
(void)({ const Value t2646 = c2_9274; ({ Arr* t2647 = array(1); spread(t2647, f218(e_9298, 0.2, cut3_9289, a2_9281, on13_9290, i_9286, x02_9270, SP_9272, Y_9273, N8_9269, world_9276, i0_9268)); const Value t2647r = invoke(t2646, NM(186), SITE(1754), t2647->a, uint32_t(t2647->n)); keep(t2647); t2647r; }); });
} }
(void)({ const Value t2650 = ({ const Value t2648[] = {({ const Value t2649[] = {get(L3_9280, NM(49), SITE(1755)), G.WHITE4_527, Value((0.5 * num(get(L3_9280, NM(293), SITE(1756)))))}; call(mixc17_9278, undefined, t2649, uint32_t(3)); }), Value(0.6)}; call(css12_9277, undefined, t2648, uint32_t(2)); }); set(c2_9274, NM(179), t2650, SITE(1757)); t2650; });
(void)({ const double t2651 = 1.2; set(c2_9274, NM(183), Value(t2651), SITE(1758)); t2651; });
(void)({ const Value t2652 = c2_9274; invoke(t2652, NM(184), SITE(1759), nullptr, uint32_t(0)); });
}
}
(void)(a2_9281->v = Value((-1.0)));
}
} }
return undefined;
}
// area5 18194
Value f296(Value l_9907, Value q2_9908, Value c2_9881, Value X_9891, Value Yb_9892, Value x_9877, Value m3_9879, Value y_9878) { 
(void)({ const Value t4123 = c2_9881; invoke(t4123, NM(180), SITE(2643), nullptr, uint32_t(0)); });
{ double i_9909 = 0.0;
for (; ({ double t4125 = i_9909; less(Value(t4125), lengthOf(l_9907, SITE(2644)), 0); }); (i_9909 = (i_9909 + 1.0))) {
(void)({ const Value t4126 = c2_9881; const Value t4127 = element(t4126, (truthy(i_9909) ? TX(116) : TX(117))); ({ const Value t4128[] = {f294(element(element(l_9907, i_9909), 0.0), x_9877, m3_9879), Value(f295(element(element(l_9907, i_9909), 1.0), y_9878, m3_9879))}; call(t4127, t4126, t4128, uint32_t(2)); }); });
} }
(void)({ const Value t4129 = c2_9881; invoke(t4129, NM(185), SITE(2645), nullptr, uint32_t(0)); });
(void)({ const Value t4130 = q2_9908; set(c2_9881, NM(27), t4130, SITE(2646)); t4130; });
(void)({ const Value t4131 = c2_9881; invoke(t4131, NM(182), SITE(2647), nullptr, uint32_t(0)); });
(void)({ const Value t4132 = c2_9881; invoke(t4132, NM(184), SITE(2648), nullptr, uint32_t(0)); });
return undefined;
}
// free4 20761
Value f384(Value x_10483, double r_10484, Value out10_10470, Value was_10478, Value what_10472) { 
return ({ const Value t5257 = ({ const bool t5254 = (less(x_10483, Value(4000.0), 1) && less(x_10483, Value((num(get(out10_10470, NM(192), SITE(3328))) - 4000.0)), 0)); !t5254 ? Value(t5254) : ({ const Value t5252 = was_10478; ({ const Value t5253[] = {Value(function(w385, "", 1, {x_10483}, 2))}; invoke(t5252, NM(331), SITE(3329), t5253, uint32_t(1)); }); }); }); !truthy(t5257) ? t5257 : Value(!truthy(({ const Value t5255 = get(out10_10470, NM(467), SITE(3330)); ({ const Value t5256[] = {Value(function(w386, "", 1, {x_10483, what_10472, Value(r_10484)}, 2))}; invoke(t5255, NM(56), SITE(3331), t5256, uint32_t(1)); }); }))); });
}
// order3 20346
Value f395(double b_10531, Box* JOURNEYS_10109, Box* seed2_10105) { Globals& G = *now_; 
Value l_10532 = ({ const Value t5320 = JOURNEYS_10109->v; ({ const Value t5321[] = {Value(function(w396, "", 2, {}, 2))}; invoke(t5320, NM(16), SITE(3409), t5321, uint32_t(1)); }); });
{ double i_10535 = (num(lengthOf(l_10532, SITE(3410))) - 1.0);
for (; (i_10535 > 0.0); (i_10535 = (i_10535 - 1.0))) {
{
double k_10536 = std::floor(({ Value t5324 = ({ const Value t5323[] = {seed2_10105->v, Value(11.0), Value(b_10531), Value(i_10535)}; call(G.hash_260, undefined, t5323, uint32_t(4)); }); (num(t5324) * (i_10535 + 1.0)); }));
(void)({ const Value t5325 = listed({element(l_10532, k_10536), element(l_10532, i_10535)}); const Value t5326 = listOf(t5325); ({ const Value t5327 = element(t5326, 0.0); put(l_10532, Value(i_10535), t5327); t5327; }); ({ const Value t5328 = element(t5326, 1.0); put(l_10532, Value(k_10536), t5328); t5328; }); t5325; });
}
} }
return l_10532;
}
// could 20398
Value f424(Value j_10601, Value key7_10602, Box* REG_10108, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105) { 
return ({ const Value t5428 = f399(j_10601, journeys9_10115, JOURNEYS_10109, seed2_10105); ({ const Value t5429[] = {Value(function(w425, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10108), 0), key7_10602}, 2))}; invoke(t5428, NM(53), SITE(3480), t5429, uint32_t(1)); }); });
}
// put7 26399
Value f629(Value q2_12081, Value f3_12082, Value w_12083, Value al_12084, Value base10_12037, Value ctx_12009, Value P15_12026, Value grey2_12048, Value edge5_12042, Value ink2_12028, double u_12035) { Globals& G = *now_; 
if (!truthy(q2_12081)) {
return undefined;
}
if (truthy(f3_12082)) {
{
(void)({ const Value t8002 = base10_12037; set(ctx_12009, NM(30), t8002, SITE(5163)); t8002; });
(void)({ const Value t8003 = f3_12082; set(ctx_12009, NM(27), t8003, SITE(5164)); t8003; });
(void)({ const Value t8004 = ctx_12009; ({ const Value t8005[] = {q2_12081}; invoke(t8004, NM(182), SITE(5165), t8005, uint32_t(1)); }); });
}
}
if (truthy(w_12083)) {
{
(void)f628(w_12083, al_12084, u_12035, ctx_12009, base10_12037);
(void)({ const Value t8006 = (truthy(P15_12026) ? (((equal(q2_12081, G.hat_960) || equal(q2_12081, G.visor_961)) || equal(q2_12081, G.peak_962)) ? grey2_12048 : edge5_12042) : ink2_12028); set(ctx_12009, NM(179), t8006, SITE(5166)); t8006; });
(void)({ const Value t8007 = ctx_12009; ({ const Value t8008[] = {q2_12081}; invoke(t8007, NM(184), SITE(5167), t8008, uint32_t(1)); }); });
}
}
return undefined;
}
// function 27496
Value w683(const Call& c) { (void)c;   const Value ctx_12009 = c.fn->held_()[0]; const Value rgb11_12047 = c.fn->held_()[1]; const Value base10_12037 = c.fn->held_()[2]; const double fin2_12024 = num(c.fn->held_()[3]); const double u_12035 = num(c.fn->held_()[4]);  Value q2_12381 = c[0]; 
return f648(q2_12381, 0.0, ctx_12009, rgb11_12047, base10_12037, fin2_12024, u_12035);
}
// sketch 32703
Value f747(Value c2_12927, Value name_12928, Value x_12929, Value y_12930, Value m3_12931, Value o_12932) { Globals& G = *now_; if (missing(o_12932)) o_12932 = Value(object()); 
Value q2_12933 = element(G.LIFE_1180, name_12928);
if (!truthy(q2_12933)) {
return undefined;
}
(void)({ const Value t10589 = c2_12927; invoke(t10589, NM(35), SITE(7186), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_12932, NM(648), SITE(7187)), null)) {
(void)({ const Value t10590 = c2_12927; const Value t10592 = get(t10590, NM(30), SITE(7188)); const double t10593 = (num(t10592) * num(get(o_12932, NM(648), SITE(7189)))); set(t10590, NM(30), Value(t10593), SITE(7190)); t10593; });
}
(void)({ const Value t10594 = c2_12927; ({ const Value t10595[] = {x_12929, y_12930}; invoke(t10594, NM(201), SITE(7191), t10595, uint32_t(2)); }); });
if (truthy(get(o_12932, NM(190), SITE(7192)))) {
(void)({ const Value t10596 = c2_12927; ({ const Value t10597[] = {Value((-num(get(o_12932, NM(190), SITE(7193)))))}; invoke(t10596, NM(650), SITE(7194), t10597, uint32_t(1)); }); });
}
(void)({ const Value t10598 = c2_12927; ({ const Value t10599[] = {Value((num(({ const Value t10600 = get(o_12932, NM(145), SITE(7195)); truthy(t10600) ? t10600 : Value(1.0); })) * num(m3_12931))), Value((-num(m3_12931)))}; invoke(t10598, NM(176), SITE(7196), t10599, uint32_t(2)); }); });
(void)({ const Value t10601 = TX(91); set(c2_12927, NM(177), t10601, SITE(7197)); t10601; });
(void)({ const Value t10602 = get(o_12932, NM(49), SITE(7198)); set(c2_12927, NM(179), t10602, SITE(7199)); t10602; });
(void)({ const Value t10603 = get(o_12932, NM(182), SITE(7200)); set(c2_12927, NM(27), t10603, SITE(7201)); t10603; });
double w_12934 = (num(({ const Value t10604 = get(o_12932, NM(4), SITE(7202)); truthy(t10604) ? t10604 : Value(1.1); })) / num(m3_12931));
(void)({ const double t10605 = w_12934; set(c2_12927, NM(183), Value(t10605), SITE(7203)); t10605; });
if (truthy(get(q2_12933, NM(127), SITE(7204)))) {
{
(void)({ const Value t10606 = c2_12927; ({ const Value t10607[] = {get(q2_12933, NM(127), SITE(7205))}; invoke(t10606, NM(182), SITE(7206), t10607, uint32_t(1)); }); });
(void)({ const Value t10608 = c2_12927; ({ const Value t10609[] = {get(q2_12933, NM(127), SITE(7207))}; invoke(t10608, NM(184), SITE(7208), t10609, uint32_t(1)); }); });
}
}
if (truthy(get(q2_12933, NM(204), SITE(7209)))) {
{
(void)({ const Value t10610 = c2_12927; const Value t10612 = get(t10610, NM(30), SITE(7210)); const double t10613 = (num(t10612) * 0.85); set(t10610, NM(30), Value(t10613), SITE(7211)); t10613; });
(void)({ const double t10614 = (w_12934 * 0.75); set(c2_12927, NM(183), Value(t10614), SITE(7212)); t10614; });
(void)({ const Value t10615 = c2_12927; ({ const Value t10616[] = {get(q2_12933, NM(204), SITE(7213))}; invoke(t10615, NM(184), SITE(7214), t10616, uint32_t(1)); }); });
}
}
(void)({ const Value t10617 = c2_12927; invoke(t10617, NM(40), SITE(7215), nullptr, uint32_t(0)); });
return undefined;
}
Value w747(const Call& c) { (void)c;  return Value(f747(c[0], c[1], c[2], c[3], c[4], c[5])); }
// phone 33905
Value w816(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ double t11842 = (num(x_13335) - 0.02); double t11843 = (num(y_13336) - 0.01); f795(Value(t11842), Value(t11843), 0.045, 0.1, ({ const Value t11841[] = {TX(692)}; call(tint4_13327, undefined, t11841, uint32_t(1)); }), undefined, area5_13330); });
}
// case 33915
Value w820(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value o_13333 = c.fn->held_()[3]; const Value area5_13330 = c.fn->held_()[4]; const Value line9_13328 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7];   
(void)({ double t11857 = (num(x_13335) - 0.2); double t11858 = (num(y_13336) - 0.42); f795(Value(t11857), Value(t11858), 0.42, 0.34, ({ const Value t11855[] = {({ const Value t11856 = get(o_13333, NM(171), SITE(8064)); truthy(t11856) ? t11856 : TX(695); })}; call(tint4_13327, undefined, t11855, uint32_t(1)); }), undefined, area5_13330); });
(void)f796(listed({listed({Value((num(x_13335) - 0.06)), Value((num(y_13336) - 0.08))}), listed({x_13335, y_13336}), listed({add(x_13335, Value(0.06)), Value((num(y_13336) - 0.08))})}), 0.02, undefined, line9_13328, c2_13324, w_13325);
return undefined;
}
// cuffs 34053
Value w857(const Call& c) { (void)c;   const Value disc_13331 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3];   
(void)({ const Value t11998[] = {add(x_13335, Value(0.05)), y_13336, Value(0.04), ({ const Value t11999[] = {TX(726)}; call(tint4_13327, undefined, t11999, uint32_t(1)); })}; call(disc_13331, undefined, t11998, uint32_t(4)); });
return undefined;
}
// box 34140
Value w881(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value o_13333 = c.fn->held_()[3]; const Value area5_13330 = c.fn->held_()[4];   
return ({ Value t12122 = add(element(S37_13332, 0.0), Value(0.12)); double t12123 = (num(y_13336) - 0.06); f795(t12122, Value(t12123), 0.42, 0.34, ({ const Value t12120[] = {({ const Value t12121 = get(o_13333, NM(171), SITE(8090)); truthy(t12121) ? t12121 : TX(759); })}; call(tint4_13327, undefined, t12120, uint32_t(1)); }), undefined, area5_13330); });
}
// function 37576
Value w994(const Call& c) { (void)c;   const Value c2_14382 = c.fn->held_()[0];   
return ({ const Value t15876 = c2_14382; invoke(t15876, NM(182), SITE(10359), nullptr, uint32_t(0)); });
}
// boxes 38943
Value f1065(Value K_14866, Value i_14867, Value ink2_14868, Value level2_14869) { 
const Value t16999 = K_14866; needObject(t16999); Value c2_14870 = get(t16999, NM(160), SITE(11081)); Value world_14871 = get(t16999, NM(150), SITE(11082)); Value css12_14872 = get(t16999, NM(263), SITE(11083)); Value mixc17_14873 = get(t16999, NM(264), SITE(11084)); Value PX_14874 = get(t16999, NM(323), SITE(11085)); Value PY_14875 = get(t16999, NM(324), SITE(11086)); Value f3_14876 = get(t16999, NM(202), SITE(11087)); Value dz_14877 = get(t16999, NM(314), SITE(11088)); Value line9_14878 = get(t16999, NM(49), SITE(11089));
return Value(function(w1067, "", 1, {f3_14876, dz_14877, PX_14874, i_14867, PY_14875, K_14866, c2_14870, css12_14872, ink2_14868, mixc17_14873, line9_14878, level2_14869, world_14871}, 2));
}
// function 39778
Value w1124(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_15106 = c.fn->held_()[0];  Value B13_15151 = c[0]; 
for (Walk t17624(listed({listed({Value((G.BIN_1450 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_1450 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t17624.next();) { const Value t17625 = listOf(t17624.now()); Value x_15152 = element(t17625, 0.0); Value col_15153 = element(t17625, 1.0);
{
(void)({ const Value t17626 = B13_15151; ({ const Value t17627[] = {x_15152, Value(0.0), Value(0.42), Value(0.84), ({ const Value t17628[] = {col_15153}; call(P15_15106, undefined, t17628, uint32_t(1)); })}; invoke(t17626, NM(245), SITE(11517), t17627, uint32_t(5)); }); });
(void)({ const Value t17629 = B13_15151; ({ const Value t17630[] = {listed({listed({Value((num(x_15152) - 0.04)), Value(0.84)}), listed({add(x_15152, Value(0.04)), Value(1.0)}), listed({add(x_15152, Value(0.38)), Value(1.0)}), listed({add(x_15152, Value(0.46)), Value(0.84)})}), ({ const Value t17631[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P15_15106, undefined, t17631, uint32_t(1)); })}; invoke(t17629, NM(307), SITE(11518), t17630, uint32_t(2)); }); });
}
}
return undefined;
}
// play 40269
Value f1160(Value a2_15342, Value home2_15343, Value S37_15334) { 
return ({ const Value t18287 = Value(function(w1161, "", 0, {S37_15334, a2_15342, home2_15343}, 0)); call(t18287, undefined, nullptr, uint32_t(0)); });
}
// function 42562
static Sleeper g1488(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16036 = c.fn->held_()[0]; const Value k_16038 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23218 = S37_16036; ({ const Value t23219[] = {Value(1.6)}; invoke(t23218, NM(1001), SITE(15214), t23219, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23220 = k_16038; ({ const Value t23221[] = {Value(1.0), made(SHAPE(229), {Value(1.2)})}; invoke(t23220, NM(581), SITE(15215), t23221, uint32_t(2)); }); })});
co_return undefined;
}
Value w1488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43031
static Sleeper g1546(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_16201 = c.fn->held_()[0]; const Value p_16203 = c.fn->held_()[1];  
while (!truthy(get(a2_16201, NM(1070), SITE(15788)))) {
{
(void)({ const Value t24184 = ({ Value t24183 = get(a2_16201, NM(7), SITE(15789)); add(t24183, Value((num(get(a2_16201, NM(145), SITE(15790))) * 0.8))); }); set(p_16203, NM(7), t24184, SITE(15791)); t24184; });
(void)({ const Value t24185 = get(a2_16201, NM(145), SITE(15792)); set(p_16203, NM(145), t24185, SITE(15793)); t24185; });
(void)({ const Value t24186 = get(a2_16201, NM(1093), SITE(15794)); set(p_16203, NM(1093), t24186, SITE(15795)); t24186; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t24187 = true; set(p_16203, NM(1070), Value(t24187), SITE(15796)); t24187; });
co_return undefined;
}
Value w1546(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1546(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43048
Value w1548(const Call& c) { (void)c;   const Value S37_16204 = c.fn->held_()[0];  Value i_16208 = c[0]; 
Value a2_16209 = ({ const Value t24221 = S37_16204; ({ const Value t24222[] = {({ const Value t24223 = S37_16204; ({ const Value t24224[] = {TX(996), TX(1219), TX(1042)}; invoke(t24223, NM(1063), SITE(15812), t24224, uint32_t(3)); }); }), TX(13)}; invoke(t24221, NM(1064), SITE(15813), t24222, uint32_t(2)); }); });
(void)({ const Value t24225 = a2_16209; const Value t24227 = get(t24225, NM(7), SITE(15814)); const double t24228 = (num(t24227) - (num(i_16208) * 1.8)); set(t24225, NM(7), Value(t24228), SITE(15815)); t24228; });
(void)({ const double t24229 = 4.0; set(a2_16209, NM(104), Value(t24229), SITE(15816)); t24229; });
(void)({ const Value t24230 = (truthy(i_16208) ? TX(1554) : TX(1176)); set(a2_16209, NM(105), t24230, SITE(15817)); t24230; });
return a2_16209;
}
// function 43065
Value w1552(const Call& c) { (void)c;   const Value S37_16204 = c.fn->held_()[0];  Value a2_16214 = c[0]; Value i_16215 = c[1]; 
return ({ const Value t24242 = a2_16214; ({ const Value t24243[] = {Value(({ double t24244 = (num(get(S37_16204, NM(7), SITE(15828))) - 0.9); (t24244 + (num(i_16215) * 1.8)); })), get(S37_16204, NM(139), SITE(15829))}; invoke(t24242, NM(1062), SITE(15830), t24243, uint32_t(2)); }); });
}
// function 45368
static Sleeper g1685(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16641 = c.fn->held_()[0]; const Value i_16649 = c.fn->held_()[1]; const Value a2_16648 = c.fn->held_()[2]; const Value p_16647 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t26944 = S37_16641; ({ const Value t26945[] = {Value((num(i_16649) * 0.3))}; invoke(t26944, NM(1001), SITE(17589), t26945, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26946 = a2_16648; ({ const Value t26947[] = {p_16647, Value((4.2 - (num(i_16649) * 0.3))), made(SHAPE(231), {Value(1.0)})}; invoke(t26946, NM(1066), SITE(17590), t26947, uint32_t(3)); }); })});
co_return undefined;
}
Value w1685(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1685(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45407
static Sleeper g1689(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16660 = c[0]; 
Value a2_16661 = ({ const Value t27031 = S37_16660; ({ const Value t27032[] = {TX(1606), Value((num(element(get(S37_16660, NM(348), SITE(17651)), 0.0)) - 2.0)), get(S37_16660, NM(139), SITE(17652)), made(SHAPE(231), {Value(1.0)})}; invoke(t27031, NM(684), SITE(17653), t27032, uint32_t(4)); }); }); Value b_16662 = ({ const Value t27033 = S37_16660; ({ const Value t27034[] = {TX(1606), add(element(get(S37_16660, NM(348), SITE(17654)), 1.0), Value(2.0)), add(get(S37_16660, NM(139), SITE(17655)), Value(0.06)), made(SHAPE(314), {Value((-1.0)), TX(1656)})}; invoke(t27033, NM(684), SITE(17656), t27034, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27035 = S37_16660; ({ const Value t27036[] = {({ const Value t27037 = S37_16660; ({ const Value t27038[] = {a2_16661, Value((num(get(S37_16660, NM(7), SITE(17657))) - 0.55)), Value(1.3)}; invoke(t27037, NM(1110), SITE(17658), t27038, uint32_t(3)); }); }), ({ const Value t27039 = S37_16660; ({ const Value t27040[] = {b_16662, add(get(S37_16660, NM(7), SITE(17659)), Value(0.55)), Value(1.3)}; invoke(t27039, NM(1110), SITE(17660), t27040, uint32_t(3)); }); })}; invoke(t27035, NM(300), SITE(17661), t27036, uint32_t(2)); }); })});
{ double i_16663 = 0.0;
for (; ({ double t27044 = i_16663; less(Value(t27044), ({ const Value t27042 = S37_16660; ({ const Value t27043[] = {Value(2.0), Value(3.0)}; invoke(t27042, NM(1063), SITE(17662), t27043, uint32_t(2)); }); }), 0); }); (i_16663 = (i_16663 + 1.0))) {
{
(void)(co_await Each{({ const Value t27045 = S37_16660; ({ const Value t27046[] = {Value(0.7)}; invoke(t27045, NM(1001), SITE(17663), t27046, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27047 = S37_16660; ({ const Value t27048[] = {({ const Value t27049 = S37_16660; ({ const Value t27050[] = {a2_16661, Value((num(get(S37_16660, NM(7), SITE(17664))) - 0.8)), Value(0.8), Value(true)}; invoke(t27049, NM(1110), SITE(17665), t27050, uint32_t(4)); }); }), ({ const Value t27051 = S37_16660; ({ const Value t27052[] = {b_16662, add(get(S37_16660, NM(7), SITE(17666)), Value(0.8)), Value(0.8), Value(true)}; invoke(t27051, NM(1110), SITE(17667), t27052, uint32_t(4)); }); })}; invoke(t27047, NM(300), SITE(17668), t27048, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27053 = S37_16660; ({ const Value t27054[] = {Value(0.5)}; invoke(t27053, NM(1001), SITE(17669), t27054, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27055 = S37_16660; ({ const Value t27056[] = {({ const Value t27057 = S37_16660; ({ const Value t27058[] = {a2_16661, Value((num(get(S37_16660, NM(7), SITE(17670))) - 0.5)), Value(0.8)}; invoke(t27057, NM(1110), SITE(17671), t27058, uint32_t(3)); }); }), ({ const Value t27059 = S37_16660; ({ const Value t27060[] = {b_16662, add(get(S37_16660, NM(7), SITE(17672)), Value(0.5)), Value(0.8)}; invoke(t27059, NM(1110), SITE(17673), t27060, uint32_t(3)); }); })}; invoke(t27055, NM(300), SITE(17674), t27056, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t27061 = S37_16660; ({ const Value t27062[] = {Value(1.4)}; invoke(t27061, NM(1001), SITE(17675), t27062, uint32_t(1)); }); })});
(void)({ const double t27063 = (num(get(S37_16660, NM(139), SITE(17676))) - 0.2); set(b_16662, NM(139), Value(t27063), SITE(17677)); t27063; });
(void)(co_await Each{({ const Value t27064 = S37_16660; ({ const Value t27065[] = {b_16662, Value((num(element(get(S37_16660, NM(348), SITE(17678)), 0.0)) - 2.0)), Value(1.3)}; invoke(t27064, NM(1110), SITE(17679), t27065, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27066 = S37_16660; ({ const Value t27067[] = {Value(0.4)}; invoke(t27066, NM(1001), SITE(17680), t27067, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27068 = S37_16660; ({ const Value t27069[] = {a2_16661, add(element(get(S37_16660, NM(348), SITE(17681)), 1.0), Value(2.0)), Value(1.3)}; invoke(t27068, NM(1110), SITE(17682), t27069, uint32_t(3)); }); })});
(void)({ const bool t27071 = ({ const bool t27070 = true; set(b_16662, NM(1070), Value(t27070), SITE(17683)); t27070; }); set(a2_16661, NM(1070), Value(t27071), SITE(17684)); t27071; });
co_return undefined;
}
Value w1689(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1689(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45482
Value w1701(const Call& c) { (void)c;     Value a2_16693 = c[0]; 
return ({ const Value t27220 = a2_16693; ({ const Value t27221[] = {TX(1006), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t27220, NM(1066), SITE(17781), t27221, uint32_t(3)); }); });
}
// function 45484
Value w1703(const Call& c) { (void)c;   const Value S37_16687 = c.fn->held_()[0];  Value a2_16696 = c[0]; 
return ({ const Value t27224 = a2_16696; ({ const Value t27225[] = {({ const Value t27226 = S37_16687; ({ const Value t27227[] = {TX(946), TX(1006), TX(800)}; invoke(t27226, NM(1063), SITE(17783), t27227, uint32_t(3)); }); }), Value(3.0), made(SHAPE(140), {TX(950)})}; invoke(t27224, NM(1066), SITE(17784), t27225, uint32_t(3)); }); });
}
// function 45487
static Sleeper g1705(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16698 = c[0]; 
const Value t27231 = listOf(({ const Value t27230[] = {S37_16698, TX(1042), Value(2.0)}; call(G.group5_1506, undefined, t27230, uint32_t(3)); })); Value a2_16699 = element(t27231, 0.0); Value b_16700 = element(t27231, 1.0);
(void)(co_await Each{({ const Value t27232 = S37_16698; ({ const Value t27233[] = {({ const Value t27234 = a2_16699; ({ const Value t27235[] = {Value((num(get(S37_16698, NM(7), SITE(17786))) - 1.2)), get(S37_16698, NM(139), SITE(17787))}; invoke(t27234, NM(1062), SITE(17788), t27235, uint32_t(2)); }); }), ({ const Value t27236 = b_16700; ({ const Value t27237[] = {add(get(S37_16698, NM(7), SITE(17789)), Value(1.2)), get(S37_16698, NM(139), SITE(17790))}; invoke(t27236, NM(1062), SITE(17791), t27237, uint32_t(2)); }); })}; invoke(t27232, NM(300), SITE(17792), t27233, uint32_t(2)); }); })});
(void)({ const double t27238 = 1.0; set(a2_16699, NM(145), Value(t27238), SITE(17793)); t27238; });
(void)({ const double t27239 = (-1.0); set(b_16700, NM(145), Value(t27239), SITE(17794)); t27239; });
Value q2_16701 = ({ const Value t27240 = S37_16698; ({ const Value t27241[] = {TX(1277), add(get(a2_16699, NM(7), SITE(17795)), Value(0.3)), get(S37_16698, NM(139), SITE(17796)), made(SHAPE(294), {Value(1.0)})}; invoke(t27240, NM(684), SITE(17797), t27241, uint32_t(4)); }); });
Value from3_16702 = a2_16699; Value to2_16703 = b_16700;
{ double i_16704 = 0.0;
for (; ({ double t27245 = i_16704; less(Value(t27245), ({ const Value t27243 = S37_16698; ({ const Value t27244[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t27243, NM(1063), SITE(17798), t27244, uint32_t(3)); }); }), 0); }); (i_16704 = (i_16704 + 1.0))) {
{
(void)(co_await Each{({ const Value t27246 = from3_16702; ({ const Value t27247[] = {TX(1267), Value(0.5)}; invoke(t27246, NM(1066), SITE(17799), t27247, uint32_t(2)); }); })});
Value x02_16705 = get(q2_16701, NM(7), SITE(17800)); double x12_16706 = ({ Value t27248 = get(to2_16703, NM(7), SITE(17801)); (num(t27248) - (0.3 * num(get(from3_16702, NM(145), SITE(17802))))); }); double T5_16707 = 5.4;
double t_16708 = 0.0;
(void)({ const Value t27249 = S37_16698; ({ const Value t27250[] = {({ const Value t27251 = to2_16703; ({ const Value t27252[] = {TX(1006), Value((T5_16707 - 0.5))}; invoke(t27251, NM(1066), SITE(17803), t27252, uint32_t(2)); }); })}; invoke(t27249, NM(343), SITE(17804), t27250, uint32_t(1)); }); });
while ((t_16708 < 1.0)) {
{
(void)(t_16708 = Jmin(1.0, ({ double t27253 = t_16708; (t27253 + (num((co_await Rest{undefined})) / T5_16707)); })));
(void)({ const Value t27255 = add(x02_16705, Value(({ double t27254 = (x12_16706 - num(x02_16705)); (t27254 * t_16708); }))); set(q2_16701, NM(7), t27255, SITE(17805)); t27255; });
(void)({ const double t27257 = (1.0 + ({ double t27256 = ((((1.62 / 2.0) * T5_16707) * T5_16707) * t_16708); (t27256 * (1.0 - t_16708)); })); set(q2_16701, NM(664), Value(t27257), SITE(17806)); t27257; });
}
}
(void)(co_await Each{({ const Value t27258 = to2_16703; ({ const Value t27259[] = {TX(1364), Value(0.6)}; invoke(t27258, NM(1066), SITE(17807), t27259, uint32_t(2)); }); })});
(void)({ const Value t27260 = listed({to2_16703, from3_16702}); const Value t27261 = listOf(t27260); from3_16702 = element(t27261, 0.0); to2_16703 = element(t27261, 1.0); t27260; });
}
} }
(void)({ const bool t27262 = true; set(q2_16701, NM(1070), Value(t27262), SITE(17808)); t27262; });
(void)(co_await Each{({ const Value t27263 = S37_16698; ({ const Value t27264[] = {({ const Value t27265 = a2_16699; ({ const Value t27266[] = {Value(1.0)}; invoke(t27265, NM(581), SITE(17809), t27266, uint32_t(1)); }); }), ({ const Value t27267 = b_16700; ({ const Value t27268[] = {Value(1.0)}; invoke(t27267, NM(581), SITE(17810), t27268, uint32_t(1)); }); })}; invoke(t27263, NM(300), SITE(17811), t27264, uint32_t(2)); }); })});
co_return undefined;
}
Value w1705(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1705(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// liveAt 52101
Value f1841(Value place9_18171, Value done2_18172, Value get_18173, Value now4_18174) { Globals& G = *now_; if (missing(now4_18174)) now4_18174 = ({ const Value t30182 = global(NM(541), SITE(19797)); invoke(t30182, NM(577), SITE(19798), nullptr, uint32_t(0)); }); 
Value q2_18175 = ({ const Value t30183 = G.asked2_1725; ({ const Value t30184[] = {get(place9_18171, NM(65), SITE(19799))}; invoke(t30183, NM(197), SITE(19800), t30184, uint32_t(1)); }); });
if ((!truthy(q2_18175) || ({ double t30185 = (num(now4_18174) - num(get(q2_18175, NM(54), SITE(19801)))); (t30185 >= G.EVERY4_1708); }))) {
(void)({ const Value t30186 = G.asked2_1725; ({ const Value t30187[] = {get(place9_18171, NM(65), SITE(19802)), (q2_18175 = made(SHAPE(350), {now4_18174, ({ const Value t30188[] = {place9_18171, get_18173}; call(G.fetchLive_6685, undefined, t30188, uint32_t(2)); })}))}; invoke(t30186, NM(200), SITE(19803), t30187, uint32_t(2)); }); });
}
(void)({ const Value t30189 = get(q2_18175, NM(1254), SITE(19804)); ({ const Value t30190[] = {done2_18172}; invoke(t30189, NM(1255), SITE(19805), t30190, uint32_t(1)); }); });
return undefined;
}
// function 55468
Value w1897(const Call& c) { (void)c;   const Value c2_18420 = c.fn->held_()[0];  Value p_18479 = c[0]; Value i_18480 = c[1]; 
return ({ const Value t31128 = c2_18420; const Value t31129 = element(t31128, (truthy(i_18480) ? TX(116) : TX(117))); ({ const Value t31130[] = {element(p_18479, 0.0), element(p_18479, 1.0)}; call(t31129, t31128, t31130, uint32_t(2)); }); });
}
// low9 55708
Value f1918(double q3_18711, Value z2_18649, Value world_18657, Value land2_18658) { 
return (less(z2_18649, Value(53.0), 0) ? ({ const Value t31339 = world_18657; ({ const Value t31340[] = {Value(q3_18711)}; invoke(t31339, NM(42), SITE(20365), t31340, uint32_t(1)); }); }) : ({ const Value t31341 = land2_18658; ({ const Value t31342[] = {Value(q3_18711), z2_18649}; invoke(t31341, NM(54), SITE(20366), t31342, uint32_t(2)); }); }));
}
// function 56285
Value w1967(const Call& c) { (void)c;   const Value z_19008 = c.fn->held_()[0];  Value X_19010 = c[0]; 
return add(z_19008, Value(0.16));
}
// at15 56315
Value f1972(Value X_19072, Value Q6_19039, Value X02_19041, Value dX_19043, Value M7_19040) { Globals& G = *now_; 
return ({ const Value t31980 = element(Q6_19039, ({ const Value t31979[] = {Value(Jround(((num(X_19072) - num(X02_19041)) / num(dX_19043)))), Value(0.0), M7_19040}; call(G.clamp11_1877, undefined, t31979, uint32_t(3)); })); truthy(t31980) ? t31980 : element(Q6_19039, 0.0); });
}
Value w1972(const Call& c) { (void)c; const Value Q6_19039 = c.fn->held_()[0]; const Value X02_19041 = c.fn->held_()[1]; const Value dX_19043 = c.fn->held_()[2]; const Value M7_19040 = c.fn->held_()[3]; return Value(f1972(c[0], Q6_19039, X02_19041, dX_19043, M7_19040)); }
// die2 56822
Value f2043(double k_19483, Value seed2_19373, Value t_19372) { Globals& G = *now_; 
return ({ const Value t32885[] = {seed2_19373, Value((2100.0 + k_19483)), Value((((num(t_19372) / 24.0) * 2.0) + 0.5))}; call(G.noise_261, undefined, t32885, uint32_t(3)); });
}
// put7 57075
Value f2056(Value o_19607, Value M7_19608, double grey2_19454, Value land2_19478, Value dusty2_19456, Value share__19463) { Globals& G = *now_; 
double g_19609 = (num(({ Value t32961 = ({ Value t32960 = element(o_19607, 0.0); add(t32960, element(o_19607, 1.0)); }); add(t32961, element(o_19607, 2.0)); })) / 3.0); double r_19610 = ({ Value t32963 = ({ const Value t32962[] = {element(o_19607, 0.0), Value(g_19609), Value(grey2_19454)}; call(G.mix3_257, undefined, t32962, uint32_t(3)); }); (num(t32963) * num(element(M7_19608, 0.0))); }); double e_19611 = ({ Value t32965 = ({ const Value t32964[] = {element(o_19607, 1.0), Value(g_19609), Value(grey2_19454)}; call(G.mix3_257, undefined, t32964, uint32_t(3)); }); (num(t32965) * num(element(M7_19608, 1.0))); }); double b_19612 = ({ Value t32967 = ({ const Value t32966[] = {element(o_19607, 2.0), Value(g_19609), Value(grey2_19454)}; call(G.mix3_257, undefined, t32966, uint32_t(3)); }); (num(t32967) * num(element(M7_19608, 2.0))); });
return listed({({ const Value t32968[] = {element(land2_19478, 0.0), (truthy(dusty2_19456) ? ({ const Value t32969[] = {Value(r_19610), Value((g_19609 * 0.8)), Value((num(dusty2_19456) * 0.5))}; call(G.mix3_257, undefined, t32969, uint32_t(3)); }) : Value(r_19610)), share__19463}; call(G.mix3_257, undefined, t32968, uint32_t(3)); }), ({ const Value t32970[] = {element(land2_19478, 1.0), (truthy(dusty2_19456) ? ({ const Value t32971[] = {Value(e_19611), Value((g_19609 * 0.62)), Value((num(dusty2_19456) * 0.5))}; call(G.mix3_257, undefined, t32971, uint32_t(3)); }) : Value(e_19611)), share__19463}; call(G.mix3_257, undefined, t32970, uint32_t(3)); }), ({ const Value t32972[] = {element(land2_19478, 2.0), (truthy(dusty2_19456) ? ({ const Value t32973[] = {Value(b_19612), Value((g_19609 * 0.4)), Value((num(dusty2_19456) * 0.5))}; call(G.mix3_257, undefined, t32973, uint32_t(3)); }) : Value(b_19612)), share__19463}; call(G.mix3_257, undefined, t32972, uint32_t(3)); })});
}
// function 57119
Value w2063(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_19406 = c.fn->held_()[0];  Value r_19648 = c[0]; Value t33019 = c[1]; if (t33019.undef()) t33019 = Value(0.0); Value from3_19649 = t33019; Value t33020 = c[2]; if (t33020.undef()) t33020 = Value((-4.0)); Value to2_19650 = t33020; Value t33021 = c[3]; if (t33021.undef()) t33021 = Value(0.8); Value soft9_19651 = t33021; 
return ({ const Value t33022[] = {get(L3_19406, NM(378), SITE(21257)), r_19648, from3_19649, to2_19650, soft9_19651}; call(G.lampAt_1932, undefined, t33022, uint32_t(5)); });
}
// J5 59328
double f2117(Value q2_20501, Value world_19902, double n3_20424) { Globals& G = *now_; 
return ((num(({ const Value t35478[] = {get(world_19902, NM(137), SITE(22902)), Value((1745.0 + n3_20424)), q2_20501}; call(G.hash_260, undefined, t35478, uint32_t(3)); })) - 0.5) * 9.0);
}
// touch2 62076
Value f2325(Value X_22009, Value x_22010, Value aside6_22011, Value world_19902, Box* L3_19957, Box* facing_19944, Box* sunX_19942, Box* w_19905, Box* near13_20044) { Globals& G = *now_; if (missing(aside6_22011)) aside6_22011 = Value(0.0); 
double kin5_22012 = f25(world_19902, X_22009);
if ((kin5_22012 > 0.45)) {
return ({ const Value t39520[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t39521[] = {Value(kin5_22012), Value(0.45), Value(0.9)}; call(G.ease_259, undefined, t39521, uint32_t(3)); })))), TX(1930)}; call(G.from_876, undefined, t39520, uint32_t(4)); });
}
Value best2_22013 = ((less(get(L3_19957->v, NM(1363), SITE(25235)), Value(0.05), 1) && less(facing_19944->v, Value(0.05), 1)) ? ({ const Value t39522[] = {({ const Value t39523[] = {Value(({ double t39524 = (num(sunX_19942->v) - num(x_22010)); (t39524 / (num(w_19905->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp4_256, undefined, t39523, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L3_19957->v, NM(1363), SITE(25233)))) * num(facing_19944->v))), ({ const Value t39525[] = {get(L3_19957->v, NM(262), SITE(25234))}; call(G.hexOf2_1958, undefined, t39525, uint32_t(1)); })}; call(G.from_876, undefined, t39522, uint32_t(4)); }) : null);
for (Walk t39526(near13_20044->v); t39526.next();) { Value t_22014 = t39526.now();
if ((((equal(get(t_22014, NM(57), SITE(25236)), TX(61)) && !truthy(get(t_22014, NM(125), SITE(25237)))) && less(X_22009, get(t_22014, NM(78), SITE(25238)), 1)) && less(X_22009, get(t_22014, NM(76), SITE(25239)), 0))) {
{
double N8_22015 = Jround((num(X_22009) / 35.0)); Value on13_22016 = ((less(Value((N8_22015 * 35.0)), add(get(t_22014, NM(78), SITE(25241)), Value(20.0)), 1) && ((N8_22015 * 35.0) < (num(get(t_22014, NM(76), SITE(25242))) - 20.0))) ? ({ const Value t39527[] = {L3_19957->v, ({ const Value t39528[] = {get(world_19902, NM(137), SITE(25240)), Value(1400.0), Value(N8_22015)}; call(G.hash_260, undefined, t39528, uint32_t(3)); })}; call(G.street_1935, undefined, t39527, uint32_t(2)); }) : Value(0.0)); double d_22017 = ((N8_22015 * 35.0) - num(X_22009)); double k2_22018 = ({ double t39531 = ({ double t39529 = (0.8 * num(on13_22016)); (t39529 * num(get(L3_19957->v, NM(224), SITE(25243)))); }); (t39531 * (1.0 - num(({ const Value t39530[] = {Value(std::fabs(d_22017)), Value(5.0), Value(17.0)}; call(G.ease_259, undefined, t39530, uint32_t(3)); })))); });
if (less(Value(k2_22018), ({ const Value t39535 = ({ Value t39533; t39533 = ({ const Value t39534 = best2_22013; if (t39534.none()) goto L39532; get(t39534, NM(164), SITE(25244)); }); L39532: t39533; }); truthy(t39535) ? t39535 : Value(0.04); }), 1)) {
(void)(best2_22013 = ({ const Value t39536[] = {Value(d_22017), Value(7.0), Value(k2_22018), ({ const Value t39537[] = {G.WARM10_1971}; call(G.hexOf2_1958, undefined, t39537, uint32_t(1)); })}; call(G.from_876, undefined, t39536, uint32_t(4)); }));
}
}
}
}
if ((less(aside6_22011, Value(2.0), 1) && less(get(L3_19957->v, NM(224), SITE(25245)), Value(0.05), 1))) {
{
for (Walk t39538(near13_20044->v); t39538.next();) { Value t_22019 = t39538.now();
if (equal(get(t_22019, NM(57), SITE(25246)), TX(41))) {
{
double k2_22020 = ({ double t39542 = ({ double t39540 = (0.75 * num(get(L3_19957->v, NM(224), SITE(25247)))); (t39540 * num(({ const Value t39539[] = {aside6_22011, Value(2.0), Value(9.0)}; call(G.ease_259, undefined, t39539, uint32_t(3)); }))); }); (t39542 * (1.0 - num(({ const Value t39541[] = {Value(std::fabs((num(X_22009) - num(get(t_22019, NM(78), SITE(25248)))))), Value(14.0), Value(30.0)}; call(G.ease_259, undefined, t39541, uint32_t(3)); })))); });
if (less(Value(k2_22020), ({ const Value t39546 = ({ Value t39544; t39544 = ({ const Value t39545 = best2_22013; if (t39545.none()) goto L39543; get(t39545, NM(164), SITE(25249)); }); L39543: t39544; }); truthy(t39546) ? t39546 : Value(0.04); }), 1)) {
(void)(best2_22013 = ({ const Value t39547[] = {Value((num(get(t_22019, NM(78), SITE(25250))) - num(X_22009))), Value(9.0), Value(k2_22020), TX(1931)}; call(G.from_876, undefined, t39547, uint32_t(4)); }));
}
}
}
}
}
}
return best2_22013;
}
// function 62095
Value w2327(const Call& c) { (void)c;   Box* o_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_22022 = c.fn->held_()[1]; const Value H6_22023 = c.fn->held_()[2]; const Value beam2_22024 = c.fn->held_()[3]; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_19902 = c.fn->held_()[6]; Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_19907 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_19965 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_19944 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_19903 = c.fn->held_()[25]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value box10_19901 = c.fn->held_()[32]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[87].b);   
return f2328(o_22021->v, z_22022, H6_22023, beam2_22024, f3_19921, dz_19913, world_19902, tone3_20000, L3_19957, airy2_19998, pale2_19995, time_19915, c2_19900, PX_19936, PY_19937, mo_19907, need3_19965, carX_19931, s2_19923, yh_19933, H0_19930, facing_19944, sunX_19942, w_19905, near13_20044, st4_19903, keep4_20011, big3_20004, turn6_19917, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, land2_19918, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, line9_19996, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007);
}
// function 62130
Value w2337(const Call& c) { (void)c;   Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_22026 = c.fn->held_()[1]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_22063 = c[0]; 
return f2364(X_22063, z_22026, carX_19931, s2_19923, f3_19921, dz_19913);
}
// function 58312
Value w2366(const Call& c) { Globals& G = *now_; (void)c;     Value d_22332 = c[0]; 
return Value((num(d_22332) - ({ double t40288 = G.TAU34_1959; (t40288 * Jround((num(d_22332) / G.TAU34_1959))); })));
}
// big3 58334
Value f2386(Value v2_22362, Value m3_22363, Value real3_22364, Value st4_19903, Box* f3_19921) { 
return ({ const Value t40327 = ({ const Value t40326 = get(st4_19903, NM(1379), SITE(25693)); !truthy(t40326) ? t40326 : real3_22364; }); truthy(t40327) ? t40327 : Value(Jmax(1.0, (num(v2_22362) / num((truthy(get(st4_19903, NM(1379), SITE(25694))) ? Value(((900.0 * num(m3_22363)) / num(f3_19921->v))) : m3_22363))))); });
}
Value w2386(const Call& c) { (void)c; const Value st4_19903 = c.fn->held_()[0]; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2386(c[0], c[1], c[2], st4_19903, f3_19921)); }
// function 58345
Value w2390(const Call& c) { (void)c;   Box* moves_22371 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_22375 = c.fn->held_()[1];  Value a2_22376 = restArgs(c, 0); 
(void)(moves_22371->v = Value(true));
return ({ Arr* t40344 = array(1); spread(t40344, a2_22376); const Value t40344r = call(q2_22375, undefined, t40344->a, uint32_t(t40344->n)); keep(t40344); t40344r; });
}
// function 62170
Value w2470(const Call& c) { (void)c;   const Value world_19902 = c.fn->held_()[0]; const Value g_22758 = c.fn->held_()[1]; const Value st4_19903 = c.fn->held_()[2]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_19901 = c.fn->held_()[11]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t40731; t40731 = ({ const Value t40732 = get(world_19902, NM(79), SITE(25931)); const Value t40733 = get(t40732, NM(1421), SITE(25932)); if (t40733.none()) goto L40730; ({ const Value t40734[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), g_22758, Value(true)}; call(t40733, t40732, t40734, uint32_t(3)); }); }); L40730: t40731; });
}
// fill 66249
Value f2575(Value g_23407, Value col_23408, Value line9_23409, Value c2_23382) { 
(void)({ const Value t42078 = c2_23382; invoke(t42078, NM(180), SITE(26930), nullptr, uint32_t(0)); });
for (Walk t42079(g_23407); t42079.next();) { Value l_23410 = t42079.now();
(void)({ const Value t42080 = l_23410; ({ const Value t42081[] = {Value(function(w2576, "", 2, {c2_23382}, 2))}; invoke(t42080, NM(21), SITE(26931), t42081, uint32_t(1)); }); });
}
(void)({ const Value t42082 = col_23408; set(c2_23382, NM(27), t42082, SITE(26932)); t42082; });
(void)({ const Value t42083 = c2_23382; invoke(t42083, NM(182), SITE(26933), nullptr, uint32_t(0)); });
if (truthy(line9_23409)) {
{
(void)({ const Value t42084 = line9_23409; set(c2_23382, NM(179), t42084, SITE(26934)); t42084; });
(void)({ const double t42085 = 0.7; set(c2_23382, NM(183), Value(t42085), SITE(26935)); t42085; });
(void)({ const Value t42086 = c2_23382; invoke(t42086, NM(184), SITE(26936), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 79415
Value w2949(const Call& c) { (void)c;   const Value css12_26165 = c.fn->held_()[0]; const Value mixc17_26166 = c.fn->held_()[1]; const Value tone3_26167 = c.fn->held_()[2]; const Value z_26156 = c.fn->held_()[3]; const Value L3_26164 = c.fn->held_()[4];  Value q2_26173 = c[0]; 
return ({ const Value t47997[] = {({ const Value t47998[] = {({ const Value t47999[] = {z_26156, ({ const Value t48000 = L3_26164; ({ const Value t48001[] = {q2_26173}; invoke(t48000, NM(297), SITE(30486), t48001, uint32_t(1)); }); })}; call(tone3_26167, undefined, t47999, uint32_t(2)); }), get(L3_26164, NM(79), SITE(30487)), Value((0.1 + (0.42 * (1.0 - num(get(L3_26164, NM(293), SITE(30488)))))))}; call(mixc17_26166, undefined, t47998, uint32_t(3)); })}; call(css12_26165, undefined, t47997, uint32_t(1)); });
}
// coralhouse 81284
Value f3010(Value K_26738, Value P15_26739, Value r_26740, Value mat5_26741, Value i_26742, Value W9_26743, Value X_26744) { Globals& G = *now_; 
const Value t49174 = K_26738; needObject(t49174); Value L3_26745 = get(t49174, NM(192), SITE(31086)); Value w_26746 = add(W9_26743, Value(0.03)); double fl_26747 = (less(({ const Value t49175[] = {Value(1.0)}; call(r_26740, undefined, t49175, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_26748 = (3.6 * fl_26747); Value wall5_26750 = ({ const Value t49176[] = {({ Value t49178 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t49178, f3011(({ const Value t49177[] = {Value(2.0)}; call(r_26740, undefined, t49177, uint32_t(1)); }), i_26742)); })}; call(mat5_26741, undefined, t49176, uint32_t(1)); }); Value wood4_26751 = ({ const Value t49179[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_26741, undefined, t49179, uint32_t(1)); }); Value roof5_26752 = ({ const Value t49180[] = {({ Value t49182 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t49182, double(i32((num(({ const Value t49181[] = {Value(3.0)}; call(r_26740, undefined, t49181, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_26741, undefined, t49180, uint32_t(1)); }); Value sh3_26753 = ({ const Value t49183[] = {({ Value t49185 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t49185, f3011(({ const Value t49184[] = {Value(4.0)}; call(r_26740, undefined, t49184, uint32_t(1)); }), i_26742)); })}; call(mat5_26741, undefined, t49183, uint32_t(1)); }); bool big3_26754 = less(get(P15_26739, NM(265), SITE(31087)), Value(4.0), 1);
(void)({ const Value t49186 = P15_26739; ({ const Value t49187[] = {Value(0.0), Value(0.0), w_26746, Value(h4_26748), wall5_26750}; invoke(t49186, NM(113), SITE(31088), t49187, uint32_t(5)); }); });
if (big3_26754) {
{ double e_26757 = 0.0;
for (; (e_26757 < 4.0); (e_26757 = (e_26757 + 1.0))) {
(void)({ const Value t49189 = P15_26739; ({ const Value t49190[] = {({ const Value t49191[] = {Value(double(i32(({ double t49192 = (num(i_26742) * 3.0); (t49192 + e_26757); })) & i32(1023.0))), Value((num(w_26746) * num(({ const Value t49193[] = {Value((50.0 + e_26757))}; call(r_26740, undefined, t49193, uint32_t(1)); })))), Value((h4_26748 * num(({ const Value t49194[] = {Value((55.0 + e_26757))}; call(r_26740, undefined, t49194, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t49191, uint32_t(7)); }), ({ const Value t49195[] = {K_26738, Value(0.07)}; call(G.shade6_2629, undefined, t49195, uint32_t(2)); }), Value(false)}; invoke(t49189, NM(275), SITE(31089), t49190, uint32_t(3)); }); });
} }
}
(void)({ const Value t49196 = P15_26739; ({ const Value t49197[] = {listed({listed({Value((-0.4)), Value(h4_26748)}), listed({Value((num(w_26746) * 0.15)), Value((h4_26748 + 1.8))}), listed({Value((num(w_26746) * 0.85)), Value((h4_26748 + 1.8))}), listed({add(w_26746, Value(0.4)), Value(h4_26748)})}), roof5_26752}; invoke(t49196, NM(275), SITE(31090), t49197, uint32_t(2)); }); });
double x_26755 = (num(w_26746) * (0.26 + (0.4 * num(({ const Value t49198[] = {Value(5.0)}; call(r_26740, undefined, t49198, uint32_t(1)); })))));
(void)({ const Value t49199 = P15_26739; ({ const Value t49200[] = {Value((x_26755 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood4_26751}; invoke(t49199, NM(113), SITE(31091), t49200, uint32_t(5)); }); });
(void)({ const Value t49201 = P15_26739; ({ const Value t49202[] = {Value((x_26755 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t49203[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_26741, undefined, t49203, uint32_t(1)); })}; invoke(t49201, NM(113), SITE(31092), t49202, uint32_t(5)); }); });
(void)({ const Value t49204 = P15_26739; ({ const Value t49205[] = {Value((x_26755 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t49206[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_26741, undefined, t49206, uint32_t(1)); })}; invoke(t49204, NM(113), SITE(31093), t49205, uint32_t(5)); }); });
if (big3_26754) {
{ double e_26758 = 0.0;
for (; (e_26758 < 8.0); (e_26758 = (e_26758 + 1.0))) {
(void)({ const Value t49208 = P15_26739; ({ const Value t49209[] = {Value(((x_26755 - 0.34) + (double(i32(e_26758) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_26758) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t49210[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_26741, undefined, t49210, uint32_t(1)); }), Value(false)}; invoke(t49208, NM(262), SITE(31094), t49209, uint32_t(5)); }); });
} }
}
if (less(({ const Value t49211[] = {Value(6.0)}; call(r_26740, undefined, t49211, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_26759 = ((x_26755 < (num(w_26746) / 2.0)) ? (num(w_26746) * 0.6) : 0.4); double b_26760 = (num(w_26746) * 0.32);
(void)({ const Value t49212 = P15_26739; ({ const Value t49213[] = {Value(a2_26759), Value(0.2), Value(b_26760), Value(2.2), ({ const Value t49214 = K_26738; ({ const Value t49215[] = {({ const Value t49216 = K_26738; ({ const Value t49217[] = {({ const Value t49218 = L3_26745; ({ const Value t49219[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t49218, NM(297), SITE(31095), t49219, uint32_t(1)); }); }), G.OIL_2626, Value((0.75 * num(get(L3_26745, NM(224), SITE(31096)))))}; invoke(t49216, NM(264), SITE(31097), t49217, uint32_t(3)); }); })}; invoke(t49214, NM(263), SITE(31098), t49215, uint32_t(1)); }); })}; invoke(t49212, NM(113), SITE(31099), t49213, uint32_t(5)); }); });
{ double e_26761 = 0.0;
for (; (e_26761 < 4.0); (e_26761 = (e_26761 + 1.0))) {
(void)({ const Value t49221 = P15_26739; ({ const Value t49222[] = {Value(((a2_26759 + 0.1) + ((e_26761 * b_26760) / 4.2))), Value(0.2), Value((b_26760 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t49223[] = {i_26742, Value(e_26761)}; call(G.hash_260, undefined, t49223, uint32_t(2)); }))))), ({ const Value t49224[] = {({ Value t49225 = G.STRONG_2427; element(t49225, Jmod(double(i32(num(add(Value(e_26761), i_26742))) & i32(255.0)), 9.0)); })}; call(mat5_26741, undefined, t49224, uint32_t(1)); }), Value(false)}; invoke(t49221, NM(113), SITE(31100), t49222, uint32_t(6)); }); });
} }
}
}
{ double f3_26762 = 1.0;
for (; (f3_26762 < fl_26747); (f3_26762 = (f3_26762 + 1.0))) {
(void)({ const Value t49227[] = {K_26738, P15_26739, Value(0.3), Value((num(w_26746) - 0.6)), Value(((3.6 * f3_26762) + 0.7)), Value(3.0), Value(1.7), r_26740, Value((20.0 + (f3_26762 * 4.0))), sh3_26753, Value(less(({ const Value t49228[] = {Value(7.0)}; call(r_26740, undefined, t49228, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2646, undefined, t49227, uint32_t(11)); });
} }
if (less(({ const Value t49229[] = {Value(8.0)}; call(r_26740, undefined, t49229, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t49230 = P15_26739; ({ const Value t49231[] = {Value(0.2), Value(3.5), Value((num(w_26746) - 0.4)), Value(0.2), wood4_26751}; invoke(t49230, NM(113), SITE(31101), t49231, uint32_t(5)); }); });
(void)({ const Value t49232 = P15_26739; ({ const Value t49233[] = {({ Arr* t49234 = array(2); t49234->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_26746) - 0.2)), Value(4.6)})})); spread(t49234, ({ const Value t49235 = global(NM(175), SITE(31102)); ({ const Value t49236[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3012, "", 2, {w_26746}, 2))}; invoke(t49235, NM(131), SITE(31103), t49236, uint32_t(2)); }); })); Value{t49234}; }), wood4_26751, Value(1.0)}; invoke(t49232, NM(276), SITE(31104), t49233, uint32_t(3)); }); });
if ((fl_26747 > 2.0)) {
(void)({ const Value t49237 = P15_26739; ({ const Value t49238[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_26746) - 0.3)), Value(4.6)}), listed({Value((num(w_26746) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_26746) - 0.1)), Value(7.0)})})}), wood4_26751, Value(1.4)}; invoke(t49237, NM(276), SITE(31105), t49238, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t49239[] = {Value(9.0)}; call(r_26740, undefined, t49239, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t49240[] = {K_26738, i_26742}; call(G.day10_2419, undefined, t49240, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t49241 = K_26738; ({ const Value t49242[] = {add(add(X_26744, Value(x_26755)), Value(1.6)), Value(60.0), ({ Obj* t49243 = object(3); copyInto(t49243, ({ const Value t49244 = K_26738; ({ const Value t49245[] = {i_26742}; invoke(t49244, NM(379), SITE(31106), t49245, uint32_t(1)); }); })); t49243->put(NM(144), TX(1197)); t49243->put(NM(718), TX(1261)); Value{t49243}; })}; invoke(t49241, NM(157), SITE(31107), t49242, uint32_t(3)); }); });
}
if (less(get(L3_26745, NM(224), SITE(31108)), Value(0.01), 1)) {
(void)({ const Value t49246[] = {K_26738, P15_26739, listed({listed({Value(x_26755), Value(3.1)})}), G.WARM16_2623, Value(1.0), Value(2.0)}; call(G.lampRow_2569, undefined, t49246, uint32_t(6)); });
}
return undefined;
}
Value w3010(const Call& c) { (void)c;  return Value(f3010(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r 81394
Value f3021(Value n3_26851, Value world_26828, Box* i_26845) { Globals& G = *now_; 
return ({ const Value t49466[] = {get(world_26828, NM(137), SITE(31212)), add(Value(2550.0), n3_26851), i_26845->v}; call(G.hash_260, undefined, t49466, uint32_t(3)); });
}
Value w3021(const Call& c) { (void)c; const Value world_26828 = c.fn->held_()[0]; Box* i_26845 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3021(c[0], world_26828, i_26845)); }
// X 81410
Value w3026(const Call& c) { (void)c;   const Value P15_26857 = c.fn->held_()[0]; const Value w_26863 = c.fn->held_()[1];  Value a2_26867 = c[0]; 
return ({ const Value t49527 = P15_26857; ({ const Value t49528[] = {add(a2_26867, Value((num(w_26863) / 2.0)))}; invoke(t49527, NM(114), SITE(31232), t49528, uint32_t(1)); }); });
}
// done2 85320
Value f3041(Box* l_26985, Value c2_26972, Value base10_26982, Value css12_26973, Value col_26983, Value K_26963, Value L3_26974, Value z_26965, Value foot_2_26984, double m3_26980) { Globals& G = *now_; 
if (less(lengthOf(l_26985->v, SITE(31379)), Value(1.0), 1)) {
{
(void)({ const Value t49778 = c2_26972; invoke(t49778, NM(180), SITE(31380), nullptr, uint32_t(0)); });
(void)({ const Value t49779 = c2_26972; ({ const Value t49780[] = {Value((num(element(element(l_26985->v, 0.0), 0.0)) - 2.0)), base10_26982}; invoke(t49779, NM(187), SITE(31381), t49780, uint32_t(2)); }); });
for (Walk t49781(l_26985->v); t49781.next();) { Value p_26987 = t49781.now();
(void)({ const Value t49782 = c2_26972; ({ const Value t49783[] = {element(p_26987, 0.0), element(p_26987, 1.0)}; invoke(t49782, NM(186), SITE(31382), t49783, uint32_t(2)); }); });
}
(void)({ const Value t49784 = c2_26972; ({ const Value t49785[] = {add(element(({ const Value t49786 = l_26985->v; ({ const Value t49787[] = {Value((-1.0))}; invoke(t49786, NM(54), SITE(31383), t49787, uint32_t(1)); }); }), 0.0), Value(2.0)), base10_26982}; invoke(t49784, NM(186), SITE(31384), t49785, uint32_t(2)); }); });
(void)({ const Value t49788 = c2_26972; invoke(t49788, NM(185), SITE(31385), nullptr, uint32_t(0)); });
(void)({ const Value t49790 = ({ const Value t49789[] = {col_26983}; call(css12_26973, undefined, t49789, uint32_t(1)); }); set(c2_26972, NM(27), t49790, SITE(31386)); t49790; });
(void)({ const Value t49791 = c2_26972; invoke(t49791, NM(182), SITE(31387), nullptr, uint32_t(0)); });
(void)({ const Value t49797 = ({ const Value t49792[] = {({ const Value t49793 = K_26963; ({ const Value t49794[] = {get(K_26963, NM(49), SITE(31388)), get(L3_26974, NM(303), SITE(31389)), Value((num(({ const Value t49795 = K_26963; ({ const Value t49796[] = {z_26965}; invoke(t49795, NM(319), SITE(31390), t49796, uint32_t(1)); }); })) * 0.8))}; invoke(t49793, NM(264), SITE(31391), t49794, uint32_t(3)); }); }), Value(0.5)}; call(css12_26973, undefined, t49792, uint32_t(2)); }); set(c2_26972, NM(179), t49797, SITE(31392)); t49797; });
(void)({ const double t49798 = 0.8; set(c2_26972, NM(183), Value(t49798), SITE(31393)); t49798; });
(void)({ const Value t49799 = c2_26972; invoke(t49799, NM(184), SITE(31394), nullptr, uint32_t(0)); });
(void)({ const Value t49801 = ({ const Value t49800[] = {foot_2_26984, Value(0.8)}; call(css12_26973, undefined, t49800, uint32_t(2)); }); set(c2_26972, NM(27), t49801, SITE(31395)); t49801; });
(void)({ const Value t49802 = c2_26972; ({ const Value t49803[] = {element(element(l_26985->v, 0.0), 0.0), Value((num(base10_26982) - (0.9 * m3_26980))), Value(({ Value t49806 = element(({ const Value t49804 = l_26985->v; ({ const Value t49805[] = {Value((-1.0))}; invoke(t49804, NM(54), SITE(31396), t49805, uint32_t(1)); }); }), 0.0); (num(t49806) - num(element(element(l_26985->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_26980)))}; invoke(t49802, NM(46), SITE(31397), t49803, uint32_t(4)); }); });
(void)({ const Value t49810 = ({ const Value t49807[] = {({ const Value t49808 = K_26963; ({ const Value t49809[] = {get(L3_26974, NM(49), SITE(31398)), G.WHITE16_2747, Value((0.7 * num(get(L3_26974, NM(293), SITE(31399)))))}; invoke(t49808, NM(264), SITE(31400), t49809, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L3_26974, NM(293), SITE(31401))))))}; call(css12_26973, undefined, t49807, uint32_t(2)); }); set(c2_26972, NM(27), t49810, SITE(31402)); t49810; });
(void)({ const Value t49811 = c2_26972; ({ const Value t49812[] = {Value((num(element(element(l_26985->v, 0.0), 0.0)) - 2.0)), base10_26982, Value((({ Value t49815 = element(({ const Value t49813 = l_26985->v; ({ const Value t49814[] = {Value((-1.0))}; invoke(t49813, NM(54), SITE(31403), t49814, uint32_t(1)); }); }), 0.0); (num(t49815) - num(element(element(l_26985->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t49811, NM(46), SITE(31404), t49812, uint32_t(4)); }); });
}
}
(void)(l_26985->v = Value(array()));
return undefined;
}
// P15 91143
Value f3168(Value i_28184, Value lo_28098, Value q2_28069, Value hi_28099, Box* S37_28070) { 
return (less(i_28184, Value(0.0), 0) ? lo_28098 : (less(i_28184, get(q2_28069, NM(1623), SITE(33000)), 3) ? hi_28099 : element(get(S37_28070->v, NM(254), SITE(32999)), i_28184)));
}
// seen2 93131
bool f3234(Value X_28696, Value z_28697, Value pad3_28698, Value K_28678, Value Q6_28679) { if (missing(pad3_28698)) pad3_28698 = Value(9.0); 
Value x_28699 = ({ const Value t53639 = K_28678; ({ const Value t53640[] = {X_28696, z_28697}; invoke(t53639, NM(323), SITE(33754), t53640, uint32_t(2)); }); });
return (((less(x_28699, Value(({ Value t53642 = get(get(K_28678, NM(113), SITE(33755)), NM(7), SITE(33756)); (num(t53642) - ({ double t53641 = (num(pad3_28698) * num(get(K_28678, NM(202), SITE(33757)))); (t53641 / num(add(z_28697, get(K_28678, NM(314), SITE(33758))))); })); })), 1) && less(x_28699, ({ Value t53644 = get(K_28678, NM(327), SITE(33759)); add(t53644, Value(({ double t53643 = (num(pad3_28698) * num(get(K_28678, NM(202), SITE(33760)))); (t53643 / num(add(z_28697, get(K_28678, NM(314), SITE(33761))))); }))); }), 0)) && less(X_28696, add(({ const Value t53645 = Q6_28679; ({ const Value t53646[] = {z_28697}; invoke(t53645, NM(126), SITE(33762), t53646, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_28696, Value((num(({ const Value t53647 = Q6_28679; ({ const Value t53648[] = {z_28697}; invoke(t53647, NM(127), SITE(33763), t53648, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3234(const Call& c) { (void)c; const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; return Value(f3234(c[0], c[1], c[2], K_28678, Q6_28679)); }
// function 93396
Value w3283(const Call& c) { (void)c;   const Value U2_28859 = c.fn->held_()[0]; const Value out10_28861 = c.fn->held_()[1]; const Value K_28857 = c.fn->held_()[2]; const Value Q6_28858 = c.fn->held_()[3];  Value i_28865 = c[0]; Value r_28866 = c[1]; 
double X_28867 = (num(add(i_28865, Value(0.5))) * 34.0);
if (truthy(({ const Value t54029 = U2_28859; ({ const Value t54030[] = {Value(X_28867), Value(58.0), Value(14.0)}; invoke(t54029, NM(709), SITE(33958), t54030, uint32_t(3)); }); }))) {
(void)({ const Value t54031 = out10_28861; ({ const Value t54032[] = {listed({Value(57.6), Value(function(w3284, "", 0, {K_28857, Q6_28858, U2_28859, Value(X_28867), r_28866}, 2))})}; invoke(t54031, NM(2), SITE(33959), t54032, uint32_t(1)); }); });
}
return undefined;
}
// at15 94260
double f3365(double n3_29486, Box* i_29477, Value Q6_29472) { 
return Jmod(({ double t55608 = f3364(num(i_29477->v), n3_29486, Q6_29472); (t55608 + (({ double t55607 = f3364(num(i_29477->v), n3_29486, Q6_29472); (t55607 == f3364((num(i_29477->v) - 1.0), n3_29486, Q6_29472)); }) ? 1.0 : 0.0)); }), n3_29486);
}
// function 97272
Value w3510(const Call& c) { (void)c;   const Value K_30580 = c.fn->held_()[0]; const Value L3_30592 = c.fn->held_()[1];  Value q2_30599 = c[0]; 
return ({ const Value t57898 = K_30580; ({ const Value t57899[] = {({ const Value t57900 = L3_30592; ({ const Value t57901[] = {q2_30599}; invoke(t57900, NM(297), SITE(36330), t57901, uint32_t(1)); }); }), get(L3_30592, NM(79), SITE(36331)), Value(0.14)}; invoke(t57898, NM(264), SITE(36332), t57899, uint32_t(3)); }); });
}
// function 97283
Value w3516(const Call& c) { (void)c;   const double i_30611 = num(c.fn->held_()[0]); const Value K_30607 = c.fn->held_()[1];  Value q2_30626 = c[0]; 
return Value((!equal(q2_30626, Value(f3514((i_30611 - 1.0), K_30607))) && !equal(q2_30626, Value(f3514((i_30611 + 1.0), K_30607)))));
}
// plan3 98694
Value f3569(Value K_31045, Value rows4_31046, Value key7_31047, Value before2_31048, Value twins_31049) { Globals& G = *now_; 
const Value t58776 = K_31045; needObject(t58776); Value world_31050 = get(t58776, NM(150), SITE(36858)); Value sd_31051 = get(world_31050, NM(137), SITE(36859)); double L0_31052 = (num(get(get(K_31045, NM(113), SITE(36860)), NM(7), SITE(36861))) - 80.0); double nb_31053 = std::ceil(({ double t58777 = (num(add(get(K_31045, NM(327), SITE(36862)), Value(160.0))) - L0_31052); (t58777 / G.BIN2_3315); })); Value hide_31054 = ({ const Value t58781 = before2_31048; truthy(t58781) ? t58781 : ({ const Value t58779 = ({ const Value t58778[] = {Value(nb_31053)}; construct(global(NM(540), SITE(36863)), t58778, uint32_t(1)); }); ({ const Value t58780[] = {Value(100000.0)}; invoke(t58779, NM(182), SITE(36864), t58780, uint32_t(1)); }); }); }); Value out10_31055 = Value(object());
if ((!truthy(before2_31048) && equal(get(G.NOTE_3302, NM(150), SITE(36865)), world_31050))) {
for (Walk t58782(get(G.NOTE_3302, NM(204), SITE(36866))); t58782.next();) { const Value t58783 = listOf(t58782.now()); Value X_31066 = element(t58783, 0.0); Value w_31067 = element(t58783, 1.0); Value top3_31068 = element(t58783, 2.0); Value Z6_31069 = element(t58783, 3.0);
(void)({ Value t58792 = ({ const Value t58784 = K_31045; ({ const Value t58785[] = {X_31066, Z6_31069}; invoke(t58784, NM(323), SITE(36867), t58785, uint32_t(2)); }); }); Value t58793 = ({ const Value t58786 = K_31045; ({ const Value t58787[] = {add(X_31066, w_31067), Z6_31069}; invoke(t58786, NM(323), SITE(36868), t58787, uint32_t(2)); }); }); f3570(t58792, t58793, add(({ const Value t58788 = K_31045; ({ const Value t58789[] = {add(({ const Value t58790 = world_31050; ({ const Value t58791[] = {X_31066}; invoke(t58790, NM(42), SITE(36869), t58791, uint32_t(1)); }); }), top3_31068), Z6_31069}; invoke(t58788, NM(324), SITE(36870), t58789, uint32_t(2)); }); }), Value(2.0)), L0_31052, nb_31053, hide_31054); });
}
}
for (Walk t58794(rows4_31046); t58794.next();) { Value z_31070 = t58794.now();
{
Value l_31071 = ({ const Value t58795 = Value(array()); put(out10_31055, z_31070, t58795); t58795; }); Value G17_31072 = element(G.GRID_3314, z_31070); double m3_31073 = ({ Value t58796 = get(K_31045, NM(202), SITE(36871)); (num(t58796) / num(add(z_31070, get(K_31045, NM(314), SITE(36872))))); });
{ Box* i_31074 = box(Value((std::floor((({ Value t58801 = get(K_31045, NM(78), SITE(36873)); (num(t58801) - ((({ Value t58800 = ({ const Value t58798 = K_31045; ({ const Value t58799[] = {get(K_31045, NM(78), SITE(36874)), z_31070}; invoke(t58798, NM(323), SITE(36875), t58799, uint32_t(2)); }); }); (num(t58800) - num(get(get(K_31045, NM(113), SITE(36876)), NM(7), SITE(36877)))); }) + 60.0) / m3_31073)); }) / num(G17_31072))) - 1.0)));
for (bool t58797 = false;; t58797 = true) { if (t58797) { i_31074 = box(i_31074->v); (i_31074->v = Value((num(i_31074->v) + 1.0)));
 } if (!({ Value t58806 = i_31074->v; less(t58806, Value(std::ceil((num(({ Value t58805 = get(K_31045, NM(78), SITE(36878)); add(t58805, Value((({ Value t58804 = add(get(K_31045, NM(327), SITE(36879)), Value(60.0)); (num(t58804) - num(({ const Value t58802 = K_31045; ({ const Value t58803[] = {get(K_31045, NM(78), SITE(36880)), z_31070}; invoke(t58802, NM(323), SITE(36881), t58803, uint32_t(2)); }); }))); }) / m3_31073))); })) / num(G17_31072)))), 2); })) break;
{
Value r_31075 = Value(function(w3572, "r", 1, {sd_31051, z_31070, Value(reinterpret_cast<uint64_t>(i_31074), 0)}, 2)); double X_31076 = (num(({ Value t58807 = i_31074->v; add(t58807, Value((0.16 * num(f3572(Value(20.0), sd_31051, z_31070, i_31074))))); })) * num(G17_31072)); Value on13_31077 = ({ const Value t58808 = world_31050; ({ const Value t58809[] = {Value(X_31076), Value(function(w3573, "", 1, {key7_31047}, 2))}; invoke(t58808, NM(329), SITE(36882), t58809, uint32_t(2)); }); });
if (((less(on13_31077, Value(0.1), 0) || less(f3572(Value(0.0), sd_31051, z_31070, i_31074), Value(0.93), 1)) || (less(({ const Value t58810 = world_31050; ({ const Value t58811[] = {Value(X_31076), Value(function(w3574, "", 1, {}, 2))}; invoke(t58810, NM(329), SITE(36883), t58811, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t58812 = get(K_31045, NM(79), SITE(36884)); ({ const Value t58813[] = {Value((X_31076 + 8.0)), z_31070}; invoke(t58812, NM(54), SITE(36885), t58813, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_31070, Value(260.0)) && (equal(get(get(({ const Value t58814 = world_31050; ({ const Value t58815[] = {Value(X_31076)}; invoke(t58814, NM(118), SITE(36886), t58815, uint32_t(1)); }); }), NM(121), SITE(36887)), NM(122), SITE(36888)), TX(2279)) || equal(get(get(({ const Value t58816 = world_31050; ({ const Value t58817[] = {Value(X_31076)}; invoke(t58816, NM(118), SITE(36889), t58817, uint32_t(1)); }); }), NM(121), SITE(36890)), NM(122), SITE(36891)), TX(1990))))) {
continue;
}
double cl_31078 = (equal(key7_31047, TX(2278)) ? (0.34 + (0.8 * num(({ const Value t58818[] = {({ const Value t58819[] = {sd_31051, add(Value(4390.0), z_31070), Value((X_31076 / 520.0))}; call(G.noise_261, undefined, t58819, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_259, undefined, t58818, uint32_t(3)); })))) : 1.0); Value ch2_31079 = ({ const Value t58820 = world_31050; ({ const Value t58821[] = {Value(X_31076)}; invoke(t58820, NM(118), SITE(36892), t58821, uint32_t(1)); }); }); Value lk_31080 = get(get(ch2_31079, NM(121), SITE(36893)), NM(122), SITE(36894)); double mid5_31081 = (num(({ Value t58822 = get(ch2_31079, NM(129), SITE(36895)); add(t58822, get(ch2_31079, NM(76), SITE(36896))); })) / 2.0); double gap3_31082 = (truthy(get(get(ch2_31079, NM(121), SITE(36897)), NM(1673), SITE(36898))) ? (22.0 + (num(z_31070) * 0.13)) : 0.0);
if (truthy(({ const Value t58824 = ({ const double t58823 = gap3_31082; !truthy(t58823) ? Value(t58823) : Value((std::fabs(((X_31076 + (num(G17_31072) / 2.0)) - mid5_31081)) < gap3_31082)); }); !truthy(t58824) ? t58824 : Value(less(z_31070, Value(1000.0), 0)); }))) {
continue;
}
double big3_31083 = (((equal(lk_31080, TX(2280)) || equal(lk_31080, TX(2281))) || equal(lk_31080, TX(1985))) ? 0.5 : ((equal(lk_31080, TX(1990)) || equal(lk_31080, TX(2279))) ? 1.0 : 1.15)); double tall2_31084 = Jpow(num(f3572(Value(1.0), sd_31051, z_31070, i_31074)), 2.0); double h4_31085 = ({ double t58825 = Jmax(9.0, ((((less(z_31070, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3572(Value(2.0), sd_31051, z_31070, i_31074)))) + (100.0 * tall2_31084)) : (less(z_31070, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3572(Value(2.0), sd_31051, z_31070, i_31074)))) + (170.0 * tall2_31084)) : ((50.0 + (70.0 * num(f3572(Value(2.0), sd_31051, z_31070, i_31074)))) + (190.0 * tall2_31084)))) * big3_31083) * cl_31078) * Jmin(1.25, num(on13_31077)))); (t58825 * (equal(lk_31080, TX(1985)) ? 0.5 : 1.0)); }); double w_31086 = ({ double t58826 = (num(G17_31072) * 0.96); Jmin(t58826, ((h4_31085 > 90.0) ? (26.0 + (16.0 * num(f3572(Value(3.0), sd_31051, z_31070, i_31074)))) : (15.0 + (22.0 * num(f3572(Value(3.0), sd_31051, z_31070, i_31074)))))); }); Value x_31087 = ({ const Value t58827 = K_31045; ({ const Value t58828[] = {Value(X_31076), z_31070}; invoke(t58827, NM(323), SITE(36899), t58828, uint32_t(2)); }); }); double W9_31088 = (w_31086 * m3_31073); double H6_31089 = (h4_31085 * m3_31073);
if ((less(x_31087, add(get(K_31045, NM(327), SITE(36900)), Value(60.0)), 1) || ({ Value t58829 = add(x_31087, Value(W9_31088)); less(t58829, Value((num(get(get(K_31045, NM(113), SITE(36901)), NM(7), SITE(36902))) - 60.0)), 0); }))) {
continue;
}
Value y_31090 = add(({ const Value t58830 = K_31045; ({ const Value t58831[] = {({ const Value t58832 = get(K_31045, NM(79), SITE(36903)); ({ const Value t58833[] = {({ const Value t58834[] = {Value((X_31076 + (w_31086 / 2.0))), Value(({ Value t58838 = get(K_31045, NM(78), SITE(36904)); (num(t58838) - (({ Value t58837 = ({ const Value t58835 = K_31045; ({ const Value t58836[] = {get(K_31045, NM(78), SITE(36905)), z_31070}; invoke(t58835, NM(323), SITE(36906), t58836, uint32_t(2)); }); }); (num(t58837) - num(get(get(K_31045, NM(113), SITE(36907)), NM(7), SITE(36908)))); }) / m3_31073)); })), ({ Value t58842 = get(K_31045, NM(78), SITE(36909)); add(t58842, Value((({ Value t58841 = get(K_31045, NM(327), SITE(36910)); (num(t58841) - num(({ const Value t58839 = K_31045; ({ const Value t58840[] = {get(K_31045, NM(78), SITE(36911)), z_31070}; invoke(t58839, NM(323), SITE(36912), t58840, uint32_t(2)); }); }))); }) / m3_31073))); })}; call(G.clamp4_256, undefined, t58834, uint32_t(3)); }), z_31070}; invoke(t58832, NM(54), SITE(36913), t58833, uint32_t(2)); }); }), z_31070}; invoke(t58830, NM(324), SITE(36914), t58831, uint32_t(2)); }); }), Value(3.0)); double t_31091 = (num(y_31090) - H6_31089); bool glass3_31092 = ((h4_31085 > 70.0) ? less(f3572(Value(4.0), sd_31051, z_31070, i_31074), Value(0.72), 0) : less(f3572(Value(4.0), sd_31051, z_31070, i_31074), Value(0.16), 0)); double u_31093 = double(i32((num(f3572(Value(5.0), sd_31051, z_31070, i_31074)) * 7.0)) | i32(0.0)); Value kind3_31094 = (glass3_31092 ? TX(2282) : (less(f3572(Value(6.0), sd_31051, z_31070, i_31074), Value(0.4), 0) ? TX(2283) : (less(f3572(Value(6.0), sd_31051, z_31070, i_31074), Value(0.7), 0) ? TX(2284) : TX(2285)))); double cw_31095 = ((glass3_31092 ? 3.0 : (equal(kind3_31094, TX(2285)) ? 6.4 : 3.2)) * m3_31073); double cr_31096 = ((glass3_31092 ? 4.0 : 3.2) * m3_31073);
double D10_31097 = (less(z_31070, Value(600.0), 0) ? Jmin(w_31086, 20.0) : 0.0); Value lx2_31098 = ({ const Value t58843 = K_31045; ({ const Value t58844[] = {Value(X_31076), add(z_31070, Value(D10_31097))}; invoke(t58843, NM(323), SITE(36915), t58844, uint32_t(2)); }); }); Value rx_31099 = ({ const Value t58845 = K_31045; ({ const Value t58846[] = {Value((X_31076 + w_31086)), add(z_31070, Value(D10_31097))}; invoke(t58845, NM(323), SITE(36916), t58846, uint32_t(2)); }); }); Value twin_31100 = (truthy(({ const Value t58850 = ({ const bool t58849 = equal(z_31070, Value(900.0)); !t58849 ? Value(t58849) : twins_31049; }); !truthy(t58850) ? t58850 : Value(!truthy(get(K_31045, NM(415), SITE(36918)))); })) ? ({ const Value t58847 = twins_31049; ({ const Value t58848[] = {Value(function(w3575, "", 1, {Value(reinterpret_cast<uint64_t>(i_31074), 0), Value(W9_31088)}, 2))}; invoke(t58847, NM(381), SITE(36917), t58848, uint32_t(1)); }); }) : null); double low9_31101 = ({ Value t58852 = f3571((Jmin(num(x_31087), num(lx2_31098)) - 1.0), (Jmax(num(add(x_31087, Value(W9_31088))), num(rx_31099)) + 1.0), K_31045, L0_31052, nb_31053, hide_31054); Jmin(num(t58852), num((truthy(twin_31100) ? ({ const Value t58851[] = {twin_31100, Value(m3_31073)}; call(G.roofOf_3316, undefined, t58851, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t58854 = (low9_31101 <= (t_31091 - (18.0 * m3_31073))); t58854 ? Value(t58854) : ({ const Value t58853 = twin_31100; !truthy(t58853) ? t58853 : Value((low9_31101 <= t_31091)); }); }))) {
continue;
}
Value form2_31102 = ((h4_31085 > 80.0) ? f3572(Value(7.0), sd_31051, z_31070, i_31074) : Value(1.0));
(void)({ const Value t58855 = l_31071; ({ const Value t58856[] = {made(SHAPE(552), {r_31075, i_31074->v, Value(X_31076), lk_31080, Value(w_31086), Value(h4_31085), x_31087, Value(W9_31088), Value(H6_31089), y_31090, Value(t_31091), Value(glass3_31092), Value(u_31093), kind3_31094, Value(cw_31095), Value(cr_31096), form2_31102, Value(Jmin(num(y_31090), (low9_31101 + 1.0)))})}; invoke(t58855, NM(2), SITE(36919), t58856, uint32_t(1)); }); });
}
} }
for (Walk t58857(l_31071); t58857.next();) { Value q2_31107 = t58857.now();
(void)({ Value t58860 = get(q2_31107, NM(7), SITE(36920)); Value t58861 = ({ Value t58858 = get(q2_31107, NM(7), SITE(36921)); add(t58858, get(q2_31107, NM(924), SITE(36922))); }); f3570(t58860, t58861, ({ const Value t58859[] = {q2_31107, Value(m3_31073)}; call(G.roofOf_3316, undefined, t58859, uint32_t(2)); }), L0_31052, nb_31053, hide_31054); });
}
}
}
return made(SHAPE(553), {out10_31055, hide_31054});
}
// function 99380
Value w3652(const Call& c) { (void)c;   const Value c2_31549 = c.fn->held_()[0]; const Value PX_31554 = c.fn->held_()[1]; const Value zn_31574 = c.fn->held_()[2]; const double Zn_31546 = num(c.fn->held_()[3]); const double H6_31548 = num(c.fn->held_()[4]); const Value a0_31571 = c.fn->held_()[5]; const Value b0_31572 = c.fn->held_()[6]; const Value PY_31555 = c.fn->held_()[7]; const Value world_31553 = c.fn->held_()[8];  Value X_31616 = c[0]; Value i_31617 = c[1]; 
return ({ const Value t60272 = c2_31549; const Value t60273 = element(t60272, (truthy(i_31617) ? TX(116) : TX(117))); ({ const Value t60274[] = {({ const Value t60275[] = {X_31616, Value(f3642(X_31616, Zn_31546, H6_31548, a0_31571, b0_31572))}; call(PX_31554, undefined, t60275, uint32_t(2)); }), ({ double t60276 = f3642(X_31616, Zn_31546, H6_31548, a0_31571, b0_31572); f3643(X_31616, Value(t60276), Value((f3641(X_31616, H6_31548, a0_31571, b0_31572) - 0.1)), PY_31555, world_31553); })}; call(t60273, t60272, t60274, uint32_t(2)); }); });
}
// overCity 99731
Value f3688(Value K_31876, Value n3_31877, Value z_31878, Value i0_31879, Value N8_31880, Value x02_31881, Value dx_31882, Value SP_31883, Value Y_31884) { 
Value A3_31885 = ({ Value t60883 = get(K_31876, NM(400), SITE(37894)); element(t60883, get(K_31876, NM(401), SITE(37895))); }); Value B13_31886 = ({ Value t60884 = get(K_31876, NM(400), SITE(37896)); element(t60884, get(K_31876, NM(403), SITE(37897))); });
if (truthy(({ const bool t60888 = !truthy(get(K_31876, NM(415), SITE(37898))); !t60888 ? Value(t60888) : ({ const Value t60887 = ({ const bool t60885 = equal(z_31878, Value(900.0)); !t60885 ? Value(t60885) : f3689(TX(2340), A3_31885, B13_31886); }); truthy(t60887) ? t60887 : ({ const bool t60886 = equal(z_31878, Value(1800.0)); !t60886 ? Value(t60886) : f3689(TX(2341), A3_31885, B13_31886); }); }); }))) {
for (Walk t60889(listed({Value((num(get(K_31876, NM(78), SITE(37899))) - 2000.0)), get(K_31876, NM(78), SITE(37900)), add(get(K_31876, NM(78), SITE(37901)), Value(2000.0))})); t60889.next();) { Value X_31889 = t60889.now();
{
Value q2_31890 = ({ const Value t60890 = get(K_31876, NM(150), SITE(37902)); ({ const Value t60891[] = {X_31889}; invoke(t60890, NM(118), SITE(37903), t60891, uint32_t(1)); }); });
if ((!equal(X_31889, get(K_31876, NM(78), SITE(37904))) && equal(q2_31890, ({ const Value t60892 = get(K_31876, NM(150), SITE(37905)); ({ const Value t60893[] = {get(K_31876, NM(78), SITE(37906))}; invoke(t60892, NM(118), SITE(37907), t60893, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t60894 = get(get(q2_31890, NM(121), SITE(37908)), NM(1673), SITE(37909)); !truthy(t60894) ? t60894 : Value(equal(z_31878, Value(900.0))); }))) {
(void)f3584(K_31876, (num(({ Value t60895 = get(q2_31890, NM(129), SITE(37910)); add(t60895, get(q2_31890, NM(76), SITE(37911))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t60896 = get(get(q2_31890, NM(121), SITE(37912)), NM(1683), SITE(37913)); !truthy(t60896) ? t60896 : Value(equal(z_31878, Value(1800.0))); }))) {
(void)f3587(K_31876, (num(({ Value t60897 = get(q2_31890, NM(129), SITE(37914)); add(t60897, get(q2_31890, NM(76), SITE(37915))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t60899 = (!truthy(get(K_31876, NM(415), SITE(37916))) && equal(z_31878, Value(1800.0))); !t60899 ? Value(t60899) : ({ const Value t60898 = f3689(TX(1867), A3_31885, B13_31886); truthy(t60898) ? t60898 : f3689(TX(2278), A3_31885, B13_31886); }); }))) {
(void)f3674(K_31876, ({ const Value t60900 = get(K_31876, NM(150), SITE(37917)); ({ const Value t60901[] = {get(K_31876, NM(78), SITE(37918)), Value(function(w3690, "", 1, {}, 2))}; invoke(t60900, NM(329), SITE(37919), t60901, uint32_t(2)); }); }));
}
if (truthy(({ const Value t60903 = ({ const Value t60902 = f3689(TX(1867), A3_31885, B13_31886); !truthy(t60902) ? t60902 : Value(less(z_31878, Value(900.0), 2)); }); !truthy(t60903) ? t60903 : Value(less(z_31878, Value(150.0), 3)); }))) {
(void)f3576(K_31876, z_31878, i0_31879, N8_31880, x02_31881, dx_31882, SP_31883, Y_31884, undefined);
}
if (truthy(({ const Value t60905 = ({ const Value t60904 = f3689(TX(2278), A3_31885, B13_31886); !truthy(t60904) ? t60904 : Value(less(z_31878, Value(900.0), 3)); }); !truthy(t60905) ? t60905 : Value(less(z_31878, Value(3600.0), 2)); }))) {
{
(void)f3576(K_31876, z_31878, i0_31879, N8_31880, x02_31881, dx_31882, SP_31883, Y_31884, TX(2278));
if ((equal(z_31878, Value(900.0)) && !truthy(get(K_31876, NM(415), SITE(37920))))) {
for (Walk t60906(listed({Value((num(get(K_31876, NM(78), SITE(37921))) - 1200.0)), get(K_31876, NM(78), SITE(37922)), add(get(K_31876, NM(78), SITE(37923)), Value(1200.0))})); t60906.next();) { Value X_31892 = t60906.now();
{
Value q2_31893 = ({ const Value t60907 = get(K_31876, NM(150), SITE(37924)); ({ const Value t60908[] = {X_31892}; invoke(t60907, NM(118), SITE(37925), t60908, uint32_t(1)); }); });
if ((!equal(X_31892, get(K_31876, NM(78), SITE(37926))) && equal(q2_31893, ({ const Value t60909 = get(K_31876, NM(150), SITE(37927)); ({ const Value t60910[] = {get(K_31876, NM(78), SITE(37928))}; invoke(t60909, NM(118), SITE(37929), t60910, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_31893, NM(121), SITE(37930)), NM(1684), SITE(37931)))) {
(void)f3589(K_31876, ({ Value t60912 = get(q2_31893, NM(129), SITE(37932)); add(t60912, Value((({ Value t60911 = get(q2_31893, NM(76), SITE(37933)); (num(t60911) - num(get(q2_31893, NM(129), SITE(37934)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3688(const Call& c) { (void)c;  return Value(f3688(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 101752
Value w3773(const Call& c) { Globals& G = *now_; (void)c;   const Value K_32568 = c.fn->held_()[0];  Value X_32582 = c[0]; 
return ({ const Value t63043[] = {K_32568, X_32582}; call(G.deckAt2_3380, undefined, t63043, uint32_t(2)); });
}
// plot2 104753
Value f3799(Value sc_32818, Value X_32819, Value n3_32820, Value side7_32821) { Globals& G = *now_; 
Value w_32822 = get(sc_32818, NM(4), SITE(39157)); Value id_32823 = get(get(w_32822, NM(79), SITE(39158)), NM(50), SITE(39159)); Value T5_32824 = element(G.PLOTS_3487, id_32823); Value W9_32825 = ({ Value t63530; t63530 = ({ const Value t63531 = T5_32824; if (t63531.none()) goto L63529; element(t63531, element(G.Z4_3484, n3_32820)); }); L63529: t63530; });
if (((!truthy(W9_32825) || less(element(G.Z4_3484, n3_32820), Value(900.0), 1)) || less(({ const Value t63532 = w_32822; ({ const Value t63533[] = {X_32819, Value(function(w3800, "", 1, {}, 2))}; invoke(t63532, NM(329), SITE(39160), t63533, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_32826 = equal(id_32823, TX(79)); double k_32827 = (less(side7_32821, Value(0.0), 1) ? G.OTHER_3485 : 0.0); Value sd_32828 = get(w_32822, NM(137), SITE(39161));
Box* i_32829 = box(Value(std::floor((num(X_32819) / num(W9_32825)))));
if (less(({ const Value t63534[] = {w_32822, i_32829->v, W9_32825, n3_32820, Value(asia2_32826), Value(k_32827)}; call(G.cross2_3491, undefined, t63534, uint32_t(6)); }), X_32819, 1)) {
(i_32829->v = Value((num(i_32829->v) - 1.0)));
}

Value a2_32831 = ({ const Value t63535[] = {w_32822, i_32829->v, W9_32825, n3_32820, Value(asia2_32826), Value(k_32827)}; call(G.cross2_3491, undefined, t63535, uint32_t(6)); }); Value b_32832 = ({ const Value t63536[] = {w_32822, add(i_32829->v, Value(1.0)), W9_32825, n3_32820, Value(asia2_32826), Value(k_32827)}; call(G.cross2_3491, undefined, t63536, uint32_t(6)); });
if ((less(f3801(0.0, sd_32828, asia2_32826, i_32829, k_32827, n3_32820), Value((asia2_32826 ? 0.93 : 0.9)), 1) || less(({ const Value t63537 = get(sc_32818, NM(79), SITE(39162)); ({ const Value t63538[] = {X_32819, element(G.Z4_3484, n3_32820)}; invoke(t63537, NM(333), SITE(39163), t63538, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t63542 = listOf(({ const Value t63539 = (asia2_32826 ? G.crop_6812 : G.crop2_3236); ({ const Value t63540[] = {({ Value t63541 = get(sc_32818, NM(359), SITE(39164)); add(t63541, Value(((num(f3801(1.0, sd_32828, asia2_32826, i_32829, k_32827, n3_32820)) - 0.5) * (asia2_32826 ? 34.0 : 16.0)))); })}; call(t63539, undefined, t63540, uint32_t(1)); }); })); Value c2_32833 = element(t63542, 0.0); Value u_32834 = element(t63542, 1.0);
if ((!asia2_32826 && less(f3801(7.0, sd_32828, asia2_32826, i_32829, k_32827, n3_32820), Value(0.1), 0))) {
(void)(c2_32833 = TX(2275));
}
Value q2_32835 = (equal(c2_32833, TX(2275)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_32833, TX(66)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_32833, TX(37)) ? ({ const Value t63543[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_32834))))}; call(G.mixc5_3486, undefined, t63543, uint32_t(3)); }) : (equal(c2_32833, TX(44)) ? (asia2_32826 ? ({ const Value t63544[] = {({ const Value t63545[] = {listed({Value(134.0), Value(162.0), Value(66.0)}), listed({Value(84.0), Value(132.0), Value(52.0)}), u_32834}; call(G.mixc5_3486, undefined, t63545, uint32_t(3)); }), listed({Value(120.0), Value(150.0), Value(60.0)}), Value((num(f3801(3.0, sd_32828, asia2_32826, i_32829, k_32827, n3_32820)) * 0.5))}; call(G.mixc5_3486, undefined, t63544, uint32_t(3)); }) : ({ const Value t63546[] = {({ const Value t63547[] = {listed({Value(124.0), Value(164.0), Value(66.0)}), listed({Value(78.0), Value(128.0), Value(50.0)}), ({ const Value t63548[] = {u_32834, Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t63548, uint32_t(3)); })}; call(G.mixc5_3486, undefined, t63547, uint32_t(3)); }), listed({Value(142.0), Value(156.0), Value(66.0)}), Value(({ double t63550 = (num(({ const Value t63549[] = {u_32834, Value(0.7), Value(1.0)}; call(G.ease_259, undefined, t63549, uint32_t(3)); })) * 0.7); (t63550 + (num(f3801(3.0, sd_32828, asia2_32826, i_32829, k_32827, n3_32820)) * 0.12)); }))}; call(G.mixc5_3486, undefined, t63546, uint32_t(3)); })) : (equal(c2_32833, TX(2064)) ? (asia2_32826 ? ({ const Value t63551[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t63552[] = {add(u_32834, Value((0.3 * (num(f3801(3.0, sd_32828, asia2_32826, i_32829, k_32827, n3_32820)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_259, undefined, t63552, uint32_t(3)); })}; call(G.mixc5_3486, undefined, t63551, uint32_t(3)); }) : ({ const Value t63553[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t63554[] = {add(u_32834, Value((0.3 * (num(f3801(3.0, sd_32828, asia2_32826, i_32829, k_32827, n3_32820)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t63554, uint32_t(3)); })}; call(G.mixc5_3486, undefined, t63553, uint32_t(3)); })) : (asia2_32826 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t63555[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3801(4.0, sd_32828, asia2_32826, i_32829, k_32827, n3_32820)}; call(G.mixc5_3486, undefined, t63555, uint32_t(3)); })))))));
return listed({(asia2_32826 ? ({ const Value t63556 = sc_32818; ({ const Value t63557[] = {f982(q2_32835, undefined)}; invoke(t63556, NM(376), SITE(39165), t63557, uint32_t(1)); }); }) : f982(q2_32835, undefined)), Value((equal(c2_32833, TX(66)) && less(get(sc_32818, NM(358), SITE(39166)), Value(0.35), 0))), a2_32831, b_32832});
}
// lump 105038
Value f3840(Value sc_33154, Value out10_33155, Value p_33156, Value side7_33157, Value o_33158, double X_33159, double z_33160, Value h4_33161, Value hx7_33162, Value hd_33163, double high4_33164, Value leaf4_33165, Value r_33166, double m3_33167) { Globals& G = *now_; 
double flat11_33168 = (1.0 / Jmax(1.0, (Jhypot(num(hx7_33162), num(hd_33163)) / 0.7))); Value L3_33169 = get(out10_33155, NM(1702), SITE(39383)); Value C6_33170 = ({ const Value t63963 = sc_33154; ({ const Value t63964[] = {Value(X_33159), Value(z_33160), h4_33161, side7_33157}; invoke(t63963, NM(1703), SITE(39384), t63964, uint32_t(4)); }); }); bool sage2_33171 = (equal(leaf4_33165, TX(1912)) || equal(leaf4_33165, TX(1893))); double R5_33172 = (high4_33164 * (sage2_33171 ? (0.62 + (0.3 * num(({ const Value t63965[] = {Value(10.0)}; call(r_33166, undefined, t63965, uint32_t(1)); })))) : (truthy(leaf4_33165) ? (0.74 + (0.34 * num(({ const Value t63966[] = {Value(10.0)}; call(r_33166, undefined, t63966, uint32_t(1)); })))) : (0.75 + (0.5 * num(({ const Value t63967[] = {Value(10.0)}; call(r_33166, undefined, t63967, uint32_t(1)); }))))))); Value lit7_33173 = ({ const Value t63968[] = {side7_33157, hd_33163, hx7_33162, get(C6_33170, NM(511), SITE(39385))}; call(G.light3_3538, undefined, t63968, uint32_t(4)); }); double a0_33174 = (6.28 * num(({ const Value t63969[] = {Value(11.0)}; call(r_33166, undefined, t63969, uint32_t(1)); }))); double top3_33175 = (less(get(sc_33154, NM(358), SITE(39386)), Value(0.01), 1) ? 1.0 : 0.3); Value wet7_33176 = ({ const Value t63971 = leaf4_33165; !truthy(t63971) ? t63971 : ({ Value t63970 = G.WET2_3503; element(t63970, get(get(get(sc_33154, NM(4), SITE(39387)), NM(79), SITE(39388)), NM(50), SITE(39389))); }); }); Value base10_33177 = (truthy(wet7_33176) ? ({ const Value t63974 = ({ const Value t63972 = sc_33154; ({ const Value t63973[] = {wet7_33176}; invoke(t63972, NM(577), SITE(39390), t63973, uint32_t(1)); }); }); ({ const Value t63975[] = {Value(function(w3841, "", 2, {sc_33154, Value(X_33159), Value(z_33160), side7_33157}, 2))}; invoke(t63974, NM(16), SITE(39391), t63975, uint32_t(1)); }); }) : (truthy(leaf4_33165) ? ({ const Value t63976 = Value(function(w3842, "", 1, {C6_33170}, 2)); ({ const Value t63977[] = {({ const Value t63985 = ({ const Value t63978 = sc_33154; ({ const Value t63979[] = {({ Value t63981; t63981 = ({ const Value t63982 = get(get(get(sc_33154, NM(4), SITE(39392)), NM(79), SITE(39393)), NM(999), SITE(39394)); if (t63982.none()) goto L63980; element(t63982, leaf4_33165); }); L63980: t63981; })}; invoke(t63978, NM(577), SITE(39395), t63979, uint32_t(1)); }); }); truthy(t63985) ? t63985 : ({ const Value t63983 = sc_33154; ({ const Value t63984[] = {Value(X_33159), Value(z_33160), side7_33157}; invoke(t63983, NM(1450), SITE(39396), t63984, uint32_t(3)); }); }); })}; call(t63976, undefined, t63977, uint32_t(1)); }); }) : (truthy(get(sc_33154, NM(351), SITE(39398))) ? ({ const Value t63986 = get(C6_33170, NM(365), SITE(39397)); truthy(t63986) ? t63986 : G.STONE4_3505; }) : ({ const Value t63987[] = {({ const Value t63988[] = {sc_33154, C6_33170}; call(G.bedOf_3540, undefined, t63988, uint32_t(2)); })}; call(G.warm12_3539, undefined, t63987, uint32_t(1)); })))); double sunk_33178 = (((!truthy(leaf4_33165) && equal(get(get(get(sc_33154, NM(4), SITE(39399)), NM(79), SITE(39400)), NM(50), SITE(39401)), TX(35))) && !truthy(get(sc_33154, NM(351), SITE(39402)))) ? (0.34 * high4_33164) : 0.0); double k_33179 = (0.86 + (0.24 * num(({ const Value t63989[] = {Value(12.0)}; call(r_33166, undefined, t63989, uint32_t(1)); })))); Value V5_33180 = Value(array());
double mx_33181 = (truthy(m3_33167) ? ({ double t63993 = ({ Value t63992 = add(Value(1.1), ({ const Value t63990[] = {Value(33.0)}; call(r_33166, undefined, t63990, uint32_t(1)); })); (num(t63992) * std::cos((6.28 * num(({ const Value t63991[] = {Value(34.0)}; call(r_33166, undefined, t63991, uint32_t(1)); }))))); }); (t63993 * (truthy(leaf4_33165) ? 1.3 : 1.6)); }) : 0.0); double mn_33182 = (truthy(m3_33167) ? ({ double t63997 = ({ Value t63996 = add(Value(1.1), ({ const Value t63994[] = {Value(33.0)}; call(r_33166, undefined, t63994, uint32_t(1)); })); (num(t63996) * std::sin((6.28 * num(({ const Value t63995[] = {Value(34.0)}; call(r_33166, undefined, t63995, uint32_t(1)); }))))); }); (t63997 * (truthy(leaf4_33165) ? 1.3 : 1.6)); }) : 0.0);
for (Walk t63998(listed({Value(0.0), Value(1.0)})); t63998.next();) { Value ring7_33203 = t63998.now();
{ double i_33204 = 0.0;
for (; (i_33204 < 5.0); (i_33204 = (i_33204 + 1.0))) {
{
double a2_33205 = (a0_33174 + ({ double t64001 = ({ double t64000 = i_33204; (t64000 + (num(ring7_33203) * 0.5)); }); (t64001 * G.TURN_3504); })); double q2_33206 = ({ double t64005 = (R5_33172 * (0.78 + (0.44 * num(({ const Value t64002[] = {Value(({ double t64003 = (13.0 + (num(ring7_33203) * 5.0)); (t64003 + i_33204); }))}; call(r_33166, undefined, t64002, uint32_t(1)); }))))); (t64005 * (truthy(ring7_33203) ? (truthy(leaf4_33165) ? (0.8 + (0.34 * num(({ const Value t64004[] = {Value((60.0 + i_33204))}; call(r_33166, undefined, t64004, uint32_t(1)); })))) : 0.74) : 1.0)); }); double dx_33207 = (std::cos(a2_33205) * q2_33206); double dn_33208 = (std::sin(a2_33205) * q2_33206);
(void)({ const Value t64006 = V5_33180; ({ const Value t64007[] = {listed({f3844(dx_33207, dn_33208, (truthy(ring7_33203) ? ({ double t64010 = (high4_33164 * (sage2_33171 ? 0.62 : (truthy(leaf4_33165) ? 0.54 : 0.48))); (t64010 * (truthy(leaf4_33165) ? (0.66 + (0.6 * num(({ const Value t64008[] = {Value((23.0 + i_33204))}; call(r_33166, undefined, t64008, uint32_t(1)); })))) : (0.8 + (0.4 * num(({ const Value t64009[] = {Value((23.0 + i_33204))}; call(r_33166, undefined, t64009, uint32_t(1)); })))))); }) : ((-0.18) * high4_33164)), mx_33181, mn_33182, p_33156, side7_33157, o_33158, h4_33161, out10_33155, hx7_33162, hd_33163, flat11_33168, sunk_33178), ({ double t64012 = (truthy(ring7_33203) ? 0.62 : 0.05); f3845(t64012, std::sin(a2_33205), ({ double t64011 = (num(ring7_33203) * 5.0); (t64011 + i_33204); }), k_33179, lit7_33173, leaf4_33165, r_33166, sc_33154, base10_33177, top3_33175); })})}; invoke(t64006, NM(2), SITE(39403), t64007, uint32_t(1)); }); });
}
} }
}
Value T5_33185 = listed({({ double t64015 = ((R5_33172 * 0.25) * (num(({ const Value t64013[] = {Value(28.0)}; call(r_33166, undefined, t64013, uint32_t(1)); })) - 0.5)); double t64016 = ((R5_33172 * 0.25) * (num(({ const Value t64014[] = {Value(29.0)}; call(r_33166, undefined, t64014, uint32_t(1)); })) - 0.5)); f3844(t64015, t64016, (high4_33164 * (sage2_33171 ? 1.02 : (truthy(leaf4_33165) ? 0.92 : 0.72))), mx_33181, mn_33182, p_33156, side7_33157, o_33158, h4_33161, out10_33155, hx7_33162, hd_33163, flat11_33168, sunk_33178); }), f3845(1.0, 0.0, 10.0, k_33179, lit7_33173, leaf4_33165, r_33166, sc_33154, base10_33177, top3_33175)}); Value w_33186 = listed({listed({Value(Jmod(X_33159, 4000.0)), Value(z_33160)}), listed({Value((Jmod(X_33159, 4000.0) + high4_33164)), Value(z_33160)}), listed({Value(Jmod(X_33159, 4000.0)), Value((z_33160 + high4_33164))})}); Value tri2_33187 = Value(function(w3846, "tri2", 0, {L3_33169, w_33186}, 2));
{ double i_33212 = 0.0;
for (; (i_33212 < 5.0); (i_33212 = (i_33212 + 1.0))) {
{
double n3_33213 = Jmod((i_33212 + 1.0), 5.0);
(void)({ const Value t64018[] = {element(V5_33180, i_33212), element(V5_33180, n3_33213), element(V5_33180, (5.0 + i_33212))}; call(tri2_33187, undefined, t64018, uint32_t(3)); });
(void)({ const Value t64019[] = {element(V5_33180, n3_33213), element(V5_33180, (5.0 + n3_33213)), element(V5_33180, (5.0 + i_33212))}; call(tri2_33187, undefined, t64019, uint32_t(3)); });
(void)({ const Value t64020[] = {element(V5_33180, (5.0 + i_33212)), element(V5_33180, (5.0 + n3_33213)), T5_33185}; call(tri2_33187, undefined, t64020, uint32_t(3)); });
}
} }
return undefined;
}
// function 105207
Value w3864(const Call& c) { (void)c;   const Value z_33414 = c.fn->held_()[0];  Value q2_33415 = c[0]; 
return listed({get(q2_33415, NM(78), SITE(39652)), Value(({ Value t64411 = get(q2_33415, NM(139), SITE(39653)); (num(t64411) - num(element(z_33414, 0.0))); })), Value((-1.0))});
}
// damp 105776
Value f3990(Value e_34100, Value o_34075, Value sc_34071) { Globals& G = *now_; 
return ({ const Value t65573[] = {(truthy(get(o_34075, NM(48), SITE(40625))) ? ({ const Value t65574 = sc_34071; ({ const Value t65575[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t65574, NM(310), SITE(40621), t65575, uint32_t(1)); }); }) : ({ const Value t65576 = sc_34071; ({ const Value t65577[] = {({ const Value t65578[] = {get(get(e_34100, NM(1130), SITE(40622)), NM(160), SITE(40623)), listed({Value(96.0), Value(88.0), Value(70.0)}), Value(0.5)}; call(G.mixc6_3535, undefined, t65578, uint32_t(3)); }), Value(0.4)}; invoke(t65576, NM(310), SITE(40624), t65577, uint32_t(2)); }); })), get(get(e_34100, NM(1130), SITE(40626)), NM(659), SITE(40627))}; call(G.dim3_3536, undefined, t65573, uint32_t(2)); });
}
Value w3990(const Call& c) { (void)c; const Value o_34075 = c.fn->held_()[0]; const Value sc_34071 = c.fn->held_()[1]; return Value(f3990(c[0], o_34075, sc_34071)); }
// layout2 109688
Value f4135(Value site_35312, Value n3_35313, Value s2_35314, Value finish2_35315, double three_35316) { Globals& G = *now_; if (missing(three_35316)) three_35316 = 0.0; 
Value K_35317 = ({ const Value t67497[] = {n3_35313, s2_35314, site_35312}; construct(G.Kit_3678, t67497, uint32_t(3)); });
(void)({ const double t67498 = three_35316; set(K_35317, NM(1760), Value(t67498), SITE(41659)); t67498; });
Value X_35318 = get(K_35317, NM(114), SITE(41660)); double near13_35319 = (less(X_35318, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t67499[] = {Value((num(X_35318) / Jmax(230.0, (num(finish2_35315) * 0.7))))}; call(G.clamp4_256, undefined, t67499, uint32_t(1)); })), 0.8))));
(void)({ const Value t67500 = finish2_35315; set(K_35317, NM(312), t67500, SITE(41661)); t67500; });
if (less(n3_35313, Value((-2.0)), 0)) {
return K_35317;
}
if (truthy(get(site_35312, NM(1761), SITE(41662)))) {
{
if (less(X_35318, add(finish2_35315, Value(40.0)), 0)) {
(void)({ const Value t67501 = site_35312; ({ const Value t67502[] = {K_35317, X_35318, ({ const Value t67503[] = {Value(near13_35319)}; call(G.clamp4_256, undefined, t67503, uint32_t(1)); }), s2_35314}; invoke(t67501, NM(478), SITE(41663), t67502, uint32_t(4)); }); });
}
return K_35317;
}
}
if (less(X_35318, add(finish2_35315, Value((truthy(get(site_35312, NM(279), SITE(41664))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t67504 = K_35317; ({ const Value t67505[] = {add(X_35318, Value(12.0)), Value(0.0)}; invoke(t67504, NM(54), SITE(41665), t67505, uint32_t(2)); }); });
Value up6_35320 = ({ const Value t67506 = site_35312; ({ const Value t67507[] = {X_35318}; invoke(t67506, NM(664), SITE(41666), t67507, uint32_t(1)); }); });
(void)({ const bool t67508 = equal(up6_35320, TX(2478)); set(K_35317, NM(399), Value(t67508), SITE(41667)); t67508; });
(void)({ const Value t67509 = G.FENCE_3681; const Value t67510 = element(t67509, up6_35320); ({ const Value t67511[] = {K_35317, Value((num(X_35318) - 4.0)), add(X_35318, Value(30.0))}; call(t67510, t67509, t67511, uint32_t(3)); }); });
(void)({ const Value t67512 = K_35317; ({ const Value t67513[] = {X_35318, Value(1.0)}; invoke(t67512, NM(54), SITE(41668), t67513, uint32_t(2)); }); });
if ((less(X_35318, Value((truthy(get(site_35312, NM(279), SITE(41669))) ? (-90.0) : (-40.0))), 1) && less(X_35318, add(finish2_35315, Value((truthy(get(site_35312, NM(279), SITE(41670))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t67514 = site_35312; ({ const Value t67515[] = {K_35317, X_35318, ({ const Value t67516[] = {Value((near13_35319 * (less(X_35318, add(finish2_35315, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_256, undefined, t67516, uint32_t(1)); }), s2_35314}; invoke(t67514, NM(478), SITE(41671), t67515, uint32_t(4)); }); });
}
}
}
return K_35317;
}
// function 110255
Value w4215(const Call& c) { Globals& G = *now_; (void)c;   const double lit7_35833 = num(c.fn->held_()[0]); const Value light5_35837 = c.fn->held_()[1]; const double tone3_35844 = num(c.fn->held_()[2]); const Value air_35839 = c.fn->held_()[3]; const Value more8_35834 = c.fn->held_()[4];  Value u_35846 = c[0]; Value i_35847 = c[1]; 
return ({ const Value t68227[] = {Value((((num(u_35846) * lit7_35833) * num(light5_35837)) * tone3_35844)), element(G.AIR6_3719, i_35847), Value(Jmin(0.92, num(add(air_35839, more8_35834))))}; call(G.mix3_257, undefined, t68227, uint32_t(3)); });
}
// function 113111
Value w4392(const Call& c) { (void)c;   const Value p_36943 = c.fn->held_()[0];  const Value t70280 = listOf(c[0]); Value q2_36944 = element(t70280, 0.0); Value close3_36945 = element(t70280, 2.0); 
return ({ const Value t70282 = ({ const Value t70281 = close3_36945; !truthy(t70281) ? t70281 : get(q2_36944, NM(1251), SITE(43649)); }); !truthy(t70282) ? t70282 : Value((f4387(p_36943, q2_36944) < 0.7)); });
}
// function 118767
Value w4703(const Call& c) { (void)c;   const Value q2_38938 = c.fn->held_()[0];  Value x_38941 = c[0]; 
return Value((Jround((num(x_38941) - num(element(get(q2_38938, NM(7), SITE(45757)), 0.0)))) * 4.0));
}
// draw 118834
Value w4718(const Call& c) { (void)c;   const Value o_38971 = c.fn->held_()[0]; const Value wear5_38978 = c.fn->held_()[1]; const Value p_38977 = c.fn->held_()[2]; const Value K_38972 = c.fn->held_()[3];  Value c2_38999 = c[0]; Value k_39000 = c[1]; 
return ({ Value t73543 = ({ Obj* t73539 = object(23); copyInto(t73539, get(o_38971, NM(143), SITE(45841))); t73539->put(NM(156), wear5_38978); t73539->put(NM(164), get(o_38971, NM(57), SITE(45842))); t73539->put(NM(727), get(o_38971, NM(727), SITE(45843))); t73539->put(NM(78), Value(0.0)); t73539->put(NM(145), Value(1.0)); t73539->put(NM(1422), Value(1.0)); t73539->put(NM(313), Value(function(w4719, "tone", 1, {}, 2))); t73539->put(NM(49), f4716(p_38977, 0.5)); t73539->put(NM(729), TX(498)); t73539->put(NM(209), f4716(p_38977, 0.3)); t73539->put(NM(182), ({ const Value t73541 = ({ const bool t73540 = equal(get(o_38971, NM(57), SITE(45844)), TX(2048)); !t73540 ? Value(t73540) : get(o_38971, NM(1853), SITE(45845)); }); truthy(t73541) ? t73541 : p_38977; })); t73539->put(NM(731), ({ const Value t73542 = get(o_38971, NM(1853), SITE(45846)); truthy(t73542) ? t73542 : p_38977; })); t73539->put(NM(224), TX(2574)); t73539->put(NM(4), Value(1.1)); t73539->put(NM(277), Value(false)); t73539->put(NM(666), Value(false)); t73539->put(NM(672), Value(false)); t73539->put(NM(740), Value(false)); t73539->put(NM(685), Value(0.0)); t73539->put(NM(154), Value(0.0)); t73539->put(NM(352), Value(0.0)); t73539->put(NM(124), Value(true)); Value{t73539}; }); Value t73544 = Value(function(w4720, "", 1, {K_38972, k_39000}, 2)); Value t73545 = Value(function(w4721, "", 1, {k_39000}, 2)); double t73546 = (100.0 * num(k_39000)); f713(c2_38999, t73543, t73544, t73545, t73546, Value(function(w4722, "", 0, {}, 2))); });
}
// function 119609
Value w4871(const Call& c) { (void)c;   const Value rod3_39346 = c.fn->held_()[0];   
return rod3_39346;
}
// nt 119644
Value f4878(Value t2_39946, Value i_39947, Value s2_39938, double N8_39923) { Globals& G = *now_; 
return ({ const Value t75098[] = {listed({Value((num(s2_39938) * std::cos((((num(t2_39946) / N8_39923) * 2.0) * M_PI)))), Value(std::sin((((num(t2_39946) / N8_39923) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_39947)})}; call(G.norm2_4019, undefined, t75098, uint32_t(1)); });
}
// function 119724
Value w4895(const Call& c) { (void)c;     Value v_40035 = c[0]; 
return Value((num(v_40035) / 255.0));
}
// line6 124742
Value f4964(Value p_40361, Value shut3_40362) { Globals& G = *now_; 
Value n3_40363 = lengthOf(p_40361, SITE(47142));

Value o_40367 = glue({TX(260), ({ const Value t76237[] = {get(element(p_40361, 0.0), NM(7), SITE(47143))}; call(G.n2_4154, undefined, t76237, uint32_t(1)); }), TX(1), ({ const Value t76238[] = {get(element(p_40361, 0.0), NM(8), SITE(47144))}; call(G.n2_4154, undefined, t76238, uint32_t(1)); })});
{ double i_40380 = 0.0;
for (; ({ double t76240 = i_40380; less(Value(t76240), (truthy(shut3_40362) ? n3_40363 : Value((num(n3_40363) - 1.0))), 0); }); (i_40380 = (i_40380 + 1.0))) {
{
Value a2_40381 = f4965(i_40380, shut3_40362, p_40361, n3_40363); Value b_40382 = f4965((i_40380 + 1.0), shut3_40362, p_40361, n3_40363); double l_40383 = (f4966(a2_40381, b_40382) / 3.0); Value g_40384 = f4967(i_40380, undefined, shut3_40362, p_40361, n3_40363); Value h4_40385 = f4967((i_40380 + 1.0), undefined, shut3_40362, p_40361, n3_40363);
(void)(o_40367 = ({ Value t76261 = o_40367; add(t76261, ((!truthy(g_40384) && !truthy(h4_40385)) ? glue({TX(241), ({ const Value t76241[] = {get(b_40382, NM(7), SITE(47145))}; call(G.n2_4154, undefined, t76241, uint32_t(1)); }), TX(1), ({ const Value t76242[] = {get(b_40382, NM(8), SITE(47146))}; call(G.n2_4154, undefined, t76242, uint32_t(1)); })}) : glue({TX(2599), ({ const Value t76243[] = {(truthy(g_40384) ? ({ Value t76244 = get(a2_40381, NM(7), SITE(47147)); add(t76244, Value((num(element(g_40384, 0.0)) * l_40383))); }) : ({ Value t76246 = get(a2_40381, NM(7), SITE(47148)); add(t76246, Value((({ Value t76245 = get(b_40382, NM(7), SITE(47149)); (num(t76245) - num(get(a2_40381, NM(7), SITE(47150)))); }) / 3.0))); }))}; call(G.n2_4154, undefined, t76243, uint32_t(1)); }), TX(1), ({ const Value t76247[] = {(truthy(g_40384) ? ({ Value t76248 = get(a2_40381, NM(8), SITE(47151)); add(t76248, Value((num(element(g_40384, 1.0)) * l_40383))); }) : ({ Value t76250 = get(a2_40381, NM(8), SITE(47152)); add(t76250, Value((({ Value t76249 = get(b_40382, NM(8), SITE(47153)); (num(t76249) - num(get(a2_40381, NM(8), SITE(47154)))); }) / 3.0))); }))}; call(G.n2_4154, undefined, t76247, uint32_t(1)); }), TX(231), ({ const Value t76251[] = {Value((truthy(h4_40385) ? ({ Value t76252 = get(b_40382, NM(7), SITE(47155)); (num(t76252) - (num(element(h4_40385, 0.0)) * l_40383)); }) : ({ Value t76254 = get(b_40382, NM(7), SITE(47156)); (num(t76254) - (({ Value t76253 = get(b_40382, NM(7), SITE(47157)); (num(t76253) - num(get(a2_40381, NM(7), SITE(47158)))); }) / 3.0)); })))}; call(G.n2_4154, undefined, t76251, uint32_t(1)); }), TX(1), ({ const Value t76255[] = {Value((truthy(h4_40385) ? ({ Value t76256 = get(b_40382, NM(8), SITE(47159)); (num(t76256) - (num(element(h4_40385, 1.0)) * l_40383)); }) : ({ Value t76258 = get(b_40382, NM(8), SITE(47160)); (num(t76258) - (({ Value t76257 = get(b_40382, NM(8), SITE(47161)); (num(t76257) - num(get(a2_40381, NM(8), SITE(47162)))); }) / 3.0)); })))}; call(G.n2_4154, undefined, t76255, uint32_t(1)); }), TX(231), ({ const Value t76259[] = {get(b_40382, NM(7), SITE(47163))}; call(G.n2_4154, undefined, t76259, uint32_t(1)); }), TX(1), ({ const Value t76260[] = {get(b_40382, NM(8), SITE(47164))}; call(G.n2_4154, undefined, t76260, uint32_t(1)); })}))); }));
}
} }
return ({ Value t76262 = o_40367; add(t76262, (truthy(shut3_40362) ? TX(262) : TX(2))); });
}
// function 137875
Value w4992(const Call& c) { (void)c;   const Value b_40510 = c.fn->held_()[0]; const Value a2_40509 = c.fn->held_()[1];  Value h4_40517 = c[0]; 
return Value(((!equal(get(h4_40517, NM(57), SITE(47316)), TX(1868)) && less(get(h4_40517, NM(126), SITE(47317)), b_40510, 0)) && less(get(h4_40517, NM(127), SITE(47318)), a2_40509, 1)));
}
// rolled 144007
Value f5061(double x_41150, double t_41151) { Globals& G = *now_; 
double q2_41152 = ((t_41151 > 0.0) ? G.HEEL_4667 : G.BALL_4671); double C1_41153 = std::cos(t_41151); double S110_41154 = std::sin(t_41151);
(void)({ Value t77703 = G._f_4681; ({ const double t77702 = (((x_41150 + q2_41152) - (q2_41152 * C1_41153)) - (G.AN_4662 * S110_41154)); put(t77703, Value(0.0), Value(t77702)); t77702; }); });
(void)({ Value t77705 = G._f_4681; ({ const double t77704 = ((G.AN_4662 * C1_41153) - (q2_41152 * S110_41154)); put(t77705, Value(1.0), Value(t77704)); t77704; }); });
(void)({ const double t77706 = t_41151; put(G._f_4681, Value(2.0), Value(t77706)); t77706; });
return undefined;
}
// function 148359
Value w5109(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_41471 = c.fn->held_()[0];  Value c2_41472 = c[0]; 
return Value(equal(({ const Value t78439[] = {c2_41472}; call(G.headOf_4766, undefined, t78439, uint32_t(1)); }), head6_41471));
}
// function 153031
Value w5151(const Call& c) { (void)c;   const Value x_41685 = c.fn->held_()[0];  Value l2_41701 = c[0]; 
return get(({ const Value t78876 = x_41685; ({ const Value t78877[] = {l2_41701}; invoke(t78876, NM(28), SITE(48879), t78877, uint32_t(1)); }); }), NM(29), SITE(48880));
}
// function 158567
Value w5254(const Call& c) { (void)c;     Value x2_42128 = c[0]; 
return get(x2_42128, NM(715), SITE(49852));
}
// unswap 158571
Value w5255(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41816 = c.fn->held_()[0]; Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41787 = c.fn->held_()[2]; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41785 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41784 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_41777 = c.fn->held_()[6];  Value s2_42129 = c[0]; Value id_42130 = c[1]; 
(void)({ const Value t79813[] = {s2_42129}; call(free4_41816, undefined, t79813, uint32_t(1)); });
Value c2_42131 = ({ const Value t79814[] = {s2_42129, id_42130}; call(own9_41791->v, undefined, t79814, uint32_t(2)); });
(void)({ const Value t79815[] = {({ const Value t79827 = ({ const Value t79823 = ({ const Value t79820 = ({ const Value t79819 = ({ Value t79817; t79817 = ({ const Value t79818 = c2_42131; if (t79818.none()) goto L79816; get(t79818, NM(87), SITE(49853)); }); L79816: t79817; }); !truthy(t79819) ? t79819 : get(c2_42131, NM(478), SITE(49854)); }); !truthy(t79820) ? t79820 : Value(!truthy(get(c2_42131, NM(2009), SITE(49855)))); }); !truthy(t79823) ? t79823 : Value(({ Value t79822 = get(c2_42131, NM(581), SITE(49856)); less(t79822, ({ const Value t79821[] = {s2_42129}; call(stamp3_41790->v, undefined, t79821, uint32_t(1)); }), 2); })); }); !truthy(t79827) ? t79827 : Value(!truthy(({ Value t79825; t79825 = ({ const Value t79826 = get(c2_42131, NM(1995), SITE(49857)); if (t79826.none()) goto L79824; get(t79826, NM(12), SITE(49858)); }); L79824: t79825; }))); }), TX(2883)}; call(need3_41787, undefined, t79815, uint32_t(2)); });
(void)({ const Value t79828[] = {Value(!truthy(get(c2_42131, NM(2037), SITE(49859)))), TX(2896)}; call(need3_41787, undefined, t79828, uint32_t(2)); });
(void)({ const Value t79829[] = {Value(less(lengthOf(f5211(s2_42129), SITE(49860)), Value(2.0), 0)), TX(2986)}; call(need3_41787, undefined, t79829, uint32_t(2)); });
(void)({ const Value t79830[] = {Value(less(get(s2_42129, NM(2036), SITE(49861)), Value(0.0), 1)), TX(2997)}; call(need3_41787, undefined, t79830, uint32_t(2)); });
double p_42132 = (truthy(f5216(c2_42131)) ? 0.0 : G.GASKETS_5026);
(void)({ const Value t79831[] = {s2_42129, Value(p_42132)}; call(cash3_41785->v, undefined, t79831, uint32_t(2)); });
if (truthy(p_42132)) {
(void)({ const Value t79832[] = {s2_42129, Value((-p_42132)), TX(2991)}; call(pay2_41784->v, undefined, t79832, uint32_t(3)); });
}
(void)({ const Value t79835 = ({ const Value t79833 = get(s2_42129, NM(2014), SITE(49862)); ({ const Value t79834[] = {Value(function(w5256, "", 1, {c2_42131}, 2))}; invoke(t79833, NM(53), SITE(49863), t79834, uint32_t(1)); }); }); set(s2_42129, NM(2014), t79835, SITE(49864)); t79835; });
(void)({ const Value t79836 = made(SHAPE(770), {TX(2814), TX(348), Value((truthy(f5216(c2_42131)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_42131, NM(1995), t79836, SITE(49865)); t79836; });
(void)({ const Value t79837 = get(K_41777, NM(2055), SITE(49866)); ({ const Value t79838[] = {s2_42129, id_42130}; invoke(t79837, NM(2056), SITE(49867), t79838, uint32_t(2)); }); });
return undefined;
}
// function 160856
Value w5414(const Call& c) { (void)c;   const Value s2_42647 = c.fn->held_()[0];  Value n3_42653 = c[0]; 
return Value((!truthy(({ Value t81290 = get(s2_42647, NM(2006), SITE(51149)); element(t81290, add(TX(2855), n3_42653)); })) && !truthy(({ const Value t81291 = get(s2_42647, NM(2008), SITE(51150)); ({ const Value t81292[] = {Value(function(w5415, "", 1, {n3_42653}, 2))}; invoke(t81291, NM(56), SITE(51151), t81292, uint32_t(1)); }); }))));
}
// function 162169
Value w5474(const Call& c) { (void)c;     Value x_42860 = c[0]; 
return get(x_42860, NM(202), SITE(51919));
}
// callBefore 162171
Value f5475(Value s2_42861) { Globals& G = *now_; 
Value e_42862 = get(s2_42861, NM(2113), SITE(51920));
if ((!truthy(e_42862) || !equal(get(e_42862, NM(1820), SITE(51921)), TX(840)))) {
return null;
}
Value race_42863 = ({ const bool t82074 = equal(get(e_42862, NM(1158), SITE(51922)), TX(3097)); !t82074 ? Value(t82074) : get(e_42862, NM(2178), SITE(51923)); });
if (!truthy(get(get(s2_42861, NM(1993), SITE(51924)), NM(1488), SITE(51925)))) {
return TX(3396);
}
if (!truthy(race_42863)) {
return null;
}
if ((less(get(e_42862, NM(1103), SITE(51926)), Value(1.0), 1) && ({ Value t82075 = get(e_42862, NM(15), SITE(51927)); equal(t82075, get(e_42862, NM(1103), SITE(51928))); }))) {
return TX(3397);
}
Value m3_42864 = ({ Value t82076 = get(s2_42861, NM(2029), SITE(51929)); element(t82076, get(e_42862, NM(2178), SITE(51930))); });
if (truthy(({ const bool t82079 = equal(get(e_42862, NM(57), SITE(51931)), TX(3300)); t82079 ? Value(t82079) : ({ const Value t82078 = m3_42864; !truthy(t82078) ? t82078 : Value(less(({ Value t82077 = get(m3_42864, NM(4), SITE(51932)); add(t82077, get(m3_42864, NM(204), SITE(51933))); }), Value(1.0), 1)); }); }))) {
return TX(3398);
}
if (((equal(get(e_42862, NM(57), SITE(51934)), TX(856)) && equal(get(e_42862, NM(15), SITE(51935)), Value(1.0))) && !truthy(get(e_42862, NM(2198), SITE(51936))))) {
{
Value l_42865 = ({ const Value t82080 = global(NM(51), SITE(51937)); ({ const Value t82081[] = {G.CLASSES_5106}; invoke(t82080, NM(469), SITE(51938), t82081, uint32_t(1)); }); }); Value k_42866 = ({ const Value t82082 = l_42865; ({ const Value t82083[] = {get(e_42862, NM(2136), SITE(51939))}; invoke(t82082, NM(383), SITE(51940), t82083, uint32_t(1)); }); }); Value was_42867 = ({ const Value t82084 = l_42865; ({ const Value t82085[] = {({ const Value t82086 = get(get(s2_42861, NM(2006), SITE(51941)), NM(2199), SITE(51942)); !t82086.none() ? t82086 : get(e_42862, NM(2136), SITE(51943)); })}; invoke(t82084, NM(383), SITE(51944), t82085, uint32_t(1)); }); });
if (less(k_42866, ({ const Value t82087 = get(get(s2_42861, NM(2006), SITE(51945)), NM(2200), SITE(51946)); !t82087.none() ? t82087 : k_42866; }), 1)) {
return TX(949);
}
if (less(k_42866, was_42867, 0)) {
return TX(3399);
}
}
}
return null;
}
// nextRun 162197
Value f5480(Value s2_42876) { Globals& G = *now_; 
Value e_42877 = get(s2_42876, NM(2113), SITE(51968));
if ((!truthy(e_42877) || !equal(get(e_42877, NM(1820), SITE(51969)), TX(840)))) {
return null;
}
Value car3_42878 = ({ const Value t82113[] = {s2_42876}; call(G.carOf_5270, undefined, t82113, uint32_t(1)); }); Value race_42879 = ({ const bool t82114 = equal(get(e_42877, NM(1158), SITE(51970)), TX(3097)); !t82114 ? Value(t82114) : get(e_42877, NM(2178), SITE(51971)); }); Value t_42880 = (truthy(race_42879) ? get(e_42877, NM(2061), SITE(51972)) : null); double w_42881 = (truthy(({ const Value t82116 = race_42879; !truthy(t82116) ? t82116 : get(e_42877, NM(2131), SITE(51975)); })) ? ({ Value t82115 = get(e_42877, NM(2132), SITE(51973)); Jmax(num(t82115), num(get(t_42880, NM(2132), SITE(51974)))); }) : 0.0);
return ({ Obj* t82117 = object(23); t82117->put(NM(57), get(e_42877, NM(57), SITE(51976))); t82117->put(NM(293), ({ const Value t82118[] = {s2_42876}; call(G.dayOf3_5304, undefined, t82118, uint32_t(1)); })); t82117->put(NM(1071), made(SHAPE(845), {({ const Value t82119 = get(e_42877, NM(1486), SITE(51977)); truthy(t82119) ? t82119 : TX(2); }), ({ const Value t82120 = get(e_42877, NM(1810), SITE(51978)); truthy(t82120) ? t82120 : (truthy(get(e_42877, NM(1486), SITE(51982))) ? null : (equal(get(e_42877, NM(57), SITE(51981)), TX(3297)) ? TX(3405) : (equal(get(e_42877, NM(57), SITE(51980)), TX(3327)) ? (equal(get(e_42877, NM(214), SITE(51979)), TX(3352)) ? TX(2099) : TX(3405)) : TX(3406)))); })})); copyInto(t82117, (truthy(({ const Value t82121[] = {s2_42876, e_42877, get(e_42877, NM(1374), SITE(51983))}; call(G.flat9_5164, undefined, t82121, uint32_t(3)); })) ? made(SHAPE(650), {Value(400.0)}) : Value(object()))); t82117->put(NM(696), (((!truthy(get(e_42877, NM(1486), SITE(51986))) && !truthy(get(e_42877, NM(1810), SITE(51987)))) && !truthy(({ const Value t82125 = listed({TX(3297), TX(3327)}); ({ const Value t82126[] = {get(e_42877, NM(57), SITE(51988))}; invoke(t82125, NM(306), SITE(51989), t82126, uint32_t(1)); }); }))) ? ({ const Value t82122 = G.TALE_5326; ({ const Value t82123[] = {s2_42876, made(SHAPE(846), {({ const Value t82124[] = {s2_42876}; call(G.dayOf3_5304, undefined, t82124, uint32_t(1)); }), (truthy(race_42879) ? get(e_42877, NM(2178), SITE(51984)) : TX(2))})}; invoke(t82122, NM(2069), SITE(51985), t82123, uint32_t(2)); }); }) : TX(2))); t82117->put(NM(347), ({ Obj* t82127 = object(5); copyInto(t82127, ({ const Value t82128[] = {e_42877}; call(G.skyAt_5265, undefined, t82128, uint32_t(1)); })); t82127->put(NM(293), ({ const Value t82129[] = {get(s2_42876, NM(1981), SITE(51990)), ({ const Value t82132 = ({ Value t82131 = made(SHAPE(847), {Value(4.0), Value(5.0), Value(6.0)}); element(t82131, ({ const Value t82130[] = {s2_42876}; call(G.dayOf3_5304, undefined, t82130, uint32_t(1)); })); }); truthy(t82132) ? t82132 : Value(0.0); })}; call(G.yearDay_5022, undefined, t82129, uint32_t(2)); })); t82127->put(NM(137), ({ const Value t82133[] = {s2_42876}; call(G.landSeed_5266, undefined, t82133, uint32_t(1)); })); t82127->put(NM(1060), Value(std::floor((num(({ const Value t82134[] = {({ const Value t82135 = get(s2_42876, NM(137), SITE(51991)); truthy(t82135) ? t82135 : Value(1.0); }), ({ const Value t82136[] = {s2_42876}; call(G.stamp2_5173, undefined, t82136, uint32_t(1)); }), lengthOf(get(e_42877, NM(214), SITE(51992)), SITE(51993)), Value(5.0)}; call(G.hash_260, undefined, t82134, uint32_t(4)); })) * 1000000.0)))); t82127->put(NM(54), Value(1.0)); Value{t82127}; })); t82117->put(NM(2206), Value(!!truthy(get(e_42877, NM(520), SITE(51994))))); t82117->put(NM(2091), Value(({ Value t82140 = ({ const Value t82137[] = {get(car3_42878, NM(141), SITE(51995)), get(e_42877, NM(1374), SITE(51996)), ({ const Value t82138[] = {e_42877}; call(G.groundOf_5160, undefined, t82138, uint32_t(1)); })}; call(G.over20_5159, undefined, t82137, uint32_t(3)); }); (num(t82140) * num(({ const Value t82139[] = {s2_42876, e_42877, get(car3_42878, NM(141), SITE(51997)), get(e_42877, NM(1374), SITE(51998))}; call(G.flatK_5165, undefined, t82139, uint32_t(4)); }))); }))); t82117->put(NM(1158), get(e_42877, NM(1158), SITE(51999))); t82117->put(NM(1374), get(e_42877, NM(1374), SITE(52000))); t82117->put(NM(291), (truthy(get(e_42877, NM(1802), SITE(52001))) ? TX(3407) : TX(980))); t82117->put(NM(1072), f5471(s2_42876, car3_42878)); t82117->put(NM(2132), (truthy(({ const Value t82141 = get(e_42877, NM(2131), SITE(52003)); !truthy(t82141) ? t82141 : race_42879; })) ? get(e_42877, NM(2132), SITE(52002)) : null)); t82117->put(NM(449), get(s2_42876, NM(449), SITE(52004))); t82117->put(NM(486), Value(!truthy(lengthOf(get(e_42877, NM(1993), SITE(52005)), SITE(52006))))); t82117->put(NM(2207), Value((truthy(get(e_42877, NM(1361), SITE(52008))) ? (truthy(get(e_42877, NM(2189), SITE(52007))) ? 30.0 : 12.0) : 45.0))); t82117->put(NM(2208), Value(!truthy(get(e_42877, NM(2181), SITE(52009))))); t82117->put(NM(237), f5475(s2_42876)); t82117->put(NM(2131), get(e_42877, NM(2131), SITE(52010))); t82117->put(NM(572), Value(!!truthy(get(e_42877, NM(572), SITE(52011))))); t82117->put(NM(1069), get(e_42877, NM(1069), SITE(52012))); t82117->put(NM(1001), (truthy(race_42879) ? made(SHAPE(848), {({ const Value t82142[] = {Value((truthy(get(e_42877, NM(2131), SITE(52015))) ? (w_42881 - num(get(e_42877, NM(2132), SITE(52013)))) : Jmax(0.0, (-num(get(e_42877, NM(1069), SITE(52014)))))))}; call(G.r2_5056, undefined, t82142, uint32_t(1)); }), ({ const Value t82143[] = {Value((truthy(get(e_42877, NM(2131), SITE(52018))) ? (w_42881 - num(get(t_42880, NM(2132), SITE(52016)))) : Jmax(0.0, num(get(e_42877, NM(1069), SITE(52017))))))}; call(G.r2_5056, undefined, t82143, uint32_t(1)); })}) : made(SHAPE(848), {Value(0.0), Value(0.0)}))); t82117->put(NM(2061), (truthy(race_42879) ? made(SHAPE(849), {get(e_42877, NM(2178), SITE(52019)), (truthy(get(e_42877, NM(2186), SITE(52022))) ? ({ const Value t82144[] = {get(e_42877, NM(2186), SITE(52020))}; call(G.carName_5076, undefined, t82144, uint32_t(1)); }) : ({ const Value t82145[] = {s2_42876, get(e_42877, NM(2178), SITE(52021))}; call(G.nameOf_5179, undefined, t82145, uint32_t(2)); })), get(t_42880, NM(141), SITE(52023)), get(t_42880, NM(1508), SITE(52024)), get(t_42880, NM(2130), SITE(52025)), get(t_42880, NM(2132), SITE(52026)), (truthy(get(t_42880, NM(2130), SITE(52035))) ? ({ const Value t82146[] = {Value(({ double t82154 = ({ double t82152 = ({ Value t82149 = get(t_42880, NM(2130), SITE(52027)); (num(t82149) / num(({ Value t82148 = get(({ Value t82147 = G.T4_5075; element(t82147, get(t_42880, NM(141), SITE(52028))); }), NM(1938), SITE(52029)); element(t82148, get(e_42877, NM(1374), SITE(52030))); }))); }); (t82152 / num(({ const Value t82150[] = {get(t_42880, NM(141), SITE(52031)), get(e_42877, NM(1374), SITE(52032)), ({ const Value t82151[] = {e_42877}; call(G.groundOf_5160, undefined, t82151, uint32_t(1)); })}; call(G.over20_5159, undefined, t82150, uint32_t(3)); }))); }); (t82154 / num(({ const Value t82153[] = {s2_42876, e_42877, get(t_42880, NM(141), SITE(52033)), get(e_42877, NM(1374), SITE(52034))}; call(G.flatK_5165, undefined, t82153, uint32_t(4)); }))); }))}; call(G.r3_5057, undefined, t82146, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t82117}; });
}
// function 162616
Value w5499(const Call& c) { (void)c;     Value x_42994 = c[0]; 
return ({ const Value t82817 = regex(TX(3573), ""); ({ const Value t82818[] = {x_42994}; invoke(t82817, NM(231), SITE(52753), t82818, uint32_t(1)); }); });
}
// car3 162882
Value f5532(Value c2_43092) { Globals& G = *now_; 
if ((!truthy(c2_43092) || !truthy(({ Value t83224 = G.CARS4_5070; element(t83224, get(c2_43092, NM(141), SITE(53143))); })))) {
return undefined;
}
Value w_43093 = ({ const Value t83225[] = {Value((1.0 - (num(({ Value t83227 = ({ Value t83226 = get(c2_43092, NM(1917), SITE(53144)); add(t83226, get(c2_43092, NM(1924), SITE(53145))); }); add(t83227, get(c2_43092, NM(6), SITE(53146))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp31_5055, undefined, t83225, uint32_t(3)); });
(void)({ const Value t83229 = c2_43092; Value t83228 = get(t83229, NM(2012), SITE(53147)); if (t83228.none()) { t83228 = Value((Jround((({ double t83234 = ({ Value t83232 = ({ const Value t83231 = ({ Value t83230 = G.ODO_5144; element(t83230, get(c2_43092, NM(141), SITE(53149))); }); truthy(t83231) ? t83231 : Value(0.0); }); (num(t83232) * (0.65 + (0.7 * num(w_43093)))); }); (t83234 * (0.9 + (0.02 * ({ const double t83233 = Jmod((num(get(c2_43092, NM(50), SITE(53150))) * 7.0), 10.0); truthy(t83233) ? t83233 : 0.0; })))); }) / 100.0)) * 100.0)); set(t83229, NM(2012), t83228, SITE(53148)); } t83228; });
(void)({ const Value t83236 = c2_43092; Value t83235 = get(t83236, NM(1235), SITE(53151)); if (t83235.none()) { t83235 = get(c2_43092, NM(2012), SITE(53153)); set(t83236, NM(1235), t83235, SITE(53152)); } t83235; });
(void)({ const Value t83238 = c2_43092; Value t83237 = get(t83238, NM(2051), SITE(53154)); if (t83237.none()) { t83237 = Value(Jround(Jmin(45.0, (num(({ const Value t83239 = get(c2_43092, NM(1488), SITE(53156)); truthy(t83239) ? t83239 : Value(0.0); })) * 0.5)))); set(t83238, NM(2051), t83237, SITE(53155)); } t83237; });
return undefined;
}
Value w5532(const Call& c) { (void)c;  return Value(f5532(c[0])); }
// function 162914
Value w5537(const Call& c) { (void)c;   const Value s2_43095 = c.fn->held_()[0];  Value k_43116 = c[0]; 
return f5435(s2_43095, k_43116);
}
// function 164008
Value w5630(const Call& c) { (void)c;     Value p2_43414 = c[0]; 
(void)({ const Value t84086 = p2_43414; ({ const Value t84087[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t84086, NM(341), SITE(53769), t84087, uint32_t(3)); }); });
(void)({ const Value t84088 = p2_43414; ({ const Value t84089[] = {Value(0.32), Value(0.0), Value(function(w5631, "", 1, {}, 2))}; invoke(t84088, NM(458), SITE(53770), t84089, uint32_t(3)); }); });
return undefined;
}
// at 164927
Value w5701(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_43668 = c.fn->held_()[0]; const double x_43674 = num(c.fn->held_()[1]); const double d_43673 = num(c.fn->held_()[2]); const double y02_43672 = num(c.fn->held_()[3]); const double X_43671 = num(c.fn->held_()[4]); const Value HITS_43676 = c.fn->held_()[5]; const Value up6_43670 = c.fn->held_()[6]; const double fl_43675 = num(c.fn->held_()[7]);  Value t_43677 = c[0]; 
Value f3_43678 = ({ const Value t84607[] = {Value(((num(t_43677) - 0.75) / 0.33))}; call(G.clamp36_5388, undefined, t84607, uint32_t(1)); }); Value u_43679 = ({ const Value t84608[] = {t_43677, Value(1.9), Value(2.8)}; call(G.S16_5390, undefined, t84608, uint32_t(3)); }); Value m3_43680 = ({ const Value t84609[] = {t_43677, get(c2_43668, NM(696), SITE(54128)), Value(x_43674), Value(d_43673), made(SHAPE(140), {(less(t_43677, Value(0.75), 0) ? TX(4008) : (less(t_43677, Value(2.9), 1) ? TX(4002) : ({ 0.0; undefined; })))})}; call(G.lies2_5397, undefined, t84609, uint32_t(5)); }); Value y_43681 = (less(t_43677, Value(1.7), 0) ? ({ const Value t84610[] = {Value(y02_43672), Value(0.02), Value((num(f3_43678) * num(f3_43678)))}; call(G.mix21_5387, undefined, t84610, uint32_t(3)); }) : ({ const Value t84611[] = {Value(0.1), Value(y02_43672), u_43679}; call(G.mix21_5387, undefined, t84611, uint32_t(3)); }));
if (less(t_43677, Value(0.75), 0)) {
(void)({ const Value t84612[] = {m3_43680, Value((X_43671 + 0.3)), Value(((y02_43672 - 0.04) - num(({ const Value t84613[] = {t_43677, HITS_43676, Value(0.14)}; call(G.blow2_5382, undefined, t84613, uint32_t(3)); }))))}; call(G.reach6_5393, undefined, t84612, uint32_t(3)); });
} else {
if (less(t_43677, Value(2.9), 1)) {
(void)({ const Value t84614[] = {m3_43680, Value((X_43671 + 0.3)), Value(((y02_43672 + 0.04) + (0.03 * num(({ const Value t84615[] = {t_43677, Value(2.95)}; call(G.swing2_5378, undefined, t84615, uint32_t(2)); })))))}; call(G.reach6_5393, undefined, t84614, uint32_t(3)); });
} else {
if (less(t_43677, Value(1.7), 0)) {
(void)({ const Value t84616[] = {m3_43680, Value((X_43671 + 0.36)), Value(0.34)}; call(G.reach6_5393, undefined, t84616, uint32_t(3)); });
} else {
(void)({ const Value t84617[] = {m3_43680, Value((X_43671 + 0.34)), add(y_43681, Value(0.08)), Value(1.0)}; call(G.reach6_5393, undefined, t84617, uint32_t(4)); });
}
}
}
return made(SHAPE(892), {made(SHAPE(294), {up6_43670}), listed({m3_43680}), listed({({ const Value t84618[] = {Value(x_43674), Value(d_43673)}; call(G.board8_5394, undefined, t84618, uint32_t(2)); })}), listed({Value(function(w5702, "", 1, {Value(X_43671), Value(fl_43675), t_43677, y_43681, f3_43678, HITS_43676}, 2))})});
}
// function 165507
Value w5758(const Call& c) { Globals& G = *now_; (void)c;   const double w_43853 = num(c.fn->held_()[0]); const double h4_43854 = num(c.fn->held_()[1]); const Value lo_43861 = c.fn->held_()[2]; const Value up6_43860 = c.fn->held_()[3]; const Value wet7_43858 = c.fn->held_()[4]; const Value z_43862 = c.fn->held_()[5]; const Value t_43856 = c.fn->held_()[6]; const Value s2_43855 = c.fn->held_()[7]; const Value d_43857 = c.fn->held_()[8];  Value p2_43867 = c[0]; 
(void)({ const Value t85088 = p2_43867; ({ const Value t85089[] = {Value(0.0), Value(0.0), Value(w_43853), Value(h4_43854), ({ const Value t85090 = p2_43867; ({ const Value t85091[] = {Value(0.0), Value((h4_43854 * 0.3)), Value(0.0), Value(h4_43854), listed({Value(0.0), ({ const Value t85092[] = {lo_43861}; call(G.css10_5445, undefined, t85092, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t85093[] = {up6_43860}; call(G.css10_5445, undefined, t85093, uint32_t(1)); })})}; invoke(t85090, NM(266), SITE(54360), t85091, uint32_t(6)); }); }), Value(0.0)}; invoke(t85088, NM(158), SITE(54361), t85089, uint32_t(6)); }); });
(void)({ const Value t85094 = p2_43867; ({ const Value t85095[] = {glue({TX(4128), Value((h4_43854 * 0.34)), TX(462), Value((w_43853 * 0.4)), TX(231), Value((h4_43854 * 0.52)), TX(231), Value(w_43853), TX(231), Value((h4_43854 * 0.36)), TX(4129)}), f5754((equal(wet7_43858, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_43857), Value(0.0)}; invoke(t85094, NM(248), SITE(54362), t85095, uint32_t(3)); }); });
(void)({ const Value t85096 = p2_43867; ({ const Value t85097[] = {glue({TX(4128), Value((h4_43854 * 0.25)), TX(462), Value((w_43853 * 0.6)), TX(231), Value((h4_43854 * 0.33)), TX(231), Value(w_43853), TX(231), Value((h4_43854 * 0.22)), TX(4129)}), f5754((equal(wet7_43858, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_43862, TX(4130)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_43857), Value(0.0)}; invoke(t85096, NM(248), SITE(54363), t85097, uint32_t(3)); }); });
(void)({ const Value t85098 = p2_43867; ({ const Value t85099[] = {Value((w_43853 * 0.72)), Value((h4_43854 * 0.2)), Value(function(w5759, "", 1, {z_43862, t_43856, d_43857}, 2))}; invoke(t85098, NM(458), SITE(54364), t85099, uint32_t(3)); }); });
(void)({ const Value t85100 = p2_43867; ({ const Value t85101[] = {listed({listed({Value(0.0), Value((h4_43854 * 0.47))}), listed({Value((w_43853 * 0.62)), Value((h4_43854 * 0.46))})}), f5754(listed({Value(200.0), Value(200.0), Value(196.0)}), d_43857), Value(0.006)}; invoke(t85100, NM(204), SITE(54365), t85101, uint32_t(3)); }); });
if (!truthy(wet7_43858)) {
(void)({ const Value t85102 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t85103[] = {Value(function(w5760, "", 2, {p2_43867, Value(h4_43854), t_43856, d_43857}, 2))}; invoke(t85102, NM(21), SITE(54366), t85103, uint32_t(1)); }); });
}
(void)({ const Value t85104 = p2_43867; ({ const Value t85105[] = {({ const Value t85106[] = {Value((w_43853 * 0.1)), Value((w_43853 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_43856) * 0.11)))))}; call(G.mix22_5402, undefined, t85106, uint32_t(3)); }), Value((h4_43854 * 0.1)), Value(function(w5762, "", 1, {t_43856, d_43857}, 2)), Value(0.0), Value(((std::cos((num(t_43856) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t85104, NM(458), SITE(54367), t85105, uint32_t(6)); }); });
if (({ Value t85107 = get(s2_43855, NM(2279), SITE(54368)); !equal(t85107, ({ 0.0; undefined; })); })) {
{
double u_43880 = (Jmod(num(t_43856), 26.0) / 9.0);
if ((u_43880 < 1.0)) {
(void)({ const Value t85108 = p2_43867; ({ const Value t85109[] = {({ const Value t85110[] = {Value((-0.2)), Value((w_43853 + 0.2)), Value(u_43880)}; call(G.mix22_5402, undefined, t85110, uint32_t(3)); }), Value(((h4_43854 * 0.8) + (0.03 * std::sin((num(t_43856) * 1.3))))), Value(function(w5763, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_43856) * 3.0))))}; invoke(t85108, NM(458), SITE(54369), t85109, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t85111 = get(s2_43855, NM(2280), SITE(54370)); !truthy(t85111) ? t85111 : Value(!equal(wet7_43858, Value(1.0))); }))) {
(void)({ const Value t85112 = p2_43867; ({ const Value t85113[] = {Value((w_43853 * 0.3)), Value((h4_43854 * 0.15)), Value(function(w5764, "", 1, {}, 2))}; invoke(t85112, NM(458), SITE(54371), t85113, uint32_t(3)); }); });
}
if ((less(d_43857, Value(0.35), 0) && !truthy(wet7_43858))) {
{ double n3_43885 = 0.0;
for (; (n3_43885 < 8.0); (n3_43885 = (n3_43885 + 1.0))) {
(void)({ const Value t85115 = p2_43867; ({ const Value t85116[] = {Value(((Jmod((n3_43885 * 37.0), 100.0) / 100.0) * w_43853)), Value((h4_43854 * (0.6 + (Jmod((n3_43885 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3843), Value(((0.35 - num(d_43857)) * 2.0)), TX(22)}), Value(0.0)}; invoke(t85115, NM(158), SITE(54372), t85116, uint32_t(6)); }); });
} }
}
if (equal(wet7_43858, Value(1.0))) {
{ double n3_43886 = 0.0;
for (; (n3_43886 < 30.0); (n3_43886 = (n3_43886 + 1.0))) {
{
double a2_43887 = ((Jmod((n3_43886 * 61.0), 100.0) / 100.0) * w_43853); double b_43888 = (h4_43854 - Jmod(({ double t85118 = ((Jmod((n3_43886 * 37.0), 100.0) / 100.0) * h4_43854); (t85118 + (num(t_43856) * 2.6)); }), h4_43854));
(void)({ const Value t85119 = p2_43867; ({ const Value t85120[] = {listed({listed({Value(a2_43887), Value(b_43888)}), listed({Value((a2_43887 - 0.008)), Value((b_43888 - 0.05))})}), TX(3845), Value(0.004)}; invoke(t85119, NM(204), SITE(54373), t85120, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_43858, Value(2.0))) {
{ double n3_43889 = 0.0;
for (; (n3_43889 < 30.0); (n3_43889 = (n3_43889 + 1.0))) {
(void)({ const Value t85122 = p2_43867; ({ const Value t85123[] = {Value(Jmod(({ double t85125 = ((Jmod((n3_43889 * 61.0), 100.0) / 100.0) * w_43853); (t85125 + (0.03 * std::sin(({ double t85124 = (num(t_43856) * 0.8); (t85124 + n3_43889); })))); }), w_43853)), Value((h4_43854 - Jmod(({ double t85126 = ((Jmod((n3_43889 * 37.0), 100.0) / 100.0) * h4_43854); (t85126 + (num(t_43856) * 0.22)); }), h4_43854))), Value(0.012), Value(0.012), TX(3846), Value(0.0)}; invoke(t85122, NM(158), SITE(54374), t85123, uint32_t(6)); }); });
} }
}
if (equal(wet7_43858, Value(3.0))) {
(void)({ const Value t85127 = p2_43867; ({ const Value t85128[] = {Value(0.0), Value(0.0), Value(w_43853), Value(h4_43854), ({ const Value t85129[] = {({ const Value t85130[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_43857}; call(G.mixc15_5444, undefined, t85130, uint32_t(3)); }), Value(0.6)}; call(G.css10_5445, undefined, t85129, uint32_t(2)); }), Value(0.0)}; invoke(t85127, NM(158), SITE(54375), t85128, uint32_t(6)); }); });
}
return undefined;
}
// function 165767
Value w5774(const Call& c) { (void)c;     Value p3_43920 = c[0]; 
for (Walk t85211(listed({Value((-0.03)), Value(0.03)})); t85211.next();) { Value a2_43921 = t85211.now();
(void)({ const Value t85212 = p3_43920; ({ const Value t85213[] = {a2_43921, Value(0.018), Value(0.024), TX(4148), TX(4080), Value(0.006)}; invoke(t85212, NM(143), SITE(54441), t85213, uint32_t(6)); }); });
}
(void)({ const Value t85214 = p3_43920; ({ const Value t85215[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4080), Value(0.006)}; invoke(t85214, NM(204), SITE(54442), t85215, uint32_t(3)); }); });
return undefined;
}
// function 165771
Value w5775(const Call& c) { (void)c;     Value p2_43922 = c[0]; 
return ({ const Value t85216 = p2_43922; ({ const Value t85217[] = {Value(0.98), Value(0.735), Value(function(w5776, "", 1, {}, 2))}; invoke(t85216, NM(458), SITE(54443), t85217, uint32_t(3)); }); });
}
// swap 165837
Value f5788(Value c2_43964) { Globals& G = *now_; 
const Value t85296 = c2_43964; needObject(t85296); Value G17_43965 = get(t85296, NM(452), SITE(54484)); Value i1_43966 = ({ const Value t85297 = get(c2_43964, NM(2272), SITE(54485)); !t85297.none() ? t85297 : get(G17_43965, NM(141), SITE(54486)); }); Value i2_43967 = ({ const Value t85298 = get(c2_43964, NM(2273), SITE(54487)); !t85298.none() ? t85298 : get(G17_43965, NM(141), SITE(54488)); }); Value H1_43968 = element(({ const Value t85299[] = {i1_43966}; call(G.engineSize_1784, undefined, t85299, uint32_t(1)); }), 1.0); Value H22_43969 = element(({ const Value t85300[] = {i2_43967}; call(G.engineSize_1784, undefined, t85300, uint32_t(1)); }), 1.0); Value d_43970 = ({ const Value t85301[] = {G17_43965}; call(G.side5_5457, undefined, t85301, uint32_t(1)); }); double y02_43971 = (0.24 + G.DECK3_5413); Value clear2_43972 = add(({ Value t85302 = get(G17_43965, NM(2257), SITE(54489)); add(t85302, Value(G.DECK3_5413)); }), Value(0.12)); Value far7_43973 = (less(d_43970, Value(0.0), 1) ? get(G17_43965, NM(716), SITE(54490)) : get(G17_43965, NM(665), SITE(54491))); Value mx_43974 = add(far7_43973, Value((num(d_43970) * 0.62))); Value near13_43975 = listed({({ Value t85303 = get(G17_43965, NM(1996), SITE(54492)); add(t85303, Value((num(d_43970) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_43976 = listed({get(G17_43965, NM(160), SITE(54493)), Value(1.25), Value(1.05)});
return made(SHAPE(913), {TX(2814), listed({Value(3.75), Value(8.7)}), Value(function(w5789, "view", 1, {near13_43975, all6_43976}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2957), TX(2814)}), listed({Value(8.7), TX(2957), TX(2822)}), listed({Value(11.3), TX(2957), TX(4154)})}), ({ Arr* t85304 = array(6); spread(t85304, ({ const Value t85305[] = {Value(0.3), Value(2.1)}; call(G.hauled_5460, undefined, t85305, uint32_t(2)); })); t85304->push(listed({Value(2.36), TX(4009), Value((-5.0)), Value(0.5), Value(3.64)})); t85304->push(listed({Value(3.86), TX(4009), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t85304, ({ const Value t85306[] = {Value(5.4), Value(7.0)}; call(G.hauled_5460, undefined, t85306, uint32_t(2)); })); t85304->push(listed({Value(7.58), TX(4009), Value((-5.0)), Value(0.5), Value(8.53)})); t85304->push(listed({Value(11.4), TX(1113)})); Value{t85304}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5790, "at", 1, {Value(y02_43971), clear2_43972, far7_43973, d_43970, mx_43974, G17_43965, i1_43966, i2_43967, H1_43968, H22_43969}, 0))});
}
Value w5788(const Call& c) { (void)c;  return Value(f5788(c[0])); }
// function 166274
Value w5821(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44116 = c[0]; 
(void)({ const Value t85753 = p2_44116; ({ const Value t85754[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t85753, NM(341), SITE(54724), t85754, uint32_t(3)); }); });
(void)({ const Value t85755 = p2_44116; ({ const Value t85756[] = {Value(0.08), Value(0.0), Value(function(w5822, "", 1, {dim15_44032}, 2)), Value((-0.14))}; invoke(t85755, NM(458), SITE(54725), t85756, uint32_t(4)); }); });
return undefined;
}
// function 167106
Value w5888(const Call& c) { (void)c;   const Value s2_44181 = c.fn->held_()[0];  Value p2_44288 = c[0]; 
(void)({ const Value t86466 = p2_44288; ({ const Value t86467[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t86466, NM(341), SITE(55084), t86467, uint32_t(3)); }); });
(void)({ const Value t86470 = listed({listed({TX(4368), Value(0.0), Value(0.0)}), listed({TX(4369), Value(0.02), Value(0.28)}), listed({({ Value t86469 = listed({TX(4370), TX(4371), TX(4372), TX(4373)}); element(t86469, Jmod(num(({ const Value t86468 = get(s2_44181, NM(2301), SITE(55085)); truthy(t86468) ? t86468 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t86471[] = {Value(function(w5889, "", 1, {p2_44288}, 2))}; invoke(t86470, NM(21), SITE(55086), t86471, uint32_t(1)); }); });
return undefined;
}
// function 168344
Value w5981(const Call& c) { (void)c;   const double j_44561 = num(c.fn->held_()[0]);  Value p2_44565 = c[0]; 
{ double n3_44566 = 0.0;
for (; (n3_44566 < 3.0); (n3_44566 = (n3_44566 + 1.0))) {
(void)({ const Value t87172 = p2_44565; ({ const Value t87173[] = {Value(0.0), Value(((0.1 + (n3_44566 * 0.08)) + j_44561)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4473), Value((0.3 - (n3_44566 * 0.08))), TX(22)}), Value(0.012)}; invoke(t87172, NM(196), SITE(55472), t87173, uint32_t(7)); }); });
} }
return undefined;
}
// function 168380
Value w5993(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44594 = truthy(c.fn->held_()[0]); const Value G17_44593 = c.fn->held_()[1]; const Value t_44599 = c.fn->held_()[2];  Value p_44604 = c[0]; 
if (v_44594) {
(void)({ const Value t87214[] = {p_44604, Value((num(get(G17_44593, NM(1996), SITE(55520))) - 0.52)), ({ const Value t87215[] = {t_44599, Value(0.3), Value(4.0)}; call(G.S19_5543, undefined, t87215, uint32_t(3)); }), t_44599}; call(G.glitter_5574, undefined, t87214, uint32_t(4)); });
}
return undefined;
}
// cooks 168396
Value f5994(Value c2_44605, Value d_44606) { Globals& G = *now_; 
const Value t87216 = c2_44605; needObject(t87216); Value P15_44607 = get(t87216, NM(794), SITE(55521)); Value G17_44608 = get(t87216, NM(452), SITE(55522)); Value X_44609 = add(get(G17_44608, NM(716), SITE(55523)), Value(0.95)); double dies_44610 = 6.6; double len2_44611 = 15.6; double mid5_44612 = ((num(add(add(get(G17_44608, NM(665), SITE(55524)), X_44609), Value(1.0))) / 2.0) + 0.15); Value pitch_44614 = get(({ const Value t87217[] = {d_44606}; call(G.low7_5565, undefined, t87217, uint32_t(1)); }), NM(190), SITE(55525));
return made(SHAPE(938), {Value(len2_44611), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_44610), Value(function(w5996, "view", 1, {G17_44608, Value(mid5_44612)}, 2)), listed({listed({Value(1.5), TX(2867), TX(4464)}), listed({Value(7.4), TX(2867), TX(4465)})}), listed({listed({Value(dies_44610), TX(344), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4475), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4475), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4466), Value(0.0), Value(0.5), Value(len2_44611)})}), Value(function(w5997, "at", 1, {Value(dies_44610), X_44609, G17_44608, d_44606, pitch_44614, Value(len2_44611)}, 0))});
}
Value w5994(const Call& c) { (void)c;  return Value(f5994(c[0], c[1])); }
// view 168564
Value w6064(const Call& c) { (void)c;   const Value P15_44801 = c.fn->held_()[0];  Value t_44810 = c[0]; 
return (less(t_44810, Value(6.8), 0) ? listed({Value((num(get(P15_44801, NM(160), SITE(55759))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P15_44801, NM(160), SITE(55760))) - 0.1)), Value(1.25), Value(1.42)}));
}
// function 169558
Value w6220(const Call& c) { (void)c;   const Value visit3_45417 = c.fn->held_()[0]; const Value mem_45414 = c.fn->held_()[1];  Value id2_45423 = c[0]; 
return Value(((num(visit3_45417) - num(({ const Value t88661 = element(mem_45414, id2_45423); !t88661.none() ? t88661 : Value((-99.0)); }))) > 10.0));
}
// round13 171690
Value f6249(Value c2_45585, Value d_45586) { Globals& G = *now_; 
const Value t88937 = c2_45585; needObject(t88937); Value P15_45587 = get(t88937, NM(794), SITE(56629)); Value G17_45588 = get(t88937, NM(452), SITE(56630)); Value q2_45589 = ({ Value t88938 = G.SELLERS_5695; element(t88938, get(d_45586, NM(131), SITE(56631))); }); Value a2_45590 = ({ const Value t88939[] = {P15_45587}; call(G.spot4_5697, undefined, t88939, uint32_t(1)); }); Value f3_45591 = get(G17_45588, NM(387), SITE(56632)); Value e_45592 = ({ const Value t88940[] = {G17_45588}; call(G.pipe5_5690, undefined, t88940, uint32_t(1)); }); Value y_45593 = ({ const Value t88941[] = {TX(2952), add(a2_45590, Value(0.1))}; construct(G.Way2_5384, t88941, uint32_t(2)); }); Value X_45594 = add(({ Value t88942 = get(f3_45591, NM(7), SITE(56633)); add(t88942, get(f3_45591, NM(158), SITE(56634))); }), Value(0.2));
(void)({ const Value t88949 = ({ const Value t88947 = ({ const Value t88945 = ({ const Value t88943 = y_45593; ({ const Value t88944[] = {Value((-1.0))}; invoke(t88943, NM(801), SITE(56635), t88944, uint32_t(1)); }); }); ({ const Value t88946[] = {TX(1086), Value(0.7)}; invoke(t88945, NM(1066), SITE(56636), t88946, uint32_t(2)); }); }); ({ const Value t88948[] = {X_45594, Value(1.1)}; invoke(t88947, NM(1062), SITE(56637), t88948, uint32_t(2)); }); }); ({ const Value t88950[] = {Value((-1.0))}; invoke(t88949, NM(801), SITE(56638), t88950, uint32_t(1)); }); });
Value kick_45595 = add(get(y_45593, NM(153), SITE(56639)), Value(0.45));
(void)({ const Value t88967 = ({ const Value t88965 = ({ const Value t88963 = ({ const Value t88961 = ({ const Value t88959 = ({ const Value t88957 = ({ const Value t88955 = ({ const Value t88953 = ({ const Value t88951 = y_45593; ({ const Value t88952[] = {TX(1089), Value(1.2)}; invoke(t88951, NM(1066), SITE(56640), t88952, uint32_t(2)); }); }); ({ const Value t88954[] = {TX(70), Value(0.5)}; invoke(t88953, NM(1066), SITE(56641), t88954, uint32_t(2)); }); }); ({ const Value t88956[] = {TX(1112), Value(2.2)}; invoke(t88955, NM(1066), SITE(56642), t88956, uint32_t(2)); }); }); ({ const Value t88958[] = {get(G17_45588, NM(160), SITE(56643)), Value(1.2)}; invoke(t88957, NM(1062), SITE(56644), t88958, uint32_t(2)); }); }); ({ const Value t88960[] = {Value((-1.0))}; invoke(t88959, NM(801), SITE(56645), t88960, uint32_t(1)); }); }); ({ const Value t88962[] = {TX(1111), Value(1.7)}; invoke(t88961, NM(1066), SITE(56646), t88962, uint32_t(2)); }); }); ({ const Value t88964[] = {add(get(e_45592, NM(7), SITE(56647)), Value(0.35)), Value(1.3)}; invoke(t88963, NM(1062), SITE(56648), t88964, uint32_t(2)); }); }); ({ const Value t88966[] = {Value((-1.0))}; invoke(t88965, NM(801), SITE(56649), t88966, uint32_t(1)); }); }); ({ const Value t88968[] = {TX(1112), Value(2.3)}; invoke(t88967, NM(1066), SITE(56650), t88968, uint32_t(2)); }); });
Value back5_45596 = get(y_45593, NM(153), SITE(56651));
(void)({ const Value t88977 = ({ const Value t88975 = ({ const Value t88973 = ({ const Value t88971 = ({ const Value t88969 = y_45593; ({ const Value t88970[] = {TX(70), Value(0.6)}; invoke(t88969, NM(1066), SITE(56652), t88970, uint32_t(2)); }); }); ({ const Value t88972[] = {a2_45590, Value(1.6)}; invoke(t88971, NM(1062), SITE(56653), t88972, uint32_t(2)); }); }); ({ const Value t88974[] = {Value(1.0)}; invoke(t88973, NM(801), SITE(56654), t88974, uint32_t(1)); }); }); ({ const Value t88976[] = {TX(1273), Value(3.4)}; invoke(t88975, NM(1066), SITE(56655), t88976, uint32_t(2)); }); }); invoke(t88977, NM(76), SITE(56656), nullptr, uint32_t(0)); });
Value A3_45597 = add(kick_45595, Value(1.6)); Value B13_45598 = add(A3_45597, Value(3.0)); Value C6_45599 = add(B13_45598, Value(2.7)); Value D10_45600 = add(C6_45599, Value(2.7)); Value len2_45601 = add(D10_45600, Value(3.2)); double sill3_45602 = Jmax(0.5, num(add(get(G17_45588, NM(713), SITE(56657)), Value(0.28))));
return made(SHAPE(929), {len2_45601, listed({A3_45597, B13_45598, C6_45599, D10_45600}), Value(function(w6250, "view", 1, {A3_45597, B13_45598, f3_45591, G17_45588, C6_45599, Value(sill3_45602), D10_45600, e_45592, P15_45587}, 2)), listed({listed({add(kick_45595, Value(0.5)), get(q2_45589, NM(696), SITE(56658)), get(q2_45589, NM(50), SITE(56659))})}), ({ Arr* t88978 = array(4); t88978->push(listed({Value(0.1), TX(4466), Value(0.0), Value(0.5), len2_45601})); t88978->push(listed({kick_45595, TX(4484), Value(0.0), Value(0.6)})); spread(t88978, (truthy(get(q2_45589, NM(2343), SITE(56660))) ? listed({listed({kick_45595, TX(1552), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t88978, (truthy(get(q2_45589, NM(554), SITE(56661))) ? listed({listed({kick_45595, TX(1299), Value(0.0), Value(0.5), add(kick_45595, Value(1.2))})}) : Value(array()))); Value{t88978}; }), Value(function(w6251, "at", 1, {D10_45600, y_45593, back5_45596, a2_45590, q2_45589, kick_45595, c2_45585, G17_45588, d_45586, A3_45597, B13_45598, f3_45591}, 0))});
}
// function 180506
Value w6397(const Call& c) { (void)c;     Value n3_46189 = c[0]; 
return add(n3_46189, TX(2873));
}
// function 183325
Value w6452(const Call& c) { Globals& G = *now_; (void)c;   Box* t_46389 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t91882 = G.tour_6330; ({ const Value t91883[] = {t_46389->v}; invoke(t91882, NM(334), SITE(59605), t91883, uint32_t(1)); }); });
}
// function 183386
Value w6454(const Call& c) { Globals& G = *now_; (void)c;   Box* t_46389 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_46388 = num(c.fn->held_()[1]);   
return ({ const Value t91886 = G.strip4_6031; ({ const Value t91887[] = {t_46389->v, f6392(t_46389->v), Value(dt_46388)}; invoke(t91886, NM(334), SITE(59607), t91887, uint32_t(3)); }); });
}
// name 71
Value w6490(const Call& c) { (void)c; Value self = c.self;    Value kind3_46427 = c[0]; 
return element(element(get(self, NM(726), SITE(59695)), kind3_46427), 1.0);
}
// second 808
Value w6583(const Call& c) { Globals& G = *now_; (void)c;     Value x_46730 = c[0]; Value t_46731 = c[1]; Value l_46732 = c[2]; Value e_46733 = c[3]; Value y_46734 = c[4]; Value calm2_46735 = c[5]; Value had_46736 = c[6]; 
return ({ const Value t92765[] = {x_46730, t_46731, add(l_46732, Value(8.0)), Value((num(e_46733) - 8.0)), y_46734, made(SHAPE(1134), {Value(1.0), Value(1.0)}), ({ const Value t92769 = ({ const Value t92767 = ({ const Value t92766 = get(G.HUD_66, NM(115), SITE(60461)); truthy(t92766) ? t92766 : Value(array()); }); ({ const Value t92768[] = {Value(function(w6584, "", 1, {had_46736}, 2))}; invoke(t92767, NM(53), SITE(60462), t92768, uint32_t(1)); }); }); ({ const Value t92770[] = {Value(function(w6585, "", 1, {t_46731, calm2_46735}, 2))}; invoke(t92769, NM(16), SITE(60463), t92770, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(17.0)}; call(G.footing_91, undefined, t92765, uint32_t(12)); });
}
// function 1320
Value w6660(const Call& c) { (void)c;   const Value d_47111 = c.fn->held_()[0];  Value n3_47112 = c[0]; Value i_47113 = c[1]; 
return Value((((num(n3_47112) * num(element(get(d_47111, NM(0), SITE(61214)), i_47113))) * M_PI) / 30000.0));
}
// z 4419
Value f6896(Value k_48711, double ax2_48712, double ay2_48713, double bx3_48714, double by3_48715, Value lit7_48698, Value x_48691, Value ch2_48701) { 
if (equal(Value(f6895(k_48711, ch2_48701)), lit7_48698)) {
{
(void)({ const Value t97264 = x_48691; ({ const Value t97265[] = {Value(ax2_48712), Value(ay2_48713)}; invoke(t97264, NM(187), SITE(63420), t97265, uint32_t(2)); }); });
(void)({ const Value t97266 = x_48691; ({ const Value t97267[] = {Value(bx3_48714), Value(by3_48715)}; invoke(t97266, NM(186), SITE(63421), t97267, uint32_t(2)); }); });
}
}
return undefined;
}
// bowl 4840
Value w6953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_49034 = c[0]; Value py2_49035 = c[1]; Value r_49036 = c[2]; Value c0_49037 = c[3]; Value c1_49038 = c[4]; 
Value h4_49039 = ({ const Value t97830[] = {c0_49037}; call(G.hue_141, undefined, t97830, uint32_t(1)); });
if ((less(get(h4_49039, NM(204), SITE(63803)), Value(0.5), 0) && !truthy(({ const Value t97833 = ({ const Value t97832 = ({ const Value t97831 = get(self, NM(202), SITE(63804)); !truthy(t97831) ? t97831 : Value(less(get(h4_49039, NM(78), SITE(63805)), Value(0.5), 1)); }); !truthy(t97832) ? t97832 : Value(less(get(h4_49039, NM(204), SITE(63806)), Value(0.1), 1)); }); !truthy(t97833) ? t97833 : Value(less(r_49036, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t97836 = ({ const Value t97835 = self; Value t97834 = get(t97835, NM(36), SITE(63807)); if (!truthy(t97834)) { t97834 = Value(array()); set(t97835, NM(36), t97834, SITE(63808)); } t97834; }); ({ const Value t97837[] = {listed({px3_49034, py2_49035, r_49036})}; invoke(t97836, NM(2), SITE(63809), t97837, uint32_t(1)); }); });
(void)({ const bool t97838 = true; set(self, NM(2608), Value(t97838), SITE(63810)); t97838; });
Value n3_49040 = ({ const Value t97842 = get(self, NM(202), SITE(63811)); truthy(t97842) ? t97842 : ({ const Value t97839[] = {({ const Value t97840[] = {c0_49037, ({ const Value t97841 = get(self, NM(146), SITE(63812)); truthy(t97841) ? t97841 : TX(5879); }), Value((less(get(h4_49039, NM(78), SITE(63813)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_144, undefined, t97840, uint32_t(3)); }), TX(436), Value(0.2)}; call(G.toward_144, undefined, t97839, uint32_t(3)); }); });
(void)({ const Value t97843[] = {px3_49034, py2_49035, r_49036, n3_49040, ({ const Value t97844[] = {n3_49040, TX(436), Value(0.17)}; call(G.toward_144, undefined, t97844, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(838), false, self), self, t97843, uint32_t(5)); });
(void)({ const bool t97845 = false; set(self, NM(2608), Value(t97845), SITE(63814)); t97845; });
return undefined;
}
// live 4975
Value w6973(const Call& c) { Globals& G = *now_; (void)c;     Value p_49093 = c[0]; Value S37_49094 = c[1]; Value D10_49095 = c[2]; Value v_49096 = c[3]; 
(void)({ const Value t98016 = p_49093; ({ const Value t98017[] = {Value(0.0), Value((-20.0)), ({ const Value t98018 = p_49093; ({ const Value t98019[] = {S37_49094, get(v_49096, NM(0), SITE(63926))}; invoke(t98018, NM(1425), SITE(63927), t98019, uint32_t(2)); }); }), TX(5273), Value(63.0), Value(6.0), TX(5913), Value(14.0)}; invoke(t98016, NM(681), SITE(63928), t98017, uint32_t(8)); }); });
(void)({ const Value t98020 = p_49093; ({ const Value t98021[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(565)}; invoke(t98020, NM(262), SITE(63929), t98021, uint32_t(4)); }); });
(void)({ const Value t98022 = p_49093; ({ const Value t98023[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3778)}; invoke(t98022, NM(48), SITE(63930), t98023, uint32_t(5)); }); });
(void)({ const Value t98024 = p_49093; ({ const Value t98025[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(5914), get(v_49096, NM(272), SITE(63931)), TX(5595)}; invoke(t98024, NM(287), SITE(63932), t98025, uint32_t(6)); }); });
(void)({ const Value t98026 = p_49093; ({ const Value t98027[] = {get(v_49096, NM(38), SITE(63933)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t98028 = v_49096; ({ const Value t98029[] = {TX(5915), TX(5916)}; invoke(t98028, NM(269), SITE(63934), t98029, uint32_t(2)); }); }), ({ Obj* t98030 = object(2); copyInto(t98030, G.BOLD_162); t98030->put(NM(2433), Value(22.0)); Value{t98030}; })}; invoke(t98026, NM(2582), SITE(63935), t98027, uint32_t(6)); }); });
(void)({ const Value t98031 = p_49093; ({ const Value t98032[] = {get(v_49096, NM(1045), SITE(63936)), Value(15.5), Value(69.5), Value(12.5), TX(5915), ({ Obj* t98033 = object(2); copyInto(t98033, G.SANS_158); t98033->put(NM(2433), Value(34.0)); Value{t98033}; })}; invoke(t98031, NM(2582), SITE(63937), t98032, uint32_t(6)); }); });
(void)({ const Value t98034 = p_49093; ({ const Value t98035[] = {get(v_49096, NM(2590), SITE(63938)), Value(15.5), Value(83.0), Value(6.6), TX(5917), made(SHAPE(1168), {Value(1.0), Value(34.0)})}; invoke(t98034, NM(39), SITE(63939), t98035, uint32_t(6)); }); });
return undefined;
}
// live 5830
Value w7033(const Call& c) { Globals& G = *now_; (void)c;     Value p_49430 = c[0]; Value S37_49431 = c[1]; Value D10_49432 = c[2]; Value v_49433 = c[3]; 
(void)({ const Value t99312 = p_49430; ({ const Value t99313[] = {get(v_49433, NM(38), SITE(64739)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t99314 = v_49433; ({ const Value t99315[] = {TX(6175), TX(6176)}; invoke(t99314, NM(269), SITE(64740), t99315, uint32_t(2)); }); }), TX(6177), made(SHAPE(1166), {Value(52.0)})}; invoke(t99312, NM(972), SITE(64741), t99313, uint32_t(7)); }); });
(void)({ const Value t99316 = p_49430; ({ const Value t99317[] = {get(v_49433, NM(1045), SITE(64742)), Value(90.0), Value(59.5), Value(18.5), TX(6175), TX(6177), made(SHAPE(1167), {Value(3.0), Value(60.0)})}; invoke(t99316, NM(972), SITE(64743), t99317, uint32_t(7)); }); });
(void)({ const Value t99318 = p_49430; ({ const Value t99319[] = {get(v_49433, NM(2590), SITE(64744)), Value(90.0), Value(77.0), Value(8.4), TX(6178)}; invoke(t99318, NM(39), SITE(64745), t99319, uint32_t(5)); }); });
(void)({ const Value t99320 = p_49430; ({ const Value t99321[] = {Value(55.0), Value((-52.0)), ({ const Value t99322[] = {Value(((-70.0) + (140.0 * num(({ const Value t99323[] = {({ const Value t99324[] = {get(v_49433, NM(153), SITE(64746))}; call(G.water_148, undefined, t99324, uint32_t(1)); })}; call(G.clamp2_128, undefined, t99323, uint32_t(1)); })))))}; call(G.clk_129, undefined, t99322, uint32_t(1)); }), TX(5302), Value(18.0), Value(2.8), TX(6179), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t99320, NM(681), SITE(64747), t99321, uint32_t(9)); }); });
(void)({ const Value t99325 = p_49430; ({ const Value t99326[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6180)}; invoke(t99325, NM(262), SITE(64748), t99326, uint32_t(4)); }); });
(void)({ const Value t99327 = p_49430; ({ const Value t99328[] = {Value(105.0), Value((-35.0)), ({ const Value t99329[] = {Value(((-70.0) + (140.0 * num(({ const Value t99330[] = {get(v_49433, NM(153), SITE(64749)), D10_49432}; call(G.fuel_149, undefined, t99330, uint32_t(2)); })))))}; call(G.clk_129, undefined, t99329, uint32_t(1)); }), TX(5302), Value(18.0), Value(2.8), TX(6179), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t99327, NM(681), SITE(64750), t99328, uint32_t(9)); }); });
(void)({ const Value t99331 = p_49430; ({ const Value t99332[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6180)}; invoke(t99331, NM(262), SITE(64751), t99332, uint32_t(4)); }); });
(void)({ const Value t99333 = p_49430; ({ const Value t99334[] = {Value((-42.0)), Value(6.0), ({ const Value t99335 = p_49430; ({ const Value t99336[] = {S37_49431, get(v_49433, NM(0), SITE(64752))}; invoke(t99335, NM(1425), SITE(64753), t99336, uint32_t(2)); }); }), TX(5273), Value(80.0), Value(4.8), TX(6179), Value(0.0)}; invoke(t99333, NM(681), SITE(64754), t99334, uint32_t(8)); }); });
(void)({ const Value t99337 = p_49430; ({ const Value t99338[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6181)}; invoke(t99337, NM(262), SITE(64755), t99338, uint32_t(4)); }); });
(void)({ const Value t99339 = p_49430; ({ const Value t99340[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6182)}; invoke(t99339, NM(48), SITE(64756), t99340, uint32_t(5)); }); });
return undefined;
}
// H6 7561
Value f7223(double i_50340) { Globals& G = *now_; 
return ((i_50340 < 12.0) ? ({ const Value t101647[] = {Value(1.1), Value(3.2), Value((i_50340 / 12.0))}; call(G.mix2_181, undefined, t101647, uint32_t(3)); }) : Value(3.2));
}
// on 7600
Value w7225(const Call& c) { Globals& G = *now_; (void)c;     Value p_50351 = c[0]; Value v_50352 = c[1]; Value t_50353 = c[2]; 
double f3_50354 = ({ Value t101656 = get(v_50352, NM(0), SITE(66679)); (num(t101656) / num(get(v_50352, NM(251), SITE(66680)))); }); double R5_50355 = ({ Value t101657 = get(v_50352, NM(24), SITE(66681)); (num(t101657) / num(get(v_50352, NM(251), SITE(66682)))); });
for (Walk t101658(listed({Value((-1.0)), Value(1.0)})); t101658.next();) { Value m3_50356 = t101658.now();
{ double i_50357 = 0.0;
for (; (i_50357 < 16.0); (i_50357 = (i_50357 + 1.0))) {
{
double g_50358 = ((i_50357 + 0.5) / 16.0); double y_50359 = (7.6 - (i_50357 * 0.92)); double x02_50360 = (num(m3_50356) * (6.6 + (std::sin((g_50358 * 2.6)) * 3.4))); double w_50361 = 2.1;
(void)({ const Value t101660 = p_50351; ({ const Value t101661[] = {Value((less(m3_50356, Value(0.0), 1) ? x02_50360 : (x02_50360 - w_50361))), Value(y_50359), Value(w_50361), Value(0.68), ((g_50358 < f3_50354) ? ((g_50358 >= R5_50355) ? TX(5598) : TX(6464)) : ((g_50358 >= R5_50355) ? TX(6465) : TX(6466)))}; invoke(t101660, NM(245), SITE(66683), t101661, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t101662 = p_50351; ({ const Value t101663[] = {get(v_50352, NM(38), SITE(66684)), Value(0.0), Value((-4.0)), Value(5.0), TX(6467), made(SHAPE(1136), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t101662, NM(2508), SITE(66685), t101663, uint32_t(6)); }); });
(void)({ const Value t101664 = p_50351; ({ const Value t101665[] = {get(v_50352, NM(1045), SITE(66686)), Value(0.0), Value(2.9), Value(4.0), TX(383), G.DIN2_191}; invoke(t101664, NM(2508), SITE(66687), t101665, uint32_t(6)); }); });
(void)({ const Value t101666 = p_50351; ({ const Value t101667[] = {get(G.U_21, NM(146), SITE(66688)), Value(0.0), Value(6.4), Value(1.15), TX(6457)}; invoke(t101666, NM(2626), SITE(66689), t101667, uint32_t(5)); }); });
return undefined;
}
// line 8632
Value w7351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(68026)))) {
return undefined;
}
Value G17_50889 = get(self, NM(1343), SITE(68027)); Value n3_50890 = lengthOf(G17_50889, SITE(68028));
if (less(n3_50890, Value(3.0), 1)) {
{
Value s2_50892 = ({ const Value t103058 = G17_50889; ({ const Value t103059[] = {Value(function(w7352, "", 2, {}, 2)), Value(0.0)}; invoke(t103058, NM(470), SITE(68029), t103059, uint32_t(2)); }); });
Value at15_50893 = undefined; Value chip3_50894 = Value(object());
{ try {
(void)(at15_50893 = ({ const Value t103061 = self; invoke(t103061, NM(550), SITE(68030), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t103060) { (void)t103060; 
} }
{ try {
const Value t103064 = ({ const Value t103063 = self; invoke(t103063, NM(2654), SITE(68031), nullptr, uint32_t(0)); }); needObject(t103064); Value F7_50897 = get(t103064, NM(312), SITE(68032)); Value A3_50898 = get(t103064, NM(1425), SITE(68033)); Value ride6_50899 = get(t103064, NM(1512), SITE(68034)); Value pace5_50900 = get(t103064, NM(512), SITE(68035));
double tex2_50901 = 0.0;
if (truthy(F7_50897)) {
for (Walk t103065(({ const Value t103066 = get(F7_50897, NM(1358), SITE(68036)); invoke(t103066, NM(1333), SITE(68037), nullptr, uint32_t(0)); })); t103065.next();) { Value q2_50902 = t103065.now();
(void)(tex2_50901 = ({ double t103069 = tex2_50901; (t103069 + ({ double t103068 = (({ Value t103067 = get(q2_50902, NM(924), SITE(68038)); (num(t103067) * num(get(q2_50902, NM(221), SITE(68039)))); }) * 4.0); (t103068 * (truthy(get(q2_50902, NM(2692), SITE(68040))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_50894 = made(SHAPE(1267), {({ const Value t103070[] = {({ const Value t103071 = pace5_50900; !t103071.none() ? t103071 : Value(0.0); })}; call(G.r1_236, undefined, t103070, uint32_t(1)); }), (truthy(({ Value t103074; t103074 = ({ const Value t103075 = F7_50897; if (t103075.none()) goto L103073; get(t103075, NM(2267), SITE(68051)); }); L103073: t103074; })) ? listed({get(get(F7_50897, NM(792), SITE(68041)), NM(29), SITE(68042)), get(get(F7_50897, NM(792), SITE(68043)), NM(42), SITE(68044)), get(get(F7_50897, NM(2683), SITE(68045)), NM(2514), SITE(68046)), get(get(F7_50897, NM(2683), SITE(68047)), NM(188), SITE(68048)), get(get(F7_50897, NM(1358), SITE(68049)), NM(198), SITE(68050)), ({ const Value t103072[] = {Value((tex2_50901 / 1000000.0))}; call(G.r1_236, undefined, t103072, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_50898) ? listed({get(get(A3_50898, NM(792), SITE(68052)), NM(29), SITE(68053)), get(get(A3_50898, NM(792), SITE(68054)), NM(42), SITE(68055)), get(get(A3_50898, NM(339), SITE(68056)), NM(2693), SITE(68057)), lengthOf(get(get(A3_50898, NM(1731), SITE(68058)), NM(726), SITE(68059)), SITE(68060)), get(get(get(A3_50898, NM(1731), SITE(68061)), NM(143), SITE(68062)), NM(198), SITE(68063)), get(get(get(A3_50898, NM(1731), SITE(68064)), NM(1431), SITE(68065)), NM(198), SITE(68066)), ({ const Value t103076[] = {Value((num(({ const Value t103077 = get(get(A3_50898, NM(339), SITE(68067)), NM(2694), SITE(68068)); truthy(t103077) ? t103077 : Value(0.0); })) / 1000000.0))}; call(G.r1_236, undefined, t103076, uint32_t(1)); }), Value((truthy(({ Value t103079; t103079 = ({ const Value t103080 = ride6_50899; if (t103080.none()) goto L103078; get(t103080, NM(2472), SITE(68069)); }); L103078: t103079; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t103062) { (void)t103062; 
} }
(void)({ const Value t103081 = self; ({ const Value t103082[] = {({ Obj* t103083 = object(15); t103083->put(NM(164), TX(4530)); t103083->put(NM(54), at15_50893); t103083->put(NM(2695), ({ const Value t103084[] = {Value(((num(n3_50890) / num(s2_50892)) * 1000.0))}; call(G.r1_236, undefined, t103084, uint32_t(1)); })); t103083->put(NM(1678), lengthOf(({ const Value t103085 = G17_50889; ({ const Value t103086[] = {Value(function(w7353, "", 1, {}, 2))}; invoke(t103085, NM(53), SITE(68070), t103086, uint32_t(1)); }); }), SITE(68071))); t103083->put(NM(146), n3_50890); t103083->put(NM(203), ({ const Value t103087 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t103088[] = {Value(function(w7354, "", 3, {G17_50889}, 2))}; invoke(t103087, NM(16), SITE(68072), t103088, uint32_t(1)); }); })); t103083->put(NM(251), Value(Jround(num(({ const Value t103089 = global(NM(14), SITE(68073)); ({ Arr* t103090 = array(1); spread(t103090, G17_50889); const Value t103090r = invoke(t103089, NM(251), SITE(68074), t103090->a, uint32_t(t103090->n)); keep(t103090); t103090r; }); }))))); t103083->put(NM(125), listed({({ const Value t103091[] = {get(self, NM(125), SITE(68075)), Value(0.5)}; call(G.mid_237, undefined, t103091, uint32_t(2)); }), ({ const Value t103092[] = {get(self, NM(125), SITE(68076)), Value(0.95)}; call(G.mid_237, undefined, t103092, uint32_t(2)); }), ({ const Value t103093[] = {get(self, NM(125), SITE(68077)), Value(1.0)}; call(G.mid_237, undefined, t103093, uint32_t(2)); })})); t103083->put(NM(715), ({ const Value t103094 = global(NM(51), SITE(68078)); ({ const Value t103095[] = {({ const Value t103098 = ({ const Value t103096 = global(NM(51), SITE(68079)); ({ const Value t103097[] = {get(self, NM(715), SITE(68080))}; invoke(t103096, NM(52), SITE(68081), t103097, uint32_t(1)); }); }); ({ const Value t103099[] = {Value(function(w7356, "", 1, {self}, 2))}; invoke(t103098, NM(16), SITE(68082), t103099, uint32_t(1)); }); })}; invoke(t103094, NM(642), SITE(68083), t103095, uint32_t(1)); }); })); t103083->put(NM(2645), (truthy(lengthOf(get(self, NM(2645), SITE(68086)), SITE(68087))) ? listed({({ const Value t103100[] = {get(self, NM(2645), SITE(68084)), Value(0.5)}; call(G.mid_237, undefined, t103100, uint32_t(2)); }), ({ const Value t103101[] = {get(self, NM(2645), SITE(68085)), Value(1.0)}; call(G.mid_237, undefined, t103101, uint32_t(2)); })}) : Value(0.0))); t103083->put(NM(1422), get(self, NM(1422), SITE(68088))); t103083->put(NM(664), ({ const Value t103102[] = {Value((num(get(self, NM(664), SITE(68089))) / 1000000.0))}; call(G.r1_236, undefined, t103102, uint32_t(1)); })); t103083->put(NM(2646), get(self, NM(2646), SITE(68090))); t103083->put(NM(1089), get(self, NM(1089), SITE(68091))); copyInto(t103083, chip3_50894); Value{t103083}; })}; invoke(t103081, NM(2), SITE(68092), t103082, uint32_t(1)); }); });
}
}
Value held6_50891 = get(self, NM(1482), SITE(68093));
(void)({ const Value t103103 = self; invoke(t103103, NM(199), SITE(68094), nullptr, uint32_t(0)); });
(void)({ const Value t103104 = held6_50891; set(self, NM(1482), t103104, SITE(68095)); t103104; });
return undefined;
}
// mixc 8813
Value w7380(const Call& c) { (void)c;     Value a2_50967 = c[0]; Value b_50968 = c[1]; Value k_50969 = c[2]; 
return ({ const Value t103283 = a2_50967; ({ const Value t103284[] = {Value(function(w7381, "", 2, {b_50968, k_50969}, 2))}; invoke(t103283, NM(16), SITE(68257), t103284, uint32_t(1)); }); });
}
// lotOf 9861
Value w7486(const Call& c) { Globals& G = *now_; (void)c;     Value look7_51564 = c[0]; 
return ({ const Value t104350 = element(G.CELL2_371, look7_51564); truthy(t104350) ? t104350 : Value(15.0); });
}
// function 9912
Value w7493(const Call& c) { (void)c;   const Value X_51588 = c.fn->held_()[0]; const Value r_51589 = c.fn->held_()[1];  Value i_51590 = c[0]; 
return Value(((({ Value t104382 = get(i_51590, NM(76), SITE(69096)); !equal(t104382, ({ 0.0; undefined; })); }) && !equal(get(i_51590, NM(57), SITE(69097)), TX(61))) ? (less(X_51588, Value((num(get(i_51590, NM(78), SITE(69088))) - num(r_51589))), 1) && less(X_51588, add(get(i_51590, NM(76), SITE(69089)), r_51589), 0)) : (((!equal(get(i_51590, NM(57), SITE(69090)), TX(61)) && !equal(get(i_51590, NM(57), SITE(69091)), TX(204))) || less(Value(std::fabs((num(X_51588) - num(get(i_51590, NM(78), SITE(69092)))))), r_51589, 0)) && ({ double t104381 = std::fabs((num(X_51588) - num(get(i_51590, NM(78), SITE(69093))))); less(Value(t104381), ((equal(get(i_51590, NM(57), SITE(69094)), TX(41)) || equal(get(i_51590, NM(57), SITE(69095)), TX(42))) ? Value(90.0) : r_51589), 0); }))));
}
// function 12008
Value w7595(const Call& c) { (void)c;   const Value n3_51962 = c.fn->held_()[0]; const Value q2_51961 = c.fn->held_()[1];  Value o_51963 = c[0]; Value m3_51964 = c[1]; 
return Value((((less(m3_51964, n3_51962, 0) && ({ double t104943 = std::fabs(({ Value t104941 = get(o_51963, NM(78), SITE(69501)); (num(t104941) - num(get(q2_51961, NM(78), SITE(69502)))); })); (t104943 < (num(({ Value t104942 = get(o_51963, NM(371), SITE(69503)); add(t104942, get(q2_51961, NM(371), SITE(69504))); })) * 1.1)); })) && ({ Value t104944 = get(o_51963, NM(218), SITE(69505)); less(t104944, Value((num(get(q2_51961, NM(363), SITE(69506))) * 1.25)), 0); })) && ({ Value t104945 = get(q2_51961, NM(218), SITE(69507)); less(t104945, Value((num(get(o_51963, NM(363), SITE(69508))) * 1.25)), 0); })));
}
// function 13229
Value w7690(const Call& c) { (void)c;   const Value l_52552 = c.fn->held_()[0]; const double at15_52553 = num(c.fn->held_()[1]);  Value __52557 = c[0]; Value e_52558 = c[1]; 
return element(l_52552, ({ Value t106447 = add(Value(at15_52553), e_52558); Jmod(num(t106447), num(lengthOf(l_52552, SITE(70467)))); }));
}
// wet 13520
Value w7720(const Call& c) { (void)c;     Value K_52676 = c[0]; 
return ({ const Value t106704 = get(({ Value t106702 = get(K_52676, NM(400), SITE(70651)); element(t106702, get(K_52676, NM(401), SITE(70652))); }), NM(448), SITE(70653)); truthy(t106704) ? t106704 : get(({ Value t106703 = get(K_52676, NM(400), SITE(70654)); element(t106703, get(K_52676, NM(403), SITE(70655))); }), NM(448), SITE(70656)); });
}
// shop 14380
Value w7845(const Call& c) { Globals& G = *now_; (void)c;     Value K_53242 = c[0]; Value i_53243 = c[1]; Value B13_53244 = c[2]; Value T5_53245 = c[3]; 
Value P15_53246 = get(T5_53245, NM(794), SITE(71627));
(void)({ const Value t108267 = B13_53244; ({ const Value t108268[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t108269[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; call(P15_53246, undefined, t108269, uint32_t(1)); })}; invoke(t108267, NM(245), SITE(71628), t108268, uint32_t(5)); }); });
(void)({ const Value t108270 = B13_53244; ({ const Value t108271[] = {Value((-9.5)), Value(3.9), Value(24.0), Value(0.56), ({ const Value t108272[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_53246, undefined, t108272, uint32_t(1)); })}; invoke(t108270, NM(245), SITE(71629), t108271, uint32_t(5)); }); });
(void)({ const Value t108273 = B13_53244; ({ const Value t108274[] = {Value((-2.0)), Value(4.2), Value(14.0), Value(2.7), ({ const Value t108275 = K_53242; ({ const Value t108276[] = {({ const Value t108277 = K_53242; ({ const Value t108278[] = {({ const Value t108279[] = {listed({Value(150.0), Value(166.0), Value(168.0)})}; call(P15_53246, undefined, t108279, uint32_t(1)); }), G.WARM6_665, Value((0.6 * num(get(get(K_53242, NM(192), SITE(71630)), NM(224), SITE(71631)))))}; invoke(t108277, NM(264), SITE(71632), t108278, uint32_t(3)); }); })}; invoke(t108275, NM(263), SITE(71633), t108276, uint32_t(1)); }); })}; invoke(t108273, NM(245), SITE(71634), t108274, uint32_t(5)); }); });
if (less(get(B13_53244, NM(265), SITE(71635)), Value(5.0), 1)) {
(void)({ const Value t108280 = B13_53244; ({ const Value t108281[] = {({ Arr* t108282 = array(2); t108282->push(listed({listed({Value((-2.0)), Value(5.7)}), listed({Value(12.0), Value(5.7)})})); spread(t108282, ({ const Value t108283 = global(NM(175), SITE(71636)); ({ const Value t108284[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w7846, "", 2, {}, 2))}; invoke(t108283, NM(131), SITE(71637), t108284, uint32_t(2)); }); })); Value{t108282}; }), Value(0.8), Value(0.5)}; invoke(t108280, NM(276), SITE(71638), t108281, uint32_t(3)); }); });
}
(void)({ const Value t108285 = B13_53244; ({ const Value t108286[] = {Value((-3.0)), Value(6.9), Value(16.0), Value(0.56), ({ const Value t108287[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_53246, undefined, t108287, uint32_t(1)); })}; invoke(t108285, NM(245), SITE(71639), t108286, uint32_t(5)); }); });
(void)({ const Value t108288 = B13_53244; ({ const Value t108289[] = {Value((-9.3)), Value(2.9), Value(23.6), Value(1.05), ({ const Value t108290[] = {listed({Value(167.0), Value(132.0), Value(92.0)})}; call(P15_53246, undefined, t108290, uint32_t(1)); })}; invoke(t108288, NM(245), SITE(71640), t108289, uint32_t(5)); }); });
if (less(get(B13_53244, NM(265), SITE(71641)), Value(6.0), 1)) {
(void)({ const Value t108291 = B13_53244; ({ const Value t108292[] = {({ const Value t108293 = global(NM(175), SITE(71642)); ({ const Value t108294[] = {made(SHAPE(12), {Value(47.0)}), Value(function(w7847, "", 2, {}, 2))}; invoke(t108293, NM(131), SITE(71643), t108294, uint32_t(2)); }); }), Value(0.5), Value(0.3)}; invoke(t108291, NM(276), SITE(71644), t108292, uint32_t(3)); }); });
}
(void)({ const Value t108295 = T5_53245; ({ const Value t108296[] = {B13_53244}; invoke(t108295, NM(446), SITE(71645), t108296, uint32_t(1)); }); });
(void)({ const Value t108297 = B13_53244; ({ const Value t108298[] = {Value((-8.6)), Value(3.02), Value(6.3), Value(0.8), ({ const Value t108299 = K_53242; ({ const Value t108300[] = {({ const Value t108301 = K_53242; ({ const Value t108302[] = {({ const Value t108303[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(P15_53246, undefined, t108303, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.9 * num(get(get(K_53242, NM(192), SITE(71646)), NM(224), SITE(71647)))))}; invoke(t108301, NM(264), SITE(71648), t108302, uint32_t(3)); }); })}; invoke(t108299, NM(263), SITE(71649), t108300, uint32_t(1)); }); })}; invoke(t108297, NM(245), SITE(71650), t108298, uint32_t(5)); }); });
(void)({ const Value t108304 = B13_53244; ({ const Value t108305[] = {TX(136), Value((-5.45)), Value(3.18), Value(0.6), ({ const Value t108306 = K_53242; ({ const Value t108307[] = {(less(get(get(K_53242, NM(192), SITE(71653)), NM(224), SITE(71654)), Value(0.3), 1) ? get(T5_53245, NM(1011), SITE(71651)) : ({ const Value t108308[] = {get(T5_53245, NM(1011), SITE(71652))}; call(P15_53246, undefined, t108308, uint32_t(1)); }))}; invoke(t108306, NM(263), SITE(71655), t108307, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t108304, NM(39), SITE(71656), t108305, uint32_t(7)); }); });
return undefined;
}
// function 15001
Value w7897(const Call& c) { Globals& G = *now_; (void)c;   const Value green4_53497 = c.fn->held_()[0]; const Value lo_53526 = c.fn->held_()[1]; const Value hi_53527 = c.fn->held_()[2]; const Value i_53485 = c.fn->held_()[3]; const Value k_53528 = c.fn->held_()[4]; const Value K_53484 = c.fn->held_()[5]; const Value P15_53487 = c.fn->held_()[6]; const double h4_53488 = num(c.fn->held_()[7]); const double peak3_53490 = num(c.fn->held_()[8]); const double W9_53489 = num(c.fn->held_()[9]);  Value a3_53529 = c[0]; 
return Value(({ double t109006 = f7888(a3_53529, K_53484, i_53485, P15_53487); (t109006 + ({ double t109005 = ({ double t109001 = f7894(a3_53529, h4_53488, i_53485, K_53484, P15_53487, peak3_53490, W9_53489); (t109001 - f7888(a3_53529, K_53484, i_53485, P15_53487)); }); (t109005 * num(({ const Value t109002[] = {add(lo_53526, Value(({ double t109004 = (num(hi_53527) - num(lo_53526)); (t109004 * (0.5 + (0.9 * num(({ const Value t109003[] = {get(i_53485, NM(137), SITE(72138)), k_53528, Value((num(a3_53529) / 60.0))}; call(G.noise_261, undefined, t109003, uint32_t(3)); }))))); })))}; call(G.clamp4_256, undefined, t109002, uint32_t(1)); }))); })); }));
}
// sleigh 15759
Value w7949(const Call& c) { Globals& G = *now_; (void)c;     Value K_53877 = c[0]; Value q2_53878 = c[1]; Value T5_53879 = c[2]; 
Value a2_53880 = ({ const Value t110010[] = {K_53877, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t110011 = T5_53879; ({ const Value t110012[] = {Value(1.0)}; invoke(t110011, NM(158), SITE(72884), t110012, uint32_t(1)); }); })) * 2.0))}; call(G.loop_686, undefined, t110010, uint32_t(5)); }); Value X_53881 = ({ Value t110013 = get(q2_53878, NM(78), SITE(72885)); add(t110013, get(a2_53880, NM(7), SITE(72886))); }); Value d_53882 = get(a2_53880, NM(145), SITE(72887)); const Value t110014 = K_53877; needObject(t110014); Value c2_53883 = get(t110014, NM(160), SITE(72888)); const Value t110015 = T5_53879; needObject(t110015); Value m3_53884 = get(t110015, NM(265), SITE(72889)); const Value t110018 = listOf(({ const Value t110016 = T5_53879; ({ const Value t110017[] = {Value((num(X_53881) - (num(d_53882) * 3.2)))}; invoke(t110016, NM(54), SITE(72890), t110017, uint32_t(1)); }); })); Value x_53885 = element(t110018, 0.0); Value y_53886 = element(t110018, 1.0);
(void)({ const Value t110019 = K_53877; ({ const Value t110020[] = {TX(1309), X_53881, get(q2_53878, NM(139), SITE(72891)), made(SHAPE(427), {d_53882, Value((num(get(a2_53880, NM(111), SITE(72892))) * 1.6)), TX(6662), get(K_53877, NM(154), SITE(72893))})}; invoke(t110019, NM(1087), SITE(72894), t110020, uint32_t(4)); }); });
(void)({ const Value t110021 = c2_53883; invoke(t110021, NM(35), SITE(72895), nullptr, uint32_t(0)); });
(void)({ const Value t110022 = c2_53883; invoke(t110022, NM(180), SITE(72896), nullptr, uint32_t(0)); });
(void)({ const Value t110023 = c2_53883; ({ const Value t110024[] = {Value((num(x_53885) - (4.0 * num(m3_53884)))), Value((num(y_53886) - (4.0 * num(m3_53884)))), Value((8.0 * num(m3_53884))), Value((3.5 * num(m3_53884)))}; invoke(t110023, NM(245), SITE(72897), t110024, uint32_t(4)); }); });
(void)({ const Value t110025 = c2_53883; invoke(t110025, NM(317), SITE(72898), nullptr, uint32_t(0)); });
for (Walk t110026(listed({Value((-0.7)), Value(0.5)})); t110026.next();) { Value e_53887 = t110026.now();
(void)({ const Value t110027 = K_53877; ({ const Value t110028[] = {Value((num(X_53881) - (num(d_53882) * (3.2 - num(e_53887))))), get(q2_53878, NM(139), SITE(72899)), ({ Obj* t110029 = object(6); copyInto(t110029, ({ const Value t110030 = K_53877; ({ const Value t110031[] = {({ Value t110032 = get(q2_53878, NM(141), SITE(72900)); add(t110032, Value((less(e_53887, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t110030, NM(379), SITE(72901), t110031, uint32_t(1)); }); })); t110029->put(NM(144), TX(1197)); t110029->put(NM(145), d_53882); t110029->put(NM(104), Value(3.0)); t110029->put(NM(105), ({ Value t110033 = G.HATS_693; element(t110033, (less(e_53887, Value(0.0), 1) ? 1.0 : 3.0)); })); t110029->put(NM(164), Value(0.95)); Value{t110029}; })}; invoke(t110027, NM(157), SITE(72902), t110028, uint32_t(3)); }); });
}
(void)({ const Value t110034 = c2_53883; invoke(t110034, NM(40), SITE(72903), nullptr, uint32_t(0)); });
(void)({ const Value t110035 = get(T5_53879, NM(269), SITE(72904)); set(c2_53883, NM(179), t110035, SITE(72905)); t110035; });
(void)({ const double t110036 = 1.0; set(c2_53883, NM(183), Value(t110036), SITE(72906)); t110036; });
(void)({ const Value t110039 = ({ const Value t110037 = T5_53879; ({ const Value t110038[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t110037, NM(182), SITE(72907), t110038, uint32_t(1)); }); }); set(c2_53883, NM(27), t110039, SITE(72908)); t110039; });
(void)({ const Value t110040 = c2_53883; invoke(t110040, NM(180), SITE(72909), nullptr, uint32_t(0)); });
(void)({ const Value t110041 = c2_53883; ({ const Value t110042[] = {Value((num(x_53885) - ((num(d_53882) * 1.5) * num(m3_53884)))), Value((num(y_53886) - (1.3 * num(m3_53884))))}; invoke(t110041, NM(187), SITE(72910), t110042, uint32_t(2)); }); });
(void)({ const Value t110043 = c2_53883; ({ const Value t110044[] = {Value((num(x_53885) - ((num(d_53882) * 1.4) * num(m3_53884)))), Value((num(y_53886) - (0.35 * num(m3_53884)))), x_53885, Value((num(y_53886) - (0.4 * num(m3_53884))))}; invoke(t110043, NM(243), SITE(72911), t110044, uint32_t(4)); }); });
(void)({ const Value t110045 = c2_53883; ({ const Value t110046[] = {add(x_53885, Value(((num(d_53882) * 1.1) * num(m3_53884)))), Value((num(y_53886) - (0.45 * num(m3_53884))))}; invoke(t110045, NM(186), SITE(72912), t110046, uint32_t(2)); }); });
(void)({ const Value t110047 = c2_53883; ({ const Value t110048[] = {add(x_53885, Value(((num(d_53882) * 1.3) * num(m3_53884)))), Value((num(y_53886) - (1.05 * num(m3_53884))))}; invoke(t110047, NM(186), SITE(72913), t110048, uint32_t(2)); }); });
(void)({ const Value t110049 = c2_53883; ({ const Value t110050[] = {add(x_53885, Value(((num(d_53882) * 0.4) * num(m3_53884)))), Value((num(y_53886) - (0.8 * num(m3_53884))))}; invoke(t110049, NM(186), SITE(72914), t110050, uint32_t(2)); }); });
(void)({ const Value t110051 = c2_53883; ({ const Value t110052[] = {Value((num(x_53885) - ((num(d_53882) * 0.6) * num(m3_53884)))), Value((num(y_53886) - (0.8 * num(m3_53884))))}; invoke(t110051, NM(186), SITE(72915), t110052, uint32_t(2)); }); });
(void)({ const Value t110053 = c2_53883; invoke(t110053, NM(185), SITE(72916), nullptr, uint32_t(0)); });
(void)({ const Value t110054 = c2_53883; invoke(t110054, NM(182), SITE(72917), nullptr, uint32_t(0)); });
(void)({ const Value t110055 = c2_53883; invoke(t110055, NM(184), SITE(72918), nullptr, uint32_t(0)); });
(void)({ const Value t110056 = c2_53883; invoke(t110056, NM(180), SITE(72919), nullptr, uint32_t(0)); });
(void)({ const Value t110057 = c2_53883; ({ const Value t110058[] = {Value((num(x_53885) - ((num(d_53882) * 1.5) * num(m3_53884)))), y_53886}; invoke(t110057, NM(187), SITE(72920), t110058, uint32_t(2)); }); });
(void)({ const Value t110059 = c2_53883; ({ const Value t110060[] = {add(x_53885, Value(((num(d_53882) * 1.3) * num(m3_53884)))), y_53886}; invoke(t110059, NM(186), SITE(72921), t110060, uint32_t(2)); }); });
(void)({ const Value t110061 = c2_53883; ({ const Value t110062[] = {add(x_53885, Value(((num(d_53882) * 1.8) * num(m3_53884)))), Value((num(y_53886) - (0.1 * num(m3_53884)))), add(x_53885, Value(((num(d_53882) * 1.7) * num(m3_53884)))), Value((num(y_53886) - (0.6 * num(m3_53884))))}; invoke(t110061, NM(243), SITE(72922), t110062, uint32_t(4)); }); });
for (Walk t110063(listed({Value((-0.9)), Value(0.7)})); t110063.next();) { Value e_53888 = t110063.now();
{
(void)({ const Value t110064 = c2_53883; ({ const Value t110065[] = {add(x_53885, Value(((num(d_53882) * num(e_53888)) * num(m3_53884)))), y_53886}; invoke(t110064, NM(187), SITE(72923), t110065, uint32_t(2)); }); });
(void)({ const Value t110066 = c2_53883; ({ const Value t110067[] = {add(x_53885, Value(((num(d_53882) * num(e_53888)) * num(m3_53884)))), Value((num(y_53886) - (0.45 * num(m3_53884))))}; invoke(t110066, NM(186), SITE(72924), t110067, uint32_t(2)); }); });
}
}
(void)({ const Value t110068 = c2_53883; ({ const Value t110069[] = {add(x_53885, Value(((num(d_53882) * 1.2) * num(m3_53884)))), Value((num(y_53886) - (0.6 * num(m3_53884))))}; invoke(t110068, NM(187), SITE(72925), t110069, uint32_t(2)); }); });
(void)({ const Value t110070 = c2_53883; ({ const Value t110071[] = {add(x_53885, Value(((num(d_53882) * 3.6) * num(m3_53884)))), Value((num(y_53886) - (1.05 * num(m3_53884))))}; invoke(t110070, NM(186), SITE(72926), t110071, uint32_t(2)); }); });
(void)({ const Value t110072 = c2_53883; invoke(t110072, NM(184), SITE(72927), nullptr, uint32_t(0)); });
return undefined;
}
// dot3 17879
Value f8085(double n3_54997, Value col_54998, double r_54999, double al_55000, Value c2_54965, Value l_54963, Value T5_54964, Value m3_54969, Value css12_54966, Value mixc17_54967, Value K_54962, Value L3_54968) { Globals& G = *now_; 
if ((al_55000 < 0.02)) {
return undefined;
}
(void)({ const Value t113477 = c2_54965; invoke(t113477, NM(180), SITE(75065), nullptr, uint32_t(0)); });
for (Walk t113478(l_54963); t113478.next();) { Value p_55001 = t113478.now();
{ double e_55002 = 0.0;
for (; (e_55002 < n3_54997); (e_55002 = (e_55002 + 1.0))) {
{
double u_55003 = ({ Value t113482 = ({ const Value t113480[] = {Value(({ double t113481 = (num(get(p_55001, NM(141), SITE(75066))) * 31.0); (t113481 + e_55002); })), get(T5_54964, NM(266), SITE(75067)), Value(2.0)}; call(G.hash_260, undefined, t113480, uint32_t(3)); }); (num(t113482) * G.TAU7_458); }); double v_55004 = ((std::sqrt(num(({ const Value t113483[] = {Value(({ double t113484 = (num(get(p_55001, NM(141), SITE(75068))) * 31.0); (t113484 + e_55002); })), get(T5_54964, NM(266), SITE(75069)), Value(3.0)}; call(G.hash_260, undefined, t113483, uint32_t(3)); }))) * 0.85) * num(m3_54969));
Value x_55005 = add(get(p_55001, NM(7), SITE(75070)), Value((std::cos(u_55003) * v_55004))); double y_55006 = (({ Value t113485 = get(p_55001, NM(8), SITE(75071)); (num(t113485) - (1.95 * num(m3_54969))); }) + ((std::sin(u_55003) * v_55004) * 1.2));
if ((r_54999 < 2.2)) {
(void)({ const Value t113486 = c2_54965; ({ const Value t113487[] = {Value((num(x_55005) - (r_54999 / 2.0))), Value((y_55006 - (r_54999 / 2.0))), Value(r_54999), Value(r_54999)}; invoke(t113486, NM(245), SITE(75072), t113487, uint32_t(4)); }); });
} else {
{
(void)({ const Value t113488 = c2_54965; ({ const Value t113489[] = {add(x_55005, Value((r_54999 * 0.55))), Value(y_55006)}; invoke(t113488, NM(187), SITE(75073), t113489, uint32_t(2)); }); });
(void)({ const Value t113490 = c2_54965; ({ const Value t113491[] = {x_55005, Value(y_55006), Value((r_54999 * 0.55)), Value(0.0), Value(G.TAU7_458)}; invoke(t113490, NM(196), SITE(75074), t113491, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t113498 = ({ const Value t113492[] = {({ const Value t113493[] = {({ const Value t113494 = K_54962; ({ const Value t113495[] = {get(T5_54964, NM(139), SITE(75075)), ({ const Value t113496 = L3_54968; ({ const Value t113497[] = {col_54998}; invoke(t113496, NM(297), SITE(75076), t113497, uint32_t(1)); }); })}; invoke(t113494, NM(313), SITE(75077), t113495, uint32_t(2)); }); }), get(L3_54968, NM(79), SITE(75078)), Value((0.35 * num(get(L3_54968, NM(224), SITE(75079)))))}; call(mixc17_54967, undefined, t113493, uint32_t(3)); }), Value(al_55000)}; call(css12_54966, undefined, t113492, uint32_t(2)); }); set(c2_54965, NM(27), t113498, SITE(75080)); t113498; });
(void)({ const Value t113499 = c2_54965; invoke(t113499, NM(182), SITE(75081), nullptr, uint32_t(0)); });
return undefined;
}
// near22 18113
Value w8104(const Call& c) { (void)c;     Value K_55145 = c[0]; Value z_55146 = c[1]; 
const Value t113836 = K_55145; needObject(t113836); Value css12_55147 = get(t113836, NM(263), SITE(75313)); Value mixc17_55148 = get(t113836, NM(264), SITE(75314)); Value L3_55149 = get(t113836, NM(192), SITE(75315)); double dark5_55150 = (0.5 * (1.0 - num(get(L3_55149, NM(293), SITE(75316))))); Value mat5_55151 = Value(function(w8105, "mat5", 1, {css12_55147, mixc17_55148, K_55145, z_55146, L3_55149, Value(dark5_55150)}, 2));
(void)({ const Value t113837 = Value(function(w8106, "", 1, {K_55145, mat5_55151, css12_55147, mixc17_55148, z_55146, L3_55149, Value(dark5_55150)}, 2)); set(mat5_55151, NM(292), t113837, SITE(75317)); t113837; });
return mat5_55151;
}
// hayracks 19407
Value w8205(const Call& c) { Globals& G = *now_; (void)c;     Value K_55554 = c[0]; Value q2_55555 = c[1]; Value T5_55556 = c[2]; 
Value P15_55557 = f139(K_55554, T5_55556, undefined);
(void)({ const Value t114675 = P15_55557; ({ const Value t114676[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t114675, NM(283), SITE(75881), t114676, uint32_t(8)); }); });
(void)({ const Value t114677 = P15_55557; ({ const Value t114678[] = {({ const Value t114679 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t114680[] = {Value(function(w8206, "", 1, {}, 2))}; invoke(t114679, NM(16), SITE(75882), t114680, uint32_t(1)); }); }), get(P15_55557, NM(269), SITE(75883)), Value(0.6)}; invoke(t114677, NM(276), SITE(75884), t114678, uint32_t(3)); }); });
(void)({ const Value t114681 = P15_55557; ({ const Value t114682[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t114681, NM(113), SITE(75885), t114682, uint32_t(5)); }); });
(void)({ const Value t114683 = P15_55557; ({ const Value t114684[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P15_55557, NM(269), SITE(75886)), Value(0.7)}; invoke(t114683, NM(276), SITE(75887), t114684, uint32_t(3)); }); });
if ((less(get(K_55554, NM(358), SITE(75888)), Value(0.5), 1) || less(get(K_55554, NM(305), SITE(75889)), Value(0.7), 1))) {
return undefined;
}
{ double e_55559 = 0.0;
for (; (e_55559 < 5.0); (e_55559 = (e_55559 + 1.0))) {
{
double a2_55560 = (e_55559 * 2.6);
(void)({ const Value t114686 = P15_55557; ({ const Value t114687[] = {listed({listed({Value((a2_55560 - 0.95)), Value(0.25)}), listed({Value((a2_55560 - 0.8)), Value(1.2)}), listed({Value((a2_55560 - 0.1)), Value(2.0)}), listed({Value((a2_55560 + 0.6)), Value(1.3)}), listed({Value((a2_55560 + 0.95)), Value(0.3)})}), ({ Value t114688 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t114688, double(i32(e_55559) & i32(1.0))); })}; invoke(t114686, NM(275), SITE(75890), t114687, uint32_t(2)); }); });
(void)({ const Value t114689 = P15_55557; ({ const Value t114690[] = {listed({listed({listed({Value(a2_55560), Value(0.0)}), listed({Value(a2_55560), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t114689, NM(276), SITE(75891), t114690, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t114693 = ({ const Value t114691[] = {K_55554}; call(G.out_781, undefined, t114691, uint32_t(1)); }); !truthy(t114693) ? t114693 : ({ const Value t114692[] = {K_55554}; call(G.warm3_782, undefined, t114692, uint32_t(1)); }); }))) {
(void)({ const Value t114694[] = {K_55554, q2_55555, Value(12.4), made(SHAPE(1347), {TX(951), TX(1266), Value(2.0), TX(6728)})}; call(G.one2_783, undefined, t114694, uint32_t(4)); });
}
return undefined;
}
// function 19410
Value w8206(const Call& c) { (void)c;     Value b_55558 = c[0]; 
return listed({listed({Value((-8.0)), b_55558}), listed({Value((-2.6)), b_55558})});
}
// function 21386
Value w8326(const Call& c) { (void)c;     Value v_56115 = c[0]; 
return Value((num(v_56115) * 0.92));
}
// draw 22992
Value w8367(const Call& c) { (void)c;     Value x_56307 = c[0]; Value w_56308 = c[1]; Value h4_56309 = c[2]; 
Value g_56310 = ({ const Value t116245 = x_56307; ({ const Value t116246[] = {Value(0.0), Value(0.0), Value(0.0), h4_56309}; invoke(t116245, NM(295), SITE(76703), t116246, uint32_t(4)); }); });
(void)({ const Value t116247 = listed({listed({TX(6818), Value(0.0)}), listed({TX(6819), Value(0.3)}), listed({TX(6820), Value(0.46)}), listed({TX(4596), Value(0.5)}), listed({TX(6821), Value(0.62)}), listed({TX(6822), Value(0.82)}), listed({TX(6823), Value(1.0)})}); ({ const Value t116248[] = {Value(function(w8368, "", 1, {g_56310}, 2))}; invoke(t116247, NM(21), SITE(76704), t116248, uint32_t(1)); }); });
(void)({ const Value t116249 = g_56310; set(x_56307, NM(27), t116249, SITE(76705)); t116249; });
(void)({ const Value t116250 = x_56307; ({ const Value t116251[] = {Value(0.0), Value(0.0), w_56308, h4_56309}; invoke(t116250, NM(46), SITE(76706), t116251, uint32_t(4)); }); });
return undefined;
}
// function 23073
Value w8375(const Call& c) { Globals& G = *now_; (void)c;     const Value t116339 = listOf(c[0]); Value n3_56348 = element(t116339, 0.0); Value c2_56349 = element(t116339, 1.0); 
return made(SHAPE(1372), {n3_56348, c2_56349, G.SILVER_903, TX(6784)});
}
// split 23156
Value w8386(const Call& c) { (void)c;     Value t_56379 = c[0]; 
return ({ const Value t116390 = ({ const Value t116388 = ({ const Value t116386 = ({ const Value t116383 = Value(array()); ({ const Value t116384[] = {({ const Value t116385 = t_56379; truthy(t116385) ? t116385 : Value(array()); })}; invoke(t116383, NM(413), SITE(76764), t116384, uint32_t(1)); }); }); ({ const Value t116387[] = {Value(function(w8387, "", 1, {}, 2))}; invoke(t116386, NM(501), SITE(76765), t116387, uint32_t(1)); }); }); ({ const Value t116389[] = {Value(function(w8388, "", 1, {}, 2))}; invoke(t116388, NM(16), SITE(76766), t116389, uint32_t(1)); }); }); ({ const Value t116391[] = {global(NM(531), SITE(76767))}; invoke(t116390, NM(53), SITE(76768), t116391, uint32_t(1)); }); });
}
// bikes 28169
Value w8495(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56689 = c[0]; Value a2_56690 = c[1]; Value b_56691 = c[2]; Value y_56692 = c[3]; 
double m3_56693 = (num(add(a2_56690, b_56691)) / 2.0); double r_56694 = 0.3;
for (Walk t117048(listed({Value((m3_56693 - 0.48)), Value((m3_56693 + 0.48))})); t117048.next();) { Value x_56695 = t117048.now();
{
(void)({ const Value t117049 = c2_56689; ({ const Value t117050[] = {add(x_56695, Value(r_56694)), add(y_56692, Value(0.38))}; invoke(t117049, NM(187), SITE(77117), t117050, uint32_t(2)); }); });
(void)({ const Value t117051 = c2_56689; ({ const Value t117052[] = {x_56695, add(y_56692, Value(0.38)), Value(r_56694), Value(0.0), Value(G.TAU14_1022)}; invoke(t117051, NM(196), SITE(77118), t117052, uint32_t(5)); }); });
}
}
(void)({ const Value t117053 = c2_56689; ({ const Value t117054[] = {Value((m3_56693 - 0.48)), add(y_56692, Value(0.38))}; invoke(t117053, NM(187), SITE(77119), t117054, uint32_t(2)); }); });
(void)({ const Value t117055 = c2_56689; ({ const Value t117056[] = {Value((m3_56693 - 0.15)), add(y_56692, Value(0.82))}; invoke(t117055, NM(186), SITE(77120), t117056, uint32_t(2)); }); });
(void)({ const Value t117057 = c2_56689; ({ const Value t117058[] = {Value((m3_56693 + 0.36)), add(y_56692, Value(0.86))}; invoke(t117057, NM(186), SITE(77121), t117058, uint32_t(2)); }); });
(void)({ const Value t117059 = c2_56689; ({ const Value t117060[] = {Value(m3_56693), add(y_56692, Value(0.36))}; invoke(t117059, NM(186), SITE(77122), t117060, uint32_t(2)); }); });
(void)({ const Value t117061 = c2_56689; invoke(t117061, NM(185), SITE(77123), nullptr, uint32_t(0)); });
(void)({ const Value t117062 = c2_56689; ({ const Value t117063[] = {Value((m3_56693 - 0.18)), add(y_56692, Value(0.92))}; invoke(t117062, NM(187), SITE(77124), t117063, uint32_t(2)); }); });
(void)({ const Value t117064 = c2_56689; ({ const Value t117065[] = {Value(m3_56693), add(y_56692, Value(0.36))}; invoke(t117064, NM(186), SITE(77125), t117065, uint32_t(2)); }); });
(void)({ const Value t117066 = c2_56689; ({ const Value t117067[] = {Value((m3_56693 + 0.3)), add(y_56692, Value(0.98))}; invoke(t117066, NM(187), SITE(77126), t117067, uint32_t(2)); }); });
(void)({ const Value t117068 = c2_56689; ({ const Value t117069[] = {Value((m3_56693 + 0.48)), add(y_56692, Value(0.38))}; invoke(t117068, NM(186), SITE(77127), t117069, uint32_t(2)); }); });
(void)({ const Value t117070 = c2_56689; ({ const Value t117071[] = {Value((m3_56693 - 0.28)), add(y_56692, Value(0.92))}; invoke(t117070, NM(187), SITE(77128), t117071, uint32_t(2)); }); });
(void)({ const Value t117072 = c2_56689; ({ const Value t117073[] = {Value((m3_56693 - 0.06)), add(y_56692, Value(0.92))}; invoke(t117072, NM(186), SITE(77129), t117073, uint32_t(2)); }); });
(void)({ const Value t117074 = c2_56689; ({ const Value t117075[] = {a2_56690, add(y_56692, Value(0.06))}; invoke(t117074, NM(187), SITE(77130), t117075, uint32_t(2)); }); });
(void)({ const Value t117076 = c2_56689; ({ const Value t117077[] = {add(b_56691, Value(0.1)), add(y_56692, Value(0.06))}; invoke(t117076, NM(186), SITE(77131), t117077, uint32_t(2)); }); });
return undefined;
}
// far7 29640
double f8581(Value o_57039) { Globals& G = *now_; 
return (truthy(get(o_57039, NM(743), SITE(78139))) ? G.WAIL_1110 : G.RANGE_1109);
}
// do 30965
Value w8714(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value beside6_57750 = c.fn->held_()[0]; const Value H6_57751 = c.fn->held_()[1]; const Value how_57747 = c.fn->held_()[2]; const Value why_57748 = c.fn->held_()[3];  Value q2_57752 = c[0]; 
if (truthy(({ const Value t119715 = beside6_57750; !truthy(t119715) ? t119715 : Value(({ Value t119714 = get(q2_57752, NM(78), SITE(79824)); less(t119714, Value(({ Value t119713 = get(get(self, NM(562), SITE(79825)), NM(78), SITE(79826)); (num(t119713) - (num(({ Value t119712 = get(q2_57752, NM(59), SITE(79827)); add(t119712, get(get(self, NM(562), SITE(79828)), NM(59), SITE(79829))); })) / 2.0)); })), 0); })); }))) {
return undefined;
}
(void)({ const Value t119716 = H6_57751; ({ const Value t119717[] = {q2_57752, ({ const Value t119718 = H6_57751; ({ const Value t119719[] = {how_57747}; invoke(t119718, NM(1361), SITE(79830), t119719, uint32_t(1)); }); }), why_57748}; invoke(t119716, NM(2753), SITE(79831), t119717, uint32_t(3)); }); });
(void)({ const double t119720 = Jmax(num(get(q2_57752, NM(225), SITE(79832))), 0.7); set(q2_57752, NM(225), Value(t119720), SITE(79833)); t119720; });
return undefined;
}
// stand 33057
Value w8834(const Call& c) { Globals& G = *now_; (void)c;     Value t_58566 = c[0]; 
return made(SHAPE(1439), {Value((0.02 * num(({ const Value t122552[] = {Value((num(t_58566) * 0.7))}; call(G.sin2_1192, undefined, t122552, uint32_t(1)); })))), G.D4_1205, G.E_1206});
}
// brow 33147
Value w8877(const Call& c) { Globals& G = *now_; (void)c;     Value t_58625 = c[0]; 
Value u_58626 = ({ const Value t122651[] = {t_58625, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_1203, undefined, t122651, uint32_t(4)); });
return made(SHAPE(1456), {({ const Value t122652[] = {G.D4_1205, listed({Value(0.12), Value(0.24)}), u_58626}; call(G.mid2_1204, undefined, t122652, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// punch 33191
Value w8900(const Call& c) { Globals& G = *now_; (void)c;     Value t_58655 = c[0]; 
Value u_58656 = ({ const Value t122717[] = {Value(0.0), ({ const Value t122718[] = {Value((num(t_58655) * 7.0))}; call(G.sin2_1192, undefined, t122718, uint32_t(1)); })}; call(G.max2_1195, undefined, t122717, uint32_t(2)); });
return made(SHAPE(1465), {listed({Value((0.24 + (0.3 * num(u_58656)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t122719[] = {Value(0.0), Value((-num(({ const Value t122720[] = {Value((num(t_58655) * 7.0))}; call(G.sin2_1192, undefined, t122720, uint32_t(1)); }))))}; call(G.max2_1195, undefined, t122719, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t122721[] = {Value((num(t_58655) * 7.0))}; call(G.sin2_1192, undefined, t122721, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// pump 33269
Value w8953(const Call& c) { Globals& G = *now_; (void)c;     Value t_58711 = c[0]; 
double u_58712 = (0.5 + (0.5 * num(({ const Value t122807[] = {Value((num(t_58711) * 9.0))}; call(G.sin2_1192, undefined, t122807, uint32_t(1)); }))));
return made(SHAPE(1484), {Value((0.28 + (0.14 * u_58712))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_58712)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// trundle 33273
Value w8954(const Call& c) { Globals& G = *now_; (void)c;     Value t_58713 = c[0]; 
return made(SHAPE(1449), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t122808[] = {Value((num(t_58713) * 6.0))}; call(G.sin2_1192, undefined, t122808, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// blend3 34211
Value w8965(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58736 = c[0]; Value b_58737 = c[1]; Value k_58738 = c[2]; 
Value l_58739 = ({ const Value t122857 = G.MIX_1227; ({ const Value t122858[] = {a2_58736}; invoke(t122857, NM(197), SITE(83116), t122858, uint32_t(1)); }); });
if (!truthy(l_58739)) {
{
if (less(get(G.MIX_1227, NM(198), SITE(83117)), Value(500.0), 1)) {
(void)({ const Value t122859 = G.MIX_1227; invoke(t122859, NM(199), SITE(83118), nullptr, uint32_t(0)); });
}
(void)({ const Value t122860 = G.MIX_1227; ({ const Value t122861[] = {a2_58736, (l_58739 = construct(global(NM(423), SITE(83119)), nullptr, uint32_t(0)))}; invoke(t122860, NM(200), SITE(83120), t122861, uint32_t(2)); }); });
}
}
Value e_58740 = add(b_58737, Value(double(i32((num(k_58738) * 1000.0)) | i32(0.0)))); Value r_58741 = ({ const Value t122862 = l_58739; ({ const Value t122863[] = {e_58740}; invoke(t122862, NM(197), SITE(83121), t122863, uint32_t(1)); }); });
if (truthy(r_58741)) {
return r_58741;
}
Value p_58742 = ({ const Value t122864[] = {a2_58736}; call(G.rgb4_1226, undefined, t122864, uint32_t(1)); }); Value q2_58743 = ({ const Value t122865[] = {b_58737}; call(G.rgb4_1226, undefined, t122865, uint32_t(1)); }); Value s2_58744 = glue({TX(2477), ({ const Value t122868 = ({ const Value t122866 = p_58742; ({ const Value t122867[] = {Value(function(w8966, "", 2, {q2_58743, k_58738}, 2))}; invoke(t122866, NM(16), SITE(83122), t122867, uint32_t(1)); }); }); invoke(t122868, NM(17), SITE(83123), nullptr, uint32_t(0)); }), TX(22)});
if (less(get(l_58739, NM(198), SITE(83124)), Value(90.0), 1)) {
(void)({ const Value t122869 = l_58739; invoke(t122869, NM(199), SITE(83125), nullptr, uint32_t(0)); });
}
(void)({ const Value t122870 = l_58739; ({ const Value t122871[] = {e_58740, s2_58744}; invoke(t122870, NM(200), SITE(83126), t122871, uint32_t(2)); }); });
return s2_58744;
}
// ground 37332
Value w9031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59022 = c[0]; Value z_59023 = c[1]; Value side7_59024 = c[2]; 
return (less(side7_59024, Value(0.0), 0) ? ({ const Value t123317 = get(self, NM(79), SITE(83366)); ({ const Value t123318[] = {X_59022, z_59023}; invoke(t123317, NM(54), SITE(83367), t123318, uint32_t(2)); }); }) : ({ Value t123319 = get(self, NM(4), SITE(83368)); Value t123320 = get(self, NM(79), SITE(83369)); f991(t123319, t123320, X_59022, z_59023, get(self, NM(351), SITE(83370))); }));
}
// function 37389
Value w9041(const Call& c) { (void)c;   const double r_59077 = num(c.fn->held_()[0]); const Value v2_59076 = c.fn->held_()[1]; const bool on13_59078 = truthy(c.fn->held_()[2]);  Value __59079 = c[0]; Value i_59080 = c[1]; 
{ double e_59081 = (-r_59077);
for (; (e_59081 <= r_59077); (e_59081 = (e_59081 + 1.0))) {
if (equal(({ const Value t123417 = element(v2_59076, add(i_59080, Value(e_59081))); !t123417.none() ? t123417 : element(v2_59076, i_59080); }), Value(on13_59078))) {
return Value(on13_59078);
}
} }
return Value(!on13_59078);
}
// step 37701
Value w9087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t123801 = c[0]; needObject(t123801); Value s2_59258 = get(t123801, NM(78), SITE(83698)); Value v_59259 = get(t123801, NM(188), SITE(83699)); Value dt_59260 = get(t123801, NM(2481), SITE(83700)); Value len2_59261 = get(t123801, NM(59), SITE(83701)); Value d_59262 = get(t123801, NM(248), SITE(83702)); Value things21_59263 = get(t123801, NM(1399), SITE(83703)); Value t123802 = get(t123801, NM(1027), SITE(83704)); if (t123802.undef()) t123802 = Value(0.0); Value pump_59264 = t123802; Value inside12_59265 = get(t123801, NM(1123), SITE(83705)); 
double mid5_59266 = (num(s2_59258) - num(d_59262));
if (less(dt_59260, Value(0.0), 1)) {
{
(void)({ const Value t123803 = self; const Value t123805 = get(t123803, NM(126), SITE(83706)); const Value t123806 = add(t123805, Value(({ double t123808 = ({ double t123807 = ((num(v_59259) - num(get(self, NM(1235), SITE(83707)))) / num(dt_59260)); (t123807 - num(get(self, NM(126), SITE(83708)))); }); (t123808 * (1.0 - std::exp(((-num(dt_59260)) / 0.15)))); }))); set(t123803, NM(126), t123806, SITE(83709)); t123806; });
(void)({ const Value t123809 = v_59259; set(self, NM(1235), t123809, SITE(83710)); t123809; });
}
}
if (((!truthy(inside12_59265) && less(({ const Value t123810[] = {Value(({ Value t123811 = get(self, NM(569), SITE(83711)); (num(t123811) - num(get(G.STOP_813, NM(706), SITE(83712)))); }))}; call(G.abs4_1340, undefined, t123810, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(767), SITE(83713))))) {
{
(void)({ const Value t123812 = get(G.STOP_813, NM(706), SITE(83714)); set(self, NM(569), t123812, SITE(83715)); t123812; });
(void)({ const Value t123813 = TX(6920); set(self, NM(549), t123813, SITE(83716)); t123813; });
return Value(0.0);
}
}
Value V5_59267 = ({ const Value t123814[] = {v_59259}; call(G.abs4_1340, undefined, t123814, uint32_t(1)); }); Value o_59268 = made(SHAPE(1491), {s2_59258, get(self, NM(569), SITE(83717)), get(self, NM(767), SITE(83718)), len2_59261, V5_59267, Value(1.9)});
Value tightest_59269 = undefined;
if (truthy(({ const bool t123815 = less(V5_59267, Value(0.02), 1); !t123815 ? Value(t123815) : lengthOf(things21_59263, SITE(83719)); }))) {
{
bool flip4_59271 = less(v_59259, Value(0.0), 0); Value T5_59272 = (flip4_59271 ? ({ const Value t123816 = things21_59263; ({ const Value t123817[] = {Value(function(w9088, "", 1, {Value(mid5_59266)}, 2))}; invoke(t123816, NM(16), SITE(83720), t123817, uint32_t(1)); }); }) : things21_59263); Value q3_59273 = (flip4_59271 ? ({ Obj* t123818 = object(3); copyInto(t123818, o_59268); t123818->put(NM(78), Value(((2.0 * mid5_59266) - num(s2_59258)))); t123818->put(NM(767), Value((-num(get(o_59268, NM(767), SITE(83721)))))); Value{t123818}; }) : o_59268); double far7_59274 = ({ double t123819 = (9.0 + (num(V5_59267) * 3.0)); (t123819 + ((num(V5_59267) * num(V5_59267)) / 5.0)); }); Value n3_59276 = ({ const Value t123820[] = {len2_59261, Value(1.9)}; call(G.need_1371, undefined, t123820, uint32_t(2)); }); bool slow5_59277 = (({ Value t123822 = get(self, NM(126), SITE(83722)); (num(t123822) * num(({ const Value t123821[] = {v_59259}; call(G.sign_1347, undefined, t123821, uint32_t(1)); }))); }) < (-0.12)); double halt_59278 = (slow5_59277 ? ({ double t123825 = (num(V5_59267) * num(V5_59267)); (t123825 / ({ double t123824 = (2.0 * (-num(get(self, NM(126), SITE(83723))))); (t123824 * num(({ const Value t123823[] = {v_59259}; call(G.sign_1347, undefined, t123823, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now4_59279 = f9089(get(self, NM(549), SITE(83724)), q3_59273, mid5_59266, T5_59272, far7_59274); Value trig_59280 = ({ const Value t123826[] = {({ Value t123827 = add(n3_59276, Value(0.5)); add(t123827, Value((num(V5_59267) * 1.2))); }), Value((less(V5_59267, Value(4.0), 1) ? ((2.0 * num(({ const Value t123828[] = {Value(((0.6 * num(V5_59267)) * num(V5_59267)))}; call(G.sqrt4_1346, undefined, t123828, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_1344, undefined, t123826, uint32_t(2)); });
if (!equal(get(self, NM(549), SITE(83725)), TX(6920))) {
{
Value h5_59284 = f9089(TX(6920), q3_59273, mid5_59266, T5_59272, far7_59274);
if ((!truthy(get(h5_59284, NM(1002), SITE(83726))) || (({ Value t123830 = get(h5_59284, NM(499), SITE(83727)); less(t123830, ({ const Value t123829[] = {add(n3_59276, Value(5.0)), add(trig_59280, Value(4.0))}; call(G.max5_1344, undefined, t123829, uint32_t(2)); }), 1); }) && ({ Value t123831 = get(h5_59284, NM(499), SITE(83728)); less(t123831, Value((num(get(now4_59279, NM(499), SITE(83729))) - 1.0)), 1); })))) {
(void)({ const Value t123832 = TX(6920); set(self, NM(549), t123832, SITE(83730)); t123832; });
}
}
}
if (truthy(({ const Value t123835 = ({ const Value t123834 = ({ const Value t123833 = get(now4_59279, NM(1002), SITE(83731)); !truthy(t123833) ? t123833 : Value(less(get(now4_59279, NM(499), SITE(83732)), trig_59280, 0)); }); !truthy(t123834) ? t123834 : Value(!(halt_59278 < (num(get(now4_59279, NM(499), SITE(83733))) - 0.2))); }); !truthy(t123835) ? t123835 : Value(!((((slow5_59277 && !flip4_59271) && less(pump_59264, Value((-0.4)), 1)) && less(pump_59264, get(now4_59279, NM(499), SITE(83734)), 0)) && less(V5_59267, Value(5.0), 0))); }))) {
{
Value l_59285 = element(({ const Value t123840 = ({ const Value t123838 = ({ const Value t123836 = listed({TX(6920), TX(461), TX(1728)}); ({ const Value t123837[] = {Value(function(w9090, "", 1, {self}, 2))}; invoke(t123836, NM(53), SITE(83735), t123837, uint32_t(1)); }); }); ({ const Value t123839[] = {Value(function(w9091, "", 1, {q3_59273, Value(mid5_59266), T5_59272, Value(far7_59274)}, 2))}; invoke(t123838, NM(16), SITE(83736), t123839, uint32_t(1)); }); }); ({ const Value t123841[] = {Value(function(w9092, "", 2, {}, 2))}; invoke(t123840, NM(68), SITE(83737), t123841, uint32_t(1)); }); }), 0.0);
if (({ Value t123842 = element(l_59285, 1.0); less(t123842, add(get(now4_59279, NM(499), SITE(83738)), Value(1.5)), 1); })) {
(void)({ const Value t123843 = element(l_59285, 0.0); set(self, NM(549), t123843, SITE(83739)); t123843; });
} else {
if (equal(get(self, NM(549), SITE(83740)), TX(6920))) {
(void)({ const Value t123844 = TX(461); set(self, NM(549), t123844, SITE(83741)); t123844; });
}
}
}
}
Value h4_59281 = f997(q3_59273, ({ Value t123845 = G.YARD_1348; element(t123845, get(self, NM(549), SITE(83742))); }), Value(mid5_59266), T5_59272, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t123846 = get(h4_59281, NM(1002), SITE(83743)); !truthy(t123846) ? t123846 : Value(less(get(h4_59281, NM(499), SITE(83744)), Value(5.0), 0)); }))) {
(void)(tightest_59269 = ({ const Value t123847[] = {Value(1.1), Value((({ Value t123850 = ({ const Value t123848[] = {len2_59261}; call(G.tight_1362, undefined, t123848, uint32_t(1)); }); (num(t123850) * num(({ const Value t123849[] = {Value((num(add(get(h4_59281, NM(499), SITE(83745)), Value(0.4))) / num(n3_59276)))}; call(G.clamp01_1375, undefined, t123849, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_1344, undefined, t123847, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things21_59263, SITE(83746)))) {
(void)({ const Value t123851 = TX(6920); set(self, NM(549), t123851, SITE(83747)); t123851; });
}
}
Value q2_59270 = made(SHAPE(1492), {s2_59258, get(self, NM(569), SITE(83748)), get(self, NM(767), SITE(83749))});
if (less(V5_59267, Value(0.0), 1)) {
(void)({ Value t123853 = ({ Value t123852 = G.YARD_1348; element(t123852, get(self, NM(549), SITE(83750))); }); double t123854 = (num(v_59259) * num(dt_59260)); f996(q2_59270, t123853, Value(t123854), V5_59267, len2_59261, Value(5.0), tightest_59269); });
}
(void)({ const Value t123855 = get(q2_59270, NM(569), SITE(83751)); set(self, NM(569), t123855, SITE(83752)); t123855; });
(void)({ const Value t123856 = get(q2_59270, NM(767), SITE(83753)); set(self, NM(767), t123856, SITE(83754)); t123856; });
return Value(({ Value t123857 = get(self, NM(569), SITE(83755)); (num(t123857) - num(get(G.STOP_813, NM(706), SITE(83756)))); }));
}
// function 37837
Value w9107(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_59313 = c.fn->held_()[0]; const Value x12_59315 = c.fn->held_()[1];  Value p_59322 = c[0]; Value q2_59323 = c[1]; 
return Value(({ double t123929 = ({ Value t123927 = ({ Value t123925 = ({ const Value t123923[] = {Value((num(x02_59313) - num(p_59322)))}; call(G.abs5_1390, undefined, t123923, uint32_t(1)); }); add(t123925, ({ const Value t123924[] = {Value((num(x12_59315) - num(p_59322)))}; call(G.abs5_1390, undefined, t123924, uint32_t(1)); })); }); (num(t123927) - num(({ const Value t123926[] = {Value((num(x02_59313) - num(q2_59323)))}; call(G.abs5_1390, undefined, t123926, uint32_t(1)); }))); }); (t123929 - num(({ const Value t123928[] = {Value((num(x12_59315) - num(q2_59323)))}; call(G.abs5_1390, undefined, t123928, uint32_t(1)); }))); }));
}
// function 40091
static Sleeper g9273(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_60055 = c.fn->held_()[0]; Value S37_60056 = c[0]; 
Value a2_60057 = ({ const Value t126548 = S37_60056; ({ const Value t126549[] = {({ Obj* t126550 = object(2); copyInto(t126550, ({ const Value t126551 = S37_60056; ({ const Value t126552[] = {({ const Value t126553 = get(o_60055, NM(696), SITE(85768)); truthy(t126553) ? t126553 : TX(996); })}; invoke(t126551, NM(696), SITE(85769), t126552, uint32_t(1)); }); })); copyInto(t126550, get(o_60055, NM(122), SITE(85770))); Value{t126550}; }), TX(13)}; invoke(t126548, NM(1064), SITE(85771), t126549, uint32_t(2)); }); });
(void)({ const Value t126554 = get(o_60055, NM(58), SITE(85772)); set(a2_60057, NM(58), t126554, SITE(85773)); t126554; });
bool st4_60058 = !equal(get(o_60055, NM(718), SITE(85774)), Value(false));
(void)(co_await Each{({ const Value t126555 = a2_60057; ({ const Value t126556[] = {get(S37_60056, NM(7), SITE(85775)), get(S37_60056, NM(139), SITE(85776))}; invoke(t126555, NM(1062), SITE(85777), t126556, uint32_t(2)); }); })});
Value t_60059 = ({ const bool t126559 = st4_60058; !t126559 ? Value(t126559) : ({ const Value t126557 = S37_60056; ({ const Value t126558[] = {TX(1375), get(S37_60056, NM(7), SITE(85778)), add(get(S37_60056, NM(139), SITE(85779)), Value(0.05))}; invoke(t126557, NM(684), SITE(85780), t126558, uint32_t(3)); }); }); }); Value h4_60060 = ({ const Value t126560 = S37_60056; ({ const Value t126561[] = {({ const Value t126562 = get(o_60055, NM(113), SITE(85781)); truthy(t126562) ? t126562 : TX(259); }), add(get(S37_60056, NM(7), SITE(85782)), Value(0.8)), Value((num(get(S37_60056, NM(139), SITE(85783))) - 0.08)), made(SHAPE(1510), {Value(0.0)})}; invoke(t126560, NM(684), SITE(85784), t126561, uint32_t(4)); }); });
(void)({ const double t126563 = 1.0; set(a2_60057, NM(145), Value(t126563), SITE(85785)); t126563; });
(void)({ const Value t126565 = ({ const Value t126564 = get(o_60055, NM(144), SITE(85786)); set(a2_60057, NM(144), t126564, SITE(85787)); t126564; }); set(a2_60057, NM(487), t126565, SITE(85788)); t126565; });
Value off3_60061 = ({ const Value t126566 = S37_60056; ({ const Value t126567[] = {get(o_60055, NM(1048), SITE(85789)), a2_60057, ({ const Value t126568 = get(o_60055, NM(1049), SITE(85790)); truthy(t126568) ? t126568 : Value((-12.0)); })}; invoke(t126566, NM(1079), SITE(85791), t126567, uint32_t(3)); }); }); Value more8_60062 = Value(array()); Value T5_60063 = ({ const Value t126569 = S37_60056; ({ const Value t126570[] = {({ const Value t126571 = get(o_60055, NM(131), SITE(85792)); truthy(t126571) ? t126571 : Value(45.0); }), ({ const Value t126572 = get(o_60055, NM(534), SITE(85793)); truthy(t126572) ? t126572 : Value(95.0); })}; invoke(t126569, NM(146), SITE(85794), t126570, uint32_t(2)); }); }); Value t0_60064 = get(S37_60056, NM(153), SITE(85795));
double n3_60065 = 0.0;
while (less(Value((num(get(S37_60056, NM(153), SITE(85796))) - num(t0_60064))), T5_60063, 0)) {
{
(void)(co_await Each{({ const Value t126573 = S37_60056; ({ const Value t126574[] = {({ const Value t126575 = S37_60056; ({ const Value t126576[] = {Value(3.0), Value(9.0)}; invoke(t126575, NM(146), SITE(85797), t126576, uint32_t(2)); }); })}; invoke(t126573, NM(1001), SITE(85798), t126574, uint32_t(1)); }); })});
if (truthy(({ const bool t126581 = less(lengthOf(({ const Value t126577 = more8_60062; ({ const Value t126578[] = {Value(function(w9274, "", 1, {}, 2))}; invoke(t126577, NM(53), SITE(85799), t126578, uint32_t(1)); }); }), SITE(85800)), Value(3.0), 0); !t126581 ? Value(t126581) : ({ const Value t126579 = S37_60056; ({ const Value t126580[] = {Value(0.75)}; invoke(t126579, NM(254), SITE(85801), t126580, uint32_t(1)); }); }); }))) {
{
double i_60067 = (n3_60065 = (n3_60065 + 1.0));
(void)({ const Value t126582 = more8_60062; ({ const Value t126583[] = {({ const Value t126584 = S37_60056; ({ const Value t126585[] = {({ const Value t126586 = Value(function(w9275, "", 0, {S37_60056, Value(i_60067), o_60055, h4_60060}, 0)); call(t126586, undefined, nullptr, uint32_t(0)); })}; invoke(t126584, NM(343), SITE(85802), t126585, uint32_t(1)); }); })}; invoke(t126582, NM(2), SITE(85803), t126583, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_60061, undefined, nullptr, uint32_t(0));
(void)({ const double t126587 = 0.0; set(a2_60057, NM(487), Value(t126587), SITE(85804)); t126587; });
(void)({ const Value t126588 = TX(70); set(a2_60057, NM(144), t126588, SITE(85805)); t126588; });
if (truthy(({ const Value t126589 = more8_60062; ({ const Value t126590[] = {Value(function(w9276, "", 1, {}, 2))}; invoke(t126589, NM(56), SITE(85806), t126590, uint32_t(1)); }); }))) {
(void)({ const Value t126591 = S37_60056; ({ const Value t126592[] = {TX(1297), Value((-16.0)), a2_60057}; invoke(t126591, NM(1048), SITE(85807), t126592, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t126593 = a2_60057; ({ const Value t126594[] = {TX(1241), Value(2.4)}; invoke(t126593, NM(1066), SITE(85808), t126594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126595 = S37_60056; ({ const Value t126596[] = {Value(function(w9277, "", 0, {more8_60062}, 2)), Value(45.0)}; invoke(t126595, NM(1077), SITE(85809), t126596, uint32_t(2)); }); })});
(void)({ const bool t126597 = true; set(h4_60060, NM(1070), Value(t126597), SITE(85810)); t126597; });
if (truthy(t_60059)) {
(void)({ const bool t126598 = true; set(t_60059, NM(1070), Value(t126598), SITE(85811)); t126598; });
}
(void)(co_await Each{({ const Value t126599 = a2_60057; ({ const Value t126600[] = {TX(1111), Value(1.4)}; invoke(t126599, NM(1066), SITE(85812), t126600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126601 = a2_60057; invoke(t126601, NM(581), SITE(85813), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9273(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9273(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44994
Value w9398(const Call& c) { (void)c;     Value q2_60409 = c[0]; 
return Value(({ const bool t128761 = true; set(q2_60409, NM(1070), Value(t128761), SITE(87344)); t128761; }));
}
// flap 46053
Value w9443(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_60568 = c.fn->held_()[0];  Value dt_60581 = c[0]; 
(void)({ const Value t129446 = self; const Value t129448 = get(t129446, NM(969), SITE(87898)); const Value t129449 = add(t129448, Value(({ double t129453 = ({ double t129452 = ({ double t129450 = (num(dt_60581) * G.TAU20_1535); (t129450 * num(get(q2_60568, NM(2535), SITE(87899)))); }); (t129452 / Jpow(num(({ const Value t129451 = get(self, NM(164), SITE(87900)); truthy(t129451) ? t129451 : Value(1.0); })), 0.5)); }); (t129453 * (less(get(self, NM(504), SITE(87901)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t129446, NM(969), t129449, SITE(87902)); t129449; });
return undefined;
}
// z 46291
double f9474(Value g_60669) { 
return (30.0 - num(get(g_60669, NM(706), SITE(88119))));
}
// gasflask 47040
Value w9605(const Call& c) { Globals& G = *now_; (void)c;     Value K_61114 = c[0]; Value a2_61115 = c[1]; Value x_61116 = c[2]; Value y_61117 = c[3]; Value m3_61118 = c[4]; Value t_61119 = c[5]; Value line9_61120 = c[6]; 
Value P15_61121 = ({ const Value t130943[] = {K_61114, a2_61115, x_61116, y_61117, m3_61118, line9_61120}; call(G.pen2_1554, undefined, t130943, uint32_t(6)); });
(void)({ const Value t130944 = P15_61121; ({ const Value t130945[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t130946[] = {({ const Value t130947 = get(a2_61115, NM(171), SITE(89231)); truthy(t130947) ? t130947 : TX(7026); })}; call(t_61119, undefined, t130946, uint32_t(1)); })}; invoke(t130944, NM(307), SITE(89232), t130945, uint32_t(2)); }); });
(void)({ const Value t130948 = P15_61121; ({ const Value t130949[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t130950[] = {TX(7027)}; call(t_61119, undefined, t130950, uint32_t(1)); })}; invoke(t130948, NM(113), SITE(89233), t130949, uint32_t(5)); }); });
(void)({ const Value t130951 = P15_61121; ({ const Value t130952[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t130953[] = {TX(7028)}; call(t_61119, undefined, t130953, uint32_t(1)); }), Value(0.07)}; invoke(t130951, NM(49), SITE(89234), t130952, uint32_t(3)); }); });
return undefined;
}
// balls 47159
Value w9633(const Call& c) { Globals& G = *now_; (void)c;     Value K_61342 = c[0]; Value a2_61343 = c[1]; Value x_61344 = c[2]; Value y_61345 = c[3]; Value m3_61346 = c[4]; Value t_61347 = c[5]; 
Value P15_61348 = ({ const Value t131174[] = {K_61342, a2_61343, x_61344, y_61345, m3_61346}; call(G.pen2_1554, undefined, t131174, uint32_t(5)); });
{ double i_61349 = 0.0;
for (; (i_61349 < 9.0); (i_61349 = (i_61349 + 1.0))) {
(void)({ const Value t131176 = P15_61348; ({ const Value t131177[] = {Value(({ double t131180 = (Jmod((i_61349 * 0.37), 1.0) - 0.5); (t131180 + (({ Value t131179 = ({ const Value t131178[] = {Value((num(get(a2_61343, NM(153), SITE(89322))) / 2.0))}; call(G.clamp7_1536, undefined, t131178, uint32_t(1)); }); (num(t131179) * (i_61349 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t131182 = ({ const Value t131181[] = {Value(0.0), Value((0.5 - num(get(a2_61343, NM(153), SITE(89323)))))}; call(G.max8_1531, undefined, t131181, uint32_t(2)); }); (num(t131182) * i_61349); }) * 0.1))), Value(0.05), ({ const Value t131183[] = {({ Value t131184 = listed({TX(737), TX(761), TX(769)}); element(t131184, Jmod(i_61349, 3.0)); })}; call(t_61347, undefined, t131183, uint32_t(1)); }), Value(false)}; invoke(t131176, NM(262), SITE(89324), t131177, uint32_t(5)); }); });
} }
return undefined;
}
// blink 47819
Value w9681(const Call& c) { (void)c;     Value c2_61685 = c[0]; Value x_61686 = c[1]; Value y_61687 = c[2]; Value o_61688 = c[3]; 
if ((Jmod(num(get(o_61688, NM(154), SITE(90017))), 1.1) < 0.12)) {
{
(void)({ const Value t132170 = ({ const Value t132168 = o_61688; ({ const Value t132169[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_61688, NM(224), SITE(90018))}; invoke(t132168, NM(263), SITE(90019), t132169, uint32_t(2)); }); }); set(c2_61685, NM(27), t132170, SITE(90020)); t132170; });
(void)({ const Value t132171 = c2_61685; ({ const Value t132172[] = {Value((num(x_61686) - 1.0)), add(y_61687, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t132171, NM(46), SITE(90021), t132172, uint32_t(4)); }); });
}
}
return undefined;
}
// function 48587
Value w9698(const Call& c) { (void)c;   const double s2_61761 = num(c.fn->held_()[0]);  Value q3_61767 = c[0]; 
return Value(less(get(q3_61767, NM(76), SITE(90118)), Value((s2_61761 - 420.0)), 1));
}
// mouse 49008
Value w9774(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_1816;
}
// function 50007
Value w9937(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_62672 = c.fn->held_()[0]; const Value ph_62670 = c.fn->held_()[1]; const double cx_62676 = num(c.fn->held_()[2]); const double rx_62677 = num(c.fn->held_()[3]); const Value tilt2_62673 = c.fn->held_()[4]; const Value hi_62678 = c.fn->held_()[5]; const Value lo_62679 = c.fn->held_()[6]; const Value lay3_62674 = c.fn->held_()[7]; const bool cap4_62675 = truthy(c.fn->held_()[8]); const double off3_62680 = num(c.fn->held_()[9]);  Value x_62681 = c[0]; Value y_62682 = c[1]; 
Value m3_62683 = ({ const Value t133904[] = {add(Value((num(x_62681) * 0.13)), s2_62672), Value(({ double t133905 = (num(y_62682) * 0.22); (t133905 + (num(ph_62670) * 0.008)); }))}; call(G.fb_1632, undefined, t133904, uint32_t(2)); }); Value f3_62684 = ({ const Value t133906[] = {add(Value((num(x_62681) * 0.3)), s2_62672), Value(({ double t133907 = (num(y_62682) * 1.5); (t133907 + (num(ph_62670) * 0.01)); }))}; call(G.fb_1632, undefined, t133906, uint32_t(2)); }); Value fine_62685 = ({ const Value t133908[] = {add(Value((num(x_62681) * 0.8)), s2_62672), Value((num(y_62682) * 3.2))}; call(G.fb_1632, undefined, t133908, uint32_t(2)); });
double X_62686 = ((num(x_62681) - cx_62676) / rx_62677); double Y_62687 = ({ double t133910 = ({ double t133909 = (num(y_62682) - 0.42); (t133909 - (num(tilt2_62673) * (num(x_62681) - cx_62676))); }); (t133910 - (0.07 * num(m3_62683))); });
double w1_62688 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_62686), 1.9))), 0.75); double top3_62689 = ({ double t133911 = (num(hi_62678) * w1_62688); (t133911 + (0.012 * num(f3_62684))); }); double low9_62690 = ({ double t133912 = ((-num(lo_62679)) * w1_62688); (t133912 * (0.8 + (0.5 * num(m3_62683)))); }); double step4_62691 = (0.5 + (0.5 * std::sin((({ double t133913 = ((Y_62687 * num(lay3_62674)) * 6.28); (t133913 + (3.0 * num(m3_62683))); }) + ((1.2 * X_62686) * X_62686)))));
double a2_62692 = ({ double t133918 = ({ Value t133916 = ({ const Value t133914[] = {Value(Y_62687), Value(((low9_62690 - 0.075) - (0.05 * num(f3_62684)))), Value(((low9_62690 + 0.11) + (0.06 * step4_62691)))}; call(G.ease_259, undefined, t133914, uint32_t(3)); }); (num(t133916) * (1.0 - num(({ const Value t133915[] = {Value(Y_62687), Value((top3_62689 - 0.035)), Value((top3_62689 + 0.012))}; call(G.ease_259, undefined, t133915, uint32_t(3)); })))); }); (t133918 * num(({ const Value t133917[] = {Value(w1_62688), Value(0.02), Value(0.32)}; call(G.ease_259, undefined, t133917, uint32_t(3)); }))); }); Value t_62693 = ({ const Value t133919[] = {Value(((Y_62687 - low9_62690) / Jmax(0.02, (top3_62689 - low9_62690))))}; call(G.clamp4_256, undefined, t133919, uint32_t(1)); }); Value h4_62694 = Value(({ double t133921 = ((0.22 * std::sqrt(num(({ const Value t133920[] = {Value((num(t_62693) * (1.6 - num(t_62693))))}; call(G.clamp4_256, undefined, t133920, uint32_t(1)); })))) * w1_62688); (t133921 + ((0.012 * step4_62691) * (1.0 - num(t_62693)))); })); Value o_62695 = Value(({ double t133925 = ({ double t133924 = (0.62 * (1.0 - num(({ const Value t133922[] = {t_62693, Value(0.08), Value(0.72)}; call(G.ease_259, undefined, t133922, uint32_t(3)); })))); (t133924 + ((0.16 * (step4_62691 - 0.5)) * (1.0 - num(({ const Value t133923[] = {t_62693, Value(0.35), Value(0.85)}; call(G.ease_259, undefined, t133923, uint32_t(3)); }))))); }); (t133925 + (0.1 * num(fine_62685))); }));
if (cap4_62675) {
{
double X2_62696 = (((num(x_62681) - cx_62676) - off3_62680) / (rx_62677 * 0.62)); double w2_62697 = Jpow(Jmax(0.0, (1.0 - (X2_62696 * X2_62696))), 0.8); Value t2_62698 = ({ Value t133926 = add(hi_62678, Value((0.11 * w2_62697))); add(t133926, Value((0.01 * num(f3_62684)))); }); double l2_62699 = (num(add(hi_62678, Value(0.012))) - (0.05 * w2_62697)); double e_62700 = (({ double t133931 = ({ Value t133929 = ({ const Value t133927[] = {Value(Y_62687), Value((l2_62699 - 0.03)), Value((l2_62699 + 0.05))}; call(G.ease_259, undefined, t133927, uint32_t(3)); }); (num(t133929) * (1.0 - num(({ const Value t133928[] = {Value(Y_62687), Value((num(t2_62698) - 0.03)), add(t2_62698, Value(0.012))}; call(G.ease_259, undefined, t133928, uint32_t(3)); })))); }); (t133931 * num(({ const Value t133930[] = {Value(w2_62697), Value(0.03), Value(0.4)}; call(G.ease_259, undefined, t133930, uint32_t(3)); }))); }) * 0.9);
if ((e_62700 > 0.004)) {
{
(void)(a2_62692 = (1.0 - ((1.0 - a2_62692) * (1.0 - e_62700))));
(void)(h4_62694 = ({ const Value t133932[] = {h4_62694, Value((0.2 + (0.3 * (Y_62687 - l2_62699)))), Value(e_62700)}; call(G.mix3_257, undefined, t133932, uint32_t(3)); }));
(void)(o_62695 = ({ const Value t133933[] = {o_62695, Value((0.32 * (1.0 - num(({ const Value t133934[] = {Value(Y_62687), Value(l2_62699), t2_62698}; call(G.ease_259, undefined, t133934, uint32_t(3)); }))))), Value(e_62700)}; call(G.mix3_257, undefined, t133933, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1634 = Value(({ double t133935 = a2_62692; (t133935 * (0.96 + (0.1 * num(fine_62685)))); })));
(void)(G.H2_1635 = h4_62694);
(void)(G.O_1636 = ({ const Value t133936[] = {o_62695}; call(G.clamp4_256, undefined, t133936, uint32_t(1)); }));
return undefined;
}
// function 50186
Value w9961(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62946 = c.fn->held_()[0]; const Value s1_62947 = c.fn->held_()[1]; const Value ph_62945 = c.fn->held_()[2];  Value U2_62948 = c[0]; Value Z6_62949 = c[1]; Value lod_62950 = c[2]; 
Value m3_62951 = ({ const Value t134199[] = {add(Value((num(U2_62948) * 0.034)), s0_62946), ({ Value t134200 = add(Value((num(Z6_62949) * 0.05)), s1_62947); add(t134200, Value((num(ph_62945) * 0.004))); })}; call(G.fb_1632, undefined, t134199, uint32_t(2)); }); Value n3_62952 = ({ const Value t134201[] = {({ Value t134202 = add(Value((num(U2_62948) * 0.1)), s1_62947); add(t134202, Value((0.1 * num(m3_62951)))); }), Value((num(Z6_62949) * 0.15))}; call(G.fb_1632, undefined, t134201, uint32_t(2)); }); Value f3_62953 = ({ const Value t134203[] = {Value(({ double t134204 = (num(U2_62948) * 0.27); (t134204 + (0.1 * num(n3_62952))); })), add(Value((num(Z6_62949) * 0.4)), s0_62946)}; call(G.fb_1632, undefined, t134203, uint32_t(2)); });
(void)(G.A_1634 = ({ const Value t134205[] = {Value((0.95 + (0.25 * num(m3_62951))))}; call(G.clamp4_256, undefined, t134205, uint32_t(1)); }));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = ({ const Value t134206[] = {Value(({ double t134208 = (0.52 + (0.75 * num(m3_62951))); (t134208 + (({ double t134207 = (0.42 * num(n3_62952)); (t134207 + (0.26 * num(f3_62953))); }) * num(lod_62950))); }))}; call(G.clamp4_256, undefined, t134206, uint32_t(1)); }));
return undefined;
}
// DOM8 50785
Value w9985(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(90909)), NM(41), SITE(90910)))), TX(125))));
}
// paint 52268
Value w10074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63509 = c[0]; Value z_63510 = c[1]; Value col_63511 = c[2]; Value t135919 = c[3]; if (t135919.undef()) t135919 = Value(1.0); Value a2_63512 = t135919; 
return ({ const Value t135920 = K_63509; ({ const Value t135921[] = {({ const Value t135922 = K_63509; ({ const Value t135923[] = {({ const Value t135924 = K_63509; ({ const Value t135925[] = {(less(z_63510, Value(52.0), 1) ? z_63510 : Value(0.0)), ({ const Value t135926 = get(K_63509, NM(192), SITE(92410)); ({ const Value t135927[] = {col_63511}; invoke(t135926, NM(297), SITE(92411), t135927, uint32_t(1)); }); })}; invoke(t135924, NM(313), SITE(92412), t135925, uint32_t(2)); }); }), get(get(K_63509, NM(192), SITE(92413)), NM(79), SITE(92414)), Value((0.3 * num(get(get(K_63509, NM(192), SITE(92415)), NM(224), SITE(92416)))))}; invoke(t135922, NM(264), SITE(92417), t135923, uint32_t(3)); }); }), a2_63512}; invoke(t135920, NM(263), SITE(92418), t135921, uint32_t(2)); }); });
}
// laptop 54957
Value w10308(const Call& c) { (void)c;     Value p_65189 = c[0]; 
(void)({ const Value t139896 = p_65189; ({ const Value t139897[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3984)}; invoke(t139896, NM(158), SITE(95439), t139897, uint32_t(5)); }); });
(void)({ const Value t139898 = p_65189; ({ const Value t139899[] = {Value(0.17), Value(0.018), Value(function(w10309, "", 1, {}, 2)), Value((-0.25))}; invoke(t139898, NM(458), SITE(95440), t139899, uint32_t(4)); }); });
return undefined;
}
// paint 55992
Value w10402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65513 = c[0]; Value kind3_65514 = c[1]; Value s2_65515 = c[2]; 
const Value t140584 = K_65513; needObject(t140584); Value L3_65516 = get(t140584, NM(192), SITE(95880)); Value mixc17_65517 = get(t140584, NM(264), SITE(95881)); Value ground5_65518 = get(t140584, NM(392), SITE(95882)); Value WHITE34_65519 = get(t140584, NM(1162), SITE(95883)); Value BLACK22_65520 = get(t140584, NM(1163), SITE(95884));
(void)({ s2_65515; undefined; });
return (equal(kind3_65514, TX(1829)) ? ({ const Value t140585[] = {get(L3_65516, NM(79), SITE(95885)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L3_65516, NM(293), SITE(95886))))))}; call(mixc17_65517, undefined, t140585, uint32_t(3)); }) : (equal(kind3_65514, TX(518)) ? ({ const Value t140586[] = {ground5_65518, WHITE34_65519, Value(0.12)}; call(mixc17_65517, undefined, t140586, uint32_t(3)); }) : (equal(kind3_65514, TX(1830)) ? ({ const Value t140587[] = {ground5_65518, BLACK22_65520, Value(0.45)}; call(mixc17_65517, undefined, t140587, uint32_t(3)); }) : (equal(kind3_65514, TX(993)) ? ({ const Value t140588[] = {({ const Value t140589 = L3_65516; ({ const Value t140590[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t140589, NM(297), SITE(95887), t140590, uint32_t(1)); }); }), ({ const Value t140591[] = {get(L3_65516, NM(303), SITE(95888)), ground5_65518, Value(0.5)}; call(mixc17_65517, undefined, t140591, uint32_t(3)); }), Value(0.25)}; call(mixc17_65517, undefined, t140588, uint32_t(3)); }) : ({ const Value t140592[] = {ground5_65518, ({ const Value t140593[] = {get(L3_65516, NM(303), SITE(95889)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L3_65516, NM(293), SITE(95890)))))}; call(mixc17_65517, undefined, t140593, uint32_t(3)); }), Value((equal(kind3_65514, TX(1831)) ? 0.5 : 0.46))}; call(mixc17_65517, undefined, t140592, uint32_t(3)); })))));
}
// function 56689
Value w10419(const Call& c) { (void)c;   const Value s2_65630 = c.fn->held_()[0];  Value i_65631 = c[0]; 
return ({ const Value t140730[] = {({ const Value t140731 = s2_65630; ({ const Value t140732[] = {i_65631, add(i_65631, Value(2.0))}; invoke(t140731, NM(232), SITE(96018), t140732, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(96017)), undefined, t140730, uint32_t(2)); });
}
// function 57781
Value w10484(const Call& c) { (void)c;     Value i_65957 = c[0]; 
return Value(equal(get(i_65957, NM(116), SITE(96390)), TX(213)));
}
// function 57965
Value w10501(const Call& c) { (void)c;   const double X_66079 = num(c.fn->held_()[0]); const double half6_66083 = num(c.fn->held_()[1]);  Value b2_66085 = c[0]; 
return Value((less(get(b2_66085, NM(218), SITE(96638)), Value(1300.0), 0) && ({ double t141737 = std::fabs((num(get(b2_66085, NM(78), SITE(96639))) - X_66079)); less(Value(t141737), add(get(b2_66085, NM(371), SITE(96640)), Value(half6_66083)), 0); })));
}
// strip 64239
Value w10684(const Call& c) { (void)c;     Value K_67201 = c[0]; Value l_67202 = c[1]; Value T5_67203 = c[2]; 
const Value t144436 = K_67201; needObject(t144436); Value c2_67204 = get(t144436, NM(160), SITE(98215)); double h4_67205 = (1.9 * num(get(T5_67203, NM(265), SITE(98216)))); double full_67206 = (1.0 - (0.8 * num(get(K_67201, NM(305), SITE(98217)))));
(void)({ const Value t144437 = c2_67204; invoke(t144437, NM(180), SITE(98218), nullptr, uint32_t(0)); });
(void)({ const Value t144438 = l_67202; ({ const Value t144439[] = {Value(function(w10685, "", 2, {c2_67204, Value(h4_67205), Value(full_67206)}, 2))}; invoke(t144438, NM(21), SITE(98219), t144439, uint32_t(1)); }); });
for (Walk t144440(({ const Value t144442 = ({ const Value t144441 = l_67202; invoke(t144441, NM(232), SITE(98220), nullptr, uint32_t(0)); }); invoke(t144442, NM(222), SITE(98221), nullptr, uint32_t(0)); })); t144440.next();) { Value p_67209 = t144440.now();
(void)({ const Value t144443 = c2_67204; ({ const Value t144444[] = {get(p_67209, NM(7), SITE(98222)), Value((num(get(p_67209, NM(8), SITE(98223))) - (0.25 * h4_67205)))}; invoke(t144443, NM(186), SITE(98224), t144444, uint32_t(2)); }); });
}
(void)({ const Value t144445 = c2_67204; invoke(t144445, NM(185), SITE(98225), nullptr, uint32_t(0)); });
(void)({ const Value t144458 = ({ const Value t144446 = K_67201; ({ const Value t144447[] = {({ const Value t144448 = K_67201; ({ const Value t144449[] = {get(T5_67203, NM(139), SITE(98226)), ({ const Value t144450 = K_67201; ({ const Value t144451[] = {({ const Value t144452 = get(K_67201, NM(192), SITE(98227)); ({ const Value t144453[] = {({ const Value t144454 = K_67201; ({ const Value t144455[] = {({ Value t144457 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t144457, ({ double t144456 = Jmod(num(get(T5_67203, NM(266), SITE(98228))), 3.0); (t144456 + ((Jmod(num(get(T5_67203, NM(266), SITE(98229))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K_67201, NM(309), SITE(98230))}; invoke(t144454, NM(264), SITE(98231), t144455, uint32_t(3)); }); })}; invoke(t144452, NM(297), SITE(98232), t144453, uint32_t(1)); }); }), Value(0.5)}; invoke(t144450, NM(310), SITE(98233), t144451, uint32_t(2)); }); })}; invoke(t144448, NM(313), SITE(98234), t144449, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_67206)))}; invoke(t144446, NM(263), SITE(98235), t144447, uint32_t(2)); }); }); set(c2_67204, NM(27), t144458, SITE(98236)); t144458; });
(void)({ const Value t144459 = c2_67204; invoke(t144459, NM(182), SITE(98237), nullptr, uint32_t(0)); });
(void)({ const Value t144460 = c2_67204; invoke(t144460, NM(180), SITE(98238), nullptr, uint32_t(0)); });
for (Walk t144461(l_67202); t144461.next();) { Value p_67210 = t144461.now();
{
(void)({ const Value t144462 = c2_67204; ({ const Value t144463[] = {get(p_67210, NM(7), SITE(98239)), get(p_67210, NM(8), SITE(98240))}; invoke(t144462, NM(187), SITE(98241), t144463, uint32_t(2)); }); });
(void)({ const Value t144464 = c2_67204; ({ const Value t144465[] = {get(p_67210, NM(7), SITE(98242)), Value((num(get(p_67210, NM(8), SITE(98243))) - h4_67205))}; invoke(t144464, NM(186), SITE(98244), t144465, uint32_t(2)); }); });
}
}
(void)({ const Value t144468 = ({ const Value t144466 = T5_67203; ({ const Value t144467[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t144466, NM(182), SITE(98245), t144467, uint32_t(1)); }); }); set(c2_67204, NM(179), t144468, SITE(98246)); t144468; });
(void)({ const double t144469 = 0.7; set(c2_67204, NM(183), Value(t144469), SITE(98247)); t144469; });
(void)({ const Value t144470 = c2_67204; invoke(t144470, NM(184), SITE(98248), nullptr, uint32_t(0)); });
return undefined;
}
// cowfight 65075
Value w10775(const Call& c) { Globals& G = *now_; (void)c;     Value K_67572 = c[0]; Value q2_67573 = c[1]; Value T5_67574 = c[2]; 
if (!truthy(({ const Value t145158[] = {K_67572}; call(G.out4_2129, undefined, t145158, uint32_t(1)); }))) {
return undefined;
}
Value P15_67575 = f139(K_67572, T5_67574, undefined); double u_67576 = (0.5 * std::sin((num(get(K_67572, NM(154), SITE(98682))) * 0.5)));
(void)({ const Value t145159 = K_67572; ({ const Value t145160[] = {TX(781), Value(((num(get(q2_67573, NM(78), SITE(98683))) - 1.2) + u_67576)), get(q2_67573, NM(139), SITE(98684)), made(SHAPE(427), {Value(1.0), Value((num(get(K_67572, NM(154), SITE(98685))) * 0.8)), TX(7527), get(K_67572, NM(154), SITE(98686))})}; invoke(t145159, NM(1087), SITE(98687), t145160, uint32_t(4)); }); });
(void)({ const Value t145161 = K_67572; ({ const Value t145162[] = {TX(781), add(add(get(q2_67573, NM(78), SITE(98688)), Value(1.9)), Value(u_67576)), get(q2_67573, NM(139), SITE(98689)), made(SHAPE(427), {Value((-1.0)), Value((num(get(K_67572, NM(154), SITE(98690))) * 0.8)), TX(7528), get(K_67572, NM(154), SITE(98691))})}; invoke(t145161, NM(1087), SITE(98692), t145162, uint32_t(4)); }); });
(void)({ const Value t145163 = P15_67575; ({ const Value t145164[] = {({ Arr* t145165 = array(3); t145165->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t145165->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t145165, ({ const Value t145166 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t145167[] = {Value(function(w10776, "", 1, {}, 2))}; invoke(t145166, NM(16), SITE(98693), t145167, uint32_t(1)); }); })); Value{t145165}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t145163, NM(276), SITE(98694), t145164, uint32_t(3)); }); });
{ double e_67578 = 0.0;
for (; (e_67578 < 10.0); (e_67578 = (e_67578 + 1.0))) {
(void)({ const Value t145169[] = {K_67572, q2_67573, Value(((e_67578 < 5.0) ? ((-10.4) + (e_67578 * 1.1)) : (1.0 + (e_67578 * 1.05)))), made(SHAPE(1659), {Value(((e_67578 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_67578, 4.0) == 0.0) ? 2.0 : 0.0)), TX(7529)}), Value(e_67578)}; call(G.one3_2132, undefined, t145169, uint32_t(5)); });
} }
return undefined;
}
// flock 65206
Value w10790(const Call& c) { Globals& G = *now_; (void)c;     Value K_67649 = c[0]; Value q2_67650 = c[1]; Value T5_67651 = c[2]; 
if (!truthy(({ const Value t145306[] = {K_67649}; call(G.out4_2129, undefined, t145306, uint32_t(1)); }))) {
return undefined;
}
Value g_67652 = ({ const Value t145307[] = {K_67649, Value(40.0), Value(0.35), Value((num(({ const Value t145308 = T5_67651; ({ const Value t145309[] = {Value(1.0)}; invoke(t145308, NM(158), SITE(98767), t145309, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t145307, uint32_t(4)); });
{ double e_67653 = 0.0;
for (; (e_67653 < 16.0); (e_67653 = (e_67653 + 1.0))) {
(void)({ const Value t145311 = K_67649; ({ const Value t145312[] = {TX(1564), Value(({ Value t145317 = ({ Value t145313 = get(q2_67650, NM(78), SITE(98768)); add(t145313, get(g_67652, NM(7), SITE(98769))); }); (num(t145317) - ({ Value t145316 = get(g_67652, NM(145), SITE(98770)); (num(t145316) * ({ double t145315 = (2.0 + (e_67653 * 0.95)); (t145315 + (0.5 * num(({ const Value t145314[] = {get(q2_67650, NM(141), SITE(98771)), Value(e_67653)}; call(G.hash_260, undefined, t145314, uint32_t(2)); })))); })); })); })), get(q2_67650, NM(139), SITE(98772)), made(SHAPE(1671), {get(g_67652, NM(145), SITE(98773)), Value(({ double t145318 = (num(get(g_67652, NM(111), SITE(98774))) * 3.0); (t145318 + (e_67653 * 1.7)); })), ((Jmod(e_67653, 5.0) == 0.0) ? TX(2117) : TX(1365))})}; invoke(t145311, NM(1087), SITE(98775), t145312, uint32_t(4)); }); });
} }
(void)({ const Value t145319[] = {K_67649, q2_67650, ({ Value t145320 = get(g_67652, NM(7), SITE(98776)); add(t145320, Value((num(get(g_67652, NM(145), SITE(98777))) * 1.6))); }), made(SHAPE(1672), {Value((num(get(g_67652, NM(111), SITE(98778))) * 4.4)), get(g_67652, NM(145), SITE(98779)), TX(1266), Value(2.0), TX(1472)})}; call(G.one3_2132, undefined, t145319, uint32_t(4)); });
(void)({ const Value t145321 = K_67649; ({ const Value t145322[] = {TX(841), Value(({ Value t145324 = ({ Value t145323 = get(q2_67650, NM(78), SITE(98780)); add(t145323, get(g_67652, NM(7), SITE(98781))); }); (num(t145324) - (num(get(g_67652, NM(145), SITE(98782))) * 19.5)); })), get(q2_67650, NM(139), SITE(98783)), made(SHAPE(427), {get(g_67652, NM(145), SITE(98784)), Value((num(get(g_67652, NM(111), SITE(98785))) * 5.0)), TX(1901), Value((num(get(K_67649, NM(154), SITE(98786))) * 5.0))})}; invoke(t145321, NM(1087), SITE(98787), t145322, uint32_t(4)); }); });
return undefined;
}
// ocotillo 65930
Value w10869(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145971[] = {Value(5.0), G.ocotillo_2176}; call(G.set4_2170, undefined, t145971, uint32_t(2)); });
}
// rider4 66929
Value w10930(const Call& c) { Globals& G = *now_; (void)c;     Value K_68363 = c[0]; Value X_68364 = c[1]; Value z_68365 = c[2]; Value dir_68366 = c[3]; Value seed2_68367 = c[4]; Value walk6_68368 = c[5]; 
double m3_68369 = ({ Value t147382 = get(K_68363, NM(202), SITE(100016)); (num(t147382) / num(add(z_68365, get(K_68363, NM(314), SITE(100017))))); }); Value x_68370 = ({ const Value t147383 = K_68363; ({ const Value t147384[] = {X_68364, z_68365}; invoke(t147383, NM(323), SITE(100018), t147384, uint32_t(2)); }); }); Value y_68371 = ({ const Value t147385 = K_68363; ({ const Value t147386[] = {({ const Value t147387 = get(K_68363, NM(79), SITE(100019)); ({ const Value t147388[] = {X_68364, z_68365}; invoke(t147387, NM(54), SITE(100020), t147388, uint32_t(2)); }); }), z_68365}; invoke(t147385, NM(324), SITE(100021), t147386, uint32_t(2)); }); }); Value P15_68372 = ({ const Value t147389[] = {K_68363, x_68370, y_68371, Value(m3_68369), ({ const Value t147390 = K_68363; ({ const Value t147391[] = {get(K_68363, NM(49), SITE(100022)), Value(0.85)}; invoke(t147390, NM(263), SITE(100023), t147391, uint32_t(2)); }); }), dir_68366}; call(G.pen4_2165, undefined, t147389, uint32_t(6)); }); Value o_68373 = ({ const Value t147392 = K_68363; ({ const Value t147393[] = {seed2_68367}; invoke(t147392, NM(379), SITE(100024), t147393, uint32_t(1)); }); }); double bob_68375 = (equal(walk6_68368, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk6_68368) * 2.0)))); const Value t147394 = K_68363; needObject(t147394); Value c2_68376 = get(t147394, NM(160), SITE(100025));
(void)({ const Value t147395 = K_68363; ({ const Value t147396[] = {TX(2021), X_68364, z_68365, made(SHAPE(481), {dir_68366, walk6_68368, Value(((equal(walk6_68368, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K_68363, NM(154), SITE(100026))) * 0.13)), seed2_68367))) > 0.3)) ? 1.0 : 0.0)), ({ Value t147397 = listed({TX(7590), TX(771), TX(7591), TX(7592)}); element(t147397, Jmod(num(seed2_68367), 4.0)); }), TX(7593), add(Value((num(get(K_68363, NM(154), SITE(100027))) * 1.4)), seed2_68367)})}; invoke(t147395, NM(1087), SITE(100028), t147396, uint32_t(4)); }); });
(void)({ const Value t147398 = TX(91); set(c2_68376, NM(178), t147398, SITE(100029)); t147398; });
Value leg3_68377 = listed({listed({Value(0.02), Value((1.66 + bob_68375))}), listed({Value(0.26), Value((1.22 + bob_68375))}), listed({Value(0.14), Value((0.82 + bob_68375))}), listed({Value(0.3), Value((0.8 + bob_68375))})}); double w_68378 = Jmax(1.3, (0.15 * m3_68369));
(void)({ const Value t147399 = P15_68372; ({ const Value t147400[] = {listed({leg3_68377}), ({ const Value t147401 = K_68363; ({ const Value t147402[] = {get(K_68363, NM(49), SITE(100030)), Value(0.8)}; invoke(t147401, NM(263), SITE(100031), t147402, uint32_t(2)); }); }), Value((w_68378 + 1.4))}; invoke(t147399, NM(276), SITE(100032), t147400, uint32_t(3)); }); });
(void)({ const Value t147403 = P15_68372; ({ const Value t147404[] = {listed({leg3_68377}), f10931(get(o_68373, NM(98), SITE(100033)), K_68363, z_68365), Value(w_68378)}; invoke(t147403, NM(276), SITE(100034), t147404, uint32_t(3)); }); });
(void)({ const Value t147405 = P15_68372; ({ const Value t147406[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_68375))}), listed({Value(0.03), Value((2.2 + bob_68375))})})}), f10931(get(o_68373, NM(92), SITE(100035)), K_68363, z_68365), Value(Jmax(2.0, (0.26 * m3_68369)))}; invoke(t147405, NM(276), SITE(100036), t147406, uint32_t(3)); }); });
(void)({ const Value t147407 = P15_68372; ({ const Value t147408[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_68375))}), listed({Value(0.2), Value((1.86 + bob_68375))}), listed({Value(0.46), Value((1.84 + bob_68375))})})}), f10931(get(o_68373, NM(92), SITE(100037)), K_68363, z_68365), Value(Jmax(1.1, (0.1 * m3_68369)))}; invoke(t147407, NM(276), SITE(100038), t147408, uint32_t(3)); }); });
(void)({ const Value t147409 = P15_68372; ({ const Value t147410[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_68375))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t147411 = K_68363; ({ const Value t147412[] = {get(K_68363, NM(49), SITE(100039)), Value(0.6)}; invoke(t147411, NM(263), SITE(100040), t147412, uint32_t(2)); }); }), Value(0.7)}; invoke(t147409, NM(276), SITE(100041), t147410, uint32_t(3)); }); });
(void)({ const Value t147413 = P15_68372; ({ const Value t147414[] = {Value(0.05), Value((2.4 + bob_68375)), Value(0.125), f10931(get(o_68373, NM(90), SITE(100042)), K_68363, z_68365)}; invoke(t147413, NM(262), SITE(100043), t147414, uint32_t(4)); }); });
(void)({ const Value t147415 = P15_68372; ({ const Value t147416[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_68375))}), listed({Value((-0.08)), Value((2.47 + bob_68375))}), listed({Value((-0.06)), Value((2.66 + bob_68375))}), listed({Value(0.14), Value((2.66 + bob_68375))}), listed({Value(0.17), Value((2.47 + bob_68375))}), listed({Value(0.32), Value((2.45 + bob_68375))}), listed({Value(0.3), Value((2.42 + bob_68375))}), listed({Value((-0.18)), Value((2.42 + bob_68375))})}), f10931(({ Value t147417 = G.HATS2_2203; element(t147417, Jmod(num(seed2_68367), 4.0)); }), K_68363, z_68365), Value((m3_68369 > 6.0))}; invoke(t147415, NM(275), SITE(100044), t147416, uint32_t(3)); }); });
(void)({ const Value t147418 = TX(320); set(c2_68376, NM(178), t147418, SITE(100045)); t147418; });
return undefined;
}
// lightLine 67993
Value w11040(const Call& c) { Globals& G = *now_; (void)c;     Value K_68904 = c[0]; Value P15_68905 = c[1]; Value l_68906 = c[2]; Value q2_68907 = c[3]; Value t148602 = c[4]; if (t148602.undef()) t148602 = Value(1.6); Value w_68908 = t148602; 
if (equal(Value(kindOf(q2_68907)), TX(1839))) {
return ({ ({ const bool t148604 = less(get(get(K_68904, NM(192), SITE(100753)), NM(224), SITE(100754)), Value(0.02), 0); t148604 ? Value(t148604) : ({ const Value t148603[] = {K_68904, P15_68905, Value(function(w11041, "", 2, {l_68906, q2_68907, w_68908}, 2))}; call(G.alive_1950, undefined, t148603, uint32_t(3)); }); }); undefined; });
}
Value d_68909 = get(get(K_68904, NM(192), SITE(100755)), NM(224), SITE(100756));
if (less(d_68909, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t148605 = P15_68905; ({ const Value t148606[] = {l_68906, ({ const Value t148607 = K_68904; ({ const Value t148608[] = {q2_68907, Value((0.24 * num(d_68909)))}; invoke(t148607, NM(263), SITE(100757), t148608, uint32_t(2)); }); }), Value((num(w_68908) * 3.0))}; invoke(t148605, NM(276), SITE(100758), t148606, uint32_t(3)); }); });
(void)({ const Value t148609 = P15_68905; ({ const Value t148610[] = {l_68906, ({ const Value t148611 = K_68904; ({ const Value t148612[] = {({ const Value t148613 = K_68904; ({ const Value t148614[] = {q2_68907, G.WHITE2_459, Value(0.3)}; invoke(t148613, NM(264), SITE(100759), t148614, uint32_t(3)); }); }), Value((0.92 * num(d_68909)))}; invoke(t148611, NM(263), SITE(100760), t148612, uint32_t(2)); }); }), w_68908}; invoke(t148609, NM(276), SITE(100761), t148610, uint32_t(3)); }); });
return undefined;
}
// function 68226
Value w11062(const Call& c) { Globals& G = *now_; (void)c;   const Value x_68996 = c.fn->held_()[0]; const Value y_68997 = c.fn->held_()[1]; const double m3_68986 = num(c.fn->held_()[2]); const Value ink2_68991 = c.fn->held_()[3]; const Value r_68995 = c.fn->held_()[4];  Value K2_69003 = c[0]; 
return ({ const Value t148762 = global(NM(51), SITE(100892)); ({ const Value t148763[] = {f139(K2_69003, made(SHAPE(38), {x_68996, y_68997, Value(m3_68986), ({ const Value t148764[] = {K2_69003}; call(G.near5_2163, undefined, t148764, uint32_t(1)); }), ink2_68991, r_68995}), undefined), made(SHAPE(1698), {K2_69003, ({ const Value t148765[] = {K2_69003, x_68996, y_68997, Value(m3_68986), ink2_68991}; call(G.pen4_2165, undefined, t148765, uint32_t(5)); })})}; invoke(t148762, NM(454), SITE(100893), t148763, uint32_t(2)); }); });
}
// species 68602
Value w11085(const Call& c) { (void)c;     Value r_69043 = c[0]; 
return (less(r_69043, Value(0.4), 0) ? listed({TX(7867), Value(7.0), Value(13.0)}) : (less(r_69043, Value(0.7), 0) ? listed({TX(7868), Value(4.0), Value(7.0)}) : (less(r_69043, Value(0.9), 0) ? listed({TX(7866), Value(5.0), Value(9.0)}) : listed({TX(7689), Value(0.8), Value(1.5)}))));
}
// function 69701
Value w11161(const Call& c) { (void)c;   const Value c2_69401 = c.fn->held_()[0]; const Value P15_69400 = c.fn->held_()[1];  Value p_69405 = c[0]; Value e_69406 = c[1]; 
return ({ const Value t149559 = c2_69401; const Value t149560 = element(t149559, (truthy(e_69406) ? TX(116) : TX(117))); ({ const Value t149561[] = {({ const Value t149562 = P15_69400; ({ const Value t149563[] = {element(p_69405, 0.0)}; invoke(t149562, NM(114), SITE(101332), t149563, uint32_t(1)); }); }), ({ const Value t149564 = P15_69400; ({ const Value t149565[] = {element(p_69405, 1.0)}; invoke(t149564, NM(271), SITE(101333), t149565, uint32_t(1)); }); })}; call(t149560, t149559, t149561, uint32_t(2)); }); });
}
// function 70047
Value w11194(const Call& c) { (void)c;     Value a2_69610 = c[0]; 
return listed({listed({a2_69610, Value(0.0)}), listed({a2_69610, Value(12.0)})});
}
// function 70680
Value w11250(const Call& c) { (void)c;   const Value K_69974 = c.fn->held_()[0]; const Value i_69975 = c.fn->held_()[1];  Value X_69982 = c[0]; 
return ({ const Value t151255 = get(K_69974, NM(79), SITE(102349)); ({ const Value t151256[] = {X_69982, Value((num(get(i_69975, NM(139), SITE(102350))) - 1.0))}; invoke(t151255, NM(54), SITE(102351), t151256, uint32_t(2)); }); });
}
// aspencarving 71580
Value w11359(const Call& c) { Globals& G = *now_; (void)c;     Value K_70566 = c[0]; Value q2_70567 = c[1]; Value T5_70568 = c[2]; 
Value P15_70569 = f139(K_70566, T5_70568, undefined); double q0_70570 = std::fabs(num(get(q2_70567, NM(141), SITE(103276)))); Value S37_70571 = get(get(K_70566, NM(304), SITE(103277)), NM(1557), SITE(103278)); Value leafy_70572 = ({ const Value t152684 = K_70566; ({ const Value t152685[] = {({ const Value t152686 = K_70566; ({ const Value t152687[] = {({ const Value t152688 = K_70566; ({ const Value t152689[] = {get(q2_70567, NM(139), SITE(103279)), ({ const Value t152690 = K_70566; ({ const Value t152691[] = {({ const Value t152692 = get(K_70566, NM(192), SITE(103280)); ({ const Value t152693[] = {get(({ Value t152695 = G.leaf2_2242; f2603(t152695, ({ const Value t152694[] = {K_70566}; call(G.doyOf_468, undefined, t152694, uint32_t(1)); })); }), NM(1557), SITE(103281))}; invoke(t152692, NM(297), SITE(103282), t152693, uint32_t(1)); }); }), Value(0.45)}; invoke(t152690, NM(310), SITE(103283), t152691, uint32_t(2)); }); })}; invoke(t152688, NM(313), SITE(103284), t152689, uint32_t(2)); }); }), get(get(K_70566, NM(192), SITE(103285)), NM(79), SITE(103286)), Value((0.5 * (1.0 - num(get(get(K_70566, NM(192), SITE(103287)), NM(293), SITE(103288))))))}; invoke(t152686, NM(264), SITE(103289), t152687, uint32_t(3)); }); })}; invoke(t152684, NM(263), SITE(103290), t152685, uint32_t(1)); }); });
for (Walk t152696(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t152696.next();) { const Value t152697 = listOf(t152696.now()); Value a2_70573 = element(t152697, 0.0); Value w_70574 = element(t152697, 1.0); Value h4_70575 = element(t152697, 2.0); Value j_70576 = element(t152697, 3.0);
{
(void)({ const Value t152698 = get(K_70566, NM(160), SITE(103291)); invoke(t152698, NM(180), SITE(103292), nullptr, uint32_t(0)); });
(void)({ const Value t152699 = K_70566; ({ const Value t152700[] = {get(K_70566, NM(160), SITE(103293)), element(S37_70571, ({ Value t152701 = add(Value(q0_70570), j_70576); Jmod(num(t152701), num(lengthOf(S37_70571, SITE(103294)))); })), ({ const Value t152702 = P15_70569; ({ const Value t152703[] = {a2_70573}; invoke(t152702, NM(114), SITE(103295), t152703, uint32_t(1)); }); }), ({ const Value t152704 = P15_70569; ({ const Value t152705[] = {Value(0.0)}; invoke(t152704, NM(271), SITE(103296), t152705, uint32_t(1)); }); }), Value((num(h4_70575) * num(get(T5_70568, NM(265), SITE(103297)))))}; invoke(t152699, NM(307), SITE(103298), t152700, uint32_t(5)); }); });
(void)({ const Value t152706 = leafy_70572; set(get(K_70566, NM(160), SITE(103299)), NM(27), t152706, SITE(103300)); t152706; });
(void)({ const Value t152707 = get(K_70566, NM(160), SITE(103301)); invoke(t152707, NM(182), SITE(103302), nullptr, uint32_t(0)); });
(void)({ Value t152709 = get(K_70566, NM(160), SITE(103304)); ({ const Value t152708 = get(P15_70569, NM(269), SITE(103303)); set(t152709, NM(179), t152708, SITE(103305)); t152708; }); });
(void)({ const double t152710 = 0.7; set(get(K_70566, NM(160), SITE(103306)), NM(183), Value(t152710), SITE(103307)); t152710; });
(void)({ const Value t152711 = get(K_70566, NM(160), SITE(103308)); invoke(t152711, NM(35), SITE(103309), nullptr, uint32_t(0)); });
(void)({ const Value t152712 = get(K_70566, NM(160), SITE(103310)); const Value t152714 = get(t152712, NM(30), SITE(103311)); const double t152715 = (num(t152714) * 0.5); set(t152712, NM(30), Value(t152715), SITE(103312)); t152715; });
(void)({ const Value t152716 = get(K_70566, NM(160), SITE(103313)); invoke(t152716, NM(184), SITE(103314), nullptr, uint32_t(0)); });
(void)({ const Value t152717 = get(K_70566, NM(160), SITE(103315)); invoke(t152717, NM(40), SITE(103316), nullptr, uint32_t(0)); });
(void)({ const Value t152718 = P15_70569; ({ const Value t152719[] = {listed({listed({Value((num(a2_70573) - (num(w_70574) / 2.0))), Value(0.0)}), listed({Value((num(a2_70573) - (num(w_70574) * 0.34))), Value((num(h4_70575) * 0.46))}), listed({add(a2_70573, Value((num(w_70574) * 0.34))), Value((num(h4_70575) * 0.46))}), listed({add(a2_70573, Value((num(w_70574) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t152718, NM(275), SITE(103317), t152719, uint32_t(2)); }); });
{ double e_70577 = 0.0;
for (; (e_70577 < 7.0); (e_70577 = (e_70577 + 1.0))) {
(void)({ const Value t152721 = P15_70569; ({ const Value t152722[] = {listed({listed({listed({Value((num(a2_70573) - (num(w_70574) * 0.36))), Value((0.7 + ((e_70577 * num(h4_70575)) * 0.06)))}), listed({Value(({ double t152723 = (num(a2_70573) - (num(w_70574) * 0.36)); (t152723 + (num(w_70574) * 0.4)); })), Value((0.74 + ((e_70577 * num(h4_70575)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t152721, NM(276), SITE(103318), t152722, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t152724 = P15_70569; ({ const Value t152725[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t152724, NM(276), SITE(103319), t152725, uint32_t(3)); }); });
if (truthy(({ const Value t152726[] = {K_70566}; call(G.out5_2340, undefined, t152726, uint32_t(1)); }))) {
{
(void)({ const Value t152727[] = {K_70566, q2_70567, Value((-3.0)), made(SHAPE(235), {Value(1.0), TX(950)})}; call(G.one4_2343, undefined, t152727, uint32_t(4)); });
(void)({ const Value t152728[] = {K_70566, q2_70567, Value(1.2), made(SHAPE(1346), {Value((-1.0)), TX(1291)}), Value(1.0)}; call(G.one4_2343, undefined, t152728, uint32_t(5)); });
}
}
return undefined;
}
// flyfisher 71614
Value w11362(const Call& c) { Globals& G = *now_; (void)c;     Value K_70591 = c[0]; Value q2_70592 = c[1]; Value T5_70593 = c[2]; 
Value P15_70594 = f139(K_70591, T5_70593, undefined); double u_70595 = std::sin((num(get(K_70591, NM(154), SITE(103336))) * 1.6)); Value l_70596 = Value(array());
(void)({ const Value t152758[] = {K_70591, P15_70594, Value((-7.0)), Value(7.0), get(q2_70592, NM(141), SITE(103337))}; call(G.creek_2346, undefined, t152758, uint32_t(5)); });
(void)({ const Value t152759[] = {K_70591, q2_70592, Value(0.0), made(SHAPE(1728), {TX(951), Value(1.0), Value(2.0), TX(631), TX(7980)})}; call(G.one4_2343, undefined, t152759, uint32_t(4)); });
(void)({ const Value t152760 = P15_70594; ({ const Value t152761[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_70595))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t152760, NM(276), SITE(103338), t152761, uint32_t(3)); }); });
{ double e_70597 = 0.0;
for (; (e_70597 <= 10.0); (e_70597 = (e_70597 + 1.0))) {
(void)({ const Value t152763 = l_70596; ({ const Value t152764[] = {listed({Value(((1.0 + (0.5 * u_70595)) + ((e_70597 * 0.55) * ((u_70595 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t152765 = (3.4 + ((0.7 * std::sin((e_70597 * 0.5))) * u_70595)); (t152765 - (e_70597 * 0.02)); }))})}; invoke(t152763, NM(2), SITE(103339), t152764, uint32_t(1)); }); });
} }
(void)({ const Value t152766 = P15_70594; ({ const Value t152767[] = {listed({l_70596}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t152766, NM(276), SITE(103340), t152767, uint32_t(3)); }); });
return undefined;
}
// safaristop 74430
Value w11674(const Call& c) { Globals& G = *now_; (void)c;     Value K_72154 = c[0]; Value q2_72155 = c[1]; Value T5_72156 = c[2]; 
(void)({ const Value t156344[] = {K_72154, q2_72155, made(SHAPE(1801), {TX(558), get(q2_72155, NM(78), SITE(105402)), Value(5.4), TX(2054)})}; call(G.van_2450, undefined, t156344, uint32_t(3)); });
Value P15_72157 = ({ const Value t156345[] = {K_72154, q2_72155, T5_72156}; call(G.straight2_2436, undefined, t156345, uint32_t(3)); });
if (!truthy(get(get(K_72154, NM(152), SITE(105403)), NM(1379), SITE(105404)))) {
{ double j_72158 = 0.0;
for (; (j_72158 < 3.0); (j_72158 = (j_72158 + 1.0))) {
{
Value a2_72159 = ({ Value t156347 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t156347, j_72158); }); Value up6_72160 = ({ Value t156348 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t156348, j_72158); });
(void)({ const Value t156349 = P15_72157; ({ const Value t156350[] = {listed({listed({Value((num(a2_72159) - 0.2)), Value((num(up6_72160) - 0.98))}), listed({Value((num(a2_72159) - 0.21)), Value((num(up6_72160) - 0.26))}), listed({Value((num(a2_72159) - 0.1)), Value((num(up6_72160) - 0.13))}), listed({add(a2_72159, Value(0.1)), Value((num(up6_72160) - 0.13))}), listed({add(a2_72159, Value(0.2)), Value((num(up6_72160) - 0.28))}), listed({add(a2_72159, Value(0.34)), Value((num(up6_72160) - 0.62))}), listed({add(a2_72159, Value(0.3)), Value((num(up6_72160) - 0.7))}), listed({add(a2_72159, Value(0.16)), Value((num(up6_72160) - 0.5))}), listed({add(a2_72159, Value(0.18)), Value((num(up6_72160) - 0.98))})}), ({ const Value t156351 = T5_72156; ({ const Value t156352[] = {({ Value t156354 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t156354, Jmod(double(i32(num(({ double t156353 = j_72158; add(Value(t156353), get(q2_72155, NM(141), SITE(105405))); }))) & i32(7.0)), 3.0)); })}; invoke(t156351, NM(182), SITE(105406), t156352, uint32_t(1)); }); })}; invoke(t156349, NM(275), SITE(105407), t156350, uint32_t(2)); }); });
(void)({ const Value t156355 = P15_72157; ({ const Value t156356[] = {a2_72159, ({ Value t156357 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t156357, j_72158); }), Value(0.13), ({ const Value t156358 = T5_72156; ({ const Value t156359[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t156358, NM(182), SITE(105408), t156359, uint32_t(1)); }); }), Value(true)}; invoke(t156355, NM(262), SITE(105409), t156356, uint32_t(5)); }); });
(void)({ const Value t156360 = P15_72157; ({ const Value t156361[] = {listed({listed({Value((num(a2_72159) - 0.2)), Value((2.36 - (j_72158 * 0.1)))}), listed({Value((num(a2_72159) - 0.12)), Value((2.48 - (j_72158 * 0.1)))}), listed({add(a2_72159, Value(0.12)), Value((2.48 - (j_72158 * 0.1)))}), listed({add(a2_72159, Value(0.2)), Value((2.36 - (j_72158 * 0.1)))})}), ({ const Value t156362 = T5_72156; ({ const Value t156363[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t156362, NM(182), SITE(105410), t156363, uint32_t(1)); }); })}; invoke(t156360, NM(275), SITE(105411), t156361, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t156364 = K_72154; ({ const Value t156365[] = {add(get(q2_72155, NM(78), SITE(105412)), Value(3.6)), Value((num(get(q2_72155, NM(139), SITE(105413))) - 0.2)), ({ Obj* t156366 = object(6); copyInto(t156366, ({ const Value t156367 = K_72154; ({ const Value t156368[] = {get(q2_72155, NM(141), SITE(105414))}; invoke(t156367, NM(379), SITE(105415), t156368, uint32_t(1)); }); })); t156366->put(NM(92), TX(8127)); t156366->put(NM(98), TX(631)); t156366->put(NM(104), Value(2.0)); t156366->put(NM(105), TX(631)); t156366->put(NM(144), ((Jmod(num(get(K_72154, NM(154), SITE(105416))), 7.0) < 3.0) ? TX(1291) : TX(70))); Value{t156366}; })}; invoke(t156364, NM(157), SITE(105417), t156365, uint32_t(3)); }); });
return undefined;
}
// pitch 75028
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value K_72547 = c[0]; Value i_72548 = c[1]; Value T5_72549 = c[2]; 
if (!truthy(({ const Value t157519[] = {K_72547, i_72548, Value((-38.0)), Value(38.0)}; call(G.wide2_2457, undefined, t157519, uint32_t(4)); }))) {
return undefined;
}
const Value t157520 = K_72547; needObject(t157520); Value c2_72550 = get(t157520, NM(160), SITE(106226)); Value PX_72551 = get(t157520, NM(323), SITE(106227)); Value PY_72552 = get(t157520, NM(324), SITE(106228)); Value y_72553 = ({ const Value t157521 = get(K_72547, NM(79), SITE(106229)); ({ const Value t157522[] = {get(i_72548, NM(78), SITE(106230)), get(i_72548, NM(139), SITE(106231))}; invoke(t157521, NM(54), SITE(106232), t157522, uint32_t(2)); }); }); Value wood4_72555 = ({ const Value t157523 = T5_72549; ({ const Value t157524[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t157523, NM(270), SITE(106233), t157524, uint32_t(1)); }); });
(void)({ const Value t157525 = c2_72550; invoke(t157525, NM(180), SITE(106234), nullptr, uint32_t(0)); });
(void)({ const Value t157526 = c2_72550; ({ const Value t157527[] = {({ const Value t157528[] = {Value((num(get(i_72548, NM(78), SITE(106235))) - 33.0)), Value((num(get(i_72548, NM(139), SITE(106236))) - 6.0))}; call(PX_72551, undefined, t157528, uint32_t(2)); }), f11747(Value((num(get(i_72548, NM(139), SITE(106237))) - 6.0)), PY_72552, y_72553)}; invoke(t157526, NM(187), SITE(106238), t157527, uint32_t(2)); }); });
(void)({ const Value t157529 = c2_72550; ({ const Value t157530[] = {({ const Value t157531[] = {add(get(i_72548, NM(78), SITE(106239)), Value(33.0)), Value((num(get(i_72548, NM(139), SITE(106240))) - 6.0))}; call(PX_72551, undefined, t157531, uint32_t(2)); }), f11747(Value((num(get(i_72548, NM(139), SITE(106241))) - 6.0)), PY_72552, y_72553)}; invoke(t157529, NM(186), SITE(106242), t157530, uint32_t(2)); }); });
(void)({ const Value t157532 = c2_72550; ({ const Value t157533[] = {({ const Value t157534[] = {add(get(i_72548, NM(78), SITE(106243)), Value(33.0)), add(get(i_72548, NM(139), SITE(106244)), Value(13.0))}; call(PX_72551, undefined, t157534, uint32_t(2)); }), f11747(add(get(i_72548, NM(139), SITE(106245)), Value(13.0)), PY_72552, y_72553)}; invoke(t157532, NM(186), SITE(106246), t157533, uint32_t(2)); }); });
(void)({ const Value t157535 = c2_72550; ({ const Value t157536[] = {({ const Value t157537[] = {Value((num(get(i_72548, NM(78), SITE(106247))) - 33.0)), add(get(i_72548, NM(139), SITE(106248)), Value(13.0))}; call(PX_72551, undefined, t157537, uint32_t(2)); }), f11747(add(get(i_72548, NM(139), SITE(106249)), Value(13.0)), PY_72552, y_72553)}; invoke(t157535, NM(186), SITE(106250), t157536, uint32_t(2)); }); });
(void)({ const Value t157538 = c2_72550; invoke(t157538, NM(185), SITE(106251), nullptr, uint32_t(0)); });
(void)({ const Value t157545 = ({ const Value t157539 = K_72547; ({ const Value t157540[] = {({ const Value t157541 = K_72547; ({ const Value t157542[] = {get(i_72548, NM(139), SITE(106252)), ({ const Value t157543 = get(K_72547, NM(192), SITE(106253)); ({ const Value t157544[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t157543, NM(297), SITE(106254), t157544, uint32_t(1)); }); })}; invoke(t157541, NM(313), SITE(106255), t157542, uint32_t(2)); }); }), Value(0.8)}; invoke(t157539, NM(263), SITE(106256), t157540, uint32_t(2)); }); }); set(c2_72550, NM(27), t157545, SITE(106257)); t157545; });
(void)({ const Value t157546 = c2_72550; invoke(t157546, NM(182), SITE(106258), nullptr, uint32_t(0)); });
for (Walk t157547(listed({Value((-32.0)), Value(32.0)})); t157547.next();) { Value a2_72557 = t157547.now();
{
Value P15_72558 = ({ const Value t157548[] = {K_72547, i_72548, T5_72549, a2_72557}; call(G.at6_2456, undefined, t157548, uint32_t(4)); });
(void)({ const Value t157549 = P15_72558; ({ const Value t157550[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood4_72555, Value(Jmax(1.4, (0.12 * num(get(P15_72558, NM(265), SITE(106259))))))}; invoke(t157549, NM(276), SITE(106260), t157550, uint32_t(3)); }); });
}
}
(void)({ const Value t157551[] = {K_72547, ({ const Value t157552[] = {K_72547, get(i_72548, NM(137), SITE(106261)), Value(0.0)}; call(G.day10_2419, undefined, t157552, uint32_t(3)); }), Value(function(w11748, "", 0, {K_72547, i_72548, T5_72549}, 2))}; call(G.show_2421, undefined, t157551, uint32_t(3)); });
return undefined;
}
// function 75846
Value w11798(const Call& c) { (void)c;   const Value K_72843 = c.fn->held_()[0]; const Value c2_72849 = c.fn->held_()[1]; const Value i_72844 = c.fn->held_()[2];  Value n3_72865 = c[0]; Value X_72866 = c[1]; Value z_72867 = c[2]; Value o_72868 = c[3]; 
return f11795(X_72866, z_72867, Value(function(w11799, "", 0, {K_72843, n3_72865, X_72866, z_72867, o_72868}, 2)), c2_72849, K_72843, i_72844);
}
// function 75847
Value w11801(const Call& c) { (void)c;   const Value K_72843 = c.fn->held_()[0]; const Value i_72844 = c.fn->held_()[1];   
return ({ const Value t158536 = get(K_72843, NM(150), SITE(106895)); ({ const Value t158537[] = {get(i_72844, NM(78), SITE(106896))}; invoke(t158536, NM(42), SITE(106897), t158537, uint32_t(1)); }); });
}
// function 76082
Value w11834(const Call& c) { Globals& G = *now_; (void)c;   const Value r_72957 = c.fn->held_()[0]; const Value S37_72954 = c.fn->held_()[1]; const Value P15_72955 = c.fn->held_()[2]; const Value mat5_72956 = c.fn->held_()[3];   
{ double e_72958 = 0.0;
for (; (e_72958 < 5.0); (e_72958 = (e_72958 + 1.0))) {
{
double x_72959 = ((-1.8) + (e_72958 * 0.86)); double n3_72960 = (3.0 + double(i32((num(({ const Value t158763[] = {Value((20.0 + e_72958))}; call(r_72957, undefined, t158763, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_72961 = ({ Value t158765 = G.PLASTIC_2476; element(t158765, Jmod(double(i32(num(({ double t158764 = (e_72958 * 2.0); add(Value(t158764), get(S37_72954, NM(141), SITE(107016))); }))) & i32(7.0)), 6.0)); });
{ double k_72962 = 0.0;
for (; (k_72962 < n3_72960); (k_72962 = (k_72962 + 1.0))) {
(void)({ const Value t158767 = P15_72955; ({ const Value t158768[] = {listed({listed({Value((x_72959 - 0.3)), Value((k_72962 * 0.16))}), listed({Value((x_72959 - 0.4)), Value(((k_72962 * 0.16) + 0.24))}), listed({Value((x_72959 + 0.4)), Value(((k_72962 * 0.16) + 0.24))}), listed({Value((x_72959 + 0.3)), Value((k_72962 * 0.16))})}), ({ const Value t158769[] = {(truthy(double(i32(k_72962) & i32(1.0))) ? ({ const Value t158770 = q2_72961; ({ const Value t158771[] = {Value(function(w11835, "", 1, {}, 2))}; invoke(t158770, NM(16), SITE(107017), t158771, uint32_t(1)); }); }) : q2_72961)}; call(mat5_72956, undefined, t158769, uint32_t(1)); })}; invoke(t158767, NM(275), SITE(107018), t158768, uint32_t(2)); }); });
} }
}
} }
{ double e_72964 = 0.0;
for (; (e_72964 < 3.0); (e_72964 = (e_72964 + 1.0))) {
{
double x_72965 = (2.4 + (e_72964 * 0.1)); double y_72966 = (e_72964 * 0.44);
(void)({ const Value t158773 = P15_72955; ({ const Value t158774[] = {listed({listed({Value((x_72965 - 0.16)), Value(y_72966)}), listed({Value((x_72965 - 0.17)), Value((y_72966 + 0.34))}), listed({Value((x_72965 - 0.06)), Value((y_72966 + 0.42))}), listed({Value((x_72965 + 0.14)), Value((y_72966 + 0.42))}), listed({Value((x_72965 + 0.17)), Value((y_72966 + 0.34))}), listed({Value((x_72965 + 0.17)), Value(y_72966)})}), ({ const Value t158775[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_72956, undefined, t158775, uint32_t(1)); })}; invoke(t158773, NM(275), SITE(107019), t158774, uint32_t(2)); }); });
}
} }
(void)({ const Value t158776 = P15_72955; ({ const Value t158777[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_72954, NM(269), SITE(107020)), Value(1.0)}; invoke(t158776, NM(276), SITE(107021), t158777, uint32_t(3)); }); });
(void)f2826(S37_72954, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_2476, 0.34);
return undefined;
}
// function 76465
Value w11882(const Call& c) { (void)c;   const Value K_73102 = c.fn->held_()[0]; const Value z_73106 = c.fn->held_()[1];  Value X_73119 = c[0]; 
return ({ const Value t159301 = get(K_73102, NM(79), SITE(107332)); ({ const Value t159302[] = {X_73119, Value((num(z_73106) - 1.4))}; invoke(t159301, NM(54), SITE(107333), t159302, uint32_t(2)); }); });
}
// noodles 78266
Value w12021(const Call& c) { Globals& G = *now_; (void)c;     Value K_74054 = c[0]; Value q2_74055 = c[1]; Value T5_74056 = c[2]; 
const Value t161743 = T5_74056; needObject(t161743); Value r_74057 = get(t161743, NM(158), SITE(108810)); Value m3_74058 = get(t161743, NM(265), SITE(108811)); Value P15_74059 = ({ const Value t161744[] = {K_74054, get(T5_74056, NM(7), SITE(108812)), get(T5_74056, NM(8), SITE(108813)), m3_74058, get(T5_74056, NM(269), SITE(108814))}; call(G.pen5_2513, undefined, t161744, uint32_t(5)); }); Value f3_74060 = get(T5_74056, NM(182), SITE(108815)); const Value t161745 = K_74054; needObject(t161745); Value c2_74061 = get(t161745, NM(160), SITE(108816)); Value L3_74062 = get(t161745, NM(192), SITE(108817)); Value time_74063 = get(t161745, NM(154), SITE(108818)); bool red_74064 = less(({ const Value t161746[] = {Value(1.0)}; call(r_74057, undefined, t161746, uint32_t(1)); }), Value(0.5), 0); Value st4_74065 = ({ const Value t161747[] = {(red_74064 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_74060, undefined, t161747, uint32_t(1)); });
(void)({ const Value t161748 = T5_74056; ({ const Value t161749[] = {get(T5_74056, NM(7), SITE(108819)), get(T5_74056, NM(8), SITE(108820)), Value(3.0)}; invoke(t161748, NM(341), SITE(108821), t161749, uint32_t(3)); }); });
(void)({ const double t161750 = 0.9; set(c2_74061, NM(183), Value(t161750), SITE(108822)); t161750; });
(void)({ const Value t161751 = P15_74059; ({ const Value t161752[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t161753[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_74060, undefined, t161753, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_74058))))}; invoke(t161751, NM(276), SITE(108823), t161752, uint32_t(3)); }); });
(void)({ const Value t161754[] = {K_74054, P15_74059, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t161755[] = {({ Value t161757 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t161757, double(i32((num(({ const Value t161756[] = {Value(2.0)}; call(r_74057, undefined, t161756, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_74060, undefined, t161755, uint32_t(1)); })}; call(G.tarp2_2573, undefined, t161754, uint32_t(6)); });
(void)({ const Value t161758 = P15_74059; ({ const Value t161759[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t161760[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_74060, undefined, t161760, uint32_t(1)); })}; invoke(t161758, NM(113), SITE(108824), t161759, uint32_t(5)); }); });
(void)({ const Value t161761 = P15_74059; ({ const Value t161762[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t161763 = K_74054; ({ const Value t161764[] = {({ const Value t161765 = K_74054; ({ const Value t161766[] = {({ const Value t161767 = L3_74062; ({ const Value t161768[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t161767, NM(297), SITE(108825), t161768, uint32_t(1)); }); }), G.WARM14_2504, Value((0.6 * num(get(L3_74062, NM(224), SITE(108826)))))}; invoke(t161765, NM(264), SITE(108827), t161766, uint32_t(3)); }); }), Value(0.6)}; invoke(t161763, NM(263), SITE(108828), t161764, uint32_t(2)); }); })}; invoke(t161761, NM(113), SITE(108829), t161762, uint32_t(5)); }); });
Value sells_74066 = ({ const Value t161770 = ({ const Value t161769[] = {get(K_74054, NM(150), SITE(108830)), get(q2_74055, NM(78), SITE(108831)), TX(1149)}; call(G.wordAt_343, undefined, t161769, uint32_t(3)); }); truthy(t161770) ? t161770 : TX(8186); });
(void)({ const Value t161771 = P15_74059; ({ const Value t161772[] = {sells_74066, Value((-1.3)), Value(0.3), ({ const Value t161773[] = {sells_74066, Value(1.8), Value(0.38)}; call(G.fitOf_352, undefined, t161773, uint32_t(3)); }), ({ const Value t161774 = K_74054; ({ const Value t161775[] = {({ const Value t161776 = L3_74062; ({ const Value t161777[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t161776, NM(297), SITE(108832), t161777, uint32_t(1)); }); })}; invoke(t161774, NM(263), SITE(108833), t161775, uint32_t(1)); }); })}; invoke(t161771, NM(39), SITE(108834), t161772, uint32_t(5)); }); });
(void)({ const Value t161778 = P15_74059; ({ const Value t161779[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t161780[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_74060, undefined, t161780, uint32_t(1)); })}; invoke(t161778, NM(513), SITE(108835), t161779, uint32_t(2)); }); });
{ double e_74069 = 0.0;
for (; (e_74069 < 5.0); (e_74069 = (e_74069 + 1.0))) {
{
Value u_74070 = f61(time_74063, 0.22, e_74069, Value(5.0), undefined);
(void)({ Value t161789 = ({ const Value t161782 = P15_74059; ({ const Value t161783[] = {Value(((-1.65) + (0.3 * std::sin(({ double t161784 = (num(u_74070) * 5.0); (t161784 + e_74069); })))))}; invoke(t161782, NM(114), SITE(108836), t161783, uint32_t(1)); }); }); Value t161790 = ({ const Value t161785 = P15_74059; ({ const Value t161786[] = {Value((1.4 + (num(u_74070) * 1.7)))}; invoke(t161785, NM(271), SITE(108837), t161786, uint32_t(1)); }); }); double t161791 = ((0.14 + (num(u_74070) * 0.5)) * num(m3_74058)); Value t161792 = ({ const Value t161787 = K_74054; ({ const Value t161788[] = {get(L3_74062, NM(303), SITE(108838)), G.WHITE13_2503, Value(0.35)}; invoke(t161787, NM(264), SITE(108839), t161788, uint32_t(3)); }); }); double t161793 = (0.34 * (1.0 - num(u_74070))); f69(c2_74061, t161789, t161790, t161791, t161792, Value(t161793), Value(e_74069)); });
}
} }
(void)({ const Value t161794 = K_74054; ({ const Value t161795[] = {Value((num(get(q2_74055, NM(78), SITE(108840))) - 0.75)), add(get(q2_74055, NM(139), SITE(108841)), Value(0.3)), ({ Obj* t161796 = object(3); copyInto(t161796, ({ const Value t161797 = K_74054; ({ const Value t161798[] = {get(q2_74055, NM(141), SITE(108842))}; invoke(t161797, NM(379), SITE(108843), t161798, uint32_t(1)); }); })); t161796->put(NM(144), TX(951)); t161796->put(NM(145), Value((-1.0))); Value{t161796}; })}; invoke(t161794, NM(157), SITE(108844), t161795, uint32_t(3)); }); });
double h4_74067 = Jmod((Jmod(num(get(get(K_74054, NM(152), SITE(108845)), NM(153), SITE(108846))), 24.0) + 24.0), 24.0); bool eats_74068 = ((h4_74067 > 5.2) && (h4_74067 < 23.5));
for (Walk t161799(listed({Value(1.1), Value(3.1)})); t161799.next();) { Value a2_74071 = t161799.now();
{
(void)({ const Value t161800 = P15_74059; ({ const Value t161801[] = {Value((num(a2_74071) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_74065}; invoke(t161800, NM(113), SITE(108847), t161801, uint32_t(5)); }); });
(void)({ const Value t161802 = P15_74059; ({ const Value t161803[] = {listed({listed({listed({Value((num(a2_74071) - 0.33)), Value(0.0)}), listed({Value((num(a2_74071) - 0.33)), Value(0.42)})}), listed({listed({add(a2_74071, Value(0.33)), Value(0.0)}), listed({add(a2_74071, Value(0.33)), Value(0.42)})})}), st4_74065, Value(Jmax(1.0, (0.06 * num(m3_74058))))}; invoke(t161802, NM(276), SITE(108848), t161803, uint32_t(3)); }); });
(void)({ const Value t161804 = P15_74059; ({ const Value t161805[] = {Value((num(a2_74071) - 0.1)), Value(0.52), Value(0.08), ({ const Value t161806[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_74060, undefined, t161806, uint32_t(1)); }), Value(false)}; invoke(t161804, NM(262), SITE(108849), t161805, uint32_t(5)); }); });
for (Walk t161807(listed({Value((-0.72)), Value(0.72)})); t161807.next();) { Value d_74072 = t161807.now();
{
(void)({ const Value t161808[] = {P15_74059, add(a2_74071, d_74072), st4_74065}; call(G.stool_2574, undefined, t161808, uint32_t(3)); });
if ((eats_74068 && less(({ const Value t161809[] = {get(q2_74055, NM(141), SITE(108850)), Value(double(i32((num(a2_74071) * 9.0)) | i32(0.0))), Value((less(d_74072, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_260, undefined, t161809, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t161810 = K_74054; ({ const Value t161811[] = {({ Value t161812 = add(get(q2_74055, NM(78), SITE(108851)), a2_74071); add(t161812, Value((num(d_74072) * 1.08))); }), Value((num(get(q2_74055, NM(139), SITE(108852))) - 0.1)), ({ Obj* t161813 = object(4); copyInto(t161813, ({ const Value t161814 = K_74054; ({ const Value t161815[] = {Value(double(i32(num(({ Value t161817 = ({ Value t161816 = get(q2_74055, NM(141), SITE(108853)); add(t161816, Value((num(a2_74071) * 5.0))); }); add(t161817, Value((num(d_74072) * 3.0))); }))) | i32(0.0)))}; invoke(t161814, NM(379), SITE(108854), t161815, uint32_t(1)); }); })); t161813->put(NM(144), TX(1197)); t161813->put(NM(145), Value((less(d_74072, Value(0.0), 0) ? 1.0 : (-1.0)))); t161813->put(NM(164), Value(0.86)); Value{t161813}; })}; invoke(t161810, NM(157), SITE(108855), t161811, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L3_74062, NM(224), SITE(108856)), Value(0.01), 1)) {
{
(void)({ const Value t161818[] = {K_74054, P15_74059, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM14_2504, Value(1.0), Value(2.6)}; call(G.lampRow_2569, undefined, t161818, uint32_t(6)); });
(void)({ const Value t161819 = P15_74059; ({ const Value t161820[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T5_74056, NM(269), SITE(108857)), Value(0.7)}; invoke(t161819, NM(276), SITE(108858), t161820, uint32_t(3)); }); });
}
}
return undefined;
}
// bay 80975
Value w12202(const Call& c) { (void)c;     Value high4_75460 = c[0]; Value far7_75461 = c[1]; 
return Value(function(w12203, "", 5, {far7_75461, high4_75460}, 2));
}
// lot 81310
Value w12212(const Call& c) { Globals& G = *now_; (void)c;     Value raw_75530 = c[0]; Value i_75531 = c[1]; 
Value own9_75533 = f12213(i_75531, raw_75530);
if (!truthy(double(i32(num(i_75531)) & i32(1.0)))) {
return ({ const Value t165799[] = {i_75531}; call(raw_75530, undefined, t165799, uint32_t(1)); });
}
Value by3_75534 = listed({f12213(Value((num(i_75531) - 1.0)), raw_75530), f12213(add(i_75531, Value(1.0)), raw_75530)});
Value k_75535 = own9_75533;
while (truthy(({ const Value t165800 = by3_75534; ({ const Value t165801[] = {k_75535}; invoke(t165800, NM(306), SITE(111363), t165801, uint32_t(1)); }); }))) {
(void)(k_75535 = Value(Jmod(num(add(k_75535, Value(1.0))), 6.0)));
}
return (equal(k_75535, own9_75533) ? ({ const Value t165802[] = {i_75531}; call(raw_75530, undefined, t165802, uint32_t(1)); }) : Value((num(({ Value t165803 = G.LOTS2_2648; element(t165803, k_75535); })) - 0.03)));
}
// function 81616
Value w12232(const Call& c) { (void)c;     Value __75664 = c[0]; Value e_75665 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_75665) * 2.0)))}), listed({Value((134.0 - (num(e_75665) * 13.0))), Value(15.0)})});
}
// th 84258
Value w12474(const Call& c) { (void)c;     Value k_76756 = c[0]; 
return listed({(equal(k_76756, TX(187)) ? listed({TX(8328), TX(8329), TX(8330), TX(8331)}) : (equal(k_76756, TX(2062)) ? listed({TX(8332), TX(8333), TX(8334)}) : listed({TX(8335), TX(8334), TX(8331), TX(8336)}))), listed({TX(8337), TX(8338), TX(8339), TX(8340), TX(8341), TX(8342)})});
}
// ends2 87516
Value w12715(const Call& c) { Globals& G = *now_; (void)c;     Value land2_78175 = c[0]; Value X_78176 = c[1]; Value end_78177 = c[2]; Value more8_78178 = c[3]; 
for (Walk t173102(get(land2_78175, NM(199), SITE(115755))); t173102.next();) { Value i_78179 = t173102.now();
{
double d_78180 = std::fabs((num(X_78176) - num(get(i_78179, NM(78), SITE(115756)))));
if ((less(get(i_78179, NM(139), SITE(115757)), Value(95.0), 0) && (d_78180 < 110.0))) {
(void)(end_78177 = ({ const Value t173103[] = {end_78177, (truthy(({ Value t173107 = G.DOCKS_2834; element(t173107, get(i_78179, NM(116), SITE(115760))); })) ? Value(({ Value t173105 = end_78177; Jmin(num(t173105), num(({ Value t173104 = G.DOCKS_2834; element(t173104, get(i_78179, NM(116), SITE(115758))); }))); })) : (truthy(more8_78178) ? Value(({ Value t173106 = end_78177; Jmax(num(t173106), num(add(get(i_78179, NM(139), SITE(115759)), more8_78178))); })) : end_78177)), Value((1.0 - num(({ const Value t173108[] = {Value(d_78180), Value(46.0), Value(110.0)}; call(G.ease_259, undefined, t173108, uint32_t(3)); }))))}; call(G.mix3_257, undefined, t173103, uint32_t(3)); }));
}
}
}
return end_78177;
}
// firetower 88791
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value K_78733 = c[0]; Value i_78734 = c[1]; Value T5_78735 = c[2]; 
Value P15_78736 = ({ const Value t174778[] = {K_78733, T5_78735}; call(G.P04_2822, undefined, t174778, uint32_t(2)); }); const Value t174779 = T5_78735; needObject(t174779); Value mat5_78737 = get(t174779, NM(270), SITE(116616)); Value st4_78738 = ({ const Value t174780[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_78737, undefined, t174780, uint32_t(1)); }); double H6_78739 = 30.0;
(void)({ const Value t174781 = P15_78736; ({ const Value t174782[] = {({ Arr* t174783 = array(5); t174783->push(listed({listed({Value((-num(f12790(0.0, H6_78739)))), Value(0.0)}), listed({Value((-num(f12790(H6_78739, H6_78739)))), Value(H6_78739)})})); t174783->push(listed({listed({f12790(0.0, H6_78739), Value(0.0)}), listed({f12790(H6_78739, H6_78739), Value(H6_78739)})})); spread(t174783, ({ const Value t174784 = global(NM(175), SITE(116617)); ({ const Value t174785[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12791, "", 2, {Value(H6_78739)}, 2))}; invoke(t174784, NM(131), SITE(116618), t174785, uint32_t(2)); }); })); spread(t174783, ({ const Value t174786 = global(NM(175), SITE(116619)); ({ const Value t174787[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12792, "", 2, {Value(H6_78739)}, 2))}; invoke(t174786, NM(131), SITE(116620), t174787, uint32_t(2)); }); })); spread(t174783, ({ const Value t174788 = global(NM(175), SITE(116621)); ({ const Value t174789[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w12793, "", 2, {Value(H6_78739)}, 2))}; invoke(t174788, NM(131), SITE(116622), t174789, uint32_t(2)); }); })); Value{t174783}; }), st4_78738, Value(1.2)}; invoke(t174781, NM(276), SITE(116623), t174782, uint32_t(3)); }); });
(void)({ const Value t174790 = P15_78736; ({ const Value t174791[] = {listed({({ const Value t174792 = global(NM(175), SITE(116624)); ({ const Value t174793[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12794, "", 2, {}, 2))}; invoke(t174792, NM(131), SITE(116625), t174793, uint32_t(2)); }); })}), ({ const Value t174794[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_78737, undefined, t174794, uint32_t(1)); }), Value(1.3)}; invoke(t174790, NM(276), SITE(116626), t174791, uint32_t(3)); }); });
(void)({ const Value t174795 = P15_78736; ({ const Value t174796[] = {Value((-2.4)), Value(H6_78739), Value(4.8), Value(0.3), st4_78738}; invoke(t174795, NM(113), SITE(116627), t174796, uint32_t(5)); }); });
(void)({ const Value t174797 = P15_78736; ({ const Value t174798[] = {Value((-2.1)), Value((H6_78739 + 0.3)), Value(4.2), Value(2.6), ({ const Value t174799[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_78737, undefined, t174799, uint32_t(1)); })}; invoke(t174797, NM(113), SITE(116628), t174798, uint32_t(5)); }); });
(void)({ const Value t174800 = P15_78736; ({ const Value t174801[] = {Value((-1.8)), Value((H6_78739 + 1.2)), Value(3.6), Value(1.1), ({ const Value t174802[] = {K_78733, Value(0.3)}; call(G.pane3_2512, undefined, t174802, uint32_t(2)); })}; invoke(t174800, NM(113), SITE(116629), t174801, uint32_t(5)); }); });
(void)({ const Value t174803 = P15_78736; ({ const Value t174804[] = {listed({listed({Value((-2.8)), Value((H6_78739 + 2.8))}), listed({Value(0.0), Value((H6_78739 + 4.8))}), listed({Value(2.8), Value((H6_78739 + 2.8))})}), ({ const Value t174805[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_78737, undefined, t174805, uint32_t(1)); })}; invoke(t174803, NM(275), SITE(116630), t174804, uint32_t(2)); }); });
(void)({ const Value t174806[] = {K_78733, P15_78736, listed({listed({Value(0.0), Value((H6_78739 + 5.0))})}), G.RED14_2817}; call(G.lampRow_2569, undefined, t174806, uint32_t(4)); });
return undefined;
}
// fair3 89973
Value w12920(const Call& c) { Globals& G = *now_; (void)c;     Value e_79468 = c[0]; 
return ({ const Value t177012 = ({ const Value t177011 = ({ const Value t177010[] = {e_79468}; call(G.day15_2897, undefined, t177010, uint32_t(1)); }); !truthy(t177011) ? t177011 : Value(less(get(get(e_79468, NM(151), SITE(117846)), NM(134), SITE(117847)), Value(0.15), 0)); }); !truthy(t177012) ? t177012 : Value(less(get(get(e_79468, NM(151), SITE(117848)), NM(207), SITE(117849)), Value(0.85), 0)); });
}
// keys2 89983
Value w12925(const Call& c) { Globals& G = *now_; (void)c;     Value X_79488 = c[0]; Value z_79489 = c[1]; Value base10_79490 = c[2]; Value k_79491 = c[3]; Value sd_79492 = c[4]; Value w_79493 = c[5]; Value land2_79494 = c[6]; 
Value d_79495 = ({ const Value t177031 = land2_79494; ({ const Value t177032[] = {X_79488, z_79489}; invoke(t177031, NM(333), SITE(117852), t177032, uint32_t(2)); }); }); Value n3_79496 = ({ const Value t177033[] = {sd_79492, k_79491, X_79488, Value(((num(z_79489) * 0.42) + 230.0)), Value(((num(z_79489) * 0.15) + 70.0)), Value(((num(z_79489) * 0.05) + 22.0))}; call(G.N32_2902, undefined, t177033, uint32_t(6)); });
(void)({ const Value t177034 = land2_79494; ({ const Value t177035[] = {X_79488, Value(1000000000.0), Value(0.0)}; invoke(t177034, NM(368), SITE(117853), t177035, uint32_t(3)); }); });
Value end_79497 = ({ const Value t177036[] = {land2_79494, X_79488, Value((50.0 + (60.0 * num(({ const Value t177037[] = {({ const Value t177038[] = {sd_79492, Value(1620.0), Value((num(X_79488) / 620.0))}; call(G.noise_261, undefined, t177038, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_259, undefined, t177037, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_2835, undefined, t177036, uint32_t(4)); });
if (less(z_79489, end_79497, 0)) {
{
Value h4_79498 = ({ Value t177041 = ({ const Value t177039[] = {Value((num(base10_79490) - 0.5)), Value(Jmax(1.1, (num(base10_79490) - 3.4))), ({ const Value t177040[] = {z_79489, Value(40.0), Value(58.0)}; call(G.ease_259, undefined, t177040, uint32_t(3)); })}; call(G.mix3_257, undefined, t177039, uint32_t(3)); }); add(t177041, Value((0.15 * num(n3_79496)))); });
return (less(d_79495, Value(0.0), 1) ? Value(Jmin(num(h4_79498), (num(base10_79490) - num(d_79495)))) : h4_79498);
}
}
return Value(((less(z_79489, Value(200.0), 1) && less(({ const Value t177042[] = {sd_79492, k_79491, X_79488, z_79489, Value(0.34)}; call(G.key_2903, undefined, t177042, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// function 90187
Value w12939(const Call& c) { Globals& G = *now_; (void)c;     Value e_79522 = c[0]; 
return ({ const Value t177057 = ({ const Value t177056[] = {e_79522}; call(G.day15_2897, undefined, t177056, uint32_t(1)); }); !truthy(t177057) ? t177057 : Value(less(get(get(e_79522, NM(151), SITE(117864)), NM(135), SITE(117865)), Value(14.0), 1)); });
}
// function 90419
Value w12953(const Call& c) { (void)c;     Value e_79536 = c[0]; 
return Value(less(get(get(e_79536, NM(151), SITE(117879)), NM(134), SITE(117880)), Value(0.2), 0));
}
// function 90464
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value e_79539 = c[0]; 
return ({ const Value t177070 = ({ const Value t177069 = ({ const Value t177068[] = {e_79539}; call(G.night6_2898, undefined, t177068, uint32_t(1)); }); !truthy(t177069) ? t177069 : Value(less(get(e_79539, NM(359), SITE(117883)), Value(70.0), 1)); }); !truthy(t177070) ? t177070 : Value(less(get(e_79539, NM(359), SITE(117884)), Value(170.0), 0)); });
}
// roomAt 90955
Value w12992(const Call& c) { (void)c;     Value q2_79616 = c[0]; Value s2_79617 = c[1]; 
{ double i_79618 = 0.0;
for (; ({ double t177153 = i_79618; less(Value(t177153), get(q2_79616, NM(1623), SITE(117969)), 0); }); (i_79618 = (i_79618 + 1.0))) {
if ((less(s2_79617, ({ Value t177154 = get(q2_79616, NM(1622), SITE(117970)); element(t177154, i_79618); }), 3) && less(s2_79617, ({ Value t177155 = get(q2_79616, NM(1622), SITE(117971)); element(t177155, (i_79618 + 1.0)); }), 0))) {
return Value(i_79618);
}
} }
return (less(s2_79617, element(get(q2_79616, NM(1622), SITE(117973)), 0.0), 0) ? Value((-1.0)) : get(q2_79616, NM(1623), SITE(117972)));
}
// function 90960
Value w12997(const Call& c) { (void)c;      
return construct(global(NM(483), SITE(117996)), nullptr, uint32_t(0));
}
// line 92070
Value w13110(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80238 = c[0]; Value w_80239 = c[1]; 
for (Walk t178337(listed({Value((-1.0)), Value(1.0)})); t178337.next();) { Value s2_80240 = t178337.now();
{
(void)({ const Value t178338 = B13_80238; ({ const Value t178339[] = {listed({listed({Value(((num(s2_80240) * num(w_80239)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_80240) * num(w_80239)) / 2.0)), Value(2.1)})}), G.POST2_3002, Value(0.1)}; invoke(t178338, NM(49), SITE(118558), t178339, uint32_t(3)); }); });
(void)({ const Value t178340 = B13_80238; ({ const Value t178341[] = {listed({listed({Value((((num(s2_80240) * num(w_80239)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_80240) * num(w_80239)) / 2.0) + 0.4)), Value(2.0)})}), G.POST2_3002, Value(0.08)}; invoke(t178340, NM(49), SITE(118559), t178341, uint32_t(3)); }); });
}
}
(void)({ const Value t178342 = B13_80238; ({ const Value t178343[] = {listed({listed({Value(((-num(w_80239)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_80239) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t178342, NM(49), SITE(118560), t178343, uint32_t(3)); }); });
return undefined;
}
// ramp 92127
Value w13118(const Call& c) { (void)c;     Value B13_80265 = c[0]; 
(void)({ const Value t178425 = B13_80265; ({ const Value t178426[] = {({ const Value t178427 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t178428[] = {Value(function(w13119, "", 2, {}, 2))}; invoke(t178427, NM(16), SITE(118593), t178428, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t178425, NM(275), SITE(118594), t178426, uint32_t(2)); }); });
(void)({ const Value t178429 = B13_80265; ({ const Value t178430[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t178429, NM(49), SITE(118595), t178430, uint32_t(3)); }); });
(void)({ const Value t178431 = B13_80265; ({ const Value t178432[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t178431, NM(49), SITE(118596), t178432, uint32_t(3)); }); });
return undefined;
}
// dusty 93434
Value w13229(const Call& c) { Globals& G = *now_; (void)c;     Value K_80627 = c[0]; Value P15_80628 = c[1]; Value x_80629 = c[2]; Value y_80630 = c[3]; Value r_80631 = c[4]; Value m3_80632 = c[5]; Value k_80633 = c[6]; Value t179220 = c[7]; if (t179220.undef()) t179220 = Value(5.0); Value n3_80634 = t179220; 
({ const Value t179221 = G.fumes_3034; const Value t179223 = get(t179221, NM(146), SITE(119153)); const double t179224 = (num(t179223) + 1.0); set(t179221, NM(146), Value(t179224), SITE(119154)); t179224; });
{ double i_80635 = 0.0;
for (; less(Value(i_80635), n3_80634, 0); (i_80635 = (i_80635 + 1.0))) {
{
Value u_80636 = ({ Value t179227 = get(K_80627, NM(154), SITE(119155)); double t179228 = i_80635; f61(t179227, 0.12, t179228, n3_80634, ({ const Value t179226[] = {k_80633, Value(9.0)}; call(G.hash_260, undefined, t179226, uint32_t(2)); })); });
(void)({ const Value t179229[] = {K_80627, ({ const Value t179230 = P15_80628; ({ const Value t179231[] = {({ Value t179233 = add(x_80629, Value((((num(({ const Value t179232[] = {k_80633, Value(i_80635)}; call(G.hash_260, undefined, t179232, uint32_t(2)); })) - 0.5) * 2.0) * num(r_80631)))); add(t179233, Value((num(u_80636) * 1.6))); })}; invoke(t179230, NM(114), SITE(119156), t179231, uint32_t(1)); }); }), ({ const Value t179234 = P15_80628; ({ const Value t179235[] = {add(y_80630, Value(((num(u_80636) * num(r_80631)) * 1.6)))}; invoke(t179234, NM(271), SITE(119157), t179235, uint32_t(1)); }); }), Value((({ double t179236 = (num(r_80631) * 0.5); (t179236 + (num(r_80631) * num(u_80636))); }) * num(m3_80632))), ({ const Value t179237 = K_80627; ({ const Value t179238[] = {({ const Value t179239 = get(K_80627, NM(192), SITE(119158)); ({ const Value t179240[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t179239, NM(297), SITE(119159), t179240, uint32_t(1)); }); }), get(get(K_80627, NM(192), SITE(119160)), NM(79), SITE(119161)), Value(0.15)}; invoke(t179237, NM(264), SITE(119162), t179238, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_80636)))))}; call(G.glow3_2514, undefined, t179229, uint32_t(6)); });
}
} }
return undefined;
}
// sacks 96227
Value w13361(const Call& c) { Globals& G = *now_; (void)c;     Value B13_81299 = c[0]; Value P15_81300 = c[1]; Value line9_81301 = c[2]; Value h4_81302 = c[3]; Value sd_81303 = c[4]; 
Value p_81304 = line9_81301; Value up6_81305 = ({ const Value t181107 = p_81304; ({ const Value t181108[] = {Value(function(w13362, "", 2, {h4_81302, p_81304}, 2))}; invoke(t181107, NM(16), SITE(120210), t181108, uint32_t(1)); }); });
(void)({ const Value t181109 = B13_81299; ({ const Value t181110[] = {({ Arr* t181111 = array(2); spread(t181111, p_81304); spread(t181111, ({ const Value t181113 = ({ const Value t181112 = up6_81305; invoke(t181112, NM(232), SITE(120211), nullptr, uint32_t(0)); }); invoke(t181113, NM(222), SITE(120212), nullptr, uint32_t(0)); })); Value{t181111}; }), ({ const Value t181114[] = {G.GREY3_3155}; call(P15_81300, undefined, t181114, uint32_t(1)); })}; invoke(t181109, NM(307), SITE(120213), t181110, uint32_t(2)); }); });
Value l_81306 = Value(array());
for (Walk t181115(listed({Value(0.36), Value(0.68)})); t181115.next();) { Value u_81310 = t181115.now();
(void)({ const Value t181116 = l_81306; ({ const Value t181117[] = {({ const Value t181118 = p_81304; ({ const Value t181119[] = {Value(function(w13363, "", 2, {up6_81305, u_81310}, 2))}; invoke(t181118, NM(16), SITE(120214), t181119, uint32_t(1)); }); })}; invoke(t181116, NM(2), SITE(120215), t181117, uint32_t(1)); }); });
}
{ double i_81314 = 1.0;
for (; ({ double t181121 = i_81314; (t181121 < (num(lengthOf(p_81304, SITE(120216))) - 1.0)); }); (i_81314 = (i_81314 + 1.0))) {
{ double r_81315 = 0.0;
for (; (r_81315 < 3.0); (r_81315 = (r_81315 + 1.0))) {
{
double v_81316 = ({ double t181125 = ({ double t181124 = ({ double t181123 = i_81314; (t181123 + (double(i32(r_81315) & i32(1.0)) * 0.5)); }); (t181124 / (num(lengthOf(p_81304, SITE(120217))) - 1.0)); }); (t181125 * (num(lengthOf(p_81304, SITE(120218))) - 1.0)); }); double a2_81317 = Jmin((num(lengthOf(p_81304, SITE(120219))) - 2.0), std::floor(v_81316)); double f3_81318 = (v_81316 - a2_81317); Value x_81319 = ({ Value t181127 = element(element(p_81304, a2_81317), 0.0); add(t181127, Value((({ Value t181126 = element(element(p_81304, (a2_81317 + 1.0)), 0.0); (num(t181126) - num(element(element(p_81304, a2_81317), 0.0))); }) * f3_81318))); }); Value y_81320 = ({ Value t181129 = element(element(p_81304, a2_81317), 1.0); add(t181129, Value((({ Value t181128 = element(element(p_81304, (a2_81317 + 1.0)), 1.0); (num(t181128) - num(element(element(p_81304, a2_81317), 1.0))); }) * f3_81318))); }); double H6_81321 = ({ Value t181130 = element(element(up6_81305, a2_81317), 1.0); (num(t181130) - num(element(element(p_81304, a2_81317), 1.0))); });
(void)({ const Value t181131 = l_81306; ({ const Value t181132[] = {listed({listed({x_81319, add(y_81320, Value((H6_81321 * num(({ Value t181133 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t181133, r_81315); })))))}), listed({add(x_81319, Value((0.02 * (num(({ const Value t181134[] = {sd_81303, Value(i_81314)}; call(G.hash_260, undefined, t181134, uint32_t(2)); })) - 0.5)))), add(y_81320, Value((H6_81321 * num(({ Value t181135 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t181135, r_81315); })))))})})}; invoke(t181131, NM(2), SITE(120220), t181132, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t181136 = B13_81299; ({ const Value t181137[] = {l_81306, Value(0.7), Value(0.42)}; invoke(t181136, NM(276), SITE(120221), t181137, uint32_t(3)); }); });
return undefined;
}
// H6 96845
double f13397(double x_81451, double W9_81447) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t181460[] = {Value(x_81451), Value(((-W9_81447) * 0.2)), Value(W9_81447)}; call(G.ease_259, undefined, t181460, uint32_t(3)); })), 1.6)));
}
// meadow2 97698
Value w13484(const Call& c) { (void)c;     Value t182378 = c[0]; if (t182378.undef()) t182378 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_81871 = t182378; Value t182379 = c[1]; if (t182379.undef()) t182379 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_81872 = t182379; 
return Value(function(w13485, "", 1, {g_81871, w_81872}, 2));
}
// function 99223
Value w13584(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82467 = c.fn->held_()[0]; const Value P15_82468 = c.fn->held_()[1]; const Value G17_82471 = c.fn->held_()[2]; const double n3_82473 = num(c.fn->held_()[3]); const Value X_82472 = c.fn->held_()[4]; const Value r_82469 = c.fn->held_()[5];   
return ({ const Value t183400[] = {K_82467, P15_82468, Value((num(G17_82471) * 0.48)), Value((num(G17_82471) * 0.52)), Value((n3_82473 + 2.0)), X_82472, made(SHAPE(1964), {Value((7.0 + double(i32((num(({ const Value t183401[] = {Value(4.0)}; call(r_82469, undefined, t183401, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3320, undefined, t183400, uint32_t(7)); });
}
// function 101020
Value w13656(const Call& c) { (void)c;   const double dir_82908 = num(c.fn->held_()[0]);  Value __82913 = c[0]; Value e_82914 = c[1]; 
return f13654(Value((num(e_82914) / 12.0)), dir_82908);
}
// ring2 101920
Value w13733(const Call& c) { Globals& G = *now_; (void)c;     Value K_83490 = c[0]; Value P15_83491 = c[1]; Value a2_83492 = c[2]; Value b_83493 = c[3]; Value n3_83494 = c[4]; Value t186029 = c[5]; if (t186029.undef()) t186029 = Value(0.3); Value r_83495 = t186029; 
(void)({ const Value t186030 = P15_83491; ({ const Value t186031[] = {a2_83492, b_83493, r_83495, ({ const Value t186033 = ({ const Value t186032[] = {K_83490}; call(G.near6_2510, undefined, t186032, uint32_t(1)); }); ({ const Value t186034[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t186033, undefined, t186034, uint32_t(1)); }); })}; invoke(t186030, NM(262), SITE(122810), t186031, uint32_t(4)); }); });
(void)({ const Value t186035 = P15_83491; ({ const Value t186036[] = {a2_83492, b_83493, Value((num(r_83495) * 0.76)), ({ const Value t186038 = ({ const Value t186037[] = {K_83490}; call(G.near6_2510, undefined, t186037, uint32_t(1)); }); ({ const Value t186039[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t186038, undefined, t186039, uint32_t(1)); }); }), Value(false)}; invoke(t186035, NM(262), SITE(122811), t186036, uint32_t(5)); }); });
(void)({ const Value t186040 = P15_83491; ({ const Value t186041[] = {Value(toStr(n3_83494)), a2_83492, Value((num(b_83493) - (num(r_83495) * 0.36))), Value((num(r_83495) * 0.98)), ({ const Value t186043 = ({ const Value t186042[] = {K_83490}; call(G.near6_2510, undefined, t186042, uint32_t(1)); }); ({ const Value t186044[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t186043, undefined, t186044, uint32_t(1)); }); })}; invoke(t186040, NM(39), SITE(122812), t186041, uint32_t(5)); }); });
return undefined;
}
// crowBird 101940
Value w13738(const Call& c) { (void)c;     Value P15_83518 = c[0]; Value a2_83519 = c[1]; Value d_83520 = c[2]; Value q2_83521 = c[3]; Value t186081 = c[4]; if (t186081.undef()) t186081 = Value(0.0); Value y_83522 = t186081; 
(void)({ const Value t186082 = P15_83518; ({ const Value t186083[] = {listed({listed({Value((num(a2_83519) - (0.26 * num(d_83520)))), add(y_83522, Value(0.16))}), listed({Value((num(a2_83519) - (0.02 * num(d_83520)))), add(y_83522, Value(0.28))}), listed({add(a2_83519, Value((0.12 * num(d_83520)))), add(y_83522, Value(0.36))}), listed({add(a2_83519, Value((0.2 * num(d_83520)))), add(y_83522, Value(0.34))}), listed({add(a2_83519, Value((0.27 * num(d_83520)))), add(y_83522, Value(0.3))}), listed({add(a2_83519, Value((0.18 * num(d_83520)))), add(y_83522, Value(0.28))}), listed({add(a2_83519, Value((0.1 * num(d_83520)))), add(y_83522, Value(0.16))}), listed({Value((num(a2_83519) - (0.06 * num(d_83520)))), add(y_83522, Value(0.12))})}), q2_83521, Value(false)}; invoke(t186082, NM(275), SITE(122838), t186083, uint32_t(3)); }); });
(void)({ const Value t186084 = P15_83518; ({ const Value t186085[] = {listed({listed({listed({a2_83519, y_83522}), listed({a2_83519, add(y_83522, Value(0.14))})}), listed({listed({add(a2_83519, Value((0.06 * num(d_83520)))), y_83522}), listed({add(a2_83519, Value((0.05 * num(d_83520)))), add(y_83522, Value(0.14))})})}), q2_83521, Value(0.8)}; invoke(t186084, NM(276), SITE(122839), t186085, uint32_t(3)); }); });
return undefined;
}
// fireflies 102244
Value w13770(const Call& c) { Globals& G = *now_; (void)c;     Value K_83718 = c[0]; Value q2_83719 = c[1]; Value T5_83720 = c[2]; 
const Value t186738 = K_83718; needObject(t186738); Value c2_83721 = get(t186738, NM(160), SITE(123201)); Value L3_83722 = get(t186738, NM(192), SITE(123202)); Value time_83723 = get(t186738, NM(154), SITE(123203));
if (less(get(get(K_83718, NM(151), SITE(123204)), NM(134), SITE(123205)), Value(0.3), 1)) {
return undefined;
}
{ double j_83724 = 0.0;
for (; (j_83724 < 22.0); (j_83724 = (j_83724 + 1.0))) {
{
double p_83725 = Jpow(Jmax(0.0, std::sin(({ double t186741 = (num(time_83723) * (1.5 + (0.2 * Jmod(j_83724, 3.0)))); (t186741 + (4.0 * num(({ const Value t186740[] = {get(q2_83719, NM(141), SITE(123206)), Value(j_83724)}; call(G.hash_260, undefined, t186740, uint32_t(2)); })))); }))), 3.0);
if ((p_83725 < 0.05)) {
continue;
}
Value x_83726 = ({ Value t186746 = get(T5_83720, NM(7), SITE(123207)); add(t186746, Value(({ double t186745 = ({ double t186744 = ((num(({ const Value t186742[] = {get(q2_83719, NM(141), SITE(123208)), Value(j_83724), Value(1.0)}; call(G.hash_260, undefined, t186742, uint32_t(3)); })) - 0.5) * 26.0); (t186744 + (1.4 * std::sin(({ double t186743 = (num(time_83723) * 0.3); (t186743 + j_83724); })))); }); (t186745 * num(get(T5_83720, NM(265), SITE(123209)))); }))); }); double y_83727 = ({ Value t186751 = get(T5_83720, NM(8), SITE(123210)); (num(t186751) - ({ double t186750 = ({ double t186749 = (0.4 + (2.2 * num(({ const Value t186747[] = {get(q2_83719, NM(141), SITE(123211)), Value(j_83724), Value(2.0)}; call(G.hash_260, undefined, t186747, uint32_t(3)); })))); (t186749 + (0.4 * std::sin(({ double t186748 = (num(time_83723) * 0.5); (t186748 + (j_83724 * 2.0)); })))); }); (t186750 * num(get(T5_83720, NM(265), SITE(123212)))); })); });
(void)({ const Value t186752[] = {K_83718, x_83726, Value(y_83727), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_83725) * num(({ const Value t186753[] = {K_83718}; call(G.eve3_3242, undefined, t186753, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t186752, uint32_t(6)); });
(void)({ const Value t186757 = ({ const Value t186754 = K_83718; ({ const Value t186755[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_83725 * num(({ const Value t186756[] = {K_83718}; call(G.eve3_3242, undefined, t186756, uint32_t(1)); }))))}; invoke(t186754, NM(263), SITE(123213), t186755, uint32_t(2)); }); }); set(c2_83721, NM(27), t186757, SITE(123214)); t186757; });
(void)({ const Value t186758 = c2_83721; ({ const Value t186759[] = {Value((num(x_83726) - 0.8)), Value((y_83727 - 0.8)), Value(1.6), Value(1.6)}; invoke(t186758, NM(46), SITE(123215), t186759, uint32_t(4)); }); });
}
} }
return undefined;
}
// spot 104249
Value w13938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84583 = c[0]; Value o_84584 = c[1]; Value t188912 = c[2]; if (t188912.undef()) t188912 = Value(0.0); Value u_84585 = t188912; Value H6_84586 = c[3]; 
Value p_84587 = ({ const Value t188913 = self; ({ const Value t188914[] = {s2_84583, G.P11_3474}; invoke(t188913, NM(54), SITE(124418), t188914, uint32_t(2)); }); });
return listed({({ Value t188915 = get(p_84587, NM(7), SITE(124419)); add(t188915, Value((std::cos(num(get(p_84587, NM(126), SITE(124420)))) * num(o_84584)))); }), add(({ const Value t188916 = H6_84586; !t188916.none() ? t188916 : get(p_84587, NM(8), SITE(124421)); }), u_84585), ({ Value t188917 = get(p_84587, NM(139), SITE(124422)); add(t188917, Value((std::sin(num(get(p_84587, NM(126), SITE(124423)))) * num(o_84584)))); })});
}
// dim5 106522
Value w14110(const Call& c) { (void)c;     Value c2_85422 = c[0]; Value k_85423 = c[1]; 
return ({ const Value t190162 = c2_85422; ({ const Value t190163[] = {Value(function(w14111, "", 1, {k_85423}, 2))}; invoke(t190162, NM(16), SITE(125248), t190163, uint32_t(1)); }); });
}
// of2 107524
Value w14173(const Call& c) { Globals& G = *now_; (void)c;     Value set8_85807 = c[0]; Value n3_85808 = c[1]; 
Value id_85809 = add(set8_85807, n3_85808);
Value q2_85810 = ({ const Value t190657 = G.READ_3662; ({ const Value t190658[] = {id_85809}; invoke(t190657, NM(197), SITE(125601), t190658, uint32_t(1)); }); });
if (!truthy(q2_85810)) {
{
Value l_85811 = ({ const Value t190660 = ({ Value t190659 = element(G.MIX2_3661, set8_85807); element(t190659, add(n3_85808, Value(1.0))); }); ({ const Value t190661[] = {TX(1)}; invoke(t190660, NM(20), SITE(125602), t190661, uint32_t(1)); }); });
(void)({ const Value t190662 = G.READ_3662; ({ const Value t190663[] = {id_85809, (q2_85810 = made(SHAPE(2006), {element(l_85811, 0.0), f14174(element(l_85811, 1.0)), f14174(element(l_85811, 2.0)), (equal(element(l_85811, 3.0), TX(306)) ? null : element(l_85811, 3.0)), f14174(element(l_85811, 4.0)), (equal(element(l_85811, 5.0), TX(306)) ? null : element(l_85811, 5.0)), element(l_85811, 6.0), Value(equal(element(l_85811, 7.0), TX(40))), Value(equal(element(l_85811, 7.0), TX(1276))), ({ Value t190664 = G.FROM_3660; element(t190664, element(element(G.MIX2_3661, set8_85807), 0.0)); })}))}; invoke(t190662, NM(200), SITE(125603), t190663, uint32_t(2)); }); });
}
}
return q2_85810;
}
// function 107807
Value w14177(const Call& c) { (void)c;     Value l_85817 = c[0]; 
return ({ const Value t190674 = ({ const Value t190672 = l_85817; ({ const Value t190673[] = {regex(TX(8899), "g")}; invoke(t190672, NM(598), SITE(125608), t190673, uint32_t(1)); }); }); ({ const Value t190675[] = {Value(function(w14178, "", 1, {}, 2))}; invoke(t190674, NM(16), SITE(125609), t190675, uint32_t(1)); }); });
}
// steps 108499
Value w14253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86378 = c[0]; Value w_86379 = c[1]; Value d_86380 = c[2]; Value rows4_86381 = c[3]; Value t191762 = c[4]; if (t191762.undef()) t191762 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_86382 = t191762; 
(void)({ const Value t191763 = self; ({ const Value t191764[] = {add(X_86378, Value((num(w_86379) / 2.0))), d_86380}; invoke(t191763, NM(54), SITE(126133), t191764, uint32_t(2)); }); });
{ double r_86385 = 0.0;
for (; less(Value(r_86385), rows4_86381, 0); (r_86385 = (r_86385 + 1.0))) {
{
double y2_86386 = (0.55 + (r_86385 * 0.42)); Value e2_86387 = add(d_86380, Value((r_86385 * 0.8)));
(void)({ const Value t191766 = self; ({ const Value t191767[] = {X_86378, add(X_86378, w_86379), Value((y2_86386 - 0.09)), Value(y2_86386), e2_86387, c2_86382}; invoke(t191766, NM(367), SITE(126134), t191767, uint32_t(6)); }); });
(void)({ const Value t191768 = self; ({ const Value t191769[] = {X_86378, add(X_86378, w_86379), e2_86387, add(e2_86387, Value(0.34)), Value(y2_86386), Value(y2_86386), ({ const Value t191770[] = {c2_86382, Value(1.08)}; call(G.dim8_3669, undefined, t191770, uint32_t(2)); })}; invoke(t191768, NM(445), SITE(126135), t191769, uint32_t(7)); }); });
(void)({ const Value t191771 = self; ({ const Value t191772[] = {X_86378, add(X_86378, w_86379), Value((y2_86386 - 0.42)), Value((y2_86386 - 0.09)), add(e2_86387, Value(0.3)), ({ const Value t191773[] = {get(G.C2_3670, NM(224), SITE(126136)), Value(1.15)}; call(G.dim8_3669, undefined, t191773, uint32_t(2)); })}; invoke(t191771, NM(367), SITE(126137), t191772, uint32_t(6)); }); });
(void)({ const Value t191774 = self; ({ const Value t191775[] = {add(X_86378, Value(0.2)), Value((num(add(X_86378, w_86379)) - 0.2)), add(e2_86387, Value(0.16)), Value(y2_86386)}; invoke(t191774, NM(3182), SITE(126138), t191775, uint32_t(4)); }); });
}
} }
double y_86383 = (0.55 + ((num(rows4_86381) - 1.0) * 0.42)); Value e_86384 = add(d_86380, Value((num(rows4_86381) * 0.8)));
{ double i_86388 = 0.0;
for (; (i_86388 <= 3.0); (i_86388 = (i_86388 + 1.0))) {
{
Value q2_86389 = add(X_86378, Value(((num(w_86379) * i_86388) / 3.0)));
(void)({ const Value t191777 = self; ({ const Value t191778[] = {Value((num(q2_86389) - 0.03)), Value(0.0), d_86380, add(q2_86389, Value(0.03)), Value(y_86383), e_86384, Value(0.05), get(G.C2_3670, NM(1758), SITE(126139))}; invoke(t191777, NM(741), SITE(126140), t191778, uint32_t(8)); }); });
(void)({ const Value t191779 = self; ({ const Value t191780[] = {q2_86389, e_86384, Value(0.0), Value((y_86383 + 1.0)), Value(0.06), get(G.C2_3670, NM(1758), SITE(126141))}; invoke(t191779, NM(489), SITE(126142), t191780, uint32_t(6)); }); });
}
} }
(void)({ const Value t191781 = self; ({ const Value t191782[] = {X_86378, add(X_86378, w_86379), Value((y_86383 + 0.95)), Value((y_86383 + 1.0)), e_86384, get(G.C2_3670, NM(1758), SITE(126143))}; invoke(t191781, NM(367), SITE(126144), t191782, uint32_t(6)); }); });
(void)({ const Value t191783 = self; ({ const Value t191784[] = {X_86378, add(X_86378, w_86379), Value((y_86383 + 0.5)), Value((y_86383 + 0.54)), e_86384, get(G.C2_3670, NM(1758), SITE(126145))}; invoke(t191783, NM(367), SITE(126146), t191784, uint32_t(6)); }); });
return undefined;
}
// cloth 108697
Value w14285(const Call& c) { (void)c;   const Value K_86453 = c.fn->held_()[0]; const Value a2_86454 = c.fn->held_()[1]; const Value b_86455 = c.fn->held_()[2]; const Value g_86456 = c.fn->held_()[3]; const Value S37_86459 = c.fn->held_()[4]; const Value bam_86458 = c.fn->held_()[5];  Value A3_86563 = c[0]; Value B13_86564 = c[1]; 
return f14266(A3_86563, B13_86564, 1.9, Value(function(w14286, "", 3, {K_86453, bam_86458}, 2)), a2_86454, b_86455, g_86456, S37_86459);
}
// put7 109208
Value f14316(double w_86776, Value fn_86777, Box* x_86759, Value g_86756) { 
while (!({ Value t193055 = x_86759->v; f14313(t193055, add(x_86759->v, Value(w_86776)), g_86756); })) {
(void)(x_86759->v = add(x_86759->v, Value(1.5)));
}
(void)({ const Value t193056[] = {x_86759->v}; call(fn_86777, undefined, t193056, uint32_t(1)); });
(void)(x_86759->v = add(x_86759->v, Value((w_86776 + 1.0))));
return undefined;
}
// function 111244
Value w14470(const Call& c) { (void)c;     Value f3_87483 = c[0]; 
return Value(((-num(get(f3_87483, NM(1698), SITE(127704)))) - 0.5));
}
// function 111424
Value w14517(const Call& c) { (void)c;     Value f3_87737 = c[0]; 
return add(get(f3_87737, NM(1714), SITE(127869)), Value(0.5));
}
// put 112724
Value w14720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88737 = c[0]; Value uv_88738 = c[1]; Value c2_88739 = c[2]; Value k_88740 = c[3]; Value n3_88741 = c[4]; Value w_88742 = c[5]; 
if (({ double t196184 = (num(add(get(self, NM(146), SITE(128952)), Value(1.0))) * 32.0); less(Value(t196184), get(get(self, NM(127), SITE(128953)), NM(3205), SITE(128954)), 1); })) {
{
Value b_88745 = ({ const Value t196185[] = {Value((num(get(get(self, NM(127), SITE(128955)), NM(3205), SITE(128956))) * 2.0))}; construct(global(NM(1813), SITE(128957)), t196185, uint32_t(1)); });
(void)({ const Value t196187 = ({ const Value t196186[] = {b_88745}; construct(global(NM(1174), SITE(128958)), t196186, uint32_t(1)); }); ({ const Value t196188[] = {get(self, NM(569), SITE(128959))}; invoke(t196187, NM(200), SITE(128960), t196188, uint32_t(1)); }); });
(void)({ const Value t196189 = b_88745; set(self, NM(127), t196189, SITE(128961)); t196189; });
(void)({ const Value t196191 = ({ const Value t196190[] = {b_88745}; construct(global(NM(540), SITE(128962)), t196190, uint32_t(1)); }); set(self, NM(202), t196191, SITE(128963)); t196191; });
(void)({ const Value t196193 = ({ const Value t196192[] = {b_88745}; construct(global(NM(1174), SITE(128964)), t196192, uint32_t(1)); }); set(self, NM(569), t196193, SITE(128965)); t196193; });
}
}
double i_88743 = (num(get(self, NM(146), SITE(128966))) * 8.0); double j_88744 = ((num(get(self, NM(146), SITE(128967))) * 32.0) + 20.0);
(void)({ const Value t196194 = get(self, NM(202), SITE(128968)); ({ const Value t196195[] = {p_88737, Value(i_88743)}; invoke(t196194, NM(200), SITE(128969), t196195, uint32_t(2)); }); });
(void)({ Value t196197 = get(self, NM(202), SITE(128970)); ({ const Value t196196 = element(uv_88738, 0.0); put(t196197, Value((i_88743 + 3.0)), t196196); t196196; }); });
(void)({ Value t196199 = get(self, NM(202), SITE(128971)); ({ const Value t196198 = element(uv_88738, 1.0); put(t196199, Value((i_88743 + 4.0)), t196198); t196198; }); });
{ double e_88746 = 0.0;
for (; (e_88746 < 3.0); (e_88746 = (e_88746 + 1.0))) {
{
(void)({ Value t196203 = get(self, NM(569), SITE(128972)); double t196204 = (j_88744 + e_88746); ({ const Value t196202 = ({ const Value t196201[] = {element(c2_88739, e_88746), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t196201, uint32_t(3)); }); put(t196203, Value(t196204), t196202); t196202; }); });
(void)({ Value t196206 = get(self, NM(569), SITE(128973)); double t196207 = ((j_88744 + 4.0) + e_88746); ({ const double t196205 = Jround(((num(element(n3_88741, e_88746)) * 127.0) + 127.5)); put(t196206, Value(t196207), Value(t196205)); t196205; }); });
}
} }
(void)({ const Value t196208 = k_88740; put(get(self, NM(569), SITE(128974)), Value((j_88744 + 3.0)), t196208); t196208; });
(void)({ const double t196209 = 255.0; put(get(self, NM(569), SITE(128975)), Value((j_88744 + 7.0)), Value(t196209)); t196209; });
{ double e_88747 = 0.0;
for (; (e_88747 < 4.0); (e_88747 = (e_88747 + 1.0))) {
(void)({ Value t196213 = get(self, NM(569), SITE(128976)); double t196214 = ((j_88744 + 8.0) + e_88747); ({ const Value t196212 = (truthy(w_88742) ? ({ const Value t196211[] = {element(w_88742, e_88747), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t196211, uint32_t(3)); }) : Value(0.0)); put(t196213, Value(t196214), t196212); t196212; }); });
} }
({ const Value t196215 = self; const Value t196217 = get(t196215, NM(146), SITE(128977)); const double t196218 = (num(t196217) + 1.0); set(t196215, NM(146), Value(t196218), SITE(128978)); t196218; });
return undefined;
}
// sheet4 113295
Value w14733(const Call& c) { Globals& G = *now_; (void)c;     Value w_88786 = c[0]; Value h4_88787 = c[1]; 
double W9_88788 = Jmax(64.0, (std::ceil((num(w_88786) / 64.0)) * 64.0)); double H6_88789 = Jmax(64.0, (std::ceil((num(h4_88787) / 64.0)) * 64.0)); double k_88790 = ((W9_88788 * 4096.0) + H6_88789);
Value c2_88791 = ({ const Value t196281 = G.scratch_3824; ({ const Value t196282[] = {Value(k_88790)}; invoke(t196281, NM(197), SITE(129016), t196282, uint32_t(1)); }); });
if (!truthy(c2_88791)) {
{
Value e_88792 = ({ const Value t196283 = global(NM(5), SITE(129017)); ({ const Value t196284[] = {TX(19)}; invoke(t196283, NM(41), SITE(129018), t196284, uint32_t(1)); }); });
(void)({ const double t196285 = W9_88788; set(e_88792, NM(29), Value(t196285), SITE(129019)); t196285; });
(void)({ const double t196286 = H6_88789; set(e_88792, NM(42), Value(t196286), SITE(129020)); t196286; });
(void)({ const Value t196287 = G.scratch_3824; ({ const Value t196288[] = {Value(k_88790), (c2_88791 = ({ const Value t196289 = e_88792; ({ const Value t196290[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t196289, NM(43), SITE(129021), t196290, uint32_t(2)); }); }))}; invoke(t196287, NM(200), SITE(129022), t196288, uint32_t(2)); }); });
}
}
return c2_88791;
}
// fly 114201
Value w14798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_88961 = c[0]; 
Value g_88962 = get(self, NM(3236), SITE(129226)); double X_88963 = ({ Value t196669 = ({ Value t196667 = get(self, NM(716), SITE(129227)); add(t196667, get(self, NM(267), SITE(129228))); }); (num(t196669) - (num(({ const Value t196668 = get(c2_88961, NM(202), SITE(129229)); truthy(t196668) ? t196668 : Value(0.0); })) * 0.3)); }); Value h4_88964 = get(c2_88961, NM(1344), SITE(129230)); Value k_88965 = get(self, NM(57), SITE(129231)); Value v_88966 = get(c2_88961, NM(188), SITE(129232)); double many4_88967 = Jmin(1.0, num(h4_88964)); bool boxy_88968 = (equal(k_88965, TX(3049)) || equal(k_88965, TX(1615)));
if ((less(get(c2_88961, NM(1907), SITE(129233)), Value(35.0), 1) && (((equal(k_88965, TX(2596)) || boxy_88968) || equal(k_88965, TX(8976))) || equal(k_88965, TX(8977))))) {
{ double n3_88969 = 0.0;
for (; (n3_88969 < ((16.0 * many4_88967) + 4.0)); (n3_88969 = (n3_88969 + 1.0))) {
(void)({ const Value t196671 = self; ({ const Value t196672[] = {get(G.BIT_3862, NM(296), SITE(129234)), Value(((X_88963 - 1.2) + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t196674 = get(g_88962, NM(455), SITE(129235)); (num(t196674) * num(({ const Value t196673[] = {Value(0.65), Value(0.95)}; call(G.between3_3856, undefined, t196673, uint32_t(2)); }))); })), Value((num(({ const Value t196675[] = {Value((-0.06)), Value(0.34)}; call(G.between3_3856, undefined, t196675, uint32_t(2)); })) * num(v_88966))), ({ const Value t196676[] = {Value(0.5), Value(4.5)}; call(G.between3_3856, undefined, t196676, uint32_t(2)); }), ({ const Value t196677[] = {Value(0.025), Value(0.06)}; call(G.between3_3856, undefined, t196677, uint32_t(2)); }), Value(0.02)}; invoke(t196671, NM(3237), SITE(129236), t196672, uint32_t(7)); }); });
} }
}
if (less(get(c2_88961, NM(1907), SITE(129237)), Value(12.0), 1)) {
{ double n3_88970 = 0.0;
for (; (n3_88970 < ((9.0 * many4_88967) + 1.0)); (n3_88970 = (n3_88970 + 1.0))) {
(void)({ const Value t196679 = self; ({ const Value t196680[] = {get(G.BIT_3862, NM(3234), SITE(129238)), Value(((X_88963 - 0.1) - (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t196681[] = {Value(0.2), Value(0.8)}; call(G.between3_3856, undefined, t196681, uint32_t(2)); }), Value((num(({ const Value t196682[] = {Value((-0.13)), Value(0.22)}; call(G.between3_3856, undefined, t196682, uint32_t(2)); })) * num(v_88966))), ({ const Value t196683[] = {Value(1.0), Value((3.0 + (4.0 * many4_88967)))}; call(G.between3_3856, undefined, t196683, uint32_t(2)); }), ({ const Value t196684[] = {Value(0.06), Value(0.26)}; call(G.between3_3856, undefined, t196684, uint32_t(2)); }), ({ const Value t196685[] = {Value(0.03), Value(0.1)}; call(G.between3_3856, undefined, t196685, uint32_t(2)); })}; invoke(t196679, NM(3237), SITE(129239), t196680, uint32_t(7)); }); });
} }
}
{ double n3_88971 = 0.0;
for (; (n3_88971 < (5.0 * many4_88967)); (n3_88971 = (n3_88971 + 1.0))) {
(void)({ const Value t196687 = self; ({ const Value t196688[] = {get(G.BIT_3862, NM(3238), SITE(129240)), Value((X_88963 - 0.2)), ({ const Value t196689[] = {Value(0.2), Value(0.6)}; call(G.between3_3856, undefined, t196689, uint32_t(2)); }), Value((num(({ const Value t196690[] = {Value((-0.4)), Value(0.1)}; call(G.between3_3856, undefined, t196690, uint32_t(2)); })) * num(v_88966))), ({ const Value t196691[] = {Value(0.5), Value(5.0)}; call(G.between3_3856, undefined, t196691, uint32_t(2)); }), ({ const Value t196692[] = {Value(0.02), Value(0.05)}; call(G.between3_3856, undefined, t196692, uint32_t(2)); }), Value(0.03)}; invoke(t196687, NM(3237), SITE(129241), t196688, uint32_t(7)); }); });
} }
if ((less(h4_88964, Value(0.3), 1) && (equal(k_88965, TX(2596)) || boxy_88968))) {
(void)({ const Value t196693 = self; ({ const Value t196694[] = {get(G.BIT_3862, NM(3239), SITE(129242)), Value((X_88963 - 0.1)), Value(0.45), Value((((-0.07) * num(v_88966)) - 0.5)), Value((2.2 + (2.0 * many4_88967))), Value((equal(k_88965, TX(1615)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t196693, NM(3237), SITE(129243), t196694, uint32_t(8)); }); });
}
if ((equal(k_88965, TX(8978)) && less(get(c2_88961, NM(1907), SITE(129244)), Value(20.0), 1))) {
{
(void)({ const Value t196695 = self; ({ const Value t196696[] = {get(G.BIT_3862, NM(107), SITE(129245)), Value((X_88963 - 0.1)), Value(0.3), Value(((-0.1) * num(v_88966))), Value((3.0 + (2.0 * many4_88967))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t196695, NM(3237), SITE(129246), t196696, uint32_t(8)); }); });
(void)({ const Value t196697 = self; ({ const Value t196698[] = {get(G.BIT_3862, NM(662), SITE(129247)), Value((X_88963 - 0.1)), Value(0.2), Value(((-0.16) * num(v_88966))), Value((4.0 + (2.0 * many4_88967))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t196697, NM(3237), SITE(129248), t196698, uint32_t(8)); }); });
}
}
if (equal(k_88965, TX(144))) {
{ double n3_88972 = 0.0;
for (; (n3_88972 < 3.0); (n3_88972 = (n3_88972 + 1.0))) {
(void)({ const Value t196700 = self; ({ const Value t196701[] = {get(G.BIT_3862, NM(1447), SITE(129249)), Value((X_88963 - 0.1)), Value((1.9 + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t196702[] = {Value(3.0), Value(9.0)}; call(G.between3_3856, undefined, t196702, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t196700, NM(3237), SITE(129250), t196701, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_88961, NM(2026), SITE(129251)), Value(2.0)) && equal(k_88965, TX(2596))) && less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t196703 = 1.0; set(self, NM(705), Value(t196703), SITE(129252)); t196703; });
(void)({ const Value t196704 = self; ({ const Value t196705[] = {get(G.BIT_3862, NM(719), SITE(129253)), ({ Value t196706 = get(self, NM(255), SITE(129254)); add(t196706, get(g_88962, NM(387), SITE(129255))); }), add(get(g_88962, NM(3240), SITE(129256)), Value(0.1)), Value((-num(({ const Value t196707[] = {Value(3.0), Value(6.5)}; call(G.between3_3856, undefined, t196707, uint32_t(2)); })))), ({ const Value t196708[] = {Value(1.5), Value(3.2)}; call(G.between3_3856, undefined, t196708, uint32_t(2)); }), get(g_88962, NM(3240), SITE(129257)), get(g_88962, NM(3240), SITE(129258)), Value(1.0)}; invoke(t196704, NM(3237), SITE(129259), t196705, uint32_t(8)); }); });
}
}
if ((less(h4_88964, Value(0.75), 1) && !truthy(get(c2_88961, NM(572), SITE(129260))))) {
{ double n3_88973 = 0.0;
for (; (n3_88973 < 3.0); (n3_88973 = (n3_88973 + 1.0))) {
(void)({ const Value t196710 = self; ({ const Value t196711[] = {get(G.BIT_3862, NM(905), SITE(129261)), Value(((X_88963 + 0.6) + (n3_88973 * 0.5))), Value(1.1), Value((num(({ const Value t196712[] = {Value(0.05), Value(0.22)}; call(G.between3_3856, undefined, t196712, uint32_t(2)); })) * num(v_88966))), ({ const Value t196713[] = {Value(2.5), Value(6.0)}; call(G.between3_3856, undefined, t196713, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t196710, NM(3237), SITE(129262), t196711, uint32_t(8)); }); });
} }
}
{ double n3_88974 = 0.0;
for (; (n3_88974 < ((12.0 * many4_88967) + 3.0)); (n3_88974 = (n3_88974 + 1.0))) {
(void)({ const Value t196715 = self; ({ const Value t196716[] = {Value(5.0), Value((X_88963 - num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t196717[] = {Value(1.2), Value(2.6)}; call(G.between3_3856, undefined, t196717, uint32_t(2)); }), Value(1.1)}; invoke(t196715, NM(946), SITE(129263), t196716, uint32_t(7)); }); });
} }
{ double n3_88975 = 0.0;
for (; (n3_88975 < (16.0 * many4_88967)); (n3_88975 = (n3_88975 + 1.0))) {
(void)({ const Value t196719 = self; ({ const Value t196720[] = {Value((X_88963 - 0.1)), ({ const Value t196721[] = {Value(0.15), Value(0.7)}; call(G.between3_3856, undefined, t196721, uint32_t(2)); }), Value(((-num(({ const Value t196722[] = {Value(0.05), Value(0.35)}; call(G.between3_3856, undefined, t196722, uint32_t(2)); }))) * num(v_88966))), ({ const Value t196723[] = {Value(0.0), Value(5.0)}; call(G.between3_3856, undefined, t196723, uint32_t(2)); }), ({ const Value t196724[] = {Value(0.2), Value(0.6)}; call(G.between3_3856, undefined, t196724, uint32_t(2)); })}; invoke(t196719, NM(3241), SITE(129264), t196720, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(705), SITE(129265)), Value(0.0), 1));
}
// water 116268
Value w14917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89525 = c[0]; Value z_89526 = c[1]; Value h4_89527 = c[2]; Value t197960 = c[3]; if (t197960.undef()) t197960 = Value(false); Value true__89528 = t197960; 
Value w_89529 = get(self, NM(4), SITE(130273)); Value l_89530 = get(self, NM(79), SITE(130274)); const Value t197963 = listOf(({ const Value t197961 = w_89529; ({ const Value t197962[] = {X_89525}; invoke(t197961, NM(427), SITE(130275), t197962, uint32_t(1)); }); })); Value a2_89531 = element(t197963, 0.0); Value b_89532 = element(t197963, 1.0); Value t_89533 = element(t197963, 2.0); Value A3_89534 = element(get(l_89530, NM(400), SITE(130276)), a2_89531); Value B13_89535 = element(get(l_89530, NM(400), SITE(130277)), b_89532); Value rv_89536 = ({ const Value t197964 = get(A3_89534, NM(448), SITE(130278)); truthy(t197964) ? t197964 : get(B13_89535, NM(448), SITE(130279)); });
if (truthy(({ const Value t197965 = rv_89536; !truthy(t197965) ? t197965 : Value(less(h4_89527, get(rv_89536, NM(449), SITE(130280)), 0)); }))) {
return get(rv_89536, NM(449), SITE(130281));
}
if ((less(h4_89527, Value(0.2), 0) && less(({ const Value t197966 = l_89530; ({ const Value t197967[] = {X_89525, z_89526, listed({a2_89531, b_89532, t_89533})}; invoke(t197966, NM(3045), SITE(130282), t197967, uint32_t(3)); }); }), Value(0.4), 1))) {
return Value(0.0);
}
if (truthy(({ const bool t197973 = less(z_89526, Value(45.0), 1); !t197973 ? Value(t197973) : ({ Value t197969; t197969 = ({ const Value t197970 = get(l_89530, NM(360), SITE(130283)); const Value t197971 = get(t197970, NM(520), SITE(130284)); if (t197971.none()) goto L197968; ({ const Value t197972[] = {X_89525, z_89526}; call(t197971, t197970, t197972, uint32_t(2)); }); }); L197968: t197969; }); }))) {
return (truthy(true__89528) ? ({ const Value t197974 = get(l_89530, NM(360), SITE(130285)); ({ const Value t197975[] = {X_89525, z_89526}; invoke(t197974, NM(54), SITE(130286), t197975, uint32_t(2)); }); }) : h4_89527);
}
return null;
}
// function 116653
Value w14990(const Call& c) { (void)c;   const Value X2_89924 = c.fn->held_()[0]; const Value r_89925 = c.fn->held_()[1];  Value q2_89926 = c[0]; 
return Value((less(X2_89924, Value((num(get(q2_89926, NM(78), SITE(131070))) - num(r_89925))), 1) && less(X2_89924, add(get(q2_89926, NM(76), SITE(131071)), r_89925), 0)));
}
// function 116994
Value w15060(const Call& c) { (void)c;   const Value d_90232 = c.fn->held_()[0]; const Value s2_90231 = c.fn->held_()[1];  Value g_90234 = c[0]; 
return Value((less(d_90232, Value(0.0), 0) ? (({ Value t199486 = get(g_90234, NM(127), SITE(131600)); less(t199486, Value((num(s2_90231) - 32.0)), 1); }) && less(get(g_90234, NM(126), SITE(131601)), s2_90231, 0)) : (({ Value t199487 = get(g_90234, NM(126), SITE(131602)); less(t199487, add(s2_90231, Value(32.0)), 0); }) && less(get(g_90234, NM(127), SITE(131603)), s2_90231, 1))));
}
// stamp 117337
Value w15117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90627 = c[0]; Value out10_90628 = c[1]; Value t200109 = c[2]; if (t200109.undef()) t200109 = Value(2.0); Value level2_90629 = t200109; 
Value slope2_90630 = (equal(get(i_90627, NM(57), SITE(132195)), TX(348)) ? Value(function(w15118, "", 1, {i_90627, self}, 2)) : (equal(get(i_90627, NM(57), SITE(132194)), TX(2045)) ? Value(function(w15119, "", 1, {i_90627, self}, 2)) : null)); Value f3_90631 = element(element(G.LEVELS2_3962, level2_90629), 1.0); Value old3_90633 = get(i_90627, NM(1730), SITE(132196)); Value opt_90634 = made(SHAPE(2095), {get(self, NM(358), SITE(132197)), (truthy(get(i_90627, NM(87), SITE(132199))) ? null : get(i_90627, NM(113), SITE(132198))), Value((!!truthy(get(i_90627, NM(409), SITE(132200))) && !truthy(get(i_90627, NM(87), SITE(132201))))), ({ const bool t200117 = !truthy(get(i_90627, NM(409), SITE(132202))); !t200117 ? Value(t200117) : ((equal(get(i_90627, NM(57), SITE(132216)), TX(348)) || equal(get(i_90627, NM(57), SITE(132217)), TX(2045))) ? ({ const Value t200110[] = {get(i_90627, NM(57), SITE(132203)), slope2_90630}; call(G.read3_3828, undefined, t200110, uint32_t(2)); }) : ((equal(get(i_90627, NM(57), SITE(132214)), TX(1467)) || equal(get(i_90627, NM(57), SITE(132215)), TX(988))) ? ({ const Value t200111[] = {get(i_90627, NM(57), SITE(132204))}; call(G.read3_3828, undefined, t200111, uint32_t(1)); }) : (equal(get(i_90627, NM(57), SITE(132213)), TX(4259)) ? ({ const Value t200112[] = {get(get(i_90627, NM(726), SITE(132205)), NM(116), SITE(132206))}; call(G.read3_3828, undefined, t200112, uint32_t(1)); }) : (truthy(({ const bool t200116 = equal(get(i_90627, NM(57), SITE(132209)), TX(8991)); !t200116 ? Value(t200116) : ({ const Value t200114 = G.HUTS_3590; ({ const Value t200115[] = {get(get(i_90627, NM(726), SITE(132210)), NM(65), SITE(132211))}; invoke(t200114, NM(58), SITE(132212), t200115, uint32_t(1)); }); }); })) ? ({ const Value t200113[] = {get(get(i_90627, NM(726), SITE(132207)), NM(65), SITE(132208))}; call(G.read3_3828, undefined, t200113, uint32_t(1)); }) : null)))); })});
(void)({ const bool t200118 = true; set(i_90627, NM(1004), Value(t200118), SITE(132218)); t200118; });
(void)({ const Value t200119 = level2_90629; set(i_90627, NM(449), t200119, SITE(132219)); t200119; });
(void)({ const bool t200120 = false; set(i_90627, NM(87), Value(t200120), SITE(132220)); t200120; });
Value w_90635 = get(self, NM(4), SITE(132221)); Value st4_90636 = get(self, NM(152), SITE(132222)); Value paint4_90637 = Value(function(w15121, "paint4", 2, {st4_90636, i_90627, opt_90634, f3_90631, old3_90633}, 2));
Value m0_90638 = get(i_90627, NM(265), SITE(132223)); Value g0_90639 = get(i_90627, NM(283), SITE(132224)); Value c0_90640 = get(i_90627, NM(586), SITE(132225)); Value h0_90641 = get(i_90627, NM(473), SITE(132226));
(void)({ const Value t200124 = ({ const Value t200123 = ({ const Value t200122 = ({ const Value t200121 = null; set(i_90627, NM(473), t200121, SITE(132227)); t200121; }); set(i_90627, NM(586), t200122, SITE(132228)); t200122; }); set(i_90627, NM(283), t200123, SITE(132229)); t200123; }); set(i_90627, NM(265), t200124, SITE(132230)); t200124; });
{ Finally fin_200125([&] {
(void)({ const Value t200126 = get(self, NM(339), SITE(132231)); ({ const Value t200127[] = {m0_90638}; invoke(t200126, NM(499), SITE(132232), t200127, uint32_t(1)); }); });
(void)({ const Value t200128 = get(self, NM(339), SITE(132233)); ({ const Value t200129[] = {g0_90639}; invoke(t200128, NM(499), SITE(132234), t200129, uint32_t(1)); }); });
(void)({ const Value t200130 = get(self, NM(339), SITE(132235)); ({ const Value t200131[] = {c0_90640}; invoke(t200130, NM(499), SITE(132236), t200131, uint32_t(1)); }); });
(void)({ const Value t200132 = get(self, NM(339), SITE(132237)); ({ const Value t200133[] = {h0_90641}; invoke(t200132, NM(499), SITE(132238), t200133, uint32_t(1)); }); });
});
try {
if (equal(get(i_90627, NM(57), SITE(132239)), TX(984))) {
{
Value c3_90660 = ({ Value t200135 = get(i_90627, NM(39), SITE(132240)); f4545(t200135, get(i_90627, NM(32), SITE(132241))); }); Value t_90661 = ({ const Value t200136 = get(self, NM(339), SITE(132242)); ({ const Value t200137[] = {Value(256.0), Value(128.0)}; invoke(t200136, NM(1358), SITE(132243), t200137, uint32_t(2)); }); });
(void)({ const Value t200138 = get(self, NM(339), SITE(132244)); ({ const Value t200139[] = {t_90661, c3_90660}; invoke(t200138, NM(182), SITE(132245), t200139, uint32_t(2)); }); });
(void)({ const Value t200140 = made(SHAPE(2096), {t_90661, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w15122, "free", 0, {t_90661, self}, 2))}); set(i_90627, NM(1730), t200140, SITE(132246)); t200140; });
Value p2_90662 = ({ const Value t200141 = self; ({ const Value t200142[] = {get(i_90627, NM(114), SITE(132247)), out10_90628}; invoke(t200141, NM(194), SITE(132248), t200142, uint32_t(2)); }); });
(void)({ const Value t200143 = self; ({ const Value t200144[] = {i_90627, out10_90628, p2_90662, (less(get(i_90627, NM(115), SITE(132251)), Value(0.0), 0) ? Value(((-num(get(p2_90662, NM(1698), SITE(132249)))) - 1.3)) : add(get(p2_90662, NM(1699), SITE(132250)), Value(1.3))), get(p2_90662, NM(221), SITE(132252))}; invoke(t200143, NM(793), SITE(132253), t200144, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_90627, NM(57), SITE(132254)), TX(1558))) {
{
Value Q7_90663 = ({ const Value t200145 = w_90635; ({ const Value t200146[] = {get(i_90627, NM(114), SITE(132255))}; invoke(t200145, NM(147), SITE(132256), t200146, uint32_t(1)); }); }); Value z_90664 = ({ Value t200151 = ({ const Value t200147[] = {Q7_90663}; call(G.farOf_275, undefined, t200147, uint32_t(1)); }); add(t200151, ({ const Value t200148[] = {Q7_90663, Value((-1.0)), ({ const Value t200149 = get(self, NM(115), SITE(132257)); ({ const Value t200150[] = {get(i_90627, NM(114), SITE(132258)), Value((-1.0))}; invoke(t200149, NM(535), SITE(132259), t200150, uint32_t(2)); }); })}; call(G.signOff_1331, undefined, t200148, uint32_t(3)); })); }); Value H7_90665 = ({ const Value t200152 = w_90635; ({ const Value t200153[] = {get(i_90627, NM(114), SITE(132260))}; invoke(t200152, NM(42), SITE(132261), t200153, uint32_t(1)); }); });
(void)({ const Value t200155 = ({ Value t200154 = made(SHAPE(2097), {get(i_90627, NM(114), SITE(132262)), z_90664, H7_90665, Value(15.0), Value(5.0), Value(256.0)}); f15121(t200154, Value(function(w15123, "", 1, {i_90627}, 2)), st4_90636, i_90627, opt_90634, f3_90631, old3_90633); }); set(i_90627, NM(1730), t200155, SITE(132263)); t200155; });
if (!truthy(get(i_90627, NM(1730), SITE(132264)))) {
return undefined;
}
Value p2_90666 = ({ const Value t200156 = self; ({ const Value t200157[] = {get(i_90627, NM(114), SITE(132265)), out10_90628}; invoke(t200156, NM(194), SITE(132266), t200157, uint32_t(2)); }); }); Value o_90667 = ({ const Value t200158 = self; ({ const Value t200159[] = {get(i_90627, NM(114), SITE(132267)), p2_90666, get(get(i_90627, NM(1730), SITE(132268)), NM(255), SITE(132269)), ({ const Value t200160[] = {Q7_90663, Value(1.0), ({ const Value t200161 = get(self, NM(115), SITE(132270)); ({ const Value t200162[] = {get(i_90627, NM(114), SITE(132271)), Value(1.0)}; invoke(t200161, NM(535), SITE(132272), t200162, uint32_t(2)); }); })}; call(G.signOff_1331, undefined, t200160, uint32_t(3)); }), out10_90628}; invoke(t200158, NM(3294), SITE(132273), t200159, uint32_t(5)); }); });
if (truthy(({ const bool t200164 = !truthy(get(self, NM(351), SITE(132274))); !t200164 ? Value(t200164) : ({ const Value t200163[] = {w_90635, get(i_90627, NM(114), SITE(132275))}; call(G.at9_3533, undefined, t200163, uint32_t(2)); }); }))) {
{
(void)({ const Value t200165 = self; ({ const Value t200166[] = {i_90627, out10_90628, p2_90666, ({ Value t200167 = add(get(p2_90666, NM(1699), SITE(132276)), Value(0.25)); add(t200167, Value(Jmax(0.0, ((-num(get(get(i_90627, NM(1730), SITE(132277)), NM(255), SITE(132278)))) - 0.85)))); }), get(p2_90666, NM(221), SITE(132279)), Value(false), Value((-0.7))}; invoke(t200165, NM(793), SITE(132280), t200166, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t200168 = self; ({ const Value t200169[] = {i_90627, out10_90628, p2_90666, o_90667, get(p2_90666, NM(221), SITE(132281)), Value(false), Value(({ Value t200176 = ({ const Value t200170 = self; ({ const Value t200171[] = {p2_90666, add(o_90667, get(get(i_90627, NM(1730), SITE(132282)), NM(255), SITE(132283)))}; invoke(t200170, NM(2245), SITE(132284), t200171, uint32_t(2)); }); }); Value t200177 = ({ const Value t200172 = self; ({ const Value t200173[] = {p2_90666, o_90667}; invoke(t200172, NM(2245), SITE(132285), t200173, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t200176)), num(t200177)), num(({ const Value t200174 = self; ({ const Value t200175[] = {p2_90666, add(o_90667, get(get(i_90627, NM(1730), SITE(132286)), NM(256), SITE(132287)))}; invoke(t200174, NM(2245), SITE(132288), t200175, uint32_t(2)); }); }))); }))}; invoke(t200168, NM(793), SITE(132289), t200169, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_90627, NM(57), SITE(132290)), TX(2487))) {
{
(void)({ const Value t200181 = ({ Value t200180 = made(SHAPE(2098), {Value((num(get(get(i_90627, NM(141), SITE(132291)), NM(78), SITE(132292))) - 58.0)), Value(26.3), ({ const Value t200178 = w_90635; ({ const Value t200179[] = {Value((num(get(get(i_90627, NM(141), SITE(132293)), NM(78), SITE(132294))) - 58.0))}; invoke(t200178, NM(42), SITE(132295), t200179, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f15121(t200180, Value(function(w15125, "", 1, {i_90627}, 2)), st4_90636, i_90627, opt_90634, f3_90631, old3_90633); }); set(i_90627, NM(1730), t200181, SITE(132296)); t200181; });
if (!truthy(get(i_90627, NM(1730), SITE(132297)))) {
return undefined;
}
Value p2_90669 = ({ const Value t200182 = self; ({ const Value t200183[] = {get(i_90627, NM(114), SITE(132298)), out10_90628}; invoke(t200182, NM(194), SITE(132299), t200183, uint32_t(2)); }); });
(void)({ const Value t200184 = self; ({ const Value t200185[] = {i_90627, out10_90628, p2_90669, Value(({ Value t200186 = add(get(p2_90669, NM(1699), SITE(132300)), Value(1.4)); (num(t200186) - num(get(get(i_90627, NM(1730), SITE(132301)), NM(255), SITE(132302)))); })), ({ const Value t200187 = self; ({ const Value t200188[] = {p2_90669, Value(1.0), Value(({ Value t200189 = add(get(p2_90669, NM(1699), SITE(132303)), Value(1.4)); (num(t200189) - num(get(get(i_90627, NM(1730), SITE(132304)), NM(255), SITE(132305)))); })), get(i_90627, NM(114), SITE(132306))}; invoke(t200187, NM(1203), SITE(132307), t200188, uint32_t(4)); }); })}; invoke(t200184, NM(793), SITE(132308), t200185, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_90627, NM(57), SITE(132309)), TX(2486))) {
{
(void)({ const Value t200193 = ({ Value t200192 = made(SHAPE(2098), {get(get(i_90627, NM(141), SITE(132310)), NM(78), SITE(132311)), Value(25.0), ({ const Value t200190 = w_90635; ({ const Value t200191[] = {get(get(i_90627, NM(141), SITE(132312)), NM(78), SITE(132313))}; invoke(t200190, NM(42), SITE(132314), t200191, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(512.0), Value(128.0)}); f15121(t200192, Value(function(w15126, "", 1, {i_90627}, 2)), st4_90636, i_90627, opt_90634, f3_90631, old3_90633); }); set(i_90627, NM(1730), t200193, SITE(132315)); t200193; });
if (truthy(get(i_90627, NM(1730), SITE(132316)))) {
(void)({ const Value t200196 = ({ const Value t200194 = get(self, NM(339), SITE(132317)); ({ const Value t200195[] = {TX(2495), f4028(self, i_90627, out10_90628)}; invoke(t200194, NM(1797), SITE(132318), t200195, uint32_t(2)); }); }); set(i_90627, NM(265), t200196, SITE(132319)); t200196; });
}
return undefined;
}
}
if ((equal(get(i_90627, NM(57), SITE(132320)), TX(1467)) || equal(get(i_90627, NM(57), SITE(132321)), TX(988)))) {
{
bool shop2_90672 = equal(get(i_90627, NM(57), SITE(132322)), TX(1467)); Value H7_90673 = ({ const Value t200197 = w_90635; ({ const Value t200198[] = {get(i_90627, NM(620), SITE(132323))}; invoke(t200197, NM(42), SITE(132324), t200198, uint32_t(1)); }); });
(void)({ const Value t200200 = ({ Value t200199 = made(SHAPE(2099), {get(i_90627, NM(620), SITE(132325)), (shop2_90672 ? Value(25.0) : get(G.WC_1448, NM(139), SITE(132326))), H7_90673, Value(26.0), Value(3.0), Value((shop2_90672 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_90672)}); f15121(t200199, Value(function(w15127, "", 1, {Value(shop2_90672), i_90627, H7_90673}, 2)), st4_90636, i_90627, opt_90634, f3_90631, old3_90633); }); set(i_90627, NM(1730), t200200, SITE(132327)); t200200; });
if ((!truthy(get(i_90627, NM(1730), SITE(132328))) || !truthy(f4409(i_90627, get(i_90627, NM(57), SITE(132329)), undefined)))) {
return undefined;
}
if (shop2_90672) {
(void)({ const Value t200202 = ({ const Value t200201[] = {get(get(w_90635, NM(79), SITE(132330)), NM(50), SITE(132331)), get(i_90627, NM(141), SITE(132332)), get(i_90627, NM(620), SITE(132333)), Value(G.SHOP2_3739)}; call(G.flanks2_3582, undefined, t200201, uint32_t(4)); }); set(i_90627, NM(1795), t200202, SITE(132334)); t200202; });
}
(void)({ const Value t200204 = i_90627; Value t200203 = get(t200204, NM(1071), SITE(132335)); if (!truthy(t200203)) { t200203 = ({ Value t200207 = get(i_90627, NM(620), SITE(132337)); Value t200208 = (shop2_90672 ? Value(G.SHOP2_3739) : get(G.WC_1448, NM(139), SITE(132338))); Value t200209 = listed({(shop2_90672 ? ({ const Value t200205[] = {w_90635, get(i_90627, NM(141), SITE(132339))}; call(G.doorOf_1435, undefined, t200205, uint32_t(2)); }) : Value(({ Value t200206 = get(G.WC_1448, NM(1005), SITE(132340)); (num(t200206) - num(get(G.WC_1448, NM(620), SITE(132341)))); })))}); f4439(self, i_90627, out10_90628, t200207, t200208, (shop2_90672 ? 1.0 : (-1.0)), t200209, get(i_90627, NM(142), SITE(132342))); }); set(t200204, NM(1071), t200203, SITE(132336)); } t200203; });
(void)f4454(self, i_90627, out10_90628, get(i_90627, NM(1071), SITE(132343)));
return undefined;
}
}
if (equal(get(i_90627, NM(57), SITE(132344)), TX(348))) {
{
Value H7_90675 = ({ const Value t200210 = get(self, NM(3175), SITE(132345)); ({ const Value t200211[] = {get(i_90627, NM(1841), SITE(132346)), get(i_90627, NM(139), SITE(132347))}; invoke(t200210, NM(54), SITE(132348), t200211, uint32_t(2)); }); });
(void)({ const Value t200213 = ({ Value t200212 = made(SHAPE(2100), {get(i_90627, NM(1841), SITE(132349)), get(i_90627, NM(139), SITE(132350)), H7_90675, Value(2.2), Value((less(get(i_90627, NM(139), SITE(132351)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_90627, NM(139), SITE(132353)), Value(240.0), 0) && less(get(i_90627, NM(455), SITE(132354)), Value(120.0), 0)) ? 512.0 : (less(get(i_90627, NM(139), SITE(132352)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_90627, NM(924), SITE(132355)), Value(0.5)), get(i_90627, NM(455), SITE(132356)), Value((less(get(i_90627, NM(139), SITE(132359)), Value(200.0), 0) ? 4.0 : (less(get(i_90627, NM(139), SITE(132358)), Value(300.0), 0) ? 2.4 : (less(get(i_90627, NM(139), SITE(132357)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_90627, NM(139), SITE(132360)), Value(600.0), 0))}); f15121(t200212, Value(function(w15128, "", 1, {i_90627}, 2)), st4_90636, i_90627, opt_90634, f3_90631, old3_90633); }); set(i_90627, NM(1730), t200213, SITE(132361)); t200213; });
if (!truthy(get(i_90627, NM(1730), SITE(132362)))) {
return undefined;
}
Value solid3_90676 = ({ const bool t200214 = less(get(i_90627, NM(139), SITE(132363)), Value(600.0), 0); !t200214 ? Value(t200214) : f4409(i_90627, TX(348), slope2_90630); });
(void)({ const Value t200215 = self; ({ const Value t200216[] = {i_90627, out10_90628, H7_90675, solid3_90676}; invoke(t200215, NM(3295), SITE(132364), t200216, uint32_t(4)); }); });
if (truthy(solid3_90676)) {
(void)f4454(self, i_90627, out10_90628, ({ const Value t200218 = i_90627; Value t200217 = get(t200218, NM(1071), SITE(132365)); if (!truthy(t200217)) { t200217 = ({ Value t200219 = get(i_90627, NM(924), SITE(132367)); Value t200220 = Value(function(w15129, "", 0, {i_90627}, 2)); Value t200221 = Value(function(w15130, "", 3, {i_90627, self}, 2)); f4429(self, i_90627, out10_90628, t200219, t200220, t200221, Value(function(w15131, "", 1, {i_90627, H7_90675, self}, 2))); }); set(t200218, NM(1071), t200217, SITE(132366)); } t200217; }));
}
return undefined;
}
}
if (equal(get(i_90627, NM(57), SITE(132368)), TX(986))) {
{
(void)({ const Value t200222 = get(self, NM(351), SITE(132369)); ({ const Value t200223[] = {self, i_90627, out10_90628, paint4_90637}; invoke(t200222, NM(387), SITE(132370), t200223, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_90627, NM(57), SITE(132371)), TX(2045))) {
{
Value X2_90682 = add(get(i_90627, NM(1841), SITE(132372)), Value(25.0)); Value face5_90683 = ({ const Value t200224 = get(i_90627, NM(801), SITE(132373)); truthy(t200224) ? t200224 : get(get(get(st4_90636, NM(4), SITE(132374)), NM(79), SITE(132375)), NM(3296), SITE(132376)); }); Value z_90684 = (truthy(get(i_90627, NM(801), SITE(132384))) ? get(get(i_90627, NM(801), SITE(132377)), NM(139), SITE(132378)) : (truthy(face5_90683) ? ({ const Value t200225 = face5_90683; ({ const Value t200226[] = {({ const Value t200227 = w_90635; ({ const Value t200228[] = {add(X2_90682, Value((truthy(get(i_90627, NM(128), SITE(132381))) ? (num(({ Value t200229 = element(get(i_90627, NM(128), SITE(132379)), 0.0); add(t200229, element(get(i_90627, NM(128), SITE(132380)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t200227, NM(118), SITE(132382), t200228, uint32_t(1)); }); })}; invoke(t200225, NM(139), SITE(132383), t200226, uint32_t(1)); }); }) : Value(60.0))); Value H7_90685 = ({ const Value t200230 = w_90635; ({ const Value t200231[] = {X2_90682}; invoke(t200230, NM(42), SITE(132385), t200231, uint32_t(1)); }); });
(void)({ const Value t200233 = ({ Value t200232 = made(SHAPE(2101), {X2_90682, z_90684, H7_90685, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_90627, NM(1901), SITE(132386)))), Value(25.2), Value(!truthy(get(i_90627, NM(801), SITE(132387)))), Value(!truthy(get(i_90627, NM(801), SITE(132388))))}); f15121(t200232, Value(function(w15132, "", 1, {face5_90683, st4_90636}, 2)), st4_90636, i_90627, opt_90634, f3_90631, old3_90633); }); set(i_90627, NM(1730), t200233, SITE(132389)); t200233; });
if (!truthy(get(i_90627, NM(1730), SITE(132390)))) {
return undefined;
}
if (truthy(get(get(i_90627, NM(1730), SITE(132391)), NM(367), SITE(132392)))) {
(void)({ const Value t200234 = get(get(i_90627, NM(1730), SITE(132393)), NM(367), SITE(132394)); set(i_90627, NM(1901), t200234, SITE(132395)); t200234; });
}
(void)({ Value t200236 = get(i_90627, NM(1730), SITE(132397)); ({ const Value t200235 = get(i_90627, NM(1901), SITE(132396)); set(t200236, NM(367), t200235, SITE(132398)); t200235; }); });
Value solid3_90686 = ({ const bool t200237 = !truthy(get(i_90627, NM(801), SITE(132399))); !t200237 ? Value(t200237) : f4409(i_90627, TX(2045), slope2_90630); });
if ((!truthy(solid3_90686) && !truthy(get(i_90627, NM(801), SITE(132400))))) {
{
(void)({ const Value t200238 = get(i_90627, NM(1730), SITE(132401)); invoke(t200238, NM(499), SITE(132402), nullptr, uint32_t(0)); });
(void)({ const Value t200239 = null; set(i_90627, NM(1730), t200239, SITE(132403)); t200239; });
(void)({ const bool t200240 = true; set(i_90627, NM(1798), Value(t200240), SITE(132404)); t200240; });
return undefined;
}
}
(void)({ const Value t200241 = self; ({ const Value t200242[] = {i_90627, out10_90628, solid3_90686}; invoke(t200241, NM(1417), SITE(132405), t200242, uint32_t(3)); }); });
if (truthy(solid3_90686)) {
{
(void)({ const Value t200244 = i_90627; Value t200243 = get(t200244, NM(1071), SITE(132406)); if (!truthy(t200243)) { t200243 = ({ Value t200245 = Value(function(w15133, "", 1, {i_90627}, 2)); Value t200246 = Value(function(w15134, "", 1, {}, 2)); f4429(self, i_90627, out10_90628, Value(50.0), t200245, t200246, Value(function(w15135, "", 1, {w_90635, X2_90682, H7_90685}, 2))); }); set(t200244, NM(1071), t200243, SITE(132407)); } t200243; });
if (truthy(get(i_90627, NM(128), SITE(132408)))) {
(void)({ Value t200248 = get(i_90627, NM(1071), SITE(132410)); ({ const Value t200247 = get(i_90627, NM(128), SITE(132409)); set(t200248, NM(128), t200247, SITE(132411)); t200247; }); });
}
(void)f4454(self, i_90627, out10_90628, get(i_90627, NM(1071), SITE(132412)));
if (!truthy(get(i_90627, NM(473), SITE(132413)))) {
{
(void)({ const Value t200249 = get(self, NM(339), SITE(132414)); ({ const Value t200250[] = {get(i_90627, NM(265), SITE(132415))}; invoke(t200249, NM(499), SITE(132416), t200250, uint32_t(1)); }); });
(void)({ const Value t200251 = get(self, NM(339), SITE(132417)); ({ const Value t200252[] = {get(i_90627, NM(586), SITE(132418))}; invoke(t200251, NM(499), SITE(132419), t200252, uint32_t(1)); }); });
(void)({ const Value t200253 = get(i_90627, NM(1730), SITE(132420)); invoke(t200253, NM(499), SITE(132421), nullptr, uint32_t(0)); });
(void)({ const Value t200256 = ({ const Value t200255 = ({ const Value t200254 = null; set(i_90627, NM(1730), t200254, SITE(132422)); t200254; }); set(i_90627, NM(586), t200255, SITE(132423)); t200255; }); set(i_90627, NM(265), t200256, SITE(132424)); t200256; });
(void)({ const bool t200257 = true; set(i_90627, NM(1798), Value(t200257), SITE(132425)); t200257; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_90627, NM(57), SITE(132426)), TX(3704))) {
{
Value X2_90691 = add(get(i_90627, NM(1841), SITE(132427)), Value(25.0)); Value G17_90692 = get(i_90627, NM(452), SITE(132428));
(void)({ const Value t200261 = ({ Value t200260 = made(SHAPE(2102), {X2_90691, Value(47.0), ({ const Value t200258 = w_90635; ({ const Value t200259[] = {X2_90691}; invoke(t200258, NM(42), SITE(132429), t200259, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G17_90692) * 1.2))), Value(4.7), Value(17.0)})}); f15121(t200260, Value(function(w15136, "", 1, {st4_90636}, 2)), st4_90636, i_90627, opt_90634, f3_90631, old3_90633); }); set(i_90627, NM(1730), t200261, SITE(132430)); t200261; });
if (truthy(get(i_90627, NM(1730), SITE(132431)))) {
(void)({ const Value t200262 = self; ({ const Value t200263[] = {i_90627, out10_90628}; invoke(t200262, NM(3297), SITE(132432), t200263, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t200267 = (equal(get(i_90627, NM(57), SITE(132433)), TX(8991)) && !truthy(get(i_90627, NM(3293), SITE(132434)))); !t200267 ? Value(t200267) : ({ const Value t200266 = get(get(i_90627, NM(726), SITE(132435)), NM(1423), SITE(132436)); truthy(t200266) ? t200266 : ({ const Value t200264 = G.LIVE3_3705; ({ const Value t200265[] = {get(get(i_90627, NM(726), SITE(132437)), NM(65), SITE(132438))}; invoke(t200264, NM(58), SITE(132439), t200265, uint32_t(1)); }); }); }); }))) {
{
Value q3_90694 = get(i_90627, NM(726), SITE(132440)); Value p2_90695 = ({ const Value t200268 = self; ({ const Value t200269[] = {get(i_90627, NM(114), SITE(132441)), out10_90628}; invoke(t200268, NM(194), SITE(132442), t200269, uint32_t(2)); }); }); Value edge5_90696 = (less(get(i_90627, NM(115), SITE(132445)), Value(0.0), 0) ? get(p2_90695, NM(1698), SITE(132443)) : get(p2_90695, NM(1699), SITE(132444))); Value z0_90697 = (less(get(i_90627, NM(115), SITE(132447)), Value(0.0), 0) ? add(Value(30.0), get(p2_90695, NM(1698), SITE(132446))) : Value(35.6)); double lat2_90698 = ({ Value t200273 = get(i_90627, NM(115), SITE(132448)); (num(t200273) * num(add(edge5_90696, (truthy(get(q3_90694, NM(1423), SITE(132455))) ? get(q3_90694, NM(706), SITE(132449)) : Value(({ double t200272 = (truthy(({ const Value t200270 = get(self, NM(115), SITE(132450)); ({ const Value t200271[] = {get(i_90627, NM(114), SITE(132451)), get(i_90627, NM(115), SITE(132452))}; invoke(t200270, NM(535), SITE(132453), t200271, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t200272, (num(get(q3_90694, NM(139), SITE(132454))) - num(z0_90697))); })))))); }); Value z_90699 = ({ const Value t200274 = self; ({ const Value t200275[] = {p2_90695, Value(lat2_90698)}; invoke(t200274, NM(1707), SITE(132456), t200275, uint32_t(2)); }); }); Value feet4_90700 = Value(array()); Value h4_90701 = ({ const Value t200276 = self; ({ const Value t200277[] = {p2_90695, get(i_90627, NM(115), SITE(132457)), Value(std::fabs(lat2_90698)), get(i_90627, NM(114), SITE(132458))}; invoke(t200276, NM(1203), SITE(132459), t200277, uint32_t(4)); }); });
if ((less(h4_90701, Value((num(get(p2_90695, NM(221), SITE(132460))) - 200.0)), 0) || (less(get(i_90627, NM(115), SITE(132461)), Value(0.0), 0) && !equal(({ const Value t200278 = self; ({ const Value t200279[] = {get(i_90627, NM(114), SITE(132462)), z_90699, h4_90701}; invoke(t200278, NM(1509), SITE(132463), t200279, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t200280 = true; set(i_90627, NM(1798), Value(t200280), SITE(132464)); t200280; });
return undefined;
}
}
{ double k_90702 = (-G.FEET_3706);
for (; ({ double t200282 = k_90702; (t200282 <= G.FEET_3706); }); (k_90702 = (k_90702 + 1.0))) {
{
Value X_90703 = ({ Value t200284 = get(i_90627, NM(114), SITE(132465)); add(t200284, Value(({ double t200283 = k_90702; (t200283 * G.STEP10_3707); }))); }); Value P15_90704 = ({ const Value t200285 = self; ({ const Value t200286[] = {X_90703, out10_90628}; invoke(t200285, NM(194), SITE(132466), t200286, uint32_t(2)); }); }); Value e_90705 = (less(get(i_90627, NM(115), SITE(132469)), Value(0.0), 0) ? get(P15_90704, NM(1698), SITE(132467)) : get(P15_90704, NM(1699), SITE(132468)));
{ double j_90706 = (-G.ROWS6_3708);
for (; ({ double t200288 = j_90706; (t200288 <= G.ROWS6_3708); }); (j_90706 = (j_90706 + 1.0))) {
{
double o_90707 = ({ Value t200290 = get(i_90627, NM(115), SITE(132470)); (num(t200290) * (lat2_90698 + ({ double t200289 = j_90706; (t200289 * G.APART3_3709); }))); });
(void)({ const Value t200291 = feet4_90700; ({ const Value t200292[] = {(less(Value(o_90707), add(e_90705, Value(0.3)), 0) ? get(P15_90704, NM(221), SITE(132471)) : ({ const Value t200293 = self; ({ const Value t200294[] = {P15_90704, get(i_90627, NM(115), SITE(132472)), Value(o_90707), X_90703}; invoke(t200293, NM(1203), SITE(132473), t200294, uint32_t(4)); }); }))}; invoke(t200291, NM(2), SITE(132474), t200292, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_90694, NM(1423), SITE(132475)))) {
{
double N8_90708 = ((2.0 * G.ROWS6_3708) + 1.0);
{ double k_90709 = (G.FEET_3706 - 7.0);
for (; ({ double t200296 = k_90709; (t200296 < (G.FEET_3706 + 7.0)); }); (k_90709 = (k_90709 + 1.0))) {
{ double j_90710 = 1.0;
for (; (j_90710 < (N8_90708 - 2.0)); (j_90710 = (j_90710 + 1.0))) {
{
double a2_90711 = ({ double t200298 = (k_90709 * N8_90708); (t200298 + j_90710); }); Value l_90712 = listed({Value(a2_90711), Value((a2_90711 + 1.0)), Value((a2_90711 + N8_90708)), Value(((a2_90711 + N8_90708) + 1.0))}); Value hs_90713 = ({ const Value t200299 = l_90712; ({ const Value t200300[] = {Value(function(w15137, "", 1, {feet4_90700}, 2))}; invoke(t200299, NM(16), SITE(132476), t200300, uint32_t(1)); }); });
if ((({ Value t200305 = ({ const Value t200301 = global(NM(14), SITE(132477)); ({ Arr* t200302 = array(1); spread(t200302, hs_90713); const Value t200302r = invoke(t200301, NM(251), SITE(132478), t200302->a, uint32_t(t200302->n)); keep(t200302); t200302r; }); }); (num(t200305) - num(({ const Value t200303 = global(NM(14), SITE(132479)); ({ Arr* t200304 = array(1); spread(t200304, hs_90713); const Value t200304r = invoke(t200303, NM(252), SITE(132480), t200304->a, uint32_t(t200304->n)); keep(t200304); t200304r; }); }))); }) > 4.0)) {
{
(void)({ const bool t200306 = true; set(i_90627, NM(1798), Value(t200306), SITE(132481)); t200306; });
return undefined;
}
}
Value X_90714 = ({ Value t200309 = get(i_90627, NM(114), SITE(132482)); add(t200309, Value(({ double t200308 = (({ double t200307 = k_90709; (t200307 - G.FEET_3706); }) + 0.5); (t200308 * G.STEP10_3707); }))); }); Value P15_90715 = ({ const Value t200310 = self; ({ const Value t200311[] = {X_90714, out10_90628}; invoke(t200310, NM(194), SITE(132483), t200311, uint32_t(2)); }); }); double o_90716 = ({ Value t200314 = get(i_90627, NM(115), SITE(132484)); (num(t200314) * (lat2_90698 + ({ double t200313 = (({ double t200312 = j_90710; (t200312 - G.ROWS6_3708); }) + 0.5); (t200313 * G.APART3_3709); }))); });
if (less(Value(o_90716), add((less(get(i_90627, NM(115), SITE(132487)), Value(0.0), 0) ? get(P15_90715, NM(1698), SITE(132485)) : get(P15_90715, NM(1699), SITE(132486))), Value(0.4)), 0)) {
continue;
}
double d_90717 = ({ double t200320 = (num(({ Value t200317 = ({ Value t200316 = ({ Value t200315 = element(hs_90713, 0.0); add(t200315, element(hs_90713, 1.0)); }); add(t200316, element(hs_90713, 2.0)); }); add(t200317, element(hs_90713, 3.0)); })) / 4.0); (t200320 - num(({ const Value t200318 = self; ({ const Value t200319[] = {P15_90715, get(i_90627, NM(115), SITE(132488)), Value(o_90716), X_90714}; invoke(t200318, NM(1203), SITE(132489), t200319, uint32_t(4)); }); }))); });
if ((d_90717 > 0.0)) {
for (Walk t200321(l_90712); t200321.next();) { Value m4_90719 = t200321.now();
(void)({ const Value t200322 = feet4_90700; const Value t200323 = m4_90719; const Value t200324 = element(t200322, t200323); const double t200325 = (num(t200324) - (d_90717 + 0.04)); put(t200322, t200323, Value(t200325)); t200325; });
}
}
}
} }
} }
}
}
(void)({ const Value t200326 = made(SHAPE(2103), {get(q3_90694, NM(78), SITE(132490)), get(q3_90694, NM(139), SITE(132491)), get(q3_90694, NM(141), SITE(132492)), get(q3_90694, NM(65), SITE(132493)), get(i_90627, NM(115), SITE(132494)), Value(lat2_90698), feet4_90700, get(q3_90694, NM(1423), SITE(132495))}); set(i_90627, NM(942), t200326, SITE(132496)); t200326; });
return undefined;
}
}
Value P05_90649 = ({ Value t200328; t200328 = ({ const Value t200329 = get(get(w_90635, NM(79), SITE(132497)), NM(3195), SITE(132498)); if (t200329.none()) goto L200327; element(t200329, get(get(i_90627, NM(726), SITE(132499)), NM(65), SITE(132500))); }); L200327: t200328; });
if (truthy(({ const Value t200331 = P05_90649; !truthy(t200331) ? t200331 : Value(({ Value t200330 = get(i_90627, NM(421), SITE(132501)); equal(t200330, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t200334 = ({ Obj* t200332 = object(2); copyInto(t200332, get(i_90627, NM(726), SITE(132502))); t200332->put(NM(139), ({ const Value t200333[] = {get(i_90627, NM(726), SITE(132503)), get(self, NM(3175), SITE(132504))}; call(P05_90649, undefined, t200333, uint32_t(2)); })); Value{t200332}; }); set(i_90627, NM(726), t200334, SITE(132505)); t200334; });
}
Value q2_90650 = get(i_90627, NM(726), SITE(132506)); Value hut8_90651 = ({ const Value t200341 = ({ const bool t200337 = (equal(get(i_90627, NM(57), SITE(132507)), TX(8991)) && !truthy(get(i_90627, NM(3293), SITE(132508)))); !t200337 ? Value(t200337) : ({ const Value t200335 = G.HUTS_3590; ({ const Value t200336[] = {get(q2_90650, NM(65), SITE(132509))}; invoke(t200335, NM(58), SITE(132510), t200336, uint32_t(1)); }); }); }); !truthy(t200341) ? t200341 : Value(!truthy(({ const bool t200340 = less(get(q2_90650, NM(139), SITE(132511)), Value(60.0), 0); !t200340 ? Value(t200340) : ({ const Value t200338 = get(out10_90628, NM(75), SITE(132512)); ({ const Value t200339[] = {Value(function(w15138, "", 1, {i_90627}, 2))}; invoke(t200338, NM(56), SITE(132513), t200339, uint32_t(1)); }); }); }))); }); Value H6_90652 = ({ const Value t200342 = get(self, NM(3175), SITE(132514)); ({ const Value t200343[] = {get(q2_90650, NM(78), SITE(132515)), get(q2_90650, NM(139), SITE(132516))}; invoke(t200342, NM(54), SITE(132517), t200343, uint32_t(2)); }); }); Value ground5_90653 = (less(get(q2_90650, NM(139), SITE(132520)), Value(53.0), 0) ? ({ const Value t200344 = w_90635; ({ const Value t200345[] = {get(q2_90650, NM(78), SITE(132518))}; invoke(t200344, NM(42), SITE(132519), t200345, uint32_t(1)); }); }) : H6_90652);
(void)({ const Value t200349 = ({ const bool t200348 = equal(get(i_90627, NM(57), SITE(132521)), TX(8991)); t200348 ? Value(t200348) : ({ const Value t200346 = G.LEVEL6_3983; ({ const Value t200347[] = {get(q2_90650, NM(116), SITE(132522))}; invoke(t200346, NM(58), SITE(132523), t200347, uint32_t(1)); }); }); }); set(i_90627, NM(573), t200349, SITE(132524)); t200349; });
Value Q6_90654 = (truthy(({ const Value t200351 = get(i_90627, NM(573), SITE(132525)); !truthy(t200351) ? t200351 : Value(less(get(q2_90650, NM(139), SITE(132526)), Value(53.0), 0)); })) ? ({ Obj* t200350 = object(2); copyInto(t200350, q2_90650); t200350->put(NM(139), Value(53.0)); Value{t200350}; }) : q2_90650); bool sight_90655 = equal(get(i_90627, NM(57), SITE(132527)), TX(4259)); double m3_90656 = Jmax((sight_90655 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_90650, NM(139), SITE(132528)))) * 1.25));
(void)({ const Value t200368 = ({ Value t200367 = made(SHAPE(2104), {get(q2_90650, NM(78), SITE(132529)), get(Q6_90654, NM(139), SITE(132530)), (truthy(({ Value t200355; t200355 = ({ const Value t200356 = get(get(get(get(self, NM(152), SITE(132533)), NM(4), SITE(132534)), NM(79), SITE(132535)), NM(1463), SITE(132536)); if (t200356.none()) goto L200354; ({ const Value t200357[] = {get(q2_90650, NM(116), SITE(132537))}; invoke(t200356, NM(58), SITE(132538), t200357, uint32_t(1)); }); }); L200354: t200355; })) ? ({ const Value t200352 = w_90635; ({ const Value t200353[] = {get(q2_90650, NM(78), SITE(132531))}; invoke(t200352, NM(42), SITE(132532), t200353, uint32_t(1)); }); }) : ground5_90653), Value(m3_90656), Value((sight_90655 ? ({ double t200358 = G.SHARP3_3956; (t200358 / Jmax(200.0, num(get(q2_90650, NM(139), SITE(132539))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t200359 = G.ALONG_3980; ({ const Value t200360[] = {get(q2_90650, NM(116), SITE(132540))}; invoke(t200359, NM(58), SITE(132541), t200360, uint32_t(1)); }); }))), Value((truthy(({ const Value t200361 = G.ALONG_3980; ({ const Value t200362[] = {get(q2_90650, NM(116), SITE(132542))}; invoke(t200361, NM(58), SITE(132543), t200362, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t200366 = hut8_90651; truthy(t200366) ? t200366 : Value(((sight_90655 && !truthy(({ const Value t200363 = G.ALONG_3980; ({ const Value t200364[] = {get(q2_90650, NM(116), SITE(132544))}; invoke(t200363, NM(58), SITE(132545), t200364, uint32_t(1)); }); }))) && !truthy(get(({ const Value t200365[] = {get(q2_90650, NM(116), SITE(132546))}; call(G.hintOf_3829, undefined, t200365, uint32_t(1)); }), NM(573), SITE(132547))))); })}); f15121(t200367, Value(function(w15139, "", 1, {i_90627, Value(sight_90655), q2_90650, ground5_90653, Q6_90654}, 2)), st4_90636, i_90627, opt_90634, f3_90631, old3_90633); }); set(i_90627, NM(1730), t200368, SITE(132548)); t200368; });
if (!truthy(get(i_90627, NM(1730), SITE(132549)))) {
return undefined;
}
if (truthy(({ const Value t200372 = ({ const Value t200371 = ({ const bool t200369 = sight_90655; t200369 ? Value(t200369) : hut8_90651; }); !truthy(t200371) ? t200371 : ({ const Value t200370 = get(get(i_90627, NM(1730), SITE(132550)), NM(1791), SITE(132551)); truthy(t200370) ? t200370 : get(i_90627, NM(409), SITE(132552)); }); }); !truthy(t200372) ? t200372 : f4409(i_90627, (truthy(hut8_90651) ? get(q2_90650, NM(65), SITE(132553)) : get(q2_90650, NM(116), SITE(132554))), undefined); }))) {
{
Value lake4_90722 = (less(get(q2_90650, NM(139), SITE(132558)), Value(53.0), 3) ? ({ const Value t200373 = self; ({ const Value t200374[] = {get(q2_90650, NM(78), SITE(132555)), get(q2_90650, NM(139), SITE(132556)), H6_90652}; invoke(t200373, NM(1509), SITE(132557), t200374, uint32_t(3)); }); }) : null); bool wet7_90723 = !equal(lake4_90722, null); Value isle_90724 = ({ const bool t200376 = (wet7_90723 && sight_90655); !t200376 ? Value(t200376) : get(({ const Value t200375[] = {get(q2_90650, NM(116), SITE(132559))}; call(G.hintOf_3829, undefined, t200375, uint32_t(1)); }), NM(1796), SITE(132560)); });
if ((wet7_90723 && less(get(i_90627, NM(115), SITE(132561)), Value(0.0), 1))) {
{
(void)({ const Value t200377 = get(i_90627, NM(1730), SITE(132562)); invoke(t200377, NM(499), SITE(132563), nullptr, uint32_t(0)); });
(void)({ const Value t200378 = null; set(i_90627, NM(1730), t200378, SITE(132564)); t200378; });
(void)({ const bool t200379 = true; set(i_90627, NM(1798), Value(t200379), SITE(132565)); t200379; });
return undefined;
}
}
(void)({ const Value t200381 = i_90627; Value t200380 = get(t200381, NM(1071), SITE(132566)); if (!truthy(t200380)) { t200380 = ({ Value t200384 = ({ const Value t200382 = self; ({ const Value t200383[] = {get(i_90627, NM(114), SITE(132568)), out10_90628}; invoke(t200382, NM(194), SITE(132569), t200383, uint32_t(2)); }); }); Value t200385 = (truthy(hut8_90651) ? get(q2_90650, NM(65), SITE(132570)) : get(q2_90650, NM(116), SITE(132571))); f4414(self, i_90627, out10_90628, t200384, t200385, (truthy(isle_90724) ? add(lake4_90722, Value(0.7)) : (wet7_90723 ? H6_90652 : ({ 0.0; undefined; })))); }); set(t200381, NM(1071), t200380, SITE(132567)); } t200380; });
(void)({ const Value t200386 = isle_90724; set(get(i_90627, NM(1071), SITE(132572)), NM(1796), t200386, SITE(132573)); t200386; });
(void)f4454(self, i_90627, out10_90628, get(i_90627, NM(1071), SITE(132574)));
return undefined;
}
}
Value c2_90657 = get(i_90627, NM(1730), SITE(132575)); Value p_90658 = ({ const Value t200387 = self; ({ const Value t200388[] = {get(i_90627, NM(114), SITE(132576)), out10_90628}; invoke(t200387, NM(194), SITE(132577), t200388, uint32_t(2)); }); }); double half6_90659 = ({ double t200389 = (-num(get(c2_90657, NM(255), SITE(132578)))); Jmax(t200389, num(get(c2_90657, NM(256), SITE(132579)))); });
if (({ Value t200390 = get(i_90627, NM(421), SITE(132580)); equal(t200390, ({ 0.0; undefined; })); })) {
{
Value street9_90725 = ({ const bool t200393 = less(get(q2_90650, NM(139), SITE(132581)), Value(60.0), 0); !t200393 ? Value(t200393) : ({ const Value t200391 = get(out10_90628, NM(75), SITE(132582)); ({ const Value t200392[] = {Value(function(w15140, "", 1, {i_90627}, 2))}; invoke(t200391, NM(56), SITE(132583), t200392, uint32_t(1)); }); }); }); Value z0_90726 = (less(get(i_90627, NM(115), SITE(132585)), Value(0.0), 0) ? add(Value(30.0), get(p_90658, NM(1698), SITE(132584))) : Value(35.6)); double off3_90727 = ({ double t200394 = Jmax(2.0, (num(get(q2_90650, NM(139), SITE(132586))) - num(z0_90726))); (t200394 * (truthy(street9_90725) ? 0.42 : 1.0)); });
Value lat2_90728 = (less(get(i_90627, NM(115), SITE(132589)), Value(0.0), 0) ? Value(((-num(get(p_90658, NM(1698), SITE(132587)))) - off3_90727)) : add(get(p_90658, NM(1699), SITE(132588)), Value(off3_90727)));
Value edge5_90729 = (less(get(i_90627, NM(115), SITE(132592)), Value(0.0), 0) ? get(p_90658, NM(1698), SITE(132590)) : get(p_90658, NM(1699), SITE(132591))); bool wet7_90730 = (!equal(({ const Value t200395 = self; ({ const Value t200396[] = {get(q2_90650, NM(78), SITE(132593)), get(q2_90650, NM(139), SITE(132594)), H6_90652}; invoke(t200395, NM(1509), SITE(132595), t200396, uint32_t(3)); }); }), null) && less(get(q2_90650, NM(139), SITE(132596)), Value(53.0), 3)); Value need3_90731 = ({ Value t200400 = add(edge5_90729, (truthy(get(i_90627, NM(3293), SITE(132602))) ? add(get(G.BAY_1318, NM(326), SITE(132597)), Value(0.7)) : Value((truthy(({ const bool t200399 = !sight_90655; !t200399 ? Value(t200399) : ({ const Value t200397 = get(self, NM(115), SITE(132598)); ({ const Value t200398[] = {get(i_90627, NM(114), SITE(132599)), get(i_90627, NM(115), SITE(132600))}; invoke(t200397, NM(535), SITE(132601), t200398, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t200400, Value(Jmin(Jmax(num((less(get(i_90627, NM(115), SITE(132605)), Value(0.0), 0) ? get(c2_90657, NM(256), SITE(132603)) : Value((-num(get(c2_90657, NM(255), SITE(132604))))))), Jmin(half6_90659, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_90728))), need3_90731, 0)) {
(void)(lat2_90728 = Value((num(get(i_90627, NM(115), SITE(132606))) * num(need3_90731))));
}
if ((wet7_90730 && less(get(i_90627, NM(115), SITE(132607)), Value(0.0), 1))) {
{
(void)({ const Value t200401 = get(i_90627, NM(1730), SITE(132608)); invoke(t200401, NM(499), SITE(132609), nullptr, uint32_t(0)); });
(void)({ const Value t200402 = null; set(i_90627, NM(1730), t200402, SITE(132610)); t200402; });
(void)({ const bool t200403 = true; set(i_90627, NM(1798), Value(t200403), SITE(132611)); t200403; });
return undefined;
}
}
Value z_90732 = ({ const Value t200404 = self; ({ const Value t200405[] = {p_90658, lat2_90728}; invoke(t200404, NM(1707), SITE(132612), t200405, uint32_t(2)); }); }); Value h4_90733 = ({ const Value t200406 = self; ({ const Value t200407[] = {p_90658, get(i_90627, NM(115), SITE(132613)), Value(std::fabs(num(lat2_90728))), get(i_90627, NM(114), SITE(132614))}; invoke(t200406, NM(1203), SITE(132615), t200407, uint32_t(4)); }); });
if ((less(get(i_90627, NM(115), SITE(132616)), Value(0.0), 0) && less(h4_90733, Value((num(get(p_90658, NM(221), SITE(132617))) - 200.0)), 0))) {
{
(void)({ const Value t200408 = get(i_90627, NM(1730), SITE(132618)); invoke(t200408, NM(499), SITE(132619), nullptr, uint32_t(0)); });
(void)({ const Value t200409 = null; set(i_90627, NM(1730), t200409, SITE(132620)); t200409; });
(void)({ const bool t200410 = true; set(i_90627, NM(1798), Value(t200410), SITE(132621)); t200410; });
return undefined;
}
}
(void)({ const Value t200411 = lat2_90728; set(i_90627, NM(421), t200411, SITE(132622)); t200411; });
Value W9_90734 = (less(get(i_90627, NM(115), SITE(132625)), Value(0.0), 0) ? ({ const Value t200412 = self; ({ const Value t200413[] = {get(i_90627, NM(114), SITE(132623)), z_90732, h4_90733}; invoke(t200412, NM(1509), SITE(132624), t200413, uint32_t(3)); }); }) : null);
(void)({ const Value t200415 = (wet7_90730 ? H6_90652 : Value(Jmax(num(h4_90733), num(({ const Value t200414 = W9_90734; !t200414.none() ? t200414 : Value((-1000000000.0)); }))))); set(i_90627, NM(209), t200415, SITE(132626)); t200415; });
(void)({ const bool t200416 = (wet7_90730 || !equal(W9_90734, null)); set(i_90627, NM(1467), Value(t200416), SITE(132627)); t200416; });
if (equal(get(q2_90650, NM(65), SITE(132628)), TX(1890))) {
{
(void)({ const double t200417 = 0.0; set(i_90627, NM(98), Value(t200417), SITE(132629)); t200417; });
for (Walk t200418(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t200418.next();) { Value u_90736 = t200418.now();
(void)({ const double t200424 = ({ Value t200423 = get(i_90627, NM(98), SITE(132630)); Jmin(num(t200423), (({ Value t200422 = ({ const Value t200419 = self; ({ const Value t200420[] = {p_90658, get(i_90627, NM(115), SITE(132631)), Value(({ Value t200421 = add(edge5_90729, Value(0.1)); Jmax(num(t200421), std::fabs(num(add(lat2_90728, u_90736)))); })), get(i_90627, NM(114), SITE(132632))}; invoke(t200419, NM(1203), SITE(132633), t200420, uint32_t(4)); }); }); (num(t200422) - num(get(i_90627, NM(209), SITE(132634)))); }) - 0.2)); }); set(i_90627, NM(98), Value(t200424), SITE(132635)); t200424; });
}
}
} else {
if (((!wet7_90730 && equal(W9_90734, null)) && (({ Value t200425 = get(c2_90657, NM(256), SITE(132636)); (num(t200425) - num(get(c2_90657, NM(255), SITE(132637)))); }) > 6.0))) {
{
Value low9_90737 = get(i_90627, NM(209), SITE(132638)); Value high4_90738 = get(i_90627, NM(209), SITE(132639));
for (Walk t200426(listed({Value((num(get(c2_90657, NM(255), SITE(132640))) * 0.9)), Value((num(get(c2_90657, NM(255), SITE(132641))) * 0.5)), Value((num(get(c2_90657, NM(256), SITE(132642))) * 0.5)), Value((num(get(c2_90657, NM(256), SITE(132643))) * 0.9))})); t200426.next();) { Value u_90739 = t200426.now();
{
Value o_90740 = add(lat2_90728, u_90739);
if (({ double t200427 = (num(o_90740) * num(get(i_90627, NM(115), SITE(132644)))); less(Value(t200427), add(edge5_90729, Value(1.0)), 0); })) {
continue;
}
Value h5_90741 = ({ const Value t200428 = self; ({ const Value t200429[] = {p_90658, get(i_90627, NM(115), SITE(132645)), Value(std::fabs(num(o_90740))), get(i_90627, NM(114), SITE(132646))}; invoke(t200428, NM(1203), SITE(132647), t200429, uint32_t(4)); }); });
(void)(low9_90737 = Value(Jmin(num(low9_90737), num(h5_90741))));
(void)(high4_90738 = Value(Jmax(num(high4_90738), num(h5_90741))));
}
}
if (((((sight_90655 && !equal(get(q2_90650, NM(116), SITE(132648)), TX(8993))) && (half6_90659 < 45.0)) && (({ Value t200430 = high4_90738; (num(t200430) - num(low9_90737)); }) > 0.7)) && (({ Value t200431 = high4_90738; (num(t200431) - num(low9_90737)); }) < 7.0))) {
{
(void)({ const double t200432 = (num(high4_90738) - 0.3); set(i_90627, NM(209), Value(t200432), SITE(132649)); t200432; });
(void)({ const Value t200433 = low9_90737; set(i_90627, NM(894), t200433, SITE(132650)); t200433; });
}
} else {
(void)({ const double t200434 = 1.0; set(i_90627, NM(3298), Value(t200434), SITE(132651)); t200434; });
}
}
} else {
if (((!wet7_90730 && equal(W9_90734, null)) && (({ Value t200435 = get(c2_90657, NM(256), SITE(132652)); (num(t200435) - num(get(c2_90657, NM(255), SITE(132653)))); }) > 1.6))) {
(void)({ const double t200436 = 1.0; set(i_90627, NM(3298), Value(t200436), SITE(132654)); t200436; });
}
}
}
if (truthy(({ const Value t200438 = ({ const Value t200437 = get(i_90627, NM(3298), SITE(132655)); !truthy(t200437) ? t200437 : Value(!sight_90655); }); !truthy(t200438) ? t200438 : Value(!equal(get(q2_90650, NM(65), SITE(132656)), TX(1890))); }))) {
{ Value u_90742 = get(c2_90657, NM(255), SITE(132657)); Value was_90743 = null;
for (; ({ Value t200440 = u_90742; less(t200440, get(c2_90657, NM(256), SITE(132658)), 2); }); (void)(u_90742 = add(u_90742, Value(2.0)))) {
{
Value o_90744 = ({ Value t200441 = lat2_90728; add(t200441, u_90742); });
if (({ double t200442 = (num(o_90744) * num(get(i_90627, NM(115), SITE(132659)))); less(Value(t200442), add(edge5_90729, Value(1.0)), 0); })) {
continue;
}
Value h5_90745 = ({ const Value t200443 = self; ({ const Value t200444[] = {p_90658, get(i_90627, NM(115), SITE(132660)), Value(std::fabs(num(o_90744))), get(i_90627, NM(114), SITE(132661))}; invoke(t200443, NM(1203), SITE(132662), t200444, uint32_t(4)); }); });
if ((!equal(was_90743, null) && (std::fabs((num(h5_90745) - num(was_90743))) > 2.0))) {
{
(void)({ const Value t200445 = get(i_90627, NM(1730), SITE(132663)); invoke(t200445, NM(499), SITE(132664), nullptr, uint32_t(0)); });
(void)({ const Value t200446 = null; set(i_90627, NM(1730), t200446, SITE(132665)); t200446; });
(void)({ const bool t200447 = true; set(i_90627, NM(1798), Value(t200447), SITE(132666)); t200447; });
return undefined;
}
}
(void)(was_90743 = h5_90745);
}
} }
}
}
}
if (truthy(({ const Value t200453 = ({ const Value t200448 = G.ALONG_3980; ({ const Value t200449[] = {get(q2_90650, NM(116), SITE(132667))}; invoke(t200448, NM(58), SITE(132668), t200449, uint32_t(1)); }); }); truthy(t200453) ? t200453 : Value((sight_90655 && ({ Value t200452 = (less(get(i_90627, NM(115), SITE(132672)), Value(0.0), 0) ? get(c2_90657, NM(256), SITE(132669)) : Value(({ double t200450 = (-num(get(c2_90657, NM(255), SITE(132670)))); Jmax(t200450, num(get(c2_90657, NM(256), SITE(132671)))); }))); less(t200452, Value((({ double t200451 = std::fabs(num(get(i_90627, NM(421), SITE(132673)))); (t200451 - num((less(get(i_90627, NM(115), SITE(132676)), Value(0.0), 0) ? get(p_90658, NM(1698), SITE(132674)) : get(p_90658, NM(1699), SITE(132675))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t200456 = ({ const Value t200454 = G.ALONG_3980; ({ const Value t200455[] = {get(q2_90650, NM(116), SITE(132677))}; invoke(t200454, NM(58), SITE(132678), t200455, uint32_t(1)); }); }); truthy(t200456) ? t200456 : get(i_90627, NM(1467), SITE(132679)); }))) {
(void)({ const Value t200457 = self; ({ const Value t200458[] = {i_90627, out10_90628}; invoke(t200457, NM(394), SITE(132680), t200458, uint32_t(2)); }); });
} else {
(void)({ const Value t200459 = self; ({ const Value t200460[] = {i_90627, out10_90628, ground5_90653}; invoke(t200459, NM(2386), SITE(132681), t200460, uint32_t(3)); }); });
}
(void)({ const bool t200461 = true; set(i_90627, NM(96), Value(t200461), SITE(132682)); t200461; });
(void)({ const Value t200462 = ({ 0.0; undefined; }); set(i_90627, NM(894), t200462, SITE(132683)); t200462; });
}
} else {
if (truthy(get(i_90627, NM(3298), SITE(132684)))) {
(void)({ const Value t200463 = self; ({ const Value t200464[] = {i_90627, out10_90628, p_90658, ground5_90653, Value((less(get(i_90627, NM(115), SITE(132685)), Value(0.0), 1) && !truthy(get(get(i_90627, NM(1730), SITE(132686)), NM(39), SITE(132687)))))}; invoke(t200463, NM(3298), SITE(132688), t200464, uint32_t(5)); }); });
} else {
(void)({ const Value t200465 = self; ({ const Value t200466[] = {i_90627, out10_90628, p_90658, get(i_90627, NM(421), SITE(132689)), Value(({ Value t200468 = get(i_90627, NM(209), SITE(132690)); (num(t200468) - (truthy(({ const bool t200467 = sight_90655; !t200467 ? Value(t200467) : get(i_90627, NM(573), SITE(132691)); })) ? 0.25 : 0.0)); })), Value((less(get(i_90627, NM(115), SITE(132692)), Value(0.0), 1) && !truthy(get(get(i_90627, NM(1730), SITE(132693)), NM(39), SITE(132694))))), get(i_90627, NM(98), SITE(132695))}; invoke(t200465, NM(793), SITE(132696), t200466, uint32_t(7)); }); });
}
}
if (({ Value t200469 = get(i_90627, NM(894), SITE(132697)); !equal(t200469, ({ 0.0; undefined; })); })) {
(void)({ const Value t200470 = self; ({ const Value t200471[] = {i_90627, out10_90628}; invoke(t200470, NM(3299), SITE(132698), t200471, uint32_t(2)); }); });
}
if (truthy(({ Value t200473; t200473 = ({ const Value t200475 = ({ const Value t200474 = get(i_90627, NM(1730), SITE(132699)); if (t200474.none()) goto L200472; get(t200474, NM(1732), SITE(132700)); }); if (t200475.none()) goto L200472; lengthOf(t200475, SITE(132701)); }); L200472: t200473; }))) {
{
Value c3_90746 = get(i_90627, NM(1730), SITE(132702)); bool flip4_90747 = (less(get(i_90627, NM(115), SITE(132703)), Value(0.0), 1) && !truthy(get(c3_90746, NM(39), SITE(132704)))); Value l0_90748 = ({ const Value t200476[] = {p_90658, get(i_90627, NM(421), SITE(132705))}; call(G.bow2_3475, undefined, t200476, uint32_t(2)); });
(void)({ const Value t200478 = ({ const Value t200477[] = {get(c3_90746, NM(1732), SITE(132706)), Value(function(w15141, "", 2, {i_90627, out10_90628, Value(flip4_90747), c3_90746, p_90658, l0_90748, self}, 2))}; call(G.vents_3595, undefined, t200477, uint32_t(2)); }); set(i_90627, NM(1732), t200478, SITE(132707)); t200478; });
}
}
if (!sight_90655) {
(void)({ const bool t200479 = true; set(i_90627, NM(2179), Value(t200479), SITE(132708)); t200479; });
}
}
 catch (Thrown& t200134) { (void)t200134; Value e_90753 = t200134.v;
(void)({ const bool t200480 = !truthy(get(i_90627, NM(265), SITE(132709))); set(i_90627, NM(1798), Value(t200480), SITE(132710)); t200480; });
if (!truthy(get(self, NM(2409), SITE(132711)))) {
(void)({ const Value t200481 = construct(global(NM(483), SITE(132712)), nullptr, uint32_t(0)); set(self, NM(2409), t200481, SITE(132713)); t200481; });
}
Value n3_90754 = ({ const Value t200489 = ({ const Value t200488 = ({ Value t200483; t200483 = ({ const Value t200484 = get(i_90627, NM(726), SITE(132714)); if (t200484.none()) goto L200482; get(t200484, NM(116), SITE(132715)); }); L200482: t200483; }); truthy(t200488) ? t200488 : ({ Value t200486; t200486 = ({ const Value t200487 = get(i_90627, NM(726), SITE(132716)); if (t200487.none()) goto L200485; get(t200487, NM(65), SITE(132717)); }); L200485: t200486; }); }); truthy(t200489) ? t200489 : get(i_90627, NM(57), SITE(132718)); });
if (!truthy(({ const Value t200490 = get(self, NM(2409), SITE(132719)); ({ const Value t200491[] = {n3_90754}; invoke(t200490, NM(58), SITE(132720), t200491, uint32_t(1)); }); }))) {
{
(void)({ const Value t200492 = get(self, NM(2409), SITE(132721)); ({ const Value t200493[] = {n3_90754}; invoke(t200492, NM(241), SITE(132722), t200493, uint32_t(1)); }); });
(void)({ const Value t200494 = global(NM(2352), SITE(132723)); ({ const Value t200495[] = {TX(8994), n3_90754, get(e_90753, NM(2667), SITE(132724))}; invoke(t200494, NM(32), SITE(132725), t200495, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// at15 117831
Value f15177(Value o3_91110, Value y_91111, Value p_91103, Value out10_91062) { Globals& G = *now_; 
return listed({({ Value t201103 = get(p_91103, NM(7), SITE(133383)); add(t201103, Value(({ Value t201102 = get(p_91103, NM(160), SITE(133384)); (num(t201102) * num((o3_91110 = ({ const Value t201101[] = {p_91103, o3_91110}; call(G.bow2_3475, undefined, t201101, uint32_t(2)); })))); }))); }), add(Value(({ Value t201104 = get(p_91103, NM(221), SITE(133385)); (num(t201104) - num(get(out10_91062, NM(8), SITE(133386)))); })), y_91111), ({ Value t201106 = get(p_91103, NM(139), SITE(133387)); add(t201106, Value(({ Value t201105 = get(p_91103, NM(146), SITE(133388)); (num(t201105) * num(o3_91110)); }))); })});
}
// tend 118143
Value w15205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91249 = c[0]; Value tex2_91250 = c[1]; Value all6_91251 = c[2]; 
Value q2_91252 = get(self, NM(1664), SITE(133846));
if (!truthy(q2_91252)) {
return undefined;
}
(void)({ const Value t201508 = tex2_91250; set(self, NM(1358), t201508, SITE(133847)); t201508; });
Value A3_91253 = ({ const Value t201509 = tex2_91250; ({ const Value t201510[] = {get(q2_91252, NM(50), SITE(133848))}; invoke(t201509, NM(197), SITE(133849), t201510, uint32_t(1)); }); }); Value g_91254 = get(gl_91249, NM(266), SITE(133850));
if (!truthy(A3_91253)) {
return undefined;
}
if (!truthy(get(self, NM(1417), SITE(133851)))) {
{
(void)({ const Value t201512 = self; Value t201511 = get(t201512, NM(1727), SITE(133852)); if (!truthy(t201511)) { t201511 = Value(array()); set(t201512, NM(1727), t201511, SITE(133853)); } t201511; });
Value i_91256 = ({ const Value t201513 = get(self, NM(1727), SITE(133854)); ({ const Value t201514[] = {Value(function(w15206, "", 1, {self}, 2))}; invoke(t201513, NM(471), SITE(133855), t201514, uint32_t(1)); }); });
Value t_91257 = (less(i_91256, Value(0.0), 0) ? null : element(get(self, NM(1727), SITE(133856)), i_91256));
if (((!truthy(t_91257) || ({ Value t201515 = get(t_91257, NM(4), SITE(133857)); !equal(t201515, get(A3_91253, NM(4), SITE(133858))); })) || ({ Value t201516 = get(t_91257, NM(203), SITE(133859)); !equal(t201516, get(A3_91253, NM(203), SITE(133860))); }))) {
{
if (truthy(t_91257)) {
{
(void)({ const Value t201517 = gl_91249; ({ const Value t201518[] = {t_91257}; invoke(t201517, NM(1070), SITE(133861), t201518, uint32_t(1)); }); });
(void)({ const Value t201519 = get(self, NM(1727), SITE(133862)); ({ const Value t201520[] = {i_91256, Value(1.0)}; invoke(t201519, NM(344), SITE(133863), t201520, uint32_t(2)); }); });
}
}
(void)({ const Value t201521 = get(self, NM(1727), SITE(133864)); ({ const Value t201522[] = {(t_91257 = ({ const Value t201523 = gl_91249; ({ const Value t201524[] = {get(A3_91253, NM(4), SITE(133865)), get(A3_91253, NM(203), SITE(133866))}; invoke(t201523, NM(1535), SITE(133867), t201524, uint32_t(2)); }); }))}; invoke(t201521, NM(2), SITE(133868), t201522, uint32_t(1)); }); });
}
}
(void)({ const Value t201525 = t_91257; set(q2_91252, NM(153), t201525, SITE(133869)); t201525; });
}
}
Value n3_91255 = (truthy(({ const Value t201526 = all6_91251; truthy(t201526) ? t201526 : Value(!truthy(element(get(self, NM(164), SITE(133871)), 0.0))); })) ? get(A3_91253, NM(203), SITE(133870)) : Value(128.0));
(void)({ const Value t201527 = g_91254; ({ const Value t201528[] = {get(g_91254, NM(3314), SITE(133872)), get(get(q2_91252, NM(153), SITE(133873)), NM(202), SITE(133874))}; invoke(t201527, NM(3315), SITE(133875), t201528, uint32_t(2)); }); });
(void)({ const Value t201529 = g_91254; ({ const Value t201530[] = {Value(0.0), Value(0.0), get(A3_91253, NM(4), SITE(133876)), get(A3_91253, NM(203), SITE(133877))}; invoke(t201529, NM(3316), SITE(133878), t201530, uint32_t(4)); }); });
(void)({ const Value t201531 = g_91254; ({ const Value t201532[] = {get(g_91254, NM(3317), SITE(133879))}; invoke(t201531, NM(1737), SITE(133880), t201532, uint32_t(1)); }); });
(void)({ const Value t201533 = g_91254; ({ const Value t201534[] = {Value(0.0), get(self, NM(1417), SITE(133881)), get(A3_91253, NM(4), SITE(133882)), n3_91255}; invoke(t201533, NM(3318), SITE(133883), t201534, uint32_t(4)); }); });
(void)({ const Value t201535 = g_91254; ({ const Value t201536[] = {get(g_91254, NM(1736), SITE(133884))}; invoke(t201535, NM(1899), SITE(133885), t201536, uint32_t(1)); }); });
(void)({ const Value t201537 = g_91254; ({ const Value t201538[] = {get(g_91254, NM(3319), SITE(133886))}; invoke(t201537, NM(1899), SITE(133887), t201538, uint32_t(1)); }); });
(void)({ const Value t201539 = gl_91249; ({ const Value t201540[] = {A3_91253, Value(0.0)}; invoke(t201539, NM(1063), SITE(133888), t201540, uint32_t(2)); }); });
(void)({ const Value t201541 = gl_91249; ({ const Value t201542[] = {TX(2455), made(SHAPE(2032), {Value(0.0)})}; invoke(t201541, NM(760), SITE(133889), t201542, uint32_t(2)); }); });
(void)({ const Value t201543 = g_91254; ({ const Value t201544[] = {get(get(gl_91249, NM(1663), SITE(133890)), NM(188), SITE(133891))}; invoke(t201543, NM(3320), SITE(133892), t201544, uint32_t(1)); }); });
(void)({ const Value t201545 = g_91254; ({ const Value t201546[] = {get(g_91254, NM(3321), SITE(133893)), Value(0.0), Value(4.0)}; invoke(t201545, NM(3322), SITE(133894), t201546, uint32_t(3)); }); });
(void)({ const Value t201547 = g_91254; ({ const Value t201548[] = {get(g_91254, NM(3317), SITE(133895))}; invoke(t201547, NM(1899), SITE(133896), t201548, uint32_t(1)); }); });
(void)({ const Value t201549 = g_91254; ({ const Value t201550[] = {get(g_91254, NM(3314), SITE(133897)), null}; invoke(t201549, NM(3315), SITE(133898), t201550, uint32_t(2)); }); });
(void)({ const Value t201551 = g_91254; ({ const Value t201552[] = {null}; invoke(t201551, NM(3320), SITE(133899), t201552, uint32_t(1)); }); });
(void)({ const Value t201553 = self; const Value t201555 = get(t201553, NM(1417), SITE(133900)); const Value t201556 = add(t201555, n3_91255); set(t201553, NM(1417), t201556, SITE(133901)); t201556; });
if (({ Value t201557 = get(self, NM(1417), SITE(133902)); less(t201557, get(A3_91253, NM(203), SITE(133903)), 3); })) {
{
(void)({ const Value t201558 = null; set(self, NM(1664), t201558, SITE(133904)); t201558; });
(void)({ const Value t201559 = self; ({ const Value t201560[] = {q2_91252}; invoke(t201559, NM(585), SITE(133905), t201560, uint32_t(1)); }); });
}
}
return undefined;
}
// I 119753
Value w15277(const Call& c) { (void)c;     Value a2_91546 = c[0]; Value b_91547 = c[1]; Value t_91548 = c[2]; 
return add(a2_91546, Value(((num(b_91547) - num(a2_91546)) * num(t_91548))));
}
// back 121755
Value w15434(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91953 = c[0]; 
(void)({ const Value t204358[] = {P15_91953, TX(9137)}; call(G.line5_4048, undefined, t204358, uint32_t(2)); });
(void)({ const Value t204359[] = {P15_91953, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(9009), Value(true), Value(1.4)}; call(G.lam_7252, undefined, t204359, uint32_t(5)); });
(void)({ const Value t204360 = P15_91953; ({ const Value t204361[] = {({ const Value t204362[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan2_4027, undefined, t204362, uint32_t(5)); }), TX(356), Value(0.6)}; invoke(t204360, NM(202), SITE(135090), t204361, uint32_t(3)); }); });
(void)({ const Value t204363[] = {P15_91953, Value(74.0)}; call(G.keip_4096, undefined, t204363, uint32_t(2)); });
(void)({ const Value t204364 = P15_91953; ({ const Value t204365[] = {({ const Value t204366[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx2_4025, undefined, t204366, uint32_t(5)); }), TX(2581)}; invoke(t204364, NM(202), SITE(135091), t204365, uint32_t(2)); }); });
(void)({ const Value t204367 = P15_91953; ({ const Value t204368[] = {TX(362), ({ const Value t204369[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx2_4025, undefined, t204369, uint32_t(5)); })}; invoke(t204367, NM(287), SITE(135092), t204368, uint32_t(2)); }); });
return undefined;
}
// nose 121838
Value w15440(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91962 = c[0]; 
(void)({ Value t204446 = ({ const Value t204445[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_4024, undefined, t204445, uint32_t(4)); }); f4912(P15_91962, t204446, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t204447 = P15_91962; ({ const Value t204448[] = {({ const Value t204449[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov2_4026, undefined, t204449, uint32_t(3)); }), Value(0.5), TX(2603), Value(0.8)}; invoke(t204447, NM(570), SITE(135112), t204448, uint32_t(4)); }); });
(void)({ const Value t204450 = P15_91962; ({ const Value t204451[] = {TX(1937), ({ const Value t204452[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_4024, undefined, t204452, uint32_t(4)); })}; invoke(t204450, NM(287), SITE(135113), t204451, uint32_t(2)); }); });
Value d_91963 = ({ const Value t204453[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t204453, uint32_t(7)); });
(void)({ const Value t204454[] = {P15_91962, d_91963, Value(64.0), Value(86.0)}; call(G.hole2_4050, undefined, t204454, uint32_t(4)); });
(void)({ const Value t204455[] = {P15_91962, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(363), Value(0.85), Value(2.2)}; call(G.slats_4049, undefined, t204455, uint32_t(9)); });
(void)({ const Value t204456 = P15_91962; ({ const Value t204457[] = {d_91963, Value(1.1), TX(363), Value(0.8)}; invoke(t204456, NM(204), SITE(135114), t204457, uint32_t(4)); }); });
(void)({ const Value t204458[] = {P15_91962, ({ const Value t204459[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan2_4027, undefined, t204459, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_4050, undefined, t204458, uint32_t(4)); });
(void)({ const Value t204460 = P15_91962; ({ const Value t204461[] = {({ const Value t204462[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov2_4026, undefined, t204462, uint32_t(4)); }), TX(242)}; invoke(t204460, NM(127), SITE(135115), t204461, uint32_t(2)); }); });
(void)f4922(P15_91962, 68.0, 36.0, 3.6);
return undefined;
}
// stacks 122747
Value w15502(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92135 = c[0]; Value x_92136 = c[1]; Value y02_92137 = c[2]; Value y12_92138 = c[3]; 
Value d_92139 = ({ const Value t205260[] = {Value((num(x_92136) - 6.4)), y02_92137, add(x_92136, Value(6.4)), y12_92138, Value(2.0)}; call(G.bx2_4025, undefined, t205260, uint32_t(5)); });
(void)({ const Value t205261 = P15_92135; ({ const Value t205262[] = {d_92139, TX(363)}; invoke(t205261, NM(127), SITE(135364), t205262, uint32_t(2)); }); });
(void)({ const Value t205263 = P15_92135; ({ const Value t205264[] = {({ const Value t205265[] = {Value((num(x_92136) - 6.4)), y02_92137, Value((num(x_92136) - 2.6)), y12_92138, Value(1.0)}; call(G.bx2_4025, undefined, t205265, uint32_t(5)); }), TX(242), Value(0.4)}; invoke(t205263, NM(127), SITE(135365), t205264, uint32_t(3)); }); });
(void)({ const Value t205266 = P15_92135; ({ const Value t205267[] = {({ const Value t205268[] = {add(x_92136, Value(3.4)), y02_92137, add(x_92136, Value(6.4)), y12_92138, Value(1.0)}; call(G.bx2_4025, undefined, t205268, uint32_t(5)); }), TX(242), Value(0.3)}; invoke(t205266, NM(127), SITE(135366), t205267, uint32_t(3)); }); });
(void)({ const Value t205269 = P15_92135; ({ const Value t205270[] = {d_92139, Value(0.5), TX(242), Value(0.7)}; invoke(t205269, NM(570), SITE(135367), t205270, uint32_t(4)); }); });
{ Value y_92140 = add(y02_92137, Value(30.0));
for (; ({ Value t205272 = y_92140; less(t205272, add(y02_92137, Value(90.0)), 0); }); (void)(y_92140 = add(y_92140, Value(9.0)))) {
(void)({ const Value t205273 = P15_92135; ({ const Value t205274[] = {glue({TX(260), Value((num(x_92136) - 4.6)), TX(1), y_92140, TX(241), add(x_92136, Value(4.6)), TX(1), y_92140}), Value(2.2), TX(242), Value(0.55)}; invoke(t205273, NM(570), SITE(135368), t205274, uint32_t(4)); }); });
} }
return undefined;
}
// function 123014
Value w15532(const Call& c) { (void)c;   const Value dx_92193 = c.fn->held_()[0]; const Value y_92194 = c.fn->held_()[1];  Value p_92200 = c[0]; 
return glue({add(element(p_92200, 0.0), dx_92193), TX(1), add(element(p_92200, 1.0), y_92194)});
}
// nose 124660
Value w15651(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92517 = c[0]; 
(void)({ const Value t207526[] = {P15_92517, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_4149, undefined, t207526, uint32_t(5)); });
(void)({ const Value t207527[] = {P15_92517, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_4146, undefined, t207527, uint32_t(5)); });
(void)({ const Value t207528[] = {P15_92517, ({ const Value t207529[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx2_4025, undefined, t207529, uint32_t(4)); }), Value(function(w15652, "", 0, {P15_92517}, 2))}; call(G.inside9_4032, undefined, t207528, uint32_t(3)); });
for (Walk t207530(listed({Value(40.0), Value(84.0)})); t207530.next();) { Value x_92518 = t207530.now();
{
(void)({ const Value t207531 = P15_92517; ({ const Value t207532[] = {({ const Value t207533[] = {Value((num(x_92518) - 9.0)), Value(312.0), add(x_92518, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx2_4025, undefined, t207533, uint32_t(5)); }), TX(242)}; invoke(t207531, NM(127), SITE(136142), t207532, uint32_t(2)); }); });
(void)({ const Value t207534 = P15_92517; ({ const Value t207535[] = {({ const Value t207536[] = {Value((num(x_92518) - 7.0)), Value(313.4), add(x_92518, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx2_4025, undefined, t207536, uint32_t(5)); }), TX(1681)}; invoke(t207534, NM(127), SITE(136143), t207535, uint32_t(2)); }); });
}
}
return undefined;
}
// rear 125296
Value w15688(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92655 = c[0]; 
Value B13_92656 = ({ const Value t208713[] = {G.S32_4166, TX(9602)}; call(G.hull4_4158, undefined, t208713, uint32_t(2)); });
(void)({ const Value t208714 = P15_92655; ({ const Value t208715[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t208714, NM(719), SITE(136550), t208715, uint32_t(3)); }); });
(void)({ const Value t208716 = P15_92655; ({ const Value t208717[] = {({ const Value t208718[] = {TX(9603)}; call(G.m_4157, undefined, t208718, uint32_t(1)); }), TX(242)}; invoke(t208716, NM(202), SITE(136551), t208717, uint32_t(2)); }); });
(void)({ const Value t208719 = P15_92655; ({ const Value t208720[] = {B13_92656}; invoke(t208719, NM(202), SITE(136552), t208720, uint32_t(1)); }); });
(void)({ const Value t208721[] = {P15_92655, B13_92656, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round11_4161, undefined, t208721, uint32_t(6)); });
(void)({ const Value t208722[] = {P15_92655, B13_92656, Value(100.0), Value(117.0), TX(289), Value(0.12)}; call(G.band5_4162, undefined, t208722, uint32_t(6)); });
(void)({ const Value t208723 = P15_92655; ({ const Value t208724[] = {({ const Value t208725[] = {TX(9604)}; call(G.s_4156, undefined, t208725, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.5), TX(356), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.32)})})}; invoke(t208723, NM(1869), SITE(136553), t208724, uint32_t(4)); }); });
Value K_92657 = ({ const Value t208726[] = {TX(9605)}; call(G.m_4157, undefined, t208726, uint32_t(1)); });
(void)({ const Value t208727 = P15_92655; ({ const Value t208728[] = {K_92657, TX(242)}; invoke(t208727, NM(202), SITE(136554), t208728, uint32_t(2)); }); });
(void)({ const Value t208729 = P15_92655; ({ const Value t208730[] = {K_92657, Value(0.4), TX(2576), Value(0.8)}; invoke(t208729, NM(204), SITE(136555), t208730, uint32_t(4)); }); });
{ double i_92662 = 0.0;
for (; (i_92662 < 5.0); (i_92662 = (i_92662 + 1.0))) {
{
double y_92663 = (90.8 + (i_92662 * 3.6)); double x_92664 = (34.0 + (i_92662 * 0.4)); Value L5_92665 = ({ const Value t208732[] = {glue({TX(9606), Value(y_92663), TX(9386), Value(x_92664), TX(1), Value((y_92663 - 0.1)), TX(9386), Value((47.4 + (i_92662 * 0.3))), TX(1), Value((y_92663 - 1.0)), TX(9386), Value((48.0 + (i_92662 * 0.3))), TX(1), Value((y_92663 + 1.0)), TX(9386), Value(x_92664), TX(1), Value((y_92663 + 2.3)), TX(9607), Value((y_92663 + 2.5)), TX(332)})}; call(G.m_4157, undefined, t208732, uint32_t(1)); });
(void)({ const Value t208733 = P15_92655; ({ const Value t208734[] = {L5_92665, Value(y_92663), Value((y_92663 + 2.9)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)})})})}; invoke(t208733, NM(266), SITE(136556), t208734, uint32_t(4)); }); });
(void)({ const Value t208735 = P15_92655; ({ const Value t208736[] = {glue({TX(260), Value(x_92664), TX(1), Value(y_92663), TX(241), Value(x_92664), TX(1), Value((y_92663 + 2.3))}), Value(0.3), TX(242), Value(0.8)}; invoke(t208735, NM(570), SITE(136557), t208736, uint32_t(4)); }); });
}
} }
(void)({ const Value t208737 = P15_92655; ({ const Value t208738[] = {({ const Value t208739[] = {TX(9608)}; call(G.s_4156, undefined, t208739, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.12)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t208737, NM(1869), SITE(136558), t208738, uint32_t(4)); }); });
Value L3_92658 = ({ const Value t208740[] = {TX(9609)}; call(G.m_4157, undefined, t208740, uint32_t(1)); });
(void)({ const Value t208741 = P15_92655; ({ const Value t208742[] = {L3_92658}; invoke(t208741, NM(202), SITE(136559), t208742, uint32_t(1)); }); });
(void)({ const Value t208743 = P15_92655; ({ const Value t208744[] = {L3_92658, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.7), TX(356), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t208743, NM(266), SITE(136560), t208744, uint32_t(4)); }); });
(void)({ const Value t208745 = P15_92655; ({ const Value t208746[] = {TX(9610), Value(0.5), TX(2576), Value(0.85)}; invoke(t208745, NM(570), SITE(136561), t208746, uint32_t(4)); }); });
(void)({ const Value t208747 = P15_92655; ({ const Value t208748[] = {({ const Value t208749[] = {TX(9611)}; call(G.s_4156, undefined, t208749, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.5)}; invoke(t208747, NM(204), SITE(136562), t208748, uint32_t(4)); }); });
(void)({ const Value t208750 = P15_92655; ({ const Value t208751[] = {({ const Value t208752[] = {TX(9612)}; call(G.m_4157, undefined, t208752, uint32_t(1)); }), TX(242)}; invoke(t208750, NM(202), SITE(136563), t208751, uint32_t(2)); }); });
(void)({ const Value t208753 = P15_92655; ({ const Value t208754[] = {TX(362), ({ const Value t208755[] = {TX(9613)}; call(G.m_4157, undefined, t208755, uint32_t(1)); }), listed({Value(70.0), Value(20.0), Value(22.0)})}; invoke(t208753, NM(287), SITE(136564), t208754, uint32_t(3)); }); });
Value G17_92659 = ({ const Value t208756[] = {TX(9614)}; call(G.m_4157, undefined, t208756, uint32_t(1)); });
(void)({ const Value t208757 = P15_92655; ({ const Value t208758[] = {G17_92659, TX(242)}; invoke(t208757, NM(202), SITE(136565), t208758, uint32_t(2)); }); });
(void)({ const Value t208759 = P15_92655; ({ const Value t208760[] = {G17_92659, Value(0.4), TX(2576), Value(0.8)}; invoke(t208759, NM(204), SITE(136566), t208760, uint32_t(4)); }); });
{ double r_92666 = 0.0;
for (; (r_92666 < 4.0); (r_92666 = (r_92666 + 1.0))) {
{ double q2_92667 = 0.0;
for (; (q2_92667 < 18.0); (q2_92667 = (q2_92667 + 1.0))) {
{
double x_92668 = (q2_92667 * 4.4); double y_92669 = ({ double t208763 = (68.4 + (r_92666 * 2.7)); (t208763 + (truthy(double(i32(q2_92667) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_92669 < (70.8 - (Jmax(0.0, (x_92668 - 40.0)) * 0.27))) || (x_92668 > (74.5 - (Jmax(0.0, (y_92669 - 70.0)) * 1.1)))) || (y_92669 > (77.4 - (Jmax(0.0, (x_92668 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t208764 = P15_92655; const Value t208765 = element(t208764, (truthy(x_92668) ? TX(9002) : TX(2450))); ({ const Value t208766[] = {glue({TX(260), Value((x_92668 - 1.6)), TX(1), Value((y_92669 + 1.35)), TX(241), Value((x_92668 + 1.6)), TX(1), Value((y_92669 + 1.35)), TX(241), Value((x_92668 + 2.8)), TX(1), Value(y_92669), TX(241), Value((x_92668 + 1.6)), TX(1), Value((y_92669 - 1.35)), TX(241), Value((x_92668 - 1.6)), TX(1), Value((y_92669 - 1.35)), TX(241), Value((x_92668 - 2.8)), TX(1), Value(y_92669), TX(262)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t208765, t208764, t208766, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t208767 = P15_92655; ({ const Value t208768[] = {({ const Value t208769[] = {TX(9615)}; call(G.s_4156, undefined, t208769, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t208767, NM(570), SITE(136567), t208768, uint32_t(4)); }); });
(void)({ const Value t208770 = P15_92655; ({ const Value t208771[] = {({ const Value t208772[] = {TX(9616)}; call(G.s_4156, undefined, t208772, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t208770, NM(127), SITE(136568), t208771, uint32_t(2)); }); });
(void)({ const Value t208773 = P15_92655; ({ const Value t208774[] = {({ const Value t208775[] = {TX(9616)}; call(G.s_4156, undefined, t208775, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t208773, NM(1869), SITE(136569), t208774, uint32_t(4)); }); });
(void)({ const Value t208776 = P15_92655; ({ const Value t208777[] = {TX(2595), ({ const Value t208778[] = {TX(9617)}; call(G.s_4156, undefined, t208778, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t208776, NM(287), SITE(136570), t208777, uint32_t(3)); }); });
(void)({ const Value t208779 = P15_92655; ({ const Value t208780[] = {TX(1937), ({ const Value t208781[] = {TX(9618)}; call(G.s_4156, undefined, t208781, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t208779, NM(287), SITE(136571), t208780, uint32_t(3)); }); });
(void)({ const Value t208782 = P15_92655; ({ const Value t208783[] = {TX(47), ({ const Value t208784[] = {TX(9619)}; call(G.s_4156, undefined, t208784, uint32_t(1)); })}; invoke(t208782, NM(287), SITE(136572), t208783, uint32_t(2)); }); });
(void)({ const Value t208785 = P15_92655; ({ const Value t208786[] = {({ const Value t208787[] = {TX(9619)}; call(G.s_4156, undefined, t208787, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(8997), Value(0.6)}), listed({Value(0.5), TX(8997), Value(0.0)}), listed({Value(1.0), TX(8997), Value(0.45)})})}; invoke(t208785, NM(1869), SITE(136573), t208786, uint32_t(4)); }); });
(void)({ const Value t208788 = P15_92655; ({ const Value t208789[] = {({ const Value t208790[] = {TX(9620)}; call(G.s_4156, undefined, t208790, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(356), Value(0.02)}), listed({Value(1.0), TX(356), Value(0.16)})})}; invoke(t208788, NM(1869), SITE(136574), t208789, uint32_t(4)); }); });
(void)({ const Value t208791 = P15_92655; ({ const Value t208792[] = {({ const Value t208793[] = {TX(9621)}; call(G.s_4156, undefined, t208793, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(356), Value(0.06)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t208791, NM(1869), SITE(136575), t208792, uint32_t(4)); }); });
(void)({ const Value t208794[] = {P15_92655, B13_92656, Value(55.0), Value(68.0), TX(289), Value(0.22)}; call(G.band5_4162, undefined, t208794, uint32_t(6)); });
(void)({ const Value t208795 = P15_92655; ({ const Value t208796[] = {({ const Value t208797[] = {TX(9622)}; call(G.s_4156, undefined, t208797, uint32_t(1)); }), Value(0.4), TX(289), Value(0.55)}; invoke(t208795, NM(204), SITE(136576), t208796, uint32_t(4)); }); });
(void)({ const Value t208798 = P15_92655; ({ const Value t208799[] = {({ const Value t208800[] = {TX(9623)}; call(G.s_4156, undefined, t208800, uint32_t(1)); }), TX(8997)}; invoke(t208798, NM(127), SITE(136577), t208799, uint32_t(2)); }); });
(void)({ const Value t208801 = P15_92655; ({ const Value t208802[] = {({ const Value t208803[] = {TX(9623)}; call(G.s_4156, undefined, t208803, uint32_t(1)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t208801, NM(570), SITE(136578), t208802, uint32_t(4)); }); });
Value D10_92660 = ({ const Value t208804[] = {TX(9624)}; call(G.m_4157, undefined, t208804, uint32_t(1)); });
(void)({ const Value t208805 = P15_92655; ({ const Value t208806[] = {D10_92660, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t208805, NM(202), SITE(136579), t208806, uint32_t(2)); }); });
(void)({ const Value t208807 = P15_92655; ({ const Value t208808[] = {D10_92660, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.55), TX(242), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t208807, NM(266), SITE(136580), t208808, uint32_t(4)); }); });
(void)({ const Value t208809 = P15_92655; ({ const Value t208810[] = {({ const Value t208811[] = {TX(9625)}; call(G.s_4156, undefined, t208811, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.85)}; invoke(t208809, NM(204), SITE(136581), t208810, uint32_t(4)); }); });
(void)({ const Value t208812 = P15_92655; ({ const Value t208813[] = {({ const Value t208814[] = {TX(9626)}; call(G.s_4156, undefined, t208814, uint32_t(1)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t208812, NM(570), SITE(136582), t208813, uint32_t(4)); }); });
(void)({ const Value t208815 = P15_92655; ({ const Value t208816[] = {({ const Value t208817[] = {TX(9627)}; call(G.m_4157, undefined, t208817, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t208815, NM(202), SITE(136583), t208816, uint32_t(2)); }); });
(void)({ const Value t208818 = P15_92655; ({ const Value t208819[] = {({ const Value t208820[] = {TX(9628)}; call(G.m_4157, undefined, t208820, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t208818, NM(266), SITE(136584), t208819, uint32_t(4)); }); });
(void)({ const Value t208821 = P15_92655; ({ const Value t208822[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t208821, NM(631), SITE(136585), t208822, uint32_t(4)); }); });
(void)({ const Value t208823 = P15_92655; ({ const Value t208824[] = {({ const Value t208825[] = {TX(9629)}; call(G.s_4156, undefined, t208825, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t208823, NM(127), SITE(136586), t208824, uint32_t(2)); }); });
(void)({ const Value t208826 = P15_92655; ({ const Value t208827[] = {({ const Value t208828[] = {TX(9629)}; call(G.s_4156, undefined, t208828, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t208826, NM(1869), SITE(136587), t208827, uint32_t(4)); }); });
(void)({ const Value t208829 = P15_92655; ({ const Value t208830[] = {({ const Value t208831[] = {TX(9630)}; call(G.s_4156, undefined, t208831, uint32_t(1)); }), TX(242)}; invoke(t208829, NM(127), SITE(136588), t208830, uint32_t(2)); }); });
(void)({ const Value t208832 = P15_92655; ({ const Value t208833[] = {({ const Value t208834[] = {TX(9631)}; call(G.s_4156, undefined, t208834, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t208832, NM(570), SITE(136589), t208833, uint32_t(4)); }); });
(void)({ const Value t208835 = P15_92655; ({ const Value t208836[] = {Value(82.0), Value(31.6), Value(4.9), Value(5.4)}; invoke(t208835, NM(898), SITE(136590), t208836, uint32_t(4)); }); });
(void)({ const Value t208837 = P15_92655; ({ const Value t208838[] = {Value(70.0), Value(32.6), Value(5.4), Value(6.0)}; invoke(t208837, NM(898), SITE(136591), t208838, uint32_t(4)); }); });
(void)({ const Value t208839 = P15_92655; ({ const Value t208840[] = {({ const Value t208841[] = {Value(82.0), Value(31.6), Value(4.5), Value(5.0)}; call(G.ring4_4159, undefined, t208841, uint32_t(4)); }), Value(0.7), TX(363), Value(0.9)}; invoke(t208839, NM(570), SITE(136592), t208840, uint32_t(4)); }); });
(void)({ const Value t208842 = P15_92655; ({ const Value t208843[] = {({ const Value t208844[] = {Value(70.0), Value(32.6), Value(5.0), Value(5.6)}; call(G.ring4_4159, undefined, t208844, uint32_t(4)); }), Value(0.7), TX(363), Value(0.9)}; invoke(t208842, NM(570), SITE(136593), t208843, uint32_t(4)); }); });
Value U2_92661 = ({ const Value t208845[] = {TX(9632)}; call(G.m_4157, undefined, t208845, uint32_t(1)); });
(void)({ const Value t208846 = P15_92655; ({ const Value t208847[] = {U2_92661, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t208846, NM(202), SITE(136594), t208847, uint32_t(2)); }); });
(void)({ const Value t208848 = P15_92655; ({ const Value t208849[] = {U2_92661, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.8), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t208848, NM(266), SITE(136595), t208849, uint32_t(4)); }); });
for (Walk t208850(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t208850.next();) { const Value t208851 = listOf(t208850.now()); Value x_92670 = element(t208851, 0.0); Value y_92671 = element(t208851, 1.0);
{
(void)({ const Value t208852 = P15_92655; ({ const Value t208853[] = {glue({TX(260), x_92670, TX(1), y_92671, TX(9633)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t208852, NM(570), SITE(136596), t208853, uint32_t(4)); }); });
(void)({ const Value t208854 = P15_92655; ({ const Value t208855[] = {glue({TX(260), add(x_92670, Value(0.8)), TX(1), y_92671, TX(9633)}), Value(0.5), TX(242), Value(0.9)}; invoke(t208854, NM(570), SITE(136597), t208855, uint32_t(4)); }); });
(void)({ const Value t208856 = P15_92655; ({ const Value t208857[] = {glue({TX(260), Value((num(x_92670) - 0.7)), TX(1), y_92671, TX(9633)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t208856, NM(570), SITE(136598), t208857, uint32_t(4)); }); });
}
}
for (Walk t208858(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t208858.next();) { const Value t208859 = listOf(t208858.now()); Value x_92672 = element(t208859, 0.0); Value y_92673 = element(t208859, 1.0);
(void)({ const Value t208860 = P15_92655; ({ const Value t208861[] = {({ const Value t208862[] = {x_92672, y_92673, Value(0.9)}; call(G.ring4_4159, undefined, t208862, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t208860, NM(570), SITE(136599), t208861, uint32_t(4)); }); });
}
return undefined;
}
// dash 126105
Value w15712(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92864 = c[0]; 
(void)({ const Value t210424 = P15_92864; ({ const Value t210425[] = {({ const Value t210426[] = {TX(9954)}; call(G.s_4156, undefined, t210426, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t210424, NM(202), SITE(137142), t210425, uint32_t(2)); }); });
(void)({ const Value t210427 = P15_92864; ({ const Value t210428[] = {({ const Value t210429[] = {TX(9955)}; call(G.s_4156, undefined, t210429, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t210427, NM(202), SITE(137143), t210428, uint32_t(2)); }); });
(void)({ const Value t210430 = P15_92864; ({ const Value t210431[] = {({ const Value t210432[] = {TX(9955)}; call(G.s_4156, undefined, t210432, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t210430, NM(266), SITE(137144), t210431, uint32_t(4)); }); });
(void)({ const Value t210433 = P15_92864; ({ const Value t210434[] = {({ const Value t210435[] = {TX(9956)}; call(G.s_4156, undefined, t210435, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t210433, NM(204), SITE(137145), t210434, uint32_t(4)); }); });
Value R5_92865 = ({ const Value t210436[] = {TX(9957)}; call(G.s_4156, undefined, t210436, uint32_t(1)); });
(void)({ const Value t210437 = P15_92864; ({ const Value t210438[] = {R5_92865, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t210437, NM(202), SITE(137146), t210438, uint32_t(2)); }); });
(void)({ const Value t210439 = P15_92864; ({ const Value t210440[] = {R5_92865, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t210439, NM(266), SITE(137147), t210440, uint32_t(4)); }); });
for (Walk t210441(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t210441.next();) { Value x_92867 = t210441.now();
(void)({ const Value t210442 = P15_92864; ({ const Value t210443[] = {glue({TX(260), x_92867, TX(9958)}), Value(0.3), TX(242), Value(0.6)}; invoke(t210442, NM(204), SITE(137148), t210443, uint32_t(4)); }); });
}
Value A3_92866 = ({ const Value t210444[] = {TX(9959)}; call(G.s_4156, undefined, t210444, uint32_t(1)); });
(void)({ const Value t210445 = P15_92864; ({ const Value t210446[] = {A3_92866, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t210445, NM(202), SITE(137149), t210446, uint32_t(2)); }); });
(void)({ const Value t210447 = P15_92864; ({ const Value t210448[] = {A3_92866, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), TX(242), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t210447, NM(266), SITE(137150), t210448, uint32_t(4)); }); });
(void)({ const Value t210449 = P15_92864; ({ const Value t210450[] = {A3_92866, Value(0.4), TX(242), Value(0.7)}; invoke(t210449, NM(204), SITE(137151), t210450, uint32_t(4)); }); });
(void)({ const Value t210451 = P15_92864; ({ const Value t210452[] = {({ const Value t210453[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_4160, undefined, t210453, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t210451, NM(202), SITE(137152), t210452, uint32_t(2)); }); });
(void)({ const Value t210454 = P15_92864; ({ const Value t210455[] = {({ const Value t210456[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_4160, undefined, t210456, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t210454, NM(266), SITE(137153), t210455, uint32_t(4)); }); });
(void)({ const Value t210457 = P15_92864; ({ const Value t210458[] = {({ const Value t210459[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring4_4159, undefined, t210459, uint32_t(3)); }), TX(242)}; invoke(t210457, NM(202), SITE(137154), t210458, uint32_t(2)); }); });
(void)({ const Value t210460 = P15_92864; ({ const Value t210461[] = {({ const Value t210462[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring4_4159, undefined, t210462, uint32_t(3)); }), TX(46)}; invoke(t210460, NM(202), SITE(137155), t210461, uint32_t(2)); }); });
(void)({ const Value t210463 = P15_92864; ({ const Value t210464[] = {({ const Value t210465[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring4_4159, undefined, t210465, uint32_t(3)); }), TX(242)}; invoke(t210463, NM(202), SITE(137156), t210464, uint32_t(2)); }); });
(void)({ const Value t210466 = P15_92864; ({ const Value t210467[] = {TX(9960), Value(0.9), TX(363), Value(1.0)}; invoke(t210466, NM(204), SITE(137157), t210467, uint32_t(4)); }); });
(void)({ const Value t210468 = P15_92864; ({ const Value t210469[] = {({ const Value t210470[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring4_4159, undefined, t210470, uint32_t(3)); }), TX(242)}; invoke(t210468, NM(202), SITE(137158), t210469, uint32_t(2)); }); });
(void)({ const Value t210471 = P15_92864; ({ const Value t210472[] = {({ const Value t210473[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring4_4159, undefined, t210473, uint32_t(3)); }), TX(363)}; invoke(t210471, NM(202), SITE(137159), t210472, uint32_t(2)); }); });
for (Walk t210474(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t210474.next();) { const Value t210475 = listOf(t210474.now()); Value x_92868 = element(t210475, 0.0); Value y_92869 = element(t210475, 1.0);
(void)({ const Value t210476 = P15_92864; ({ const Value t210477[] = {({ const Value t210478[] = {x_92868, y_92869, Value(0.5)}; call(G.ring4_4159, undefined, t210478, uint32_t(3)); }), TX(242)}; invoke(t210476, NM(202), SITE(137160), t210477, uint32_t(2)); }); });
}
for (Walk t210479(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t210479.next();) { Value x_92870 = t210479.now();
{
(void)({ const Value t210480 = P15_92864; ({ const Value t210481[] = {({ const Value t210482[] = {x_92870, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_4160, undefined, t210482, uint32_t(5)); }), TX(242)}; invoke(t210480, NM(202), SITE(137161), t210481, uint32_t(2)); }); });
(void)({ const Value t210483 = P15_92864; ({ const Value t210484[] = {({ const Value t210485[] = {x_92870, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_4160, undefined, t210485, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t210483, NM(204), SITE(137162), t210484, uint32_t(4)); }); });
}
}
(void)({ const Value t210486 = P15_92864; ({ const Value t210487[] = {({ const Value t210488[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring4_4159, undefined, t210488, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t210486, NM(202), SITE(137163), t210487, uint32_t(2)); }); });
(void)({ const Value t210489 = P15_92864; ({ const Value t210490[] = {({ const Value t210491[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring4_4159, undefined, t210491, uint32_t(3)); }), TX(242)}; invoke(t210489, NM(202), SITE(137164), t210490, uint32_t(2)); }); });
(void)({ const Value t210492 = P15_92864; ({ const Value t210493[] = {({ const Value t210494[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring4_4159, undefined, t210494, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t210492, NM(204), SITE(137165), t210493, uint32_t(4)); }); });
(void)({ const Value t210495 = P15_92864; ({ const Value t210496[] = {({ const Value t210497[] = {TX(9961)}; call(G.s_4156, undefined, t210497, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t210495, NM(202), SITE(137166), t210496, uint32_t(2)); }); });
(void)({ const Value t210498 = P15_92864; ({ const Value t210499[] = {({ const Value t210500[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_4160, undefined, t210500, uint32_t(5)); }), TX(2602)}; invoke(t210498, NM(202), SITE(137167), t210499, uint32_t(2)); }); });
(void)({ const Value t210501 = P15_92864; ({ const Value t210502[] = {({ const Value t210503[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_4160, undefined, t210503, uint32_t(5)); }), Value(0.35), TX(242), Value(0.7)}; invoke(t210501, NM(204), SITE(137168), t210502, uint32_t(4)); }); });
(void)({ const Value t210504 = P15_92864; ({ const Value t210505[] = {({ const Value t210506[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4159, undefined, t210506, uint32_t(3)); }), TX(363)}; invoke(t210504, NM(202), SITE(137169), t210505, uint32_t(2)); }); });
(void)({ const Value t210507 = P15_92864; ({ const Value t210508[] = {({ const Value t210509[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4159, undefined, t210509, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.4), TX(242), Value(0.15)}), listed({Value(0.62), TX(263), Value(0.5)}), listed({Value(0.78), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t210507, NM(266), SITE(137170), t210508, uint32_t(4)); }); });
(void)({ const Value t210510 = P15_92864; ({ const Value t210511[] = {({ const Value t210512[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4159, undefined, t210512, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t210510, NM(204), SITE(137171), t210511, uint32_t(4)); }); });
(void)({ const Value t210513 = P15_92864; ({ const Value t210514[] = {({ const Value t210515[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring4_4159, undefined, t210515, uint32_t(3)); }), TX(242)}; invoke(t210513, NM(202), SITE(137172), t210514, uint32_t(2)); }); });
(void)({ const Value t210516 = P15_92864; ({ const Value t210517[] = {({ const Value t210518[] = {TX(9962)}; call(G.s_4156, undefined, t210518, uint32_t(1)); }), TX(242)}; invoke(t210516, NM(202), SITE(137173), t210517, uint32_t(2)); }); });
(void)({ const Value t210519 = P15_92864; ({ const Value t210520[] = {({ const Value t210521[] = {TX(9963)}; call(G.s_4156, undefined, t210521, uint32_t(1)); }), TX(242)}; invoke(t210519, NM(202), SITE(137174), t210520, uint32_t(2)); }); });
(void)({ const Value t210522 = P15_92864; ({ const Value t210523[] = {({ const Value t210524[] = {TX(9964)}; call(G.s_4156, undefined, t210524, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t210522, NM(202), SITE(137175), t210523, uint32_t(2)); }); });
return undefined;
}
// front 126457
Value w15723(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92961 = c[0]; 
(void)({ const Value t211088 = P15_92961; ({ const Value t211089[] = {({ const Value t211090[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_4160, undefined, t211090, uint32_t(5)); }), TX(356)}; invoke(t211088, NM(127), SITE(137383), t211089, uint32_t(2)); }); });
(void)({ const Value t211091 = P15_92961; ({ const Value t211092[] = {({ const Value t211093[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_4160, undefined, t211093, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1850), Value(0.4)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t211091, NM(1869), SITE(137384), t211092, uint32_t(4)); }); });
(void)({ const Value t211094 = P15_92961; ({ const Value t211095[] = {({ const Value t211096[] = {TX(10058)}; call(G.s_4156, undefined, t211096, uint32_t(1)); })}; invoke(t211094, NM(127), SITE(137385), t211095, uint32_t(1)); }); });
(void)({ const Value t211097 = P15_92961; ({ const Value t211098[] = {({ const Value t211099[] = {TX(10058)}; call(G.s_4156, undefined, t211099, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.7)}; invoke(t211097, NM(570), SITE(137386), t211098, uint32_t(4)); }); });
Value B13_92962 = ({ const Value t211100[] = {G.S82_4170, TX(10029)}; call(G.hull4_4158, undefined, t211100, uint32_t(2)); });
(void)({ const Value t211101 = P15_92961; ({ const Value t211102[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t211101, NM(719), SITE(137387), t211102, uint32_t(3)); }); });
(void)({ const Value t211103 = P15_92961; ({ const Value t211104[] = {({ const Value t211105[] = {TX(10059)}; call(G.m_4157, undefined, t211105, uint32_t(1)); }), TX(242)}; invoke(t211103, NM(202), SITE(137388), t211104, uint32_t(2)); }); });
(void)({ const Value t211106 = P15_92961; ({ const Value t211107[] = {B13_92962}; invoke(t211106, NM(202), SITE(137389), t211107, uint32_t(1)); }); });
(void)({ const Value t211108[] = {P15_92961, B13_92962, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round11_4161, undefined, t211108, uint32_t(6)); });
(void)({ const Value t211109 = P15_92961; ({ const Value t211110[] = {({ const Value t211111[] = {TX(10060)}; call(G.m_4157, undefined, t211111, uint32_t(1)); }), TX(242)}; invoke(t211109, NM(202), SITE(137390), t211110, uint32_t(2)); }); });
Value S37_92963 = ({ const Value t211112[] = {TX(10061)}; call(G.m_4157, undefined, t211112, uint32_t(1)); });
(void)({ const Value t211113 = P15_92961; ({ const Value t211114[] = {S37_92963, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t211113, NM(266), SITE(137391), t211114, uint32_t(4)); }); });
(void)({ const Value t211115 = P15_92961; ({ const Value t211116[] = {({ const Value t211117[] = {TX(10062)}; call(G.s_4156, undefined, t211117, uint32_t(1)); }), Value(0.3), TX(242), Value(0.3)}; invoke(t211115, NM(570), SITE(137392), t211116, uint32_t(4)); }); });
(void)({ const Value t211118 = P15_92961; ({ const Value t211119[] = {({ const Value t211120[] = {TX(10063)}; call(G.s_4156, undefined, t211120, uint32_t(1)); }), Value(0.8), TX(242), Value(1.0)}; invoke(t211118, NM(204), SITE(137393), t211119, uint32_t(4)); }); });
(void)({ const Value t211121 = P15_92961; ({ const Value t211122[] = {({ const Value t211123[] = {TX(10064)}; call(G.s_4156, undefined, t211123, uint32_t(1)); }), Value(0.8), TX(242), Value(1.0)}; invoke(t211121, NM(204), SITE(137394), t211122, uint32_t(4)); }); });
(void)({ const Value t211124 = P15_92961; ({ const Value t211125[] = {({ const Value t211126[] = {TX(10065)}; call(G.s_4156, undefined, t211126, uint32_t(1)); }), TX(242)}; invoke(t211124, NM(127), SITE(137395), t211125, uint32_t(2)); }); });
(void)({ const Value t211127 = P15_92961; ({ const Value t211128[] = {({ const Value t211129[] = {TX(10066)}; call(G.s_4156, undefined, t211129, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t211127, NM(570), SITE(137396), t211128, uint32_t(4)); }); });
Value K_92964 = ({ const Value t211130[] = {TX(10067)}; call(G.m_4157, undefined, t211130, uint32_t(1)); });
(void)({ const Value t211131 = P15_92961; ({ const Value t211132[] = {K_92964, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(356), Value(0.12)}), listed({Value(0.4), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t211131, NM(266), SITE(137397), t211132, uint32_t(4)); }); });
(void)({ const Value t211133 = P15_92961; ({ const Value t211134[] = {({ const Value t211135[] = {TX(10068)}; call(G.s_4156, undefined, t211135, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t211133, NM(570), SITE(137398), t211134, uint32_t(4)); }); });
(void)({ const Value t211136 = P15_92961; ({ const Value t211137[] = {({ const Value t211138[] = {TX(10069)}; call(G.s_4156, undefined, t211138, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.28)}; invoke(t211136, NM(570), SITE(137399), t211137, uint32_t(4)); }); });
(void)({ const Value t211139 = P15_92961; ({ const Value t211140[] = {({ const Value t211141[] = {TX(10070)}; call(G.s_4156, undefined, t211141, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t211139, NM(202), SITE(137400), t211140, uint32_t(2)); }); });
{ double x_92972 = (-39.0);
for (; (x_92972 < (-24.0)); (void)(x_92972 = (x_92972 + 1.4))) {
(void)({ const Value t211143 = P15_92961; ({ const Value t211144[] = {glue({TX(260), Value(x_92972), TX(10071), Value((x_92972 + 0.5)), TX(10072)}), Value(0.3), TX(242), Value(0.6)}; invoke(t211143, NM(204), SITE(137401), t211144, uint32_t(4)); }); });
} }
(void)({ const Value t211145 = P15_92961; ({ const Value t211146[] = {({ const Value t211147[] = {TX(10073)}; call(G.s_4156, undefined, t211147, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t211145, NM(127), SITE(137402), t211146, uint32_t(2)); }); });
(void)({ const Value t211148 = P15_92961; ({ const Value t211149[] = {({ const Value t211150[] = {TX(10073)}; call(G.s_4156, undefined, t211150, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t211148, NM(570), SITE(137403), t211149, uint32_t(4)); }); });
{ double x_92973 = 8.0;
for (; (x_92973 < 22.0); (void)(x_92973 = (x_92973 + 1.4))) {
(void)({ const Value t211152 = P15_92961; ({ const Value t211153[] = {glue({TX(260), Value(x_92973), TX(10074), Value(x_92973), TX(1), Value(((x_92973 < 13.6) ? (84.5 + ((x_92973 - 5.4) * 0.48)) : (88.2 - ((x_92973 - 13.6) * 0.36))))}), Value(0.3), TX(242), Value(0.5)}; invoke(t211152, NM(570), SITE(137404), t211153, uint32_t(4)); }); });
} }
(void)({ const Value t211154 = P15_92961; ({ const Value t211155[] = {({ const Value t211156[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_4160, undefined, t211156, uint32_t(5)); }), TX(2619)}; invoke(t211154, NM(127), SITE(137405), t211155, uint32_t(2)); }); });
(void)({ const Value t211157 = P15_92961; ({ const Value t211158[] = {({ const Value t211159[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_4160, undefined, t211159, uint32_t(5)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t211157, NM(570), SITE(137406), t211158, uint32_t(4)); }); });
Value F7_92965 = ({ const Value t211160[] = {TX(10075)}; call(G.s_4156, undefined, t211160, uint32_t(1)); });
(void)({ const Value t211161 = P15_92961; ({ const Value t211162[] = {F7_92965}; invoke(t211161, NM(127), SITE(137407), t211162, uint32_t(1)); }); });
(void)({ const Value t211163 = P15_92961; ({ const Value t211164[] = {F7_92965, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(356), Value(0.55)}), listed({Value(0.4), TX(356), Value(0.16)}), listed({Value(0.8), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t211163, NM(1869), SITE(137408), t211164, uint32_t(4)); }); });
(void)({ const Value t211165 = P15_92961; ({ const Value t211166[] = {({ const Value t211167[] = {TX(10076)}; call(G.s_4156, undefined, t211167, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t211165, NM(570), SITE(137409), t211166, uint32_t(4)); }); });
(void)({ const Value t211168 = P15_92961; ({ const Value t211169[] = {({ const Value t211170[] = {TX(10077)}; call(G.s_4156, undefined, t211170, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.6)}; invoke(t211168, NM(570), SITE(137410), t211169, uint32_t(4)); }); });
for (Walk t211171(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t211171.next();) { const Value t211172 = listOf(t211171.now()); Value x_92974 = element(t211172, 0.0); Value y_92975 = element(t211172, 1.0);
(void)({ const Value t211173 = P15_92961; ({ const Value t211174[] = {({ const Value t211175[] = {x_92974, y_92975, Value(0.55)}; call(G.ring4_4159, undefined, t211175, uint32_t(3)); }), TX(2619), Value(0.9)}; invoke(t211173, NM(127), SITE(137411), t211174, uint32_t(3)); }); });
}
Value H6_92966 = ({ const Value t211176[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box5_4160, undefined, t211176, uint32_t(5)); });
(void)({ const Value t211177 = P15_92961; ({ const Value t211178[] = {H6_92966, TX(242)}; invoke(t211177, NM(202), SITE(137412), t211178, uint32_t(2)); }); });
(void)({ const Value t211179 = P15_92961; ({ const Value t211180[] = {H6_92966, Value(0.5), TX(2576), Value(0.8)}; invoke(t211179, NM(204), SITE(137413), t211180, uint32_t(4)); }); });
{ double y_92976 = 58.8;
for (; (y_92976 < 74.0); (void)(y_92976 = (y_92976 + 2.0))) {
{
(void)({ const Value t211182 = P15_92961; ({ const Value t211183[] = {glue({TX(2598), Value(y_92976), TX(10078), Value(y_92976)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t211182, NM(570), SITE(137414), t211183, uint32_t(4)); }); });
(void)({ const Value t211184 = P15_92961; ({ const Value t211185[] = {glue({TX(2598), Value((y_92976 + 0.4)), TX(10078), Value((y_92976 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t211184, NM(570), SITE(137415), t211185, uint32_t(4)); }); });
}
} }
(void)({ const Value t211186 = P15_92961; ({ const Value t211187[] = {({ const Value t211188[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box5_4160, undefined, t211188, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t211186, NM(570), SITE(137416), t211187, uint32_t(4)); }); });
Value L3_92967 = ({ const Value t211189[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box5_4160, undefined, t211189, uint32_t(5)); });
(void)({ const Value t211190 = P15_92961; ({ const Value t211191[] = {TX(212), L3_92967}; invoke(t211190, NM(287), SITE(137417), t211191, uint32_t(2)); }); });
(void)({ const Value t211192 = P15_92961; ({ const Value t211193[] = {L3_92967, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.5), TX(242), Value(0.02)}), listed({Value(0.75), TX(263), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.12)})})}; invoke(t211192, NM(1869), SITE(137418), t211193, uint32_t(4)); }); });
{ double x_92977 = 60.0;
for (; (x_92977 < 77.0); (void)(x_92977 = (x_92977 + 1.7))) {
(void)({ const Value t211195 = P15_92961; ({ const Value t211196[] = {glue({TX(260), Value(x_92977), TX(10079), Value(x_92977), TX(10080)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t211195, NM(570), SITE(137419), t211196, uint32_t(4)); }); });
} }
(void)({ const Value t211197 = P15_92961; ({ const Value t211198[] = {L3_92967, Value(0.6), TX(2619), Value(0.9)}; invoke(t211197, NM(570), SITE(137420), t211198, uint32_t(4)); }); });
Value N8_92968 = ({ const Value t211199[] = {TX(10081)}; call(G.m_4157, undefined, t211199, uint32_t(1)); });
(void)({ const Value t211200 = P15_92961; ({ const Value t211201[] = {N8_92968, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.55), TX(289), Value(0.03)}), listed({Value(1.0), TX(289), Value(0.38)})})}; invoke(t211200, NM(266), SITE(137421), t211201, uint32_t(4)); }); });
(void)({ const Value t211202 = P15_92961; ({ const Value t211203[] = {TX(10082), Value(0.4), TX(2576), Value(0.7)}; invoke(t211202, NM(204), SITE(137422), t211203, uint32_t(4)); }); });
(void)({ const Value t211204 = P15_92961; ({ const Value t211205[] = {({ const Value t211206[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box5_4160, undefined, t211206, uint32_t(5)); }), TX(242)}; invoke(t211204, NM(202), SITE(137423), t211205, uint32_t(2)); }); });
{ double x_92978 = 1.0;
for (; (x_92978 < 32.0); (void)(x_92978 = (x_92978 + 1.5))) {
(void)({ const Value t211208 = P15_92961; ({ const Value t211209[] = {glue({TX(260), Value(x_92978), TX(10083), Value(x_92978), TX(10084)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t211208, NM(570), SITE(137424), t211209, uint32_t(4)); }); });
} }
{ double y_92979 = 44.6;
for (; (y_92979 < 51.0); (void)(y_92979 = (y_92979 + 1.3))) {
(void)({ const Value t211211 = P15_92961; ({ const Value t211212[] = {glue({TX(10085), Value(y_92979), TX(10086), Value(y_92979)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t211211, NM(204), SITE(137425), t211212, uint32_t(4)); }); });
} }
Value I2_92969 = ({ const Value t211213[] = {TX(10087)}; call(G.s_4156, undefined, t211213, uint32_t(1)); });
(void)({ const Value t211214 = P15_92961; ({ const Value t211215[] = {TX(1937), I2_92969}; invoke(t211214, NM(287), SITE(137426), t211215, uint32_t(2)); }); });
{ double x_92980 = 72.6;
for (; (x_92980 < 80.0); (void)(x_92980 = (x_92980 + 1.2))) {
(void)({ const Value t211217 = P15_92961; ({ const Value t211218[] = {glue({TX(260), Value(x_92980), TX(10088), Value(x_92980), TX(10089)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t211217, NM(570), SITE(137427), t211218, uint32_t(4)); }); });
} }
(void)({ const Value t211219 = P15_92961; ({ const Value t211220[] = {I2_92969, Value(0.5), TX(242), Value(0.7)}; invoke(t211219, NM(570), SITE(137428), t211220, uint32_t(4)); }); });
Value A3_92970 = ({ const Value t211221[] = {TX(10090)}; call(G.m_4157, undefined, t211221, uint32_t(1)); });
(void)({ const Value t211222 = P15_92961; ({ const Value t211223[] = {A3_92970}; invoke(t211222, NM(202), SITE(137429), t211223, uint32_t(1)); }); });
(void)({ const Value t211224 = P15_92961; ({ const Value t211225[] = {A3_92970, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.6), TX(356), Value(0.05)}), listed({Value(1.0), TX(356), Value(0.4)})})}; invoke(t211224, NM(266), SITE(137430), t211225, uint32_t(4)); }); });
(void)({ const Value t211226 = P15_92961; ({ const Value t211227[] = {TX(10091), Value(0.35), TX(2576), Value(0.4)}; invoke(t211226, NM(204), SITE(137431), t211227, uint32_t(4)); }); });
Value D10_92971 = ({ const Value t211228[] = {TX(10092)}; call(G.m_4157, undefined, t211228, uint32_t(1)); });
(void)({ const Value t211229 = P15_92961; ({ const Value t211230[] = {D10_92971}; invoke(t211229, NM(202), SITE(137432), t211230, uint32_t(1)); }); });
(void)({ const Value t211231 = P15_92961; ({ const Value t211232[] = {D10_92971, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.7), TX(356), Value(0.16)}), listed({Value(1.0), TX(356), Value(0.02)})})}; invoke(t211231, NM(266), SITE(137433), t211232, uint32_t(4)); }); });
(void)({ const Value t211233 = P15_92961; ({ const Value t211234[] = {TX(10093), Value(0.4), TX(2576), Value(0.6)}; invoke(t211233, NM(204), SITE(137434), t211234, uint32_t(4)); }); });
for (Walk t211235(listed({Value(40.0), Value(83.0)})); t211235.next();) { Value x_92981 = t211235.now();
(void)({ const Value t211236 = P15_92961; ({ const Value t211237[] = {({ const Value t211238[] = {x_92981, Value(20.4), Value(0.6)}; call(G.ring4_4159, undefined, t211238, uint32_t(3)); }), TX(2619), Value(0.9)}; invoke(t211236, NM(127), SITE(137435), t211237, uint32_t(3)); }); });
}
(void)({ const Value t211239 = P15_92961; ({ const Value t211240[] = {({ const Value t211241[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring4_4159, undefined, t211241, uint32_t(3)); }), TX(2619), Value(0.9)}; invoke(t211239, NM(202), SITE(137436), t211240, uint32_t(3)); }); });
(void)({ const Value t211242 = P15_92961; ({ const Value t211243[] = {TX(10094), Value(1.2), TX(2603), Value(1.0)}; invoke(t211242, NM(570), SITE(137437), t211243, uint32_t(4)); }); });
for (Walk t211244(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t211244.next();) { const Value t211245 = listOf(t211244.now()); Value x_92982 = element(t211245, 0.0); Value y_92983 = element(t211245, 1.0);
{
(void)({ const Value t211246 = P15_92961; ({ const Value t211247[] = {({ const Value t211248[] = {add(x_92982, Value(0.3)), Value((num(y_92983) - 1.4)), Value(10.8)}; call(G.ring4_4159, undefined, t211248, uint32_t(3)); }), TX(1850), Value(0.3)}; invoke(t211246, NM(127), SITE(137438), t211247, uint32_t(3)); }); });
(void)({ const Value t211249 = P15_92961; ({ const Value t211250[] = {({ const Value t211251[] = {x_92982, y_92983, Value(10.4)}; call(G.ring4_4159, undefined, t211251, uint32_t(3)); }), TX(242)}; invoke(t211249, NM(127), SITE(137439), t211250, uint32_t(2)); }); });
(void)({ const Value t211252 = P15_92961; ({ const Value t211253[] = {TX(212), ({ const Value t211254[] = {x_92982, y_92983, Value(9.3)}; call(G.ring4_4159, undefined, t211254, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t211252, NM(287), SITE(137440), t211253, uint32_t(3)); }); });
(void)({ const Value t211255 = P15_92961; ({ const Value t211256[] = {({ const Value t211257[] = {x_92982, y_92983, Value(9.3)}; call(G.ring4_4159, undefined, t211257, uint32_t(3)); }), Value((num(y_92983) - 9.3)), add(y_92983, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(263), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t211255, NM(1869), SITE(137441), t211256, uint32_t(4)); }); });
{ double q2_92984 = (-8.0);
for (; (q2_92984 < 8.4); (void)(q2_92984 = (q2_92984 + 1.15))) {
{
double e_92985 = std::sqrt(((9.0 * 9.0) - ({ double t211259 = q2_92984; (t211259 * q2_92984); })));
(void)({ const Value t211260 = P15_92961; ({ const Value t211261[] = {glue({TX(260), add(x_92982, Value(q2_92984)), TX(1), Value((num(y_92983) - e_92985)), TX(241), add(x_92982, Value(q2_92984)), TX(1), add(y_92983, Value(e_92985))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t211260, NM(570), SITE(137442), t211261, uint32_t(4)); }); });
}
} }
(void)({ const Value t211262 = P15_92961; ({ const Value t211263[] = {({ const Value t211264[] = {x_92982, y_92983, Value(2.3)}; call(G.ring4_4159, undefined, t211264, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t211262, NM(570), SITE(137443), t211263, uint32_t(4)); }); });
(void)({ const Value t211265 = P15_92961; ({ const Value t211266[] = {({ const Value t211267[] = {x_92982, y_92983, Value(9.7)}; call(G.ring4_4159, undefined, t211267, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t211265, NM(570), SITE(137444), t211266, uint32_t(4)); }); });
}
}
return undefined;
}
// list2 126914
Value w15737(const Call& c) { (void)c;     Value s2_93084 = c[0]; 
return ({ const Value t212012 = ({ const Value t212010 = ({ const Value t212009 = s2_93084; invoke(t212009, NM(611), SITE(137698), nullptr, uint32_t(0)); }); ({ const Value t212011[] = {regex(TX(323), "")}; invoke(t212010, NM(20), SITE(137699), t212011, uint32_t(1)); }); }); ({ const Value t212013[] = {Value(function(w15738, "", 1, {}, 2))}; invoke(t212012, NM(16), SITE(137700), t212013, uint32_t(1)); }); });
}
// function 126914
Value w15738(const Call& c) { (void)c;     Value t_93085 = c[0]; 
Value c2_93086 = ({ const Value t212014 = t_93085; ({ const Value t212015[] = {TX(332)}; invoke(t212014, NM(614), SITE(137701), t212015, uint32_t(1)); }); }); const Value t212022 = listOf(({ const Value t212020 = ({ const Value t212018 = ({ const Value t212016 = t_93085; ({ const Value t212017[] = {TX(332), TX(2)}; invoke(t212016, NM(1573), SITE(137702), t212017, uint32_t(2)); }); }); ({ const Value t212019[] = {TX(1)}; invoke(t212018, NM(20), SITE(137703), t212019, uint32_t(1)); }); }); ({ const Value t212021[] = {global(NM(597), SITE(137704))}; invoke(t212020, NM(16), SITE(137705), t212021, uint32_t(1)); }); })); Value x_93087 = element(t212022, 0.0); Value y_93088 = element(t212022, 1.0);
return listed({x_93087, y_93088, c2_93086});
}
// rear 127577
Value w15787(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93368 = c[0]; 
(void)({ const Value t213341 = P15_93368; ({ const Value t213342[] = {({ const Value t213343[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box6_4186, undefined, t213343, uint32_t(4)); }), TX(242)}; invoke(t213341, NM(202), SITE(138139), t213342, uint32_t(2)); }); });
(void)({ const Value t213344 = P15_93368; ({ const Value t213345[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t213344, NM(719), SITE(138140), t213345, uint32_t(3)); }); });
(void)({ const Value t213346 = P15_93368; ({ const Value t213347[] = {({ const Value t213348[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box6_4186, undefined, t213348, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t213346, NM(266), SITE(138141), t213347, uint32_t(4)); }); });
(void)({ const Value t213349 = P15_93368; ({ const Value t213350[] = {({ const Value t213351[] = {G.E56r_4214}; call(G.half2_4181, undefined, t213351, uint32_t(1)); }), TX(2581)}; invoke(t213349, NM(202), SITE(138142), t213350, uint32_t(2)); }); });
(void)({ const Value t213352 = P15_93368; ({ const Value t213353[] = {({ const Value t213354[] = {TX(10439)}; call(G.half2_4181, undefined, t213354, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t213352, NM(266), SITE(138143), t213353, uint32_t(4)); }); });
(void)({ const Value t213355 = P15_93368; ({ const Value t213356[] = {({ const Value t213357[] = {TX(10440)}; call(G.arch2_4182, undefined, t213357, uint32_t(1)); }), Value(0.5), TX(2603), Value(0.5)}; invoke(t213355, NM(204), SITE(138144), t213356, uint32_t(4)); }); });
(void)({ const Value t213358 = P15_93368; ({ const Value t213359[] = {({ const Value t213360[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box6_4186, undefined, t213360, uint32_t(5)); }), TX(242)}; invoke(t213358, NM(202), SITE(138145), t213359, uint32_t(2)); }); });
(void)({ const Value t213361 = P15_93368; ({ const Value t213362[] = {({ const Value t213363[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box6_4186, undefined, t213363, uint32_t(5)); }), TX(242)}; invoke(t213361, NM(202), SITE(138146), t213362, uint32_t(2)); }); });
(void)({ const Value t213364 = P15_93368; ({ const Value t213365[] = {({ const Value t213366[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box6_4186, undefined, t213366, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t213364, NM(266), SITE(138147), t213365, uint32_t(4)); }); });
(void)({ const Value t213367 = P15_93368; ({ const Value t213368[] = {({ const Value t213369[] = {TX(10441)}; call(G.shut_4183, undefined, t213369, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t213367, NM(1869), SITE(138148), t213368, uint32_t(4)); }); });
(void)({ const Value t213370 = P15_93368; ({ const Value t213371[] = {({ const Value t213372[] = {TX(10442)}; call(G.run4_4184, undefined, t213372, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t213370, NM(570), SITE(138149), t213371, uint32_t(4)); }); });
(void)({ const Value t213373 = P15_93368; ({ const Value t213374[] = {({ const Value t213375[] = {TX(10443)}; call(G.half2_4181, undefined, t213375, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t213373, NM(266), SITE(138150), t213374, uint32_t(4)); }); });
Value b_93369 = ({ const Value t213376[] = {TX(10444)}; call(G.half2_4181, undefined, t213376, uint32_t(1)); });
(void)({ const Value t213377 = P15_93368; ({ const Value t213378[] = {b_93369}; invoke(t213377, NM(202), SITE(138151), t213378, uint32_t(1)); }); });
(void)({ const Value t213379 = P15_93368; ({ const Value t213380[] = {b_93369, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.2), TX(1850), Value(0.4)}), listed({Value(0.42), TX(1850), Value(0.05)}), listed({Value(0.6), TX(289), Value(0.0)}), listed({Value(0.82), TX(289), Value(0.1)}), listed({Value(0.9), TX(289), Value(0.42)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t213379, NM(266), SITE(138152), t213380, uint32_t(4)); }); });
(void)({ const Value t213381 = P15_93368; ({ const Value t213382[] = {b_93369, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1850), Value(0.65)}), listed({Value(0.08), TX(1850), Value(0.25)}), listed({Value(0.2), TX(1850), Value(0.0)}), listed({Value(0.8), TX(1850), Value(0.0)}), listed({Value(0.92), TX(1850), Value(0.25)}), listed({Value(1.0), TX(1850), Value(0.65)})})}; invoke(t213381, NM(1868), SITE(138153), t213382, uint32_t(4)); }); });
(void)({ const Value t213383 = P15_93368; ({ const Value t213384[] = {({ const Value t213385[] = {TX(10445)}; call(G.half2_4181, undefined, t213385, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(356), Value(0.34)}), listed({Value(0.75), TX(356), Value(0.12)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t213383, NM(266), SITE(138154), t213384, uint32_t(4)); }); });
(void)({ const Value t213386 = P15_93368; ({ const Value t213387[] = {({ const Value t213388[] = {TX(10446)}; call(G.arch2_4182, undefined, t213388, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.28)}; invoke(t213386, NM(204), SITE(138155), t213387, uint32_t(4)); }); });
(void)({ const Value t213389 = P15_93368; ({ const Value t213390[] = {({ const Value t213391[] = {TX(10447)}; call(G.run4_4184, undefined, t213391, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t213389, NM(570), SITE(138156), t213390, uint32_t(4)); }); });
(void)({ const Value t213392 = P15_93368; ({ const Value t213393[] = {({ const Value t213394[] = {TX(10448)}; call(G.run4_4184, undefined, t213394, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t213392, NM(570), SITE(138157), t213393, uint32_t(4)); }); });
(void)({ const Value t213395 = P15_93368; ({ const Value t213396[] = {({ const Value t213397[] = {TX(10449)}; call(G.half2_4181, undefined, t213397, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t213395, NM(266), SITE(138158), t213396, uint32_t(4)); }); });
(void)({ const Value t213398 = P15_93368; ({ const Value t213399[] = {({ const Value t213400[] = {TX(10450)}; call(G.arch2_4182, undefined, t213400, uint32_t(1)); }), Value(0.6), TX(2576), Value(0.85)}; invoke(t213398, NM(204), SITE(138159), t213399, uint32_t(4)); }); });
(void)({ const Value t213401 = P15_93368; ({ const Value t213402[] = {({ const Value t213403[] = {TX(10451)}; call(G.arch2_4182, undefined, t213403, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t213401, NM(204), SITE(138160), t213402, uint32_t(4)); }); });
(void)({ const Value t213404 = P15_93368; ({ const Value t213405[] = {({ const Value t213406[] = {TX(10452)}; call(G.arch2_4182, undefined, t213406, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.3)}; invoke(t213404, NM(204), SITE(138161), t213405, uint32_t(4)); }); });
(void)({ const Value t213407 = P15_93368; ({ const Value t213408[] = {({ const Value t213409[] = {TX(10453)}; call(G.half2_4181, undefined, t213409, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.12)})})}; invoke(t213407, NM(266), SITE(138162), t213408, uint32_t(4)); }); });
(void)({ const Value t213410 = P15_93368; ({ const Value t213411[] = {({ const Value t213412[] = {TX(10454)}; call(G.half2_4181, undefined, t213412, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1850), Value(0.12)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t213410, NM(266), SITE(138163), t213411, uint32_t(4)); }); });
(void)({ const Value t213413 = P15_93368; ({ const Value t213414[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t213413, NM(631), SITE(138164), t213414, uint32_t(4)); }); });
(void)({ const Value t213415 = P15_93368; ({ const Value t213416[] = {({ const Value t213417[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov3_4185, undefined, t213417, uint32_t(3)); }), TX(2581)}; invoke(t213415, NM(202), SITE(138165), t213416, uint32_t(2)); }); });
(void)({ const Value t213418 = P15_93368; ({ const Value t213419[] = {({ const Value t213420[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box6_4186, undefined, t213420, uint32_t(5)); }), TX(242), Value(0.5)}; invoke(t213418, NM(202), SITE(138166), t213419, uint32_t(3)); }); });
(void)({ const Value t213421 = P15_93368; ({ const Value t213422[] = {TX(362), ({ const Value t213423[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box6_4186, undefined, t213423, uint32_t(5)); }), TX(8997)}; invoke(t213421, NM(287), SITE(138167), t213422, uint32_t(3)); }); });
Value L3_93370 = TX(10455);
(void)({ const Value t213424 = P15_93368; ({ const Value t213425[] = {({ const Value t213426[] = {TX(10456)}; call(G.shut_4183, undefined, t213426, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t213424, NM(127), SITE(138168), t213425, uint32_t(3)); }); });
(void)({ const Value t213427 = P15_93368; ({ const Value t213428[] = {TX(47), ({ const Value t213429[] = {L3_93370}; call(G.shut_4183, undefined, t213429, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t213427, NM(287), SITE(138169), t213428, uint32_t(3)); }); });
(void)({ const Value t213430 = P15_93368; ({ const Value t213431[] = {TX(1937), ({ const Value t213432[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov3_4185, undefined, t213432, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t213430, NM(287), SITE(138170), t213431, uint32_t(3)); }); });
(void)({ const Value t213433 = P15_93368; ({ const Value t213434[] = {TX(2595), ({ const Value t213435[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov3_4185, undefined, t213435, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t213433, NM(287), SITE(138171), t213434, uint32_t(3)); }); });
(void)({ const Value t213436 = P15_93368; ({ const Value t213437[] = {({ const Value t213438[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov3_4185, undefined, t213438, uint32_t(4)); }), Value(0.5), TX(242), Value(0.5)}; invoke(t213436, NM(570), SITE(138172), t213437, uint32_t(4)); }); });
(void)({ const Value t213439 = P15_93368; ({ const Value t213440[] = {({ const Value t213441[] = {L3_93370}; call(G.shut_4183, undefined, t213441, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t213439, NM(1869), SITE(138173), t213440, uint32_t(4)); }); });
(void)({ const Value t213442 = P15_93368; ({ const Value t213443[] = {({ const Value t213444[] = {TX(10457)}; call(G.shut_4183, undefined, t213444, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t213442, NM(127), SITE(138174), t213443, uint32_t(2)); }); });
(void)({ const Value t213445 = P15_93368; ({ const Value t213446[] = {({ const Value t213447[] = {TX(10458)}; call(G.shut_4183, undefined, t213447, uint32_t(1)); }), TX(242)}; invoke(t213445, NM(202), SITE(138175), t213446, uint32_t(2)); }); });
(void)({ const Value t213448 = P15_93368; ({ const Value t213449[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t213448, NM(898), SITE(138176), t213449, uint32_t(5)); }); });
(void)({ const Value t213450 = P15_93368; ({ const Value t213451[] = {({ const Value t213452[] = {TX(10459)}; call(G.run4_4184, undefined, t213452, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.75)}; invoke(t213450, NM(570), SITE(138177), t213451, uint32_t(4)); }); });
(void)({ const Value t213453 = P15_93368; ({ const Value t213454[] = {({ const Value t213455[] = {TX(10460)}; call(G.run4_4184, undefined, t213455, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t213453, NM(570), SITE(138178), t213454, uint32_t(4)); }); });
return undefined;
}
// draw 130171
Value w15890(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93867 = c[0]; 
(void)({ const Value t218229 = P15_93867; ({ const Value t218230[] = {({ const Value t218231[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_4234, undefined, t218231, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t218229, NM(204), SITE(139859), t218230, uint32_t(4)); }); });
(void)({ const Value t218232 = P15_93867; ({ const Value t218233[] = {({ const Value t218234[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4234, undefined, t218234, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t218232, NM(204), SITE(139860), t218233, uint32_t(4)); }); });
(void)({ const Value t218235 = P15_93867; ({ const Value t218236[] = {({ const Value t218237[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_4234, undefined, t218237, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t218235, NM(204), SITE(139861), t218236, uint32_t(4)); }); });
for (Walk t218238(listed({Value(10.0), Value(170.0), Value(270.0)})); t218238.next();) { Value a2_93868 = t218238.now();
{
double c2_93869 = std::cos(((num(a2_93868) * M_PI) / 180.0)); double s2_93870 = std::sin(((num(a2_93868) * M_PI) / 180.0));
Value S37_93872 = glue({TX(260), f15891(Value(3.0), 2.2, c2_93869, s2_93870), TX(241), f15891(Value(17.8), 2.7, c2_93869, s2_93870), TX(241), f15891(Value(17.8), (-2.7), c2_93869, s2_93870), TX(241), f15891(Value(3.0), (-2.2), c2_93869, s2_93870), TX(262)});
(void)({ const Value t218239 = P15_93867; ({ const Value t218240[] = {S37_93872, TX(2619)}; invoke(t218239, NM(202), SITE(139862), t218240, uint32_t(2)); }); });
(void)({ const Value t218241 = P15_93867; ({ const Value t218242[] = {S37_93872, Value(0.35), TX(2576), Value(0.5)}; invoke(t218241, NM(204), SITE(139863), t218242, uint32_t(4)); }); });
(void)({ const Value t218243 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t218244[] = {Value(function(w15892, "", 1, {P15_93867, Value(c2_93869), Value(s2_93870)}, 2))}; invoke(t218243, NM(21), SITE(139864), t218244, uint32_t(1)); }); });
}
}
(void)({ const Value t218245 = P15_93867; ({ const Value t218246[] = {({ const Value t218247[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_4234, undefined, t218247, uint32_t(3)); }), TX(2619)}; invoke(t218245, NM(202), SITE(139865), t218246, uint32_t(2)); }); });
(void)({ const Value t218248 = P15_93867; ({ const Value t218249[] = {({ const Value t218250[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_4234, undefined, t218250, uint32_t(3)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t218248, NM(204), SITE(139866), t218249, uint32_t(4)); }); });
(void)({ const Value t218251 = P15_93867; ({ const Value t218252[] = {({ const Value t218253[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_4234, undefined, t218253, uint32_t(3)); }), TX(242)}; invoke(t218251, NM(202), SITE(139867), t218252, uint32_t(2)); }); });
(void)({ const Value t218254 = P15_93867; ({ const Value t218255[] = {({ const Value t218256[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_4234, undefined, t218256, uint32_t(3)); }), Value(0.4), TX(2619), Value(0.9)}; invoke(t218254, NM(204), SITE(139868), t218255, uint32_t(4)); }); });
return undefined;
}
// draw 130318
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93900 = c[0]; 
Value o_93901 = ({ const Value t218467[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4234, undefined, t218467, uint32_t(3)); });
(void)({ const Value t218468 = P15_93900; ({ const Value t218469[] = {o_93901, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t218468, NM(204), SITE(139956), t218469, uint32_t(4)); }); });
(void)({ const Value t218470 = P15_93900; ({ const Value t218471[] = {({ const Value t218472[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4234, undefined, t218472, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t218470, NM(204), SITE(139957), t218471, uint32_t(4)); }); });
Value H6_93902 = TX(11478);
(void)({ const Value t218473 = P15_93900; ({ const Value t218474[] = {H6_93902, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t218473, NM(202), SITE(139958), t218474, uint32_t(2)); }); });
(void)({ const Value t218475 = P15_93900; ({ const Value t218476[] = {H6_93902, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t218475, NM(266), SITE(139959), t218476, uint32_t(4)); }); });
(void)({ const Value t218477 = P15_93900; ({ const Value t218478[] = {H6_93902, Value(0.4), TX(242), Value(0.7)}; invoke(t218477, NM(204), SITE(139960), t218478, uint32_t(4)); }); });
(void)({ const Value t218479 = P15_93900; ({ const Value t218480[] = {TX(11479), TX(242), Value(0.8)}; invoke(t218479, NM(202), SITE(139961), t218480, uint32_t(3)); }); });
(void)({ const Value t218481 = P15_93900; ({ const Value t218482[] = {TX(11480), Value(0.4), TX(242), Value(0.6)}; invoke(t218481, NM(570), SITE(139962), t218482, uint32_t(4)); }); });
(void)({ const Value t218483 = P15_93900; ({ const Value t218484[] = {({ const Value t218485[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_4234, undefined, t218485, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t218483, NM(202), SITE(139963), t218484, uint32_t(2)); }); });
(void)({ const Value t218486 = P15_93900; ({ const Value t218487[] = {({ const Value t218488[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_4234, undefined, t218488, uint32_t(3)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t218486, NM(204), SITE(139964), t218487, uint32_t(4)); }); });
return undefined;
}
// front 134520
Value w16068(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95037 = c[0]; 
(void)({ const Value t225727 = P15_95037; ({ const Value t225728[] = {({ const Value t225729[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_4186, undefined, t225729, uint32_t(4)); }), TX(242)}; invoke(t225727, NM(202), SITE(142778), t225728, uint32_t(2)); }); });
(void)({ const Value t225730 = P15_95037; ({ const Value t225731[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t225730, NM(719), SITE(142779), t225731, uint32_t(3)); }); });
(void)({ const Value t225732[] = {P15_95037, ({ const Value t225733[] = {G.E47f_4322}; call(G.half2_4181, undefined, t225733, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_4188, undefined, t225732, uint32_t(6)); });
(void)({ const Value t225734 = P15_95037; ({ const Value t225735[] = {({ const Value t225736[] = {TX(12920)}; call(G.half2_4181, undefined, t225736, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t225734, NM(266), SITE(142780), t225735, uint32_t(4)); }); });
(void)({ const Value t225737[] = {P15_95037, ({ const Value t225738[] = {TX(12921)}; call(G.half2_4181, undefined, t225738, uint32_t(1)); }), ({ const Value t225739[] = {TX(12922)}; call(G.half2_4181, undefined, t225739, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane6_4190, undefined, t225737, uint32_t(5)); });
(void)({ const Value t225740 = P15_95037; ({ const Value t225741[] = {({ const Value t225742[] = {TX(12923)}; call(G.run4_4184, undefined, t225742, uint32_t(1)); }), Value(0.8), TX(363), Value(0.85)}; invoke(t225740, NM(570), SITE(142781), t225741, uint32_t(4)); }); });
(void)({ const Value t225743 = P15_95037; ({ const Value t225744[] = {({ const Value t225745[] = {TX(12924)}; call(G.run4_4184, undefined, t225745, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t225743, NM(204), SITE(142782), t225744, uint32_t(4)); }); });
(void)({ const Value t225746 = P15_95037; ({ const Value t225747[] = {({ const Value t225748[] = {TX(12925)}; call(G.run4_4184, undefined, t225748, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t225746, NM(204), SITE(142783), t225747, uint32_t(4)); }); });
(void)({ const Value t225749 = P15_95037; ({ const Value t225750[] = {({ const Value t225751[] = {TX(12926)}; call(G.half2_4181, undefined, t225751, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(289), Value(0.42)}), listed({Value(0.5), TX(289), Value(0.24)}), listed({Value(1.0), TX(356), Value(0.08)})})}; invoke(t225749, NM(266), SITE(142784), t225750, uint32_t(4)); }); });
(void)({ const Value t225752 = P15_95037; ({ const Value t225753[] = {({ const Value t225754[] = {TX(12927)}; call(G.run4_4184, undefined, t225754, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.7)}; invoke(t225752, NM(570), SITE(142785), t225753, uint32_t(4)); }); });
(void)({ const Value t225755 = P15_95037; ({ const Value t225756[] = {({ const Value t225757[] = {TX(12928)}; call(G.shut_4183, undefined, t225757, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(289), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.34)})})}; invoke(t225755, NM(1869), SITE(142786), t225756, uint32_t(4)); }); });
if (truthy(({ const Value t225758[] = {P15_95037}; call(G.LIT4_4196, undefined, t225758, uint32_t(1)); }))) {
{
(void)({ const Value t225759 = P15_95037; ({ const Value t225760[] = {({ const Value t225761[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box6_4186, undefined, t225761, uint32_t(5)); }), TX(242)}; invoke(t225759, NM(127), SITE(142787), t225760, uint32_t(2)); }); });
(void)({ const Value t225762 = P15_95037; ({ const Value t225763[] = {({ const Value t225764[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box6_4186, undefined, t225764, uint32_t(5)); }), TX(387)}; invoke(t225762, NM(127), SITE(142788), t225763, uint32_t(2)); }); });
(void)({ const Value t225765 = P15_95037; ({ const Value t225766[] = {TX(212), ({ const Value t225767[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov3_4185, undefined, t225767, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t225765, NM(287), SITE(142789), t225766, uint32_t(3)); }); });
(void)({ const Value t225768 = P15_95037; ({ const Value t225769[] = {({ const Value t225770[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov3_4185, undefined, t225770, uint32_t(3)); }), Value(0.9), TX(363), Value(0.9)}; invoke(t225768, NM(570), SITE(142790), t225769, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t225771 = P15_95037; ({ const Value t225772[] = {({ const Value t225773[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_4186, undefined, t225773, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(289), Value(0.16)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t225771, NM(1869), SITE(142791), t225772, uint32_t(4)); }); });
(void)({ const Value t225774 = P15_95037; ({ const Value t225775[] = {({ const Value t225776[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_4186, undefined, t225776, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.75)}; invoke(t225774, NM(570), SITE(142792), t225775, uint32_t(4)); }); });
}
}
(void)({ const Value t225777 = P15_95037; ({ const Value t225778[] = {({ const Value t225779[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov3_4185, undefined, t225779, uint32_t(4)); }), TX(242), Value(0.9)}; invoke(t225777, NM(127), SITE(142793), t225778, uint32_t(3)); }); });
(void)({ const Value t225780 = P15_95037; ({ const Value t225781[] = {TX(1937), TX(12929), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t225780, NM(287), SITE(142794), t225781, uint32_t(3)); }); });
(void)({ const Value t225782 = P15_95037; ({ const Value t225783[] = {TX(8999), TX(12930), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t225782, NM(287), SITE(142795), t225783, uint32_t(3)); }); });
(void)({ const Value t225784 = P15_95037; ({ const Value t225785[] = {TX(12931), Value(0.4), TX(263), Value(0.25)}; invoke(t225784, NM(570), SITE(142796), t225785, uint32_t(4)); }); });
(void)({ const Value t225786 = P15_95037; ({ const Value t225787[] = {({ const Value t225788[] = {TX(12932)}; call(G.half2_4181, undefined, t225788, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(363)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t225786, NM(266), SITE(142797), t225787, uint32_t(4)); }); });
(void)({ const Value t225789 = P15_95037; ({ const Value t225790[] = {({ const Value t225791[] = {TX(12933)}; call(G.half2_4181, undefined, t225791, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t225789, NM(266), SITE(142798), t225790, uint32_t(4)); }); });
(void)({ const Value t225792 = P15_95037; ({ const Value t225793[] = {({ const Value t225794[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box6_4186, undefined, t225794, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t225792, NM(127), SITE(142799), t225793, uint32_t(2)); }); });
for (Walk t225795(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t225795.next();) { Value y_95038 = t225795.now();
(void)({ const Value t225796 = P15_95037; ({ const Value t225797[] = {glue({TX(12934), y_95038, TX(10406)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t225796, NM(570), SITE(142800), t225797, uint32_t(4)); }); });
}
(void)({ const Value t225798 = P15_95037; ({ const Value t225799[] = {({ const Value t225800[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov3_4185, undefined, t225800, uint32_t(3)); }), TX(242)}; invoke(t225798, NM(127), SITE(142801), t225799, uint32_t(2)); }); });
(void)({ const Value t225801 = P15_95037; ({ const Value t225802[] = {({ const Value t225803[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov3_4185, undefined, t225803, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t225801, NM(127), SITE(142802), t225802, uint32_t(2)); }); });
(void)({ const Value t225804 = P15_95037; ({ const Value t225805[] = {({ const Value t225806[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov3_4185, undefined, t225806, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t225804, NM(1869), SITE(142803), t225805, uint32_t(4)); }); });
(void)({ const Value t225807 = P15_95037; ({ const Value t225808[] = {({ const Value t225809[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov3_4185, undefined, t225809, uint32_t(3)); }), Value(0.4), TX(363), Value(0.8)}; invoke(t225807, NM(570), SITE(142804), t225808, uint32_t(4)); }); });
(void)({ const Value t225810 = P15_95037; ({ const Value t225811[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t225810, NM(631), SITE(142805), t225811, uint32_t(4)); }); });
(void)({ const Value t225812 = P15_95037; ({ const Value t225813[] = {({ const Value t225814[] = {TX(12935)}; call(G.half2_4181, undefined, t225814, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t225812, NM(266), SITE(142806), t225813, uint32_t(4)); }); });
(void)({ const Value t225815 = P15_95037; ({ const Value t225816[] = {({ const Value t225817[] = {TX(12936)}; call(G.arch2_4182, undefined, t225817, uint32_t(1)); }), Value(0.45), TX(242), Value(0.7)}; invoke(t225815, NM(204), SITE(142807), t225816, uint32_t(4)); }); });
(void)({ const Value t225818 = P15_95037; ({ const Value t225819[] = {({ const Value t225820[] = {TX(12937)}; call(G.run4_4184, undefined, t225820, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t225818, NM(570), SITE(142808), t225819, uint32_t(4)); }); });
return undefined;
}
// dash 135286
Value w16097(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95187 = c[0]; 
(void)({ const Value t227285 = P15_95187; ({ const Value t227286[] = {({ const Value t227287[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box6_4186, undefined, t227287, uint32_t(5)); }), TX(242)}; invoke(t227285, NM(202), SITE(143305), t227286, uint32_t(2)); }); });
(void)({ const Value t227288 = P15_95187; ({ const Value t227289[] = {({ const Value t227290[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box6_4186, undefined, t227290, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t227288, NM(266), SITE(143306), t227289, uint32_t(4)); }); });
(void)({ const Value t227291 = P15_95187; ({ const Value t227292[] = {({ const Value t227293[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_4186, undefined, t227293, uint32_t(4)); }), TX(242)}; invoke(t227291, NM(202), SITE(143307), t227292, uint32_t(2)); }); });
Value T5_95188 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_95189 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_95190 = ({ const Value t227294[] = {TX(13201)}; call(G.shut_4183, undefined, t227294, uint32_t(1)); });
(void)({ const Value t227295 = P15_95187; ({ const Value t227296[] = {d_95190, K_95189}; invoke(t227295, NM(202), SITE(143308), t227296, uint32_t(2)); }); });
(void)({ const Value t227297 = P15_95187; ({ const Value t227298[] = {d_95190, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t227297, NM(266), SITE(143309), t227298, uint32_t(4)); }); });
for (Walk t227299(listed({Value(58.0), Value(78.0), Value(98.0)})); t227299.next();) { Value x_95194 = t227299.now();
{
(void)({ const Value t227300 = P15_95187; ({ const Value t227301[] = {({ const Value t227302[] = {x_95194, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box6_4186, undefined, t227302, uint32_t(5)); }), TX(242)}; invoke(t227300, NM(202), SITE(143310), t227301, uint32_t(2)); }); });
(void)({ const Value t227303 = P15_95187; ({ const Value t227304[] = {glue({TX(260), x_95194, TX(13202), add(x_95194, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t227303, NM(204), SITE(143311), t227304, uint32_t(4)); }); });
}
}
Value L3_95191 = ({ const Value t227305[] = {TX(13203)}; call(G.shut_4183, undefined, t227305, uint32_t(1)); });
(void)({ const Value t227306 = P15_95187; ({ const Value t227307[] = {L3_95191, T5_95188}; invoke(t227306, NM(202), SITE(143312), t227307, uint32_t(2)); }); });
(void)({ const Value t227308 = P15_95187; ({ const Value t227309[] = {L3_95191, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.12)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t227308, NM(266), SITE(143313), t227309, uint32_t(4)); }); });
(void)({ const Value t227310 = P15_95187; ({ const Value t227311[] = {({ const Value t227312[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box6_4186, undefined, t227312, uint32_t(5)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t227310, NM(204), SITE(143314), t227311, uint32_t(4)); }); });
(void)({ const Value t227313 = P15_95187; ({ const Value t227314[] = {TX(13204), Value(0.5), TX(242), Value(0.7)}; invoke(t227313, NM(204), SITE(143315), t227314, uint32_t(4)); }); });
(void)({ const Value t227315[] = {P15_95187, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent3_4194, undefined, t227315, uint32_t(7)); });
(void)({ const Value t227316 = P15_95187; ({ const Value t227317[] = {({ const Value t227318[] = {TX(13205)}; call(G.shut_4183, undefined, t227318, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t227316, NM(202), SITE(143316), t227317, uint32_t(2)); }); });
(void)({ const Value t227319 = P15_95187; ({ const Value t227320[] = {({ const Value t227321[] = {TX(13206)}; call(G.shut_4183, undefined, t227321, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t227319, NM(202), SITE(143317), t227320, uint32_t(2)); }); });
(void)({ const Value t227322 = P15_95187; ({ const Value t227323[] = {({ const Value t227324[] = {TX(13207)}; call(G.shut_4183, undefined, t227324, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T5_95188})})}; invoke(t227322, NM(266), SITE(143318), t227323, uint32_t(4)); }); });
(void)({ const Value t227325[] = {P15_95187, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent3_4194, undefined, t227325, uint32_t(7)); });
Value H6_95192 = ({ const Value t227326[] = {TX(13208)}; call(G.shut_4183, undefined, t227326, uint32_t(1)); });
(void)({ const Value t227327 = P15_95187; ({ const Value t227328[] = {H6_95192, K_95189}; invoke(t227327, NM(202), SITE(143319), t227328, uint32_t(2)); }); });
(void)({ const Value t227329 = P15_95187; ({ const Value t227330[] = {H6_95192, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t227329, NM(266), SITE(143320), t227330, uint32_t(4)); }); });
(void)({ const Value t227331 = P15_95187; ({ const Value t227332[] = {({ const Value t227333[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_4186, undefined, t227333, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t227331, NM(202), SITE(143321), t227332, uint32_t(2)); }); });
(void)({ const Value t227334 = P15_95187; ({ const Value t227335[] = {({ const Value t227336[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box6_4186, undefined, t227336, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t227334, NM(204), SITE(143322), t227335, uint32_t(4)); }); });
(void)({ const Value t227337 = P15_95187; ({ const Value t227338[] = {({ const Value t227339[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_4186, undefined, t227339, uint32_t(5)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t227337, NM(204), SITE(143323), t227338, uint32_t(4)); }); });
(void)({ const Value t227340 = P15_95187; ({ const Value t227341[] = {({ const Value t227342[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_4186, undefined, t227342, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t227340, NM(202), SITE(143324), t227341, uint32_t(2)); }); });
(void)({ const Value t227343 = P15_95187; ({ const Value t227344[] = {({ const Value t227345[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_4186, undefined, t227345, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t227343, NM(202), SITE(143325), t227344, uint32_t(2)); }); });
for (Walk t227346(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t227346.next();) { const Value t227347 = listOf(t227346.now()); Value x_95195 = element(t227347, 0.0); Value c2_95196 = element(t227347, 1.0);
(void)({ const Value t227348 = P15_95187; ({ const Value t227349[] = {({ const Value t227350[] = {x_95195, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box6_4186, undefined, t227350, uint32_t(5)); }), c2_95196, Value(0.75)}; invoke(t227348, NM(202), SITE(143326), t227349, uint32_t(3)); }); });
}
(void)({ const Value t227351 = P15_95187; ({ const Value t227352[] = {({ const Value t227353[] = {TX(13209)}; call(G.shut_4183, undefined, t227353, uint32_t(1)); }), T5_95188}; invoke(t227351, NM(202), SITE(143327), t227352, uint32_t(2)); }); });
(void)({ const Value t227354 = P15_95187; ({ const Value t227355[] = {({ const Value t227356[] = {TX(13209)}; call(G.shut_4183, undefined, t227356, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t227354, NM(266), SITE(143328), t227355, uint32_t(4)); }); });
for (Walk t227357(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t227357.next();) { const Value t227358 = listOf(t227357.now()); Value k_95197 = element(t227358, 0.0); Value c2_95198 = element(t227358, 1.0);
(void)({ const Value t227359 = P15_95187; ({ const Value t227360[] = {({ const Value t227361[] = {k_95197, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box6_4186, undefined, t227361, uint32_t(5)); }), c2_95198}; invoke(t227359, NM(202), SITE(143329), t227360, uint32_t(2)); }); });
}
(void)({ const Value t227362 = P15_95187; ({ const Value t227363[] = {({ const Value t227364[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box6_4186, undefined, t227364, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t227362, NM(202), SITE(143330), t227363, uint32_t(2)); }); });
(void)({ const Value t227365 = P15_95187; ({ const Value t227366[] = {({ const Value t227367[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box6_4186, undefined, t227367, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t227365, NM(202), SITE(143331), t227366, uint32_t(3)); }); });
for (Walk t227368(listed({Value(50.6), Value(65.4)})); t227368.next();) { Value x_95199 = t227368.now();
(void)({ const Value t227369 = P15_95187; ({ const Value t227370[] = {({ const Value t227371[] = {x_95199, Value((-41.4)), Value(1.3)}; call(G.ov3_4185, undefined, t227371, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t227369, NM(202), SITE(143332), t227370, uint32_t(2)); }); });
}
Value C6_95193 = ({ const Value t227372[] = {TX(13210)}; call(G.shut_4183, undefined, t227372, uint32_t(1)); });
(void)({ const Value t227373 = P15_95187; ({ const Value t227374[] = {C6_95193, T5_95188}; invoke(t227373, NM(202), SITE(143333), t227374, uint32_t(2)); }); });
(void)({ const Value t227375 = P15_95187; ({ const Value t227376[] = {C6_95193, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t227375, NM(266), SITE(143334), t227376, uint32_t(4)); }); });
(void)({ const Value t227377 = P15_95187; ({ const Value t227378[] = {({ const Value t227379[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box6_4186, undefined, t227379, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t227377, NM(202), SITE(143335), t227378, uint32_t(2)); }); });
{ double k_95200 = 0.0;
for (; (k_95200 < 5.0); (k_95200 = (k_95200 + 1.0))) {
(void)({ const Value t227381 = P15_95187; ({ const Value t227382[] = {({ const Value t227383[] = {Value((49.8 + (k_95200 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box6_4186, undefined, t227383, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t227381, NM(202), SITE(143336), t227382, uint32_t(2)); }); });
} }
(void)({ const Value t227384 = P15_95187; ({ const Value t227385[] = {({ const Value t227386[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov3_4185, undefined, t227386, uint32_t(4)); }), TX(2602)}; invoke(t227384, NM(202), SITE(143337), t227385, uint32_t(2)); }); });
(void)({ const Value t227387 = P15_95187; ({ const Value t227388[] = {({ const Value t227389[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov3_4185, undefined, t227389, uint32_t(4)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t227387, NM(204), SITE(143338), t227388, uint32_t(4)); }); });
for (Walk t227390(listed({Value(52.4), Value(56.0), Value(59.6)})); t227390.next();) { Value x_95201 = t227390.now();
(void)({ const Value t227391 = P15_95187; ({ const Value t227392[] = {glue({TX(260), x_95201, TX(13211)}), Value(1.1), TX(242), Value(1.0)}; invoke(t227391, NM(204), SITE(143339), t227392, uint32_t(4)); }); });
}
(void)({ const Value t227393 = P15_95187; ({ const Value t227394[] = {TX(13212), Value(0.9), TX(242), Value(1.0)}; invoke(t227393, NM(204), SITE(143340), t227394, uint32_t(4)); }); });
(void)({ const Value t227395 = P15_95187; ({ const Value t227396[] = {TX(13213), Value(1.1), TX(363), Value(1.0)}; invoke(t227395, NM(204), SITE(143341), t227396, uint32_t(4)); }); });
(void)({ const Value t227397 = P15_95187; ({ const Value t227398[] = {({ const Value t227399[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov3_4185, undefined, t227399, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t227397, NM(266), SITE(143342), t227398, uint32_t(4)); }); });
return undefined;
}
// T44 135541
Value w16110(const Call& c) { (void)c;     Value P15_95253 = c[0]; 
return ({ const Value t227787 = get(get(P15_95253, NM(143), SITE(143473)), NM(690), SITE(143474)); truthy(t227787) ? t227787 : (truthy(get(get(P15_95253, NM(143), SITE(143475)), NM(611), SITE(143476))) ? TX(2632) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// draw 136570
Value w16194(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95755 = c[0]; Value L3_95756 = c[1]; Value X_95757 = c[2]; 
const Value t229629 = listOf(({ const Value t229628[] = {P15_95755, L3_95756, X_95757, made(SHAPE(2154), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_4355, undefined, t229628, uint32_t(4)); })); Value x_95758 = element(t229629, 0.0); Value y_95759 = element(t229629, 1.0);
(void)({ const Value t229630[] = {P15_95755, ({ const Value t229631[] = {Value((num(x_95758) * 0.62)), Value(0.0), Value((num(x_95758) * 0.5)), Value((num(y_95759) - 3.0)), Value(3.0)}; call(G.between4_4366, undefined, t229631, uint32_t(5)); }), Value(0.0), y_95759, Value(0.08)}; call(G.raise_4358, undefined, t229630, uint32_t(5)); });
(void)({ const Value t229632[] = {P15_95755, ({ const Value t229633[] = {Value((num(x_95758) * 0.62)), Value(0.0), Value((num(x_95758) * 0.5)), Value((num(y_95759) - 3.0)), Value(3.0)}; call(G.two7_4364, undefined, t229633, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_4357, undefined, t229632, uint32_t(4)); });
Value q2_95760 = ({ const Value t229634[] = {Value((num(L3_95756) - 28.0))}; call(X_95757, undefined, t229634, uint32_t(1)); });
(void)({ const Value t229635[] = {P15_95755, Value((num(q2_95760) * 0.84)), Value((num(q2_95760) * 0.76)), Value(0.0), add(L3_95756, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229635, uint32_t(8)); });
(void)({ const Value t229636[] = {P15_95755, Value((num(q2_95760) * 0.54)), Value((num(q2_95760) * 0.86)), Value((num(L3_95756) - 44.0)), Value((num(L3_95756) - 13.0))}; call(G.lid4_4362, undefined, t229636, uint32_t(5)); });
return undefined;
}
// draw 136638
Value w16203(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95811 = c[0]; Value L3_95812 = c[1]; Value X_95813 = c[2]; 
const Value t229771 = listOf(({ const Value t229770[] = {P15_95811, L3_95812, X_95813, made(SHAPE(2154), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_4355, undefined, t229770, uint32_t(4)); })); Value x_95814 = element(t229771, 0.0); Value y_95815 = element(t229771, 1.0);
(void)({ const Value t229772[] = {P15_95811, ({ const Value t229773[] = {Value((num(x_95814) * 0.66)), Value(0.0), Value((num(x_95814) * 0.34)), Value((num(y_95815) - 6.0)), Value(6.0)}; call(G.between4_4366, undefined, t229773, uint32_t(5)); }), Value(0.0), y_95815, Value(0.1)}; call(G.raise_4358, undefined, t229772, uint32_t(5)); });
(void)({ const Value t229774[] = {P15_95811, ({ const Value t229775[] = {Value((num(x_95814) * 0.66)), Value(0.0), Value((num(x_95814) * 0.34)), Value((num(y_95815) - 6.0)), Value(6.0)}; call(G.two7_4364, undefined, t229775, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_4357, undefined, t229774, uint32_t(4)); });
Value q2_95816 = ({ const Value t229776[] = {Value((num(L3_95812) - 26.0))}; call(X_95813, undefined, t229776, uint32_t(1)); });
(void)({ const Value t229777[] = {P15_95811, Value((num(({ const Value t229778[] = {Value(4.0)}; call(X_95813, undefined, t229778, uint32_t(1)); })) * 0.86)), Value((num(q2_95816) * 0.76)), Value(0.0), add(L3_95812, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229777, uint32_t(8)); });
(void)({ const Value t229779[] = {P15_95811, Value((num(q2_95816) * 0.54)), Value((num(q2_95816) * 0.88)), Value((num(L3_95812) - 36.0)), Value((num(L3_95812) - 15.0))}; call(G.lid4_4362, undefined, t229779, uint32_t(5)); });
return undefined;
}
// ring7 136876
Value f16257(Value z_96014, double k_96015, Value d_96004, double C6_96005, double S37_96006) { 
return ({ const Value t230096 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t230097[] = {Value(function(w16258, "", 1, {Value(k_96015), z_96014, d_96004, Value(C6_96005), Value(S37_96006)}, 2))}; invoke(t230096, NM(16), SITE(144189), t230097, uint32_t(1)); }); });
}
// from2 137047
Value w16278(const Call& c) { Globals& G = *now_; (void)c;     Value n3_96107 = c[0]; 
(void)(G.ids_4390 = n3_96107);
return undefined;
}
// function 137998
Value w16394(const Call& c) { (void)c;     Value e_96572 = c[0]; 
return Value(equal(({ Value t231411; t231411 = ({ const Value t231413 = ({ const Value t231412 = e_96572; if (t231412.none()) goto L231410; get(t231412, NM(265), SITE(145426)); }); if (t231413.none()) goto L231410; get(t231413, NM(57), SITE(145427)); }); L231410: t231411; }), TX(8683)));
}
// function 140292
Value w16554(const Call& c) { (void)c;   const double q2_97607 = num(c.fn->held_()[0]);  Value k_97609 = c[0]; 
return Value((num(k_97609) * q2_97607));
}
// function 140594
Value w16579(const Call& c) { Globals& G = *now_; (void)c;     Value v2_97771 = c[0]; 
return ({ const Value t234918[] = {v2_97771, Value(0.4), Value(2.5)}; call(G.clamp4_256, undefined, t234918, uint32_t(3)); });
}
// twice 140595
Value f16580(Value f4_97772, bool glowing_97714, Value g_97654) { 
if (!glowing_97714) {
{
(void)({ const Value t234919[] = {Value(0.0)}; call(f4_97772, undefined, t234919, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t234920[] = {Value(1.0)}; call(f4_97772, undefined, t234920, uint32_t(1)); });
(void)({ const Value t234921 = g_97654; ({ const Value t234922[] = {Value(false)}; invoke(t234921, NM(1738), SITE(148467), t234922, uint32_t(1)); }); });
(void)({ const Value t234923[] = {Value(2.0)}; call(f4_97772, undefined, t234923, uint32_t(1)); });
(void)({ const Value t234924 = g_97654; ({ const Value t234925[] = {Value(true)}; invoke(t234924, NM(1738), SITE(148468), t234925, uint32_t(1)); }); });
return undefined;
}
// gleam 140939
Value w16615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97953 = c[0]; Value y_97954 = c[1]; Value c2_97955 = c[2]; Value a2_97956 = c[3]; 
Value e_97957 = get(self, NM(954), SITE(148923)); double E2_97958 = ({ Value t235378 = element(e_97957, 1.0); (num(t235378) - num(element(y_97954, 1.0))); }); double H6_97959 = ({ Value t235379 = element(p_97953, 1.0); (num(t235379) - num(element(y_97954, 1.0))); });
if (((E2_97958 < 0.2) || (H6_97959 < 0.2))) {
return undefined;
}
double u_97960 = (E2_97958 / (E2_97958 + H6_97959)); double x_97961 = (({ Value t235380 = element(p_97953, 0.0); (num(t235380) - num(element(e_97957, 0.0))); }) * u_97960); double z_97962 = (({ Value t235381 = element(p_97953, 2.0); (num(t235381) - num(element(e_97957, 2.0))); }) * u_97960); double d_97963 = Jhypot(x_97961, z_97962);
if (((d_97963 < 1.0) || (d_97963 > 60.0))) {
return undefined;
}
double r_97964 = (0.55 + (d_97963 * 0.02)); double k_97965 = (1.0 / ({ const double t235382 = d_97963; truthy(t235382) ? t235382 : 1.0; })); double S37_97966 = (0.5 + (d_97963 * 0.075)); Value q2_97967 = listed({add(element(e_97957, 0.0), Value(x_97961)), add(element(y_97954, 1.0), Value(0.02)), add(element(e_97957, 2.0), Value(z_97962))});
for (Walk t235383(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t235383.next();) { const Value t235384 = listOf(t235383.now()); Value t_97968 = element(t235384, 0.0); Value g_97969 = element(t235384, 1.0);
(void)({ const Value t235385 = self; ({ const Value t235386[] = {listed({({ Value t235387 = element(q2_97967, 0.0); add(t235387, Value((((x_97961 * k_97965) * num(t_97968)) * S37_97966))); }), element(q2_97967, 1.0), ({ Value t235388 = element(q2_97967, 2.0); add(t235388, Value((((z_97962 * k_97965) * num(t_97968)) * S37_97966))); })}), Value((r_97964 * 1.25)), c2_97955, Value(({ double t235390 = ((num(a2_97956) * 0.2) * num(g_97969)); (t235390 * (1.0 - num(({ const Value t235389[] = {Value(d_97963), Value(28.0), Value(60.0)}; call(G.ease_259, undefined, t235389, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t235385, NM(975), SITE(148924), t235386, uint32_t(5)); }); });
}
return undefined;
}
// function 141437
Value w16694(const Call& c) { (void)c;     Value n3_98461 = c[0]; 
return Value(Jround((num(n3_98461) * 0.92)));
}
// door 142341
Value w16749(const Call& c) { (void)c;     Value D10_98640 = c[0]; 
Value I2_98641 = TX(13738);
(void)({ const Value t237461 = D10_98640; ({ const Value t237462[] = {I2_98641, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t237461, NM(202), SITE(150058), t237462, uint32_t(2)); }); });
(void)({ const Value t237463 = D10_98640; ({ const Value t237464[] = {I2_98641, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t237463, NM(48), SITE(150059), t237464, uint32_t(4)); }); });
(void)({ const Value t237465 = D10_98640; ({ const Value t237466[] = {TX(13739), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t237465, NM(266), SITE(150060), t237466, uint32_t(2)); }); });
(void)({ const Value t237467 = D10_98640; ({ const Value t237468[] = {TX(13740), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t237467, NM(204), SITE(150061), t237468, uint32_t(4)); }); });
(void)({ const Value t237469 = D10_98640; ({ const Value t237470[] = {({ const Value t237471 = D10_98640; ({ const Value t237472[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t237471, NM(15), SITE(150062), t237472, uint32_t(3)); }); }), TX(242), Value(1.0), Value(3.0)}; invoke(t237469, NM(202), SITE(150063), t237470, uint32_t(4)); }); });
(void)({ const Value t237473 = D10_98640; ({ const Value t237474[] = {({ const Value t237475 = D10_98640; ({ const Value t237476[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t237475, NM(15), SITE(150064), t237476, uint32_t(3)); }); }), Value(0.4), TX(2619), Value(0.7), Value(3.0)}; invoke(t237473, NM(48), SITE(150065), t237474, uint32_t(5)); }); });
(void)({ const Value t237477 = D10_98640; ({ const Value t237478[] = {({ const Value t237479 = D10_98640; ({ const Value t237480[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t237479, NM(113), SITE(150066), t237480, uint32_t(5)); }); }), TX(2602), Value(0.9), Value(1.2)}; invoke(t237477, NM(202), SITE(150067), t237478, uint32_t(4)); }); });
return undefined;
}
// function 142361
Value w16751(const Call& c) { (void)c;     const Value t237495 = listOf(c[0]); Value u_98646 = element(t237495, 0.0); Value v_98647 = element(t237495, 1.0); 
return listed({u_98646, Value((num(v_98647) - 0.9))});
}
// foot5 143052
Value w16804(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98802 = c[0]; Value i_98803 = c[1]; Value C6_98804 = c[2]; 
Value w_98805 = get(C6_98804, NM(719), SITE(150469)); Value y_98806 = ({ const Value t238257 = G.Cab_4613; ({ const Value t238258[] = {i_98803}; invoke(t238257, NM(3491), SITE(150470), t238258, uint32_t(1)); }); });
if (!equal(i_98803, Value(5.0))) {
{
Value d_98807 = glue({TX(260), Value((num(get(w_98805, NM(7), SITE(150471))) - 4.2)), TX(1), y_98806, TX(241), add(get(w_98805, NM(7), SITE(150472)), Value(4.2)), TX(1), y_98806, TX(241), add(get(w_98805, NM(7), SITE(150473)), Value(5.4)), TX(13838), Value((num(get(w_98805, NM(7), SITE(150474))) - 5.4)), TX(13839)});
(void)({ const Value t238259 = P15_98802; ({ const Value t238260[] = {d_98807, Value((num(get(w_98805, NM(7), SITE(150475))) - 5.0)), add(get(w_98805, NM(7), SITE(150476)), Value(5.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t238259, NM(1868), SITE(150477), t238260, uint32_t(4)); }); });
}
}
(void)({ const Value t238261 = P15_98802; ({ const Value t238262[] = {TX(13840), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(0.22), TX(242), Value(0.3)}), listed({Value(0.44), TX(242), Value(0.93)}), listed({Value(0.6), TX(242), Value(1.0)}), listed({Value(1.0), TX(242), Value(1.0)})})}; invoke(t238261, NM(266), SITE(150478), t238262, uint32_t(4)); }); });
return undefined;
}
// function 143212
Value w16820(const Call& c) { (void)c;   Box* q2_98886 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box10_98885 = c.fn->held_()[1]; const Value C6_98888 = c.fn->held_()[2]; const double mid5_98890 = num(c.fn->held_()[3]);  Value c2_98930 = c[0]; 
return Value(((equal(get(c2_98930, NM(164), SITE(151021)), TX(5173)) && ({ Value t238775 = ({ Value t238774 = get(q2_98886->v, NM(772), SITE(151022)); add(t238774, Value(({ double t238773 = ({ Value t238772 = get(c2_98930, NM(158), SITE(151023)); (num(t238772) - num(get(c2_98930, NM(8), SITE(151024)))); }); (t238773 * num(get(q2_98886->v, NM(164), SITE(151025)))); }))); }); less(t238775, Value((num(get(box10_98885, NM(203), SITE(151026))) - 124.0)), 1); })) && (equal(get(C6_98888, NM(115), SITE(151035)), TX(9)) ? ({ double t238778 = (mid5_98890 + ({ double t238777 = ({ Value t238776 = get(c2_98930, NM(7), SITE(151027)); (num(t238776) - num(get(c2_98930, NM(158), SITE(151028)))); }); (t238777 * num(get(q2_98886->v, NM(164), SITE(151029)))); })); (t238778 < (num(get(box10_98885, NM(4), SITE(151030))) * 0.44)); }) : ({ double t238781 = (mid5_98890 + ({ Value t238780 = ({ Value t238779 = get(c2_98930, NM(7), SITE(151031)); add(t238779, get(c2_98930, NM(158), SITE(151032))); }); (num(t238780) * num(get(q2_98886->v, NM(164), SITE(151033)))); })); (t238781 > (num(get(box10_98885, NM(4), SITE(151034))) * 0.56)); }))));
}
// function 143287
Value w16822(const Call& c) { (void)c;     Value g_98939 = c[0]; 
return Value(!truthy(get(g_98939, NM(719), SITE(151042))));
}
// bow 144096
Value w16891(const Call& c) { Globals& G = *now_; (void)c;     Value o_99241 = c[0]; Value u_99242 = c[1]; Value d_99243 = c[2]; 
double s2_99244 = ({ Value t239296 = ({ const Value t239294[] = {Value((num(u_99242) * 2.2))}; call(G.ease9_4649, undefined, t239294, uint32_t(1)); }); (num(t239296) * (1.0 - num(({ const Value t239295[] = {Value((((num(u_99242) - num(d_99243)) + 0.6) * 2.0))}; call(G.ease9_4649, undefined, t239295, uint32_t(1)); })))); });
(void)({ const Value t239297[] = {o_99241, Value((G.STAND2_4666 - (0.02 * s2_99244))), Value((58.0 * s2_99244)), Value((14.0 * s2_99244)), TX(2186), TX(2186)}; call(G.pose2_4682, undefined, t239297, uint32_t(6)); });
(void)({ const Value t239299 = ({ const Value t239298[] = {element(o_99241, 9.0), Value((-0.2)), Value(s2_99244)}; call(G.mix13_4648, undefined, t239298, uint32_t(3)); }); put(o_99241, Value(9.0), t239299); t239299; });
(void)({ const Value t239301 = ({ const Value t239300[] = {element(o_99241, 11.0), Value(0.28), Value(s2_99244)}; call(G.mix13_4648, undefined, t239300, uint32_t(3)); }); put(o_99241, Value(11.0), t239301); t239301; });
(void)({ const Value t239303 = ({ const Value t239302[] = {element(o_99241, 12.0), Value((-0.28)), Value(s2_99244)}; call(G.mix13_4648, undefined, t239302, uint32_t(3)); }); put(o_99241, Value(12.0), t239303); t239303; });
return undefined;
}
// can 144163
Value w16902(const Call& c) { Globals& G = *now_; (void)c;     Value o_99273 = c[0]; Value u_99274 = c[1]; 
(void)({ const Value t239368[] = {o_99273, Value(G.STAND2_4666), Value(3.0), Value(16.0), TX(2186), TX(1252)}; call(G.pose2_4682, undefined, t239368, uint32_t(6)); });
(void)({ const Value t239369 = o_99273; const Value t239370 = Value(12.0); const Value t239371 = element(t239369, t239370); const Value t239372 = add(t239371, Value((0.04 * std::sin(((num(u_99274) * G.TAU62_4642) * 2.4))))); put(t239369, t239370, t239372); t239372; });
return undefined;
}
// fx 144426
Value w16919(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99360 = c[0]; Value r_99361 = c[1]; 
return ({ Value t239654 = G.Fx_4690; add(t239654, Value(({ double t239653 = ({ double t239652 = (num(f3_99360) * G.Fc_4693); (t239652 - (num(r_99361) * G.Fs_4694)); }); (t239653 * num(G.Fk_4692)); }))); });
}
// swapped 145887
Value w17003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99925 = c[0]; Value ox_99926 = c[1]; Value y_99927 = c[2]; Value k_99928 = c[3]; Value o_99929 = c[4]; Value look7_99930 = c[5]; 
Value room8_99931 = ({ const Value t241737 = look7_99930; !truthy(t241737) ? t241737 : Value(isIn(TX(13871), look7_99930)); });
if (truthy(({ const Value t241741 = room8_99931; !truthy(t241741) ? t241741 : ({ const Value t241740 = ({ const Value t241738 = get(look7_99930, NM(699), SITE(153362)); truthy(t241738) ? t241738 : get(self, NM(720), SITE(153363)); }); truthy(t241740) ? t241740 : ({ const Value t241739[] = {get(self, NM(696), SITE(153364))}; call(G.doomed_1860, undefined, t241739, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t241745 = get(self, NM(696), SITE(153365)); f1883(x_99925, t241745, ox_99926, y_99927, k_99928, made(SHAPE(2283), {get(o_99929, NM(190), SITE(153366)), Value(less(({ const Value t241742 = get(get(self, NM(577), SITE(153367)), NM(0), SITE(153368)); truthy(t241742) ? t241742 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t241743 = global(NM(576), SITE(153369)); invoke(t241743, NM(577), SITE(153370), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1160), SITE(153371)), (truthy(room8_99931) ? ({ const Value t241744 = get(self, NM(1318), SITE(153372)); truthy(t241744) ? t241744 : Value(0.0); }) : Value(0.0)), get(self, NM(3593), SITE(153373))})); });
return undefined;
}
// front 146462
Value w17045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100233 = c[0]; Value v_100234 = c[1]; 
if ((!truthy(get(self, NM(449), SITE(154035))) || !truthy(get(self, NM(3236), SITE(154036))))) {
return undefined;
}
Value k_100235 = get(v_100234, NM(164), SITE(154037)); Value y_100236 = get(v_100234, NM(8), SITE(154038)); Value K_100237 = get(self, NM(1130), SITE(154039));
(void)({ const Value t242503 = x_100233; invoke(t242503, NM(35), SITE(154040), nullptr, uint32_t(0)); });
(void)({ const Value t242504 = TX(91); set(x_100233, NM(177), t242504, SITE(154041)); t242504; });
if (less(get(self, NM(1241), SITE(154042)), Value(0.02), 1)) {
(void)({ const Value t242505 = self; ({ const Value t242506[] = {x_100233, v_100234}; invoke(t242505, NM(3595), SITE(154043), t242506, uint32_t(2)); }); });
}
(void)({ const Value t242507 = self; ({ const Value t242508[] = {x_100233, v_100234, Value(1.0)}; invoke(t242507, NM(3031), SITE(154044), t242508, uint32_t(3)); }); });
{ double i_100238 = 0.0;
for (; ({ double t242510 = i_100238; less(Value(t242510), lengthOf(get(self, NM(161), SITE(154045)), SITE(154046)), 0); }); (i_100238 = (i_100238 + 1.0))) {
if (truthy(({ const Value t242515 = get(({ Value t242511 = get(self, NM(161), SITE(154047)); element(t242511, i_100238); }), NM(2538), SITE(154048)); !truthy(t242515) ? t242515 : ({ const Value t242512 = self; ({ const Value t242513[] = {({ Value t242514 = get(self, NM(161), SITE(154049)); element(t242514, i_100238); })}; invoke(t242512, NM(3596), SITE(154050), t242513, uint32_t(1)); }); }); }))) {
(void)({ const Value t242516 = self; ({ const Value t242517[] = {x_100233, v_100234, ({ Value t242518 = get(self, NM(161), SITE(154051)); element(t242518, i_100238); })}; invoke(t242516, NM(764), SITE(154052), t242517, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t242519 = less(get(self, NM(3534), SITE(154053)), Value(0.02), 1); !t242519 ? Value(t242519) : get(self, NM(999), SITE(154054)); }))) {
(void)({ const Value t242520 = self; ({ const Value t242521[] = {x_100233, ({ const Value t242522 = v_100234; ({ const Value t242523[] = {get(self, NM(255), SITE(154055))}; invoke(t242522, NM(114), SITE(154056), t242523, uint32_t(1)); }); }), y_100236, k_100235}; invoke(t242520, NM(3597), SITE(154057), t242521, uint32_t(4)); }); });
}
{ double i_100239 = 0.0;
for (; ({ double t242525 = i_100239; less(Value(t242525), lengthOf(get(self, NM(161), SITE(154058)), SITE(154059)), 0); }); (i_100239 = (i_100239 + 1.0))) {
if (truthy(({ const Value t242530 = get(({ Value t242526 = get(self, NM(161), SITE(154060)); element(t242526, i_100239); }), NM(2538), SITE(154061)); !truthy(t242530) ? t242530 : Value(!truthy(({ const Value t242527 = self; ({ const Value t242528[] = {({ Value t242529 = get(self, NM(161), SITE(154062)); element(t242529, i_100239); })}; invoke(t242527, NM(3596), SITE(154063), t242528, uint32_t(1)); }); }))); }))) {
(void)({ const Value t242531 = self; ({ const Value t242532[] = {x_100233, v_100234, ({ Value t242533 = get(self, NM(161), SITE(154064)); element(t242533, i_100239); })}; invoke(t242531, NM(764), SITE(154065), t242532, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t242534 = get(self, NM(1725), SITE(154066)); !truthy(t242534) ? t242534 : get(self, NM(1446), SITE(154067)); }))) {
{
const Value t242535 = listOf(get(self, NM(1446), SITE(154068))); Value a2_100240 = element(t242535, 0.0); Value b_100241 = element(t242535, 1.0); Value c2_100242 = element(t242535, 2.0); Value d_100243 = element(t242535, 3.0); Value X_100244 = ({ const Value t242536 = v_100234; ({ const Value t242537[] = {a2_100240}; invoke(t242536, NM(114), SITE(154069), t242537, uint32_t(1)); }); }); double Y_100245 = (num(y_100236) - (num(b_100241) * num(k_100235))); Value U2_100246 = ({ const Value t242538 = v_100234; ({ const Value t242539[] = {c2_100242}; invoke(t242538, NM(114), SITE(154070), t242539, uint32_t(1)); }); }); double W9_100247 = (num(y_100236) - (num(d_100243) * num(k_100235))); double w_100248 = (0.2 * num(k_100235)); Value G17_100249 = ({ const Value t242540 = x_100233; ({ const Value t242541[] = {X_100244, Value(Y_100245), U2_100246, Value(W9_100247)}; invoke(t242540, NM(295), SITE(154071), t242541, uint32_t(4)); }); });
(void)({ const Value t242542 = G17_100249; ({ const Value t242543[] = {Value(0.0), TX(13892)}; invoke(t242542, NM(45), SITE(154072), t242543, uint32_t(2)); }); });
(void)({ const Value t242544 = G17_100249; ({ const Value t242545[] = {Value(1.0), TX(13893)}; invoke(t242544, NM(45), SITE(154073), t242545, uint32_t(2)); }); });
(void)({ const Value t242546 = G17_100249; set(x_100233, NM(27), t242546, SITE(154074)); t242546; });
(void)({ const Value t242547 = x_100233; invoke(t242547, NM(180), SITE(154075), nullptr, uint32_t(0)); });
(void)({ const Value t242548 = x_100233; ({ const Value t242549[] = {X_100244, Value((Y_100245 - (0.02 * num(k_100235))))}; invoke(t242548, NM(187), SITE(154076), t242549, uint32_t(2)); }); });
(void)({ const Value t242550 = x_100233; ({ const Value t242551[] = {U2_100246, Value((W9_100247 - w_100248))}; invoke(t242550, NM(186), SITE(154077), t242551, uint32_t(2)); }); });
(void)({ const Value t242552 = x_100233; ({ const Value t242553[] = {U2_100246, Value((W9_100247 + w_100248))}; invoke(t242552, NM(186), SITE(154078), t242553, uint32_t(2)); }); });
(void)({ const Value t242554 = x_100233; ({ const Value t242555[] = {X_100244, Value((Y_100245 + (0.02 * num(k_100235))))}; invoke(t242554, NM(186), SITE(154079), t242555, uint32_t(2)); }); });
(void)({ const Value t242556 = x_100233; invoke(t242556, NM(185), SITE(154080), nullptr, uint32_t(0)); });
(void)({ const Value t242557 = x_100233; invoke(t242557, NM(182), SITE(154081), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t242558 = self; ({ const Value t242559[] = {x_100233, v_100234}; invoke(t242558, NM(220), SITE(154082), t242559, uint32_t(2)); }); });
(void)({ const Value t242560 = self; ({ const Value t242561[] = {x_100233, v_100234}; invoke(t242560, NM(3453), SITE(154083), t242561, uint32_t(2)); }); });
(void)({ const Value t242562 = x_100233; invoke(t242562, NM(40), SITE(154084), nullptr, uint32_t(0)); });
return undefined;
}
// three 147613
Value w17147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t244176; t244176 = ({ const Value t244177 = get(self, NM(3629), SITE(155619)); if (t244177.none()) goto L244175; get(t244177, NM(1760), SITE(155620)); }); L244175: t244176; })));
}
// tree 148183
Value w17184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101201 = c[0]; Value l_101202 = c[1]; Value r_101203 = c[2]; Value y_101204 = c[3]; Value H6_101205 = c[4]; Value t_101206 = c[5]; Value rival_101207 = c[6]; Value pos_101208 = c[7]; Value w_101209 = c[8]; Value h4_101210 = c[9]; 
if (truthy(({ const Value t245284 = get(self, NM(1512), SITE(156738)); !truthy(t245284) ? t245284 : ({ const Value t245282 = get(get(global(NM(5), SITE(156739)), NM(6), SITE(156740)), NM(18), SITE(156741)); ({ const Value t245283[] = {TX(4885)}; invoke(t245282, NM(2414), SITE(156742), t245283, uint32_t(1)); }); }); }))) {
(void)(H6_101205 = Value(({ Value t245289 = H6_101205; Value t245290 = (truthy(({ const bool t245286 = less(w_101209, h4_101210, 1); t245286 ? Value(t245286) : get(({ const Value t245285 = self; invoke(t245285, NM(298), SITE(156743), nullptr, uint32_t(0)); }), NM(2050), SITE(156744)); })) ? H6_101205 : Value(136.0)); Jmin(Jmin(num(t245289), num(t245290)), Jmax(88.0, ((num(({ const Value t245287 = get(self, NM(1512), SITE(156745)); ({ const Value t245288[] = {Value((num(r_101203) - (num(H6_101205) * 0.37))), r_101203}; invoke(t245287, NM(2358), SITE(156746), t245288, uint32_t(2)); }); })) - num(y_101204)) - 5.0))); })));
}
{
Value o_101215 = get(({ const Value t245291 = self; invoke(t245291, NM(298), SITE(156747), nullptr, uint32_t(0)); }), NM(511), SITE(156748));
if (less(o_101215, Value(0.0), 1)) {
(void)(H6_101205 = Value(({ Value t245292 = H6_101205; Jmin(num(t245292), Jmax(88.0, ((num(o_101215) - num(y_101204)) - 8.0))); })));
}
}
(void)({ const Value t245293 = listed({Value((num(r_101203) - (num(H6_101205) * 0.37))), y_101204, r_101203, add(y_101204, H6_101205)}); set(self, NM(2370), t245293, SITE(156749)); t245293; });
double W9_101211 = Jround((num(H6_101205) * 0.37)); bool up6_101212 = (equal(get(t_101206, NM(1820), SITE(156750)), Value(0.0)) && ({ Value t245294 = get(t_101206, NM(2464), SITE(156751)); !equal(t245294, ({ 0.0; undefined; })); })); double L3_101213 = ({ double t245302 = (num(r_101203) - W9_101211); Value t245303 = H6_101205; f4462(x_101201, t245302, y_101204, t245303, made(SHAPE(2326), {({ const Value t245295[] = {pos_101208, get(t_101206, NM(1820), SITE(156752)), get(t_101206, NM(1818), SITE(156753))}; call(G.beams2_3839, undefined, t245295, uint32_t(3)); }), (truthy(rival_101207) ? ({ const Value t245296[] = {get(rival_101207, NM(1819), SITE(156754)), get(t_101206, NM(1820), SITE(156755))}; call(G.beams2_3839, undefined, t245296, uint32_t(2)); }) : null), ({ const Value t245297 = get(t_101206, NM(291), SITE(156756)); truthy(t245297) ? t245297 : Value(0.0); }), get(self, NM(1802), SITE(156757)), Value((up6_101212 && !truthy(({ const bool t245301 = (equal(get(self, NM(1490), SITE(156758)), Value(2.0)) && !truthy(get(({ const Value t245298 = self; invoke(t245298, NM(298), SITE(156759), nullptr, uint32_t(0)); }), NM(326), SITE(156760)))); !t245301 ? Value(t245301) : ({ const Value t245299 = get(get(global(NM(5), SITE(156761)), NM(6), SITE(156762)), NM(18), SITE(156763)); ({ const Value t245300[] = {TX(4885)}; invoke(t245299, NM(2414), SITE(156764), t245300, uint32_t(1)); }); }); }))))})); });
(void)({ L3_101213; undefined; });
double slim4_101214 = (truthy(({ const bool t245305 = !truthy(get(({ const Value t245304 = self; invoke(t245304, NM(298), SITE(156765), nullptr, uint32_t(0)); }), NM(326), SITE(156766))); !t245305 ? Value(t245305) : get(self, NM(1760), SITE(156767)); })) ? 22.0 : 0.0);
if ((up6_101212 && equal(get(self, NM(1490), SITE(156768)), Value(2.0)))) {
(void)({ double t245311 = (num(add(l_101202, Value(142.0))) - slim4_101214); f4466(x_101201, t245311, ({ Value t245310 = add(y_101204, Value(24.0)); add(t245310, Value((truthy(({ const Value t245309 = get(({ const Value t245306 = self; invoke(t245306, NM(298), SITE(156769), nullptr, uint32_t(0)); }), NM(2050), SITE(156770)); !truthy(t245309) ? t245309 : ({ const Value t245308 = get(self, NM(1760), SITE(156771)); truthy(t245308) ? t245308 : Value(!truthy(get(({ const Value t245307 = self; invoke(t245307, NM(298), SITE(156772), nullptr, uint32_t(0)); }), NM(511), SITE(156773)))); }); })) ? 58.0 : (less(w_101209, h4_101210, 1) ? 9.0 : 0.0)))); }), (132.0 - slim4_101214), pos_101208); });
}
return undefined;
}
// at12 148962
Value w17294(const Call& c) { (void)c;     Value a2_101443 = c[0]; Value k_101444 = c[1]; 
if (less(k_101444, Value(0.0), 2)) {
return element(a2_101443, 0.0);
}
double n3_101445 = (num(lengthOf(a2_101443, SITE(157517))) - 1.0);
if (less(k_101444, Value(n3_101445), 3)) {
return element(a2_101443, n3_101445);
}
double i_101446 = double(i32(num(k_101444)) | i32(0.0));
return ({ Value t246053 = element(a2_101443, i_101446); add(t246053, Value(({ double t246052 = ({ Value t246051 = element(a2_101443, (i_101446 + 1.0)); (num(t246051) - num(element(a2_101443, i_101446))); }); (t246052 * (num(k_101444) - i_101446)); }))); });
}
// add 149021
Value w17298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101461 = c[0]; Value v_101462 = c[1]; Value most2_101463 = c[2]; 
while ((less(lengthOf(get(self, NM(204), SITE(157524)), SITE(157525)), most2_101463, 0) && less(t_101461, Value(({ Value t246062 = lengthOf(get(self, NM(204), SITE(157526)), SITE(157527)); (num(t246062) / num(get(self, NM(1542), SITE(157528)))); })), 3))) {
{
double w_101464 = ({ Value t246063 = lengthOf(get(self, NM(204), SITE(157529)), SITE(157530)); (num(t246063) / num(get(self, NM(1542), SITE(157531)))); }); double f3_101465 = (((equal(get(self, NM(153), SITE(157534)), null) || less(t_101461, get(self, NM(153), SITE(157535)), 2)) || less(get(self, NM(153), SITE(157536)), Value(w_101464), 1)) ? 1.0 : ({ double t246064 = (w_101464 - num(get(self, NM(153), SITE(157532)))); (t246064 / (num(t_101461) - num(get(self, NM(153), SITE(157533))))); }));
(void)({ const Value t246065 = get(self, NM(204), SITE(157537)); ({ const Value t246066[] = {Value(num(({ const Value t246068 = (equal(get(self, NM(153), SITE(157540)), null) ? v_101462 : ({ Value t246067 = get(self, NM(188), SITE(157538)); add(t246067, Value(((num(v_101462) - num(get(self, NM(188), SITE(157539)))) * f3_101465))); })); ({ const Value t246069[] = {get(self, NM(2610), SITE(157541))}; invoke(t246068, NM(195), SITE(157542), t246069, uint32_t(1)); }); })))}; invoke(t246065, NM(2), SITE(157543), t246066, uint32_t(1)); }); });
}
}
(void)({ const Value t246070 = t_101461; set(self, NM(153), t246070, SITE(157544)); t246070; });
(void)({ const Value t246071 = v_101462; set(self, NM(188), t246071, SITE(157545)); t246071; });
return undefined;
}
// function 149511
Value w17327(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_101529 = c[0]; 
return ({ const Value t246522 = get(v_101529, NM(229), SITE(157947)); !truthy(t246522) ? t246522 : Value((({ Value t246521 = get(self, NM(153), SITE(157948)); (num(t246521) - num(get(v_101529, NM(131), SITE(157949)))); }) < 1.6)); });
}
// open7 150364
Value w17603(const Call& c) { (void)c;     Value a2_102001 = c[0]; Value b_102002 = c[1]; Value t249020 = c[2]; if (t249020.undef()) t249020 = Value(8.0); Value t_102003 = t249020; 
return Value(function(w17604, "", 1, {a2_102001, b_102002, t_102003}, 2));
}
// function 150465
Value w17646(const Call& c) { (void)c;     Value e_102052 = c[0]; 
return Value((({ double t249166 = ({ Value t249163 = ({ const Value t249159 = e_102052; ({ const Value t249160[] = {TX(61), TX(14139)}; invoke(t249159, NM(54), SITE(159745), t249160, uint32_t(2)); }); }); (num(t249163) * num(({ const Value t249161 = e_102052; ({ const Value t249162[] = {Value(0.0), Value(5.0)}; invoke(t249161, NM(405), SITE(159746), t249162, uint32_t(2)); }); }))); }); (t249166 * num(({ const Value t249164 = e_102052; ({ const Value t249165[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t249164, NM(422), SITE(159747), t249165, uint32_t(3)); }); }))); }) * 1.2));
}
// function 150477
Value w17658(const Call& c) { (void)c;     Value e_102064 = c[0]; 
return Value((({ double t249247 = ({ bool t249244 = less(get(e_102064, NM(203), SITE(159786)), Value(1700.0), 1); (double(t249244) * num(({ const Value t249242 = e_102064; ({ const Value t249243[] = {TX(14144), TX(1845)}; invoke(t249242, NM(54), SITE(159787), t249243, uint32_t(2)); }); }))); }); (t249247 * num(({ const Value t249245 = e_102064; ({ const Value t249246[] = {Value(0.0), Value(6.0)}; invoke(t249245, NM(405), SITE(159788), t249246, uint32_t(2)); }); }))); }) * 1.4));
}
// function 150492
Value w17672(const Call& c) { (void)c;     Value e_102078 = c[0]; 
return Value(({ double t249368 = ({ double t249367 = ({ double t249364 = ({ Value t249363 = ({ const Value t249359 = e_102078; ({ const Value t249360[] = {TX(14145), TX(222)}; invoke(t249359, NM(54), SITE(159855), t249360, uint32_t(2)); }); }); (num(t249363) * num(({ const Value t249361 = e_102078; ({ const Value t249362[] = {Value(0.0), Value(5.0)}; invoke(t249361, NM(405), SITE(159856), t249362, uint32_t(2)); }); }))); }); (t249364 * (equal(get(e_102078, NM(404), SITE(159857)), TX(6947)) ? 1.5 : 0.5)); }); (t249367 * num(add(Value(0.5), ({ const Value t249365 = e_102078; ({ const Value t249366[] = {Value(50.0), Value(210.0)}; invoke(t249365, NM(422), SITE(159858), t249366, uint32_t(2)); }); })))); }); (t249368 * (truthy(get(e_102078, NM(1794), SITE(159859))) ? 0.5 : 1.0)); }));
}
// function 150540
Value w17717(const Call& c) { (void)c;     Value e_102123 = c[0]; 
return Value((({ Value t249648 = ({ const Value t249644 = e_102123; ({ const Value t249645[] = {TX(8377)}; invoke(t249644, NM(54), SITE(160012), t249645, uint32_t(1)); }); }); (num(t249648) * ({ double t249647 = (num(get(e_102123, NM(3773), SITE(160013))) * 1.8); (t249647 + ({ double t249646 = (0.5 * num(get(e_102123, NM(3775), SITE(160014)))); (t249646 * num(get(e_102123, NM(293), SITE(160015)))); })); })); }) * 1.2));
}
// function 150542
Value w17719(const Call& c) { (void)c;     Value e_102125 = c[0]; 
return Value(({ double t249658 = ({ double t249655 = (truthy(get(e_102125, NM(1365), SITE(160019))) ? 1.6 : 0.15); (t249655 * num(({ Value t249654 = ({ Value t249653 = get(e_102125, NM(352), SITE(160020)); add(t249653, get(e_102125, NM(3774), SITE(160021))); }); add(t249654, Value((0.3 * num(get(e_102125, NM(293), SITE(160022)))))); }))); }); (t249658 * num(({ const Value t249656 = e_102125; ({ const Value t249657[] = {TX(3405), TX(214), TX(61), TX(66)}; invoke(t249656, NM(54), SITE(160023), t249657, uint32_t(4)); }); }))); }));
}
// function 150581
Value w17755(const Call& c) { Globals& G = *now_; (void)c;     Value e_102161 = c[0]; 
return Value(({ double t249929 = ({ double t249927 = ({ double t249924 = ({ Value t249922 = ({ const Value t249918 = e_102161; ({ const Value t249919[] = {Value(196.0), Value(280.0)}; invoke(t249918, NM(422), SITE(160166), t249919, uint32_t(2)); }); }); (num(t249922) * (0.5 + (0.5 * num(({ const Value t249920 = e_102161; ({ const Value t249921[] = {Value(51.0)}; invoke(t249920, NM(71), SITE(160167), t249921, uint32_t(1)); }); }))))); }); (t249924 * num(({ Value t249923 = get(e_102161, NM(3774), SITE(160168)); add(t249923, get(e_102161, NM(352), SITE(160169))); }))); }); (t249927 * num(({ const Value t249925 = e_102161; ({ const Value t249926[] = {TX(239), TX(1882), TX(14139), TX(14143), TX(61)}; invoke(t249925, NM(54), SITE(160170), t249926, uint32_t(5)); }); }))); }); (t249929 * num(({ const Value t249928[] = {get(e_102161, NM(135), SITE(160171)), Value(9.0), Value(14.0)}; call(G.up4_4850, undefined, t249928, uint32_t(3)); }))); }));
}
// function 150699
Value w17795(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_102227 = c.fn->held_()[0];  Value i_102228 = c[0]; 
return Value(less(Value(({ double t250281 = ({ Value t250280 = get(i_102228, NM(78), SITE(160409)); (num(t250280) - num(get(self, NM(1819), SITE(160410)))); }); Jhypot(t250281, num(get(i_102228, NM(139), SITE(160411)))); })), r_102227, 0));
}
// scare 150950
Value w17826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_102353 = c[0]; Value b_102354 = c[1]; Value t250790 = c[2]; if (t250790.undef()) t250790 = Value(1.0); Value k_102355 = t250790; 
(void)({ const Value t250792 = ({ Value t250791 = get(self, NM(153), SITE(160908)); add(t250791, Value((num(a2_102353) * num(k_102355)))); }); set(self, NM(2900), t250792, SITE(160909)); t250792; });
for (Walk t250793(get(self, NM(942), SITE(160910))); t250793.next();) { Value r_102356 = t250793.now();
{
double s2_102357 = (num(({ const Value t250794 = get(element(get(r_102356, NM(561), SITE(160911)), 7.0), NM(3796), SITE(160912)); truthy(t250794) ? t250794 : Value(0.0); })) * num(k_102355));
if (!truthy(s2_102357)) {
continue;
}
double d_102358 = ({ double t250796 = ({ Value t250795 = get(r_102356, NM(7), SITE(160913)); (num(t250795) - num(get(self, NM(1819), SITE(160914)))); }); Jhypot(t250796, num(get(r_102356, NM(139), SITE(160915)))); }); Value near13_102359 = ({ const Value t250797[] = {Value((1.25 - (d_102358 / 520.0)))}; call(G.lim4_4849, undefined, t250797, uint32_t(1)); });
if (less(near13_102359, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t250799 = get(r_102356, NM(1395), SITE(160916)); !truthy(t250799) ? t250799 : Value(({ Value t250798 = get(get(r_102356, NM(1395), SITE(160917)), NM(534), SITE(160918)); less(t250798, get(self, NM(153), SITE(160919)), 1); })); }))) {
(void)({ const Value t250800 = get(self, NM(143), SITE(160920)); ({ const Value t250801[] = {get(r_102356, NM(1395), SITE(160921)), Value((0.25 + (0.5 * num(({ const Value t250802 = self; invoke(t250802, NM(1305), SITE(160922), nullptr, uint32_t(0)); })))))}; invoke(t250800, NM(1085), SITE(160923), t250801, uint32_t(2)); }); });
}
(void)({ const double t250803 = 0.0; set(r_102356, NM(146), Value(t250803), SITE(160924)); t250803; });
(void)({ const double t250809 = ({ Value t250808 = get(r_102356, NM(526), SITE(160925)); Jmax(num(t250808), num(add(({ Value t250807 = get(self, NM(153), SITE(160926)); add(t250807, Value(({ double t250806 = (num(near13_102359) * s2_102357); (t250806 * num(add(a2_102353, Value(({ double t250805 = (num(b_102354) - num(a2_102353)); (t250805 * num(({ const Value t250804 = self; invoke(t250804, NM(1305), SITE(160927), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_102356, NM(526), Value(t250809), SITE(160928)); t250809; });
}
}
return undefined;
}
// spread 151123
Value w17848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_102455 = get(self, NM(247), SITE(161178)); Value S37_102456 = ({ const Value t251092 = construct(global(NM(483), SITE(161179)), nullptr, uint32_t(0)); set(self, NM(709), t251092, SITE(161180)); t251092; }); Value wind_102457 = ({ const Value t251093[] = {get(e_102455, NM(302), SITE(161181)), Value(1.8), Value(5.0)}; call(G.up4_4850, undefined, t251093, uint32_t(3)); });
for (Walk t251094(get(self, NM(3777), SITE(161182))); t251094.next();) { const Value t251095 = listOf(t251094.now()); Value id_102460 = element(t251095, 0.0);
if (truthy(({ const Value t251096 = regex(TX(14206), ""); ({ const Value t251097[] = {id_102460}; invoke(t251096, NM(231), SITE(161183), t251097, uint32_t(1)); }); }))) {
(void)({ const Value t251098 = S37_102456; ({ const Value t251099[] = {id_102460}; invoke(t251098, NM(241), SITE(161184), t251099, uint32_t(1)); }); });
}
}
for (Walk t251100(get(self, NM(484), SITE(161185))); t251100.next();) { Value i_102461 = t251100.now();
{
double d_102462 = ({ double t251102 = ({ Value t251101 = get(i_102461, NM(78), SITE(161186)); (num(t251101) - num(get(self, NM(1819), SITE(161187)))); }); Jhypot(t251102, num(get(i_102461, NM(139), SITE(161188)))); }); Value id_102463 = ({ Value t251103 = get(i_102461, NM(116), SITE(161189)); add(t251103, Value(double(i32(num(get(i_102461, NM(78), SITE(161190)))) | i32(0.0)))); });
if ((d_102462 > 3200.0)) {
continue;
}
{ const Value t251104 = get(i_102461, NM(116), SITE(161191)); int t251105 = -1; if (t251105 < 0 && equal(t251104, TX(1862))) t251105 = 0; if (t251105 < 0 && equal(t251104, TX(7384))) t251105 = 1; if (t251105 < 0 && equal(t251104, TX(14207))) t251105 = 2; if (t251105 < 0 && equal(t251104, TX(14208))) t251105 = 3; if (t251105 < 0 && equal(t251104, TX(14209))) t251105 = 4; if (t251105 < 0 && equal(t251104, TX(8561))) t251105 = 5; if (t251105 < 0 && equal(t251104, TX(14210))) t251105 = 6; if (t251105 < 0 && equal(t251104, TX(14211))) t251105 = 7; if (t251105 < 0 && equal(t251104, TX(6628))) t251105 = 8; if (t251105 < 0 && equal(t251104, TX(14212))) t251105 = 9; if (t251105 < 0 && equal(t251104, TX(7817))) t251105 = 10; if (t251105 < 0 && equal(t251104, TX(14213))) t251105 = 11; if (t251105 < 0 && equal(t251104, TX(7695))) t251105 = 12; if (t251105 < 0 && equal(t251104, TX(14214))) t251105 = 13; if (t251105 < 0 && equal(t251104, TX(218))) t251105 = 14; if (t251105 < 0 && equal(t251104, TX(219))) t251105 = 15; if (t251105 < 0 && equal(t251104, TX(14215))) t251105 = 16; if (t251105 < 0 && equal(t251104, TX(7755))) t251105 = 17; if (t251105 < 0 && equal(t251104, TX(14216))) t251105 = 18; switch (t251105) {
case 0: {
(void)({ const Value t251106 = self; ({ const Value t251107[] = {id_102463, TX(1873), get(i_102461, NM(78), SITE(161192)), get(i_102461, NM(139), SITE(161193)), Value(97.0), Value((num(wind_102457) * double(less(get(e_102455, NM(135), SITE(161194)), Value((-20.0)), 1)))), made(SHAPE(2382), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t251108[] = {get(i_102461, NM(137), SITE(161195)), Value(50.0)}; call(G.hash_260, undefined, t251108, uint32_t(2)); })))))})}; invoke(t251106, NM(3809), SITE(161196), t251107, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t251109 = self; ({ const Value t251110[] = {id_102463, TX(7384), get(i_102461, NM(78), SITE(161197)), get(i_102461, NM(139), SITE(161198)), Value(101.0), Value((less(get(e_102455, NM(135), SITE(161199)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t251109, NM(3809), SITE(161200), t251110, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t251111 = self; ({ const Value t251112[] = {id_102463, TX(3852), get(i_102461, NM(78), SITE(161201)), get(i_102461, NM(139), SITE(161202)), Value(82.0), Value(({ Value t251114 = ({ Value t251113 = get(e_102455, NM(3774), SITE(161203)); add(t251113, get(e_102455, NM(352), SITE(161204))); }); (num(t251114) * double((less(get(e_102455, NM(133), SITE(161205)), Value(4.0), 1) || less(get(e_102455, NM(133), SITE(161206)), Value(1.0), 0)))); })), made(SHAPE(262), {Value(2.0)})}; invoke(t251111, NM(3809), SITE(161207), t251112, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t251115 = self; ({ const Value t251116[] = {id_102463, TX(1990), get(i_102461, NM(78), SITE(161208)), get(i_102461, NM(139), SITE(161209)), Value(78.0), get(e_102455, NM(352), SITE(161210)), made(SHAPE(262), {Value(5.0)})}; invoke(t251115, NM(3809), SITE(161211), t251116, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t251117 = self; ({ const Value t251118[] = {id_102463, TX(1990), get(i_102461, NM(78), SITE(161212)), get(i_102461, NM(139), SITE(161213)), Value(78.0), get(e_102455, NM(352), SITE(161214)), made(SHAPE(262), {Value(5.0)})}; invoke(t251117, NM(3809), SITE(161215), t251118, uint32_t(7)); }); });
if (!equal(get(i_102461, NM(116), SITE(161216)), TX(14210))) {
(void)({ const Value t251119 = self; ({ const Value t251120[] = {add(id_102463, TX(325)), TX(3852), add(get(i_102461, NM(78), SITE(161217)), Value(14.0)), get(i_102461, NM(139), SITE(161218)), Value(80.0), Value(({ Value t251122 = ({ Value t251121 = get(e_102455, NM(352), SITE(161219)); add(t251121, get(e_102455, NM(3774), SITE(161220))); }); (num(t251122) * double((less(get(e_102455, NM(133), SITE(161221)), Value(4.0), 1) || less(get(e_102455, NM(133), SITE(161222)), Value(1.0), 0)))); })), made(SHAPE(262), {Value(2.0)})}; invoke(t251119, NM(3809), SITE(161223), t251120, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t251123 = self; ({ const Value t251124[] = {id_102463, TX(3852), get(i_102461, NM(78), SITE(161224)), get(i_102461, NM(139), SITE(161225)), Value(80.0), ({ const Value t251125[] = {({ Value t251128 = ({ Value t251126 = get(e_102455, NM(3774), SITE(161226)); add(t251126, Value((num(get(e_102455, NM(293), SITE(161227))) * 0.8))); }); add(t251128, Value(({ Value t251127 = get(e_102455, NM(352), SITE(161228)); (num(t251127) * double(less(get(e_102455, NM(133), SITE(161229)), Value(18.0), 1))); }))); })}; call(G.lim4_4849, undefined, t251125, uint32_t(1)); }), made(SHAPE(262), {Value(2.0)})}; invoke(t251123, NM(3809), SITE(161230), t251124, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t251129 = self; ({ const Value t251130[] = {id_102463, TX(4471), get(i_102461, NM(78), SITE(161231)), get(i_102461, NM(139), SITE(161232)), Value(84.0), Value((num(wind_102457) * (0.4 + (0.6 * num(({ const Value t251131 = e_102455; ({ const Value t251132[] = {Value(9.0)}; invoke(t251131, NM(71), SITE(161233), t251132, uint32_t(1)); }); })))))), made(SHAPE(2383), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t251133[] = {get(i_102461, NM(137), SITE(161234)), Value(51.0)}; call(G.hash_260, undefined, t251133, uint32_t(2)); })))))})}; invoke(t251129, NM(3809), SITE(161235), t251130, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t251134 = self; ({ const Value t251135[] = {id_102463, TX(14217), get(i_102461, NM(78), SITE(161236)), get(i_102461, NM(139), SITE(161237)), Value(88.0), ({ const Value t251136[] = {get(e_102455, NM(302), SITE(161238)), Value(2.5), Value(6.0)}; call(G.up4_4850, undefined, t251136, uint32_t(3)); }), made(SHAPE(2384), {Value(8.0), Value(60.0)})}; invoke(t251134, NM(3809), SITE(161239), t251135, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t251137 = self; ({ const Value t251138[] = {id_102463, TX(14216), get(i_102461, NM(78), SITE(161240)), get(i_102461, NM(139), SITE(161241)), Value(98.0), Value(1.0), made(SHAPE(283), {Value(80.0)})}; invoke(t251137, NM(3809), SITE(161242), t251138, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t251139 = G.SEEN7_4848; element(t251139, get(i_102461, NM(116), SITE(161243))); }))) {
for (Walk t251140(({ Value t251142 = G.SEEN7_4848; element(t251142, get(i_102461, NM(116), SITE(161244))); })); t251140.next();) { const Value t251141 = listOf(t251140.now()); Value k_102464 = element(t251141, 0.0); Value L3_102465 = element(t251141, 1.0); Value on13_102466 = element(t251141, 2.0); Value more8_102467 = element(t251141, 3.0);
(void)({ const Value t251143 = self; ({ const Value t251144[] = {add(add(TX(14218), k_102464), id_102463), k_102464, get(i_102461, NM(78), SITE(161245)), get(i_102461, NM(139), SITE(161246)), L3_102465, ({ const Value t251145[] = {({ const Value t251146[] = {e_102455}; call(on13_102466, undefined, t251146, uint32_t(1)); })}; call(G.lim4_4849, undefined, t251145, uint32_t(1)); }), ({ Obj* t251147 = object(3); t251147->put(NM(203), Value(3.0)); t251147->put(NM(13), Value(33.0)); copyInto(t251147, more8_102467); Value{t251147}; })}; invoke(t251143, NM(3809), SITE(161247), t251144, uint32_t(7)); }); });
}
}
}
}
Value see3_102458 = ({ const Value t251152 = ({ const Value t251150 = ({ Arr* t251148 = array(1); spread(t251148, ({ const Value t251149 = get(self, NM(3777), SITE(161248)); invoke(t251149, NM(1333), SITE(161249), nullptr, uint32_t(0)); })); Value{t251148}; }); ({ const Value t251151[] = {Value(function(w17849, "", 1, {}, 2))}; invoke(t251150, NM(53), SITE(161250), t251151, uint32_t(1)); }); }); ({ const Value t251153[] = {Value(function(w17850, "", 2, {}, 2))}; invoke(t251152, NM(68), SITE(161251), t251153, uint32_t(1)); }); }); Value kinds4_102459 = construct(global(NM(483), SITE(161252)), nullptr, uint32_t(0));
for (Walk t251154(see3_102458); t251154.next();) { Value d_102471 = t251154.now();
{
if (truthy(({ const bool t251157 = less(get(kinds4_102459, NM(198), SITE(161253)), Value(1.0), 1); t251157 ? Value(t251157) : ({ const Value t251155 = kinds4_102459; ({ const Value t251156[] = {get(d_102471, NM(164), SITE(161254))}; invoke(t251155, NM(58), SITE(161255), t251156, uint32_t(1)); }); }); }))) {
(void)({ const Value t251158 = S37_102456; ({ const Value t251159[] = {get(d_102471, NM(50), SITE(161256))}; invoke(t251158, NM(528), SITE(161257), t251159, uint32_t(1)); }); });
} else {
(void)({ const Value t251160 = kinds4_102459; ({ const Value t251161[] = {get(d_102471, NM(164), SITE(161258))}; invoke(t251160, NM(241), SITE(161259), t251161, uint32_t(1)); }); });
}
}
}
for (Walk t251162(({ const Value t251163 = get(self, NM(481), SITE(161260)); truthy(t251163) ? t251163 : Value(array()); })); t251162.next();) { Value i_102472 = t251162.now();
if ((equal(get(e_102455, NM(79), SITE(161261)), TX(36)) || equal(get(e_102455, NM(79), SITE(161262)), TX(43)))) {
(void)({ const Value t251164 = self; ({ const Value t251165[] = {add(TX(142), Value(double(i32(num(get(i_102472, NM(78), SITE(161263)))) | i32(0.0)))), TX(142), ({ const Value t251166[] = {get(self, NM(1819), SITE(161264)), get(i_102472, NM(78), SITE(161265)), get(i_102472, NM(76), SITE(161266))}; call(G.lim4_4849, undefined, t251166, uint32_t(3)); }), add(Value(30.0), ({ const Value t251167 = get(i_102472, NM(480), SITE(161267)); truthy(t251167) ? t251167 : Value(12.0); })), Value(84.0), Value((truthy(get(e_102455, NM(3786), SITE(161268))) ? 0.5 : 1.0))}; invoke(t251164, NM(3809), SITE(161269), t251165, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t251170 = ({ const Value t251168 = get(e_102455, NM(3783), SITE(161270)); ({ const Value t251169[] = {TX(66)}; invoke(t251168, NM(58), SITE(161271), t251169, uint32_t(1)); }); }); !truthy(t251170) ? t251170 : Value(equal(get(e_102455, NM(79), SITE(161272)), TX(43))); }))) {
(void)({ const Value t251171 = self; ({ const Value t251172[] = {TX(142), TX(142), ({ const Value t251174 = self; Value t251173 = get(t251174, NM(3810), SITE(161273)); if (t251173.none()) { t251173 = get(self, NM(1819), SITE(161275)); set(t251174, NM(3810), t251173, SITE(161274)); } t251173; }), Value(60.0), Value(86.0), Value((truthy(get(e_102455, NM(3786), SITE(161276))) ? 0.5 : 1.0))}; invoke(t251171, NM(3809), SITE(161277), t251172, uint32_t(6)); }); });
}
if (truthy(({ const bool t251178 = (equal(get(e_102455, NM(404), SITE(161278)), TX(187)) && equal(get(e_102455, NM(79), SITE(161279)), TX(36))); t251178 ? Value(t251178) : ({ const bool t251177 = equal(get(e_102455, NM(79), SITE(161280)), TX(34)); !t251177 ? Value(t251177) : ({ const Value t251175 = e_102455; ({ const Value t251176[] = {TX(233)}; invoke(t251175, NM(54), SITE(161281), t251176, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t251179 = self; ({ const Value t251180[] = {TX(14219), TX(14217), Value(((Jround((num(get(self, NM(1819), SITE(161282))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t251183 = ({ const Value t251181[] = {get(e_102455, NM(302), SITE(161283)), Value(3.0), Value(7.0)}; call(G.up4_4850, undefined, t251181, uint32_t(3)); }); (num(t251183) * double(less(({ const Value t251182[] = {Value(Jround((num(get(self, NM(1819), SITE(161284))) / 900.0))), Value(7.0)}; call(G.hash_260, undefined, t251182, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2384), {Value(8.0), Value(50.0)})}; invoke(t251179, NM(3809), SITE(161285), t251180, uint32_t(7)); }); });
}
for (Walk t251184(({ Arr* t251185 = array(1); spread(t251185, ({ const Value t251186 = get(self, NM(3777), SITE(161286)); invoke(t251186, NM(469), SITE(161287), nullptr, uint32_t(0)); })); Value{t251185}; })); t251184.next();) { Value id_102473 = t251184.now();
if (!truthy(({ const Value t251187 = S37_102456; ({ const Value t251188[] = {id_102473}; invoke(t251187, NM(58), SITE(161288), t251188, uint32_t(1)); }); }))) {
(void)({ const Value t251189 = get(self, NM(3777), SITE(161289)); ({ const Value t251190[] = {id_102473}; invoke(t251189, NM(528), SITE(161290), t251190, uint32_t(1)); }); });
}
}
(void)({ const Value t251205 = ({ const Value t251203 = ({ const Value t251201 = ({ const Value t251199 = ({ const Value t251197 = ({ const Value t251195 = ({ const Value t251193 = ({ const Value t251192 = ({ Value t251191 = G.CARPET_4857; element(t251191, get(e_102455, NM(79), SITE(161291))); }); truthy(t251192) ? t251192 : Value(array()); }); ({ const Value t251194[] = {Value(function(w17851, "", 1, {self}, 2))}; invoke(t251193, NM(53), SITE(161292), t251194, uint32_t(1)); }); }); ({ const Value t251196[] = {Value(function(w17852, "", 1, {e_102455}, 2))}; invoke(t251195, NM(16), SITE(161293), t251196, uint32_t(1)); }); }); ({ const Value t251198[] = {Value(function(w17853, "", 1, {}, 2))}; invoke(t251197, NM(53), SITE(161294), t251198, uint32_t(1)); }); }); ({ const Value t251200[] = {Value(function(w17854, "", 2, {}, 2))}; invoke(t251199, NM(68), SITE(161295), t251200, uint32_t(1)); }); }); ({ const Value t251202[] = {Value(0.0), Value(2.0)}; invoke(t251201, NM(232), SITE(161296), t251202, uint32_t(2)); }); }); ({ const Value t251204[] = {Value(function(w17855, "", 1, {}, 2))}; invoke(t251203, NM(16), SITE(161297), t251204, uint32_t(1)); }); }); set(self, NM(3778), t251205, SITE(161298)); t251205; });
return undefined;
}
// cue 151320
Value w17870(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102524 = c[0]; Value dB_102525 = c[1]; Value radio3_102526 = c[2]; 
return ({ const Value t251363 = self; ({ const Value t251364[] = {k_102524, Value(0.0), dB_102525, made(SHAPE(2392), {radio3_102526, Value(1.0)})}; invoke(t251363, NM(3732), SITE(161470), t251364, uint32_t(4)); }); });
}
// function 151687
Value w17910(const Call& c) { (void)c;   const Value late3_102673 = c.fn->held_()[0];  Value k2_102689 = c[0]; 
return Value(!equal(k2_102689, element(late3_102673, 0.0)));
}
// function 152455
Value w17986(const Call& c) { (void)c;   const Value r_103014 = c.fn->held_()[0];  Value k_103021 = c[0]; 
return element(r_103014, k_103021);
}
// function 152621
Value w18000(const Call& c) { (void)c;   const Value w_103081 = c.fn->held_()[0];  Value n3_103082 = c[0]; 
return glue({element(w_103081, 1.0), TX(129), element(w_103081, 2.0), TX(2873), n3_103082});
}
// R5 153533
double f18146(Box* s2_103516) { 
return (num((s2_103516->v = Value(Jmod((num(s2_103516->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 154213
Value w18182(const Call& c) { (void)c;     Value h4_103853 = c[0]; 
return ({ const Value t255661 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t255662[] = {Value(function(w18183, "", 1, {h4_103853}, 2))}; invoke(t255661, NM(16), SITE(165249), t255662, uint32_t(1)); }); });
}
// wander 154304
Value w18190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103884 = c[0]; Value dt_103885 = c[1]; Value t255825 = c[2]; if (t255825.undef()) t255825 = Value(object()); const Value t255826 = t255825; needObject(t255826); Value t255827 = get(t255826, NM(1763), SITE(165392)); if (t255827.undef()) t255827 = Value(200.0); Value finish2_103886 = t255827; Value t255828 = get(t255826, NM(942), SITE(165393)); if (t255828.undef()) t255828 = Value(true); Value live3_103887 = t255828; Value t255829 = get(t255826, NM(2387), SITE(165394)); if (t255829.undef()) t255829 = null; Value send2_103888 = t255829; 
Value c2_103889 = get(self, NM(586), SITE(165395));
if (!truthy(({ Value t255831; t255831 = ({ const Value t255832 = c2_103889; if (t255832.none()) goto L255830; get(t255832, NM(1822), SITE(165396)); }); L255830: t255831; }))) {
return Value(array());
}
(void)({ const Value t255833 = c2_103889; ({ const Value t255834[] = {dt_103885, made(SHAPE(2454), {({ const Value t255835 = get(t_103884, NM(1820), SITE(165397)); truthy(t255835) ? t255835 : Value(0.0); }), ({ const Value t255836 = get(t_103884, NM(1819), SITE(165398)); truthy(t255836) ? t255836 : Value(0.0); }), ({ const Value t255837 = get(t_103884, NM(1442), SITE(165399)); truthy(t255837) ? t255837 : Value(0.0); }), get(get(self, NM(3629), SITE(165400)), NM(133), SITE(165401)), finish2_103886, live3_103887})}; invoke(t255833, NM(424), SITE(165402), t255834, uint32_t(2)); }); });
Value S37_103890 = ({ const Value t255839 = self; Value t255838 = get(t255839, NM(2117), SITE(165403)); if (!truthy(t255838)) { t255838 = Value(object()); set(t255839, NM(2117), t255838, SITE(165404)); } t255838; }); double v_103891 = (truthy(get(c2_103889, NM(1067), SITE(165405))) ? 1.0 : 0.0);
if (truthy(({ const Value t255840 = send2_103888; !truthy(t255840) ? t255840 : Value(!equal(element(S37_103890, 125.0), Value(v_103891))); }))) {
{
(void)({ const double t255841 = v_103891; put(S37_103890, Value(125.0), Value(t255841)); t255841; });
(void)({ const Value t255842[] = {Value(125.0), Value(v_103891)}; call(send2_103888, undefined, t255842, uint32_t(2)); });
}
}
return ({ const Value t255843 = get(c2_103889, NM(1254), SITE(165406)); ({ const Value t255844[] = {Value(0.0)}; invoke(t255843, NM(344), SITE(165407), t255844, uint32_t(1)); }); });
}
// mood 154338
Value w18197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_103893 = get(get(self, NM(3629), SITE(165426)), NM(133), SITE(165427));
return made(SHAPE(2455), {Value((less(h4_103893, Value(5.5), 1) && less(h4_103893, Value(17.5), 0))), Value(less(({ const Value t255869 = ({ Value t255867; t255867 = ({ const Value t255868 = get(self, NM(151), SITE(165428)); if (t255868.none()) goto L255866; get(t255868, NM(135), SITE(165429)); }); L255866: t255867; }); !t255869.none() ? t255869 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(392), SITE(165430)), NM(1019), SITE(165431)), Value(2.0), 3))});
}
// lanes 154379
Value w18209(const Call& c) { (void)c;      
return Value(0.0);
}
// part 154681
Value w18246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104156 = c[0]; Value finish2_104157 = c[1]; 
Value S37_104158 = get(get(self, NM(1130), SITE(165967)), NM(1810), SITE(165968)); Value key7_104159 = n3_104156;
Value M7_104160 = get(self, NM(1416), SITE(165969));
if (((!truthy(M7_104160) || !equal(get(M7_104160, NM(1810), SITE(165970)), S37_104158)) || !equal(get(M7_104160, NM(1763), SITE(165971)), finish2_104157))) {
{
(void)(M7_104160 = ({ const Value t256490 = construct(global(NM(423), SITE(165972)), nullptr, uint32_t(0)); set(self, NM(1416), t256490, SITE(165973)); t256490; }));
(void)({ const Value t256491 = S37_104158; set(M7_104160, NM(1810), t256491, SITE(165974)); t256491; });
(void)({ const Value t256492 = finish2_104157; set(M7_104160, NM(1763), t256492, SITE(165975)); t256492; });
}
}
Value q2_104161 = ({ const Value t256493 = M7_104160; ({ const Value t256494[] = {key7_104159}; invoke(t256493, NM(197), SITE(165976), t256494, uint32_t(1)); }); });
if (!truthy(q2_104161)) {
{
Value k_104162 = f4135(S37_104158, n3_104156, Value((-1.0)), finish2_104157, MISSING);
(void)({ const Value t256495 = get(k_104162, NM(202), SITE(165977)); ({ const Value t256496[] = {Value(function(w18247, "", 2, {}, 2))}; invoke(t256495, NM(21), SITE(165978), t256496, uint32_t(1)); }); });
Value l_104163 = ({ const Value t256497 = get(k_104162, NM(202), SITE(165979)); ({ const Value t256498[] = {Value(function(w18248, "", 2, {}, 2))}; invoke(t256497, NM(68), SITE(165980), t256498, uint32_t(1)); }); });
(void)(q2_104161 = made(SHAPE(2467), {({ const Value t256499 = l_104163; ({ const Value t256500[] = {Value(function(w18249, "", 1, {}, 2))}; invoke(t256499, NM(53), SITE(165981), t256500, uint32_t(1)); }); }), ({ const Value t256501 = l_104163; ({ const Value t256502[] = {Value(function(w18250, "", 1, {}, 2))}; invoke(t256501, NM(53), SITE(165982), t256502, uint32_t(1)); }); }), ({ const Value t256503 = get(k_104162, NM(157), SITE(165983)); ({ const Value t256504[] = {Value(function(w18251, "", 2, {}, 2))}; invoke(t256503, NM(68), SITE(165984), t256504, uint32_t(1)); }); }), get(k_104162, NM(288), SITE(165985)), get(k_104162, NM(1827), SITE(165986))}));
(void)({ const Value t256505 = M7_104160; ({ const Value t256506[] = {key7_104159, q2_104161}; invoke(t256505, NM(200), SITE(165987), t256506, uint32_t(2)); }); });
if (less(get(M7_104160, NM(198), SITE(165988)), Value(60.0), 1)) {
(void)({ const Value t256507 = M7_104160; ({ const Value t256508[] = {get(({ const Value t256510 = ({ const Value t256509 = M7_104160; invoke(t256509, NM(469), SITE(165989), nullptr, uint32_t(0)); }); invoke(t256510, NM(526), SITE(165990), nullptr, uint32_t(0)); }), NM(527), SITE(165991))}; invoke(t256507, NM(528), SITE(165992), t256508, uint32_t(1)); }); });
}
}
}
return q2_104161;
}
// function 155179
Value w18319(const Call& c) { (void)c;     Value p_104585 = c[0]; Value q2_104586 = c[1]; 
return Value(({ Value t257439 = get(p_104585, NM(78), SITE(166834)); (num(t257439) - num(get(q2_104586, NM(78), SITE(166835)))); }));
}
// blinking 156354
Value w18412(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_104947 = get(self, NM(1032), SITE(168425));
return ({ const bool t258863 = !!truthy(D10_104947); !t258863 ? Value(t258863) : ({ const Value t258862 = ({ const Value t258860 = ({ const Value t258855 = get(D10_104947, NM(391), SITE(168426)); !truthy(t258855) ? t258855 : Value(!truthy(get(D10_104947, NM(458), SITE(168427)))); }); !truthy(t258860) ? t258860 : Value((equal(get(get(self, NM(468), SITE(168428)), NM(550), SITE(168429)), TX(239)) || (equal(({ Value t258857; t258857 = ({ const Value t258858 = get(self, NM(110), SITE(168430)); if (t258858.none()) goto L258856; get(t258858, NM(164), SITE(168431)); }); L258856: t258857; }), TX(2490)) && (({ Value t258859 = get(self, NM(154), SITE(168432)); (num(t258859) - num(get(get(self, NM(110), SITE(168433)), NM(153), SITE(168434)))); }) < 2.28)))); }); truthy(t258862) ? t258862 : ({ const Value t258861 = get(D10_104947, NM(458), SITE(168435)); !truthy(t258861) ? t258861 : Value((std::fabs(num(get(D10_104947, NM(706), SITE(168436)))) < 13.0)); }); }); });
}
// with 159299
Value w18772(const Call& c) { (void)c;      
return made(SHAPE(2528), {TX(15104)});
}
// landOf3 160511
Value w19045(const Call& c) { Globals& G = *now_; (void)c;     Value id_106386 = c[0]; 
Value t_106387 = ({ const Value t262043 = Value(toStr(({ const Value t262042 = id_106386; !t262042.none() ? t262042 : TX(2); }))); invoke(t262043, NM(2058), SITE(171705), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND2_5204, t_106387)) ? t_106387 : (truthy(({ const Value t262054 = regex(TX(15585), ""); ({ const Value t262055[] = {t_106387}; invoke(t262054, NM(231), SITE(171711), t262055, uint32_t(1)); }); })) ? TX(43) : (truthy(({ const Value t262052 = regex(TX(15584), ""); ({ const Value t262053[] = {t_106387}; invoke(t262052, NM(231), SITE(171710), t262053, uint32_t(1)); }); })) ? TX(35) : (truthy(({ const Value t262050 = regex(TX(15583), ""); ({ const Value t262051[] = {t_106387}; invoke(t262050, NM(231), SITE(171709), t262051, uint32_t(1)); }); })) ? TX(79) : (truthy(({ const Value t262048 = regex(TX(15582), ""); ({ const Value t262049[] = {t_106387}; invoke(t262048, NM(231), SITE(171708), t262049, uint32_t(1)); }); })) ? TX(34) : (truthy(({ const Value t262046 = regex(TX(15581), ""); ({ const Value t262047[] = {t_106387}; invoke(t262046, NM(231), SITE(171707), t262047, uint32_t(1)); }); })) ? TX(146) : (truthy(({ const Value t262044 = regex(TX(15580), ""); ({ const Value t262045[] = {t_106387}; invoke(t262044, NM(231), SITE(171706), t262045, uint32_t(1)); }); })) ? TX(64) : TX(36))))))));
}
// ok 160918
Value w19130(const Call& c) { (void)c;     Value s2_106481 = c[0]; 
return ({ const Value t262222 = get(s2_106481, NM(1431), SITE(171846)); ({ const Value t262223[] = {Value(function(w19131, "", 1, {s2_106481}, 2))}; invoke(t262222, NM(56), SITE(171847), t262223, uint32_t(1)); }); });
}
// text 160921
Value w19145(const Call& c) { (void)c;      
return TX(15635);
}
// function 161558
Value w19244(const Call& c) { (void)c;   const Value c2_106724 = c.fn->held_()[0];  Value g_106728 = c[0]; 
return Value(({ Value t263292 = get(g_106728, NM(1072), SITE(172625)); !equal(t263292, get(c2_106724, NM(50), SITE(172626))); }));
}
// ran2 162962
Value w19343(const Call& c) { Globals& G = *now_; (void)c;     Value e_106947 = c[0]; 
Value l_106948 = ({ const Value t263763 = get(e_106947, NM(1993), SITE(173077)); ({ const Value t263764[] = {Value((-1.0))}; invoke(t263763, NM(54), SITE(173078), t263764, uint32_t(1)); }); });
return (truthy(l_106948) ? ({ Arr* t263765 = array(3); t263765->push(listed({TX(15925), (truthy(({ const Value t263767 = get(l_106948, NM(1508), SITE(173080)); truthy(t263767) ? t263767 : Value(!looseEqual(get(l_106948, NM(2130), SITE(173081)), null)); })) ? ({ const Value t263766[] = {get(l_106948, NM(1508), SITE(173079)), Value(3.0)}; call(G.sec5_5061, undefined, t263766, uint32_t(2)); }) : TX(3491))})); t263765->push(listed({TX(5187), (looseEqual(get(l_106948, NM(2130), SITE(173083)), null) ? TX(3491) : ({ const Value t263768[] = {get(l_106948, NM(2130), SITE(173082)), Value(3.0)}; call(G.sec5_5061, undefined, t263768, uint32_t(2)); }))})); spread(t263765, (truthy(get(l_106948, NM(2132), SITE(173085))) ? listed({listed({TX(15926), ({ const Value t263769[] = {get(l_106948, NM(2132), SITE(173084))}; call(G.sec5_5061, undefined, t263769, uint32_t(1)); })})}) : Value(array()))); Value{t263765}; }) : Value(array()));
}
// function 163065
Value w19384(const Call& c) { Globals& G = *now_; (void)c;     Value c3_107053 = c[0]; 
return ({ const Value t264365[] = {get(c3_107053, NM(141), SITE(173708))}; call(G.roadable_5146, undefined, t264365, uint32_t(1)); });
}
// function 163161
Value w19465(const Call& c) { (void)c;   const Value id_107188 = c.fn->held_()[0];  Value x_107193 = c[0]; 
return Value(({ Value t265000 = get(x_107193, NM(50), SITE(174343)); equal(t265000, Value(num(id_107188))); }));
}
// function 163180
Value w19482(const Call& c) { (void)c;     Value x_107219 = c[0]; 
return element(x_107219, 1.0);
}
// constructor 164236
Value w19626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t265916 = construct(G.Scene3_4719, nullptr, uint32_t(0)); set(self, NM(1183), t265916, SITE(175471)); t265916; });
(void)({ Value t265919 = get(self, NM(1183), SITE(175474)); ({ const bool t265918 = ({ const bool t265917 = true; set(get(self, NM(1183), SITE(175472)), NM(1234), Value(t265917), SITE(175473)); t265917; }); set(t265919, NM(1014), Value(t265918), SITE(175475)); t265918; }); });
return self;
}
// function 164600
Value w19649(const Call& c) { (void)c;     Value c2_107651 = c[0]; 
return ({ const Value t266293 = c2_107651; ({ const Value t266294[] = {TX(3856), Value(function(w19650, "", 1, {c2_107651}, 2))}; invoke(t266293, NM(2286), SITE(175787), t266294, uint32_t(2)); }); });
}
// function 164663
Value w19669(const Call& c) { (void)c;     Value c2_107691 = c[0]; 
return ({ const Value t266384 = get(c2_107691, NM(1530), SITE(175918)); ({ const Value t266385[] = {get(c2_107691, NM(7), SITE(175919))}; invoke(t266384, NM(3184), SITE(175920), t266385, uint32_t(1)); }); });
}
// face 164776
Value w19690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_107743 = c[0]; 
(void)({ const Value t266486 = d_107743; set(self, NM(145), t266486, SITE(176010)); t266486; });
return self;
}
// HIGH 164805
Value w19701(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_5409);
}
// kettle 164819
Value w19715(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_5427;
}
// wood3 164851
Value w19736(const Call& c) { (void)c;     Value p_107769 = c[0]; Value y_107770 = c[1]; 
return ({ const Value t266514 = p_107769; ({ const Value t266515[] = {Value((-0.1)), y_107770, Value(0.14), Value(0.035), TX(4122)}; invoke(t266514, NM(158), SITE(176040), t266515, uint32_t(5)); }); });
}
// function 164881
Value w19739(const Call& c) { (void)c;   const Value x_107776 = c.fn->held_()[0]; const Value pull2_107778 = c.fn->held_()[1];  Value p_107779 = c[0]; 
(void)({ const Value t266519 = p_107779; ({ const Value t266520[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t266519, NM(341), SITE(176041), t266520, uint32_t(3)); }); });
for (Walk t266521(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t266521.next();) { const Value t266522 = listOf(t266521.now()); Value a2_107780 = element(t266522, 0.0); Value r_107781 = element(t266522, 1.0);
(void)({ const Value t266523 = p_107779; ({ const Value t266524[] = {({ Value t266525 = add(x_107776, a2_107780); add(t266525, Value((0.012 * num(pull2_107778)))); }), Value(0.0), Value(function(w19740, "", 1, {}, 2)), add(r_107781, Value((0.05 * num(pull2_107778))))}; invoke(t266523, NM(458), SITE(176042), t266524, uint32_t(4)); }); });
}
return undefined;
}
// STORIES 166030
Value w19905(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_5535;
}
// function 166068
Value w19937(const Call& c) { (void)c;   Box* s2_108198 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_108198->v = Value(Jmod((num(s2_108198->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// rest 167561
Value w20121(const Call& c) { (void)c;      
return Value(0.0);
}
// function 167790
Value w20142(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108712 = c[0]; 
(void)({ const Value t269216 = p3_108712; ({ const Value t269217[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t269216, NM(341), SITE(177924), t269217, uint32_t(3)); }); });
(void)({ const Value t269218 = p3_108712; ({ const Value t269219[] = {TX(16807), TX(1806), G.INK14_5542, Value(0.012)}; invoke(t269218, NM(248), SITE(177925), t269219, uint32_t(4)); }); });
{ double n3_108713 = 0.0;
for (; (n3_108713 < 11.0); (n3_108713 = (n3_108713 + 1.0))) {
(void)({ const Value t269221 = p3_108712; ({ const Value t269222[] = {glue({TX(260), Value(((-0.42) + (n3_108713 * 0.08))), TX(16808), Value((0.05 * std::sin((n3_108713 * 3.0)))), TX(16809), Value((0.1 * std::cos((n3_108713 * 2.0)))), TX(231), Value((0.24 + (0.08 * std::sin(n3_108713))))}), Value(0.0), (truthy(double(i32(n3_108713) & i32(1.0))) ? TX(16810) : TX(1805)), Value(0.014)}; invoke(t269221, NM(248), SITE(177926), t269222, uint32_t(4)); }); });
} }
(void)({ const Value t269223 = p3_108712; ({ const Value t269224[] = {TX(16811), Value(0.0), TX(1805), Value(0.02)}; invoke(t269223, NM(248), SITE(177927), t269224, uint32_t(4)); }); });
return undefined;
}
// still 167883
Value w20160(const Call& c) { Globals& G = *now_; (void)c;     Value x_108749 = c[0]; Value V5_108750 = c[1]; Value P15_108751 = c[2]; Value s2_108752 = c[3]; 
const Value t269310 = V5_108750; needObject(t269310); Value k_108753 = get(t269310, NM(164), SITE(178002)); Value X_108754 = get(t269310, NM(114), SITE(178003)); Value g_108755 = get(t269310, NM(8), SITE(178004)); Value w_108756 = get(t269310, NM(4), SITE(178005)); Value h4_108757 = get(t269310, NM(203), SITE(178006)); Value B13_108758 = get(V5_108750, NM(119), SITE(178007)); Value R5_108759 = ({ const Value t269311[] = {Value(31.0)}; call(G.rng6_5545, undefined, t269311, uint32_t(1)); }); Value p_108760 = ({ const Value t269312[] = {x_108749, k_108753}; construct(G.Pen2_1764, t269312, uint32_t(2)); }); double L3_108761 = (num(w_108756) / num(k_108753));
Value G17_108762 = ({ const Value t269313 = x_108749; ({ const Value t269314[] = {Value(0.0), Value(0.0), Value(0.0), B13_108758}; invoke(t269313, NM(295), SITE(178008), t269314, uint32_t(4)); }); });
(void)({ const Value t269315 = G17_108762; ({ const Value t269316[] = {Value(0.0), TX(16822)}; invoke(t269315, NM(45), SITE(178009), t269316, uint32_t(2)); }); });
(void)({ const Value t269317 = G17_108762; ({ const Value t269318[] = {Value(1.0), TX(16823)}; invoke(t269317, NM(45), SITE(178010), t269318, uint32_t(2)); }); });
(void)({ const Value t269319 = G17_108762; set(x_108749, NM(27), t269319, SITE(178011)); t269319; });
(void)({ const Value t269320 = x_108749; ({ const Value t269321[] = {Value(0.0), Value(0.0), w_108756, B13_108758}; invoke(t269320, NM(46), SITE(178012), t269321, uint32_t(4)); }); });
(void)({ const Value t269322 = p_108760; ({ const Value t269323[] = {Value(0.0), B13_108758, Value(function(w20161, "", 1, {Value(L3_108761), R5_108759}, 2))}; invoke(t269322, NM(54), SITE(178013), t269323, uint32_t(3)); }); });
(void)(G17_108762 = ({ const Value t269324 = x_108749; ({ const Value t269325[] = {Value(0.0), B13_108758, Value(0.0), g_108755}; invoke(t269324, NM(295), SITE(178014), t269325, uint32_t(4)); }); }));
(void)({ const Value t269326 = G17_108762; ({ const Value t269327[] = {Value(0.0), TX(16824)}; invoke(t269326, NM(45), SITE(178015), t269327, uint32_t(2)); }); });
(void)({ const Value t269328 = G17_108762; ({ const Value t269329[] = {Value(1.0), TX(16825)}; invoke(t269328, NM(45), SITE(178016), t269329, uint32_t(2)); }); });
(void)({ const Value t269330 = G17_108762; set(x_108749, NM(27), t269330, SITE(178017)); t269330; });
(void)({ const Value t269331 = x_108749; ({ const Value t269332[] = {Value(0.0), B13_108758, w_108756, Value((num(h4_108757) - num(B13_108758)))}; invoke(t269331, NM(46), SITE(178018), t269332, uint32_t(4)); }); });
{ double n3_108768 = 0.0;
for (; (n3_108768 < (L3_108761 * 110.0)); (n3_108768 = (n3_108768 + 1.0))) {
{
(void)({ const Value t269334 = (less(call(R5_108759, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16826) : TX(16827)); set(x_108749, NM(27), t269334, SITE(178019)); t269334; });
(void)({ const Value t269335 = x_108749; ({ const Value t269336[] = {Value((num(call(R5_108759, undefined, nullptr, uint32_t(0))) * num(w_108756))), add(B13_108758, Value(({ Value t269337 = call(R5_108759, undefined, nullptr, uint32_t(0)); (num(t269337) * (num(h4_108757) - num(B13_108758))); }))), Value(2.2), Value(1.5)}; invoke(t269335, NM(46), SITE(178020), t269336, uint32_t(4)); }); });
}
} }
(void)({ const Value t269338 = TX(16828); set(x_108749, NM(179), t269338, SITE(178021)); t269338; });
for (Walk t269339(listed({Value(0.2), Value(0.04)})); t269339.next();) { Value y_108769 = t269339.now();
{
(void)({ const double t269340 = (0.11 * num(k_108753)); set(x_108749, NM(183), Value(t269340), SITE(178022)); t269340; });
(void)({ const Value t269341 = x_108749; invoke(t269341, NM(180), SITE(178023), nullptr, uint32_t(0)); });
(void)({ const Value t269342 = x_108749; ({ const Value t269343[] = {({ const Value t269344[] = {add(get(P15_108751, NM(367), SITE(178024)), Value(0.3))}; call(X_108754, undefined, t269344, uint32_t(1)); }), Value((num(g_108755) - (num(y_108769) * num(k_108753))))}; invoke(t269342, NM(187), SITE(178025), t269343, uint32_t(2)); }); });
(void)({ const Value t269345 = x_108749; ({ const Value t269346[] = {({ const Value t269347[] = {add(get(P15_108751, NM(160), SITE(178026)), Value(1.0))}; call(X_108754, undefined, t269347, uint32_t(1)); }), Value((num(g_108755) - ((num(y_108769) - 0.05) * num(k_108753)))), add(w_108756, Value(9.0)), Value((num(g_108755) - ((num(y_108769) - 0.16) * num(k_108753))))}; invoke(t269345, NM(243), SITE(178027), t269346, uint32_t(4)); }); });
(void)({ const Value t269348 = x_108749; invoke(t269348, NM(184), SITE(178028), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269349 = TX(16638); set(x_108749, NM(27), t269349, SITE(178029)); t269349; });
(void)({ const Value t269350 = x_108749; ({ const Value t269351[] = {Value(0.0), B13_108758, w_108756, Value((0.03 * num(k_108753)))}; invoke(t269350, NM(46), SITE(178030), t269351, uint32_t(4)); }); });
return undefined;
}
// function 168071
Value w20185(const Call& c) { (void)c;     Value q2_108872 = c[0]; 
return ({ const Value t269642 = ({ const Value t269640 = ({ Arr* t269637 = array(1); spread(t269637, ({ const Value t269638 = Value(toStr(q2_108872)); ({ const Value t269639[] = {regex(TX(4623), "g")}; invoke(t269638, NM(2342), SITE(178183), t269639, uint32_t(1)); }); })); Value{t269637}; }); ({ const Value t269641[] = {Value(function(w20186, "", 1, {}, 2))}; invoke(t269640, NM(16), SITE(178184), t269641, uint32_t(1)); }); }); ({ const Value t269643[] = {Value(function(w20187, "", 1, {}, 2))}; invoke(t269642, NM(53), SITE(178185), t269643, uint32_t(1)); }); });
}
// function 168267
Value w20229(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_108953 = c.fn->held_()[0];  Value p2_108954 = c[0]; 
(void)({ const Value t269774 = p2_108954; ({ const Value t269775[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(16869), G.INK14_5542, Value(0.12)}; invoke(t269774, NM(158), SITE(178267), t269775, uint32_t(7)); }); });
(void)({ const Value t269776 = p2_108954; ({ const Value t269777[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(16870), Value(0.0), Value(0.06)}; invoke(t269776, NM(158), SITE(178268), t269777, uint32_t(7)); }); });
{ double a2_108955 = (-0.24);
for (; (a2_108955 < 0.3); (void)(a2_108955 = (a2_108955 + 0.12))) {
{
(void)({ const Value t269779 = p2_108954; ({ const Value t269780[] = {listed({listed({Value(a2_108955), Value((-0.25))}), listed({Value(a2_108955), Value(0.29)})}), TX(16871), Value(0.016)}; invoke(t269779, NM(204), SITE(178269), t269780, uint32_t(3)); }); });
(void)({ const Value t269781 = p2_108954; ({ const Value t269782[] = {listed({listed({Value((-0.29)), Value(a2_108955)}), listed({Value(0.29), Value(a2_108955)})}), TX(16872), Value(0.009)}; invoke(t269781, NM(204), SITE(178270), t269782, uint32_t(3)); }); });
}
} }
(void)({ const Value t269783 = p2_108954; ({ const Value t269784[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(535), G.INK14_5542, Value(0.03)}; invoke(t269783, NM(158), SITE(178271), t269784, uint32_t(7)); }); });
(void)({ const Value t269785 = p2_108954; ({ const Value t269786[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4510), G.INK14_5542, Value(0.01)}; invoke(t269785, NM(158), SITE(178272), t269786, uint32_t(7)); }); });
if (truthy(bottle2_108953)) {
(void)({ const Value t269787 = p2_108954; ({ const Value t269788[] = {Value((-0.02)), Value(0.02), Value(function(w20230, "", 1, {}, 2)), Value(0.4)}; invoke(t269787, NM(458), SITE(178273), t269788, uint32_t(4)); }); });
} else {
(void)({ const Value t269789 = p2_108954; ({ const Value t269790[] = {Value(0.02), Value(0.02), Value(function(w20231, "", 1, {}, 2)), Value(0.5)}; invoke(t269789, NM(458), SITE(178274), t269790, uint32_t(4)); }); });
}
return undefined;
}
// long2 169593
Value w20285(const Call& c) { (void)c;     Value w_109115 = restArgs(c, 0); 
return ({ const Value t270004 = global(NM(14), SITE(178409)); ({ Arr* t270005 = array(1); spread(t270005, ({ const Value t270006 = w_109115; ({ const Value t270007[] = {Value(function(w20286, "", 1, {}, 2))}; invoke(t270006, NM(16), SITE(178410), t270007, uint32_t(1)); }); })); const Value t270005r = invoke(t270004, NM(251), SITE(178411), t270005->a, uint32_t(t270005->n)); keep(t270005); t270005r; }); });
}
// at 169650
Value w20301(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_109155 = c.fn->held_()[0]; const Value w_109154 = c.fn->held_()[1]; const double a2_109152 = num(c.fn->held_()[2]); const Value t2_109158 = c.fn->held_()[3]; const Value t1_109157 = c.fn->held_()[4]; const Value t3_109159 = c.fn->held_()[5]; const Value b_109153 = c.fn->held_()[6]; const Value P15_109150 = c.fn->held_()[7];  Value t_109160 = c[0]; 
if (less(t_109160, t0_109155, 0)) {
return made(SHAPE(2670), {({ const Value t270112 = w_109154; ({ const Value t270113[] = {t_109160}; invoke(t270112, NM(54), SITE(178495), t270113, uint32_t(1)); }); }), listed({Value(function(w20302, "", 1, {Value(a2_109152)}, 2))})});
}
Value u_109161 = (less(t_109160, t2_109158, 0) ? ({ const Value t270114[] = {t_109160, t0_109155, t1_109157}; call(G.S23_5628, undefined, t270114, uint32_t(3)); }) : Value((1.0 - num(({ const Value t270115[] = {t_109160, t2_109158, t3_109159}; call(G.S23_5628, undefined, t270115, uint32_t(3)); }))))); Value x_109162 = ({ const Value t270116[] = {Value((a2_109152 - 0.2)), b_109153, u_109161}; call(G.mix28_5625, undefined, t270116, uint32_t(3)); }); bool up6_109163 = less(t_109160, add(t3_109159, Value(0.8)), 1);
if (up6_109163) {
return made(SHAPE(2670), {({ double t270117 = ((num(t_109160) - num(t3_109159)) - 0.8); f5679(Value(t270117), TX(2956), listed({listed({Value(0.0), Value((a2_109152 - 0.3)), TX(70), made(SHAPE(231), {Value((-1.0))})}), listed({Value((std::fabs(((a2_109152 - 0.3) - num(get(P15_109150, NM(476), SITE(178496))))) / 1.15)), get(P15_109150, NM(476), SITE(178497)), TX(70), made(SHAPE(231), {Value(1.0)})})}), undefined); }), listed({Value(function(w20304, "", 1, {Value(a2_109152)}, 2))})});
}
return made(SHAPE(2706), {made(SHAPE(2707), {TX(2956), Value((num(x_109162) - 0.15)), Value(0.0), TX(16460), t_109160, Value((-1.0)), Value(1.0), TX(6990)}), listed({Value(function(w20306, "", 1, {x_109162}, 2))})});
}
// function 169820
Value w20358(const Call& c) { (void)c;   const double a2_109310 = num(c.fn->held_()[0]); const Value f3_109316 = c.fn->held_()[1]; const double b_109317 = num(c.fn->held_()[2]);  Value p_109318 = c[0]; 
return ({ const Value t270504 = p_109318; ({ const Value t270505[] = {Value((a2_109310 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_109316) * num(f3_109316))))) + b_109317)), Value(function(w20359, "", 1, {f3_109316}, 2))}; invoke(t270504, NM(458), SITE(178813), t270505, uint32_t(3)); }); });
}
// function 169941
Value w20393(const Call& c) { Globals& G = *now_; (void)c;     Value k_109423 = c[0]; 
return Value(equal(element(element(G.STORIES3_5632, k_109423), 0.0), TX(2956)));
}
// function 169945
Value w20398(const Call& c) { (void)c;      
return Value(1.0);
}
// draw 171039
Value w20549(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_109808 = ({ Value t272254; t272254 = ({ const Value t272255 = get(self, NM(78), SITE(180486)); if (t272255.none()) goto L272253; invoke(t272255, NM(1224), SITE(180487), nullptr, uint32_t(0)); }); L272253: t272254; });
if ((!truthy(x_109808) || !truthy(get(self, NM(446), SITE(180488))))) {
return undefined;
}
(void)({ const Value t272256 = self; ({ const Value t272257[] = {x_109808, get(get(self, NM(78), SITE(180489)), NM(4), SITE(180490)), get(get(self, NM(78), SITE(180491)), NM(203), SITE(180492)), get(get(self, NM(78), SITE(180493)), NM(248), SITE(180494))}; invoke(t272256, NM(297), SITE(180495), t272257, uint32_t(4)); }); });
return undefined;
}
// function 171113
Value w20558(const Call& c) { (void)c;   const Value G17_109825 = c.fn->held_()[0]; const double up6_109833 = num(c.fn->held_()[1]);  Value p2_109867 = c[0]; 
return f5658(p2_109867, G17_109825, Value(up6_109833), Value(false));
}
// function 171300
Value w20591(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109970 = c.fn->held_()[0];  Value p3_109988 = c[0]; 
return ({ const Value t272779[] = {p3_109988, made(SHAPE(2756), {t_109970, Value((Jmod(num(t_109970), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_1814, undefined, t272779, uint32_t(2)); });
}
// function 171442
Value w20635(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_110062 = c.fn->held_()[0]; const Value next3_110059 = c.fn->held_()[1]; const Value id_110061 = c.fn->held_()[2]; const Value say6_110079 = c.fn->held_()[3];   
(void)({ const Value t273080 = self; ({ const Value t273081[] = {x_110062}; invoke(t273080, NM(1073), SITE(181275), t273081, uint32_t(1)); }); });
(void)({ const Value t273082 = null; set(get(self, NM(388), SITE(181276)), NM(214), t273082, SITE(181277)); t273082; });
if (!truthy(({ const Value t273083 = self; ({ const Value t273084[] = {next3_110059, id_110061, Value(true)}; invoke(t273083, NM(477), SITE(181278), t273084, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t273085 = null; set(get(self, NM(388), SITE(181279)), NM(2117), t273085, SITE(181280)); t273085; });
(void)({ const Value t273086 = get(self, NM(388), SITE(181281)); ({ const Value t273087[] = {x_110062, say6_110079, Value(0.4)}; invoke(t273086, NM(4064), SITE(181282), t273087, uint32_t(3)); }); });
return undefined;
}
// function 171628
Value w20661(const Call& c) { (void)c;     Value p2_110145 = c[0]; 
(void)({ const Value t273232 = p2_110145; ({ const Value t273233[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4209)}; invoke(t273232, NM(254), SITE(181428), t273233, uint32_t(2)); }); });
(void)({ const Value t273234 = p2_110145; ({ const Value t273235[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4649), Value(0.02)}; invoke(t273234, NM(204), SITE(181429), t273235, uint32_t(3)); }); });
(void)({ const Value t273236 = p2_110145; ({ const Value t273237[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4649), Value(0.02)}; invoke(t273236, NM(196), SITE(181430), t273237, uint32_t(7)); }); });
return undefined;
}
// start 172022
Value w20721(const Call& c) { Globals& G = *now_; (void)c;     Value d_110300 = c[0]; 
return made(SHAPE(2692), {TX(17049), listed({({ const Value t273484[] = {d_110300, made(SHAPE(2771), {get(d_110300, NM(446), SITE(181615)), get(d_110300, NM(476), SITE(181616)), Value(17.0), Value(function(w20722, "play", 1, {d_110300}, 2))})}; call(G.at14_5727, undefined, t273484, uint32_t(2)); }), ({ const Value t273485[] = {d_110300, made(SHAPE(2772), {TX(3406), Value(17.4), Value(0.0), Value(function(w20723, "play", 1, {d_110300}, 2))})}; call(G.at14_5727, undefined, t273485, uint32_t(2)); })})});
}
// go 172093
Value w20731(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t273543 = null; set(self, NM(362), t273543, SITE(181676)); t273543; });
(void)({ const double t273544 = 1.0; set(self, NM(1004), Value(t273544), SITE(181677)); t273544; });
(void)({ Value t273546; t273546 = ({ const Value t273547 = get(self, NM(3732), SITE(181678)); const Value t273548 = get(t273547, NM(1004), SITE(181679)); if (t273548.none()) goto L273545; call(t273548, t273547, nullptr, uint32_t(0)); }); L273545: t273546; });
return undefined;
}
// sound 172139
Value w20738(const Call& c) { (void)c;   const Value snd_110335 = c.fn->held_()[0];  Value q2_110337 = restArgs(c, 0); 
return ({ Value t273612; t273612 = ({ const Value t273613 = snd_110335; if (t273613.none()) goto L273611; ({ Arr* t273614 = array(1); spread(t273614, q2_110337); const Value t273614r = invoke(t273613, NM(1037), SITE(181731), t273614->a, uint32_t(t273614->n)); keep(t273614); t273614r; }); }); L273611: t273612; });
}
// tick 172139
Value w20740(const Call& c) { (void)c;   const Value snd_110335 = c.fn->held_()[0];  Value l_110339 = c[0]; 
return ({ Value t273620; t273620 = ({ const Value t273621 = snd_110335; if (t273621.none()) goto L273619; ({ const Value t273622[] = {l_110339}; invoke(t273621, NM(2478), SITE(181733), t273622, uint32_t(1)); }); }); L273619: t273620; });
}
// cam 172468
Value w20790(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110531 = c[0]; 
return made(SHAPE(246), {Value((0.62 + (0.1 * std::sin((num(get(c2_110531, NM(562), SITE(181988))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t274058[] = {get(c2_110531, NM(153), SITE(181989)), Value(4.2), Value(9.0)}; call(G.st_5743, undefined, t274058, uint32_t(3)); })))))});
}
// function 172718
Value w20827(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110698 = c.fn->held_()[0];  Value a2_110703 = c[0]; Value n3_110704 = c[1]; 
Value o_110705 = ({ const Value t274478 = G.lot3_5780; ({ const Value t274479[] = {c2_110698, n3_110704}; invoke(t274478, NM(132), SITE(182208), t274479, uint32_t(2)); }); });
return (less(o_110705, Value(0.01), 0) ? Value(array()) : listed({listed({a2_110703, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_110705)))}), listed({Value((num(a2_110703) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_110705)))}), listed({a2_110703, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_110705)))})}));
}
// function 173704
Value w20929(const Call& c) { Globals& G = *now_; (void)c;   const double y_111191 = num(c.fn->held_()[0]); const Value q2_111190 = c.fn->held_()[1];  Value p2_111194 = c[0]; 
(void)({ const Value t275960 = p2_111194; ({ const Value t275961[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM27_5802, Value(0.3)}; invoke(t275960, NM(240), SITE(183511), t275961, uint32_t(5)); }); });
(void)({ const Value t275962 = p2_111194; ({ const Value t275963[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_111191 + 60.0) / num(get(q2_111190, NM(158), SITE(183512))))), TX(17317), Value(0.0)}; invoke(t275962, NM(158), SITE(183513), t275963, uint32_t(6)); }); });
(void)({ const Value t275964 = p2_111194; ({ const Value t275965[] = {TX(17318), TX(16462)}; invoke(t275964, NM(248), SITE(183514), t275965, uint32_t(2)); }); });
(void)({ const Value t275966 = p2_111194; ({ const Value t275967[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17319), G.INK18_5795, Value(0.02)}; invoke(t275966, NM(247), SITE(183515), t275967, uint32_t(7)); }); });
(void)({ const Value t275968 = p2_111194; ({ const Value t275969[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17320), Value(0.0)}; invoke(t275968, NM(143), SITE(183516), t275969, uint32_t(5)); }); });
(void)({ const Value t275970 = p2_111194; ({ const Value t275971[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t275970, NM(240), SITE(183517), t275971, uint32_t(5)); }); });
(void)({ const Value t275972 = get(p2_111194, NM(7), SITE(183518)); invoke(t275972, NM(180), SITE(183519), nullptr, uint32_t(0)); });
(void)({ const Value t275973 = get(p2_111194, NM(7), SITE(183520)); ({ const Value t275974[] = {Value((-1.0)), Value((-0.05))}; invoke(t275973, NM(187), SITE(183521), t275974, uint32_t(2)); }); });
(void)({ const Value t275975 = get(p2_111194, NM(7), SITE(183522)); ({ const Value t275976[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t275975, NM(244), SITE(183523), t275976, uint32_t(6)); }); });
(void)({ const Value t275977 = get(p2_111194, NM(7), SITE(183524)); ({ const Value t275978[] = {Value(0.16), Value(0.52)}; invoke(t275977, NM(186), SITE(183525), t275978, uint32_t(2)); }); });
(void)({ const Value t275979 = get(p2_111194, NM(7), SITE(183526)); ({ const Value t275980[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t275979, NM(244), SITE(183527), t275980, uint32_t(6)); }); });
(void)({ const Value t275981 = get(p2_111194, NM(7), SITE(183528)); ({ const Value t275982[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t275981, NM(244), SITE(183529), t275982, uint32_t(6)); }); });
(void)({ const Value t275983 = get(p2_111194, NM(7), SITE(183530)); invoke(t275983, NM(185), SITE(183531), nullptr, uint32_t(0)); });
(void)({ Value t275987 = get(p2_111194, NM(7), SITE(183533)); ({ const Value t275986 = ({ const Value t275984 = p2_111194; ({ const Value t275985[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17321)}), listed({Value(0.32), TX(17322)}), listed({Value(0.55), TX(17323)}), listed({Value(1.0), TX(17324)})}; invoke(t275984, NM(266), SITE(183532), t275985, uint32_t(8)); }); }); set(t275987, NM(27), t275986, SITE(183534)); t275986; }); });
(void)({ const Value t275988 = get(p2_111194, NM(7), SITE(183535)); invoke(t275988, NM(182), SITE(183536), nullptr, uint32_t(0)); });
(void)({ const Value t275989 = p2_111194; ({ const Value t275990[] = {Value(1.0), Value(0.02)}; invoke(t275989, NM(269), SITE(183537), t275990, uint32_t(2)); }); });
return undefined;
}
// function 174518
Value w21052(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced3_111609 = c.fn->held_()[0];  Value p2_111610 = c[0]; 
(void)({ const Value t277034 = p2_111610; ({ const Value t277035[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17457), G.INK20_5846, Value(0.006)}; invoke(t277034, NM(158), SITE(184266), t277035, uint32_t(7)); }); });
(void)({ const Value t277036 = p2_111610; ({ const Value t277037[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17309), G.INK20_5846, Value(0.006)}; invoke(t277036, NM(158), SITE(184267), t277037, uint32_t(7)); }); });
(void)({ const Value t277038 = self; ({ const Value t277039[] = {p2_111610, TX(17310), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17311), Value(700.0)}; invoke(t277038, NM(39), SITE(184268), t277039, uint32_t(8)); }); });
(void)({ const Value t277040 = p2_111610; ({ const Value t277041[] = {Value(0.5), Value(1.4), Value(0.016), TX(7154), G.INK20_5846, Value(0.006)}; invoke(t277040, NM(143), SITE(184269), t277041, uint32_t(6)); }); });
double W9_111611 = (0.92 / 4.0); double H6_111612 = (1.06 / 5.0);
{ double n3_111613 = 0.0;
for (; ({ double t277043 = n3_111613; (t277043 < G.WEEKS2_5858); }); (n3_111613 = (n3_111613 + 1.0))) {
{
double u_111614 = (0.04 + (Jmod(n3_111613, 4.0) * W9_111611)); double v_111615 = (1.1 - ((double(i32((n3_111613 / 4.0)) | i32(0.0)) + 1.0) * H6_111612));
if (truthy(({ const Value t277044 = raced3_111609; ({ const Value t277045[] = {Value((n3_111613 + 1.0))}; invoke(t277044, NM(58), SITE(184270), t277045, uint32_t(1)); }); }))) {
(void)({ const Value t277046 = p2_111610; ({ const Value t277047[] = {Value(u_111614), Value(v_111615), Value(W9_111611), Value(H6_111612), TX(17458), Value(0.0)}; invoke(t277046, NM(158), SITE(184271), t277047, uint32_t(6)); }); });
}
(void)({ const Value t277048 = p2_111610; ({ const Value t277049[] = {Value(u_111614), Value(v_111615), Value(W9_111611), Value(H6_111612), Value(0.0), TX(17312), Value(0.0), Value(0.007)}; invoke(t277048, NM(158), SITE(184272), t277049, uint32_t(8)); }); });
(void)({ const Value t277050 = p2_111610; ({ const Value t277051[] = {Value(toStr(Value((n3_111613 + 1.0)))), Value((u_111614 + (W9_111611 / 2.0))), Value(((v_111615 + (H6_111612 * 0.5)) - 0.042)), Value(0.118), TX(17313)}; invoke(t277050, NM(153), SITE(184273), t277051, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 174730
Value w21081(const Call& c) { Globals& G = *now_; (void)c;   const Value u_111781 = c.fn->held_()[0];  const Value t277394 = listOf(c[0]); Value a2_111782 = element(t277394, 0.0); 
return Value((less(u_111781, a2_111782, 1) ? ({ Value t277397 = ({ const Value t277395[] = {Value((num(u_111781) - num(a2_111782))), Value(0.0), Value(0.14)}; call(G.st3_5825, undefined, t277395, uint32_t(3)); }); (num(t277397) * (1.0 - num(({ const Value t277396[] = {Value((num(u_111781) - num(a2_111782))), Value(0.3), Value(1.8)}; call(G.st3_5825, undefined, t277396, uint32_t(3)); })))); }) : 0.0));
}
// function 175007
Value w21120(const Call& c) { Globals& G = *now_; (void)c;   const double C6_111977 = num(c.fn->held_()[0]); const Value q2_111973 = c.fn->held_()[1];  Value p2_111992 = c[0]; 
(void)({ const Value t277845 = p2_111992; ({ const Value t277846[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1723)}; invoke(t277845, NM(158), SITE(184671), t277846, uint32_t(5)); }); });
{ double a2_111993 = (-2.2);
for (; (a2_111993 < 2.2); (void)(a2_111993 = (a2_111993 + 0.5))) {
(void)({ const Value t277848 = p2_111992; ({ const Value t277849[] = {Value(a2_111993), Value(0.19), Value(0.3), Value(0.04), ((a2_111993 > 1.6) ? TX(17545) : TX(820)), Value(0.0)}; invoke(t277848, NM(158), SITE(184672), t277849, uint32_t(6)); }); });
} }
(void)({ const Value t277850 = p2_111992; ({ const Value t277851[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(7129)}; invoke(t277850, NM(254), SITE(184673), t277851, uint32_t(2)); }); });
(void)({ const Value t277852 = p2_111992; ({ const Value t277853[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1712)}; invoke(t277852, NM(158), SITE(184674), t277853, uint32_t(5)); }); });
if (truthy(C6_111977)) {
(void)({ const Value t277854[] = {p2_111992, get(q2_111973, NM(2772), SITE(184675)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_5882, undefined, t277854, uint32_t(6)); });
} else {
{
for (Walk t277855(listed({Value((-2.3)), Value(2.28)})); t277855.next();) { Value a2_111994 = t277855.now();
(void)({ const Value t277856 = p2_111992; ({ const Value t277857[] = {a2_111994, Value(0.28), Value(0.05), Value(0.5), TX(1723)}; invoke(t277856, NM(158), SITE(184676), t277857, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 175098
Value w21129(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_112017 = truthy(c.fn->held_()[0]); const double hit3_112019 = num(c.fn->held_()[1]); const Value on13_112018 = c.fn->held_()[2];  Value p2_112020 = c[0]; 
(void)({ const Value t277927 = p2_112020; ({ const Value t277928[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17558)}; invoke(t277927, NM(158), SITE(184696), t277928, uint32_t(5)); }); });
for (Walk t277929(listed({Value(0.1), Value(1.36)})); t277929.next();) { Value a2_112021 = t277929.now();
(void)({ const Value t277930 = p2_112020; ({ const Value t277931[] = {a2_112021, Value(0.0), Value(0.05), Value(0.72), TX(1723)}; invoke(t277930, NM(158), SITE(184697), t277931, uint32_t(5)); }); });
}
(void)({ const Value t277932 = p2_112020; ({ const Value t277933[] = {Value(0.5), Value(0.77), Value(function(w21130, "", 1, {Value(dead2_112017), Value(hit3_112019), on13_112018}, 2))}; invoke(t277932, NM(458), SITE(184698), t277933, uint32_t(3)); }); });
(void)({ const Value t277934 = p2_112020; ({ const Value t277935[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6215), G.INK21_5868, Value(0.006)}; invoke(t277934, NM(158), SITE(184699), t277935, uint32_t(7)); }); });
(void)({ const Value t277936 = p2_112020; ({ const Value t277937[] = {Value(1.28), Value(0.77), Value(function(w21132, "", 1, {}, 2))}; invoke(t277936, NM(458), SITE(184700), t277937, uint32_t(3)); }); });
return undefined;
}
// cash 175277
Value w21162(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112086 = c[0]; 
return made(SHAPE(2820), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5895, listed({listed({Value(0.6), TX(4483), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4483), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(1016), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(1016), Value((-2.0)), Value(0.4)})}), Value(function(w21163, "back", 3, {}, 2)), Value(function(w21164, "live", 2, {q2_112086}, 2))});
}
// back 175476
Value w21193(const Call& c) { Globals& G = *now_; (void)c;     Value p_112176 = c[0]; Value w_112177 = c[1]; Value h4_112178 = c[2]; 
return ({ const Value t278325[] = {p_112176, w_112177, h4_112178, made(SHAPE(2826), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_5894, undefined, t278325, uint32_t(4)); });
}
// bike 176847
Value w21390(const Call& c) { Globals& G = *now_; (void)c;     Value p_112792 = c[0]; Value a2_112793 = c[1]; Value dir_112794 = c[2]; Value t279913 = c[3]; if (t279913.undef()) t279913 = Value(object()); Value o_112795 = t279913; 
return ({ const Value t279914[] = {p_112792, made(SHAPE(1087), {Value(14.0), Value(1.0)}), a2_112793, dir_112794, ({ Obj* t279915 = object(2); t279915->put(NM(676), Value(false)); copyInto(t279915, o_112795); Value{t279915}; })}; call(G.auto_5882, undefined, t279914, uint32_t(5)); });
}
// mickrain 177086
Value w21440(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280268[] = {Value(true)}; call(G.SHED_5955, undefined, t280268, uint32_t(1)); });
}
// rail 177122
Value w21445(const Call& c) { (void)c;      
return made(SHAPE(2871), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(17929), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(4007), Value((-10.0)), Value(0.6)})}), Value(function(w21446, "back", 3, {}, 2)), Value(function(w21447, "live", 3, {}, 2))});
}
// live 177493
Value w21511(const Call& c) { Globals& G = *now_; (void)c;     Value p_113062 = c[0]; Value t_113063 = c[1]; Value q3_113064 = c[2]; 
Value a2_113065 = ({ const Value t280812 = q3_113064; ({ const Value t280813[] = {p_113062, t_113063, TX(15350), Value(2.95), made(SHAPE(2894), {TX(1252), TX(67), Value(1.0), (equal(get(q3_113064, NM(1063), SITE(186001)), TX(15383)) ? TX(1017) : Value(0.0)), TX(17898)})}; invoke(t280812, NM(2055), SITE(186002), t280813, uint32_t(5)); }); }); double roll4_113066 = 0.0;
if (!equal(a2_113065, null)) {
{
(void)({ const Value t280814 = p_113062; ({ const Value t280815[] = {listed({listed({add(a2_113065, Value(0.3)), Value(0.95)}), listed({add(a2_113065, Value(0.62)), Value(0.16)})}), TX(1723), Value(0.025)}; invoke(t280814, NM(285), SITE(186003), t280815, uint32_t(3)); }); });
(void)({ const Value t280816 = p_113062; ({ const Value t280817[] = {add(a2_113065, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(18019), Value(0.03)}; invoke(t280816, NM(143), SITE(186004), t280817, uint32_t(6)); }); });
{ double i_113067 = 0.0;
for (; (i_113067 < 4.0); (i_113067 = (i_113067 + 1.0))) {
(void)({ const Value t280819 = p_113062; ({ const Value t280820[] = {listed({listed({({ Value t280822 = add(a2_113065, Value(0.64)); add(t280822, Value((num(({ const Value t280821[] = {Value(((i_113067 * 0.785) + roll4_113066))}; call(G.cos10_5927, undefined, t280821, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t280823[] = {Value(((i_113067 * 0.785) + roll4_113066))}; call(G.sin11_5926, undefined, t280823, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t280825 = add(a2_113065, Value(0.64)); (num(t280825) - (num(({ const Value t280824[] = {Value(((i_113067 * 0.785) + roll4_113066))}; call(G.cos10_5927, undefined, t280824, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t280826[] = {Value(((i_113067 * 0.785) + roll4_113066))}; call(G.sin11_5926, undefined, t280826, uint32_t(1)); })) * 0.15)))})}), TX(4232), Value(0.01)}; invoke(t280819, NM(204), SITE(186005), t280820, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t280827 = q3_113064; ({ const Value t280828[] = {p_113062, t_113063, TX(2526), Value(1.95), made(SHAPE(578), {TX(69)})}; invoke(t280827, NM(2055), SITE(186006), t280828, uint32_t(5)); }); });
(void)({ const Value t280829 = q3_113064; ({ const Value t280830[] = {p_113062, t_113063, TX(2957), Value(1.25), made(SHAPE(2895), {TX(998), TX(949), Value(1.0), Value((-1.0))})}; invoke(t280829, NM(2055), SITE(186007), t280830, uint32_t(5)); }); });
(void)({ const Value t280831 = q3_113064; ({ const Value t280832[] = {p_113062, t_113063, TX(14769), Value(0.6), made(SHAPE(1082), {TX(1273), Value(1.0)})}; invoke(t280831, NM(2055), SITE(186008), t280832, uint32_t(5)); }); });
if (truthy(get(get(q3_113064, NM(4142), SITE(186009)), NM(2080), SITE(186010)))) {
(void)({ const Value t280833 = q3_113064; ({ const Value t280834[] = {p_113062, t_113063, TX(2528), Value(4.5), made(SHAPE(2896), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t280833, NM(2055), SITE(186011), t280834, uint32_t(6)); }); });
}
(void)({ const Value t280835 = q3_113064; ({ const Value t280836[] = {p_113062, t_113063, TX(3237), Value(5.0), ({ Obj* t280837 = object(3); t280837->put(NM(145), Value((-1.0))); t280837->put(NM(144), TX(69)); copyInto(t280837, (truthy(get(get(q3_113064, NM(4142), SITE(186012)), NM(2082), SITE(186013))) ? Value(0.0) : made(SHAPE(1834), {Value(2.0), TX(4744)}))); Value{t280837}; })}; invoke(t280835, NM(2055), SITE(186014), t280836, uint32_t(5)); }); });
return undefined;
}
// live 178033
Value w21603(const Call& c) { (void)c;     Value p_113363 = c[0]; Value t_113364 = c[1]; Value q3_113365 = c[2]; 
double a2_113366 = (0.1 + (0.32 * Jmod((num(t_113364) * 0.03), 1.6)));
(void)({ const Value t281604 = p_113363; ({ const Value t281605[] = {listed({listed({Value(a2_113366), Value(0.0)}), listed({Value((a2_113366 + 0.05)), Value(0.0)}), listed({Value((a2_113366 + 0.16)), get(q3_113365, NM(221), SITE(186368))}), listed({Value((a2_113366 + 0.11)), get(q3_113365, NM(221), SITE(186369))})}), TX(6005), Value(0.0)}; invoke(t281604, NM(254), SITE(186370), t281605, uint32_t(3)); }); });
return undefined;
}
// over 178108
Value w21622(const Call& c) { Globals& G = *now_; (void)c;     Value p_113422 = c[0]; Value t_113423 = c[1]; 
(void)({ const Value t281726 = p_113422; ({ const Value t281727[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t281726, NM(240), SITE(186424), t281727, uint32_t(6)); }); });
{ double i_113424 = 0.0;
for (; (i_113424 < 6.0); (i_113424 = (i_113424 + 1.0))) {
{
double u_113425 = Jmod(num(({ double t281730 = (num(t_113423) * 0.12); add(Value(t281730), ({ const Value t281729[] = {Value(i_113424), Value(5.0)}; call(G.hash_260, undefined, t281729, uint32_t(2)); })); })), 1.0);
(void)({ const Value t281731 = p_113422; ({ const Value t281732[] = {Value((1.1 + (0.7 * num(({ const Value t281733[] = {Value(i_113424), Value(1.0)}; call(G.hash_260, undefined, t281733, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_113425))), Value(0.006), glue({TX(424), Value((0.6 * (1.0 - u_113425))), TX(22)}), Value(0.0)}; invoke(t281731, NM(143), SITE(186425), t281732, uint32_t(5)); }); });
}
} }
return undefined;
}
// live 178137
Value w21629(const Call& c) { Globals& G = *now_; (void)c;     Value p_113443 = c[0]; Value t_113444 = c[1]; Value q3_113445 = c[2]; 
bool old3_113446 = equal(get(q3_113445, NM(65), SITE(186439)), TX(14972)); double b_113447 = (num(({ const Value t281763[] = {q3_113445, Value(1.12)}; call(G.pit2_5970, undefined, t281763, uint32_t(2)); })) - 0.1); double need3_113448 = (old3_113446 ? 0.0 : (num(t_113444) * 6.0)); bool look7_113449 = (equal(get(q3_113445, NM(1063), SITE(186440)), TX(14647)) && less(({ const Value t281764[] = {q3_113445, t_113444}; call(G.now3_5972, undefined, t281764, uint32_t(2)); }), Value(5.0), 0));
(void)f6342(p_113443, TX(14581), ((old3_113446 || look7_113449) ? 1.5 : 1.28), Value((b_113447 - 0.02)), 1.0, made(SHAPE(2922), {t_113444, TX(1252), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t281765[] = {Value(need3_113448)}; call(G.sin11_5926, undefined, t281765, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t281766[] = {Value(need3_113448)}; call(G.cos10_5927, undefined, t281766, uint32_t(1)); })))))}), TX(4779), TX(4779), Value(function(w21630, "what", 2, {}, 2)), ({ const Value t281767 = q3_113445; ({ const Value t281768[] = {TX(14581), t_113444}; invoke(t281767, NM(2357), SITE(186441), t281768, uint32_t(2)); }); }), ((old3_113446 && !truthy(({ const Value t281769 = q3_113445; ({ const Value t281770[] = {TX(14581), t_113444}; invoke(t281769, NM(2357), SITE(186442), t281770, uint32_t(2)); }); }))) ? TX(2) : TX(2797)), Value(((old3_113446 || look7_113449) ? (-1.0) : 1.0))}));
(void)f6342(p_113443, TX(2527), 0.52, Value(b_113447), 1.12, made(SHAPE(2923), {t_113444, TX(1252), listed({Value(0.2), Value((-0.34))}), Value(function(w21631, "what", 2, {}, 2)), ({ const Value t281771 = q3_113445; ({ const Value t281772[] = {TX(2527), t_113444}; invoke(t281771, NM(2357), SITE(186443), t281772, uint32_t(2)); }); }), ((old3_113446 && !truthy(get(q3_113445, NM(1063), SITE(186444)))) ? TX(2797) : TX(2)), (equal(get(q3_113445, NM(1063), SITE(186445)), TX(1197)) ? TX(4720) : (old3_113446 ? TX(4719) : TX(2))), Value((old3_113446 ? 1.0 : 0.0))}));
(void)({ const Value t281773[] = {p_113443, t_113444, Value((0.52 + 0.36)), Value((b_113447 - 0.28)), Value(3.0)}; call(G.steam3_5886, undefined, t281773, uint32_t(5)); });
(void)({ const Value t281774 = p_113443; ({ const Value t281775[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_113445, NM(221), SITE(186446))) * 0.13)), (truthy(get(q3_113445, NM(329), SITE(186447))) ? TX(18175) : TX(18175)), G.INK22_5923, Value(0.0), Value(0.004)}; invoke(t281774, NM(158), SITE(186448), t281775, uint32_t(8)); }); });
(void)({ const Value t281776 = p_113443; ({ const Value t281777[] = {Value((-0.1)), Value(((num(get(q3_113445, NM(221), SITE(186449))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4547), Value(0.0)}; invoke(t281776, NM(158), SITE(186450), t281777, uint32_t(6)); }); });
return undefined;
}
// function 178484
Value w21703(const Call& c) { Globals& G = *now_; (void)c;     Value p_113664 = c[0]; Value w_113665 = c[1]; Value h4_113666 = c[2]; 
(void)({ const Value t282300[] = {p_113664, w_113665, h4_113666, TX(18262)}; call(G.speck2_5977, undefined, t282300, uint32_t(4)); });
return undefined;
}
// function 179544
Value w21901(const Call& c) { (void)c;   Box* main_114096 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_114106 = c[0]; 
return Value(!equal(c2_114106, main_114096->v));
}
// function 179619
Value w21932(const Call& c) { (void)c;     Value q2_114189 = c[0]; 
return glue({TX(18527), get(q2_114189, NM(54), SITE(188696)), TX(18528)});
}
// function 179692
Value w21978(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_114270 = c.fn->held_()[0]; const Value main_114271 = c.fn->held_()[1]; const Value v_114268 = c.fn->held_()[2];  Value g_114276 = c[0]; Value k_114277 = c[1]; 
if (!looseEqual(get(g_114276, NM(1310), SITE(189026)), null)) {
{
(void)({ const Value t284580 = out10_114270; ({ const Value t284581[] = {glue({(truthy(get(g_114276, NM(82), SITE(189028))) ? glue({TX(18597), ({ const Value t284582[] = {get(g_114276, NM(82), SITE(189027))}; call(G.h3_5999, undefined, t284582, uint32_t(1)); }), TX(2767)}) : TX(2)), TX(18598), ({ const Value t284585 = ({ const Value t284583 = get(g_114276, NM(2031), SITE(189029)); ({ const Value t284584[] = {Value(function(w21979, "", 1, {g_114276, self}, 2))}; invoke(t284583, NM(16), SITE(189030), t284584, uint32_t(1)); }); }); ({ const Value t284586[] = {TX(2)}; invoke(t284585, NM(17), SITE(189031), t284586, uint32_t(1)); }); }), TX(2767)})}; invoke(t284580, NM(2), SITE(189032), t284581, uint32_t(1)); }); });
return undefined;
}
}
Value l_114278 = ({ const Value t284587 = get(g_114276, NM(2031), SITE(189033)); ({ const Value t284588[] = {Value(function(w21980, "", 1, {main_114271}, 2))}; invoke(t284587, NM(53), SITE(189034), t284588, uint32_t(1)); }); });
if (equal(get(g_114276, NM(57), SITE(189035)), TX(2596))) {
{
Value c2_114282 = element(l_114278, 0.0);
(void)({ const Value t284589 = out10_114270; ({ const Value t284590[] = {glue({TX(18599), Value((num(({ const Value t284591 = get(self, NM(75), SITE(189036)); ({ const Value t284592[] = {c2_114282}; invoke(t284591, NM(2), SITE(189037), t284592, uint32_t(1)); }); })) - 1.0)), TX(18284), ({ const Value t284593[] = {get(g_114276, NM(82), SITE(189038))}; call(G.h3_5999, undefined, t284593, uint32_t(1)); }), TX(6555), ({ const Value t284594[] = {g_114276}; call(G.pic3_5992, undefined, t284594, uint32_t(1)); }), TX(17255), ({ const Value t284595[] = {get(g_114276, NM(39), SITE(189039))}; call(G.h3_5999, undefined, t284595, uint32_t(1)); }), TX(53), (truthy(get(g_114276, NM(987), SITE(189041))) ? ({ const Value t284596[] = {get(g_114276, NM(987), SITE(189040))}; call(G.bars6_6005, undefined, t284596, uint32_t(1)); }) : TX(2)), TX(4908)})}; invoke(t284589, NM(2), SITE(189042), t284590, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_114276, NM(57), SITE(189043)), TX(4694))) {
{
(void)({ const Value t284597 = out10_114270; ({ const Value t284598[] = {glue({TX(18600), ({ const Value t284599[] = {get(g_114276, NM(82), SITE(189044))}; call(G.h3_5999, undefined, t284599, uint32_t(1)); }), TX(18601), ({ const Value t284600[] = {get(g_114276, NM(1072), SITE(189045))}; call(G.h3_5999, undefined, t284600, uint32_t(1)); }), TX(18602), ({ const Value t284601[] = {g_114276}; call(G.pic3_5992, undefined, t284601, uint32_t(1)); }), TX(18603), ({ const Value t284602[] = {get(g_114276, NM(39), SITE(189046))}; call(G.h3_5999, undefined, t284602, uint32_t(1)); }), TX(18468)})}; invoke(t284597, NM(2), SITE(189047), t284598, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_114276, NM(1906), SITE(189048)))) {
{
Value x_114283 = ({ const Value t284603 = self; ({ const Value t284604[] = {({ Value t284607 = ({ Value t284606 = get(v_114268, NM(2033), SITE(189049)); add(t284606, ({ const Value t284605 = get(v_114268, NM(141), SITE(189050)); !t284605.none() ? t284605 : TX(2); })); }); add(t284607, get(g_114276, NM(82), SITE(189051))); }), get(g_114276, NM(82), SITE(189052)), ({ const Value t284608 = get(g_114276, NM(327), SITE(189053)); truthy(t284608) ? t284608 : TX(2); }), get(g_114276, NM(39), SITE(189054)), Value(function(w21981, "", 0, {l_114278, self}, 2)), Value(true)}; invoke(t284603, NM(4165), SITE(189055), t284604, uint32_t(6)); }); });
if (truthy(({ Value t284610; t284610 = ({ const Value t284612 = ({ Value t284611 = get(v_114268, NM(2034), SITE(189056)); element(t284611, (num(k_114277) - 1.0)); }); if (t284612.none()) goto L284609; get(t284612, NM(1906), SITE(189057)); }); L284609: t284610; }))) {
(void)({ double t284618 = (num(lengthOf(out10_114270, SITE(189060))) - 1.0); ({ const Value t284617 = add(add(({ const Value t284615 = ({ const Value t284613 = out10_114270; ({ const Value t284614[] = {Value((-1.0))}; invoke(t284613, NM(54), SITE(189058), t284614, uint32_t(1)); }); }); ({ const Value t284616[] = {Value(0.0), Value((-6.0))}; invoke(t284615, NM(232), SITE(189059), t284616, uint32_t(2)); }); }), x_114283), TX(2767)); put(out10_114270, Value(t284618), t284617); t284617; }); });
} else {
(void)({ const Value t284619 = out10_114270; ({ const Value t284620[] = {glue({TX(18396), x_114283, TX(2767)})}; invoke(t284619, NM(2), SITE(189061), t284620, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t284622 = ({ const Value t284621 = get(g_114276, NM(39), SITE(189062)); truthy(t284621) ? t284621 : lengthOf(l_114278, SITE(189063)); }); truthy(t284622) ? t284622 : get(g_114276, NM(789), SITE(189064)); }))) {
(void)({ const Value t284623 = out10_114270; ({ const Value t284624[] = {({ const Value t284625 = self; ({ const Value t284626[] = {g_114276, l_114278}; invoke(t284625, NM(113), SITE(189065), t284626, uint32_t(2)); }); })}; invoke(t284623, NM(2), SITE(189066), t284624, uint32_t(1)); }); });
}
}
return undefined;
}
// $ 179784
Value w21998(const Call& c) { (void)c;     Value q2_114317 = c[0]; 
return ({ const Value t284726 = global(NM(5), SITE(189145)); ({ const Value t284727[] = {q2_114317}; invoke(t284726, NM(2437), SITE(189146), t284727, uint32_t(1)); }); });
}
// function 180759
Value w22083(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_114448 = c.fn->held_()[0];  Value e_114449 = c[0]; 
if (G.passing_6103) {
return undefined;
}
if (truthy(({ const Value t285362 = G.eaten_6106; ({ const Value t285363[] = {get(e_114449, NM(2425), SITE(189740))}; invoke(t285362, NM(58), SITE(189741), t285363, uint32_t(1)); }); }))) {
(void)(G.upAt_6112 = ({ const Value t285364 = global(NM(576), SITE(189742)); invoke(t285364, NM(577), SITE(189743), nullptr, uint32_t(0)); }));
}
Value l_114450 = G.late2_6108;
(void)(G.late2_6108 = null);
if (truthy(({ const Value t285372 = ({ const Value t285368 = ({ const Value t285366 = ({ const Value t285365 = l_114450; !truthy(t285365) ? t285365 : Value(!truthy(G.maybe_6107)); }); !truthy(t285366) ? t285366 : Value(equal(n3_114448, TX(4878))); }); !truthy(t285368) ? t285368 : Value(({ Value t285367 = get(e_114449, NM(2425), SITE(189744)); equal(t285367, get(get(l_114450, NM(247), SITE(189745)), NM(2425), SITE(189746))); })); }); !truthy(t285372) ? t285372 : Value(({ double t285371 = ({ Value t285370 = ({ const Value t285369[] = {e_114449}; call(G.fingerTime_46, undefined, t285369, uint32_t(1)); }); (num(t285370) - num(get(l_114450, NM(54), SITE(189747)))); }); (t285371 <= G.HELD2_6105); })); }))) {
{
(void)({ const Value t285373 = G.eaten_6106; ({ const Value t285374[] = {get(e_114449, NM(2425), SITE(189748))}; invoke(t285373, NM(528), SITE(189749), t285374, uint32_t(1)); }); });
(void)(G.passing_6103 = true);
(void)({ const Value t285375 = get(l_114450, NM(534), SITE(189750)); ({ const Value t285376[] = {({ const Value t285377[] = {TX(4878), made(SHAPE(2979), {get(e_114449, NM(2425), SITE(189751))})}; construct(global(NM(2524), SITE(189752)), t285377, uint32_t(2)); })}; invoke(t285375, NM(2526), SITE(189753), t285376, uint32_t(1)); }); });
(void)(G.passing_6103 = false);
(void)(G.upAt_6112 = Value((-9000000000.0)));
if (equal(get(get(l_114450, NM(127), SITE(189754)), NM(50), SITE(189755)), TX(107))) {
{
(void)({ const Value t285378[] = {get(l_114450, NM(127), SITE(189756)), get(l_114450, NM(247), SITE(189757))}; call(G.handTo_6104, undefined, t285378, uint32_t(2)); });
(void)(G.passing_6103 = true);
(void)({ const Value t285379 = get(l_114450, NM(127), SITE(189758)); ({ const Value t285380[] = {({ const Value t285381[] = {TX(4878), made(SHAPE(2979), {get(e_114449, NM(2425), SITE(189759))})}; construct(global(NM(2524), SITE(189760)), t285381, uint32_t(2)); })}; invoke(t285379, NM(2526), SITE(189761), t285380, uint32_t(1)); }); });
(void)(G.passing_6103 = false);
}
} else {
(void)({ const Value t285382[] = {get(l_114450, NM(127), SITE(189762))}; call(G.owe_6113, undefined, t285382, uint32_t(1)); });
}
return undefined;
}
}
Value m3_114451 = G.maybe_6107;
if ((!truthy(m3_114451) || ({ Value t285383 = get(e_114449, NM(2425), SITE(189763)); !equal(t285383, get(get(m3_114451, NM(247), SITE(189764)), NM(2425), SITE(189765))); }))) {
return undefined;
}
(void)(G.maybe_6107 = null);
(void)({ const Value t285384[] = {get(m3_114451, NM(153), SITE(189767))}; call(global(NM(1250), SITE(189766)), undefined, t285384, uint32_t(1)); });
(void)({ const Value t285385 = get(get(m3_114451, NM(127), SITE(189768)), NM(18), SITE(189769)); ({ const Value t285386[] = {TX(3030)}; invoke(t285385, NM(2444), SITE(189770), t285386, uint32_t(1)); }); });
if (equal(n3_114448, TX(4879))) {
return undefined;
}
if (({ double t285389 = ({ Value t285388 = ({ const Value t285387[] = {e_114449}; call(G.fingerTime_46, undefined, t285387, uint32_t(1)); }); (num(t285388) - num(get(m3_114451, NM(54), SITE(189771)))); }); (t285389 > G.HELD2_6105); })) {
{
(void)({ const Value t285390 = G.eaten_6106; ({ const Value t285391[] = {get(e_114449, NM(2425), SITE(189772))}; invoke(t285390, NM(241), SITE(189773), t285391, uint32_t(1)); }); });
(void)(G.upAt_6112 = ({ const Value t285392 = global(NM(576), SITE(189774)); invoke(t285392, NM(577), SITE(189775), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_114451, NM(127), SITE(189776)), NM(50), SITE(189777)), TX(107))) {
{
(void)({ const Value t285393[] = {get(m3_114451, NM(127), SITE(189778)), get(m3_114451, NM(247), SITE(189779))}; call(G.handTo_6104, undefined, t285393, uint32_t(2)); });
(void)(G.passing_6103 = true);
(void)({ const Value t285394 = get(m3_114451, NM(127), SITE(189780)); ({ const Value t285395[] = {({ const Value t285396[] = {TX(4878), made(SHAPE(2979), {get(e_114449, NM(2425), SITE(189781))})}; construct(global(NM(2524), SITE(189782)), t285396, uint32_t(2)); })}; invoke(t285394, NM(2526), SITE(189783), t285395, uint32_t(1)); }); });
(void)(G.passing_6103 = false);
}
} else {
(void)({ const Value t285397[] = {get(m3_114451, NM(127), SITE(189784))}; call(G.owe_6113, undefined, t285397, uint32_t(1)); });
}
return undefined;
}
// function 181130
Value w22137(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t285649 = G.holdA_6178; truthy(t285649) ? Value(t285649) : Value(!truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_6181, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 181562
Value w22206(const Call& c) { Globals& G = *now_; (void)c;     Value side7_114542 = c[0]; 
return (truthy(G.hello_6240) ? ({ const Value t285918 = G.hello_6240; ({ const Value t285919[] = {side7_114542}; invoke(t285918, NM(2453), SITE(190317), t285919, uint32_t(1)); }); }) : ({ const Value t285920 = G.tour_6330; ({ const Value t285921[] = {side7_114542}; invoke(t285920, NM(2453), SITE(190318), t285921, uint32_t(1)); }); }));
}
// put6 181806
Value w22324(const Call& c) { Globals& G = *now_; (void)c;     Value o_114744 = c[0]; 
for (Walk t286603(({ const Value t286605 = global(NM(51), SITE(190878)); ({ const Value t286606[] = {o_114744}; invoke(t286605, NM(52), SITE(190879), t286606, uint32_t(1)); }); })); t286603.next();) { const Value t286604 = listOf(t286603.now()); Value k_114745 = element(t286604, 0.0); Value v_114746 = element(t286604, 1.0);
{
(void)({ const Value t286607 = v_114746; put(G.S36_6039, k_114745, t286607); t286607; });
(void)({ const Value t286608 = G.store4_4778; ({ const Value t286609[] = {k_114745, v_114746}; invoke(t286608, NM(200), SITE(190880), t286609, uint32_t(2)); }); });
}
}
return undefined;
}
// function 181817
Value w22327(const Call& c) { (void)c;   const Value o_114748 = c.fn->held_()[0];  Value k_114750 = c[0]; 
return listed({k_114750, element(o_114748, k_114750)});
}
// away2 182223
Value w22390(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_6039, NM(348), SITE(191262)), TX(223)) || equal(get(G.S36_6039, NM(348), SITE(191263)), TX(4868))));
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)w46, "townfolk.js:50 function"},
{(const void*)w167, "germanykit.js:34 tree"},
{(const void*)f187, "waterface.js:10 driftOf"},
{(const void*)f215, "germanyview.js:112 beach"},
{(const void*)f296, "germanyland.js:84 area5"},
{(const void*)f384, "road.js:166 free4"},
{(const void*)f395, "road.js:23 order3"},
{(const void*)f424, "road.js:49 could"},
{(const void*)f629, "carart.js:1354 put7"},
{(const void*)w683, "carart.js:1474 function"},
{(const void*)f747, "roadlife.js:24 sketch"}, {(const void*)w747, "roadlife.js:24 sketch"},
{(const void*)w816, "figure.js:208 phone"},
{(const void*)w820, "figure.js:208 case"},
{(const void*)w857, "figure.js:212 cuffs"},
{(const void*)w881, "figure.js:215 box"},
{(const void*)w994, "roadyard.js:18 function"},
{(const void*)f1065, "roadstop.js:32 boxes"},
{(const void*)w1124, "restplace.js:46 function"},
{(const void*)f1160, "stationlocal.js:54 play"},
{(const void*)g1488, "stationwild.js:63 function"}, {(const void*)w1488, "stationwild.js:63 function"},
{(const void*)g1546, "stationrest.js:62 function"}, {(const void*)w1546, "stationrest.js:62 function"},
{(const void*)w1548, "stationrest.js:63 function"},
{(const void*)w1552, "stationrest.js:63 function"},
{(const void*)g1685, "stationmoon.js:25 function"}, {(const void*)w1685, "stationmoon.js:25 function"},
{(const void*)g1689, "stationmoon.js:28 function"}, {(const void*)w1689, "stationmoon.js:28 function"},
{(const void*)w1701, "stationmoon.js:31 function"},
{(const void*)w1703, "stationmoon.js:31 function"},
{(const void*)g1705, "stationmoon.js:32 function"}, {(const void*)w1705, "stationmoon.js:32 function"},
{(const void*)f1841, "weather.js:238 liveAt"},
{(const void*)w1897, "roadcut.js:21 function"},
{(const void*)f1918, "groundwork.js:11 low9"},
{(const void*)w1967, "roadpaint.js:50 function"},
{(const void*)f1972, "roadpaint.js:59 at15"}, {(const void*)w1972, "roadpaint.js:59 at15"},
{(const void*)f2043, "light.js:60 die2"},
{(const void*)f2056, "light.js:126 put7"},
{(const void*)w2063, "light.js:140 function"},
{(const void*)f2117, "roadview.js:378 J5"},
{(const void*)f2325, "roadview.js:755 touch2"},
{(const void*)w2327, "roadview.js:760 function"},
{(const void*)w2337, "roadview.js:765 function"},
{(const void*)w2366, "roadview.js:192 function"},
{(const void*)f2386, "roadview.js:210 big3"}, {(const void*)w2386, "roadview.js:210 big3"},
{(const void*)w2390, "roadview.js:215 function"},
{(const void*)w2470, "roadview.js:774 function"},
{(const void*)f2575, "nevadaview.js:127 fill"},
{(const void*)w2949, "asiaplaces.js:70 function"},
{(const void*)f3010, "africaplaces.js:89 coralhouse"}, {(const void*)w3010, "africaplaces.js:89 coralhouse"},
{(const void*)f3021, "africaplaces.js:108 r"}, {(const void*)w3021, "africaplaces.js:108 r"},
{(const void*)w3026, "africaplaces.js:113 X"},
{(const void*)f3041, "floridaview.js:72 done2"},
{(const void*)f3168, "moonlock.js:72 P15"},
{(const void*)f3234, "mooncity.js:95 seen2"}, {(const void*)w3234, "mooncity.js:95 seen2"},
{(const void*)w3283, "mooncity.js:129 function"},
{(const void*)f3365, "mooncity.js:231 at15"},
{(const void*)w3510, "dreamview.js:170 function"},
{(const void*)w3516, "dreamview.js:174 function"},
{(const void*)f3569, "japantokyo.js:46 plan3"},
{(const void*)w3652, "japantokyo.js:180 function"},
{(const void*)f3688, "japantokyo.js:235 overCity"}, {(const void*)w3688, "japantokyo.js:235 overCity"},
{(const void*)w3773, "japanroad.js:16 function"},
{(const void*)f3799, "coarse.js:12 plot2"},
{(const void*)f3840, "gorge.js:12 lump"},
{(const void*)w3864, "gorge.js:62 function"},
{(const void*)f3990, "earth.js:98 damp"}, {(const void*)w3990, "earth.js:98 damp"},
{(const void*)f4135, "sites.js:300 layout2"},
{(const void*)w4215, "canyon.js:28 function"},
{(const void*)w4392, "form3.js:179 function"},
{(const void*)w4703, "skin.js:37 function"},
{(const void*)w4718, "solid.js:12 draw"},
{(const void*)w4871, "solid.js:132 function"},
{(const void*)f4878, "solid.js:138 nt"},
{(const void*)w4895, "solid.js:153 function"},
{(const void*)f4964, "eight.js:5 line6"},
{(const void*)w4992, "moonview.js:28 function"},
{(const void*)f5061, "scene.js:111 rolled"},
{(const void*)w5109, "order.js:13 function"},
{(const void*)w5151, "stage.js:14 function"},
{(const void*)w5254, "builder.js:51 function"},
{(const void*)w5255, "builder.js:53 unswap"},
{(const void*)w5414, "career.js:466 function"},
{(const void*)w5474, "career.js:747 function"},
{(const void*)f5475, "career.js:750 callBefore"},
{(const void*)f5480, "career.js:761 nextRun"},
{(const void*)w5499, "career.js:840 function"},
{(const void*)f5532, "career.js:904 car3"}, {(const void*)w5532, "career.js:904 car3"},
{(const void*)w5537, "career.js:923 function"},
{(const void*)w5630, "shoprudy.js:39 function"},
{(const void*)w5701, "shopunder.js:37 at"},
{(const void*)w5758, "shopollie.js:89 function"},
{(const void*)w5774, "shopollie.js:132 function"},
{(const void*)w5775, "shopollie.js:132 function"},
{(const void*)f5788, "shopollie.js:159 swap"}, {(const void*)w5788, "shopollie.js:159 swap"},
{(const void*)w5821, "shopdrive.js:42 function"},
{(const void*)w5888, "shophome.js:68 function"},
{(const void*)w5981, "shopshed.js:193 function"},
{(const void*)w5993, "shopshed.js:208 function"},
{(const void*)f5994, "shopshed.js:214 cooks"}, {(const void*)w5994, "shopshed.js:214 cooks"},
{(const void*)w6064, "shopshed.js:277 view"},
{(const void*)w6220, "shoplines.js:39 function"},
{(const void*)f6249, "shopdeal.js:63 round13"},
{(const void*)w6397, "main.js:185 function"},
{(const void*)w6452, "main.js:699 function"},
{(const void*)w6454, "main.js:708 function"},
{(const void*)w6490, "units.js:20 name"},
{(const void*)w6583, "draw.js:219 second"},
{(const void*)w6660, "draw.js:344 function"},
{(const void*)f6896, "dials.js:68 z"},
{(const void*)w6953, "dials.js:147 bowl"},
{(const void*)w6973, "dials.js:179 live"},
{(const void*)w7033, "dials.js:332 live"},
{(const void*)f7223, "clocks.js:95 H6"},
{(const void*)w7225, "clocks.js:106 on"},
{(const void*)w7351, "report.js:40 line"},
{(const void*)w7380, "ready.js:26 mixc"},
{(const void*)w7486, "built.js:10 lotOf"},
{(const void*)w7493, "built.js:32 function"},
{(const void*)w7595, "water.js:64 function"},
{(const void*)w7690, "germanchurches.js:62 function"},
{(const void*)w7720, "germanydom.js:51 wet"},
{(const void*)w7845, "germanystation.js:81 shop"},
{(const void*)w7897, "alpsview.js:63 function"},
{(const void*)w7949, "alpsview.js:146 sleigh"},
{(const void*)f8085, "germanyland.js:30 dot3"},
{(const void*)w8104, "germanyland.js:57 near22"},
{(const void*)w8205, "germanylittles.js:54 hayracks"},
{(const void*)w8206, "germanylittles.js:54 function"},
{(const void*)w8326, "loads.js:34 function"},
{(const void*)w8367, "paint.js:81 draw"},
{(const void*)w8375, "paint.js:90 function"},
{(const void*)w8386, "carvents.js:37 split"},
{(const void*)w8495, "roadcars.js:82 bikes"},
{(const void*)f8581, "roadfast.js:76 far7"},
{(const void*)w8714, "roadhand.js:64 do"},
{(const void*)w8834, "figure.js:10 stand"},
{(const void*)w8877, "figure.js:55 brow"},
{(const void*)w8900, "figure.js:78 punch"},
{(const void*)w8953, "figure.js:132 pump"},
{(const void*)w8954, "figure.js:133 trundle"},
{(const void*)w8965, "fauna.js:11 blend3"},
{(const void*)w9031, "roadside.js:29 ground"},
{(const void*)w9041, "roadside.js:48 function"},
{(const void*)w9087, "roadyard.js:60 step"},
{(const void*)w9107, "stationroom.js:22 function"},
{(const void*)g9273, "stationlocal.js:24 function"}, {(const void*)w9273, "stationlocal.js:24 function"},
{(const void*)w9398, "stationplays.js:121 function"},
{(const void*)w9443, "stationlife.js:61 flap"},
{(const void*)f9474, "stationlife.js:106 z"},
{(const void*)w9605, "stationlife.js:255 gasflask"},
{(const void*)w9633, "stationlife.js:263 balls"},
{(const void*)w9681, "roadsky.js:79 blink"},
{(const void*)w9698, "roadherd.js:17 function"},
{(const void*)w9774, "shopthings.js:1 mouse"},
{(const void*)w9937, "cloudpaint.js:127 function"},
{(const void*)w9961, "cloudpaint.js:173 function"},
{(const void*)w9985, "clouds.js:113 DOM8"},
{(const void*)w10074, "wild.js:30 paint"},
{(const void*)w10308, "shopthings.js:135 laptop"},
{(const void*)w10402, "roaddust.js:53 paint"},
{(const void*)w10419, "light.js:10 function"},
{(const void*)w10484, "roadview.js:81 function"},
{(const void*)w10501, "roadview.js:126 function"},
{(const void*)w10684, "alpsland.js:25 strip"},
{(const void*)w10775, "alpslittles.js:49 cowfight"},
{(const void*)w10790, "alpslittles.js:72 flock"},
{(const void*)w10869, "nevadaview.js:42 ocotillo"},
{(const void*)w10930, "nevadaview.js:252 rider4"},
{(const void*)w11040, "nevadaland.js:102 lightLine"},
{(const void*)w11062, "nevadaland.js:148 function"},
{(const void*)w11085, "nevadaregions.js:31 species"},
{(const void*)w11161, "nevadasights.js:47 function"},
{(const void*)w11194, "nevadasights.js:81 function"},
{(const void*)w11250, "nevadasights.js:146 function"},
{(const void*)w11359, "nevadalittles.js:116 aspencarving"},
{(const void*)w11362, "nevadalittles.js:120 flyfisher"},
{(const void*)w11674, "africalittles.js:88 safaristop"},
{(const void*)w11746, "africaview.js:60 pitch"},
{(const void*)w11798, "stalls.js:18 function"},
{(const void*)w11801, "stalls.js:18 function"},
{(const void*)w11834, "africamarket.js:19 function"},
{(const void*)w11882, "africamarket.js:78 function"},
{(const void*)w12021, "asiaview.js:313 noodles"},
{(const void*)w12202, "africaplaces.js:22 bay"},
{(const void*)w12212, "africaplaces.js:94 lot"},
{(const void*)w12232, "africaplaces.js:138 function"},
{(const void*)w12474, "asia.js:32 th"},
{(const void*)w12715, "floridaplaces.js:23 ends2"},
{(const void*)w12789, "floridaplaces.js:206 firetower"},
{(const void*)w12920, "florida.js:5 fair3"},
{(const void*)w12925, "florida.js:13 keys2"},
{(const void*)w12939, "florida.js:46 function"},
{(const void*)w12953, "florida.js:71 function"},
{(const void*)w12956, "florida.js:76 function"},
{(const void*)w12992, "moonlock.js:25 roomAt"},
{(const void*)w12997, "moonlock.js:28 function"},
{(const void*)w13110, "moontown.js:53 line"},
{(const void*)w13118, "moontown.js:61 ramp"},
{(const void*)w13229, "mooncity.js:134 dusty"},
{(const void*)w13361, "moonrest.js:9 sacks"},
{(const void*)f13397, "dreamview.js:111 H6"},
{(const void*)w13484, "japankit.js:21 meadow2"},
{(const void*)w13584, "japantokyo.js:154 function"},
{(const void*)w13656, "japanplaces.js:40 function"},
{(const void*)w13733, "japanlittles.js:29 ring2"},
{(const void*)w13738, "japanlittles.js:37 crowBird"},
{(const void*)w13770, "japanlittles.js:74 fireflies"},
{(const void*)w13938, "track.js:37 spot"},
{(const void*)w14110, "gallery.js:4 dim5"},
{(const void*)w14173, "fans.js:25 of2"},
{(const void*)w14177, "sites.js:15 function"},
{(const void*)w14253, "sites.js:118 steps"},
{(const void*)w14285, "sites.js:147 cloth"},
{(const void*)f14316, "sites.js:219 put7"},
{(const void*)w14470, "moon.js:74 function"},
{(const void*)w14517, "moon.js:112 function"},
{(const void*)w14720, "form3.js:96 put"},
{(const void*)w14733, "houses.js:3 sheet4"},
{(const void*)w14798, "loose.js:64 fly"},
{(const void*)w14917, "scene.js:148 water"},
{(const void*)w14990, "scene.js:213 function"},
{(const void*)w15060, "scene.js:282 function"},
{(const void*)w15117, "scene.js:353 stamp"},
{(const void*)f15177, "scene.js:438 at15"},
{(const void*)w15205, "sky.js:37 tend"},
{(const void*)w15277, "traffic.js:7 I"},
{(const void*)w15434, "traffic.js:311 back"},
{(const void*)w15440, "traffic.js:320 nose"},
{(const void*)w15502, "traffic.js:444 stacks"},
{(const void*)w15532, "traffic.js:492 function"},
{(const void*)w15651, "traffic.js:674 nose"},
{(const void*)w15688, "eight.js:224 rear"},
{(const void*)w15712, "eight.js:494 dash"},
{(const void*)w15723, "eight.js:606 front"},
{(const void*)w15737, "young.js:6 list2"},
{(const void*)w15738, "young.js:6 function"},
{(const void*)w15787, "young.js:214 rear"},
{(const void*)w15890, "street.js:316 draw"},
{(const void*)w15897, "street.js:367 draw"},
{(const void*)w16068, "cars2.js:103 front"},
{(const void*)w16097, "cars2.js:373 dash"},
{(const void*)w16110, "groupc.js:9 T44"},
{(const void*)w16194, "hoods.js:91 draw"},
{(const void*)w16203, "hoods.js:101 draw"},
{(const void*)f16257, "out.js:45 ring7"},
{(const void*)w16278, "maker.js:4 from2"},
{(const void*)w16394, "moonview.js:61 function"},
{(const void*)w16554, "view.js:27 function"},
{(const void*)w16579, "view.js:73 function"},
{(const void*)f16580, "view.js:74 twice"},
{(const void*)w16615, "view.js:130 gleam"},
{(const void*)w16694, "room.js:74 function"},
{(const void*)w16749, "icons.js:34 door"},
{(const void*)w16751, "icons.js:40 function"},
{(const void*)w16804, "cab.js:30 foot5"},
{(const void*)w16820, "cab.js:61 function"},
{(const void*)w16822, "cab.js:70 function"},
{(const void*)w16891, "scene.js:135 bow"},
{(const void*)w16902, "scene.js:146 can"},
{(const void*)w16919, "scene.js:199 fx"},
{(const void*)w17003, "scene.js:566 swapped"},
{(const void*)w17045, "scene.js:660 front"},
{(const void*)w17147, "strip.js:19 three"},
{(const void*)w17184, "strip.js:115 tree"},
{(const void*)w17294, "rival.js:3 at12"},
{(const void*)w17298, "rival.js:18 add"},
{(const void*)w17327, "crowd.js:140 function"},
{(const void*)w17603, "surroundlife.js:206 open7"},
{(const void*)w17646, "surround.js:45 function"},
{(const void*)w17658, "surround.js:57 function"},
{(const void*)w17672, "surround.js:72 function"},
{(const void*)w17717, "surround.js:119 function"},
{(const void*)w17719, "surround.js:121 function"},
{(const void*)w17755, "surround.js:160 function"},
{(const void*)w17795, "surround.js:190 function"},
{(const void*)w17826, "surround.js:245 scare"},
{(const void*)w17848, "surround.js:279 spread"},
{(const void*)w17870, "station.js:37 cue"},
{(const void*)w17910, "station.js:127 function"},
{(const void*)w17986, "radio.js:35 function"},
{(const void*)w18000, "announcer.js:23 function"},
{(const void*)f18146, "stage.js:100 R5"},
{(const void*)w18182, "venue.js:7 function"},
{(const void*)w18190, "venue.js:27 wander"},
{(const void*)w18197, "venue.js:39 mood"},
{(const void*)w18209, "venue.js:54 lanes"},
{(const void*)w18246, "venue.js:119 part"},
{(const void*)w18319, "roaddock.js:26 function"},
{(const void*)w18412, "tour.js:126 blinking"},
{(const void*)w18772, "story.js:285 with"},
{(const void*)w19045, "career.js:339 landOf3"},
{(const void*)w19130, "career.js:496 ok"},
{(const void*)w19145, "career.js:499 text"},
{(const void*)w19244, "career.js:602 function"},
{(const void*)w19343, "career.js:949 ran2"},
{(const void*)w19384, "career.js:999 function"},
{(const void*)w19465, "career.js:1043 function"},
{(const void*)w19482, "career.js:1048 function"},
{(const void*)w19626, "shopcar.js:5 constructor"},
{(const void*)w19649, "shopmarta.js:32 function"},
{(const void*)w19669, "shopmarta.js:42 function"},
{(const void*)w19690, "shopway.js:24 face"},
{(const void*)w19701, "shopollie.js:1 HIGH"},
{(const void*)w19715, "shopollie.js:1 kettle"},
{(const void*)w19736, "shopunder.js:10 wood3"},
{(const void*)w19739, "shopunder.js:23 function"},
{(const void*)w19905, "shophome.js:1 STORIES"},
{(const void*)w19937, "shopdrive.js:4 function"},
{(const void*)w20121, "shopshed.js:5 rest"},
{(const void*)w20142, "shopshed.js:52 function"},
{(const void*)w20160, "shopshed.js:67 still"},
{(const void*)w20185, "shopshed.js:101 function"},
{(const void*)w20229, "shopshed.js:177 function"},
{(const void*)w20285, "shoplife.js:16 long2"},
{(const void*)w20301, "shoplife.js:23 at"},
{(const void*)w20358, "shoplife.js:38 function"},
{(const void*)w20393, "shoplife.js:52 function"},
{(const void*)w20398, "shoplife.js:55 function"},
{(const void*)w20549, "shop.js:77 draw"},
{(const void*)w20558, "shop.js:90 function"},
{(const void*)w20591, "shop.js:114 function"},
{(const void*)w20635, "shopview.js:45 function"},
{(const void*)w20661, "shopdeal.js:47 function"},
{(const void*)w20721, "shopbig.js:65 start"},
{(const void*)w20731, "shopfilm.js:26 go"},
{(const void*)w20738, "shopfilm.js:37 sound"},
{(const void*)w20740, "shopfilm.js:37 tick"},
{(const void*)w20790, "firstplaces.js:61 cam"},
{(const void*)w20827, "firstplaces.js:119 function"},
{(const void*)w20929, "firstevening.js:156 function"},
{(const void*)w21052, "lastweek.js:41 function"},
{(const void*)w21081, "lastweek.js:91 function"},
{(const void*)w21120, "weekcard.js:68 function"},
{(const void*)w21129, "weekcard.js:84 function"},
{(const void*)w21162, "weekcard.js:110 cash"},
{(const void*)w21193, "weekcard.js:128 back"},
{(const void*)w21390, "storyart.js:81 bike"},
{(const void*)w21440, "storyart.js:105 mickrain"},
{(const void*)w21445, "storyart.js:110 rail"},
{(const void*)w21511, "storyart.js:139 live"},
{(const void*)w21603, "storyart.js:189 live"},
{(const void*)w21622, "storyart.js:195 over"},
{(const void*)w21629, "storyart.js:198 live"},
{(const void*)w21703, "storyart.js:225 function"},
{(const void*)w21901, "careerview.js:193 function"},
{(const void*)w21932, "careerview.js:234 function"},
{(const void*)w21978, "careerview.js:267 function"},
{(const void*)w21998, "main.js:14 $"},
{(const void*)w22083, "main.js:235 function"},
{(const void*)w22137, "main.js:288 function"},
{(const void*)w22206, "main.js:350 function"},
{(const void*)w22324, "main.js:441 put6"},
{(const void*)w22327, "main.js:444 function"},
{(const void*)w22390, "main.js:501 away2"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
