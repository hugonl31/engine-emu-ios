#include "game.hpp"
// num 403
Value f4(Value x_7031, Value text2_7032, Value right_7033, Value y_7034, Value font_7035, Value color_7036, Value align_7037) { if (missing(align_7037)) align_7037 = TX(9); 
(void)({ const Value t43 = font_7035; set(x_7031, NM(24), t43, SITE(40)); t43; });
(void)({ const Value t44 = color_7036; set(x_7031, NM(25), t44, SITE(41)); t44; });
Value w_7038 = get(({ const Value t45 = x_7031; ({ const Value t46[] = {TX(10)}; invoke(t45, NM(26), SITE(42), t46, uint32_t(1)); }); }), NM(27), SITE(43));
(void)(text2_7032 = Value(toStr(text2_7032)));

Value total2_7040 = Value(0.0);
for (Walk t47(text2_7032); t47.next();) { Value c2_7043 = t47.now();
(void)(total2_7040 = ({ Value t48 = total2_7040; add(t48, f5(c2_7043, w_7038, x_7031)); }));
}
Value p_7041 = (equal(align_7037, TX(9)) ? Value((num(right_7033) - num(total2_7040))) : (equal(align_7037, TX(11)) ? Value((num(right_7033) - (num(total2_7040) / 2.0))) : right_7033));
(void)({ const Value t49 = TX(11); set(x_7031, NM(28), t49, SITE(44)); t49; });
for (Walk t50(text2_7032); t50.next();) { Value c2_7044 = t50.now();
{
Value k_7045 = f5(c2_7044, w_7038, x_7031);
(void)({ const Value t51 = x_7031; ({ const Value t52[] = {c2_7044, ({ Value t53 = p_7041; add(t53, Value((num(k_7045) / 2.0))); }), y_7034}; invoke(t51, NM(29), SITE(45), t52, uint32_t(3)); }); });
(void)(p_7041 = add(p_7041, k_7045));
}
}
(void)({ const Value t54 = TX(12); set(x_7031, NM(28), t54, SITE(46)); t54; });
return total2_7040;
}
// h4 9381
Value f44(double e_7325, Value w_7308, Value side7_7322, Box* i_7316) { Globals& G = *now_; 
return ({ const Value t448[] = {get(w_7308, NM(106), SITE(331)), Value(((5600.0 + e_7325) + (less(side7_7322, Value(0.0), 1) ? 40.0 : 0.0))), i_7316->v}; call(G.hash_226, undefined, t448, uint32_t(3)); });
}
// function 9890
Value w79(const Call& c) { (void)c;   const Value D9_7548 = c.fn->held_()[0]; const Value ground5_7551 = c.fn->held_()[1]; const Value o_7550 = c.fn->held_()[2]; const Value z_7552 = c.fn->held_()[3]; const double high4_7560 = num(c.fn->held_()[4]); const Value prof_7555 = c.fn->held_()[5]; const double near13_7556 = num(c.fn->held_()[6]); const double reach7_7557 = num(c.fn->held_()[7]); const Value q2_7559 = c.fn->held_()[8]; const double k_7558 = num(c.fn->held_()[9]); const Value S37_7549 = c.fn->held_()[10];  Value e_7565 = c[0]; 
return ({ Value t739 = get(o_7550, NM(83), SITE(589)); Value t740 = get(o_7550, NM(200), SITE(590)); double t741 = ((num(e_7565) * num(get(S37_7549, NM(187), SITE(591)))) * 0.5); f75(D9_7548, ground5_7551, t739, t740, z_7552, high4_7560, prof_7555, near13_7556, reach7_7557, q2_7559, k_7558, t741, ((num(e_7565) * num(get(S37_7549, NM(188), SITE(592)))) / 2.0)); });
}
// faces 10687
Value f157(Value K_8138, Value n3_8139, Value z_8140, Value i0_8141, Value N8_8142, Value x02_8143, Value dx_8144, Value SP_8145, Value Y_8146, Value o_8147) { Globals& G = *now_; 
const Value t1543 = K_8138; needObject(t1543); Value c2_8148 = get(t1543, NM(128), SITE(967)); Value css12_8149 = get(t1543, NM(233), SITE(968)); Value mixc16_8150 = get(t1543, NM(234), SITE(969)); Value L3_8151 = get(t1543, NM(171), SITE(970)); Value world_8152 = get(t1543, NM(119), SITE(971)); Value tone3_8153 = get(t1543, NM(284), SITE(972)); Value sd_8154 = ({ Value t1545 = get(world_8152, NM(106), SITE(973)); add(t1545, ({ const Value t1544 = get(o_8147, NM(193), SITE(974)); truthy(t1544) ? t1544 : Value(0.0); })); }); double m3_8155 = ({ Value t1546 = get(K_8138, NM(181), SITE(975)); (num(t1546) / num(add(z_8140, get(K_8138, NM(285), SITE(976))))); }); Value l_8156 = Value(array());
bool any2_8157 = false;
{ double i_8162 = 0.0;
for (; less(Value(i_8162), N8_8142, 0); (i_8162 = (i_8162 + 1.0))) {
{
double X_8163 = (num(add(i0_8141, Value(i_8162))) * num(dx_8144)); Value q2_8164 = ({ const Value t1548 = o_8147; ({ const Value t1549[] = {Value(X_8163), z_8140}; invoke(t1548, NM(60), SITE(977), t1549, uint32_t(2)); }); }); double d_8165 = (less(q2_8164, Value(0.01), 2) ? 0.0 : ({ double t1553 = ((num(q2_8164) * num(get(o_8147, NM(127), SITE(978)))) * m3_8155); (t1553 * ({ double t1552 = (0.72 + (0.5 * num(({ const Value t1550[] = {sd_8154, add(Value(1610.0), n3_8139), Value((X_8163 / ((num(z_8140) * 0.09) + 20.0)))}; call(G.noise_227, undefined, t1550, uint32_t(3)); })))); (t1552 + (0.3 * (num(({ const Value t1551[] = {sd_8154, Value(1611.0), add(i0_8141, Value(i_8162))}; call(G.hash_226, undefined, t1551, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t1554 = l_8156; ({ const Value t1555[] = {Value(Jmax(0.0, d_8165))}; invoke(t1554, NM(2), SITE(979), t1555, uint32_t(1)); }); });
if ((d_8165 > 2.0)) {
(void)(any2_8157 = true);
}
}
} }
if (!any2_8157) {
return undefined;
}
Value base10_8158 = ({ const Value t1556 = L3_8151; ({ const Value t1557[] = {(equal(Value(kindOf(get(o_8147, NM(173), SITE(982)))), TX(111)) ? ({ const Value t1558 = o_8147; ({ const Value t1559[] = {z_8140}; invoke(t1558, NM(173), SITE(980), t1559, uint32_t(1)); }); }) : get(o_8147, NM(173), SITE(981)))}; invoke(t1556, NM(267), SITE(983), t1557, uint32_t(1)); }); }); Value rock3_8159 = ({ const Value t1560[] = {z_8140, ({ const Value t1561 = K_8138; ({ const Value t1562[] = {base10_8158, Value(0.3)}; invoke(t1561, NM(281), SITE(984), t1562, uint32_t(2)); }); })}; call(tone3_8153, undefined, t1560, uint32_t(2)); }); Value sideY_8160 = listed({({ const Value t1563 = global(NM(14), SITE(985)); ({ Arr* t1564 = array(1); spread(t1564, ({ const Value t1565 = Y_8146; ({ const Value t1566[] = {Value(0.0), N8_8142}; invoke(t1565, NM(286), SITE(986), t1566, uint32_t(2)); }); })); const Value t1564r = invoke(t1563, NM(287), SITE(987), t1564->a, uint32_t(t1564->n)); keep(t1564); t1564r; }); }), ({ const Value t1567 = global(NM(14), SITE(988)); ({ Arr* t1568 = array(1); spread(t1568, ({ const Value t1569 = global(NM(154), SITE(989)); ({ const Value t1570[] = {l_8156, Value(function(w158, "", 2, {Y_8146}, 2))}; invoke(t1569, NM(100), SITE(990), t1570, uint32_t(2)); }); })); const Value t1568r = invoke(t1567, NM(288), SITE(991), t1568->a, uint32_t(t1568->n)); keep(t1568); t1568r; }); })});
double a2_8161 = (-1.0);
{ double i_8168 = 0.0;
for (; less(Value(i_8168), N8_8142, 2); (i_8168 = (i_8168 + 1.0))) {
{
bool on13_8169 = (less(Value(i_8168), N8_8142, 0) && less(element(l_8156, i_8168), Value(1.2), 1));
if ((on13_8169 && (a2_8161 < 0.0))) {
(void)(a2_8161 = i_8168);
}
if ((on13_8169 || (a2_8161 < 0.0))) {
continue;
}
double b_8170 = (i_8168 - 1.0);
if (((b_8170 - a2_8161) > 1.0)) {
{
(void)({ const Value t1572 = c2_8148; invoke(t1572, NM(159), SITE(992), nullptr, uint32_t(0)); });
{ double e_8173 = a2_8161;
for (; (e_8173 <= b_8170); (e_8173 = (e_8173 + 1.0))) {
(void)({ const Value t1574 = c2_8148; ({ const Value t1575[] = {add(x02_8143, Value((e_8173 * num(SP_8145)))), element(Y_8146, e_8173)}; invoke(t1574, NM(165), SITE(993), t1575, uint32_t(2)); }); });
} }
{ double e_8174 = b_8170;
for (; ({ double t1577 = e_8174; (t1577 >= a2_8161); }); (e_8174 = (e_8174 - 1.0))) {
(void)({ const Value t1578 = c2_8148; ({ const Value t1579[] = {add(x02_8143, Value((e_8174 * num(SP_8145)))), ({ Value t1580 = element(Y_8146, e_8174); add(t1580, element(l_8156, e_8174)); })}; invoke(t1578, NM(165), SITE(994), t1579, uint32_t(2)); }); });
} }
(void)({ const Value t1581 = c2_8148; invoke(t1581, NM(164), SITE(995), nullptr, uint32_t(0)); });
Value g_8171 = ({ const Value t1582 = c2_8148; ({ const Value t1583[] = {Value(0.0), element(sideY_8160, 0.0), Value(0.0), element(sideY_8160, 1.0)}; invoke(t1582, NM(265), SITE(996), t1583, uint32_t(4)); }); });
(void)({ const Value t1584 = g_8171; ({ const Value t1585[] = {Value(0.0), ({ const Value t1586[] = {({ const Value t1587[] = {rock3_8159, (less(get(L3_8151, NM(263), SITE(998)), Value(0.3), 1) ? ({ const Value t1588 = L3_8151; ({ const Value t1589[] = {base10_8158}; invoke(t1588, NM(204), SITE(997), t1589, uint32_t(1)); }); }) : rock3_8159), Value((0.35 * num(get(L3_8151, NM(282), SITE(999)))))}; call(mixc16_8150, undefined, t1587, uint32_t(3)); })}; call(css12_8149, undefined, t1586, uint32_t(1)); })}; invoke(t1584, NM(43), SITE(1000), t1585, uint32_t(2)); }); });
(void)({ const Value t1590 = g_8171; ({ const Value t1591[] = {Value(1.0), ({ const Value t1592[] = {({ const Value t1593[] = {rock3_8159, get(L3_8151, NM(78), SITE(1001)), Value(0.22)}; call(mixc16_8150, undefined, t1593, uint32_t(3)); })}; call(css12_8149, undefined, t1592, uint32_t(1)); })}; invoke(t1590, NM(43), SITE(1002), t1591, uint32_t(2)); }); });
(void)({ const Value t1594 = g_8171; set(c2_8148, NM(25), t1594, SITE(1003)); t1594; });
(void)({ const Value t1595 = c2_8148; invoke(t1595, NM(161), SITE(1004), nullptr, uint32_t(0)); });
if (truthy(get(o_8147, NM(289), SITE(1005)))) {
{
(void)({ const Value t1596 = c2_8148; invoke(t1596, NM(31), SITE(1006), nullptr, uint32_t(0)); });
(void)({ const Value t1597 = c2_8148; invoke(t1597, NM(290), SITE(1007), nullptr, uint32_t(0)); });
{ double q2_8175 = 1.0;
for (; ({ double t1599 = q2_8175; less(Value(t1599), get(o_8147, NM(289), SITE(1008)), 0); }); (q2_8175 = (q2_8175 + 1.0))) {
{
double up6_8176 = (({ double t1601 = ({ double t1600 = q2_8175; (t1600 / num(get(o_8147, NM(289), SITE(1009)))); }); (t1601 * num(get(o_8147, NM(127), SITE(1010)))); }) * m3_8155); Value tint4_8177 = ({ const Value t1605 = ({ const Value t1604 = get(o_8147, NM(291), SITE(1011)); !truthy(t1604) ? t1604 : ({ Value t1603 = get(o_8147, NM(291), SITE(1012)); element(t1603, ({ double t1602 = q2_8175; Jmod(t1602, num(lengthOf(get(o_8147, NM(291), SITE(1013)), SITE(1014)))); })); }); }); truthy(t1605) ? t1605 : null; });
(void)({ const Value t1606 = c2_8148; invoke(t1606, NM(159), SITE(1015), nullptr, uint32_t(0)); });
{ double e_8178 = a2_8161;
for (; (e_8178 <= b_8170); (e_8178 = (e_8178 + 1.0))) {
(void)({ const Value t1608 = c2_8148; ({ const Value t1609[] = {add(x02_8143, Value((e_8178 * num(SP_8145)))), ({ Value t1611 = add(element(Y_8146, e_8178), Value(up6_8176)); add(t1611, Value((1.6 * num(({ const Value t1610[] = {sd_8154, Value((1612.0 + q2_8175)), Value((num(add(i0_8141, Value(e_8178))) / 5.0))}; call(G.noise_227, undefined, t1610, uint32_t(3)); }))))); })}; invoke(t1608, NM(165), SITE(1016), t1609, uint32_t(2)); }); });
} }
if (truthy(tint4_8177)) {
{
double th2_8179 = (({ double t1612 = (num(get(o_8147, NM(127), SITE(1017))) * m3_8155); (t1612 / num(get(o_8147, NM(289), SITE(1018)))); }) * 0.8);
{ double e_8180 = b_8170;
for (; ({ double t1614 = e_8180; (t1614 >= a2_8161); }); (e_8180 = (e_8180 - 1.0))) {
(void)({ const Value t1615 = c2_8148; ({ const Value t1616[] = {add(x02_8143, Value((e_8180 * num(SP_8145)))), add(add(element(Y_8146, e_8180), Value(up6_8176)), Value(th2_8179))}; invoke(t1615, NM(165), SITE(1019), t1616, uint32_t(2)); }); });
} }
(void)({ const Value t1623 = ({ const Value t1617[] = {({ const Value t1618[] = {z_8140, ({ const Value t1619 = K_8138; ({ const Value t1620[] = {({ const Value t1621 = L3_8151; ({ const Value t1622[] = {tint4_8177}; invoke(t1621, NM(267), SITE(1020), t1622, uint32_t(1)); }); }), Value(0.3)}; invoke(t1619, NM(281), SITE(1021), t1620, uint32_t(2)); }); })}; call(tone3_8153, undefined, t1618, uint32_t(2)); }), Value(0.8)}; call(css12_8149, undefined, t1617, uint32_t(2)); }); set(c2_8148, NM(25), t1623, SITE(1022)); t1623; });
(void)({ const Value t1624 = c2_8148; invoke(t1624, NM(161), SITE(1023), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t1629 = ({ const Value t1625[] = {({ const Value t1626[] = {rock3_8159, G.BLACK2_395, Value(0.5)}; call(mixc16_8150, undefined, t1626, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t1627 = K_8138; ({ const Value t1628[] = {z_8140}; invoke(t1627, NM(292), SITE(1024), t1628, uint32_t(1)); }); })))))}; call(css12_8149, undefined, t1625, uint32_t(2)); }); set(c2_8148, NM(158), t1629, SITE(1025)); t1629; });
(void)({ const double t1630 = 0.8; set(c2_8148, NM(162), Value(t1630), SITE(1026)); t1630; });
(void)({ const Value t1631 = c2_8148; invoke(t1631, NM(163), SITE(1027), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t1632 = c2_8148; invoke(t1632, NM(38), SITE(1028), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1633 = c2_8148; invoke(t1633, NM(159), SITE(1029), nullptr, uint32_t(0)); });
double G16_8172 = Jmax(1.0, Jround((num(({ const Value t1634 = get(o_8147, NM(293), SITE(1030)); truthy(t1634) ? t1634 : Value(14.0); })) / num(dx_8144))));
{ double e_8181 = (a2_8161 + 1.0);
for (; (e_8181 < b_8170); (e_8181 = (e_8181 + 1.0))) {
if (((Jmod(num(add(i0_8141, Value(e_8181))), G16_8172) == 0.0) || less(({ const Value t1636[] = {sd_8154, Value(1613.0), add(i0_8141, Value(e_8181))}; call(G.hash_226, undefined, t1636, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_8182 = ({ const Value t1637[] = {sd_8154, Value(1614.0), add(i0_8141, Value(e_8181))}; call(G.hash_226, undefined, t1637, uint32_t(3)); }); Value x_8183 = ({ Value t1638 = add(x02_8143, Value((e_8181 * num(SP_8145)))); add(t1638, Value(((num(h4_8182) - 0.5) * num(SP_8145)))); });
(void)({ const Value t1639 = c2_8148; ({ const Value t1640[] = {x_8183, ({ Value t1641 = element(Y_8146, e_8181); add(t1641, Value((num(element(l_8156, e_8181)) * 0.06))); })}; invoke(t1639, NM(166), SITE(1031), t1640, uint32_t(2)); }); });
(void)({ const Value t1642 = c2_8148; ({ const Value t1643[] = {add(x_8183, Value(((num(({ const Value t1644[] = {sd_8154, Value(1615.0), add(i0_8141, Value(e_8181))}; call(G.hash_226, undefined, t1644, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t1646 = element(Y_8146, e_8181); add(t1646, Value(({ Value t1645 = element(l_8156, e_8181); (num(t1645) * (0.45 + (0.5 * num(h4_8182)))); }))); })}; invoke(t1642, NM(165), SITE(1032), t1643, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1652 = ({ const Value t1647[] = {({ const Value t1648[] = {rock3_8159, G.BLACK2_395, Value(0.6)}; call(mixc16_8150, undefined, t1648, uint32_t(3)); }), Value(({ double t1651 = (0.42 * (1.0 - num(({ const Value t1649 = K_8138; ({ const Value t1650[] = {z_8140}; invoke(t1649, NM(292), SITE(1033), t1650, uint32_t(1)); }); })))); (t1651 * (0.4 + (0.6 * num(get(L3_8151, NM(263), SITE(1034)))))); }))}; call(css12_8149, undefined, t1647, uint32_t(2)); }); set(c2_8148, NM(158), t1652, SITE(1035)); t1652; });
(void)({ const double t1653 = (less(z_8140, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_8148, NM(162), Value(t1653), SITE(1036)); t1653; });
(void)({ const Value t1654 = c2_8148; invoke(t1654, NM(163), SITE(1037), nullptr, uint32_t(0)); });
(void)({ const Value t1655 = c2_8148; invoke(t1655, NM(159), SITE(1038), nullptr, uint32_t(0)); });
{ double e_8184 = (a2_8161 + 1.0);
for (; (e_8184 < b_8170); (e_8184 = (e_8184 + 1.0))) {
if ((less(({ const Value t1657[] = {sd_8154, Value(1616.0), add(i0_8141, Value(e_8184))}; call(G.hash_226, undefined, t1657, uint32_t(3)); }), Value(0.3), 0) && less(element(l_8156, e_8184), Value(5.0), 1))) {
{
Value x_8185 = add(x02_8143, Value((e_8184 * num(SP_8145)))); double w_8186 = (num(SP_8145) * (1.0 + (2.0 * num(({ const Value t1658[] = {sd_8154, Value(1617.0), add(i0_8141, Value(e_8184))}; call(G.hash_226, undefined, t1658, uint32_t(3)); })))));
(void)({ const Value t1659 = c2_8148; ({ const Value t1660[] = {x_8185, add(element(Y_8146, e_8184), Value(1.0))}; invoke(t1659, NM(166), SITE(1039), t1660, uint32_t(2)); }); });
(void)({ const Value t1661 = c2_8148; ({ const Value t1662[] = {add(x_8185, Value((w_8186 * 0.8))), add(element(Y_8146, Jmin(b_8170, (e_8184 + 1.0))), Value(1.0))}; invoke(t1661, NM(165), SITE(1040), t1662, uint32_t(2)); }); });
(void)({ const Value t1663 = c2_8148; ({ const Value t1664[] = {add(x_8185, Value((w_8186 * 0.6))), ({ Value t1665 = element(Y_8146, e_8184); add(t1665, Value((num(element(l_8156, e_8184)) * 0.8))); })}; invoke(t1663, NM(165), SITE(1041), t1664, uint32_t(2)); }); });
(void)({ const Value t1666 = c2_8148; ({ const Value t1667[] = {add(x_8185, Value((w_8186 * 0.1))), ({ Value t1668 = element(Y_8146, e_8184); add(t1668, Value((num(element(l_8156, e_8184)) * 0.9))); })}; invoke(t1666, NM(165), SITE(1042), t1667, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1673 = ({ const Value t1669[] = {G.BLACK2_395, Value(({ double t1672 = (0.14 * (1.0 - num(({ const Value t1670 = K_8138; ({ const Value t1671[] = {z_8140}; invoke(t1670, NM(292), SITE(1043), t1671, uint32_t(1)); }); })))); (t1672 * (0.3 + (0.7 * num(get(L3_8151, NM(263), SITE(1044)))))); }))}; call(css12_8149, undefined, t1669, uint32_t(2)); }); set(c2_8148, NM(25), t1673, SITE(1045)); t1673; });
(void)({ const Value t1674 = c2_8148; invoke(t1674, NM(161), SITE(1046), nullptr, uint32_t(0)); });
}
}
(void)(a2_8161 = (-1.0));
}
} }
return undefined;
}
// paint 10926
Value f166(bool rect_8247) { Globals& G = *now_; 
Value f3_8248 = get(G.c_408, NM(25), SITE(1145));
if (!equal(Value(kindOf(f3_8248)), TX(100))) {
return undefined;
}
double w_8249 = ({ Value t1806 = G.x1_411; (num(t1806) - num(G.x0_409)); }); double h4_8250 = ({ Value t1807 = G.y1_412; (num(t1807) - num(G.y0_410)); }); double W8_8251 = (w_8249 * std::fabs(num(G.kx_416))); double H6_8252 = (h4_8250 * std::fabs(num(G.ky_417)));
if ((((((less(Value(W8_8251), get(G.S4_413, NM(299), SITE(1146)), 1) && !G.up_435) || (W8_8251 < 4.0)) || (H6_8252 < 6.0)) || !truthy(({ const Value t1808[] = {f3_8248}; call(G.solid_434, undefined, t1808, uint32_t(1)); }))) || !equal(get(G.c_408, NM(220), SITE(1147)), TX(97)))) {
return undefined;
}
double a2_8253 = ((Jmin(1.0, ((H6_8252 - 6.0) / 10.0)) * Jmin(1.0, ((W8_8251 - 4.0) / 6.0))) * num(({ const Value t1809[] = {Value(W8_8251)}; call(G.less_436, undefined, t1809, uint32_t(1)); })));
if ((a2_8253 < 0.05)) {
return undefined;
}
(G.n_415 = Value((num(G.n_415) + 1.0)));
double mx_8254 = (num(({ Value t1810 = G.x0_409; add(t1810, G.x1_411); })) / 2.0); double my_8255 = (num(({ Value t1811 = G.y0_410; add(t1811, G.y1_412); })) / 2.0); Value sx_8256 = (G.up_435 ? Value(0.0) : (less(G.kx_416, Value(0.0), 0) ? Value((-num(get(G.S4_413, NM(7), SITE(1148))))) : get(G.S4_413, NM(7), SITE(1149)))); double sy_8257 = ({ double t1812 = (less(G.ky_417, Value(0.0), 0) ? 1.0 : (-1.0)); (t1812 * num((G.up_435 ? Value(1.0) : get(G.S4_413, NM(8), SITE(1150))))); }); double r_8258 = (((std::fabs(num(sx_8256)) * w_8249) + (std::fabs(sy_8257) * h4_8250)) / 2.0); Value g_8259 = ({ const Value t1813 = get(G.P2_406, NM(265), SITE(1151)); ({ const Value t1814[] = {G.c_408, Value((mx_8254 + (num(sx_8256) * r_8258))), Value((my_8255 + (sy_8257 * r_8258))), Value((mx_8254 - (num(sx_8256) * r_8258))), Value((my_8255 - (sy_8257 * r_8258)))}; invoke(t1813, NM(226), SITE(1152), t1814, uint32_t(5)); }); });
(void)({ const Value t1815 = g_8259; ({ const Value t1816[] = {Value(0.0), get(G.S4_413, NM(308), SITE(1153))}; invoke(t1815, NM(43), SITE(1154), t1816, uint32_t(2)); }); });
(void)({ const Value t1817 = g_8259; ({ const Value t1818[] = {Value(0.38), get(G.S4_413, NM(309), SITE(1155))}; invoke(t1817, NM(43), SITE(1156), t1818, uint32_t(2)); }); });
(void)({ const Value t1819 = g_8259; ({ const Value t1820[] = {Value(0.5), get(G.S4_413, NM(310), SITE(1157))}; invoke(t1819, NM(43), SITE(1158), t1820, uint32_t(2)); }); });
(void)({ const Value t1821 = g_8259; ({ const Value t1822[] = {Value(1.0), get(G.S4_413, NM(311), SITE(1159))}; invoke(t1821, NM(43), SITE(1160), t1822, uint32_t(2)); }); });
Value A3_8260 = get(G.c_408, NM(45), SITE(1161));
(void)({ Value t1824 = G.c_408; ({ const double t1823 = (num(A3_8260) * a2_8253); set(t1824, NM(45), Value(t1823), SITE(1162)); t1823; }); });
(void)({ const Value t1825 = g_8259; set(G.c_408, NM(25), t1825, SITE(1163)); t1825; });
if (rect_8247) {
(void)({ const Value t1826 = get(G.P2_406, NM(44), SITE(1164)); ({ const Value t1827[] = {G.c_408, G.x0_409, G.y0_410, Value(w_8249), Value(h4_8250)}; invoke(t1826, NM(226), SITE(1165), t1827, uint32_t(5)); }); });
} else {
(void)({ const Value t1828 = get(G.P2_406, NM(161), SITE(1166)); ({ const Value t1829[] = {G.c_408}; invoke(t1828, NM(226), SITE(1167), t1829, uint32_t(1)); }); });
}
(void)({ const Value t1830 = f3_8248; set(G.c_408, NM(25), t1830, SITE(1168)); t1830; });
(void)({ const Value t1831 = A3_8260; set(G.c_408, NM(45), t1831, SITE(1169)); t1831; });
return undefined;
}
// at14 11399
Value f173(Value o_8295, double a2_8296, Value view10_8289, Value box10_8286, double w_8291, Value f3_8288, Value K_8282, Value here3_8284) { Globals& G = *now_; 
double d_8297 = (num(get(o_8295, NM(327), SITE(1234))) - num(view10_8289));
(void)(d_8297 = ({ double t1887 = d_8297; (t1887 - ({ double t1886 = G.TAU9_450; (t1886 * Jround(({ double t1885 = d_8297; (t1885 / G.TAU9_450); }))); })); }));
return listed({({ Value t1892 = add(get(box10_8286, NM(7), SITE(1235)), Value((w_8291 / 2.0))); add(t1892, Value((num(f3_8288) * (truthy(({ Value t1890; t1890 = ({ const Value t1891 = get(K_8282, NM(121), SITE(1236)); if (t1891.none()) goto L1889; get(t1891, NM(15), SITE(1237)); }); L1889: t1890; })) ? d_8297 : std::tan(num(({ const Value t1888[] = {Value(d_8297), Value((-1.4)), Value(1.4)}; call(G.clamp4_222, undefined, t1888, uint32_t(3)); }))))))); }), Value(({ double t1894 = (a2_8296 * (1.0 - num(({ const Value t1893[] = {Value(std::fabs(d_8297)), Value(1.0), Value(1.3)}; call(G.ease_225, undefined, t1893, uint32_t(3)); })))); (t1894 * (1.0 - (num(get(here3_8284, NM(186), SITE(1238))) * 0.9))); }))});
}
// function 12202
Value w210(const Call& c) { (void)c;   const Value d_8668 = c.fn->held_()[0];  Value v_8692 = c[0]; 
return Value((num(v_8692) * (truthy(d_8668) ? 0.8 : 0.98)));
}
// function 19291
Value w329(const Call& c) { (void)c;     Value o_9689 = c[0]; 
return get(o_9689, NM(436), SITE(3051));
}
// list5 19624
Value f435(Value a2_10020, Value b_10021, Value kind4_10022, Box* land_9428, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
Value out10_10023 = Value(array());
(void)({ double t5298 = Jmax((num(a2_10020) - 3000.0), (-1000000000000.0)); Value t5299 = (truthy(get(land_9428->v, NM(93), SITE(3400))) ? add(b_10021, element(G.PAVED_306, 0.0)) : b_10021); f434(t5298, t5299, Value(function(w436, "", 1, {b_10021, a2_10020, kind4_10022, out10_10023}, 2)), find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); });
return ({ const Value t5300 = out10_10023; ({ const Value t5301[] = {Value(function(w437, "", 2, {}, 2))}; invoke(t5300, NM(67), SITE(3401), t5301, uint32_t(1)); }); });
}
Value w435(const Call& c) { (void)c; Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f435(c[0], c[1], c[2], land_9428, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// inside5 22166
Value f505(Value p_10574, Value q2_10575) { 
double a2_10576 = ({ double t6597 = ({ Value t6595 = get(p_10574, NM(77), SITE(4439)); (num(t6595) - num(get(p_10574, NM(182), SITE(4440)))); }); Jmax(t6597, ({ Value t6596 = get(q2_10575, NM(77), SITE(4441)); (num(t6596) - num(get(q2_10575, NM(182), SITE(4442)))); })); }); double b_10577 = ({ Value t6600 = ({ Value t6598 = get(p_10574, NM(77), SITE(4443)); add(t6598, get(p_10574, NM(182), SITE(4444))); }); Jmin(num(t6600), num(({ Value t6599 = get(q2_10575, NM(77), SITE(4445)); add(t6599, get(q2_10575, NM(182), SITE(4446))); }))); });
if ((b_10577 <= a2_10576)) {
return null;
}
double ya_10579 = f506(a2_10576, q2_10575, p_10574); double yb_10580 = f506(b_10577, q2_10575, p_10574); double side7_10581 = (((ya_10579 + yb_10580) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(82), {Value((num(({ Value t6601 = get(p_10574, NM(4), SITE(4447)); add(t6601, get(q2_10575, NM(4), SITE(4448))); })) - Jmin((ya_10579 * side7_10581), (yb_10580 * side7_10581)))), Value(side7_10581), Value((b_10577 - a2_10576)), Value(({ Value t6602 = get(q2_10575, NM(77), SITE(4449)); less(t6602, get(p_10574, NM(77), SITE(4450)), 1); }))});
}
// bag 25701
Value w579(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value o_10989 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ double t7872 = (num(x_10991) - 0.11); double t7873 = (num(y_10992) - 0.3); f555(Value(t7872), Value(t7873), 0.24, 0.26, ({ const Value t7870[] = {({ const Value t7871 = get(o_10989, NM(146), SITE(5334)); truthy(t7871) ? t7871 : TX(362); })}; call(tint4_10983, undefined, t7870, uint32_t(1)); }), undefined, area5_10986); });
(void)f556(listed({listed({Value((num(x_10991) - 0.05)), Value((num(y_10992) - 0.04))}), listed({x_10991, add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.06)), Value((num(y_10992) - 0.04))})}), 0.015, undefined, line8_10984, c2_10980, w_10981);
return undefined;
}
// cash 25765
Value w597(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
(void)({ double t7938 = (num(x_10991) - 0.02); f555(Value(t7938), y_10992, 0.13, 0.06, ({ const Value t7937[] = {TX(378)}; call(tint4_10983, undefined, t7937, uint32_t(1)); }), undefined, area5_10986); });
return undefined;
}
// pan 25916
Value w636(const Call& c) { (void)c;   const Value tint4_10983 = c.fn->held_()[0]; const Value area5_10986 = c.fn->held_()[1]; const Value line8_10984 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value w_10981 = c.fn->held_()[4];   
(void)({ Value t8119 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f556(t8119, 0.025, ({ const Value t8118[] = {TX(81)}; call(tint4_10983, undefined, t8118, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t8121 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f556(t8121, 0.025, ({ const Value t8120[] = {TX(81)}; call(tint4_10983, undefined, t8120, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8122[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t8123[] = {TX(423)}; call(tint4_10983, undefined, t8123, uint32_t(1)); })}; call(area5_10986, undefined, t8122, uint32_t(2)); });
return undefined;
}
// box 25930
Value w641(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value o_10989 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4];   
return ({ Value t8141 = add(element(S37_10988, 0.0), Value(0.12)); double t8142 = (num(y_10992) - 0.06); f555(t8141, Value(t8142), 0.42, 0.34, ({ const Value t8139[] = {({ const Value t8140 = get(o_10989, NM(149), SITE(5361)); truthy(t8140) ? t8140 : TX(428); })}; call(tint4_10983, undefined, t8139, uint32_t(1)); }), undefined, area5_10986); });
}
// limbs2 26748
Value f681(Box* c2_11072, Value nearLegs_11155, Value leg3_11131, Value lc_11162) { 
(void)({ const Value t9143 = c2_11072->v; invoke(t9143, NM(159), SITE(5928), nullptr, uint32_t(0)); });
(void)({ const Value t9144 = nearLegs_11155; ({ const Value t9145[] = {leg3_11131}; invoke(t9144, NM(21), SITE(5929), t9145, uint32_t(1)); }); });
(void)({ const Value t9146 = lc_11162; set(c2_11072->v, NM(25), t9146, SITE(5930)); t9146; });
(void)({ const Value t9147 = c2_11072->v; invoke(t9147, NM(161), SITE(5931), nullptr, uint32_t(0)); });
return undefined;
}
// function 27418
Value w694(const Call& c) { (void)c;   const Value o_11437 = c.fn->held_()[0];  Value v_11522 = c[0]; 
return (truthy(get(o_11437, NM(291), SITE(6660))) ? ({ const Value t10189 = o_11437; ({ const Value t10190[] = {v_11522}; invoke(t10189, NM(291), SITE(6659), t10190, uint32_t(1)); }); }) : v_11522);
}
// kit 27909
Value f705(Value c2_11611_p, Value x_11612, Value y_11613, Value m0_11614, Value o_11615) { Globals& G = *now_; Box* c2_11611 = box(c2_11611_p); 
double m3_11616 = (num(m0_11614) * num(({ const Value t10512 = get(o_11615, NM(135), SITE(6779)); truthy(t10512) ? t10512 : Value(1.0); }))); Value id_11617 = ({ const Value t10513[] = {o_11615}; call(G.seedOf_908, undefined, t10513, uint32_t(1)); }); Value T4_11618 = ({ const Value t10515 = get(o_11615, NM(123), SITE(6780)); !t10515.none() ? t10515 : Value((num(({ const Value t10514 = get(o_11615, NM(754), SITE(6781)); truthy(t10514) ? t10514 : Value(0.0); })) / 1.4)); }); Value base10_11619 = get(o_11615, NM(161), SITE(6782)); Value paint4_11620 = ({ const Value t10517 = ({ const Value t10516 = get(o_11615, NM(267), SITE(6783)); truthy(t10516) ? t10516 : get(o_11615, NM(291), SITE(6784)); }); truthy(t10517) ? t10517 : Value(function(w706, "", 1, {base10_11619}, 2)); }); Value al_11621 = get(c2_11611->v, NM(45), SITE(6785)); double lw_11622 = (num(({ const Value t10518 = get(o_11615, NM(4), SITE(6786)); truthy(t10518) ? t10518 : Value(0.8); })) / m3_11616); bool near13_11623 = (m3_11616 > 38.0); bool fine_11624 = (m3_11616 > 13.0); double edge5_11625 = (0.72 * num(({ const Value t10519[] = {Value(1.0), Value(((m3_11616 - 11.0) / 9.0))}; call(G.min4_923, undefined, t10519, uint32_t(2)); }))); bool close3_11626 = (m3_11616 > 75.0); Value calm2_11627 = ({ const Value t10522 = ({ const Value t10520 = get(o_11615, NM(760), SITE(6787)); truthy(t10520) ? t10520 : Value(!fine_11624); }); truthy(t10522) ? t10522 : Value(({ Value t10521 = get(o_11615, NM(111), SITE(6788)); !equal(t10521, ({ 0.0; undefined; })); })); });
(void)({ const Value t10523 = c2_11611->v; invoke(t10523, NM(31), SITE(6789), nullptr, uint32_t(0)); });
(void)({ const Value t10524 = c2_11611->v; ({ const Value t10525[] = {x_11612, y_11613}; invoke(t10524, NM(180), SITE(6790), t10525, uint32_t(2)); }); });
if (truthy(get(o_11615, NM(169), SITE(6791)))) {
(void)({ const Value t10526 = c2_11611->v; ({ const Value t10527[] = {Value((-num(get(o_11615, NM(169), SITE(6792)))))}; invoke(t10526, NM(556), SITE(6793), t10527, uint32_t(1)); }); });
}
(void)({ const Value t10528 = c2_11611->v; ({ const Value t10529[] = {Value((num(({ const Value t10530 = get(o_11615, NM(114), SITE(6794)); truthy(t10530) ? t10530 : Value(1.0); })) * m3_11616)), Value((-m3_11616))}; invoke(t10528, NM(155), SITE(6795), t10529, uint32_t(2)); }); });
(void)({ Value t10533 = c2_11611->v; ({ const Value t10532 = ({ const Value t10531 = TX(82); set(c2_11611->v, NM(157), t10531, SITE(6796)); t10531; }); set(t10533, NM(156), t10532, SITE(6797)); t10532; }); });
return made(SHAPE(88), {Value(function(w707, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_11611), 0)}, 0)), Value(edge5_11625), Value(m3_11616), id_11617, T4_11618, base10_11619, paint4_11620, al_11621, Value(lw_11622), Value(near13_11623), Value(fine_11624), Value(close3_11626), calm2_11627, ({ const Value t10534[] = {base10_11619, TX(456), Value(0.34)}; call(G.blend3_882, undefined, t10534, uint32_t(3)); }), ({ const Value t10535[] = {base10_11619, TX(445), Value(0.7)}; call(G.blend3_882, undefined, t10535, uint32_t(3)); }), ({ const Value t10536[] = {base10_11619, TX(446), Value(0.5)}; call(G.blend3_882, undefined, t10536, uint32_t(3)); }), ({ const Value t10537 = get(o_11615, NM(48), SITE(6798)); truthy(t10537) ? t10537 : TX(565); }), Value(less(({ const Value t10538 = get(o_11615, NM(135), SITE(6799)); truthy(t10538) ? t10538 : Value(1.0); }), Value(0.75), 0)), Value((near13_11623 && (Jmod(({ double t10539 = (num(T4_11618) * 0.29); (t10539 + (num(id_11617) * 0.173)); }), 1.0) < 0.034))), ({ const Value t10540[] = {({ const Value t10541 = get(o_11615, NM(761), SITE(6800)); truthy(t10541) ? t10541 : Value(0.0); })}; call(G.clamp4_222, undefined, t10540, uint32_t(1)); }), Value(function(w708, "ring", 0, {Value(fine_11624), al_11621, Value(edge5_11625), Value(reinterpret_cast<uint64_t>(c2_11611), 0), o_11615, Value(lw_11622)}, 0)), Value(function(w709, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_11611), 0)}, 0)), Value(function(w710, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_11611), 0), Value(m3_11616)}, 0)), Value(function(w711, "veil", 1, {Value(fine_11624), Value(reinterpret_cast<uint64_t>(c2_11611), 0)}, 0)), Value(function(w712, "eye", 4, {Value(m3_11616), Value(reinterpret_cast<uint64_t>(c2_11611), 0), Value(close3_11626)}, 0))});
}
// function 29366
Value w754(const Call& c) { (void)c;   const Value c2_12038 = c.fn->held_()[0];   
return ({ const Value t11895 = c2_12038; invoke(t11895, NM(161), SITE(7630), nullptr, uint32_t(0)); });
}
// function 31017
Value w873(const Call& c) { (void)c;   const Value K_12626 = c.fn->held_()[0];  Value q2_12697 = c[0]; 
return ({ const Value t13399 = ({ const Value t13396 = ({ const Value t13394 = q2_12697; !truthy(t13394) ? t13394 : Value(less(element(q2_12697, 2.0), Value(4.4), 3)); }); !truthy(t13396) ? t13396 : ({ Value t13395 = get(K_12626, NM(275), SITE(8603)); element(t13395, element(q2_12697, 0.0)); }); }); !truthy(t13399) ? t13399 : Value(!truthy(({ const Value t13397 = regex(TX(665), ""); ({ const Value t13398[] = {element(q2_12697, 0.0)}; invoke(t13397, NM(210), SITE(8604), t13398, uint32_t(1)); }); }))); });
}
// function 31562
static Sleeper g913(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12896 = c[0]; 
const Value t14173 = listOf(({ const Value t14172[] = {S37_12896, listed({TX(672), TX(679), TX(39)}), Value(2.0)}; call(G.group_1109, undefined, t14172, uint32_t(3)); })); Value a2_12897 = element(t14173, 0.0); Value b_12898 = element(t14173, 1.0);
(void)(co_await Each{({ const Value t14174 = S37_12896; ({ const Value t14175[] = {({ const Value t14176 = a2_12897; ({ const Value t14177[] = {add(get(S37_12896, NM(7), SITE(8997)), Value(0.5)), get(S37_12896, NM(108), SITE(8998))}; invoke(t14176, NM(918), SITE(8999), t14177, uint32_t(2)); }); }), ({ const Value t14178 = b_12898; ({ const Value t14179[] = {Value((num(get(S37_12896, NM(7), SITE(9000))) - 0.5)), get(S37_12896, NM(108), SITE(9001))}; invoke(t14178, NM(918), SITE(9002), t14179, uint32_t(2)); }); })}; invoke(t14174, NM(270), SITE(9003), t14175, uint32_t(2)); }); })});
(void)({ const double t14180 = (-1.0); set(a2_12897, NM(114), Value(t14180), SITE(9004)); t14180; });
(void)({ const double t14181 = 1.0; set(b_12898, NM(114), Value(t14181), SITE(9005)); t14181; });
(void)({ const Value t14182 = S37_12896; ({ const Value t14183[] = {TX(931), Value((-20.0)), a2_12897}; invoke(t14182, NM(902), SITE(9006), t14183, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14184 = S37_12896; ({ const Value t14185[] = {({ const Value t14186 = a2_12897; ({ const Value t14187[] = {TX(935), Value(1.0), made(SHAPE(104), {TX(702)})}; invoke(t14186, NM(922), SITE(9007), t14187, uint32_t(3)); }); }), ({ const Value t14188 = b_12898; ({ const Value t14189[] = {TX(935), Value(1.0), made(SHAPE(104), {TX(702)})}; invoke(t14188, NM(922), SITE(9008), t14189, uint32_t(3)); }); })}; invoke(t14184, NM(270), SITE(9009), t14185, uint32_t(2)); }); })});
{ double i_12899 = 0.0;
for (; (i_12899 < 4.0); (i_12899 = (i_12899 + 1.0))) {
{
(void)(co_await Each{({ const Value t14191 = S37_12896; ({ const Value t14192[] = {({ const Value t14193 = a2_12897; ({ const Value t14194[] = {(truthy(double(i32(i_12899) & i32(1.0))) ? TX(731) : TX(674)), ({ const Value t14195 = S37_12896; ({ const Value t14196[] = {Value(3.0), Value(6.0)}; invoke(t14195, NM(115), SITE(9010), t14196, uint32_t(2)); }); }), made(SHAPE(104), {TX(702)})}; invoke(t14193, NM(922), SITE(9011), t14194, uint32_t(3)); }); }), ({ const Value t14197 = b_12898; ({ const Value t14198[] = {(truthy(double(i32(i_12899) & i32(1.0))) ? TX(674) : TX(58)), ({ const Value t14199 = S37_12896; ({ const Value t14200[] = {Value(3.0), Value(6.0)}; invoke(t14199, NM(115), SITE(9012), t14200, uint32_t(2)); }); }), made(SHAPE(104), {TX(702)})}; invoke(t14197, NM(922), SITE(9013), t14198, uint32_t(3)); }); })}; invoke(t14191, NM(270), SITE(9014), t14192, uint32_t(2)); }); })});
if (truthy(({ const Value t14201 = S37_12896; ({ const Value t14202[] = {Value(0.4)}; invoke(t14201, NM(221), SITE(9015), t14202, uint32_t(1)); }); }))) {
(void)({ const Value t14203 = S37_12896; ({ const Value t14204[] = {TX(732), Value((-20.0)), a2_12897}; invoke(t14203, NM(902), SITE(9016), t14204, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t14205 = a2_12897; ({ const Value t14206[] = {TX(674), Value(3.0), made(SHAPE(104), {TX(702)})}; invoke(t14205, NM(922), SITE(9017), t14206, uint32_t(3)); }); })});
(void)({ const Value t14207 = S37_12896; ({ const Value t14208[] = {TX(936), Value((-20.0)), a2_12897}; invoke(t14207, NM(902), SITE(9018), t14208, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14209 = S37_12896; ({ const Value t14210[] = {({ const Value t14211 = a2_12897; ({ const Value t14212[] = {Value(1.0)}; invoke(t14211, NM(924), SITE(9019), t14212, uint32_t(1)); }); }), ({ const Value t14213 = b_12898; ({ const Value t14214[] = {Value((-1.0))}; invoke(t14213, NM(924), SITE(9020), t14214, uint32_t(1)); }); })}; invoke(t14209, NM(270), SITE(9021), t14210, uint32_t(2)); }); })});
co_return undefined;
}
Value w913(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g913(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 31822
Value w961(const Call& c) { (void)c;     Value N8_12997 = c[0]; 
return Value(less(get(N8_12997, NM(273), SITE(9369)), Value(8.0), 1));
}
// function 32370
static Sleeper g1055(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13187 = c[0]; 
Value s2_13188 = ({ const Value t15926 = S37_13187; ({ const Value t15927[] = {Value((-1.0)), Value(1.0)}; invoke(t15926, NM(919), SITE(10216), t15927, uint32_t(2)); }); }); Value o_13189 = ({ const Value t15928 = S37_13187; ({ const Value t15929[] = {TX(875), null, made(SHAPE(197), {(less(s2_13188, Value(0.0), 1) ? Value((num(element(get(S37_13187, NM(322), SITE(10217)), 0.0)) - 2.0)) : add(element(get(S37_13187, NM(322), SITE(10218)), 1.0), Value(2.0))), get(S37_13187, NM(108), SITE(10219))})}; invoke(t15928, NM(921), SITE(10220), t15929, uint32_t(3)); }); });
(void)({ const Value t15930 = s2_13188; set(o_13189, NM(114), t15930, SITE(10221)); t15930; });
Value a2_13190 = ({ const Value t15931 = S37_13187; ({ const Value t15932[] = {TX(684), (less(s2_13188, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t15931, NM(920), SITE(10222), t15932, uint32_t(2)); }); });
(void)({ const Value t15933 = TX(748); set(a2_13190, NM(57), t15933, SITE(10223)); t15933; });
(void)(co_await Each{({ const Value t15934 = S37_13187; ({ const Value t15935[] = {({ const Value t15936 = o_13189; ({ const Value t15937[] = {Value((num(get(S37_13187, NM(7), SITE(10224))) - num(s2_13188))), get(S37_13187, NM(108), SITE(10225)), made(SHAPE(181), {Value(1.4)})}; invoke(t15936, NM(918), SITE(10226), t15937, uint32_t(3)); }); }), ({ const Value t15938 = a2_13190; ({ const Value t15939[] = {({ Value t15940 = get(S37_13187, NM(7), SITE(10227)); add(t15940, Value((num(s2_13188) * 0.4))); }), get(S37_13187, NM(108), SITE(10228))}; invoke(t15938, NM(918), SITE(10229), t15939, uint32_t(2)); }); })}; invoke(t15934, NM(270), SITE(10230), t15935, uint32_t(2)); }); })});
(void)({ const double t15941 = (-num(s2_13188)); set(a2_13190, NM(114), Value(t15941), SITE(10231)); t15941; });
(void)({ const double t15942 = 0.2; set(o_13189, NM(761), Value(t15942), SITE(10232)); t15942; });
(void)(co_await Each{({ const Value t15943 = a2_13190; ({ const Value t15944[] = {TX(59), Value(2.4)}; invoke(t15943, NM(922), SITE(10233), t15944, uint32_t(2)); }); })});
(void)({ const Value t15945 = ({ 0.0; undefined; }); set(a2_13190, NM(57), t15945, SITE(10234)); t15945; });
(void)({ const Value t15946 = S37_13187; ({ const Value t15947[] = {TX(986), Value((-14.0)), a2_13190}; invoke(t15946, NM(902), SITE(10235), t15947, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15948 = a2_13190; ({ const Value t15949[] = {TX(926), Value(1.6)}; invoke(t15948, NM(922), SITE(10236), t15949, uint32_t(2)); }); })});
(void)({ const Value t15950 = S37_13187; ({ const Value t15951[] = {({ const Value t15952 = Value(function(w1056, "", 0, {o_13189, s2_13188, S37_13187}, 0)); call(t15952, undefined, nullptr, uint32_t(0)); })}; invoke(t15950, NM(317), SITE(10237), t15951, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15953 = a2_13190; ({ const Value t15954[] = {Value((-num(s2_13188))), made(SHAPE(191), {Value(true)})}; invoke(t15953, NM(924), SITE(10238), t15954, uint32_t(2)); }); })});
co_return undefined;
}
Value w1055(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1055(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32524
Value w1083(const Call& c) { (void)c;   const Value S37_13244 = c.fn->held_()[0];   
return ({ const Value t16334 = S37_13244; ({ const Value t16335[] = {({ const Value t16336 = S37_13244; ({ const Value t16337[] = {TX(718), made(SHAPE(212), {TX(993), TX(1056), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t16336, NM(909), SITE(10469), t16337, uint32_t(2)); }); }), TX(12)}; invoke(t16334, NM(920), SITE(10470), t16335, uint32_t(2)); }); });
}
// function 32644
Value w1098(const Call& c) { (void)c;   const Value S37_13279 = c.fn->held_()[0]; const Value v_13282 = c.fn->held_()[1];  Value r_13283 = c[0]; Value i_13284 = c[1]; 
return ({ const Value t16526 = Value(function(w1099, "", 0, {S37_13279, i_13284, r_13283, v_13282}, 0)); call(t16526, undefined, nullptr, uint32_t(0)); });
}
// function 32697
Value w1108(const Call& c) { (void)c;     Value a2_13300 = c[0]; 
return ({ const Value t16697 = a2_13300; ({ const Value t16698[] = {TX(790), Value(1.8), made(SHAPE(183), {Value(1.0)})}; invoke(t16697, NM(922), SITE(10683), t16698, uint32_t(3)); }); });
}
// function 32850
Value w1128(const Call& c) { (void)c;     Value b_13347 = c[0]; 
return ({ const Value t17066 = b_13347; ({ const Value t17067[] = {TX(731), Value(2.0)}; invoke(t17066, NM(922), SITE(10926), t17067, uint32_t(2)); }); });
}
// function 33763
static Sleeper g1225(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13565 = c.fn->held_()[0]; const Value v_13561 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18943 = a2_13565; ({ const Value t18944[] = {get(v_13561, NM(7), SITE(12270)), get(v_13561, NM(84), SITE(12271)), made(SHAPE(191), {Value(true)})}; invoke(t18943, NM(918), SITE(12272), t18944, uint32_t(3)); }); })});
(void)({ const bool t18945 = true; set(a2_13565, NM(928), Value(t18945), SITE(12273)); t18945; });
co_return undefined;
}
Value w1225(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1225(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34785
static Sleeper g1338(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13906 = c[0]; 
Value l_13907 = ({ const Value t21021[] = {S37_13906, listed({TX(886), TX(672), TX(721), TX(39)}), ({ const Value t21022 = S37_13906; ({ const Value t21023[] = {Value(2.0), Value(3.0)}; invoke(t21022, NM(919), SITE(13593), t21023, uint32_t(2)); }); })}; call(G.group3_1123, undefined, t21021, uint32_t(3)); });
(void)(co_await Each{({ const Value t21024 = S37_13906; ({ Arr* t21025 = array(1); spread(t21025, ({ const Value t21026 = l_13907; ({ const Value t21027[] = {Value(function(w1339, "", 2, {l_13907, S37_13906}, 2))}; invoke(t21026, NM(16), SITE(13594), t21027, uint32_t(1)); }); })); const Value t21025r = invoke(t21024, NM(270), SITE(13595), t21025->a, uint32_t(t21025->n)); keep(t21025); t21025r; }); })});
co_return undefined;
}
Value w1338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34851
Value w1350(const Call& c) { (void)c;     Value a2_13929 = c[0]; 
return ({ const Value t21242 = ({ 0.0; undefined; }); set(a2_13929, NM(57), t21242, SITE(13716)); t21242; });
}
// function 36653
Value w1435(const Call& c) { (void)c;     Value a2_14203 = c[0]; 
return ({ const Value t22921 = a2_14203; ({ const Value t22922[] = {TX(60), Value(4.0)}; invoke(t22921, NM(922), SITE(14824), t22922, uint32_t(2)); }); });
}
// function 36716
Value w1451(const Call& c) { (void)c;     Value a2_14239 = c[0]; 
return ({ const Value t23073 = a2_14239; ({ const Value t23074[] = {Value((-1.0))}; invoke(t23073, NM(924), SITE(14918), t23074, uint32_t(1)); }); });
}
// beside2 36908
Value f1476(Value L3_14334, Value a2_14335, Value x_14336, Value z_14337, Value sit2_14338) { Globals& G = *now_; if (missing(sit2_14338)) sit2_14338 = Value(false); 
const Value t23301 = listOf(({ const Value t23300 = f1462(a2_14335); truthy(t23300) ? t23300 : listed({Value(0.2), Value(0.15)}); })); Value w_14339 = element(t23301, 0.0); Value d_14340 = element(t23301, 1.0);
Value first3_14342 = f1477(x_14336, z_14337, L3_14334, a2_14335, sit2_14338, w_14339, d_14340);
if (!truthy(first3_14342)) {
return listed({x_14336, z_14337});
}
if ((equal(get(first3_14342, NM(64), SITE(15083)), TX(1332)) && !truthy(get(a2_14335, NM(946), SITE(15084))))) {
return listed({x_14336, z_14337});
}
Value P14_14343 = get(L3_14334, NM(929), SITE(15085)); double top2_14344 = (equal(get(P14_14343, NM(56), SITE(15086)), TX(41)) ? 27.8 : 24.2); double away3_14345 = ({ const double t23302 = Jsign((num(get(a2_14335, NM(7), SITE(15087))) - num(x_14336))); truthy(t23302) ? t23302 : 1.0; });
if (equal(get(first3_14342, NM(64), SITE(15088)), TX(660))) {
return f1476(L3_14334, a2_14335, x_14336, Value(24.45), sit2_14338);
}
for (Walk t23303(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t23303.next();) { Value r_14349 = t23303.now();
for (Walk t23304(listed({listed({Value(away3_14345), Value(0.0)}), listed({Value((-away3_14345)), Value(0.0)}), listed({Value((away3_14345 * 0.7)), Value((-0.45))}), listed({Value(((-away3_14345) * 0.7)), Value((-0.45))}), listed({Value((away3_14345 * 0.7)), Value(0.4)}), listed({Value(((-away3_14345) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t23304.next();) { const Value t23305 = listOf(t23304.now()); Value u_14350 = element(t23305, 0.0); Value v_14351 = element(t23305, 1.0);
{
Value X_14352 = add(x_14336, Value((num(u_14350) * num(r_14349)))); Value Z6_14353 = add(z_14337, Value((num(v_14351) * num(r_14349))));
if ((less(Z6_14353, ({ const Value t23306[] = {Value(top2_14344), z_14337}; call(G.max7_1146, undefined, t23306, uint32_t(2)); }), 1) || less(Z6_14353, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1477(X_14352, Z6_14353, L3_14334, a2_14335, sit2_14338, w_14339, d_14340)) && !truthy(({ const Value t23307 = L3_14334; ({ const Value t23308[] = {X_14352, Z6_14353, X_14352, add(Z6_14353, Value(9.0))}; invoke(t23307, NM(941), SITE(15089), t23308, uint32_t(4)); }); }))) && !truthy(({ const Value t23309 = L3_14334; ({ const Value t23310[] = {X_14352, Z6_14353}; invoke(t23309, NM(981), SITE(15090), t23310, uint32_t(2)); }); }))) && !truthy(({ const Value t23311[] = {L3_14334, X_14352, Z6_14353}; call(G.ours_1159, undefined, t23311, uint32_t(3)); })))) {
return listed({X_14352, Z6_14353});
}
}
}
}
return listed({x_14336, z_14337});
}
// pose 39959
Value f1516(Value g_14614, Value q2_14615, Value K_14616) { Globals& G = *now_; 
Value T4_14617 = get(g_14614, NM(988), SITE(15873)); Value B12_14618 = ({ const Value t24102 = ({ Value t24099; t24099 = ({ const Value t24100 = get(get(get(K_14616, NM(119), SITE(15874)), NM(78), SITE(15875)), NM(1016), SITE(15876)); if (t24100.none()) goto L24098; element(t24100, get(q2_14615, NM(135), SITE(15877))); }); L24098: t24099; }); truthy(t24102) ? t24102 : ({ Value t24101 = G.BEASTS_952; element(t24101, get(q2_14615, NM(135), SITE(15878))); }); }); Value wild3_14619 = ({ Value t24103 = G.WILD2_1204; element(t24103, get(q2_14615, NM(135), SITE(15879))); }); bool still12_14620 = (!truthy(get(q2_14615, NM(101), SITE(15880))) && !truthy(get(q2_14615, NM(1017), SITE(15881)))); Value sit2_14621 = ({ const Value t24106 = ({ const Value t24105 = ({ const Value t24104 = get(T4_14617, NM(1018), SITE(15882)); !truthy(t24104) ? t24104 : Value(equal(get(q2_14615, NM(1019), SITE(15883)), TX(61))); }); !truthy(t24105) ? t24105 : Value(less(get(q2_14615, NM(761), SITE(15884)), Value(0.6), 0)); }); !truthy(t24106) ? t24106 : Value(still12_14620); }); double r_14622 = std::sin(({ double t24108 = ({ Value t24107 = get(K_14616, NM(123), SITE(15885)); (num(t24107) * (0.13 + (0.1 * num(get(q2_14615, NM(761), SITE(15886)))))); }); (t24108 + (num(get(q2_14615, NM(356), SITE(15887))) * 2.1)); })); Value hide_14623 = ({ Value t24110; t24110 = ({ const Value t24112 = ({ Value t24111 = G.HIDES_1219; element(t24111, get(q2_14615, NM(135), SITE(15888))); }); if (t24112.none()) goto L24109; element(t24112, std::floor(({ Value t24114 = get(q2_14615, NM(761), SITE(15889)); (num(t24114) * num(lengthOf(({ Value t24113 = G.HIDES_1219; element(t24113, get(q2_14615, NM(135), SITE(15890))); }), SITE(15891)))); }))); }); L24109: t24110; }); double hop2_14624 = (truthy(({ const Value t24116 = get(q2_14615, NM(635), SITE(15894)); !truthy(t24116) ? t24116 : get(T4_14617, NM(1020), SITE(15895)); })) ? ({ Value t24115 = get(T4_14617, NM(1020), SITE(15892)); (num(t24115) * std::fabs(std::sin((num(get(q2_14615, NM(235), SITE(15893))) * 0.9)))); }) : 0.0);
if (!truthy(B12_14618)) {
return null;
}
return made(SHAPE(284), {B12_14618, (truthy(sit2_14621) ? get(T4_14617, NM(1018), SITE(15896)) : get(q2_14615, NM(135), SITE(15897))), made(SHAPE(285), {get(q2_14615, NM(114), SITE(15898)), (still12_14620 ? ({ 0.0; undefined; }) : (truthy(wild3_14619) ? get(q2_14615, NM(235), SITE(15899)) : Value(({ double t24119 = ((num(get(q2_14615, NM(235), SITE(15900))) * 2.0) * M_PI); (t24119 / num(({ const Value t24118 = ({ const Value t24117[] = {get(q2_14615, NM(135), SITE(15901)), Value((!!truthy(get(q2_14615, NM(336), SITE(15902))) && !!truthy(get(q2_14615, NM(101), SITE(15903))))), get(q2_14615, NM(177), SITE(15904))}; call(G.STRIDE_905, undefined, t24117, uint32_t(3)); }); truthy(t24118) ? t24118 : Value((0.8 * num(get(B12_14618, NM(428), SITE(15905))))); }))); })))), ({ double t24120 = (num(get(g_14614, NM(115), SITE(15906))) * 31.0); add(Value(t24120), get(q2_14615, NM(356), SITE(15907))); }), Value((!!truthy(get(q2_14615, NM(336), SITE(15908))) && !!truthy(get(q2_14615, NM(101), SITE(15909))))), (truthy(({ const Value t24121 = wild3_14619; !truthy(t24121) ? t24121 : Value(hop2_14624); })) ? Value(hop2_14624) : ({ 0.0; undefined; })), Value((((still12_14620 && !equal(get(q2_14615, NM(1019), SITE(15910)), TX(1348))) && !truthy(get(g_14614, NM(1022), SITE(15911)))) ? (num(({ const Value t24122[] = {Value(r_14622), Value(0.25), Value(0.6)}; call(G.ease_225, undefined, t24122, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t24123 = (num(get(K_14616, NM(123), SITE(15912))) * 1.4); (t24123 + (num(get(q2_14615, NM(356), SITE(15913))) * 2.0)); })), get(q2_14615, NM(177), SITE(15914)), (equal(get(q2_14615, NM(135), SITE(15917)), TX(1156)) ? ({ Value t24125 = G.COATS2_1218; element(t24125, std::floor(({ Value t24124 = get(q2_14615, NM(761), SITE(15915)); (num(t24124) * num(lengthOf(G.COATS2_1218, SITE(15916)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_14615, NM(135), SITE(15919)), TX(1156)) ? Value(Jmod(num(get(q2_14615, NM(356), SITE(15918))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_14615, NM(135), SITE(15921)), TX(1349)) ? Value((Jmod(num(get(q2_14615, NM(356), SITE(15920))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t24127; t24127 = ({ const Value t24128 = hide_14623; if (t24128.none()) goto L24126; element(t24128, 0.0); }); L24126: t24127; }), ({ Value t24130; t24130 = ({ const Value t24131 = hide_14623; if (t24131.none()) goto L24129; element(t24131, 1.0); }); L24129: t24130; }), get(T4_14617, NM(785), SITE(15922)), (equal(get(q2_14615, NM(135), SITE(15925)), TX(1041)) ? Value((truthy(({ const Value t24132 = get(q2_14615, NM(1017), SITE(15923)); truthy(t24132) ? t24132 : get(g_14614, NM(1022), SITE(15924)); })) ? 0.9 : (0.3 + (0.3 * r_14622)))) : ({ 0.0; undefined; }))})});
}
// spokes 44417
Value f1603(Value st4_15406) { Globals& G = *now_; 
if (truthy(({ const Value t25585 = st4_15406; ({ const Value t25586[] = {TX(1288)}; invoke(t25585, NM(354), SITE(16773), t25586, uint32_t(1)); }); }))) {
return f1606(st4_15406);
}
const Value t25589 = listOf(({ const Value t25587 = st4_15406; ({ const Value t25588[] = {TX(197)}; invoke(t25587, NM(20), SITE(16774), t25588, uint32_t(1)); }); })); Value kind3_15407 = element(t25589, 0.0); Value v_15408 = tail(t25589, 1); Value a2_15409 = ({ const Value t25590 = v_15408; ({ const Value t25591[] = {global(NM(1043), SITE(16775))}; invoke(t25590, NM(16), SITE(16776), t25591, uint32_t(1)); }); }); Value p_15410 = construct(global(NM(369), SITE(16777)), nullptr, uint32_t(0)); Value q2_15411 = construct(global(NM(369), SITE(16778)), nullptr, uint32_t(0));
if (equal(kind3_15407, TX(1399))) {
{
const Value t25592 = listOf(a2_15409); Value n3_15424 = element(t25592, 0.0); Value w0_15425 = element(t25592, 1.0); Value w1_15426 = element(t25592, 2.0); Value t25593 = element(t25592, 3.0); if (t25593.undef()) t25593 = Value(0.0); Value twin_15427 = t25593;
{ double i_15428 = 0.0;
for (; less(Value(i_15428), n3_15424, 0); (i_15428 = (i_15428 + 1.0))) {
{
double t_15429 = (({ double t25595 = i_15428; (t25595 * G.TAU22_1286); }) / num(n3_15424));
for (Walk t25596((truthy(twin_15427) ? listed({Value((-num(twin_15427))), twin_15427}) : listed({Value(0.0)}))); t25596.next();) { Value o_15430 = t25596.now();
{
(void)({ double t25597 = ((num(o_15430) * 0.4) - num(w0_15425)); f1604(p_15410, t_15429, 0.2, Value(t25597), Value(0.95), Value((num(o_15430) - num(w1_15426)))); });
(void)({ Value t25598 = add(Value((num(o_15430) * 0.4)), w0_15425); f1604(p_15410, t_15429, 0.2, t25598, Value(0.95), add(o_15430, w1_15426)); });
}
}
(void)f1604(q2_15411, t_15429, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_15407, TX(1400))) {
{
const Value t25599 = listOf(a2_15409); Value n3_15431 = element(t25599, 0.0); Value t25600 = element(t25599, 1.0); if (t25600.undef()) t25600 = Value(0.0); Value lean5_15432 = t25600;
{ double i_15433 = 0.0;
for (; less(Value(i_15433), n3_15431, 0); (i_15433 = (i_15433 + 1.0))) {
{
double t_15434 = (({ double t25602 = i_15433; (t25602 * G.TAU22_1286); }) / num(n3_15431));
(void)f1604(p_15410, t_15434, 0.22, Value(0.0), Value(0.95), lean5_15432);
if (((Jmod(i_15433, 2.0) == 0.0) || less(n3_15431, Value(9.0), 0))) {
(void)f1604(q2_15411, t_15434, 0.2, Value(0.0), Value(0.95), lean5_15432);
}
}
} }
}
}
if (equal(kind3_15407, TX(1401))) {
{
const Value t25603 = listOf(a2_15409); Value n3_15435 = element(t25603, 0.0); Value t25604 = element(t25603, 1.0); if (t25604.undef()) t25604 = Value(0.98); Value R3_15436 = t25604;
if (less(R3_15436, Value(0.98), 0)) {
{
(void)({ const Value t25605 = p_15410; ({ const Value t25606[] = {R3_15436, Value(0.0)}; invoke(t25605, NM(166), SITE(16779), t25606, uint32_t(2)); }); });
(void)({ const Value t25607 = p_15410; ({ const Value t25608[] = {Value(0.0), Value(0.0), R3_15436, Value(0.0), Value(G.TAU22_1286)}; invoke(t25607, NM(175), SITE(16780), t25608, uint32_t(5)); }); });
}
}
{ double i_15437 = 0.0;
for (; less(Value(i_15437), n3_15435, 0); (i_15437 = (i_15437 + 1.0))) {
{
double t_15438 = (({ double t25610 = i_15437; (t25610 * G.TAU22_1286); }) / num(n3_15435));
(void)({ double t25611 = (truthy(Jmod(i_15437, 2.0)) ? 0.13 : (-0.13)); f1604(p_15410, t_15438, 0.13, Value(t25611), R3_15436, Value((truthy(Jmod(i_15437, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_15437, 4.0) == 0.0)) {
(void)f1604(q2_15411, t_15438, 0.1, Value(0.0), R3_15436, Value(0.0));
}
}
} }
return ({ const Value t25612 = global(NM(50), SITE(16781)); ({ const Value t25613[] = {listed({p_15410, q2_15411}), made(SHAPE(303), {R3_15436})}; invoke(t25612, NM(427), SITE(16782), t25613, uint32_t(2)); }); });
}
}
if (equal(kind3_15407, TX(1402))) {
{
const Value t25614 = listOf(a2_15409); Value n3_15439 = element(t25614, 0.0); Value r_15440 = element(t25614, 1.0); Value h4_15441 = element(t25614, 2.0); Value ring6_15442 = element(t25614, 3.0);
if (truthy(ring6_15442)) {
{
(void)({ const Value t25615 = p_15410; ({ const Value t25616[] = {ring6_15442, Value(0.0)}; invoke(t25615, NM(166), SITE(16783), t25616, uint32_t(2)); }); });
(void)({ const Value t25617 = p_15410; ({ const Value t25618[] = {Value(0.0), Value(0.0), ring6_15442, Value(0.0), Value(G.TAU22_1286)}; invoke(t25617, NM(175), SITE(16784), t25618, uint32_t(5)); }); });
}
}
{ double i_15443 = 0.0;
for (; less(Value(i_15443), n3_15439, 0); (i_15443 = (i_15443 + 1.0))) {
{
double t_15444 = (({ double t25620 = i_15443; (t25620 * G.TAU22_1286); }) / num(n3_15439));
(void)({ const Value t25621 = p_15410; ({ const Value t25622[] = {add(Value((num(r_15440) * std::cos(t_15444))), h4_15441), Value((num(r_15440) * std::sin(t_15444)))}; invoke(t25621, NM(166), SITE(16785), t25622, uint32_t(2)); }); });
(void)({ const Value t25623 = p_15410; ({ const Value t25624[] = {Value((num(r_15440) * std::cos(t_15444))), Value((num(r_15440) * std::sin(t_15444))), h4_15441, Value(0.0), Value(G.TAU22_1286)}; invoke(t25623, NM(175), SITE(16786), t25624, uint32_t(5)); }); });
if ((Jmod(i_15443, 2.0) == 0.0)) {
(void)({ double t25625 = (num(r_15440) - num(h4_15441)); f1604(q2_15411, t_15444, t25625, Value(0.0), add(r_15440, h4_15441), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_15407, TX(1403))) {
{
(void)f1581(p_15410, q2_15411, ({ const Value t25626 = st4_15406; ({ const Value t25627[] = {Value(4.0)}; invoke(t25626, NM(211), SITE(16787), t25627, uint32_t(1)); }); }), undefined);
Value plate5_15445 = construct(global(NM(369), SITE(16788)), nullptr, uint32_t(0)); Value hole5_15446 = construct(global(NM(369), SITE(16789)), nullptr, uint32_t(0));
(void)({ const Value t25628 = plate5_15445; ({ const Value t25629[] = {Value(1.0), Value(0.0)}; invoke(t25628, NM(166), SITE(16790), t25629, uint32_t(2)); }); });
(void)({ const Value t25630 = plate5_15445; ({ const Value t25631[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t25630, NM(175), SITE(16791), t25631, uint32_t(5)); }); });
(void)({ const Value t25632 = plate5_15445; invoke(t25632, NM(164), SITE(16792), nullptr, uint32_t(0)); });
(void)f1581(plate5_15445, hole5_15446, element(({ const Value t25635 = ({ const Value t25633 = st4_15406; ({ const Value t25634[] = {Value(4.0)}; invoke(t25633, NM(211), SITE(16793), t25634, uint32_t(1)); }); }); ({ const Value t25636[] = {TX(488)}; invoke(t25635, NM(20), SITE(16794), t25636, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_15410, q2_15411, Value(1.0), plate5_15445});
}
}
if (equal(kind3_15407, TX(205))) {
return f1590(({ const Value t25637 = st4_15406; ({ const Value t25638[] = {Value(5.0)}; invoke(t25637, NM(211), SITE(16795), t25638, uint32_t(1)); }); }));
}
if (equal(kind3_15407, TX(1404))) {
{
const Value t25639 = listOf(a2_15409); Value n3_15447 = element(t25639, 0.0); Value lean5_15448 = element(t25639, 1.0); Value wide4_15449 = element(t25639, 2.0); Value X_15450 = construct(global(NM(369), SITE(16796)), nullptr, uint32_t(0));
{ double i_15451 = 0.0;
for (; less(Value(i_15451), n3_15447, 0); (i_15451 = (i_15451 + 1.0))) {
for (Walk t25641(listed({Value((-num(lean5_15448))), lean5_15448})); t25641.next();) { Value g_15452 = t25641.now();
{
double t_15453 = (({ double t25642 = i_15451; (t25642 * G.TAU22_1286); }) / num(n3_15447));
(void)({ const Value t25643 = X_15450; ({ const Value t25644[] = {Value((0.26 * std::cos(t_15453))), Value((0.26 * std::sin(t_15453)))}; invoke(t25643, NM(166), SITE(16797), t25644, uint32_t(2)); }); });
(void)({ const Value t25645 = X_15450; ({ const Value t25646[] = {Value((0.9 * std::cos(num(add(Value(t_15453), g_15452))))), Value((0.9 * std::sin(num(add(Value(t_15453), g_15452)))))}; invoke(t25645, NM(165), SITE(16798), t25646, uint32_t(2)); }); });
if ((Jmod(i_15451, 2.0) == 0.0)) {
{
(void)({ const Value t25647 = q2_15411; ({ const Value t25648[] = {Value((0.2 * std::cos(t_15453))), Value((0.2 * std::sin(t_15453)))}; invoke(t25647, NM(166), SITE(16799), t25648, uint32_t(2)); }); });
(void)({ const Value t25649 = q2_15411; ({ const Value t25650[] = {Value((0.92 * std::cos(num(add(Value(t_15453), g_15452))))), Value((0.92 * std::sin(num(add(Value(t_15453), g_15452)))))}; invoke(t25649, NM(165), SITE(16800), t25650, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_15450, q2_15411, Value(1.0), null, wide4_15449});
}
}
if (equal(kind3_15407, TX(1405))) {
{
(void)({ const Value t25651 = p_15410; ({ const Value t25652[] = {Value(0.55), Value(0.0)}; invoke(t25651, NM(166), SITE(16801), t25652, uint32_t(2)); }); });
(void)({ const Value t25653 = p_15410; ({ const Value t25654[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU22_1286)}; invoke(t25653, NM(175), SITE(16802), t25654, uint32_t(5)); }); });
(void)f1604(p_15410, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1604(p_15410, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1604(q2_15411, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_15407, TX(1406))) {
{
{ double i_15454 = 0.0;
for (; (i_15454 < 3.0); (i_15454 = (i_15454 + 1.0))) {
(void)f1604(p_15410, (({ double t25656 = i_15454; (t25656 * G.TAU22_1286); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f1604(q2_15411, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t25657 = p_15410; ({ const Value t25658[] = {Value(0.17), Value(0.0)}; invoke(t25657, NM(166), SITE(16803), t25658, uint32_t(2)); }); });
(void)({ const Value t25659 = p_15410; ({ const Value t25660[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU22_1286)}; invoke(t25659, NM(175), SITE(16804), t25660, uint32_t(5)); }); });
return listed({p_15410, q2_15411, Value((equal(kind3_15407, TX(1402)) ? (truthy(element(a2_15409, 3.0)) ? 2.0 : (less(element(a2_15409, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// function 44694
Value w1628(const Call& c) { (void)c;     Value f3_15549 = c[0]; 
return get(f3_15549, NM(244), SITE(16958));
}
// deep4 48452
Value f1743(double i_16899, Value z_16868, Value H6_16865, Value land_16881, double G16_16886, double zz_16884) { 
Value id_16900 = glue({TX(1609), z_16868, TX(115), Value(i_16899)});
Value q2_16901 = ({ const Value t29030 = get(H6_16865, NM(1207), SITE(18986)); ({ const Value t29031[] = {id_16900}; invoke(t29030, NM(176), SITE(18987), t29031, uint32_t(1)); }); });
if (({ Value t29032 = q2_16901; equal(t29032, ({ 0.0; undefined; })); })) {
{
(void)(q2_16901 = Value(1000000000.0));
{ double e_16902 = (-2.0);
for (; (e_16902 <= 2.0); (e_16902 = (e_16902 + 1.0))) {
(void)(q2_16901 = Value(({ Value t29036 = q2_16901; Jmin(num(t29036), num(({ const Value t29034 = land_16881; ({ const Value t29035[] = {Value(((i_16899 + (e_16902 * 0.22)) * G16_16886)), Value(zz_16884)}; invoke(t29034, NM(53), SITE(18988), t29035, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t29037 = get(H6_16865, NM(1207), SITE(18989)); ({ const Value t29038[] = {id_16900, q2_16901}; invoke(t29037, NM(179), SITE(18990), t29038, uint32_t(2)); }); });
}
}
return q2_16901;
}
// function 52513
Value w1815(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0]; const Value c2_17132 = c.fn->held_()[1]; const Value m3_17143 = c.fn->held_()[2]; const Value PX_17136 = c.fn->held_()[3]; const Value z_17142 = c.fn->held_()[4]; const Value PY_17137 = c.fn->held_()[5]; const Value world_17138 = c.fn->held_()[6];  Value X_17322 = c[0]; Value t_17323 = c[1]; Value i_17324 = c[2]; 
double l_17325 = (0.25 + (0.9 * Jpow(num(({ const Value t30013[] = {sd_17153, Value(1052.0), i_17324}; call(G.hash_226, undefined, t30013, uint32_t(3)); })), 2.0))); double g_17326 = (num(({ const Value t30014[] = {sd_17153, Value(1053.0), i_17324}; call(G.hash_226, undefined, t30014, uint32_t(3)); })) - 0.5); const Value t30015 = listOf(f1808(X_17322, Value((num(t_17323) - 0.2)), PX_17136, z_17142, m3_17143, PY_17137, world_17138)); Value x_17327 = element(t30015, 0.0); Value y_17328 = element(t30015, 1.0);
(void)({ const Value t30016 = c2_17132; ({ const Value t30017[] = {x_17327, y_17328}; invoke(t30016, NM(166), SITE(19458), t30017, uint32_t(2)); }); });
(void)({ const Value t30018 = c2_17132; ({ const Value t30019[] = {add(x_17327, Value(((g_17326 * 0.9) * num(m3_17143)))), add(y_17328, Value(((l_17325 * 0.4) * num(m3_17143)))), add(x_17327, Value((((g_17326 * 0.6) * l_17325) * num(m3_17143)))), add(y_17328, Value((l_17325 * num(m3_17143))))}; invoke(t30018, NM(212), SITE(19459), t30019, uint32_t(4)); }); });
if (truthy(double(i32(num(i_17324)) & i32(1.0)))) {
{
(void)({ const Value t30020 = c2_17132; ({ const Value t30021[] = {add(x_17327, Value(((g_17326 * 0.5) * num(m3_17143)))), add(y_17328, Value(((l_17325 * 0.35) * num(m3_17143))))}; invoke(t30020, NM(166), SITE(19460), t30021, uint32_t(2)); }); });
(void)({ const Value t30022 = c2_17132; ({ const Value t30023[] = {add(x_17327, Value((((g_17326 * 0.5) - 0.22) * num(m3_17143)))), add(y_17328, Value(((l_17325 * 0.75) * num(m3_17143))))}; invoke(t30022, NM(165), SITE(19461), t30023, uint32_t(2)); }); });
}
}
return undefined;
}
// function 53234
Value w1898(const Call& c) { (void)c;   const Value blind_17760 = c.fn->held_()[0]; const Value K0_17840 = c.fn->held_()[1]; const Value S37_17740 = c.fn->held_()[2];  Value q2_17844 = c[0]; Value i_17845 = c[1]; 
return Value(((f1897(q2_17844, K0_17840, S37_17740) && !f1895(q2_17844)) && !truthy(element(blind_17760, i_17845))));
}
// zw 53281
double f1917(Value q2_17889) { 
return (({ double t30838 = f1904(q2_17889); (t30838 + f1905(q2_17889)); }) / 2.0);
}
Value w1917(const Call& c) { (void)c;  return Value(f1917(c[0])); }
// lit6 53386
bool f1928(Value k_17979, Value now4_17976) { 
return (equal(k_17979, now4_17976) || (equal(now4_17976, TX(46)) && !equal(k_17979, TX(43))));
}
// function 53848
Value w1941(const Call& c) { Globals& G = *now_; (void)c;   const Value co__18109 = c.fn->held_()[0];  Value u_18266 = c[0]; 
return ({ Arr* t31643 = array(1); spread(t31643, f1939((({ double t31646 = Jround(({ Value t31645 = ({ const Value t31644[] = {u_18266}; call(G.clamp4_222, undefined, t31644, uint32_t(1)); }); (num(t31645) * (G.TX_1659 - 1.0)); })); (t31646 * num(G.NV_1633)); }) * 3.0), Value(0.8), co__18109)); const Value t31643r = call(G.rgb5_1640, undefined, t31643->a, uint32_t(t31643->n)); keep(t31643); t31643r; });
}
// homes 56147
Value f2020(double n3_19223, Value z_19224, double dx_19225, double i0_19226, double N8_19227, Value x02_19228, Box* f3_18594, Box* dz_18586, Value world_18575, Box* B12_18732, Box* Y_18731, Box* land_18591, Box* PY_18610, Box* water5_18688, Value seaAt_18685, Value rill_18653, Box* win3_18652, Box* airy2_18670, Box* PX_18609, Box* keep4_18683, Box* c2_18573, Box* tone3_18672, Box* L3_18630, Box* white2_18624, Box* line8_18668, Box* yh_18606, Box* H0_18603, Value st4_18576, Box* here3_18601, Box* carX_18604, Box* s2_18596, Value STILL_18681, Value still__18682, Value box10_18574, Box* ground5_18665, Box* RG_18587, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* right_18608, Box* v_18583, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* frost_18662, Box* dry6_18663, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
double every_19229 = 6.0; double m3_19230 = (num(f3_18594->v) / num(add(z_19224, dz_18586->v))); bool solid3_19231 = less(z_19224, Value(1000.0), 0); double G16_19232 = (((every_19229 * G.STEP7_1697) * num(z_19224)) / 600.0); double wide4_19233 = (solid3_19231 ? std::ceil((42.0 / G16_19232)) : 0.0);
{ Box* i_19234 = box(Value((std::floor(((i0_19226 * dx_19225) / G16_19232)) - wide4_19233)));
for (bool t34333 = false;; t34333 = true) { if (t34333) { i_19234 = box(i_19234->v); (i_19234->v = Value((num(i_19234->v) + 1.0)));
 } if (!((num(i_19234->v) * G16_19232) < ((i0_19226 + N8_19227) * dx_19225))) break;
{
double X_19235 = (num(i_19234->v) * G16_19232); Value r_19236 = ({ const Value t34334[] = {get(world_18575, NM(106), SITE(22114)), Value((760.0 + n3_19223)), i_19234->v}; call(G.hash_226, undefined, t34334, uint32_t(3)); });
if (less(r_19236, Value(0.85), 1)) {
continue;
}
double p_19237 = ({ Value t34337 = ({ const Value t34335 = world_18575; ({ const Value t34336[] = {Value(X_19235), Value(function(w2021, "", 1, {}, 2))}; invoke(t34335, NM(302), SITE(22115), t34336, uint32_t(2)); }); }); (num(t34337) * (less(z_19224, Value(3000.0), 1) ? 1.7 : (solid3_19231 ? 0.8 : 1.0))); });
if (less(r_19236, Value(p_19237), 1)) {
continue;
}
double j_19238 = (std::floor((X_19235 / dx_19225)) - i0_19226);
if ((((j_19238 >= N8_19227) || ((j_19238 < 0.0) && !solid3_19231)) || (!solid3_19231 && (({ Value t34338 = element(B12_18732->v, j_19238); (num(t34338) - num(element(Y_18731->v, j_19238))); }) < 1.0)))) {
continue;
}
Value R3_19239 = element(get(land_18591->v, NM(611), SITE(22116)), n3_19223); Value q0_19240 = ({ const Value t34339 = land_18591->v; ({ const Value t34340[] = {Value(n3_19223), f3_18594->v, Value((i0_19226 + j_19238))}; invoke(t34339, NM(1380), SITE(22117), t34340, uint32_t(3)); }); }); Value y02_19241 = ((j_19238 < 0.0) ? Value(f2217(element(get(R3_19239, NM(182), SITE(22118)), q0_19240), z_19224, yh_18606, H0_18603, f3_18594, dz_18586)) : element(Y_18731->v, j_19238));
if (truthy(({ const Value t34347 = ({ const bool t34344 = solid3_19231; !t34344 ? Value(t34344) : ({ const Value t34343 = element(get(R3_19239, NM(459), SITE(22119)), q0_19240); truthy(t34343) ? t34343 : ({ const Value t34342 = ({ const Value t34341 = water5_18688->v; !truthy(t34341) ? t34341 : Value(less(z_19224, Value(200.0), 1)); }); !truthy(t34342) ? t34342 : Value(f2254(Value(X_19235), land_18591, world_18575, RG_18587)); }); }); }); !truthy(t34347) ? t34347 : Value(((({ Value t34346 = element(get(R3_19239, NM(182), SITE(22120)), q0_19240); (num(t34346) - num(({ const Value t34345 = rill_18653; truthy(t34345) ? t34345 : Value(0.0); }))); }) * m3_19230) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t34348 = get(land_18591->v, NM(334), SITE(22121)); ({ const Value t34349[] = {Value(X_19235), z_19224}; invoke(t34348, NM(488), SITE(22122), t34349, uint32_t(2)); }); }))) {
continue;
}
double on13_19242 = ({ double t34354 = ({ Value t34353 = ({ const Value t34350[] = {({ const Value t34351[] = {get(world_18575, NM(106), SITE(22123)), Value(761.0), i_19234->v, Value(n3_19223)}; call(G.hash_226, undefined, t34351, uint32_t(4)); }), ({ const Value t34352[] = {get(world_18575, NM(106), SITE(22124)), Value(759.0), i_19234->v, Value(n3_19223)}; call(G.hash_226, undefined, t34352, uint32_t(4)); })}; call(win3_18652->v, undefined, t34350, uint32_t(2)); }); (num(t34353) * (0.9 - (0.6 * f2234(z_19224, st4_18576, here3_18601)))); }); (t34354 * (0.55 + ((0.45 * num(r_19236)) / p_19237))); }); bool awake_19243 = (on13_19242 > 0.01); Value sz_19244 = ({ const Value t34355[] = {Value((1.6 * m3_19230)), Value(1.0), Value(2.2)}; call(G.clamp4_222, undefined, t34355, uint32_t(3)); }); Value x12_19245 = f2216(Value(X_19235), z_19224, carX_18604, s2_18596, f3_18594, dz_18586);
if (solid3_19231) {
{
if (less(({ const Value t34356 = land_18591->v; ({ const Value t34357[] = {Value(X_19235), z_19224}; invoke(t34356, NM(306), SITE(22125), t34357, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_19248 = Jmax(num(y02_19241), f2217(({ double t34358 = (truthy(get(get(world_18575, NM(78), SITE(22126)), NM(1414), SITE(22127))) ? (-14.0) : 0.0); f2024(n3_19223, dx_19225, X_19235, t34358, (truthy(get(get(world_18575, NM(78), SITE(22128)), NM(1414), SITE(22129))) ? 27.0 : 33.0), land_18591, f3_18594, rill_18653); }), z_19224, yh_18606, H0_18603, f3_18594, dz_18586));
if (truthy(get(get(world_18575, NM(78), SITE(22130)), NM(1414), SITE(22131)))) {
{
(void)({ Value t34359 = add(Value((n3_19223 * 1000000.0)), i_19234->v); Value t34360 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2249(t34359, x12_19245, Value((yj_19248 + 1.5)), Value(m3_19230), t34360, Value(function(w2022, "", 1, {world_18575, x12_19245, Value(yj_19248), Value(m3_19230), Value(reinterpret_cast<uint64_t>(i_19234), 0), Value(n3_19223), z_19224, Value(X_19235), Value(awake_19243), Value(on13_19242), r_19236, Value(p_19237)}, 2)), undefined, STILL_18681, c2_18573, still__18682, box10_18574, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
continue;
}
}
double W8_19249 = ((9.0 + (5.0 * num(({ const Value t34361[] = {get(world_18575, NM(106), SITE(22132)), Value(763.0), i_19234->v}; call(G.hash_226, undefined, t34361, uint32_t(3)); })))) * m3_19230); double H6_19250 = (5.0 * m3_19230); double y_19251 = (yj_19248 + 1.5);
(void)({ const Value t34362 = c2_18573->v; invoke(t34362, NM(159), SITE(22133), nullptr, uint32_t(0)); });
(void)({ const Value t34363 = c2_18573->v; ({ const Value t34364[] = {x12_19245, Value(y_19251)}; invoke(t34363, NM(166), SITE(22134), t34364, uint32_t(2)); }); });
(void)({ const Value t34365 = c2_18573->v; ({ const Value t34366[] = {x12_19245, Value((y_19251 - H6_19250))}; invoke(t34365, NM(165), SITE(22135), t34366, uint32_t(2)); }); });
(void)({ const Value t34367 = c2_18573->v; ({ const Value t34368[] = {add(x12_19245, Value((W8_19249 * 0.5))), Value(((y_19251 - H6_19250) - (3.4 * m3_19230)))}; invoke(t34367, NM(165), SITE(22136), t34368, uint32_t(2)); }); });
(void)({ const Value t34369 = c2_18573->v; ({ const Value t34370[] = {add(x12_19245, Value(W8_19249)), Value((y_19251 - H6_19250))}; invoke(t34369, NM(165), SITE(22137), t34370, uint32_t(2)); }); });
(void)({ const Value t34371 = c2_18573->v; ({ const Value t34372[] = {add(x12_19245, Value(W8_19249)), Value(y_19251)}; invoke(t34371, NM(165), SITE(22138), t34372, uint32_t(2)); }); });
if (less(r_19236, Value((p_19237 * 0.5)), 0)) {
{
(void)({ const Value t34373 = c2_18573->v; ({ const Value t34374[] = {add(x12_19245, Value((W8_19249 * 1.12))), Value(y_19251)}; invoke(t34373, NM(165), SITE(22139), t34374, uint32_t(2)); }); });
(void)({ const Value t34375 = c2_18573->v; ({ const Value t34376[] = {add(x12_19245, Value((W8_19249 * 1.12))), Value((y_19251 - (H6_19250 * 0.8)))}; invoke(t34375, NM(165), SITE(22140), t34376, uint32_t(2)); }); });
(void)({ const Value t34377 = c2_18573->v; ({ const Value t34378[] = {add(x12_19245, Value((W8_19249 * 2.4))), Value((y_19251 - (H6_19250 * 0.8)))}; invoke(t34377, NM(165), SITE(22141), t34378, uint32_t(2)); }); });
(void)({ const Value t34379 = c2_18573->v; ({ const Value t34380[] = {add(x12_19245, Value((W8_19249 * 2.4))), Value(y_19251)}; invoke(t34379, NM(165), SITE(22142), t34380, uint32_t(2)); }); });
}
}
(void)({ const Value t34381 = c2_18573->v; invoke(t34381, NM(164), SITE(22143), nullptr, uint32_t(0)); });
Value q2_19252 = ({ const Value t34382[] = {get(world_18575, NM(106), SITE(22144)), Value(764.0), i_19234->v}; call(G.hash_226, undefined, t34382, uint32_t(3)); }); Value wall4_19253 = (less(q2_19252, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_19252, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t34384 = c2_18573->v; ({ const Value t34383 = f2023(wall4_19253, tone3_18672, z_19224, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t34384, NM(25), t34383, SITE(22145)); t34383; }); });
(void)({ const Value t34385 = c2_18573->v; invoke(t34385, NM(161), SITE(22146), nullptr, uint32_t(0)); });
if (less(get(L3_18630->v, NM(263), SITE(22147)), Value(0.1), 1)) {
{
(void)({ const Value t34386 = c2_18573->v; invoke(t34386, NM(159), SITE(22148), nullptr, uint32_t(0)); });
(void)({ const Value t34387 = c2_18573->v; ({ const Value t34388[] = {x12_19245, Value((y_19251 - H6_19250))}; invoke(t34387, NM(166), SITE(22149), t34388, uint32_t(2)); }); });
(void)({ const Value t34389 = c2_18573->v; ({ const Value t34390[] = {add(x12_19245, Value((W8_19249 * 0.5))), Value(((y_19251 - H6_19250) - (3.4 * m3_19230)))}; invoke(t34389, NM(165), SITE(22150), t34390, uint32_t(2)); }); });
(void)({ const Value t34391 = c2_18573->v; ({ const Value t34392[] = {add(x12_19245, Value(W8_19249)), Value((y_19251 - H6_19250))}; invoke(t34391, NM(165), SITE(22151), t34392, uint32_t(2)); }); });
(void)({ const Value t34393 = c2_18573->v; invoke(t34393, NM(164), SITE(22152), nullptr, uint32_t(0)); });
if (less(r_19236, Value((p_19237 * 0.5)), 0)) {
{
(void)({ const Value t34394 = c2_18573->v; ({ const Value t34395[] = {add(x12_19245, Value((W8_19249 * 1.12))), Value((y_19251 - (H6_19250 * 0.8))), Value((W8_19249 * 1.28)), Value((H6_19250 * 0.3))}; invoke(t34394, NM(214), SITE(22153), t34395, uint32_t(4)); }); });
}
}
(void)({ Value t34404 = c2_18573->v; ({ const Value t34403 = (less(white2_18624->v, Value(0.3), 1) ? ({ const Value t34396[] = {({ const Value t34397[] = {f2236(z_19224, ({ const Value t34398[] = {get(L3_18630->v, NM(78), SITE(22154)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L3_18630->v, NM(263), SITE(22155))))))}; call(G.mixc2_1629, undefined, t34398, uint32_t(3)); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22156)), Value((0.3 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22157))))))}; call(G.mixc2_1629, undefined, t34397, uint32_t(3)); })}; call(G.css2_1628, undefined, t34396, uint32_t(1)); }) : ({ const Value t34399[] = {({ const Value t34400[] = {f2236(z_19224, ({ const Value t34401 = L3_18630->v; ({ const Value t34402[] = {(less(q2_19252, Value(0.7), 0) ? G.ROOF_1708 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t34401, NM(377), SITE(22158), t34402, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22159)), Value((0.2 + (0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22160)))))))}; call(G.mixc2_1629, undefined, t34400, uint32_t(3)); })}; call(G.css2_1628, undefined, t34399, uint32_t(1)); })); set(t34404, NM(25), t34403, SITE(22161)); t34403; }); });
(void)({ const Value t34405 = c2_18573->v; invoke(t34405, NM(161), SITE(22162), nullptr, uint32_t(0)); });
(void)({ const Value t34406 = c2_18573->v; invoke(t34406, NM(159), SITE(22163), nullptr, uint32_t(0)); });
(void)({ const Value t34407 = c2_18573->v; ({ const Value t34408[] = {x12_19245, Value(y_19251)}; invoke(t34407, NM(166), SITE(22164), t34408, uint32_t(2)); }); });
(void)({ const Value t34409 = c2_18573->v; ({ const Value t34410[] = {x12_19245, Value((y_19251 - H6_19250))}; invoke(t34409, NM(165), SITE(22165), t34410, uint32_t(2)); }); });
(void)({ const Value t34411 = c2_18573->v; ({ const Value t34412[] = {add(x12_19245, Value((W8_19249 * 0.5))), Value(((y_19251 - H6_19250) - (3.4 * m3_19230)))}; invoke(t34411, NM(165), SITE(22166), t34412, uint32_t(2)); }); });
(void)({ const Value t34413 = c2_18573->v; ({ const Value t34414[] = {add(x12_19245, Value(W8_19249)), Value((y_19251 - H6_19250))}; invoke(t34413, NM(165), SITE(22167), t34414, uint32_t(2)); }); });
(void)({ const Value t34415 = c2_18573->v; ({ const Value t34416[] = {add(x12_19245, Value(W8_19249)), Value(y_19251)}; invoke(t34415, NM(165), SITE(22168), t34416, uint32_t(2)); }); });
}
}
(void)({ Value t34420 = c2_18573->v; ({ const Value t34419 = ({ const Value t34417[] = {({ const Value t34418[] = {line8_18668->v, get(L3_18630->v, NM(274), SITE(22169)), Value(f2234(z_19224, st4_18576, here3_18601))}; call(G.mixc2_1629, undefined, t34418, uint32_t(3)); }), Value(0.5)}; call(G.css2_1628, undefined, t34417, uint32_t(2)); }); set(t34420, NM(158), t34419, SITE(22170)); t34419; }); });
(void)({ const double t34421 = 0.8; set(c2_18573->v, NM(162), Value(t34421), SITE(22171)); t34421; });
(void)({ const Value t34422 = c2_18573->v; invoke(t34422, NM(163), SITE(22172), nullptr, uint32_t(0)); });
if (awake_19243) {
{
(void)({ Value t34425 = c2_18573->v; ({ const Value t34424 = ({ const Value t34423[] = {G.WARM8_1701, Value(on13_19242)}; call(G.css2_1628, undefined, t34423, uint32_t(2)); }); set(t34425, NM(25), t34424, SITE(22173)); t34424; }); });
(void)({ const Value t34426 = c2_18573->v; ({ const Value t34427[] = {add(x12_19245, Value((W8_19249 * 0.22))), Value((y_19251 - (H6_19250 * 0.62))), sz_19244, Value((num(sz_19244) * 1.1))}; invoke(t34426, NM(44), SITE(22174), t34427, uint32_t(4)); }); });
if (less(r_19236, Value((p_19237 * 0.6)), 0)) {
(void)({ const Value t34428 = c2_18573->v; ({ const Value t34429[] = {add(x12_19245, Value((W8_19249 * 0.6))), Value((y_19251 - (H6_19250 * 0.62))), sz_19244, Value((num(sz_19244) * 1.1))}; invoke(t34428, NM(44), SITE(22175), t34429, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_19243) {
continue;
}
(void)({ Value t34432 = c2_18573->v; ({ const Value t34431 = ({ const Value t34430[] = {G.WARM8_1701, Value(on13_19242)}; call(G.css2_1628, undefined, t34430, uint32_t(2)); }); set(t34432, NM(25), t34431, SITE(22176)); t34431; }); });
Value y12_19246 = ({ Value t34436 = add(element(Y_18731->v, j_19238), Value(1.0)); add(t34436, Value(({ double t34435 = Jmin(14.0, (({ Value t34433 = element(B12_18732->v, j_19238); (num(t34433) - num(element(Y_18731->v, j_19238))); }) * 0.3)); (t34435 * num(({ const Value t34434[] = {get(world_18575, NM(106), SITE(22177)), Value(762.0), i_19234->v}; call(G.hash_226, undefined, t34434, uint32_t(3)); }))); }))); });
(void)({ const Value t34437 = c2_18573->v; ({ const Value t34438[] = {x12_19245, y12_19246, sz_19244, sz_19244}; invoke(t34437, NM(44), SITE(22178), t34438, uint32_t(4)); }); });
if (less(r_19236, Value((p_19237 * 0.35)), 0)) {
(void)({ const Value t34439 = c2_18573->v; ({ const Value t34440[] = {add(x12_19245, Value((num(sz_19244) * 2.4))), add(y12_19246, Value(0.4)), sz_19244, sz_19244}; invoke(t34439, NM(44), SITE(22179), t34440, uint32_t(4)); }); });
}
if (less(r_19236, Value((p_19237 * 0.15)), 0)) {
(void)({ const Value t34441 = c2_18573->v; ({ const Value t34442[] = {add(x12_19245, Value((num(sz_19244) * 6.0))), add(y12_19246, sz_19244), sz_19244, sz_19244}; invoke(t34441, NM(44), SITE(22180), t34442, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 56449
Value w2037(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34935 = c2_18573->v; invoke(t34935, NM(161), SITE(22495), nullptr, uint32_t(0)); });
}
// on13 56621
Value f2061(double X_19536, Value world_18575, bool pole2_19523, Value st4_18576) { 
Value q2_19537 = ({ const Value t35157 = world_18575; ({ const Value t35158[] = {Value(X_19536)}; invoke(t35157, NM(408), SITE(22616), t35158, uint32_t(1)); }); });
return ({ const Value t35162 = ({ const Value t35159 = q2_19537; !truthy(t35159) ? t35159 : Value(equal(get(q2_19537, NM(460), SITE(22617)), Value(pole2_19523))); }); !truthy(t35162) ? t35162 : Value(!truthy(get(({ const Value t35160 = world_18575; ({ const Value t35161[] = {Value(X_19536), get(st4_18576, NM(122), SITE(22618))}; invoke(t35160, NM(53), SITE(22619), t35161, uint32_t(2)); }); }), NM(453), SITE(22620)))); });
}
// verge5 58657
Value f2199(Value R02_20502, Value world_18575, Value V3_18711, Box* X02_18707, double dX_18706, double M7_18709, Value bridges_18716, Box* tunnels_18717, Box* near13_18715, Box* smear_18673, Box* RG_18587, Box* stop2_18719, Box* s2_18596, Value off3_18584, Box* bare6_18621, Box* frost_18662, Box* L3_18630, Box* dry6_18663, Box* now4_18654, Box* ground5_18665, Box* carX_18604, Value box10_18574, Box* dz_18586, Box* f3_18594, Box* right_18608, Box* bot_18607, Box* yh_18606, Box* PY_18610, Box* c2_18573, Box* PX_18609, Value N__18713, Value edge5_18788, Value back5_18789, Value P14_18710, Box* line8_18668, Box* eye4_18602, Box* time_18588, Box* here3_18601, Box* pale2_18667, Box* white2_18624, Box* autumn2_18620, Box* rock3_18666, Box* LEAFS2_18657, Box* stations_18718, Box* doy_18619, Box* snowy7_18661, Box* H0_18603, Box* tone3_18672, Box* airy2_18670, Value st4_18576, Value rested_18771, Box* X12_18708, Box* glare_18647, Box* land_18591, Box* sunEl_18613, Box* rests_18577, Box* SOFT8_18633, Box* herd_18781, Box* dust2_18782, Box* veh_18823, Box* turn5_18590, Box* blinkOn_18783, Box* folk3_18777, Box* looks_18776, Box* v_18583, Box* stroll2_18778, Box* keep4_18683, Box* big3_18676, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* vel_18582, Box* k_18593, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* ride5_18821, Box* lives_18773, Box* animal_18779, Box* headlamp_18825, Box* clearOf_18722, Box* kit__18679, Box* WX_18631, Box* note2_18677, Box* gone__18589, Box* mo_18580, Box* need3_18638, Box* facing_18617, Box* w_18578) { Globals& G = *now_; 
Value q2_20504 = ({ const Value t38040[] = {Value(((num(smear_18673->v) - 0.35) / 1.1))}; call(G.clamp4_222, undefined, t38040, uint32_t(1)); }); Value RR_20505 = element(RG_18587->v, R02_20502); bool town2_20506 = (!!truthy(get(RR_20505, NM(99), SITE(24327))) && !truthy(get(RR_20505, NM(445), SITE(24328)))); Value open__20507 = (truthy(({ const bool t38041 = town2_20506; !t38041 ? Value(t38041) : stop2_18719->v; })) ? add(get(G.STOP_674, NM(100), SITE(24329)), Value(40.0)) : Value(0.0)); bool dryland_20509 = !!truthy(get(RR_20505, NM(478), SITE(24330))); bool stony_20510 = ((!!truthy(get(RR_20505, NM(1423), SITE(24331))) || dryland_20509) || !!truthy(get(RR_20505, NM(1409), SITE(24332)))); double zA_20511 = ((num(f2260(s2_18596->v, world_18575)) - 0.9) - num(off3_18584)); double summer3_20512 = (1.0 - num(bare6_18621->v));
Value leaf4_20513 = f2232(({ const Value t38042 = L3_18630->v; ({ const Value t38043[] = {f2233(({ const Value t38044 = f2228(get(RR_20505, NM(1407), SITE(24333)), doy_18619); truthy(t38044) ? t38044 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_18575, bare6_18621)}; invoke(t38042, NM(267), SITE(24334), t38043, uint32_t(1)); }); }), undefined, snowy7_18661, white2_18624); Value lo_20514 = ({ const Value t38045[] = {leaf4_20513, ground5_18665->v, Value(0.35)}; call(G.mixc2_1629, undefined, t38045, uint32_t(3)); }); Value blade_20515 = Value(array());
if (town2_20506) {
{
if (truthy(open__20507)) {
{
Value zt_20542 = add(f2260(s2_18596->v, world_18575), Value(1.0)); double zl_20543 = (Jmax(3.0, ({ double t38046 = (4.6 * num(f3_18594->v)); (t38046 / Jmax(1.0, (num(bot_18607->v) - num(yh_18606->v)))); })) - num(dz_18586->v)); double y_20544 = (f2217(({ const Value t38047 = world_18575; ({ const Value t38048[] = {s2_18596->v}; invoke(t38047, NM(40), SITE(24335), t38048, uint32_t(1)); }); }), zt_20542, yh_18606, H0_18603, f3_18594, dz_18586) - 30.0);
(void)({ const Value t38049 = c2_18573->v; invoke(t38049, NM(31), SITE(24336), nullptr, uint32_t(0)); });
(void)({ const Value t38050 = c2_18573->v; invoke(t38050, NM(159), SITE(24337), nullptr, uint32_t(0)); });
if ((({ Value t38051 = f2216(Value((num(get(stop2_18719->v, NM(77), SITE(24338))) - num(open__20507))), zt_20542, carX_18604, s2_18596, f3_18594, dz_18586); less(t38051, get(box10_18574, NM(7), SITE(24339)), 1); }) || ({ Value t38052 = f2216(Value((num(get(stop2_18719->v, NM(77), SITE(24340))) - num(open__20507))), Value(zl_20543), carX_18604, s2_18596, f3_18594, dz_18586); less(t38052, get(box10_18574, NM(7), SITE(24341)), 1); }))) {
(void)f2203(Value((num(get(stop2_18719->v, NM(77), SITE(24342))) - num(open__20507))), (-1.0), c2_18573, box10_18574, right_18608, y_20544, PX_18609, zt_20542, PY_18610, world_18575, zl_20543, bot_18607, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
if ((less(f2216(add(get(stop2_18719->v, NM(77), SITE(24343)), open__20507), zt_20542, carX_18604, s2_18596, f3_18594, dz_18586), right_18608->v, 0) || less(f2216(add(get(stop2_18719->v, NM(77), SITE(24344)), open__20507), Value(zl_20543), carX_18604, s2_18596, f3_18594, dz_18586), right_18608->v, 0))) {
(void)f2203(add(get(stop2_18719->v, NM(77), SITE(24345)), open__20507), 1.0, c2_18573, box10_18574, right_18608, y_20544, PX_18609, zt_20542, PY_18610, world_18575, zl_20543, bot_18607, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
(void)({ const Value t38053 = c2_18573->v; invoke(t38053, NM(290), SITE(24346), nullptr, uint32_t(0)); });
}
}
Value E2_20532 = ({ const Value t38055 = G.drawRoad_6189; Value t38054 = get(t38055, NM(1465), SITE(24347)); if (!truthy(t38054)) { t38054 = ({ const Value t38056[] = {Value(400.0)}; construct(global(NM(510), SITE(24349)), t38056, uint32_t(1)); }); set(t38055, NM(1465), t38054, SITE(24348)); } t38054; }); Value E3_20533 = ({ const Value t38058 = G.drawRoad_6189; Value t38057 = get(t38058, NM(1466), SITE(24350)); if (!truthy(t38057)) { t38057 = ({ const Value t38059[] = {Value(400.0)}; construct(global(NM(510), SITE(24352)), t38059, uint32_t(1)); }); set(t38058, NM(1466), t38057, SITE(24351)); } t38057; }); double z2_20534 = (zA_20511 + 0.3); double zb_20535 = (Jmax(3.0, ({ double t38060 = (4.6 * num(f3_18594->v)); (t38060 / Jmax(1.0, (num(bot_18607->v) - num(yh_18606->v)))); })) - num(dz_18586->v)); Value own__20536 = f2228(({ const Value t38061 = get(RR_20505, NM(1415), SITE(24353)); !t38061.none() ? t38061 : get(get(world_18575, NM(78), SITE(24354)), NM(1415), SITE(24355)); }), doy_18619); Value floor__20537 = (truthy(({ const Value t38062 = global(NM(154), SITE(24356)); ({ const Value t38063[] = {own__20536}; invoke(t38062, NM(1467), SITE(24357), t38063, uint32_t(1)); }); })) ? own__20536 : listed({Value(138.0), Value(134.0), Value(126.0)})); bool slabs2_20538 = (({ Value t38068 = ({ const Value t38064 = global(NM(14), SITE(24358)); ({ Arr* t38065 = array(1); spread(t38065, floor__20537); const Value t38065r = invoke(t38064, NM(288), SITE(24359), t38065->a, uint32_t(t38065->n)); keep(t38065); t38065r; }); }); (num(t38068) - num(({ const Value t38066 = global(NM(14), SITE(24360)); ({ Arr* t38067 = array(1); spread(t38067, floor__20537); const Value t38067r = invoke(t38066, NM(287), SITE(24361), t38067->a, uint32_t(t38067->n)); keep(t38067); t38067r; }); }))); }) < 34.0);
{ double i_20548 = 0.0;
for (; (i_20548 <= M7_18709); (i_20548 = (i_20548 + 1.0))) {
{
(void)({ double t38071 = i_20548; ({ const double t38070 = (num(element(N__18713, i_20548)) - 0.6); put(E2_20532, Value(t38071), Value(t38070)); t38070; }); });
(void)({ double t38073 = i_20548; ({ const double t38072 = (num(element(N__18713, i_20548)) - 1.1); put(E3_20533, Value(t38073), Value(t38072)); t38072; }); });
}
} }
(void)({ const Value t38074 = c2_18573->v; invoke(t38074, NM(159), SITE(24362), nullptr, uint32_t(0)); });
(void)f2299(E2_20532, Value(0.12), M7_18709, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)f2300(E3_20533, undefined, M7_18709, c2_18573, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)({ const Value t38075 = c2_18573->v; invoke(t38075, NM(164), SITE(24363), nullptr, uint32_t(0)); });
(void)({ Value t38080 = c2_18573->v; ({ const Value t38079 = ({ const Value t38076[] = {({ const Value t38077 = L3_18630->v; ({ const Value t38078[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t38077, NM(267), SITE(24364), t38078, uint32_t(1)); }); })}; call(G.css2_1628, undefined, t38076, uint32_t(1)); }); set(t38080, NM(25), t38079, SITE(24365)); t38079; }); });
(void)({ const Value t38081 = c2_18573->v; invoke(t38081, NM(161), SITE(24366), nullptr, uint32_t(0)); });
(void)({ const Value t38082 = c2_18573->v; invoke(t38082, NM(159), SITE(24367), nullptr, uint32_t(0)); });
(void)f2299(E3_20533, Value(0.12), M7_18709, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
{ double i_20549 = M7_18709;
for (; (i_20549 >= 0.0); (i_20549 = (i_20549 - 1.0))) {
(void)({ const Value t38084 = c2_18573->v; ({ const Value t38085[] = {f2216(add(X02_18707->v, Value((i_20549 * dX_18706))), Value(zb_20535), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(element(P14_18710, i_20549), Value(0.12)), Value(zb_20535), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t38084, NM(165), SITE(24368), t38085, uint32_t(2)); }); });
} }
(void)({ const Value t38086 = c2_18573->v; invoke(t38086, NM(164), SITE(24369), nullptr, uint32_t(0)); });
(void)({ Value t38093 = c2_18573->v; ({ const Value t38092 = ({ const Value t38087[] = {f2232(({ const Value t38088 = L3_18630->v; ({ const Value t38089[] = {({ const Value t38090 = floor__20537; ({ const Value t38091[] = {Value(function(w2204, "", 1, {}, 2))}; invoke(t38090, NM(16), SITE(24370), t38091, uint32_t(1)); }); })}; invoke(t38088, NM(267), SITE(24371), t38089, uint32_t(1)); }); }), Value(0.6), snowy7_18661, white2_18624)}; call(G.css2_1628, undefined, t38087, uint32_t(1)); }); set(t38093, NM(25), t38092, SITE(24372)); t38092; }); });
(void)({ const Value t38094 = c2_18573->v; invoke(t38094, NM(161), SITE(24373), nullptr, uint32_t(0)); });
const Value t38095 = listOf(f2202(z2_20534, s2_18596, carX_18604, box10_18574, dz_18586, f3_18594, right_18608)); Value a3_20539 = element(t38095, 0.0); Value b2_20540 = element(t38095, 1.0);
double j_20541 = (1.0 - num(({ const Value t38096[] = {Value(((num(smear_18673->v) - 0.3) / 0.3))}; call(G.clamp4_222, undefined, t38096, uint32_t(1)); })));
if (slabs2_20538) {
{
(void)({ const Value t38097 = c2_18573->v; invoke(t38097, NM(159), SITE(24374), nullptr, uint32_t(0)); });
{ double e_20551 = 1.0;
for (; (e_20551 < 6.0); (e_20551 = (e_20551 + 1.0))) {
{
double zl_20552 = ((z2_20534 - 0.5) - (e_20551 * 1.5));
if ((zl_20552 < zb_20535)) {
break;
}
{ double i_20553 = 0.0;
for (; (i_20553 <= M7_18709); (i_20553 = (i_20553 + 1.0))) {
(void)({ const Value t38100 = c2_18573->v; const Value t38101 = element(t38100, (truthy(i_20553) ? TX(102) : TX(103))); ({ const Value t38102[] = {f2216(add(X02_18707->v, Value((i_20553 * dX_18706))), Value(zl_20552), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(element(P14_18710, i_20553), Value(0.12)), Value(zl_20552), yh_18606, H0_18603, f3_18594, dz_18586))}; call(t38101, t38100, t38102, uint32_t(2)); }); });
} }
}
} }
(void)({ Value t38106 = c2_18573->v; ({ const Value t38105 = ({ const Value t38103[] = {({ const Value t38104[] = {line8_18668->v, G.BLACK7_1705, Value(0.4)}; call(G.mixc2_1629, undefined, t38104, uint32_t(3)); }), Value(0.3)}; call(G.css2_1628, undefined, t38103, uint32_t(2)); }); set(t38106, NM(158), t38105, SITE(24375)); t38105; }); });
(void)({ const double t38107 = 0.8; set(c2_18573->v, NM(162), Value(t38107), SITE(24376)); t38107; });
(void)({ const Value t38108 = c2_18573->v; invoke(t38108, NM(163), SITE(24377), nullptr, uint32_t(0)); });
}
}
if ((slabs2_20538 && (j_20541 > 0.05))) {
{
double to_20554 = Jmax(zb_20535, (z2_20534 - 8.0));
(void)({ const Value t38109 = c2_18573->v; invoke(t38109, NM(159), SITE(24378), nullptr, uint32_t(0)); });
{ double X_20555 = (std::floor((num(a3_20539) / 1.5)) * 1.5);
for (; less(Value(X_20555), b2_20540, 0); (void)(X_20555 = (X_20555 + 1.5))) {
{
(void)({ const Value t38111 = c2_18573->v; ({ const Value t38112[] = {f2216(Value(X_20555), Value((z2_20534 - 0.5)), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(({ const Value t38113 = world_18575; ({ const Value t38114[] = {Value(X_20555)}; invoke(t38113, NM(40), SITE(24379), t38114, uint32_t(1)); }); }), Value(0.12)), Value((z2_20534 - 0.5)), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t38111, NM(166), SITE(24380), t38112, uint32_t(2)); }); });
(void)({ const Value t38115 = c2_18573->v; ({ const Value t38116[] = {f2216(Value(X_20555), Value(to_20554), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(({ const Value t38117 = world_18575; ({ const Value t38118[] = {Value(X_20555)}; invoke(t38117, NM(40), SITE(24381), t38118, uint32_t(1)); }); }), Value(0.12)), Value(to_20554), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t38115, NM(165), SITE(24382), t38116, uint32_t(2)); }); });
}
} }
(void)({ Value t38122 = c2_18573->v; ({ const Value t38121 = ({ const Value t38119[] = {({ const Value t38120[] = {line8_18668->v, G.BLACK7_1705, Value(0.4)}; call(G.mixc2_1629, undefined, t38120, uint32_t(3)); }), Value((0.45 * j_20541))}; call(G.css2_1628, undefined, t38119, uint32_t(2)); }); set(t38122, NM(158), t38121, SITE(24383)); t38121; }); });
(void)({ const double t38123 = 0.8; set(c2_18573->v, NM(162), Value(t38123), SITE(24384)); t38123; });
(void)({ const Value t38124 = c2_18573->v; invoke(t38124, NM(163), SITE(24385), nullptr, uint32_t(0)); });
}
}
if (truthy(open__20507)) {
(void)({ const Value t38125 = c2_18573->v; invoke(t38125, NM(38), SITE(24386), nullptr, uint32_t(0)); });
}
}
}
if (town2_20506) {
(void)({ double t38128 = (num(f2260(s2_18596->v, world_18575)) - 0.1); double t38129 = ({ double t38127 = (7.0 - num(dz_18586->v)); Jmax(t38127, (({ double t38126 = (4.6 * num(f3_18594->v)); (t38126 / Jmax(1.0, (num(bot_18607->v) - num(yh_18606->v)))); }) - num(dz_18586->v))); }); Value t38130 = get(world_18575, NM(40), SITE(24387)); f2001(Value(t38128), Value(t38129), t38130, get(world_18575, NM(40), SITE(24388)), near13_18715, box10_18574, right_18608, c2_18573, tone3_18672, line8_18668, L3_18630, airy2_18670, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, frost_18662, snowy7_18661, white2_18624, ground5_18665, st4_18576, here3_18601); });
}
if (town2_20506) {
(void)f2197(rested_18771, X02_18707, X12_18708, near13_18715, f3_18594, dz_18586, smear_18673, PX_18609, PY_18610, world_18575, L3_18630, line8_18668, c2_18573, box10_18574, glare_18647, land_18591, white2_18624, here3_18601, bare6_18621, autumn2_18620, sunEl_18613, doy_18619, rests_18577, airy2_18670, tone3_18672, SOFT8_18633, herd_18781, time_18588, dust2_18782, veh_18823, turn5_18590, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, carX_18604, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, right_18608, vel_18582, k_18593, bot_18607, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, thick_18649, win3_18652, hour_18648, dew_18675, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, ride5_18821, lives_18773, animal_18779, headlamp_18825, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
double z0_20517 = zA_20511; double zMin_20518 = Jmax(8.5, (({ double t38131 = (num(eye4_18602->v) * num(f3_18594->v)); (t38131 / Jmax(1.0, (num(bot_18607->v) - num(yh_18606->v)))); }) - 1.0));
if (truthy(({ const bool t38132 = !town2_20506; t38132 ? Value(t38132) : open__20507; }))) {
{ double e_20557 = 0.0;
for (; (e_20557 < 12.0); (e_20557 = (e_20557 + 1.0))) {
{
double z2_20558 = f2205(e_20557, z0_20517); double m4_20559 = (num(f3_18594->v) / num(add(Value(z2_20558), dz_18586->v))); const Value t38134 = listOf(f2202(z2_20558, s2_18596, carX_18604, box10_18574, dz_18586, f3_18594, right_18608)); Value a3_20560 = element(t38134, 0.0); Value b2_20561 = element(t38134, 1.0);
if ((less(add(Value(z2_20558), dz_18586->v), Value(zMin_20518), 0) || (less(add(Value(z2_20558), dz_18586->v), Value(19.0), 0) && less(dz_18586->v, Value(0.0), 1)))) {
continue;
}
double gap3_20562 = ((dryland_20509 ? 2.2 : (stony_20510 ? 1.0 : 0.62)) * ((e_20557 > 4.0) ? 0.82 : 1.0)); double i0_20563 = std::floor((num(a3_20560) / gap3_20562)); double i1_20564 = std::ceil((num(b2_20561) / gap3_20562));
if ((less(q2_20504, Value(0.97), 0) && !truthy(get(RR_20505, NM(1409), SITE(24389))))) {
{
for (Walk t38135(listed({Value(0.0), Value(1.0)})); t38135.next();) { Value two7_20565 = t38135.now();
{
(void)({ const Value t38136 = c2_18573->v; invoke(t38136, NM(159), SITE(24390), nullptr, uint32_t(0)); });
{ double i_20566 = i0_20563;
for (; (i_20566 <= i1_20564); (i_20566 = (i_20566 + 1.0))) {
{
Value r_20567 = ({ const Value t38138[] = {get(world_18575, NM(106), SITE(24391)), Value((700.0 + e_20557)), Value(i_20566)}; call(G.hash_226, undefined, t38138, uint32_t(3)); }); double some2_20568 = (dryland_20509 ? 0.5 : (stony_20510 ? 0.7 : 1.0));
if ((!equal(Value(double(less(({ const Value t38139[] = {get(world_18575, NM(106), SITE(24392)), Value((704.0 + e_20557)), Value(i_20566)}; call(G.hash_226, undefined, t38139, uint32_t(3)); }), Value(0.5), 0))), two7_20565) || less(r_20567, Value(some2_20568), 1))) {
continue;
}
double X_20569 = (({ double t38140 = i_20566; (t38140 + (num(r_20567) / some2_20568)); }) * gap3_20562);
if (f2200(X_20569, z2_20558, world_18575, V3_18711, X02_18707, dX_18706, M7_18709, bridges_18716, tunnels_18717, town2_20506, near13_18715, open__20507, stop2_18719)) {
continue;
}
double zi_20570 = ((e_20557 > 2.0) ? (z2_20558 * (1.0 - (0.11 * num(({ const Value t38141[] = {get(world_18575, NM(106), SITE(24393)), Value(703.0), Value(i_20566)}; call(G.hash_226, undefined, t38141, uint32_t(3)); }))))) : z2_20558); Value x_20571 = f2216(Value(X_20569), Value(zi_20570), carX_18604, s2_18596, f3_18594, dz_18586); double y_20572 = (f2217(({ const Value t38142 = world_18575; ({ const Value t38143[] = {Value(X_20569)}; invoke(t38142, NM(40), SITE(24394), t38143, uint32_t(1)); }); }), Value(zi_20570), yh_18606, H0_18603, f3_18594, dz_18586) + 1.5); double t_20573 = (((0.12 + (0.34 * Jpow(num(({ const Value t38144[] = {get(world_18575, NM(106), SITE(24395)), Value((706.0 + e_20557)), Value(i_20566)}; call(G.hash_226, undefined, t38144, uint32_t(3)); })), 1.6))) * m4_20559) * (dryland_20509 ? 1.2 : 1.0)); double sway2_20574 = ({ double t38147 = ({ double t38146 = (std::sin(({ double t38145 = (num(time_18588->v) * 1.6); (t38145 + (i_20566 * 0.9)); })) * 0.7); (t38146 - (num(get(here3_18601->v, NM(273), SITE(24396))) * 0.12)); }); (t38147 - (num(q2_20504) * 10.0)); }); double nb_20575 = (3.0 + double(i32((i_20566 * 7.0)) & i32(3.0)));
{ double j_20576 = 0.0;
for (; (j_20576 < nb_20575); (j_20576 = (j_20576 + 1.0))) {
{
Value u_20577 = ({ const Value t38149[] = {Value(i_20566), Value(j_20576), Value(e_20557)}; call(G.hash_226, undefined, t38149, uint32_t(3)); }); Value X13_20578 = add(x_20571, Value(((((num(u_20577) - 0.5) * gap3_20562) * m4_20559) * 0.7))); double T5_20579 = (t_20573 * (0.55 + (0.6 * num(({ const Value t38150[] = {Value(i_20566), Value(j_20576), Value(9.0)}; call(G.hash_226, undefined, t38150, uint32_t(3)); })))));
(void)({ const Value t38151 = c2_18573->v; ({ const Value t38152[] = {X13_20578, Value(y_20572)}; invoke(t38151, NM(166), SITE(24397), t38152, uint32_t(2)); }); });
(void)({ const Value t38153 = c2_18573->v; ({ const Value t38154[] = {X13_20578, Value((y_20572 - (T5_20579 * 0.7))), ({ Value t38155 = add(X13_20578, Value(sway2_20574)); add(t38155, Value(((num(u_20577) - 0.5) * 5.0))); }), Value((y_20572 - T5_20579))}; invoke(t38153, NM(212), SITE(24398), t38154, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t38160 = c2_18573->v; ({ const Value t38159 = ({ const Value t38156[] = {(truthy(two7_20565) ? leaf4_20513 : ({ const Value t38157[] = {leaf4_20513, (truthy(double(i32(e_20557) & i32(1.0))) ? G.BLACK7_1705 : pale2_18667->v), Value((truthy(double(i32(e_20557) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc2_1629, undefined, t38157, uint32_t(3)); })), Value(({ double t38158 = (0.6 + (0.3 * num(get(L3_18630->v, NM(263), SITE(24399))))); (t38158 * (1.0 - num(q2_20504))); }))}; call(G.css2_1628, undefined, t38156, uint32_t(2)); }); set(t38160, NM(158), t38159, SITE(24400)); t38159; }); });
(void)({ const double t38161 = 1.0; set(c2_18573->v, NM(162), Value(t38161), SITE(24401)); t38161; });
(void)({ const Value t38162 = c2_18573->v; invoke(t38162, NM(163), SITE(24402), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_20504, Value(0.03), 1)) {
{
(void)({ const Value t38163 = c2_18573->v; invoke(t38163, NM(159), SITE(24403), nullptr, uint32_t(0)); });
double g2_20580 = (gap3_20562 * 2.2);
{ double i_20581 = std::floor(((num(a3_20560) - num(smear_18673->v)) / g2_20580));
for (; ({ double t38165 = i_20581; (t38165 <= ((num(b2_20561) / g2_20580) + 1.0)); }); (i_20581 = (i_20581 + 1.0))) {
{
Value r_20582 = ({ const Value t38166[] = {get(world_18575, NM(106), SITE(24404)), Value((712.0 + e_20557)), Value(i_20581)}; call(G.hash_226, undefined, t38166, uint32_t(3)); });
if (less(r_20582, Value(0.8), 1)) {
continue;
}
double X_20583 = (({ double t38167 = i_20581; (t38167 + (num(r_20582) / 0.8)); }) * g2_20580);
if (f2200(X_20583, z2_20558, world_18575, V3_18711, X02_18707, dX_18706, M7_18709, bridges_18716, tunnels_18717, town2_20506, near13_18715, open__20507, stop2_18719)) {
continue;
}
double y_20584 = ({ double t38171 = f2217(({ const Value t38168 = world_18575; ({ const Value t38169[] = {Value(X_20583)}; invoke(t38168, NM(40), SITE(24405), t38169, uint32_t(1)); }); }), Value(z2_20558), yh_18606, H0_18603, f3_18594, dz_18586); (t38171 - ((0.08 + (0.3 * num(({ const Value t38170[] = {get(world_18575, NM(106), SITE(24406)), Value((718.0 + e_20557)), Value(i_20581)}; call(G.hash_226, undefined, t38170, uint32_t(3)); })))) * m4_20559)); }); double W8_20585 = (num(smear_18673->v) * (0.5 + (0.72 * num(({ const Value t38172[] = {get(world_18575, NM(106), SITE(24407)), Value((719.0 + e_20557)), Value(i_20581)}; call(G.hash_226, undefined, t38172, uint32_t(3)); })))));
(void)({ const Value t38173 = c2_18573->v; ({ const Value t38174[] = {f2216(Value((X_20583 - W8_20585)), Value(z2_20558), carX_18604, s2_18596, f3_18594, dz_18586), Value((y_20584 - (({ Value t38179 = ({ const Value t38175 = world_18575; ({ const Value t38176[] = {Value((X_20583 - W8_20585))}; invoke(t38175, NM(40), SITE(24408), t38176, uint32_t(1)); }); }); (num(t38179) - num(({ const Value t38177 = world_18575; ({ const Value t38178[] = {Value(X_20583)}; invoke(t38177, NM(40), SITE(24409), t38178, uint32_t(1)); }); }))); }) * m4_20559)))}; invoke(t38173, NM(166), SITE(24410), t38174, uint32_t(2)); }); });
(void)({ const Value t38180 = c2_18573->v; ({ const Value t38181[] = {f2216(Value((X_20583 + W8_20585)), Value(z2_20558), carX_18604, s2_18596, f3_18594, dz_18586), Value((y_20584 - (({ Value t38186 = ({ const Value t38182 = world_18575; ({ const Value t38183[] = {Value((X_20583 + W8_20585))}; invoke(t38182, NM(40), SITE(24411), t38183, uint32_t(1)); }); }); (num(t38186) - num(({ const Value t38184 = world_18575; ({ const Value t38185[] = {Value(X_20583)}; invoke(t38184, NM(40), SITE(24412), t38185, uint32_t(1)); }); }))); }) * m4_20559)))}; invoke(t38180, NM(165), SITE(24413), t38181, uint32_t(2)); }); });
}
} }
(void)({ Value t38190 = c2_18573->v; ({ const Value t38189 = ({ const Value t38187[] = {(truthy(double(i32(e_20557) & i32(1.0))) ? leaf4_20513 : lo_20514), Value(({ double t38188 = (0.62 * num(q2_20504)); (t38188 * (0.4 + (0.6 * Jmax(num(get(L3_18630->v, NM(263), SITE(24414))), 0.35)))); }))}; call(G.css2_1628, undefined, t38187, uint32_t(2)); }); set(t38190, NM(158), t38189, SITE(24415)); t38189; }); });
(void)({ const double t38191 = 1.5; set(c2_18573->v, NM(162), Value(t38191), SITE(24416)); t38191; });
(void)({ const Value t38192 = c2_18573->v; invoke(t38192, NM(163), SITE(24417), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t38200 = ({ const Value t38199 = ({ const Value t38198 = ({ const Value t38197 = ({ const Value t38196 = ({ const Value t38195 = ({ const Value t38194 = ({ const bool t38193 = !town2_20506; t38193 ? Value(t38193) : open__20507; }); !truthy(t38194) ? t38194 : Value(!dryland_20509); }); !truthy(t38195) ? t38195 : Value(!truthy(get(RR_20505, NM(1409), SITE(24418)))); }); !truthy(t38196) ? t38196 : Value(less(white2_18624->v, Value(0.15), 0)); }); !truthy(t38197) ? t38197 : Value((summer3_20512 > 0.3)); }); !truthy(t38198) ? t38198 : Value(less(autumn2_18620->v, Value(0.7), 0)); }); !truthy(t38199) ? t38199 : Value(less(q2_20504, Value(0.55), 0)); }); !truthy(t38200) ? t38200 : Value(less(get(L3_18630->v, NM(203), SITE(24419)), Value(0.99), 0)); }))) {
{
Value cols_20586 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_20587 = 0.0;
for (; (e_20587 < 9.0); (e_20587 = (e_20587 + 1.0))) {
{
double z2_20588 = ((e_20587 < 3.0) ? ((zA_20511 - 1.0) - (e_20587 * 2.0)) : (f2205((e_20587 + 2.0), z0_20517) - 0.3));
if (less(add(Value(z2_20588), dz_18586->v), Value(zMin_20518), 0)) {
break;
}
double m4_20589 = (num(f3_18594->v) / num(add(Value(z2_20588), dz_18586->v))); const Value t38202 = listOf(f2202(z2_20588, s2_18596, carX_18604, box10_18574, dz_18586, f3_18594, right_18608)); Value a3_20590 = element(t38202, 0.0); Value b2_20591 = element(t38202, 1.0);
{ double i_20592 = std::floor((num(a3_20590) / 1.3));
for (; ({ double t38204 = i_20592; (t38204 < (num(b2_20591) / 1.3)); }); (i_20592 = (i_20592 + 1.0))) {
{
Value r_20593 = ({ const Value t38205[] = {get(world_18575, NM(106), SITE(24420)), Value((724.0 + e_20587)), Value(i_20592)}; call(G.hash_226, undefined, t38205, uint32_t(3)); }); double X_20594 = (num(add(Value(i_20592), r_20593)) * 1.3);
if ((less(r_20593, Value(({ double t38208 = (0.1 + (0.4 * num(({ const Value t38206[] = {get(world_18575, NM(106), SITE(24421)), Value(727.0), Value((X_20594 / 60.0))}; call(G.noise_227, undefined, t38206, uint32_t(3)); })))); (t38208 * num(({ const Value t38207 = get(RR_20505, NM(1289), SITE(24422)); !t38207.none() ? t38207 : Value(1.0); }))); })), 1) || f2200(X_20594, z2_20588, world_18575, V3_18711, X02_18707, dX_18706, M7_18709, bridges_18716, tunnels_18717, town2_20506, near13_18715, open__20507, stop2_18719))) {
continue;
}
(void)({ Value t38218 = c2_18573->v; ({ const Value t38217 = ({ const Value t38209[] = {({ const Value t38210 = L3_18630->v; ({ const Value t38211[] = {element(cols_20586, double(i32(num(({ double t38214 = ((num(({ const Value t38212[] = {get(world_18575, NM(106), SITE(24423)), Value(728.0), Value((X_20594 / 90.0))}; call(G.noise_227, undefined, t38212, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t38214), ({ const Value t38213[] = {get(world_18575, NM(106), SITE(24424)), Value(729.0), Value(i_20592)}; call(G.hash_226, undefined, t38213, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t38210, NM(267), SITE(24425), t38211, uint32_t(1)); }); }), Value(({ double t38216 = (0.9 * (1.0 - (num(q2_20504) / 0.55))); (t38216 * (1.0 - num(({ const Value t38215[] = {get(L3_18630->v, NM(203), SITE(24426)), Value(0.4), Value(0.99)}; call(G.ease_225, undefined, t38215, uint32_t(3)); })))); }))}; call(G.css2_1628, undefined, t38209, uint32_t(2)); }); set(t38218, NM(25), t38217, SITE(24427)); t38217; }); });
Value x_20595 = f2216(Value(X_20594), Value(z2_20588), carX_18604, s2_18596, f3_18594, dz_18586); double y_20596 = f2217(({ const Value t38219 = world_18575; ({ const Value t38220[] = {Value(X_20594)}; invoke(t38219, NM(40), SITE(24428), t38220, uint32_t(1)); }); }), Value(z2_20588), yh_18606, H0_18603, f3_18594, dz_18586); double up6_20597 = ((0.22 + (((e_20587 < 3.0) ? 0.4 : 0.2) * num(r_20593))) * m4_20589);
if (((m4_20589 > 16.0) && less(q2_20504, Value(0.3), 0))) {
{
(void)({ const Value t38221 = c2_18573->v; invoke(t38221, NM(159), SITE(24429), nullptr, uint32_t(0)); });
(void)({ const Value t38222 = c2_18573->v; ({ const Value t38223[] = {add(x_20595, Value(((num(r_20593) - 0.3) * 5.0))), Value(y_20596)}; invoke(t38222, NM(166), SITE(24430), t38223, uint32_t(2)); }); });
(void)({ const Value t38224 = c2_18573->v; ({ const Value t38225[] = {x_20595, Value((y_20596 - (up6_20597 * 0.5))), x_20595, Value((y_20596 - up6_20597))}; invoke(t38224, NM(212), SITE(24431), t38225, uint32_t(4)); }); });
(void)({ Value t38228 = c2_18573->v; ({ const Value t38227 = ({ const Value t38226[] = {lo_20514, Value(0.8)}; call(G.css2_1628, undefined, t38226, uint32_t(2)); }); set(t38228, NM(158), t38227, SITE(24432)); t38227; }); });
(void)({ const double t38229 = 1.0; set(c2_18573->v, NM(162), Value(t38229), SITE(24433)); t38229; });
(void)({ const Value t38230 = c2_18573->v; invoke(t38230, NM(163), SITE(24434), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38231 = c2_18573->v; invoke(t38231, NM(159), SITE(24435), nullptr, uint32_t(0)); });
(void)({ const Value t38232 = c2_18573->v; ({ const Value t38233[] = {x_20595, Value((y_20596 - up6_20597)), Value(Jmax(1.3, (0.055 * m4_20589))), Value(0.0), Value(G.TAU33_1691)}; invoke(t38232, NM(175), SITE(24436), t38233, uint32_t(5)); }); });
(void)({ const Value t38234 = c2_18573->v; invoke(t38234, NM(161), SITE(24437), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t38236 = stony_20510; !t38236 ? Value(t38236) : ({ const bool t38235 = !town2_20506; t38235 ? Value(t38235) : open__20507; }); }))) {
{
Value tops2_20598 = Value(array());
(void)({ const Value t38237 = c2_18573->v; invoke(t38237, NM(159), SITE(24438), nullptr, uint32_t(0)); });
{ double e_20599 = 0.0;
for (; (e_20599 < 7.0); (e_20599 = (e_20599 + 1.0))) {
{
double z2_20600 = ((e_20599 < 3.0) ? ((zA_20511 - 0.6) - (e_20599 * 2.1)) : (f2205((e_20599 + 3.0), z0_20517) - 0.5));
if (less(add(Value(z2_20600), dz_18586->v), Value(zMin_20518), 0)) {
break;
}
double m4_20601 = (num(f3_18594->v) / num(add(Value(z2_20600), dz_18586->v))); const Value t38239 = listOf(f2202(z2_20600, s2_18596, carX_18604, box10_18574, dz_18586, f3_18594, right_18608)); Value a3_20602 = element(t38239, 0.0); Value b2_20603 = element(t38239, 1.0);
{ double i_20604 = std::floor((num(a3_20602) / 2.3));
for (; ({ double t38241 = i_20604; (t38241 < (num(b2_20603) / 2.3)); }); (i_20604 = (i_20604 + 1.0))) {
{
Value r_20605 = ({ const Value t38242[] = {get(world_18575, NM(106), SITE(24439)), Value((734.0 + e_20599)), Value(i_20604)}; call(G.hash_226, undefined, t38242, uint32_t(3)); }); double X_20606 = (num(add(Value(i_20604), r_20605)) * 2.3);
if ((less(r_20605, Value(0.45), 1) || f2200(X_20606, z2_20600, world_18575, V3_18711, X02_18707, dX_18706, M7_18709, bridges_18716, tunnels_18717, town2_20506, near13_18715, open__20507, stop2_18719))) {
continue;
}
Value x_20607 = f2216(Value(X_20606), Value(z2_20600), carX_18604, s2_18596, f3_18594, dz_18586); double y_20608 = (f2217(({ const Value t38243 = world_18575; ({ const Value t38244[] = {Value(X_20606)}; invoke(t38243, NM(40), SITE(24440), t38244, uint32_t(1)); }); }), Value(z2_20600), yh_18606, H0_18603, f3_18594, dz_18586) + 1.0); double u_20609 = (((0.12 + (((0.8 * num(r_20605)) * num(r_20605)) * 2.0)) * m4_20601) * 0.6); double W8_20610 = (u_20609 + ((num(smear_18673->v) * m4_20601) * 0.25));
if ((u_20609 > 1.0)) {
(void)({ const Value t38245 = tops2_20598; ({ const Value t38246[] = {x_20607, Value(y_20608), Value(u_20609), Value(W8_20610)}; invoke(t38245, NM(2), SITE(24441), t38246, uint32_t(4)); }); });
}
(void)({ const Value t38247 = c2_18573->v; ({ const Value t38248[] = {Value((num(x_20607) - W8_20610)), Value(y_20608)}; invoke(t38247, NM(166), SITE(24442), t38248, uint32_t(2)); }); });
(void)({ const Value t38249 = c2_18573->v; ({ const Value t38250[] = {Value((num(x_20607) - (W8_20610 * 0.6))), Value((y_20608 - (u_20609 * 0.75)))}; invoke(t38249, NM(165), SITE(24443), t38250, uint32_t(2)); }); });
(void)({ const Value t38251 = c2_18573->v; ({ const Value t38252[] = {add(x_20607, Value((W8_20610 * 0.3))), Value((y_20608 - (u_20609 * 0.9)))}; invoke(t38251, NM(165), SITE(24444), t38252, uint32_t(2)); }); });
(void)({ const Value t38253 = c2_18573->v; ({ const Value t38254[] = {add(x_20607, Value(W8_20610)), Value((y_20608 - (u_20609 * 0.2)))}; invoke(t38253, NM(165), SITE(24445), t38254, uint32_t(2)); }); });
(void)({ const Value t38255 = c2_18573->v; ({ const Value t38256[] = {add(x_20607, Value((W8_20610 * 0.9))), Value(y_20608)}; invoke(t38255, NM(165), SITE(24446), t38256, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t38260 = c2_18573->v; ({ const Value t38259 = ({ const Value t38257[] = {({ const Value t38258[] = {rock3_18666->v, G.BLACK7_1705, Value(0.16)}; call(G.mixc2_1629, undefined, t38258, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_20504))))}; call(G.css2_1628, undefined, t38257, uint32_t(2)); }); set(t38260, NM(25), t38259, SITE(24447)); t38259; }); });
(void)({ const Value t38261 = c2_18573->v; invoke(t38261, NM(161), SITE(24448), nullptr, uint32_t(0)); });
(void)({ Value t38264 = c2_18573->v; ({ const Value t38263 = ({ const Value t38262[] = {line8_18668->v, Value((0.35 * (1.0 - num(q2_20504))))}; call(G.css2_1628, undefined, t38262, uint32_t(2)); }); set(t38264, NM(158), t38263, SITE(24449)); t38263; }); });
(void)({ const double t38265 = 0.8; set(c2_18573->v, NM(162), Value(t38265), SITE(24450)); t38265; });
(void)({ const Value t38266 = c2_18573->v; invoke(t38266, NM(163), SITE(24451), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_20598, SITE(24452)))) {
{
(void)({ const Value t38267 = c2_18573->v; invoke(t38267, NM(159), SITE(24453), nullptr, uint32_t(0)); });
{ double i_20611 = 0.0;
for (; ({ double t38269 = i_20611; less(Value(t38269), lengthOf(tops2_20598, SITE(24454)), 0); }); (void)(i_20611 = (i_20611 + 4.0))) {
{
Value x_20612 = element(tops2_20598, i_20611); Value y_20613 = element(tops2_20598, (i_20611 + 1.0)); Value u_20614 = element(tops2_20598, (i_20611 + 2.0)); Value W8_20615 = element(tops2_20598, (i_20611 + 3.0));
(void)({ const Value t38270 = c2_18573->v; ({ const Value t38271[] = {Value((num(x_20612) - (num(W8_20615) * 0.6))), Value((num(y_20613) - (num(u_20614) * 0.75)))}; invoke(t38270, NM(166), SITE(24455), t38271, uint32_t(2)); }); });
(void)({ const Value t38272 = c2_18573->v; ({ const Value t38273[] = {add(x_20612, Value((num(W8_20615) * 0.3))), Value((num(y_20613) - (num(u_20614) * 0.9)))}; invoke(t38272, NM(165), SITE(24456), t38273, uint32_t(2)); }); });
(void)({ const Value t38274 = c2_18573->v; ({ const Value t38275[] = {add(x_20612, W8_20615), Value((num(y_20613) - (num(u_20614) * 0.2)))}; invoke(t38274, NM(165), SITE(24457), t38275, uint32_t(2)); }); });
(void)({ const Value t38276 = c2_18573->v; ({ const Value t38277[] = {add(x_20612, Value((num(W8_20615) * 0.25))), Value((num(y_20613) - (num(u_20614) * 0.52)))}; invoke(t38276, NM(165), SITE(24458), t38277, uint32_t(2)); }); });
(void)({ const Value t38278 = c2_18573->v; ({ const Value t38279[] = {Value((num(x_20612) - (num(W8_20615) * 0.55))), Value((num(y_20613) - (num(u_20614) * 0.5)))}; invoke(t38278, NM(165), SITE(24459), t38279, uint32_t(2)); }); });
(void)({ const Value t38280 = c2_18573->v; invoke(t38280, NM(164), SITE(24460), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t38284 = c2_18573->v; ({ const Value t38283 = ({ const Value t38281[] = {({ const Value t38282[] = {rock3_18666->v, pale2_18667->v, Value((0.13 + (0.15 * num(get(L3_18630->v, NM(263), SITE(24461))))))}; call(G.mixc2_1629, undefined, t38282, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_20504))))}; call(G.css2_1628, undefined, t38281, uint32_t(2)); }); set(t38284, NM(25), t38283, SITE(24462)); t38283; }); });
(void)({ const Value t38285 = c2_18573->v; invoke(t38285, NM(161), SITE(24463), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t38287 = ({ const Value t38286 = get(RR_20505, NM(197), SITE(24464)); !truthy(t38286) ? t38286 : Value(!town2_20506); }); !truthy(t38287) ? t38287 : Value(less(q2_20504, Value(0.97), 0)); }))) {
for (Walk t38288(get(RR_20505, NM(197), SITE(24465))); t38288.next();) { const Value t38289 = listOf(t38288.now()); Value name_20616 = element(t38289, 0.0); Value lo2_20617 = element(t38289, 1.0); Value hi_20618 = element(t38289, 2.0); Value share6_20619 = element(t38289, 3.0); Value col_20620 = element(t38289, 4.0);
{
Value G17_20621 = element(G.SHAPES2_1732, name_20616); Value C5_20622 = ({ const Value t38291 = ({ const Value t38290 = f2228(col_20620, doy_18619); truthy(t38290) ? t38290 : element(LEAFS2_18657->v, name_20616); }); truthy(t38291) ? t38291 : get(LEAFS2_18657->v, NM(888), SITE(24466)); });
{ double e_20623 = 3.0;
for (; (e_20623 < 12.0); (e_20623 = (e_20623 + 1.0))) {
{
double z2_20624 = (f2205(e_20623, z0_20517) - 0.7); double m4_20625 = (num(f3_18594->v) / num(add(Value(z2_20624), dz_18586->v))); const Value t38293 = listOf(f2202(z2_20624, s2_18596, carX_18604, box10_18574, dz_18586, f3_18594, right_18608)); Value a3_20626 = element(t38293, 0.0); Value b2_20627 = element(t38293, 1.0); double gap3_20628 = 3.1; double grow3_20629 = Jmin(1.0, ((num(add(Value(z2_20624), dz_18586->v)) - zMin_20518) / 0.8));
if ((grow3_20629 <= 0.0)) {
break;
}
(void)({ const Value t38294 = c2_18573->v; invoke(t38294, NM(159), SITE(24467), nullptr, uint32_t(0)); });
{ double i_20630 = std::floor(((num(a3_20626) - (num(hi_20618) * 1.5)) / gap3_20628));
for (; ({ double t38296 = i_20630; (t38296 <= (num(add(b2_20627, Value((num(hi_20618) * 1.5)))) / gap3_20628)); }); (i_20630 = (i_20630 + 1.0))) {
{
Value r_20631 = ({ const Value t38297[] = {get(world_18575, NM(106), SITE(24468)), Value(({ double t38298 = (760.0 + e_20623); (t38298 + (num(lo2_20617) * 90.0)); })), Value(i_20630)}; call(G.hash_226, undefined, t38297, uint32_t(3)); });
if (less(r_20631, Value((num(share6_20619) * ((0.35 + (1.3 * num(({ const Value t38299[] = {get(world_18575, NM(106), SITE(24469)), Value(758.0), Value(({ double t38300 = (i_20630 / 9.0); (t38300 + (e_20623 * 3.3)); }))}; call(G.noise_227, undefined, t38299, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_20632 = (({ double t38301 = i_20630; (t38301 + (num(r_20631) / num(share6_20619))); }) * gap3_20628);
if (f2200(X_20632, z2_20624, world_18575, V3_18711, X02_18707, dX_18706, M7_18709, bridges_18716, tunnels_18717, town2_20506, near13_18715, open__20507, stop2_18719)) {
continue;
}
double zi_20633 = (z2_20624 * (1.0 - (0.1 * num(({ const Value t38302[] = {get(world_18575, NM(106), SITE(24470)), Value(759.0), Value(i_20630)}; call(G.hash_226, undefined, t38302, uint32_t(3)); }))))); double T5_20634 = (num(({ const Value t38303[] = {lo2_20617, hi_20618, ({ const Value t38304[] = {get(world_18575, NM(106), SITE(24471)), Value((757.0 + e_20623)), Value(i_20630)}; call(G.hash_226, undefined, t38304, uint32_t(3)); })}; call(G.mix3_223, undefined, t38303, uint32_t(3)); })) * m4_20625);
(void)({ const Value t38305[] = {c2_18573->v, ({ const Value t38309 = ({ const bool t38307 = (T5_20634 < 44.0); !t38307 ? Value(t38307) : get(element(G17_20621, double(i32(({ double t38306 = (i_20630 * 3.0); (t38306 + e_20623); })) & i32(3.0))), NM(553), SITE(24472)); }); truthy(t38309) ? t38309 : element(G17_20621, double(i32(({ double t38308 = (i_20630 * 3.0); (t38308 + e_20623); })) & i32(3.0))); }), f2216(Value(X_20632), Value(zi_20633), carX_18604, s2_18596, f3_18594, dz_18586), Value((f2217(({ const Value t38310 = world_18575; ({ const Value t38311[] = {Value(X_20632)}; invoke(t38310, NM(40), SITE(24473), t38311, uint32_t(1)); }); }), Value(zi_20633), yh_18606, H0_18603, f3_18594, dz_18586) + 2.0)), Value((T5_20634 * grow3_20629)), Value((1.15 + (((num(smear_18673->v) * m4_20625) * 0.3) / T5_20634)))}; call(G.poly_1742, undefined, t38305, uint32_t(6)); });
}
} }
(void)({ Value t38317 = c2_18573->v; ({ const Value t38316 = ({ const Value t38312[] = {({ const Value t38313[] = {f2232(({ const Value t38314 = L3_18630->v; ({ const Value t38315[] = {C5_20622}; invoke(t38314, NM(267), SITE(24474), t38315, uint32_t(1)); }); }), Value(0.8), snowy7_18661, white2_18624), get(L3_18630->v, NM(78), SITE(24475)), Value((0.3 * (1.0 - num(get(L3_18630->v, NM(263), SITE(24476))))))}; call(G.mixc2_1629, undefined, t38313, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_20504))))}; call(G.css2_1628, undefined, t38312, uint32_t(2)); }); set(t38317, NM(25), t38316, SITE(24477)); t38316; }); });
(void)({ const Value t38318 = c2_18573->v; invoke(t38318, NM(161), SITE(24478), nullptr, uint32_t(0)); });
if ((less(q2_20504, Value(0.5), 0) && !truthy(get(G17_20621, NM(276), SITE(24479))))) {
{
(void)({ Value t38321 = c2_18573->v; ({ const Value t38320 = ({ const Value t38319[] = {line8_18668->v, Value((0.3 * (1.0 - (2.0 * num(q2_20504)))))}; call(G.css2_1628, undefined, t38319, uint32_t(2)); }); set(t38321, NM(158), t38320, SITE(24480)); t38320; }); });
(void)({ const double t38322 = 0.8; set(c2_18573->v, NM(162), Value(t38322), SITE(24481)); t38322; });
(void)({ const Value t38323 = c2_18573->v; invoke(t38323, NM(163), SITE(24482), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
}
double G16_20520 = 340.0; double z_20521 = Jmin((zA_20511 - 3.6), (21.6 - num(off3_18584))); double m3_20522 = (num(f3_18594->v) / num(add(Value(z_20521), dz_18586->v))); const Value t38324 = listOf(f2202(z_20521, s2_18596, carX_18604, box10_18574, dz_18586, f3_18594, right_18608)); Value a2_20523 = element(t38324, 0.0); Value b_20524 = element(t38324, 1.0);
{ Box* j_20635 = box(Value(std::floor((num(a2_20523) / G16_20520))));
for (bool t38325 = false;; t38325 = true) { if (t38325) { j_20635 = box(j_20635->v); (j_20635->v = Value((num(j_20635->v) + 1.0)));
 } if (!({ Value t38326 = j_20635->v; less(t38326, Value(std::floor((num(b_20524) / G16_20520))), 2); })) break;
{
Value r_20636 = ({ const Value t38327[] = {get(world_18575, NM(106), SITE(24483)), Value(740.0), j_20635->v}; call(G.hash_226, undefined, t38327, uint32_t(3)); }); Value RF_20637 = element(RG_18587->v, get(({ const Value t38328 = world_18575; ({ const Value t38329[] = {Value((num(add(j_20635->v, Value(0.5))) * G16_20520)), Value(12.0)}; invoke(t38328, NM(53), SITE(24484), t38329, uint32_t(2)); }); }), NM(376), SITE(24485))); bool dryland2_20638 = !!truthy(get(RF_20637, NM(478), SITE(24486)));
if (truthy(({ const Value t38336 = ({ const Value t38333 = ({ const Value t38331 = ({ const Value t38330 = get(RF_20637, NM(99), SITE(24487)); !truthy(t38330) ? t38330 : Value(!truthy(get(RF_20637, NM(445), SITE(24488)))); }); truthy(t38331) ? t38331 : Value(town2_20506); }); truthy(t38333) ? t38333 : Value(less(r_20636, ({ const Value t38332 = get(RF_20637, NM(1468), SITE(24489)); !t38332.none() ? t38332 : Value((dryland2_20638 ? 0.55 : (less(get(RF_20637, NM(219), SITE(24490)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t38336) ? t38336 : ({ const Value t38334 = stations_18718->v; ({ const Value t38335[] = {Value(function(w2206, "", 1, {Value(reinterpret_cast<uint64_t>(j_20635), 0), Value(G16_20520)}, 2))}; invoke(t38334, NM(55), SITE(24491), t38335, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_20639 = (truthy(get(RF_20637, NM(1423), SITE(24492))) ? (less(r_20636, Value(0.3), 0) ? TX(1078) : TX(1854)) : ((dryland2_20638 || less(r_20636, Value(0.36), 0)) ? TX(1401) : TX(1854))); Value runs5_20641 = Value(array());
{
double A4_20644 = ((num(j_20635->v) * G16_20520) + 12.0); double B13_20645 = ({ double t38338 = (((num(j_20635->v) * G16_20520) + G16_20520) - 12.0); (t38338 - (90.0 * num(({ const Value t38337[] = {get(world_18575, NM(106), SITE(24493)), Value(741.0), j_20635->v}; call(G.hash_226, undefined, t38337, uint32_t(3)); })))); });
Value from3_20646 = null;
{ double X_20647 = A4_20644;
for (; (X_20647 < (B13_20645 + 12.0)); (void)(X_20647 = (X_20647 + 12.0))) {
{
bool ok2_20648 = ((((X_20647 + 12.0) <= B13_20645) && !f2200(X_20647, MISSING, world_18575, V3_18711, X02_18707, dX_18706, M7_18709, bridges_18716, tunnels_18717, town2_20506, near13_18715, open__20507, stop2_18719)) && !f2200((X_20647 + 12.0), MISSING, world_18575, V3_18711, X02_18707, dX_18706, M7_18709, bridges_18716, tunnels_18717, town2_20506, near13_18715, open__20507, stop2_18719));
if ((ok2_20648 && equal(from3_20646, null))) {
(void)(from3_20646 = Value(X_20647));
}
if ((!ok2_20648 && !equal(from3_20646, null))) {
{
double g_20649 = (equal(kind3_20639, TX(1078)) ? 0.0 : (equal(kind3_20639, TX(1401)) ? 3.2 : 2.4)); Value A5_20650 = (truthy(g_20649) ? Value((std::ceil((num(from3_20646) / g_20649)) * g_20649)) : from3_20646); double B14_20651 = (truthy(g_20649) ? (std::floor((X_20647 / g_20649)) * g_20649) : X_20647);
if ((less(Value(B14_20651), a2_20523, 1) && less(A5_20650, b_20524, 0))) {
(void)({ const Value t38340 = runs5_20641; ({ const Value t38341[] = {listed({Value(Jmax(num(A5_20650), num(a2_20523))), Value(Jmin(B14_20651, num(b_20524))), A5_20650, Value(B14_20651)})}; invoke(t38340, NM(2), SITE(24494), t38341, uint32_t(1)); }); });
}
(void)(from3_20646 = null);
}
}
}
} }
}
for (Walk t38342(runs5_20641); t38342.next();) { const Value t38343 = listOf(t38342.now()); Value xa_20652 = element(t38343, 0.0); Value xb_20653 = element(t38343, 1.0); Value A4_20654 = element(t38343, 2.0); Value B13_20655 = element(t38343, 3.0);
{
if (((num(xb_20653) - num(xa_20652)) < 0.1)) {
continue;
}
double n3_20656 = Jmax(2.0, std::ceil(((num(xb_20653) - num(xa_20652)) / 3.0)));
if (equal(kind3_20639, TX(1078))) {
{
Value XS_20667 = Value(array());
{
Value X_20675 = xa_20652;
while (less(X_20675, xb_20653, 0)) {
{
(void)({ const Value t38344 = XS_20667; ({ const Value t38345[] = {X_20675}; invoke(t38344, NM(2), SITE(24495), t38345, uint32_t(1)); }); });
double st5_20676 = ((std::floor(((num(X_20675) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_20504, Value(0.6), 0) && less(Value(st5_20676), xb_20653, 0))) {
(void)({ const Value t38346 = XS_20667; ({ const Value t38347[] = {Value((st5_20676 - 0.05))}; invoke(t38346, NM(2), SITE(24496), t38347, uint32_t(1)); }); });
}
(void)(X_20675 = (less(q2_20504, Value(0.6), 0) ? Value(st5_20676) : add(X_20675, Value(1.86))));
}
}
(void)({ const Value t38348 = XS_20667; ({ const Value t38349[] = {xb_20653}; invoke(t38348, NM(2), SITE(24497), t38349, uint32_t(1)); }); });
}

(void)({ const Value t38350 = c2_18573->v; invoke(t38350, NM(159), SITE(24498), nullptr, uint32_t(0)); });
(void)({ const Value t38351 = XS_20667; ({ const Value t38352[] = {Value(function(w2213, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), world_18575, q2_20504, A4_20654, B13_20655, Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(z_20521), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(m3_20522), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2))}; invoke(t38351, NM(21), SITE(24499), t38352, uint32_t(1)); }); });
{ double i_20685 = (num(lengthOf(XS_20667, SITE(24500))) - 1.0);
for (; (i_20685 >= 0.0); (i_20685 = (i_20685 - 1.0))) {
{
const Value t38354 = listOf(f2211(element(XS_20667, i_20685), Value(0.0), PX_18609, z_20521, PY_18610, m3_20522, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603)); Value x_20686 = element(t38354, 0.0); Value y_20687 = element(t38354, 1.0);
(void)({ const Value t38355 = c2_18573->v; ({ const Value t38356[] = {x_20686, add(y_20687, Value(2.0))}; invoke(t38355, NM(165), SITE(24501), t38356, uint32_t(2)); }); });
}
} }
(void)({ const Value t38357 = c2_18573->v; invoke(t38357, NM(164), SITE(24502), nullptr, uint32_t(0)); });
(void)({ Value t38361 = c2_18573->v; ({ const Value t38360 = ({ const Value t38358[] = {({ const Value t38359[] = {rock3_18666->v, G.BLACK7_1705, Value(0.1)}; call(G.mixc2_1629, undefined, t38359, uint32_t(3)); })}; call(G.css2_1628, undefined, t38358, uint32_t(1)); }); set(t38361, NM(25), t38360, SITE(24503)); t38360; }); });
(void)({ const Value t38362 = c2_18573->v; invoke(t38362, NM(161), SITE(24504), nullptr, uint32_t(0)); });
(void)({ const Value t38363 = c2_18573->v; invoke(t38363, NM(159), SITE(24505), nullptr, uint32_t(0)); });
(void)({ const Value t38364 = XS_20667; ({ const Value t38365[] = {Value(function(w2214, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), world_18575, q2_20504, A4_20654, B13_20655, Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(z_20521), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(m3_20522), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2))}; invoke(t38364, NM(21), SITE(24506), t38365, uint32_t(1)); }); });
(void)({ Value t38370 = c2_18573->v; ({ const Value t38369 = ({ const Value t38366[] = {(less(white2_18624->v, Value(0.3), 1) ? ({ const Value t38367[] = {get(L3_18630->v, NM(78), SITE(24507)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L3_18630->v, NM(263), SITE(24508))))))}; call(G.mixc2_1629, undefined, t38367, uint32_t(3)); }) : ({ const Value t38368[] = {rock3_18666->v, pale2_18667->v, Value((0.16 + (0.16 * num(get(L3_18630->v, NM(263), SITE(24509))))))}; call(G.mixc2_1629, undefined, t38368, uint32_t(3)); })), Value(0.9)}; call(G.css2_1628, undefined, t38366, uint32_t(2)); }); set(t38370, NM(158), t38369, SITE(24510)); t38369; }); });
(void)({ Value t38372 = c2_18573->v; ({ const double t38371 = Jmax(1.0, ((less(white2_18624->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_20522)); set(t38372, NM(162), Value(t38371), SITE(24511)); t38371; }); });
(void)({ const Value t38373 = c2_18573->v; invoke(t38373, NM(163), SITE(24512), nullptr, uint32_t(0)); });
(void)f2212(0.2, ({ const Value t38374[] = {rock3_18666->v, G.BLACK7_1705, Value(0.5)}; call(G.mixc2_1629, undefined, t38374, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_20522)), c2_18573, XS_20667, world_18575, q2_20504, A4_20654, B13_20655, PX_18609, z_20521, PY_18610, m3_20522, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)f2212(0.44, ({ const Value t38375[] = {rock3_18666->v, G.BLACK7_1705, Value(0.45)}; call(G.mixc2_1629, undefined, t38375, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_20522)), c2_18573, XS_20667, world_18575, q2_20504, A4_20654, B13_20655, PX_18609, z_20521, PY_18610, m3_20522, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
if (less(q2_20504, Value(0.2), 1)) {
{
(void)({ Value t38377 = ({ const Value t38376[] = {rock3_18666->v, G.BLACK7_1705, Value(0.3)}; call(G.mixc2_1629, undefined, t38376, uint32_t(3)); }); f2212(0.1, t38377, (0.5 * num(q2_20504)), (0.06 * m3_20522), c2_18573, XS_20667, world_18575, q2_20504, A4_20654, B13_20655, PX_18609, z_20521, PY_18610, m3_20522, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603); });
(void)({ Value t38379 = ({ const Value t38378[] = {rock3_18666->v, pale2_18667->v, Value(0.2)}; call(G.mixc2_1629, undefined, t38378, uint32_t(3)); }); f2212(0.32, t38379, (0.4 * num(q2_20504)), (0.08 * m3_20522), c2_18573, XS_20667, world_18575, q2_20504, A4_20654, B13_20655, PX_18609, z_20521, PY_18610, m3_20522, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603); });
(void)({ Value t38381 = ({ const Value t38380[] = {rock3_18666->v, G.BLACK7_1705, Value(0.24)}; call(G.mixc2_1629, undefined, t38380, uint32_t(3)); }); f2212(0.55, t38381, (0.5 * num(q2_20504)), (0.05 * m3_20522), c2_18573, XS_20667, world_18575, q2_20504, A4_20654, B13_20655, PX_18609, z_20521, PY_18610, m3_20522, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603); });
}
}
if (less(q2_20504, Value(0.8), 0)) {
{
(void)({ const Value t38382 = c2_18573->v; invoke(t38382, NM(159), SITE(24513), nullptr, uint32_t(0)); });
{ double i_20690 = std::floor((num(xa_20652) / 0.62));
for (; ({ double t38384 = i_20690; (t38384 < (num(xb_20653) / 0.62)); }); (i_20690 = (i_20690 + 1.0))) {
{ double e_20691 = 0.0;
for (; (e_20691 < 3.0); (e_20691 = (e_20691 + 1.0))) {
{
double X_20692 = (({ double t38388 = ({ double t38386 = i_20690; (t38386 + (0.5 * double(i32(e_20691) & i32(1.0)))); }); (t38388 + (0.3 * num(({ const Value t38387[] = {get(world_18575, NM(106), SITE(24514)), Value((744.0 + e_20691)), Value(i_20690)}; call(G.hash_226, undefined, t38387, uint32_t(3)); })))); }) * 0.62); Value u_20693 = ({ Value t38389 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t38389, e_20691); }); double t_20694 = f2210(Value(X_20692), world_18575, q2_20504, A4_20654, B13_20655);
if ((less(Value(X_20692), xa_20652, 0) || less(Value(t_20694), add(u_20693, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t38390 = c2_18573->v; ({ Arr* t38391 = array(1); spread(t38391, f2211(Value(X_20692), u_20693, PX_18609, z_20521, PY_18610, m3_20522, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603)); const Value t38391r = invoke(t38390, NM(166), SITE(24515), t38391->a, uint32_t(t38391->n)); keep(t38391); t38391r; }); });
(void)({ const Value t38392 = c2_18573->v; ({ Arr* t38393 = array(1); spread(t38393, f2211(Value((X_20692 + 0.05)), Value(Jmin(t_20694, num(add(u_20693, Value(((e_20691 == 1.0) ? 0.24 : 0.2)))))), PX_18609, z_20521, PY_18610, m3_20522, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603)); const Value t38393r = invoke(t38392, NM(165), SITE(24516), t38393->a, uint32_t(t38393->n)); keep(t38393); t38393r; }); });
}
} }
} }
(void)({ Value t38397 = c2_18573->v; ({ const Value t38396 = ({ const Value t38394[] = {({ const Value t38395[] = {rock3_18666->v, G.BLACK7_1705, Value(0.6)}; call(G.mixc2_1629, undefined, t38395, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_20504))))}; call(G.css2_1628, undefined, t38394, uint32_t(2)); }); set(t38397, NM(158), t38396, SITE(24517)); t38396; }); });
(void)({ const double t38398 = 1.0; set(c2_18573->v, NM(162), Value(t38398), SITE(24518)); t38398; });
(void)({ const Value t38399 = c2_18573->v; invoke(t38399, NM(163), SITE(24519), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38400 = c2_18573->v; invoke(t38400, NM(159), SITE(24520), nullptr, uint32_t(0)); });
for (Walk t38401(listed({listed({A4_20654, Value(1.0)}), listed({B13_20655, Value((-1.0))})})); t38401.next();) { const Value t38402 = listOf(t38401.now()); Value E2_20695 = element(t38402, 0.0); Value d_20696 = element(t38402, 1.0);
{ double e_20697 = 0.0;
for (; (e_20697 < 7.0); (e_20697 = (e_20697 + 1.0))) {
{
Value X_20698 = add(E2_20695, Value((num(d_20696) * ((9.0 * num(({ const Value t38404[] = {get(world_18575, NM(106), SITE(24521)), Value(747.0), Value(e_20697)}; call(G.hash_226, undefined, t38404, uint32_t(3)); }))) - 2.2)))); double u_20699 = (0.1 + (0.16 * num(({ const Value t38405[] = {get(world_18575, NM(106), SITE(24522)), Value(748.0), Value(e_20697)}; call(G.hash_226, undefined, t38405, uint32_t(3)); })))); double w2_20700 = ((u_20699 * 1.5) + (num(smear_18673->v) * 0.25));
if ((less(X_20698, Value((num(xa_20652) - 3.0)), 0) || less(X_20698, add(xb_20653, Value(3.0)), 1))) {
continue;
}
const Value t38406 = listOf(f2211(X_20698, Value(0.0), PX_18609, z_20521, PY_18610, m3_20522, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603)); Value x_20701 = element(t38406, 0.0); Value y_20702 = element(t38406, 1.0);
(void)({ const Value t38407 = c2_18573->v; ({ const Value t38408[] = {Value((num(x_20701) - (w2_20700 * m3_20522))), add(y_20702, Value(2.0))}; invoke(t38407, NM(166), SITE(24523), t38408, uint32_t(2)); }); });
(void)({ const Value t38409 = c2_18573->v; ({ const Value t38410[] = {Value((num(x_20701) - (u_20699 * m3_20522))), Value((num(y_20702) - ((u_20699 * m3_20522) * 0.8)))}; invoke(t38409, NM(165), SITE(24524), t38410, uint32_t(2)); }); });
(void)({ const Value t38411 = c2_18573->v; ({ const Value t38412[] = {add(x_20701, Value(((u_20699 * 0.5) * m3_20522))), Value((num(y_20702) - (u_20699 * m3_20522)))}; invoke(t38411, NM(165), SITE(24525), t38412, uint32_t(2)); }); });
(void)({ const Value t38413 = c2_18573->v; ({ const Value t38414[] = {add(x_20701, Value((w2_20700 * m3_20522))), add(y_20702, Value(2.0))}; invoke(t38413, NM(165), SITE(24526), t38414, uint32_t(2)); }); });
}
} }
}
(void)({ Value t38418 = c2_18573->v; ({ const Value t38417 = ({ const Value t38415[] = {({ const Value t38416[] = {rock3_18666->v, G.BLACK7_1705, Value(0.04)}; call(G.mixc2_1629, undefined, t38416, uint32_t(3)); })}; call(G.css2_1628, undefined, t38415, uint32_t(1)); }); set(t38418, NM(25), t38417, SITE(24527)); t38417; }); });
(void)({ const Value t38419 = c2_18573->v; invoke(t38419, NM(161), SITE(24528), nullptr, uint32_t(0)); });
}
} else {
{
Value wood4_20703 = ({ const Value t38420 = L3_18630->v; ({ const Value t38421[] = {(equal(kind3_20639, TX(1401)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t38420, NM(267), SITE(24529), t38421, uint32_t(1)); }); }); double gap3_20704 = (equal(kind3_20639, TX(1401)) ? 3.2 : 2.4); double W8_20705 = ((equal(kind3_20639, TX(1401)) ? 0.08 : 0.12) * m3_20522); double sm_20706 = ((num(smear_18673->v) * m3_20522) * 0.12);
if (equal(kind3_20639, TX(1401))) {
for (Walk t38422(listed({Value(0.35), Value(0.62), Value(0.88)})); t38422.next();) { Value u_20707 = t38422.now();
(void)f2208(u_20707, Jmax(0.8, (0.028 * m3_20522)), ({ const Value t38423 = L3_18630->v; ({ const Value t38424[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t38423, NM(267), SITE(24530), t38424, uint32_t(1)); }); }), 0.7, c2_18573, n3_20656, xa_20652, xb_20653, PX_18609, z_20521, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603);
}
} else {
for (Walk t38425(listed({Value(0.42), Value(0.8)})); t38425.next();) { Value u_20708 = t38425.now();
(void)f2208(u_20708, (0.11 * m3_20522), wood4_20703, 0.95, c2_18573, n3_20656, xa_20652, xb_20653, PX_18609, z_20521, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603);
}
}
(void)({ const Value t38426 = c2_18573->v; invoke(t38426, NM(159), SITE(24531), nullptr, uint32_t(0)); });
{ double X_20709 = (std::ceil(((num(xa_20652) / gap3_20704) - 0.001)) * gap3_20704);
for (; ({ double t38428 = X_20709; less(Value(t38428), add(xb_20653, Value(0.01)), 0); }); (void)(X_20709 = (X_20709 + gap3_20704))) {
{
Value x_20710 = f2216(Value(X_20709), Value(z_20521), carX_18604, s2_18596, f3_18594, dz_18586); double y_20711 = f2217(Value(f2207(Value(X_20709), world_18575)), Value(z_20521), yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ const Value t38429 = c2_18573->v; ({ const Value t38430[] = {Value(((num(x_20710) - (W8_20705 / 2.0)) - (sm_20706 / 2.0))), Value((y_20711 - (0.98 * m3_20522))), Value((W8_20705 + sm_20706)), Value(((0.98 * m3_20522) + 2.0))}; invoke(t38429, NM(214), SITE(24532), t38430, uint32_t(4)); }); });
}
} }
(void)({ Value t38433 = c2_18573->v; ({ const Value t38432 = ({ const Value t38431[] = {wood4_20703, Value(Jmax(0.7, (W8_20705 / (W8_20705 + (sm_20706 * 0.8)))))}; call(G.css2_1628, undefined, t38431, uint32_t(2)); }); set(t38433, NM(25), t38432, SITE(24533)); t38432; }); });
(void)({ const Value t38434 = c2_18573->v; invoke(t38434, NM(161), SITE(24534), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// own9 55705
Value f2290(Value k2_20986, Value R3_20946, Box* land_18591, Box* n3_20940, Box* f3_18594, double i0_20943) { 
return ({ Value t38873 = get(R3_20946, NM(459), SITE(24795)); element(t38873, ({ const Value t38871 = land_18591->v; ({ const Value t38872[] = {n3_20940->v, f3_18594->v, add(Value(i0_20943), k2_20986)}; invoke(t38871, NM(1380), SITE(24796), t38872, uint32_t(3)); }); })); });
}
// function 57728
Value w2309(const Call& c) { (void)c;     Value a2_21103 = c[0]; Value b_21104 = c[1]; 
return add(a2_21103, b_21104);
}
// put6 64014
Value f2461(Value up6_22022, Value c2_22015, Value low9_22023, Value css12_22016, Value K_22014, Value mid5_22024) { 
if (less(lengthOf(up6_22022, SITE(26130)), Value(2.0), 1)) {
{
(void)({ const Value t40857 = c2_22015; invoke(t40857, NM(159), SITE(26131), nullptr, uint32_t(0)); });
(void)({ const Value t40858 = up6_22022; ({ const Value t40859[] = {Value(function(w2462, "", 2, {c2_22015}, 2))}; invoke(t40858, NM(21), SITE(26132), t40859, uint32_t(1)); }); });
for (Walk t40860(({ const Value t40863 = ({ const Value t40862 = low9_22023; invoke(t40862, NM(211), SITE(26133), nullptr, uint32_t(0)); }); invoke(t40863, NM(201), SITE(26134), nullptr, uint32_t(0)); })); t40860.next();) { const Value t40861 = listOf(t40860.now()); Value x_22029 = element(t40861, 0.0); Value y_22030 = element(t40861, 1.0);
(void)({ const Value t40864 = c2_22015; ({ const Value t40865[] = {x_22029, y_22030}; invoke(t40864, NM(165), SITE(26135), t40865, uint32_t(2)); }); });
}
(void)({ const Value t40866 = c2_22015; invoke(t40866, NM(164), SITE(26136), nullptr, uint32_t(0)); });
(void)({ const Value t40874 = ({ const Value t40867[] = {({ const Value t40868 = K_22014; ({ const Value t40869[] = {Value(600.0), ({ const Value t40870 = K_22014; ({ const Value t40871[] = {({ const Value t40872 = get(K_22014, NM(171), SITE(26137)); ({ const Value t40873[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t40872, NM(267), SITE(26138), t40873, uint32_t(1)); }); }), Value(0.8)}; invoke(t40870, NM(281), SITE(26139), t40871, uint32_t(2)); }); })}; invoke(t40868, NM(284), SITE(26140), t40869, uint32_t(2)); }); }), Value(0.9)}; call(css12_22016, undefined, t40867, uint32_t(2)); }); set(c2_22015, NM(25), t40874, SITE(26141)); t40874; });
(void)({ const Value t40875 = c2_22015; invoke(t40875, NM(161), SITE(26142), nullptr, uint32_t(0)); });
(void)({ const Value t40876 = c2_22015; invoke(t40876, NM(159), SITE(26143), nullptr, uint32_t(0)); });
(void)({ const Value t40877 = mid5_22024; ({ const Value t40878[] = {Value(function(w2463, "", 2, {c2_22015}, 2))}; invoke(t40877, NM(21), SITE(26144), t40878, uint32_t(1)); }); });
(void)({ const Value t40884 = ({ const Value t40879[] = {({ const Value t40880 = K_22014; ({ const Value t40881[] = {Value(600.0), ({ const Value t40882 = get(K_22014, NM(171), SITE(26145)); ({ const Value t40883[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t40882, NM(267), SITE(26146), t40883, uint32_t(1)); }); })}; invoke(t40880, NM(284), SITE(26147), t40881, uint32_t(2)); }); }), Value(0.5)}; call(css12_22016, undefined, t40879, uint32_t(2)); }); set(c2_22015, NM(158), t40884, SITE(26148)); t40884; });
(void)({ const double t40885 = 0.9; set(c2_22015, NM(162), Value(t40885), SITE(26149)); t40885; });
(void)({ const Value t40886 = c2_22015; invoke(t40886, NM(163), SITE(26150), nullptr, uint32_t(0)); });
}
}
(void)({ const double t40889 = ({ const double t40888 = ({ const double t40887 = 0.0; set(mid5_22024, NM(54), Value(t40887), SITE(26151)); t40887; }); set(low9_22023, NM(54), Value(t40888), SITE(26152)); t40888; }); set(up6_22022, NM(54), Value(t40889), SITE(26153)); t40889; });
return undefined;
}
// at14 64048
Value f2467(double e_22055, double j_22056, Value z_22057, Value sd_22048, Value zs_22049) { Globals& G = *now_; 
double G16_22058 = (5.6 + (num(z_22057) * 0.034));
return listed({Value((((j_22056 + (0.5 * double(i32(e_22055) & i32(1.0)))) + (0.5 * (num(({ const Value t40941[] = {sd_22048, Value(1790.0), Value(e_22055), Value(j_22056)}; call(G.hash_226, undefined, t40941, uint32_t(4)); })) - 0.5))) * G16_22058)), add(z_22057, Value(({ double t40943 = ((num(element(zs_22049, Jmin(13.0, (e_22055 + 1.0)))) - num(z_22057)) * 0.4); (t40943 * (num(({ const Value t40942[] = {sd_22048, Value(1791.0), Value(e_22055), Value(j_22056)}; call(G.hash_226, undefined, t40942, uint32_t(4)); })) - 0.5)); })))});
}
// tinhouse 70010
Value w2598(const Call& c) { Globals& G = *now_; (void)c;     Value K_22937 = c[0]; Value P14_22938 = c[1]; Value mat5_22939 = c[2]; Value s2_22940 = c[3]; Value t42805 = c[4]; if (t42805.undef()) t42805 = Value(object()); const Value t42806 = t42805; needObject(t42806); Value t42807 = get(t42806, NM(7), SITE(27324)); if (t42807.undef()) t42807 = Value(0.0); Value x_22941 = t42807; Value t42808 = get(t42806, NM(4), SITE(27325)); if (t42808.undef()) t42808 = Value(7.0); Value w_22942 = t42808; Value t42809 = get(t42806, NM(182), SITE(27326)); if (t42809.undef()) t42809 = Value(2.6); Value h4_22943 = t42809; Value t42810 = get(t42806, NM(341), SITE(27327)); if (t42810.undef()) t42810 = ({ Value t42812 = G.STRONG_2152; element(t42812, double(i32((num(({ const Value t42811[] = {s2_22940, Value(1.0)}; call(G.hash_226, undefined, t42811, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall4_22944 = t42810; Value roof4_22945 = get(t42806, NM(249), SITE(27328)); Value t42813 = get(t42806, NM(204), SITE(27329)); if (t42813.undef()) t42813 = Value(0.0); Value lit6_22946 = t42813; Value t42814 = get(t42806, NM(1544), SITE(27330)); if (t42814.undef()) t42814 = Value(less(({ const Value t42815[] = {s2_22940, Value(2.0)}; call(G.hash_226, undefined, t42815, uint32_t(2)); }), Value(0.5), 0)); Value veranda_22947 = t42814; 
Value rc_22949 = ({ const Value t42817 = roof4_22945; truthy(t42817) ? t42817 : ({ Value t42816 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t42816, double(i32((num(f2599(3.0, s2_22940)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t42818 = P14_22938; ({ const Value t42819[] = {x_22941, Value(0.0), w_22942, h4_22943, ({ const Value t42820[] = {wall4_22944}; call(mat5_22939, undefined, t42820, uint32_t(1)); })}; invoke(t42818, NM(82), SITE(27331), t42819, uint32_t(5)); }); });
if (truthy(({ const Value t42821[] = {P14_22938}; call(G.all2_2156, undefined, t42821, uint32_t(1)); }))) {
(void)({ const Value t42822 = P14_22938; ({ const Value t42823[] = {x_22941, Value(0.0), w_22942, Value(0.45), ({ const Value t42824 = K_22937; ({ const Value t42825[] = {G.BLACK9_2151, Value(0.16)}; invoke(t42824, NM(233), SITE(27332), t42825, uint32_t(2)); }); }), Value(false)}; invoke(t42822, NM(82), SITE(27333), t42823, uint32_t(6)); }); });
}
(void)f2600((num(w_22942) * 0.12), 11.0, K_22937, P14_22938, x_22941, mat5_22939, s2_22940, lit6_22946);
if (less(w_22942, Value(6.0), 1)) {
(void)f2600((num(w_22942) * 0.72), 12.0, K_22937, P14_22938, x_22941, mat5_22939, s2_22940, lit6_22946);
}
(void)({ const Value t42826 = P14_22938; ({ const Value t42827[] = {add(x_22941, Value((num(w_22942) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t42828[] = {({ Value t42829 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t42829, double(i32((num(f2599(5.0, s2_22940)) * 3.0)) | i32(0.0))); })}; call(mat5_22939, undefined, t42828, uint32_t(1)); })}; invoke(t42826, NM(82), SITE(27334), t42827, uint32_t(5)); }); });
(void)({ const Value t42830 = P14_22938; ({ const Value t42831[] = {listed({listed({Value((num(x_22941) - 0.4)), Value((num(h4_22943) - 0.05))}), listed({add(x_22941, Value(0.5)), add(h4_22943, Value(1.15))}), listed({Value((num(add(x_22941, w_22942)) - 0.5)), add(h4_22943, Value(1.15))}), listed({add(add(x_22941, w_22942), Value(0.4)), Value((num(h4_22943) - 0.05))})}), ({ const Value t42832[] = {rc_22949}; call(mat5_22939, undefined, t42832, uint32_t(1)); })}; invoke(t42830, NM(245), SITE(27335), t42831, uint32_t(2)); }); });
if (truthy(({ const Value t42833[] = {P14_22938}; call(G.all2_2156, undefined, t42833, uint32_t(1)); }))) {
{
Value l_22954 = Value(array());
{ double a2_22955 = 1.0;
for (; less(Value(a2_22955), w_22942, 0); (void)(a2_22955 = (a2_22955 + 0.7))) {
(void)({ const Value t42835 = l_22954; ({ const Value t42836[] = {listed({listed({add(x_22941, Value(a2_22955)), h4_22943}), listed({add(x_22941, ({ const Value t42837[] = {Value(0.5), Value((num(w_22942) - 0.5)), Value((a2_22955 / num(w_22942)))}; call(G.mix3_223, undefined, t42837, uint32_t(3)); })), add(h4_22943, Value(1.1))})})}; invoke(t42835, NM(2), SITE(27336), t42836, uint32_t(1)); }); });
} }
(void)({ const Value t42838 = P14_22938; ({ const Value t42839[] = {l_22954, ({ const Value t42840 = K_22937; ({ const Value t42841[] = {G.BLACK9_2151, Value(0.17)}; invoke(t42840, NM(233), SITE(27337), t42841, uint32_t(2)); }); }), Value(0.6)}; invoke(t42838, NM(246), SITE(27338), t42839, uint32_t(3)); }); });
if (less(f2599(6.0, s2_22940), Value(0.5), 0)) {
(void)({ const Value t42842 = P14_22938; ({ const Value t42843[] = {listed({listed({add(x_22941, Value((num(w_22942) * 0.3))), add(h4_22943, Value(0.5))}), listed({add(x_22941, Value((num(w_22942) * 0.34))), add(h4_22943, Value(0.85))}), listed({add(x_22941, Value((num(w_22942) * 0.46))), add(h4_22943, Value(0.8))}), listed({add(x_22941, Value((num(w_22942) * 0.42))), add(h4_22943, Value(0.45))})}), ({ const Value t42844 = K_22937; ({ const Value t42845[] = {G.BLACK9_2151, Value(0.14)}; invoke(t42844, NM(233), SITE(27339), t42845, uint32_t(2)); }); }), Value(false)}; invoke(t42842, NM(245), SITE(27340), t42843, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_22947)) {
{
(void)({ const Value t42846 = P14_22938; ({ const Value t42847[] = {listed({listed({Value((num(x_22941) - 0.3)), Value((num(h4_22943) - 0.3))}), listed({add(x_22941, Value(0.1)), add(h4_22943, Value(0.15))}), listed({Value((num(add(x_22941, w_22942)) - 0.1)), add(h4_22943, Value(0.15))}), listed({add(add(x_22941, w_22942), Value(0.3)), Value((num(h4_22943) - 0.3))})}), ({ const Value t42848[] = {rc_22949}; call(mat5_22939, undefined, t42848, uint32_t(1)); })}; invoke(t42846, NM(245), SITE(27341), t42847, uint32_t(2)); }); });
(void)({ const Value t42849 = P14_22938; ({ const Value t42850[] = {({ const Value t42851 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t42852[] = {Value(function(w2601, "", 1, {x_22941, w_22942, h4_22943}, 2))}; invoke(t42851, NM(16), SITE(27342), t42852, uint32_t(1)); }); }), ({ const Value t42853[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_22939, undefined, t42853, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_22938, NM(235), SITE(27343))))))}; invoke(t42849, NM(246), SITE(27344), t42850, uint32_t(3)); }); });
}
}
return undefined;
}
// door4 71619
Value f2630(double a2_23157, Value P14_23134, Value mat5_23136, Value col_23140) { 
return ({ const Value t43342 = P14_23134; ({ const Value t43343[] = {Value(a2_23157), Value(0.0), Value(1.0), Value(2.1), ({ const Value t43344[] = {(f2627(col_23140) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_23136, undefined, t43344, uint32_t(1)); })}; invoke(t43342, NM(82), SITE(27626), t43343, uint32_t(5)); }); });
}
// function 73385
Value w2731(const Call& c) { (void)c;   const Value c2_23876 = c.fn->held_()[0];  Value p_23941 = c[0]; Value i_23942 = c[1]; 
return ({ const Value t44817 = c2_23876; const Value t44818 = element(t44817, (truthy(i_23942) ? TX(102) : TX(103))); ({ const Value t44819[] = {element(p_23941, 0.0), element(p_23941, 1.0)}; call(t44818, t44817, t44819, uint32_t(2)); }); });
}
// r 77480
Value f2858(Value e_25144, Value i_25136, Value n3_25137) { Globals& G = *now_; 
return ({ const Value t47397[] = {i_25136, e_25144, n3_25137}; call(G.hash_226, undefined, t47397, uint32_t(3)); });
}
Value w2858(const Call& c) { (void)c; const Value i_25136 = c.fn->held_()[0]; const Value n3_25137 = c.fn->held_()[1]; return Value(f2858(c[0], i_25136, n3_25137)); }
// p 84275
Value f2979(double x_26295, double y_26296, Value a2_26289, double k_26292) { 
return listed({add(a2_26289, Value((x_26295 * k_26292))), Value((y_26296 * k_26292))});
}
// t 89647
Value f3140(Value q2_27312, Value K_27303, Value U2_27305) { 
return ({ const Value t52365 = K_27303; ({ const Value t52366[] = {({ const Value t52367 = U2_27305; ({ const Value t52368[] = {q2_27312}; invoke(t52367, NM(633), SITE(32943), t52368, uint32_t(1)); }); })}; invoke(t52365, NM(233), SITE(32944), t52366, uint32_t(1)); }); });
}
// function 90381
Value w3200(const Call& c) { Globals& G = *now_; (void)c;   const Value d_27799 = c.fn->held_()[0];   
Value l_27818 = Value(array());
{ double i_27819 = 0.0;
for (; ({ double t53779 = i_27819; (t53779 <= G.NU_2780); }); (i_27819 = (i_27819 + 1.0))) {
{
double u_27820 = ({ double t53781 = ({ double t53780 = i_27819; (t53780 / G.NU_2780); }); (t53781 * G.TAU47_2736); }); Value row7_27821 = Value(array());
{ double j_27822 = 0.0;
for (; ({ double t53783 = j_27822; (t53783 <= G.NV2_2781); }); (j_27822 = (j_27822 + 1.0))) {
{
double e_27823 = ((Jpow(({ double t53784 = j_27822; (t53784 / G.NV2_2781); }), 0.86) * M_PI) / 2.0); double r_27824 = std::cos(e_27823);
(void)({ const Value t53785 = row7_27821; ({ const Value t53786[] = {listed({({ Value t53787 = get(d_27799, NM(1058), SITE(33779)); add(t53787, Value(((num(get(d_27799, NM(90), SITE(33780))) * r_27824) * std::cos(u_27820)))); }), ({ Value t53788 = get(d_27799, NM(1622), SITE(33781)); add(t53788, Value(((num(get(d_27799, NM(90), SITE(33782))) * r_27824) * std::sin(u_27820)))); }), Value((num(get(d_27799, NM(428), SITE(33783))) * std::sin(e_27823))), Value(((r_27824 * std::cos(u_27820)) / num(get(d_27799, NM(90), SITE(33784))))), Value(((r_27824 * std::sin(u_27820)) / num(get(d_27799, NM(90), SITE(33785))))), Value((std::sin(e_27823) / num(get(d_27799, NM(428), SITE(33786)))))})}; invoke(t53785, NM(2), SITE(33787), t53786, uint32_t(1)); }); });
}
} }
(void)({ const Value t53789 = l_27818; ({ const Value t53790[] = {row7_27821}; invoke(t53789, NM(2), SITE(33788), t53790, uint32_t(1)); }); });
}
} }
return l_27818;
}
// locks 91503
Value f3278(Value K_28432) { Globals& G = *now_; 
Value out10_28433 = Value(array()); const Value t54890 = K_28432; needObject(t54890); Value X02_28434 = get(t54890, NM(117), SITE(34485)); Value X12_28435 = get(t54890, NM(118), SITE(34486));
for (Walk t54891(({ const Value t54892[] = {K_28432}; call(G.seen_2820, undefined, t54892, uint32_t(1)); })); t54891.next();) { Value q2_28436 = t54891.now();
{
Value S37_28437 = ({ const Value t54893[] = {get(K_28432, NM(119), SITE(34487)), q2_28436}; call(G.lockState_2656, undefined, t54893, uint32_t(2)); });
{ Box* k_28438 = box(Value(0.0));
for (bool t54894 = false;; t54894 = true) { if (t54894) { k_28438 = box(k_28438->v); (k_28438->v = Value((num(k_28438->v) + 1.0)));
 } if (!({ Value t54895 = k_28438->v; less(t54895, lengthOf(get(q2_28436, NM(1585), SITE(34488)), SITE(34489)), 0); })) break;
{
Value X_28439 = ({ Value t54896 = get(q2_28436, NM(1585), SITE(34490)); element(t54896, k_28438->v); });
if ((less(X_28439, Value((num(X02_28434) - 4.0)), 0) || less(X_28439, add(X12_28435, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t54897 = out10_28433; ({ const Value t54898[] = {listed({Value(99.0), Value(function(w3279, "", 0, {K_28432, q2_28436, X_28439}, 2))})}; invoke(t54897, NM(2), SITE(34491), t54898, uint32_t(1)); }); });
if (less(({ Value t54899 = get(S37_28437, NM(112), SITE(34492)); element(t54899, k_28438->v); }), Value(0.999), 0)) {
(void)({ const Value t54900 = out10_28433; ({ const Value t54901[] = {listed({Value((({ Value t54906 = ({ const Value t54902 = K_28432; ({ const Value t54903[] = {X_28439, Value(33.0)}; invoke(t54902, NM(296), SITE(34493), t54903, uint32_t(2)); }); }); less(t54906, ({ const Value t54904 = K_28432; ({ const Value t54905[] = {get(K_28432, NM(846), SITE(34494)), Value(33.0)}; invoke(t54904, NM(296), SITE(34495), t54905, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3280, "", 0, {K_28432, q2_28436, S37_28437, Value(reinterpret_cast<uint64_t>(k_28438), 0)}, 2))})}; invoke(t54900, NM(2), SITE(34496), t54901, uint32_t(1)); }); });
}
if (less(({ Value t54907 = get(S37_28437, NM(112), SITE(34497)); element(t54907, k_28438->v); }), Value(0.999), 0)) {
(void)({ const Value t54908 = out10_28433; ({ const Value t54909[] = {listed({add(G.Z0_2806, Value(0.1)), Value(function(w3281, "", 0, {K_28432, q2_28436, S37_28437, Value(reinterpret_cast<uint64_t>(k_28438), 0)}, 2))})}; invoke(t54908, NM(2), SITE(34498), t54909, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t54910 = out10_28433; ({ const Value t54911[] = {listed({Value(99.0), Value(function(w3282, "", 0, {K_28432, q2_28436}, 2))})}; invoke(t54910, NM(2), SITE(34499), t54911, uint32_t(1)); }); });
{ double i_28440 = 0.0;
for (; ({ double t54913 = i_28440; less(Value(t54913), get(q2_28436, NM(1586), SITE(34500)), 0); }); (i_28440 = (i_28440 + 1.0))) {
for (Walk t54914(f3292(q2_28436, i_28440)); t54914.next();) { Value w_28441 = t54914.now();
if ((({ Value t54915 = get(w_28441, NM(83), SITE(34501)); less(t54915, Value((num(X02_28434) - 2.0)), 1); }) && ({ Value t54916 = get(w_28441, NM(83), SITE(34502)); less(t54916, add(X12_28435, Value(2.0)), 0); }))) {
(void)({ const Value t54917 = out10_28433; ({ const Value t54918[] = {listed({get(w_28441, NM(108), SITE(34503)), Value(function(w3283, "", 0, {K_28432, w_28441}, 2))})}; invoke(t54917, NM(2), SITE(34504), t54918, uint32_t(1)); }); });
}
}
} }
}
}
return out10_28433;
}
// strollers 98219
Value f3638(Value K_31110) { Globals& G = *now_; 
Value t_31111 = ({ const Value t61556[] = {K_31110}; call(G.hourOf_2954, undefined, t61556, uint32_t(1)); }); double G16_31112 = 3.6; const Value t61557 = K_31110; needObject(t61557); Value c2_31113 = get(t61557, NM(128), SITE(38016)); Value world_31114 = get(t61557, NM(119), SITE(38017)); Value d_31115 = ({ const Value t61558[] = {K_31110}; call(G.dayOf2_2953, undefined, t61558, uint32_t(1)); }); bool dress8_31116 = less(get(get(K_31110, NM(120), SITE(38018)), NM(103), SITE(38019)), Value(0.1), 0);
double any2_31117 = 0.0;
for (Walk t61559(listed({get(K_31110, NM(117), SITE(38020)), get(K_31110, NM(77), SITE(38021)), get(K_31110, NM(118), SITE(38022))})); t61559.next();) { Value X_31118 = t61559.now();
if (truthy(({ Value t61564 = G.CROWD_3127; element(t61564, ({ Value t61561; t61561 = ({ const Value t61563 = ({ const Value t61562[] = {K_31110, X_31118}; call(G.lookAt2_3022, undefined, t61562, uint32_t(2)); }); if (t61563.none()) goto L61560; get(t61563, NM(91), SITE(38023)); }); L61560: t61561; })); }))) {
(void)(any2_31117 = 1.0);
}
}
if (!truthy(any2_31117)) {
return undefined;
}
{ double row7_31119 = 0.0;
for (; (row7_31119 < 3.0); (row7_31119 = (row7_31119 + 1.0))) {
{ double i_31120 = std::floor(((num(get(K_31110, NM(117), SITE(38024))) - 26.0) / G16_31112)); double e_31121 = std::ceil((num(add(get(K_31110, NM(118), SITE(38025)), Value(26.0))) / G16_31112));
for (; (i_31120 <= e_31121); (i_31120 = (i_31120 + 1.0))) {
{
double s2_31122 = ({ double t61567 = (i_31120 * 3.0); (t61567 + row7_31119); }); Value h4_31123 = ({ const Value t61568[] = {Value(s2_31122), Value(71.0)}; call(G.hash_226, undefined, t61568, uint32_t(2)); }); double X02_31124 = (num(({ double t61570 = i_31120; add(Value(t61570), ({ const Value t61569[] = {Value(s2_31122), Value(72.0)}; call(G.hash_226, undefined, t61569, uint32_t(2)); })); })) * G16_31112); Value look7_31125 = ({ Value t61572; t61572 = ({ const Value t61574 = ({ const Value t61573[] = {K_31110, Value(X02_31124)}; call(G.lookAt2_3022, undefined, t61573, uint32_t(2)); }); if (t61574.none()) goto L61571; get(t61574, NM(91), SITE(38026)); }); L61571: t61572; }); Value n3_31126 = element(G.CROWD_3127, look7_31125);
if (!truthy(n3_31126)) {
continue;
}
Value on13_31127 = ({ const Value t61575[] = {Value((((({ double t61580 = (num(n3_31126) * num(({ const Value t61577 = ({ const Value t61576 = element(G.BUSY_3129, look7_31125); truthy(t61576) ? t61576 : G.DAYTIME_3130; }); ({ const Value t61578[] = {t_31111}; call(t61577, undefined, t61578, uint32_t(1)); }); }))); (t61580 * (1.0 - (0.45 * num(({ const Value t61579[] = {Value((num(get(get(K_31110, NM(120), SITE(38027)), NM(103), SITE(38028))) * 2.0))}; call(G.clamp4_222, undefined, t61579, uint32_t(1)); }))))); }) * 0.62) - num(h4_31123)) * 45.0))}; call(G.clamp4_222, undefined, t61575, uint32_t(1)); });
if ((((((less(on13_31127, Value(0.02), 0) || less(({ const Value t61581 = world_31114; ({ const Value t61582[] = {Value((X02_31124 - 24.0))}; invoke(t61581, NM(401), SITE(38029), t61582, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t61583 = world_31114; ({ const Value t61584[] = {Value(X02_31124)}; invoke(t61583, NM(401), SITE(38030), t61584, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t61585 = world_31114; ({ const Value t61586[] = {Value((X02_31124 + 24.0))}; invoke(t61585, NM(401), SITE(38031), t61586, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t61588; t61588 = ({ const Value t61590 = ({ const Value t61589[] = {K_31110, Value((X02_31124 - 25.0))}; call(G.lookAt2_3022, undefined, t61589, uint32_t(2)); }); if (t61590.none()) goto L61587; get(t61590, NM(91), SITE(38032)); }); L61587: t61588; }))) || !truthy(({ Value t61592; t61592 = ({ const Value t61594 = ({ const Value t61593[] = {K_31110, Value((X02_31124 + 25.0))}; call(G.lookAt2_3022, undefined, t61593, uint32_t(2)); }); if (t61594.none()) goto L61591; get(t61594, NM(91), SITE(38033)); }); L61591: t61592; })))) {
continue;
}
double dir_31128 = (less(({ const Value t61595[] = {Value(s2_31122), Value(73.0)}; call(G.hash_226, undefined, t61595, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still12_31129 = less(({ const Value t61596[] = {Value(s2_31122), Value(74.0)}; call(G.hash_226, undefined, t61596, uint32_t(2)); }), Value(0.14), 0); const Value t61600 = listOf((still12_31129 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t61597[] = {get(K_31110, NM(123), SITE(38034)), Value((0.8 + (0.75 * num(({ const Value t61598[] = {Value(s2_31122), Value(75.0)}; call(G.hash_226, undefined, t61598, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t61599[] = {Value(s2_31122), Value(76.0)}; call(G.hash_226, undefined, t61599, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3016, undefined, t61597, uint32_t(5)); }))); Value u_31130 = element(t61600, 0.0); Value a2_31131 = element(t61600, 1.0);
if (((num(a2_31131) * num(on13_31127)) < 0.03)) {
continue;
}
Value g_31132 = get(c2_31113, NM(45), SITE(38035)); double z_31133 = ({ double t61602 = (46.2 - (row7_31119 * 1.35)); (t61602 + (0.5 * num(({ const Value t61601[] = {Value(s2_31122), Value(77.0)}; call(G.hash_226, undefined, t61601, uint32_t(2)); })))); }); double X_31134 = (X02_31124 + (dir_31128 * num(u_31130))); bool pair3_31135 = (!still12_31129 && less(({ const Value t61603[] = {Value(s2_31122), Value(78.0)}; call(G.hash_226, undefined, t61603, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t61604 = ((num(g_31132) * num(a2_31131)) * num(on13_31127)); set(c2_31113, NM(45), Value(t61604), SITE(38036)); t61604; });

if (pair3_31135) {
(void)f3639((X_31134 - (dir_31128 * 0.75)), (s2_31122 + 50021.0), still12_31129, u_31130, look7_31125, dress8_31116, t_31111, K_31110, z_31133, d_31115, dir_31128);
}
(void)f3639(X_31134, s2_31122, still12_31129, u_31130, look7_31125, dress8_31116, t_31111, K_31110, z_31133, d_31115, dir_31128);
(void)({ const Value t61605 = g_31132; set(c2_31113, NM(45), t61605, SITE(38037)); t61605; });
}
} }
} }
return undefined;
}
// over16 99415
Value f3644(Value K_31184, Value n3_31185, Value z_31186, Value i0_31187, Value N8_31188, Value x02_31189, Value dx_31190, Value SP_31191, Value Y_31192) { Globals& G = *now_; 
Value A3_31193 = ({ Value t61765 = get(K_31184, NM(372), SITE(38132)); element(t61765, get(K_31184, NM(373), SITE(38133))); }); Value B12_31194 = ({ Value t61766 = get(K_31184, NM(372), SITE(38134)); element(t61766, get(K_31184, NM(375), SITE(38135))); });
(void)({ const Value t61767[] = {Value(function(w3646, "", 0, {z_31186, K_31184, n3_31185, i0_31187, N8_31188, x02_31189, dx_31190, SP_31191, Y_31192, A3_31193, B12_31194}, 2))}; call(G.plain_440, undefined, t61767, uint32_t(1)); });
(void)f3542(K_31184, n3_31185, z_31186, i0_31187, N8_31188, x02_31189, dx_31190, SP_31191, Y_31192);
if (truthy(({ const Value t61768 = f3645(TX(1992), A3_31193, B12_31194); !truthy(t61768) ? t61768 : Value(((equal(z_31186, Value(3600.0)) || equal(z_31186, Value(1800.0))) || equal(z_31186, Value(480.0)))); }))) {
(void)f3413(K_31184, n3_31185, z_31186, i0_31187, N8_31188, x02_31189, dx_31190, SP_31191, Y_31192);
}
return undefined;
}
Value w3644(const Call& c) { (void)c;  return Value(f3644(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// plot2 100916
Value f3653(Value sc_31267, Value X_31268, Value n3_31269, Value side7_31270) { Globals& G = *now_; 
Value w_31271 = get(sc_31267, NM(4), SITE(38164)); Value id_31272 = get(get(w_31271, NM(78), SITE(38165)), NM(49), SITE(38166)); Value T4_31273 = element(G.PLOTS_3205, id_31272); Value W8_31274 = ({ Value t61878; t61878 = ({ const Value t61879 = T4_31273; if (t61879.none()) goto L61877; element(t61879, element(G.Z4_3202, n3_31269)); }); L61877: t61878; });
if (((!truthy(W8_31274) || less(element(G.Z4_3202, n3_31269), Value(900.0), 1)) || less(({ const Value t61880 = w_31271; ({ const Value t61881[] = {X_31268, Value(function(w3654, "", 1, {}, 2))}; invoke(t61880, NM(302), SITE(38167), t61881, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_31275 = equal(id_31272, TX(70)); double k_31276 = (less(side7_31270, Value(0.0), 1) ? G.OTHER_3203 : 0.0); Value sd_31277 = get(w_31271, NM(106), SITE(38168));
Box* i_31278 = box(Value(std::floor((num(X_31268) / num(W8_31274)))));
if (less(({ const Value t61882[] = {w_31271, i_31278->v, W8_31274, n3_31269, Value(asia2_31275), Value(k_31276)}; call(G.cross2_3208, undefined, t61882, uint32_t(6)); }), X_31268, 1)) {
(i_31278->v = Value((num(i_31278->v) - 1.0)));
}

Value a2_31280 = ({ const Value t61883[] = {w_31271, i_31278->v, W8_31274, n3_31269, Value(asia2_31275), Value(k_31276)}; call(G.cross2_3208, undefined, t61883, uint32_t(6)); }); Value b_31281 = ({ const Value t61884[] = {w_31271, add(i_31278->v, Value(1.0)), W8_31274, n3_31269, Value(asia2_31275), Value(k_31276)}; call(G.cross2_3208, undefined, t61884, uint32_t(6)); });
if ((less(f3655(0.0, sd_31277, asia2_31275, i_31278, k_31276, n3_31269), Value((asia2_31275 ? 0.93 : 0.9)), 1) || less(({ const Value t61885 = get(sc_31267, NM(78), SITE(38169)); ({ const Value t61886[] = {X_31268, element(G.Z4_3202, n3_31269)}; invoke(t61885, NM(306), SITE(38170), t61886, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t61890 = listOf(({ const Value t61887 = (asia2_31275 ? G.crop_6273 : G.crop2_2959); ({ const Value t61888[] = {({ Value t61889 = get(sc_31267, NM(333), SITE(38171)); add(t61889, Value(((num(f3655(1.0, sd_31277, asia2_31275, i_31278, k_31276, n3_31269)) - 0.5) * (asia2_31275 ? 34.0 : 16.0)))); })}; call(t61887, undefined, t61888, uint32_t(1)); }); })); Value c2_31282 = element(t61890, 0.0); Value u_31283 = element(t61890, 1.0);
if ((!asia2_31275 && less(f3655(7.0, sd_31277, asia2_31275, i_31278, k_31276, n3_31269), Value(0.1), 0))) {
(void)(c2_31282 = TX(2203));
}
Value q2_31284 = (equal(c2_31282, TX(2203)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_31282, TX(57)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_31282, TX(36)) ? ({ const Value t61891[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_31283))))}; call(G.mixc5_3204, undefined, t61891, uint32_t(3)); }) : (equal(c2_31282, TX(43)) ? (asia2_31275 ? ({ const Value t61892[] = {({ const Value t61893[] = {listed({Value(134.0), Value(162.0), Value(66.0)}), listed({Value(84.0), Value(132.0), Value(52.0)}), u_31283}; call(G.mixc5_3204, undefined, t61893, uint32_t(3)); }), listed({Value(120.0), Value(150.0), Value(60.0)}), Value((num(f3655(3.0, sd_31277, asia2_31275, i_31278, k_31276, n3_31269)) * 0.5))}; call(G.mixc5_3204, undefined, t61892, uint32_t(3)); }) : ({ const Value t61894[] = {({ const Value t61895[] = {listed({Value(124.0), Value(164.0), Value(66.0)}), listed({Value(78.0), Value(128.0), Value(50.0)}), ({ const Value t61896[] = {u_31283, Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t61896, uint32_t(3)); })}; call(G.mixc5_3204, undefined, t61895, uint32_t(3)); }), listed({Value(142.0), Value(156.0), Value(66.0)}), Value(({ double t61898 = (num(({ const Value t61897[] = {u_31283, Value(0.7), Value(1.0)}; call(G.ease_225, undefined, t61897, uint32_t(3)); })) * 0.7); (t61898 + (num(f3655(3.0, sd_31277, asia2_31275, i_31278, k_31276, n3_31269)) * 0.12)); }))}; call(G.mixc5_3204, undefined, t61894, uint32_t(3)); })) : (equal(c2_31282, TX(1983)) ? (asia2_31275 ? ({ const Value t61899[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t61900[] = {add(u_31283, Value((0.3 * (num(f3655(3.0, sd_31277, asia2_31275, i_31278, k_31276, n3_31269)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_225, undefined, t61900, uint32_t(3)); })}; call(G.mixc5_3204, undefined, t61899, uint32_t(3)); }) : ({ const Value t61901[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t61902[] = {add(u_31283, Value((0.3 * (num(f3655(3.0, sd_31277, asia2_31275, i_31278, k_31276, n3_31269)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t61902, uint32_t(3)); })}; call(G.mixc5_3204, undefined, t61901, uint32_t(3)); })) : (asia2_31275 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t61903[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3655(4.0, sd_31277, asia2_31275, i_31278, k_31276, n3_31269)}; call(G.mixc5_3204, undefined, t61903, uint32_t(3)); })))))));
return listed({(asia2_31275 ? ({ const Value t61904 = sc_31267; ({ const Value t61905[] = {f742(q2_31284, undefined)}; invoke(t61904, NM(350), SITE(38172), t61905, uint32_t(1)); }); }) : f742(q2_31284, undefined)), Value((equal(c2_31282, TX(57)) && less(get(sc_31267, NM(332), SITE(38173)), Value(0.35), 0))), a2_31280, b_31281});
}
// function 102368
Value w3780(const Call& c) { (void)c;   const Value p_32331 = c.fn->held_()[0]; const Value sc_32323 = c.fn->held_()[1]; const Value s2_32328 = c.fn->held_()[2];  Value side7_32348 = c[0]; 
Value o_32349 = (less(side7_32348, Value(0.0), 0) ? get(p_32331, NM(1665), SITE(38937)) : get(p_32331, NM(1678), SITE(38938)));
return ({ const Value t63461 = sc_32323; ({ const Value t63462[] = {p_32331, side7_32348, o_32349, s2_32328}; invoke(t63461, NM(1166), SITE(38939), t63462, uint32_t(4)); }); });
}
// g 104837
Value w3856(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_32850 = c.fn->held_()[1];  Value e_32855 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t64205 = array(4); t64205->push(i_32849->v); t64205->push(j_32850); t64205->push(Value(661.0)); spread(t64205, e_32855); const Value t64205r = call(G.hash_226, undefined, t64205->a, uint32_t(t64205->n)); keep(t64205); t64205r; })) - 0.5)));
}
// depth 107228
Value f3936(Value s2_33471, Value H6_33472) { Globals& G = *now_; 
const Value t65394 = s2_33471; needObject(t65394); Value w_33473 = get(t65394, NM(4), SITE(40085)); Value h4_33474 = get(t65394, NM(182), SITE(40086)); Value r_33475 = get(t65394, NM(249), SITE(40087)); bool apex_33476 = (({ Value t65395 = get(s2_33471, NM(13), SITE(40088)); less(t65395, Value((0.3 * num(get(s2_33471, NM(450), SITE(40089))))), 0); }) && less(lengthOf(get(s2_33471, NM(221), SITE(40090)), SITE(40091)), Value(4.0), 1));
Value dome3_33477 = ({ const Value t65402 = ({ const Value t65399 = ({ const Value t65398 = ({ const Value t65396 = r_33475; !truthy(t65396) ? t65396 : get(r_33475, NM(15), SITE(40092)); }); !truthy(t65398) ? t65398 : Value(({ Value t65397 = get(r_33475, NM(182), SITE(40093)); less(t65397, Value((0.62 * num(get(r_33475, NM(4), SITE(40094))))), 0); })); }); !truthy(t65399) ? t65399 : Value(less(h4_33474, Value((1.4 * num(w_33473))), 1)); }); !truthy(t65402) ? t65402 : Value(({ Value t65401 = ({ const Value t65400[] = {Value((num(get(r_33475, NM(4), SITE(40095))) - num(w_33473)))}; call(G.abs10_3404, undefined, t65400, uint32_t(1)); }); less(t65401, Value((0.25 * num(w_33473))), 0); })); });
bool cone5_33478 = ((((((!truthy(r_33475) && !truthy(get(s2_33471, NM(1169), SITE(40096)))) && less(w_33473, Value(11.0), 0)) && less(h4_33474, Value((0.85 * num(w_33473))), 1)) && ({ Value t65403 = get(s2_33471, NM(13), SITE(40097)); less(t65403, Value((0.2 * num(w_33473))), 0); })) && less(lengthOf(get(s2_33471, NM(221), SITE(40098)), SITE(40099)), Value(9.0), 0)) && less(get(s2_33471, NM(161), SITE(40100)), Value(0.62), 0));
(void)({ const Value t65420 = (truthy(({ const Value t65419 = ({ const Value t65407 = ({ const Value t65405 = ({ const Value t65404 = get(s2_33471, NM(255), SITE(40101)); truthy(t65404) ? t65404 : dome3_33477; }); truthy(t65405) ? t65405 : Value(cone5_33478); }); truthy(t65407) ? t65407 : Value(((({ Value t65406 = get(H6_33472, NM(15), SITE(40102)); !equal(t65406, ({ 0.0; undefined; })); }) && less(h4_33474, get(H6_33472, NM(15), SITE(40103)), 3)) && less(w_33473, Value(200.0), 0))); }); truthy(t65419) ? t65419 : ({ const Value t65418 = ({ const Value t65416 = ({ const Value t65415 = ({ const Value t65409 = ({ const bool t65408 = !less(get(H6_33472, NM(15), SITE(40104)), h4_33474, 1); !t65408 ? Value(t65408) : get(s2_33471, NM(15), SITE(40105)); }); !truthy(t65409) ? t65409 : Value(!equal(get(s2_33471, NM(1714), SITE(40106)), TX(2414))); }); !truthy(t65415) ? t65415 : Value(({ Value t65414 = ({ const Value t65410[] = {Value(({ Value t65413 = ({ Value t65411 = get(s2_33471, NM(222), SITE(40107)); add(t65411, get(s2_33471, NM(223), SITE(40108))); }); (num(t65413) - (2.0 * num(({ const Value t65412[] = {get(s2_33471, NM(221), SITE(40109))}; call(G.middle2_3418, undefined, t65412, uint32_t(1)); })))); }))}; call(G.abs10_3404, undefined, t65410, uint32_t(1)); }); less(t65414, Value((0.12 * num(w_33473))), 0); })); }); !truthy(t65416) ? t65416 : Value(!((equal(get(s2_33471, NM(1714), SITE(40110)), TX(61)) && less(w_33473, Value(14.0), 1)) && less(w_33473, Value((1.5 * num(h4_33474))), 1))); }); !truthy(t65418) ? t65418 : Value(({ Value t65417 = get(s2_33471, NM(13), SITE(40111)); less(t65417, Value((num(get(s2_33471, NM(450), SITE(40112))) * 1.05)), 0); })); }); })) ? TX(1857) : TX(2416)); set(s2_33471, NM(56), t65420, SITE(40113)); t65420; });
if (truthy(({ const bool t65423 = equal(get(s2_33471, NM(1714), SITE(40114)), TX(61)); !t65423 ? Value(t65423) : ({ const Value t65422 = get(H6_33472, NM(1719), SITE(40115)); truthy(t65422) ? t65422 : Value((((({ Value t65421 = get(s2_33471, NM(13), SITE(40116)); less(t65421, Value((1.03 * num(get(s2_33471, NM(450), SITE(40117))))), 1); }) && less(w_33473, Value((2.6 * num(h4_33474))), 1)) && less(w_33473, Value(5.0), 1)) && !truthy(r_33475))); }); }))) {
{
(void)({ const Value t65424 = TX(2417); set(s2_33471, NM(56), t65424, SITE(40118)); t65424; });
(void)({ const Value t65427 = ({ const Value t65426 = get(H6_33472, NM(862), SITE(40119)); truthy(t65426) ? t65426 : ({ const Value t65425[] = {Value((0.2 * num(w_33473))), Value(1.5), Value(34.0)}; call(G.clamp4_222, undefined, t65425, uint32_t(3)); }); }); set(s2_33471, NM(862), t65427, SITE(40120)); t65427; });
return undefined;
}
}
if (truthy(({ const bool t65438 = (!truthy(r_33475) && equal(get(s2_33471, NM(1714), SITE(40121)), TX(61))); !t65438 ? Value(t65438) : ({ const Value t65437 = ({ const Value t65435 = ({ const Value t65429 = ({ const Value t65428 = get(H6_33472, NM(1347), SITE(40122)); !truthy(t65428) ? t65428 : Value(less(h4_33474, get(H6_33472, NM(1347), SITE(40123)), 3)); }); !truthy(t65429) ? t65429 : Value(less(w_33473, Value(24.0), 1)); }); truthy(t65435) ? t65435 : ({ const Value t65434 = ({ const Value t65432 = ({ const Value t65431 = ({ const Value t65430[] = {get(s2_33471, NM(128), SITE(40124))}; call(G.green3_3411, undefined, t65430, uint32_t(1)); }); !truthy(t65431) ? t65431 : Value(less(w_33473, Value(30.0), 1)); }); !truthy(t65432) ? t65432 : Value(less(h4_33474, Value(4.0), 1)); }); !truthy(t65434) ? t65434 : Value(({ Value t65433 = get(s2_33471, NM(13), SITE(40125)); less(t65433, Value((0.93 * num(get(s2_33471, NM(450), SITE(40126))))), 0); })); }); }); truthy(t65437) ? t65437 : Value((((less(w_33473, Value(14.0), 1) && less(get(s2_33471, NM(161), SITE(40127)), Value(0.56), 0)) && ({ Value t65436 = get(s2_33471, NM(13), SITE(40128)); less(t65436, Value((0.12 * num(w_33473))), 0); })) && less(lengthOf(get(s2_33471, NM(221), SITE(40129)), SITE(40130)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t65439 = TX(631); set(s2_33471, NM(56), t65439, SITE(40131)); t65439; });
(void)({ const Value t65442 = ({ const Value t65441 = get(H6_33472, NM(862), SITE(40132)); truthy(t65441) ? t65441 : ({ const Value t65440[] = {Value((((less(get(s2_33471, NM(161), SITE(40133)), Value(0.56), 0) || (less(get(s2_33471, NM(161), SITE(40134)), Value(0.64), 0) && less(lengthOf(get(s2_33471, NM(221), SITE(40135)), SITE(40136)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_33473))), Value(10.0), Value(260.0)}; call(G.clamp4_222, undefined, t65440, uint32_t(3)); }); }); set(s2_33471, NM(862), t65442, SITE(40137)); t65442; });
return undefined;
}
}
if (equal(get(s2_33471, NM(56), SITE(40138)), TX(1857))) {
(void)({ const Value t65443 = w_33473; set(s2_33471, NM(862), t65443, SITE(40139)); t65443; });
} else {
if (equal(get(s2_33471, NM(1714), SITE(40140)), TX(2414))) {
(void)({ const Value t65445 = ({ const Value t65444 = get(H6_33472, NM(573), SITE(40141)); truthy(t65444) ? t65444 : Value(0.3); }); set(s2_33471, NM(862), t65445, SITE(40142)); t65445; });
} else {
if (equal(get(s2_33471, NM(1714), SITE(40143)), TX(1779))) {
(void)({ const Value t65446 = w_33473; set(s2_33471, NM(862), t65446, SITE(40144)); t65446; });
} else {
if (truthy(r_33475)) {
{
Value rise_33479 = get(r_33475, NM(182), SITE(40145));
if (truthy(({ const Value t65453 = ({ const Value t65447 = get(r_33475, NM(15), SITE(40146)); !truthy(t65447) ? t65447 : Value(less(get(r_33475, NM(4), SITE(40147)), Value(26.0), 0)); }); !truthy(t65453) ? t65453 : Value(({ Value t65452 = ({ const Value t65448[] = {Value(({ Value t65451 = ({ Value t65449 = get(r_33475, NM(222), SITE(40148)); add(t65449, get(r_33475, NM(223), SITE(40149))); }); (num(t65451) - (2.0 * num(({ const Value t65450[] = {get(r_33475, NM(221), SITE(40150))}; call(G.middle2_3418, undefined, t65450, uint32_t(1)); })))); }))}; call(G.abs10_3404, undefined, t65448, uint32_t(1)); }); less(t65452, Value((0.1 * num(get(r_33475, NM(4), SITE(40151))))), 0); })); }))) { (void)({ const Value t65454 = TX(1857); set(r_33475, NM(56), t65454, SITE(40152)); t65454; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t65464 = ({ const bool t65458 = ((({ Value t65455 = get(r_33475, NM(182), SITE(40153)); less(t65455, Value((0.9 * num(get(r_33475, NM(4), SITE(40154))))), 1); }) && less(get(r_33475, NM(4), SITE(40155)), Value(26.0), 0)) && ({ Value t65456 = get(r_33475, NM(13), SITE(40156)); less(t65456, Value((0.9 * num(get(r_33475, NM(450), SITE(40157))))), 0); })); !t65458 ? Value(t65458) : ({ const Value t65457[] = {r_33475}; call(G.taper2_3417, undefined, t65457, uint32_t(1)); }); }); !truthy(t65464) ? t65464 : Value(({ Value t65463 = ({ const Value t65459[] = {Value(({ Value t65462 = ({ Value t65460 = get(r_33475, NM(222), SITE(40158)); add(t65460, get(r_33475, NM(223), SITE(40159))); }); (num(t65462) - (2.0 * num(({ const Value t65461[] = {get(r_33475, NM(221), SITE(40160))}; call(G.middle2_3418, undefined, t65461, uint32_t(1)); })))); }))}; call(G.abs10_3404, undefined, t65459, uint32_t(1)); }); less(t65463, Value((0.1 * num(get(r_33475, NM(4), SITE(40161))))), 0); })); }))) {
(void)({ const Value t65465 = TX(1857); set(r_33475, NM(56), t65465, SITE(40162)); t65465; });
}
(void)({ const Value t65468 = ((equal(get(r_33475, NM(56), SITE(40163)), TX(1857)) || (({ Value t65467 = get(r_33475, NM(13), SITE(40164)); less(t65467, Value((0.24 * num(get(r_33475, NM(450), SITE(40165))))), 0); }) && (less(w_33473, Value(9.0), 0) || less(h4_33474, Value((1.3 * num(w_33473))), 1)))) ? w_33473 : ({ const Value t65466[] = {Value((2.35 * num(rise_33479))), Value(Jmin(4.2, num(w_33473))), Value(Jmax(6.0, Jmin((1.15 * num(w_33473)), 30.0)))}; call(G.clamp4_222, undefined, t65466, uint32_t(3)); })); set(s2_33471, NM(862), t65468, SITE(40166)); t65468; });
}
} else {
if (apex_33476) {
(void)({ const Value t65470 = ({ const Value t65469[] = {Value((1.35 * num(w_33473))), Value(3.0), Value(40.0)}; call(G.clamp4_222, undefined, t65469, uint32_t(3)); }); set(s2_33471, NM(862), t65470, SITE(40167)); t65470; });
} else {
(void)({ const Value t65473 = (less(h4_33474, Value((1.35 * num(w_33473))), 1) ? ({ const Value t65471[] = {w_33473, Value(0.4), Value(55.0)}; call(G.clamp4_222, undefined, t65471, uint32_t(3)); }) : ({ const Value t65472[] = {Value((0.62 * num(w_33473))), Value(1.6), Value((less(w_33473, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_222, undefined, t65472, uint32_t(3)); })); set(s2_33471, NM(862), t65473, SITE(40168)); t65473; });
}
}
}
}
}
if (truthy(({ const Value t65476 = ({ const Value t65475 = ({ const Value t65474 = get(H6_33472, NM(1550), SITE(40169)); !truthy(t65474) ? t65474 : Value(equal(get(s2_33471, NM(1714), SITE(40170)), TX(61))); }); !truthy(t65475) ? t65475 : Value(equal(get(s2_33471, NM(56), SITE(40171)), TX(2416))); }); !truthy(t65476) ? t65476 : Value(less(w_33473, Value(2.2), 1)); }))) {
(void)({ const double t65478 = ({ Value t65477 = get(s2_33471, NM(862), SITE(40172)); Jmax(num(t65477), num(get(H6_33472, NM(1550), SITE(40173)))); }); set(s2_33471, NM(862), Value(t65478), SITE(40174)); t65478; });
}
if (truthy(get(H6_33472, NM(127), SITE(40175)))) {
(void)({ const double t65480 = ({ Value t65479 = get(s2_33471, NM(862), SITE(40176)); Jmin(num(t65479), num(get(H6_33472, NM(127), SITE(40177)))); }); set(s2_33471, NM(862), Value(t65480), SITE(40178)); t65480; });
}
if (truthy(({ const Value t65481 = get(H6_33472, NM(862), SITE(40179)); !truthy(t65481) ? t65481 : Value(!(equal(get(s2_33471, NM(1714), SITE(40180)), TX(2414)) && less(get(H6_33472, NM(862), SITE(40181)), Value(5.0), 1))); }))) {
(void)({ const Value t65482 = get(H6_33472, NM(862), SITE(40182)); set(s2_33471, NM(862), t65482, SITE(40183)); t65482; });
}
return undefined;
}
// street7 108180
Value f4085(Value sc_34283, Value i_34284, Value out10_34285, Value W8_34286, Value off3_34287, Value ground5_34288, Value drawn2_34289) { 
Value f3_34290 = get(i_34284, NM(381), SITE(41258)); Value sg_34291 = get(i_34284, NM(84), SITE(41259)); Value M7_34292 = ({ Value t66727 = get(i_34284, NM(83), SITE(41260)); add(t66727, Value((num(W8_34286) / 2.0))); }); Value cols_34293 = construct(global(NM(396), SITE(41261)), nullptr, uint32_t(0)); Value at14_34295 = Value(function(w4087, "at14", 2, {off3_34287, sg_34291, cols_34293, sc_34283, M7_34292, out10_34285}, 2));
(void)f4066(f3_34290);
Value lots_34297 = construct(global(NM(396), SITE(41262)), nullptr, uint32_t(0)); Value mid5_34299 = construct(global(NM(396), SITE(41263)), nullptr, uint32_t(0));
for (Walk t66728(get(f3_34290, NM(183), SITE(41264))); t66728.next();) { Value s2_34317 = t66728.now();
if (!truthy(get(s2_34317, NM(1290), SITE(41265)))) {
{
Value e_34318 = ({ const Value t66729 = mid5_34299; ({ const Value t66730[] = {get(s2_34317, NM(1730), SITE(41266))}; invoke(t66729, NM(176), SITE(41267), t66730, uint32_t(1)); }); });
if (!truthy(e_34318)) {
(void)({ const Value t66731 = mid5_34299; ({ const Value t66732[] = {get(s2_34317, NM(1730), SITE(41268)), listed({get(s2_34317, NM(222), SITE(41269)), get(s2_34317, NM(223), SITE(41270))})}; invoke(t66731, NM(179), SITE(41271), t66732, uint32_t(2)); }); });
} else {
{
(void)({ const double t66734 = ({ Value t66733 = element(e_34318, 0.0); Jmin(num(t66733), num(get(s2_34317, NM(222), SITE(41272)))); }); put(e_34318, Value(0.0), Value(t66734)); t66734; });
(void)({ const double t66736 = ({ Value t66735 = element(e_34318, 1.0); Jmax(num(t66735), num(get(s2_34317, NM(223), SITE(41273)))); }); put(e_34318, Value(1.0), Value(t66736)); t66736; });
}
}
}
}
}

Value p0_34302 = f4086(Value(0.0), cols_34293, sc_34283, M7_34292, sg_34291, out10_34285); Value side7_34303 = listed({get(p0_34302, NM(128), SITE(41274)), get(p0_34302, NM(115), SITE(41275))});
return made(SHAPE(604), {Value(std::fabs(num(({ const Value t66737[] = {p0_34302}; call(off3_34287, undefined, t66737, uint32_t(1)); })))), listed({Value(((-num(W8_34286)) / 2.0)), Value((num(W8_34286) / 2.0))}), side7_34303, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t66738 = (-num(sg_34291)); (t66738 * num(get(p0_34302, NM(115), SITE(41276)))); })), Value((num(sg_34291) * num(get(p0_34302, NM(128), SITE(41277)))))}), listed({Value((num(sg_34291) * num(get(p0_34302, NM(128), SITE(41278))))), Value((num(sg_34291) * num(get(p0_34302, NM(115), SITE(41279)))))}), Value(function(w4092, "body", 1, {at14_34295, out10_34285, sg_34291, lots_34297, drawn2_34289, ground5_34288, off3_34287, M7_34292, cols_34293, sc_34283}, 2)), at14_34295, Value(function(w4094, "sheet", 2, {at14_34295, out10_34285, off3_34287, sg_34291, cols_34293, sc_34283, M7_34292, lots_34297, drawn2_34289, ground5_34288}, 2))});
}
// one8 108318
Value f4111(Value a2_34448, Value d_34449, Value g_34445, Box* x02_34437, Value y02_34438, Box* x12_34439, Value y12_34440, Value L3_34428, Value c2_34423) { 
Value y_34450 = element(g_34445, 1.0);
for (Walk t66918(listed({listed({a2_34448, x02_34437->v, y02_34438}), listed({d_34449, x12_34439->v, y02_34438}), listed({d_34449, x12_34439->v, y12_34440}), listed({a2_34448, x02_34437->v, y02_34438}), listed({d_34449, x12_34439->v, y12_34440}), listed({a2_34448, x02_34437->v, y12_34440})})); t66918.next();) { const Value t66919 = listOf(t66918.now()); Value q2_34451 = element(t66919, 0.0); Value u_34452 = element(t66919, 1.0); Value v_34453 = element(t66919, 2.0);
(void)({ const Value t66920 = L3_34428; ({ const Value t66921[] = {element(q2_34451, 0.0), add(y_34450, v_34453), element(q2_34451, 1.0), Value(f4109(u_34452, c2_34423)), Value(f4110(v_34453, c2_34423))}; invoke(t66920, NM(2), SITE(41454), t66921, uint32_t(5)); }); });
}
return undefined;
}
// tone3 108522
Value w4122(const Call& c) { (void)c;     Value q2_34514 = c[0]; 
return q2_34514;
}
// list 109374
Value w4167(const Call& c) { (void)c;   const Value w_34741 = c.fn->held_()[0];  Value a2_34756 = c[0]; Value b_34757 = c[1]; Value kind3_34758 = c[2]; 
return (truthy(({ const Value t67653 = kind3_34758; !truthy(t67653) ? t67653 : Value(!equal(kind3_34758, TX(172))); })) ? Value(array()) : ({ const Value t67651 = w_34741; ({ const Value t67652[] = {a2_34756, b_34757, TX(172)}; invoke(t67651, NM(74), SITE(41967), t67652, uint32_t(3)); }); }));
}
// function 109495
Value w4176(const Call& c) { (void)c;   const Value y_34821 = c.fn->held_()[0]; const Value s2_34806 = c.fn->held_()[1]; const Value out10_34764 = c.fn->held_()[2]; const Value cache2_34769 = c.fn->held_()[3]; const Value sc_34762 = c.fn->held_()[4]; const Value S03_34766 = c.fn->held_()[5];  Value v_34823 = c[0]; 
return ({ Value t68017 = element(v_34823, 0.0); Value t68018 = f4174(element(v_34823, 2.0), s2_34806); f4188(t68017, t68018, add(element(v_34823, 1.0), y_34821), out10_34764, cache2_34769, sc_34762, S03_34766); });
}
// function 109558
Value w4197(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_34764 = c.fn->held_()[0]; const Value cache2_34769 = c.fn->held_()[1]; const Value sc_34762 = c.fn->held_()[2]; const Value S03_34766 = c.fn->held_()[3];  Value v_34955 = c[0]; 
return ({ Value t68100 = element(v_34955, 0.0); double t68101 = ({ double t68099 = (G.EL2_3504 - 0.15); (t68099 - num(element(v_34955, 2.0))); }); f4188(t68100, Value(t68101), element(v_34955, 1.0), out10_34764, cache2_34769, sc_34762, S03_34766); });
}
// draw 110097
Value w4255(const Call& c) { (void)c;     Value K_35383 = c[0]; 
return f3508(K_35383, Value(true));
}
// quad2 110245
Value w4287(const Call& c) { (void)c;   const Value side7_35504 = c.fn->held_()[0]; const Value L3_35492 = c.fn->held_()[1];  Value p_35556 = c[0]; Value q2_35557 = c[1]; Value r_35558 = c[2]; Value t_35559 = c[3]; Value c3_35560 = c[4]; Value k_35561 = c[5]; Value w2_35562 = restArgs(c, 6); 
return (less(side7_35504, Value(0.0), 0) ? ({ const Value t69018 = L3_35492; ({ Arr* t69019 = array(7); t69019->push(p_35556); t69019->push(q2_35557); t69019->push(r_35558); t69019->push(t_35559); t69019->push(c3_35560); t69019->push(k_35561); spread(t69019, w2_35562); const Value t69019r = invoke(t69018, NM(1626), SITE(42785), t69019->a, uint32_t(t69019->n)); keep(t69019); t69019r; }); }) : ({ const Value t69020 = L3_35492; ({ const Value t69021[] = {q2_35557, p_35556, t_35559, r_35558, c3_35560, k_35561, element(w2_35562, 1.0), element(w2_35562, 0.0), element(w2_35562, 3.0), element(w2_35562, 2.0)}; invoke(t69020, NM(1626), SITE(42786), t69021, uint32_t(10)); }); }));
}
// sheetOf2 113461
Value f4462(Value q2_36517, Value sx_36518, double i_36519, double j_36520, Box* trim_36102, Value E2_36100, Value kind3_36369, double M7_36352, Value skin3_36368, Value own8_36107, double zH_36132, Value bay4_36348, Value Hd_36130, Value uH_36137, Value put6_36151, Value V3_36150, Value len2_36112, double kS_36114, double S37_36106, double sideY_36115, double TT_36108, double tw_36116, double kE_36118, double th2_36117) { 
if (truthy(({ const Value t70882 = ({ const Value t70869 = ({ const Value t70868 = trim_36102->v; !truthy(t70868) ? t70868 : get(E2_36100, NM(821), SITE(43805)); }); !truthy(t70869) ? t70869 : Value(!truthy(element(kind3_36369, i_36519))); }); !truthy(t70882) ? t70882 : Value(((j_36520 >= M7_36352) ? ({ Value t70872 = element(get(element(q2_36517, 0.0), NM(221), SITE(43806)), 2.0); less(t70872, element(({ const Value t70870 = get(E2_36100, NM(821), SITE(43807)); ({ const Value t70871[] = {Value((-1.0))}; invoke(t70870, NM(53), SITE(43808), t70871, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t70875 = element(get(element(q2_36517, 2.0), NM(221), SITE(43809)), 2.0); less(t70875, Value((num(element(({ const Value t70873 = get(E2_36100, NM(821), SITE(43810)); ({ const Value t70874[] = {Value((-1.0))}; invoke(t70873, NM(53), SITE(43811), t70874, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t70878 = element(get(element(q2_36517, 0.0), NM(221), SITE(43812)), 1.0); less(t70878, Value((num(({ const Value t70877 = ({ const Value t70876 = get(E2_36100, NM(497), SITE(43813)); truthy(t70876) ? t70876 : get(E2_36100, NM(655), SITE(43814)); }); truthy(t70877) ? t70877 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t70881 = element(get(element(q2_36517, 3.0), NM(221), SITE(43815)), 1.0); less(t70881, Value((num(({ const Value t70880 = ({ const Value t70879 = get(E2_36100, NM(497), SITE(43816)); truthy(t70879) ? t70879 : get(E2_36100, NM(655), SITE(43817)); }); truthy(t70880) ? t70880 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t70883 = listOf(f4321(q2_36517, Value(function(w4463, "", 1, {E2_36100}, 2)))); Value a3_36523 = element(t70883, 0.0); Value r4_36524 = element(t70883, 1.0);
(void)f4455(a3_36523, Value(0.0), sx_36518, Value(2.0), E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
return f4455(r4_36524, Value(0.0), sx_36518, Value(1.0), E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
}
}
if ((j_36520 >= M7_36352)) {
return f4455(q2_36517, element(kind3_36369, i_36519), sx_36518, undefined, E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
}
const Value t70884 = listOf(f4321(q2_36517, Value(function(w4464, "", 1, {skin3_36368}, 2)))); Value a2_36521 = element(t70884, 0.0); Value r_36522 = element(t70884, 1.0);
(void)f4455(a2_36521, Value(1.0), sx_36518, undefined, E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
if (!truthy(r_36522)) {
return undefined;
}
(void)({ const Value t70885 = ({ Value t70887 = r_36522; f4321(t70887, Value(function(w4465, "", 1, {skin3_36368}, 2))); }); const Value t70886 = listOf(t70885); a2_36521 = element(t70886, 0.0); r_36522 = element(t70886, 1.0); t70885; });
(void)f4455(a2_36521, Value(2.0), sx_36518, undefined, E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
if (!truthy(r_36522)) {
return undefined;
}
if (truthy(({ const Value t70890 = ({ const Value t70889 = ({ const Value t70888 = own8_36107; !truthy(t70888) ? t70888 : get(get(E2_36100, NM(1279), SITE(43818)), NM(1803), SITE(43819)); }); !truthy(t70889) ? t70889 : Value((j_36520 >= (M7_36352 - num(get(get(E2_36100, NM(1279), SITE(43820)), NM(1803), SITE(43821)))))); }); !truthy(t70890) ? t70890 : Value(less(element(get(element(r_36522, 0.0), NM(221), SITE(43822)), 2.0), Value(zH_36132), 1)); }))) {
return f4455(r_36522, Value(0.0), sx_36518, undefined, E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
}
(void)({ const Value t70891 = ({ Value t70893 = r_36522; f4321(t70893, Value(function(w4466, "", 1, {skin3_36368}, 2))); }); const Value t70892 = listOf(t70891); a2_36521 = element(t70892, 0.0); r_36522 = element(t70892, 1.0); t70891; });
(void)({ Value t70894 = a2_36521; f4455(t70894, element(kind3_36369, i_36519), sx_36518, undefined, E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117); });
(void)f4455(r_36522, Value(3.0), sx_36518, undefined, E2_36100, trim_36102, bay4_36348, Hd_36130, zH_36132, uH_36137, put6_36151, V3_36150, len2_36112, kS_36114, S37_36106, sideY_36115, TT_36108, tw_36116, kE_36118, th2_36117);
return undefined;
}
// at14 113521
Value f4480(Value l_36583, Value m3_36358, double M7_36352, double x_36579) { Globals& G = *now_; 
{ double j_36584 = (num(m3_36358) - 1.0);
for (; (j_36584 > M7_36352); (j_36584 = (j_36584 - 1.0))) {
if (less(element(element(l_36583, (j_36584 - 1.0)), 0.0), Value(x_36579), 3)) {
return ({ const Value t70949[] = {element(element(l_36583, j_36584), 1.0), element(element(l_36583, (j_36584 - 1.0)), 1.0), Value(({ double t70951 = (x_36579 - num(element(element(l_36583, j_36584), 0.0))); (t70951 / Jmax(0.01, ({ Value t70950 = element(element(l_36583, (j_36584 - 1.0)), 0.0); (num(t70950) - num(element(element(l_36583, j_36584), 0.0))); }))); }))}; call(G.mix3_223, undefined, t70949, uint32_t(3)); });
}
} }
return element(element(l_36583, M7_36352), 1.0);
}
// function 113673
Value w4511(const Call& c) { (void)c;     Value q2_36835 = c[0]; 
return Value((({ Value t71057 = element(q2_36835, 0.0); (num(t71057) - (num(element(q2_36835, 2.0)) / 2.0)); }) - 1.0));
}
// function 131287
Value w4636(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37498 = c.fn->held_()[0]; const Value K_37501 = c.fn->held_()[1]; const Value more7_37503 = c.fn->held_()[2]; const Value names6_37502 = c.fn->held_()[3]; const Value two7_37505 = c.fn->held_()[4]; const Value body3_37504 = c.fn->held_()[5]; const Value gl_37497 = c.fn->held_()[6]; const Value out10_37499 = c.fn->held_()[7];  Value p_37518 = c[0]; Value n3_37519 = c[1]; 
Value side7_37520 = f4359(made(SHAPE(670), {get(q2_37498, NM(56), SITE(44539)), get(q2_37498, NM(555), SITE(44540)), get(q2_37498, NM(1086), SITE(44541)), get(q2_37498, NM(1790), SITE(44542)), (less(lengthOf(get(K_37501, NM(531), SITE(44543)), SITE(44544)), Value(1.0), 1) ? n3_37519 : ({ 0.0; undefined; })), more7_37503})); double h4_37521 = (num(get(p_37518, NM(428), SITE(44545))) * 100.0); Value E2_37522 = ({ const Value t72492 = ({ Value t72491 = G.KINDS7_3654; element(t72491, element(names6_37502, n3_37519)); }); truthy(t72492) ? t72492 : f4383(((h4_37521 > 220.0) ? 245.0 : 180.0), h4_37521, ((h4_37521 > 220.0) ? 200.0 : 95.0), Value((h4_37521 > 220.0))); });
(void)({ const Value t72497 = ({ const bool t72496 = !!truthy(get(side7_37520, NM(276), SITE(44546))); !t72496 ? Value(t72496) : ({ const Value t72493 = regex(TX(2597), ""); ({ const Value t72494[] = {({ const Value t72495 = element(names6_37502, n3_37519); truthy(t72495) ? t72495 : TX(2); })}; invoke(t72493, NM(210), SITE(44547), t72494, uint32_t(1)); }); }); }); set(side7_37520, NM(276), t72497, SITE(44548)); t72497; });
(void)({ Value t72501 = (truthy(({ const Value t72499 = ({ const Value t72498 = n3_37519; !truthy(t72498) ? t72498 : two7_37505; }); !truthy(t72499) ? t72499 : Value(!truthy(get(p_37518, NM(133), SITE(44549)))); })) ? two7_37505 : body3_37504); Value t72502 = (truthy(n3_37519) ? null : two7_37505); f4635(side7_37520, E2_37522, t72501, t72502, more7_37503, (num(({ Value t72500 = get(p_37518, NM(532), SITE(44550)); add(t72500, get(p_37518, NM(533), SITE(44551))); })) / 2.0), n3_37519, gl_37497, q2_37498, out10_37499); });
return undefined;
}
// week2 151393
Value f4826(Value s2_38709, Box* stamp3_38577, Box* die2_38583, Box* own8_38578, Box* fell_38633, Box* note2_38570, Box* cap4_38595, Box* RIVALS2_38569, Box* he2_38593, Box* his2_38594, Box* a2_38591) { Globals& G = *now_; 
Value now4_38710 = ({ const Value t74775[] = {s2_38709}; call(stamp3_38577->v, undefined, t74775, uint32_t(1)); }); Value f3_38711 = get(s2_38709, NM(1926), SITE(46191)); Value d_38712 = get(f3_38711, NM(1929), SITE(46192));
if (truthy(d_38712)) {
{
Value D9_38716 = ({ Value t74776 = G.DOOMED_93; element(t74776, get(d_38712, NM(135), SITE(46193))); }); Value c2_38717 = ({ const Value t74777[] = {s2_38709, get(d_38712, NM(49), SITE(46194))}; call(own8_38578->v, undefined, t74777, uint32_t(2)); });
if (truthy(({ const Value t74782 = ({ const Value t74781 = ({ Value t74779; t74779 = ({ const Value t74780 = c2_38717; if (t74780.none()) goto L74778; get(t74780, NM(1929), SITE(46195)); }); L74778: t74779; }); !truthy(t74781) ? t74781 : Value(equal(get(d_38712, NM(1493), SITE(46196)), TX(662))); }); !truthy(t74782) ? t74782 : Value((less(get(c2_38717, NM(1840), SITE(46197)), Value(0.0), 2) || less(get(c2_38717, NM(1847), SITE(46198)), Value(0.0), 2))); }))) {
(void)f4819(s2_38709, c2_38717, TX(2787), stamp3_38577, note2_38570);
}
if ((!truthy(c2_38717) && !equal(get(d_38712, NM(1493), SITE(46199)), TX(2783)))) {
{
if ((equal(get(d_38712, NM(1493), SITE(46200)), TX(662)) || equal(get(d_38712, NM(1493), SITE(46201)), TX(2753)))) {
(void)f4820(s2_38709, get(d_38712, NM(135), SITE(46202)));
} else {
(void)({ const Value t74783 = null; set(f3_38711, NM(1929), t74783, SITE(46203)); t74783; });
}
}
} else {
if (equal(get(d_38712, NM(1493), SITE(46204)), TX(2753))) {
(void)({ const Value t74784 = made(SHAPE(702), {TX(2782), get(d_38712, NM(135), SITE(46205)), get(D9_38716, NM(1941), SITE(46206)), get(D9_38716, NM(1942), SITE(46207)), listed({TX(2788), TX(2789)}), listed({TX(2790), TX(2791)})}); set(s2_38709, NM(769), t74784, SITE(46208)); t74784; });
} else {
if (truthy(({ const bool t74785 = ((equal(get(d_38712, NM(1493), SITE(46209)), TX(2792)) && less(get(d_38712, NM(53), SITE(46210)), now4_38710, 2)) && !truthy(get(s2_38709, NM(769), SITE(46211)))); !t74785 ? Value(t74785) : f4913(s2_38709, own8_38578, stamp3_38577); }))) {
(void)({ const Value t74786 = made(SHAPE(702), {TX(2767), get(d_38712, NM(135), SITE(46212)), (equal(get(D9_38716, NM(1506), SITE(46213)), TX(2795)) ? TX(2793) : TX(2794)), get(D9_38716, NM(1943), SITE(46214)), listed({TX(2796), get(D9_38716, NM(1944), SITE(46215))}), listed({TX(2797), TX(2798)})}); set(s2_38709, NM(769), t74786, SITE(46216)); t74786; });
} else {
if ((equal(get(d_38712, NM(1493), SITE(46217)), TX(2783)) && less(get(d_38712, NM(53), SITE(46218)), now4_38710, 2))) {
{
Value l_38718 = ({ const Value t74789 = ({ const Value t74787 = global(NM(50), SITE(46219)); ({ const Value t74788[] = {get(s2_38709, NM(1945), SITE(46220))}; invoke(t74787, NM(1296), SITE(46221), t74788, uint32_t(1)); }); }); invoke(t74789, NM(637), SITE(46222), nullptr, uint32_t(0)); }); Value n3_38719 = ({ const Value t74794 = ({ Value t74791; t74791 = ({ const Value t74793 = element(l_38718, std::floor(({ Value t74792 = f4827(Value(5.0), die2_38583, s2_38709, now4_38710); (num(t74792) * num(lengthOf(l_38718, SITE(46223)))); }))); if (t74793.none()) goto L74790; get(t74793, NM(115), SITE(46224)); }); L74790: t74791; }); truthy(t74794) ? t74794 : TX(2799); });
(void)({ const Value t74795[] = {s2_38709, glue({TX(2800), n3_38719, TX(2762), ({ const Value t74796[] = {get(D9_38716, NM(140), SITE(46225))}; call(cap4_38595->v, undefined, t74796, uint32_t(1)); }), TX(197), get(D9_38716, NM(1946), SITE(46226)), TX(2801)})}; call(note2_38570->v, undefined, t74795, uint32_t(2)); });
(void)f4820(s2_38709, get(d_38712, NM(135), SITE(46227)));
}
}
}
}
}
}
}
Value t_38714 = ({ Value t74798; t74798 = ({ const Value t74799 = get(f3_38711, NM(1936), SITE(46228)); if (t74799.none()) goto L74797; ({ const Value t74800[] = {Value(function(w4828, "", 1, {now4_38710}, 2))}; invoke(t74799, NM(355), SITE(46229), t74800, uint32_t(1)); }); }); L74797: t74798; });
if (truthy(t_38714)) {
{
(void)({ const Value t74801[] = {s2_38709, ({ Value t74807 = get(({ Value t74802 = G.DOOMED_93; element(t74802, get(t_38714, NM(135), SITE(46230))); }), NM(1947), SITE(46231)); element(t74807, ({ const Value t74803 = t_38714; const double t74805 = num(get(t74803, NM(115), SITE(46232))); const double t74806 = (t74805 + 1.0); set(t74803, NM(115), Value(t74806), SITE(46233)); t74805; })); })}; call(note2_38570->v, undefined, t74801, uint32_t(2)); });
(void)({ const Value t74809 = ({ Value t74808 = add(now4_38710, Value(5.0)); add(t74808, Value(std::floor((num(f4827(Value(6.0), die2_38583, s2_38709, now4_38710)) * 6.0)))); }); set(t_38714, NM(53), t74809, SITE(46234)); t74809; });
}
}
if ((!truthy(get(s2_38709, NM(769), SITE(46235))) && less(now4_38710, Value(3.0), 1))) {
for (Keys t74810(G.KITS_92); t74810.next();) { Value k_38721 = t74810.now();
{
if (truthy(({ const Value t74817 = ({ const Value t74815 = element(f4861(s2_38709), k_38721); truthy(t74815) ? t74815 : Value(less(({ const Value t74814 = ({ Value t74812; t74812 = ({ const Value t74813 = get(f3_38711, NM(1938), SITE(46236)); if (t74813.none()) goto L74811; element(t74813, k_38721); }); L74811: t74812; }); truthy(t74814) ? t74814 : Value(0.0); }), now4_38710, 1)); }); truthy(t74817) ? t74817 : Value(({ Value t74816 = get(s2_38709, NM(64), SITE(46237)); less(t74816, Value((12.0 * num(get(element(G.KITS_92, k_38721), NM(1948), SITE(46238))))), 0); })); }))) {
continue;
}
Value mine5_38722 = ({ const Value t74818 = get(s2_38709, NM(1391), SITE(46239)); ({ const Value t74819[] = {Value(function(w4829, "", 1, {k_38721}, 2))}; invoke(t74818, NM(55), SITE(46240), t74819, uint32_t(1)); }); });
if (({ Value t74822 = f4827(get(element(G.KITS_92, k_38721), NM(6), SITE(46241)), die2_38583, s2_38709, now4_38710); less(t74822, Value((truthy(mine5_38722) ? 0.4 : (0.25 / num(lengthOf(({ const Value t74820 = global(NM(50), SITE(46242)); ({ const Value t74821[] = {G.KITS_92}; invoke(t74820, NM(442), SITE(46243), t74821, uint32_t(1)); }); }), SITE(46244)))))), 1); })) {
continue;
}
Value r_38723 = ({ const Value t74825 = ({ const Value t74823 = global(NM(50), SITE(46245)); ({ const Value t74824[] = {RIVALS2_38569->v}; invoke(t74823, NM(442), SITE(46246), t74824, uint32_t(1)); }); }); ({ const Value t74826[] = {Value(function(w4830, "", 1, {s2_38709}, 2))}; invoke(t74825, NM(52), SITE(46247), t74826, uint32_t(1)); }); }); Value ways2_38724 = ({ Arr* t74827 = array(4); t74827->push(TX(2420)); spread(t74827, (less(get(get(s2_38709, NM(1949), SITE(46248)), NM(1950), SITE(46249)), Value(0.0), 0) ? listed({TX(1136)}) : Value(array()))); spread(t74827, (truthy(lengthOf(get(s2_38709, NM(1391), SITE(46250)), SITE(46251))) ? listed({TX(204)}) : Value(array()))); spread(t74827, (truthy(lengthOf(r_38723, SITE(46252))) ? listed({TX(2802)}) : Value(array()))); Value{t74827}; }); Value w_38725 = element(ways2_38724, std::floor(({ Value t74828 = f4827(Value(9.0), die2_38583, s2_38709, now4_38710); (num(t74828) * num(lengthOf(ways2_38724, SITE(46253)))); }))); Value R3_38726 = element(RIVALS2_38569->v, element(r_38723, std::floor(({ Value t74829 = f4827(Value(11.0), die2_38583, s2_38709, now4_38710); (num(t74829) * num(lengthOf(r_38723, SITE(46254)))); })))); const Value t74830 = listOf(element(get(element(G.KITS_92, k_38721), NM(1896), SITE(46255)), w_38725)); Value title_38728 = element(t74830, 0.0); Value text2_38729 = element(t74830, 1.0);
(void)({ const Value t74832 = made(SHAPE(704), {TX(2763), k_38721, f4831(title_38728, R3_38726, he2_38593, his2_38594), f4831(text2_38729, R3_38726, he2_38593, his2_38594), listed({TX(2803), (truthy(mine5_38722) ? TX(2804) : glue({TX(2805), ({ const Value t74831[] = {get(element(G.KITS_92, k_38721), NM(6), SITE(46256))}; call(a2_38591->v, undefined, t74831, uint32_t(1)); }), TX(2801)}))}), listed({TX(2806), TX(2807)})}); set(s2_38709, NM(769), t74832, SITE(46257)); t74832; });
break;
}
}
}
return undefined;
}
Value w4826(const Call& c) { (void)c; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_38583 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_38633 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_38569 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_38593 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_38594 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_38591 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f4826(c[0], stamp3_38577, die2_38583, own8_38578, fell_38633, note2_38570, cap4_38595, RIVALS2_38569, he2_38593, his2_38594, a2_38591)); }
// function 151468
Value w4841(const Call& c) { (void)c;   const Value s2_38744 = c.fn->held_()[0];  Value k_38763 = c[0]; 
return Value((!truthy(element(f4861(s2_38744), k_38763)) && f4862(s2_38744, k_38763)));
}
// function 151128
Value w4879(const Call& c) { (void)c;   const Value c2_38852 = c.fn->held_()[0];  Value g_38854 = c[0]; 
return Value(({ Value t75157 = get(g_38854, NM(930), SITE(46613)); !equal(t75157, get(c2_38852, NM(49), SITE(46614))); }));
}
// sponsorOffers 153549
Value f5056(Value s2_39434) { Globals& G = *now_; 
double k_39435 = (1.0 + (num(get(s2_39434, NM(64), SITE(48089))) / 28.0)); Value list5_39436 = ({ const Value t76848[] = {s2_39434, ({ const Value t76849 = G.SPONSORS_4674; ({ const Value t76850[] = {Value(function(w5057, "", 1, {s2_39434}, 2))}; invoke(t76849, NM(52), SITE(48090), t76850, uint32_t(1)); }); })}; call(G.shuffle_4612, undefined, t76848, uint32_t(2)); }); Value easy2_39437 = ({ const Value t76851[] = {s2_39434, listed({TX(3172), TX(3173), TX(3174)})}; call(G.pick4_4609, undefined, t76851, uint32_t(2)); }); Value hard_39438 = ({ const Value t76852[] = {s2_39434, listed({TX(3175), TX(1403), TX(3176), TX(3177)})}; call(G.pick4_4609, undefined, t76852, uint32_t(2)); });
if (less(lengthOf(list5_39436, SITE(48091)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5059(element(list5_39436, 0.0), easy2_39437, 150.0, s2_39434, k_39435), ({ Value t76853 = element(list5_39436, 1.0); f5059(t76853, hard_39438, (equal(hard_39438, TX(1403)) ? 420.0 : 330.0), s2_39434, k_39435); })});
}
Value w5056(const Call& c) { (void)c;  return Value(f5056(c[0])); }
// function 154863
Value w5117(const Call& c) { (void)c;     Value x_39647 = c[0]; 
return get(x_39647, NM(181), SITE(48862));
}
// endWeek 155377
Value f5152(Value s2_39821) { Globals& G = *now_; 
if ((!truthy(get(s2_39821, NM(2026), SITE(49816))) && (Jmod(num(get(s2_39821, NM(1901), SITE(49817))), 2.0) == 0.0))) {
for (Walk t78492(({ const Value t78493 = global(NM(50), SITE(49818)); ({ const Value t78494[] = {G.CLASSES_4651}; invoke(t78493, NM(442), SITE(49819), t78494, uint32_t(1)); }); })); t78492.next();) { Value c2_39822 = t78492.now();
{
Value w_39823 = f5000(s2_39821, c2_39822);
if (truthy(({ const Value t78498 = ({ const bool t78496 = equal(c2_39822, ({ const Value t78495[] = {s2_39821}; call(G.classFor_4780, undefined, t78495, uint32_t(1)); })); !t78496 ? Value(t78496) : lengthOf(get(s2_39821, NM(1391), SITE(49820)), SITE(49821)); }); !truthy(t78498) ? t78498 : ({ const Value t78497[] = {s2_39821, Value(0.4)}; call(G.hit_4611, undefined, t78497, uint32_t(2)); }); }))) {
(void)({ const Value t78499[] = {s2_39821, glue({TX(3565), ({ const Value t78500[] = {s2_39821, w_39823}; call(G.nameOf_4724, undefined, t78500, uint32_t(2)); }), TX(3566), get(element(G.CLASSES_4651, c2_39822), NM(64), SITE(49822)), TX(2801)})}; call(G.note_4681, undefined, t78499, uint32_t(2)); });
}
}
}
}
(void)({ Value t78504 = get(s2_39821, NM(1926), SITE(49825)); ({ const Value t78503 = ({ const Value t78501[] = {Value((num(({ const Value t78502 = get(get(s2_39821, NM(1926), SITE(49823)), NM(1546), SITE(49824)); truthy(t78502) ? t78502 : Value(0.0); })) * 0.88))}; call(G.r2_4601, undefined, t78501, uint32_t(1)); }); set(t78504, NM(1546), t78503, SITE(49826)); t78503; }); });
(void)({ const Value t78505 = null; set(s2_39821, NM(2027), t78505, SITE(49827)); t78505; });
if (truthy(get(s2_39821, NM(1960), SITE(49828)))) {
{
double v_39824 = ({ Value t78507 = get(get(s2_39821, NM(1960), SITE(49829)), NM(12), SITE(49830)); Jmin(num(t78507), num(({ const Value t78506[] = {get(s2_39821, NM(1960), SITE(49831))}; call(G.weekly_4806, undefined, t78506, uint32_t(1)); }))); });
(void)({ const Value t78508 = get(s2_39821, NM(1960), SITE(49832)); const Value t78510 = get(t78508, NM(12), SITE(49833)); const double t78511 = (num(t78510) - v_39824); set(t78508, NM(12), Value(t78511), SITE(49834)); t78511; });
(void)f4981(s2_39821, Value((-v_39824)), TX(3023));
if (less(get(get(s2_39821, NM(1960), SITE(49835)), NM(12), SITE(49836)), Value(0.0), 2)) {
{
(void)({ const Value t78512 = null; set(s2_39821, NM(1960), t78512, SITE(49837)); t78512; });
(void)({ const Value t78513[] = {s2_39821, TX(3567), TX(2786)}; call(G.note_4681, undefined, t78513, uint32_t(3)); });
}
}
}
}
{
Value n3_39825 = lengthOf(({ const Value t78514 = get(s2_39821, NM(1391), SITE(49838)); ({ const Value t78515[] = {Value(function(w5153, "", 1, {}, 2))}; invoke(t78514, NM(52), SITE(49839), t78515, uint32_t(1)); }); }), SITE(49840));
if (less(n3_39825, Value(1.0), 1)) {
(void)f4981(s2_39821, Value(((-20.0) * (num(n3_39825) - 1.0))), TX(3568));
}
}
(void)({ const Value t78516[] = {s2_39821, Value((less(get(s2_39821, NM(64), SITE(49841)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known2_4685, undefined, t78516, uint32_t(2)); });
for (Keys t78517(get(s2_39821, NM(1951), SITE(49842))); t78517.next();) { Value id_39827 = t78517.now();
{
Value m3_39828 = element(get(s2_39821, NM(1951), SITE(49843)), id_39827); Value r_39829 = element(G.RIVALS_4668, id_39827);
(void)({ const double t78520 = ({ Value t78519 = get(r_39829, NM(2019), SITE(49844)); Jmin(num(t78519), num(({ Value t78518 = get(m3_39828, NM(2019), SITE(49845)); add(t78518, Value((num(get(r_39829, NM(2019), SITE(49846))) * 0.08))); }))); }); set(m3_39828, NM(2019), Value(t78520), SITE(49847)); t78520; });
double p_39830 = (equal(id_39827, TX(2451)) ? 0.1 : ((equal(id_39827, TX(3569)) || equal(id_39827, TX(3169))) ? 0.05 : 0.018));
if (truthy(({ const Value t78527 = ({ const bool t78524 = ({ Value t78522 = get(m3_39828, NM(924), SITE(49848)); less(t78522, ({ const Value t78521[] = {s2_39821}; call(G.stamp2_4718, undefined, t78521, uint32_t(1)); }), 2); }); !t78524 ? Value(t78524) : ({ const Value t78523[] = {s2_39821, Value(p_39830)}; call(G.hit_4611, undefined, t78523, uint32_t(2)); }); }); !truthy(t78527) ? t78527 : Value(!truthy(({ const Value t78525 = G.TALE_4871; ({ const Value t78526[] = {s2_39821, id_39827}; invoke(t78525, NM(1990), SITE(49849), t78526, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t78530 = ({ Value t78529 = add(({ const Value t78528[] = {s2_39821}; call(G.stamp2_4718, undefined, t78528, uint32_t(1)); }), Value(1.0)); add(t78529, Value(std::floor((f4969(s2_39821) * 3.0)))); }); set(m3_39828, NM(924), t78530, SITE(49850)); t78530; });
if (truthy(({ const bool t78533 = less(({ Value t78531 = get(m3_39828, NM(4), SITE(49851)); add(t78531, get(m3_39828, NM(183), SITE(49852))); }), Value(0.0), 1); !t78533 ? Value(t78533) : ({ const Value t78532[] = {s2_39821, Value(0.5)}; call(G.hit_4611, undefined, t78532, uint32_t(2)); }); }))) {
(void)({ const Value t78534[] = {s2_39821, ({ const Value t78535[] = {s2_39821, TX(3570), listed({glue({get(r_39829, NM(115), SITE(49853)), TX(3081), ({ const Value t78536[] = {get(r_39829, NM(110), SITE(49854))}; call(G.carName_4621, undefined, t78536, uint32_t(1)); }), TX(3571)}), glue({TX(3572), get(r_39829, NM(115), SITE(49855)), TX(3573)}), glue({get(r_39829, NM(115), SITE(49856)), TX(3574), ({ const Value t78537[] = {get(r_39829, NM(110), SITE(49857))}; call(G.carName_4621, undefined, t78537, uint32_t(1)); }), TX(3575)})})}; call(G.say2_4613, undefined, t78535, uint32_t(3)); })}; call(G.note_4681, undefined, t78534, uint32_t(2)); });
}
}
}
}
}
for (Walk t78538(({ Arr* t78539 = array(1); spread(t78539, get(s2_39821, NM(1391), SITE(49858))); Value{t78539}; })); t78538.next();) { Value c2_39831 = t78538.now();
if (truthy(({ const Value t78542 = get(c2_39831, NM(1959), SITE(49859)); !truthy(t78542) ? t78542 : Value(({ Value t78541 = get(c2_39831, NM(1959), SITE(49860)); less(t78541, ({ const Value t78540[] = {s2_39821}; call(G.stamp2_4718, undefined, t78540, uint32_t(1)); }), 2); })); }))) {
{
Value v_39832 = ({ const Value t78543[] = {c2_39831, ({ Arr* t78544 = array(2); t78544->push(s2_39821); spread(t78544, ({ const Value t78545[] = {c2_39831}; call(G.advert_4743, undefined, t78545, uint32_t(1)); })); const Value t78544r = call(G.between5_4610, undefined, t78544->a, uint32_t(t78544->n)); keep(t78544); t78544r; })}; call(G.ofWorth_4744, undefined, t78543, uint32_t(2)); });
(void)f4981(s2_39821, v_39832, TX(3247));
(void)({ const Value t78548 = ({ const Value t78546 = get(s2_39821, NM(1391), SITE(49861)); ({ const Value t78547[] = {Value(function(w5154, "", 1, {c2_39831}, 2))}; invoke(t78546, NM(52), SITE(49862), t78547, uint32_t(1)); }); }); set(s2_39821, NM(1391), t78548, SITE(49863)); t78548; });
(void)({ const Value t78549[] = {s2_39821, ({ const Value t78550[] = {s2_39821, TX(3576), listed({glue({TX(2938), ({ const Value t78551[] = {get(c2_39831, NM(110), SITE(49864))}; call(G.the_4625, undefined, t78551, uint32_t(1)); }), TX(3122), ({ const Value t78552[] = {v_39832}; call(G.money_4604, undefined, t78552, uint32_t(1)); }), TX(3577)}), glue({({ const Value t78553[] = {get(c2_39831, NM(110), SITE(49865))}; call(G.The_4626, undefined, t78553, uint32_t(1)); }), TX(3578), ({ const Value t78554[] = {v_39832}; call(G.money_4604, undefined, t78554, uint32_t(1)); }), TX(3579)}), glue({({ const Value t78555[] = {v_39832}; call(G.money_4604, undefined, t78555, uint32_t(1)); }), TX(3122), ({ const Value t78556[] = {get(c2_39831, NM(110), SITE(49866))}; call(G.the_4625, undefined, t78556, uint32_t(1)); }), TX(3580)})})}; call(G.say2_4613, undefined, t78550, uint32_t(3)); })}; call(G.note_4681, undefined, t78549, uint32_t(2)); });
}
}
}
(void)f5060(s2_39821, TX(2892), undefined);
(void)({ const Value t78557 = G.W7_4870; ({ const Value t78558[] = {s2_39821}; invoke(t78557, NM(1645), SITE(49867), t78558, uint32_t(1)); }); });
(void)({ const Value t78559 = G.TALE_4871; ({ const Value t78560[] = {s2_39821}; invoke(t78559, NM(1645), SITE(49868), t78560, uint32_t(1)); }); });
(void)({ const Value t78561 = null; set(s2_39821, NM(769), t78561, SITE(49869)); t78561; });
if (({ Value t78562 = get(s2_39821, NM(1901), SITE(49870)); less(t78562, Value(G.WEEKS_4598), 3); })) {
{
(void)f5155(s2_39821);
return undefined;
}
}
({ const Value t78563 = s2_39821; const Value t78565 = get(t78563, NM(1901), SITE(49871)); const double t78566 = (num(t78565) + 1.0); set(t78563, NM(1901), Value(t78566), SITE(49872)); t78566; });
(void)f5040(s2_39821);
return undefined;
}
// d 155887
double f5217(Value i_39965) { Globals& G = *now_; 
return (truthy(element(G.T3_4620, i_39965)) ? ({ double t79112 = G.SHORT4_4706; (t79112 / (num(element(get(element(G.T3_4620, i_39965), NM(1862), SITE(50397)), 2.0)) / 3.6)); }) : 0.0);
}
// function 158230
Value w5407(const Call& c) { (void)c;     Value p3_40670 = c[0]; 
(void)({ const Value t80728 = p3_40670; ({ const Value t80729[] = {Value(0.0), Value(0.08), Value(0.08), TX(4071), TX(4044), Value(0.005)}; invoke(t80728, NM(112), SITE(51333), t80729, uint32_t(6)); }); });
(void)({ const Value t80730 = p3_40670; ({ const Value t80731[] = {Value(0.0), Value(0.2), Value(0.055), TX(4071), TX(4044), Value(0.005)}; invoke(t80730, NM(112), SITE(51334), t80731, uint32_t(6)); }); });
(void)({ const Value t80732 = p3_40670; ({ const Value t80733[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(3985), Value(0.0)}; invoke(t80732, NM(126), SITE(51335), t80733, uint32_t(6)); }); });
(void)({ const Value t80734 = p3_40670; ({ const Value t80735[] = {Value(0.02), Value(0.2), Value(function(w5408, "", 1, {}, 2)), Value((-1.5))}; invoke(t80734, NM(431), SITE(51336), t80735, uint32_t(4)); }); });
return undefined;
}
// function 158824
Value w5440(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_40820 = c.fn->held_()[0];  Value p2_40833 = c[0]; 
(void)({ const Value t81048 = p2_40833; ({ const Value t81049[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t81048, NM(314), SITE(51546), t81049, uint32_t(5)); }); });
(void)({ const Value t81050 = p2_40833; ({ const Value t81051[] = {Value(0.0), Value(0.0), Value(0.14), TX(4100), Value(0.0)}; invoke(t81050, NM(112), SITE(51547), t81051, uint32_t(5)); }); });
(void)({ const Value t81052 = p2_40833; ({ const Value t81053[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t81054[] = {up6_40820}; call(G.css11_5024, undefined, t81054, uint32_t(1)); }), Value(0.0)}; invoke(t81052, NM(112), SITE(51548), t81053, uint32_t(5)); }); });
return undefined;
}
// at14 159650
Value f5494(Value id_41017, Value P14_40967) { 
return element(get(P14_40967, NM(53), SITE(51916)), id_41017);
}
// function 159802
Value w5533(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_41076 = c.fn->held_()[0];  Value p3_41079 = c[0]; 
return ({ const Value t82039[] = {p3_41079, q2_41076}; call(G.box4_1542, undefined, t82039, uint32_t(2)); });
}
// passes 161379
Value f5736(Value G16_41676, double a2_41677, double b_41678, double c2_41679, double d_41680) { 
Value x02_41681 = get(G16_41676, NM(534), SITE(52836)); Value x12_41682 = get(G16_41676, NM(532), SITE(52837)); double go4_41683 = Jmin((num(get(G16_41676, NM(58), SITE(52838))) * 0.74), (2.35 * (b_41678 - a2_41677))); double top2_41684 = Jmin(({ Value t83335 = get(G16_41676, NM(428), SITE(52839)); (num(t83335) - (truthy(get(G16_41676, NM(1133), SITE(52840))) ? 0.3 : 0.2)); }), 1.72); double low9_41685 = Jmax(num(add(get(G16_41676, NM(528), SITE(52841)), Value(0.16))), 0.5); double m3_41686 = ((top2_41684 + low9_41685) / 2.0); Value tall2_41687 = (less(get(G16_41676, NM(428), SITE(52843)), Value(2.1), 1) ? Value(2.0) : add(get(G16_41676, NM(428), SITE(52842)), Value(0.3))); Value from3_41688 = add(x02_41681, Value((equal(get(G16_41676, NM(56), SITE(52846)), TX(1285)) ? (num(get(G16_41676, NM(58), SITE(52844))) * 0.29) : ((num(get(G16_41676, NM(58), SITE(52845))) - go4_41683) * 0.1)))); double back5_41689 = (num(x12_41682) - (go4_41683 * 0.98));
return made(SHAPE(939), {Value(top2_41684), Value(low9_41685), Value(function(w5737, "at", 1, {Value(b_41678), Value(a2_41677), from3_41688, Value(go4_41683), Value(top2_41684), G16_41676, x02_41681, x12_41682, tall2_41687, Value(m3_41686), Value(c2_41679), Value(d_41680), Value(back5_41689), Value(low9_41685)}, 0))});
}
// brakes 161630
Value f5773(Value c2_41886) { Globals& G = *now_; 
if (truthy(get(get(c2_41886, NM(425), SITE(53059)), NM(1133), SITE(53060)))) {
return f5770(c2_41886);
}
const Value t83676 = c2_41886; needObject(t83676); Value G16_41887 = get(t83676, NM(425), SITE(53061)); Value n3_41888 = get(G16_41887, NM(539), SITE(53062)); Value w_41889 = get(G16_41887, NM(359), SITE(53063)); Value up6_41890 = ({ const Value t83677 = get(c2_41886, NM(635), SITE(53064)); !t83677.none() ? t83677 : Value((equal(get(c2_41886, NM(909), SITE(53065)), TX(2886)) ? 0.5 : 0.2)); }); Value hx7_41891 = get(w_41889, NM(7), SITE(53066)); Value hy2_41892 = add(up6_41890, get(w_41889, NM(126), SITE(53067))); double R3_41893 = (num(get(w_41889, NM(206), SITE(53068))) * 0.72); Value mx_41894 = add(add(hx7_41891, get(w_41889, NM(126), SITE(53069))), Value(0.24)); Value pose3_41895 = (equal(get(c2_41886, NM(909), SITE(53070)), TX(2886)) ? TX(180) : TX(4497)); double fl_41896 = ((num(hx7_41891) - num(get(w_41889, NM(126), SITE(53071)))) - 0.5);
return made(SHAPE(848), {TX(4085), listed({Value((num(hx7_41891) - 0.1)), Value((0.9 + (num(up6_41890) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_41886, NM(909), SITE(53072)), TX(4085)})}), ({ Arr* t83678 = array(3); spread(t83678, ({ const Value t83679[] = {({ const Value t83680[] = {Value(0.02), Value(0.7)}; call(G.backs2_4924, undefined, t83680, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83679, uint32_t(2)); })); t83678->push(listed({Value(1.93), TX(1406)})); spread(t83678, (equal(get(c2_41886, NM(909), SITE(53073)), TX(2886)) ? listed({listed({Value(3.36), TX(2672)}), listed({Value(4.03), TX(4408)})}) : ({ const Value t83681[] = {({ const Value t83682[] = {Value(3.36), Value(4.4)}; call(G.backs2_4924, undefined, t83682, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83681, uint32_t(2)); }))); Value{t83678}; }), Value(function(w5774, "at", 1, {hx7_41891, Value(fl_41896), hy2_41892, Value(R3_41893), c2_41886, mx_41894, pose3_41895, up6_41890, n3_41888, w_41889, G16_41887}, 0))});
}
Value w5773(const Call& c) { (void)c;  return Value(f5773(c[0])); }
// swapBelow 161925
Value f5848(Value c2_42155, Value i1_42156, Value i2_42157) { Globals& G = *now_; 
const Value t84126 = c2_42155; needObject(t84126); Value G16_42158 = get(t84126, NM(425), SITE(53311)); Value d_42159 = ({ const Value t84127[] = {G16_42158}; call(G.side6_5153, undefined, t84127, uint32_t(1)); }); double up6_42160 = (equal(get(c2_42155, NM(909), SITE(53312)), TX(2886)) ? 1.62 : 0.0); double F6_42161 = (truthy(up6_42160) ? 0.0 : (-G.DEEP5_4894)); Value X_42162 = get(G16_42158, NM(1916), SITE(53313)); double y02_42163 = (up6_42160 + 0.22); double y12_42164 = (F6_42161 + 0.98); double s2_42165 = ({ const double t84128 = Jsign((num(get(G16_42158, NM(128), SITE(53314))) - num(X_42162))); truthy(t84128) ? t84128 : 1.0; }); Value mx_42166 = add(X_42162, Value((s2_42165 * 0.62))); Value far7_42167 = (less(d_42159, Value(0.0), 1) ? get(G16_42158, NM(532), SITE(53315)) : get(G16_42158, NM(534), SITE(53316))); double away3_42168 = 1.05;
return made(SHAPE(870), {TX(2742), listed({Value(3.75), Value(8.7)}), Value(function(w5849, "view", 1, {X_42162, Value(s2_42165), Value(up6_42160), G16_42158}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_42155, NM(909), SITE(53317)), TX(2742)}), listed({Value(8.7), get(c2_42155, NM(909), SITE(53318)), TX(2750)}), listed({Value(11.3), get(c2_42155, NM(909), SITE(53319)), TX(4084)})}), ({ Arr* t84129 = array(8); t84129->push(listed({Value(0.02), TX(3932)})); t84129->push(listed({Value(0.96), TX(3933), Value(0.0), Value(0.5), Value(2.05)})); t84129->push(listed({Value(2.36), TX(3939), Value(0.0), Value(0.5), Value(3.54)})); t84129->push(listed({Value(3.86), TX(3939), Value(0.0), Value(0.5), Value(4.94)})); spread(t84129, ({ const Value t84130[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(204)}; call(G.cue_4928, undefined, t84130, uint32_t(2)); })); spread(t84129, ({ const Value t84131[] = {({ const Value t84132[] = {Value(6.72), Value(7.9)}; call(G.backs2_4924, undefined, t84132, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t84131, uint32_t(2)); })); t84129->push(listed({Value(7.95), TX(3933), Value((-2.0)), Value(0.5), Value(8.44)})); t84129->push(listed({Value(11.4), TX(791)})); Value{t84129}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5850, "at", 1, {c2_42155, d_42159, G16_42158, far7_42167, Value(y02_42163), Value(y12_42164), Value(s2_42165), Value(away3_42168), mx_42166, Value(F6_42161), X_42162, Value(up6_42160), i1_42156, i2_42157}, 0))});
}
// weeks3 162657
Value f5865(Value room8_42213, Value q2_42214) { Globals& G = *now_; 
Value w_42215 = ({ const Value t84229 = get(q2_42214, NM(1901), SITE(53370)); truthy(t84229) ? t84229 : Value(1.0); }); Value s2_42216 = ({ const Value t84230 = get(q2_42214, NM(1342), SITE(53371)); truthy(t84230) ? t84230 : w_42215; }); Value L3_42217 = ({ const Value t84231[] = {Value(((num(w_42215) - 1.0) / 19.0))}; call(G.clamp41_5169, undefined, t84231, uint32_t(1)); });
if (truthy(element(G.OWN9_5127, room8_42213))) {
return ({ const Value t84237 = ({ Value t84233; t84233 = ({ const Value t84234 = element(G.OWN9_5127, room8_42213); const Value t84235 = get(t84234, NM(1963), SITE(53372)); if (t84235.none()) goto L84232; ({ const Value t84236[] = {q2_42214, s2_42216, L3_42217}; call(t84235, t84234, t84236, uint32_t(3)); }); }); L84232: t84233; }); truthy(t84237) ? t84237 : Value(object()); });
}
if (equal(room8_42213, TX(2884))) {
return made(SHAPE(994), {Value(Jmod(num(add(({ const Value t84238[] = {w_42215}; call(G.monthOf_4569, undefined, t84238, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_42216), 9.0)), ({ Value t84239 = listed({TX(3836), TX(4535), TX(4536), TX(4537), TX(4538)}); element(t84239, Jmod(num(s2_42216), 5.0)); }), Value((((3.0 - Jmod(num(s2_42216), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_42216), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t84240[] = {Value((num(s2_42216) / 14.0))}; call(G.clamp41_5169, undefined, t84240, uint32_t(1)); })}), ((Jmod(num(s2_42216), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_42216), 6.0) == 3.0) ? TX(2743) : Value(true))), Value((Jmod(num(s2_42216), 6.0) == 4.0)), Value((Jmod(num(s2_42216), 4.0) == 3.0)), ((Jmod(num(s2_42216), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_42216), 40.0) < 6.0) ? made(SHAPE(995), {Value(0.0), Value(1.0)}) : made(SHAPE(996), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_42216), 20.0) == 19.0) ? TX(3817) : TX(4539))});
}
return made(SHAPE(997), {Value((7.0 + std::floor((num(s2_42216) * 1.6)))), ({ const Value t84241[] = {add(Value(0.05), L3_42217)}; call(G.clamp41_5169, undefined, t84241, uint32_t(1)); }), ({ const Value t84242[] = {Value((0.15 + (num(L3_42217) * 0.85)))}; call(G.clamp41_5169, undefined, t84242, uint32_t(1)); })});
}
// at 164550
Value w5932(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42521 = c.fn->held_()[0]; const Value b_42522 = c.fn->held_()[1]; const double cut3_42523 = num(c.fn->held_()[2]); const Value e_42520 = c.fn->held_()[3];  Value t_42526 = c[0]; 
double j_42527 = (0.006 * std::sin((num(t_42526) * 88.0))); Value men_42528 = listed({made(SHAPE(921), {TX(2880), a2_42521, Value((-1.0)), (less(t_42526, Value(4.0), 0) ? TX(941) : TX(816)), t_42526}), made(SHAPE(921), {TX(4339), add(a2_42521, Value(1.2)), Value((-1.0)), (less(t_42526, Value(3.2), 0) ? TX(762) : TX(4364)), t_42526})});
if (!equal(b_42522, TX(2880))) {
(void)({ const Value t84825 = men_42528; ({ const Value t84826[] = {made(SHAPE(1011), {b_42522, add(a2_42521, Value(0.56)), Value((-1.0)), (less(t_42526, Value(3.4), 0) ? TX(941) : TX(816)), Value(Jmax(0.0, (num(t_42526) - 3.4))), Value(1.0)})}; invoke(t84825, NM(2), SITE(53844), t84826, uint32_t(1)); }); });
}
return made(SHAPE(1014), {made(SHAPE(1015), {Value(1.0), Value(true), Value(j_42527)}), men_42528, made(SHAPE(897), {({ const Value t84827[] = {t_42526, Value((cut3_42523 - 0.4)), Value((cut3_42523 + 1.0))}; call(G.S35_5258, undefined, t84827, uint32_t(3)); })}), Value(function(w5933, "fx", 2, {t_42526, e_42520}, 2))});
}
// at 164569
Value w5937(const Call& c) { (void)c;   const Value G16_42536 = c.fn->held_()[0]; const Value small11_42542 = c.fn->held_()[1]; const Value who4_42543 = c.fn->held_()[2]; const Value a2_42538 = c.fn->held_()[3]; const Value d_42534 = c.fn->held_()[4]; const bool first3_42537 = truthy(c.fn->held_()[5]); const double stop2_42539 = num(c.fn->held_()[6]);  Value t_42546 = c[0]; 
double g_42547 = f5935(t_42546, stop2_42539); Value y_42548 = (less(t_42546, Value(5.0), 1) ? made(SHAPE(1016), {TX(2880), ({ Value t84844 = get(G16_42536, NM(128), SITE(53858)); add(t84844, Value((truthy(small11_42542) ? 0.1 : 0.0))); }), Value(1.0), TX(791), TX(4594), Value((num(t_42546) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1017), {made(SHAPE(1018), {Value(g_42547), Value((g_42547 / num(get(get(G16_42536, NM(359), SITE(53859)), NM(126), SITE(53860))))), Value((g_42547 / num(get(get(G16_42536, NM(359), SITE(53861)), NM(126), SITE(53862))))), Value(0.0), Value(true), Value((less(t_42546, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_42546, Value(4.1), 0) ? (0.003 * std::sin((num(t_42546) * 90.0))) : 0.0))}), ({ Arr* t84845 = array(2); spread(t84845, (truthy(y_42548) ? listed({y_42548}) : Value(array()))); spread(t84845, ({ const Value t84846 = who4_42543; ({ const Value t84847[] = {Value(function(w5938, "", 2, {a2_42538, t_42546}, 2))}; invoke(t84846, NM(16), SITE(53863), t84847, uint32_t(1)); }); })); Value{t84845}; }), made(SHAPE(1019), {get(d_42534, NM(2052), SITE(53864)), Value((first3_42537 ? 0.06 : (less(t_42546, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// view 164576
Value w5940(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42555 = c.fn->held_()[0]; const Value a2_42557 = c.fn->held_()[1];  Value t_42566 = c[0]; 
return listed({({ const Value t84854[] = {Value((num(add(add(get(G16_42555, NM(534), SITE(53868)), a2_42557), Value(1.4))) / 2.0)), add(a2_42557, Value(0.25)), ({ const Value t84855[] = {t_42566, Value(1.5), Value(3.0)}; call(G.S35_5258, undefined, t84855, uint32_t(3)); })}; call(G.mix31_5255, undefined, t84854, uint32_t(3)); }), Value(1.25), ({ const Value t84856[] = {Value(1.2), Value(1.6), ({ const Value t84857[] = {t_42566, Value(1.5), Value(3.0)}; call(G.S35_5258, undefined, t84857, uint32_t(3)); })}; call(G.mix31_5255, undefined, t84856, uint32_t(3)); })});
}
// say3 172893
Value w6036(const Call& c) { Globals& G = *now_; (void)c;     Value text2_42936 = c[0]; Value t85839 = c[1]; if (t85839.undef()) t85839 = TX(2); Value cls_42937 = t85839; Value t85840 = c[2]; if (t85840.undef()) t85840 = Value(0.0); Value hold4_42938 = t85840; 
Value p_42939 = ({ const Value t85841[] = {TX(4753)}; call(G.__5557, undefined, t85841, uint32_t(1)); });
if ((!truthy(hold4_42938) && ({ Value t85843 = ({ const Value t85842 = global(NM(1028), SITE(54775)); invoke(t85842, NM(939), SITE(54776), nullptr, uint32_t(0)); }); less(t85843, G.sayT_5621, 0); }))) {
return undefined;
}
if (truthy(({ const Value t85846 = text2_42936; !truthy(t85846) ? t85846 : ({ const Value t85844 = get(G.body2_5558, NM(18), SITE(54777)); ({ const Value t85845[] = {TX(4754)}; invoke(t85844, NM(2345), SITE(54778), t85845, uint32_t(1)); }); }); }))) {
(void)(text2_42936 = ({ const Value t85847[] = {text2_42936}; call(G.spoken_5858, undefined, t85847, uint32_t(1)); }));
}
if (({ Value t85848 = get(p_42939, NM(2317), SITE(54779)); !equal(t85848, text2_42936); })) {
{
Value l_42940 = ({ const Value t85849 = text2_42936; ({ const Value t85850[] = {regex(TX(4755), "")}; invoke(t85849, NM(20), SITE(54780), t85850, uint32_t(1)); }); });
(void)({ const Value t85851 = TX(2); set(p_42939, NM(2317), t85851, SITE(54781)); t85851; });
if (less(lengthOf(l_42940, SITE(54782)), Value(1.0), 1)) {
for (Walk t85852(l_42940); t85852.next();) { Value q2_42941 = t85852.now();
{
Value e_42942 = ({ const Value t85853 = global(NM(5), SITE(54783)); ({ const Value t85854[] = {TX(4756)}; invoke(t85853, NM(39), SITE(54784), t85854, uint32_t(1)); }); });
(void)({ const Value t85855 = q2_42941; set(e_42942, NM(2317), t85855, SITE(54785)); t85855; });
(void)({ const Value t85856 = p_42939; ({ const Value t85857[] = {e_42942}; invoke(t85856, NM(2346), SITE(54786), t85857, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t85858 = text2_42936; set(p_42939, NM(2317), t85858, SITE(54787)); t85858; });
}
}
}
(void)({ const Value t85859[] = {p_42939}; call(G.fitted_5620, undefined, t85859, uint32_t(1)); });
(void)({ const Value t85860 = cls_42937; set(p_42939, NM(2347), t85860, SITE(54788)); t85860; });
(void)(G.sayT_5621 = (truthy(hold4_42938) ? add(({ const Value t85861 = global(NM(1028), SITE(54789)); invoke(t85861, NM(939), SITE(54790), nullptr, uint32_t(0)); }), hold4_42938) : Value(0.0)));
return undefined;
}
// of 66
Value w6122(const Call& c) { (void)c; Value self = c.self;    Value kind3_43192 = c[0]; Value v_43193 = c[1]; 
const Value t87407 = listOf(element(get(self, NM(554), SITE(56519)), kind3_43192)); Value k_43194 = element(t87407, 0.0); Value t87408 = element(t87407, 2.0); if (t87408.undef()) t87408 = Value(0.0); Value p_43195 = t87408;
return add(Value((num(v_43193) * num(k_43194))), p_43195);
}
// function 702
Value w6203(const Call& c) { (void)c;     Value c2_43428 = c[0]; 
return element(c2_43428, 0.0);
}
// topOf2 1106
Value f6261(Value km_43746, Value U2_43709) { 
return (f6260(U2_43709) ? Value((std::ceil((((num(km_43746) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_43746);
}
// max 2594
Value w6380(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 3115
Value w6433(const Call& c) { (void)c; Value self = c.self;  const Value clk2_43698 = c.fn->held_()[0]; const Value figured_43728 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2];  Value p_44942 = c[0]; Value S37_44943 = c[1]; Value D9_44944 = c[2]; 
Value W8_44945 = TX(5743); Value st4_44946 = made(SHAPE(1085), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t91658 = p_44942; ({ const Value t91659[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t91660 = p_44942; ({ const Value t91661[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5547), TX(5744), TX(245)}; invoke(t91660, NM(1062), SITE(59433), t91661, uint32_t(7)); }); }), TX(5187), Value(1.4)}; invoke(t91658, NM(278), SITE(59434), t91659, uint32_t(5)); }); });
(void)({ const Value t91662 = p_44942; ({ const Value t91663[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5415), TX(5160), Value(1.2)}; invoke(t91662, NM(278), SITE(59435), t91663, uint32_t(5)); }); });
Value top2_44947 = f6261(Value(240.0), U2_43709); double every_44948 = (less(top2_44947, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_44949 = 0.0;
for (; ({ double t91665 = k_44949; (t91665 <= (num(top2_44947) / 2.0)); }); (k_44949 = (k_44949 + 1.0))) {
if (truthy(Jmod(k_44949, 5.0))) {
{
Value a2_44950 = ({ const Value t91666[] = {Value(((-110.0) + ((440.0 * k_44949) / num(top2_44947))))}; call(clk2_43698, undefined, t91666, uint32_t(1)); }); double c2_44951 = std::cos(num(a2_44950)); double s2_44952 = std::sin(num(a2_44950));
(void)({ const Value t91667 = p_44942; ({ const Value t91668[] = {TX(5745), Value(0.7), Value(((-62.0) + (c2_44951 * 57.0))), Value((14.0 + (s2_44952 * 57.0))), Value(((-62.0) + (c2_44951 * 53.0))), Value((14.0 + (s2_44952 * 53.0)))}; invoke(t91667, NM(48), SITE(59436), t91668, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t91669[] = {p_44942, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1148), {Value((-110.0)), Value(110.0), Value(6.4), st4_44946, Value(every_44948), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_43728, undefined, t91669, uint32_t(6)); });
(void)({ const Value t91670 = p_44942; ({ const Value t91671[] = {get(U2_43709, NM(115), SITE(59437)), Value((-62.0)), Value((-7.0)), Value(6.4), W8_44945}; invoke(t91670, NM(596), SITE(59438), t91671, uint32_t(5)); }); });
{ double r_44953 = 0.0;
for (; ({ double t91673 = r_44953; less(Value(t91673), get(S37_44943, NM(288), SITE(59439)), 2); }); (void)(r_44953 = (r_44953 + 100.0))) {
if (truthy(Jmod(r_44953, 500.0))) {
{
Value a2_44954 = ({ const Value t91674 = p_44942; ({ const Value t91675[] = {S37_44943, Value(r_44953)}; invoke(t91674, NM(1385), SITE(59440), t91675, uint32_t(2)); }); }); double c2_44955 = std::cos(num(a2_44954)); double s2_44956 = std::sin(num(a2_44954));
(void)({ const Value t91676 = p_44942; ({ const Value t91677[] = {TX(5745), Value(0.7), Value((62.0 + (c2_44955 * 57.0))), Value((14.0 + (s2_44956 * 57.0))), Value((62.0 + (c2_44955 * 53.0))), Value((14.0 + (s2_44956 * 53.0)))}; invoke(t91676, NM(48), SITE(59441), t91677, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t91678 = p_44942; ({ const Value t91679[] = {S37_44943, Value(57.0), made(SHAPE(1114), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W8_44945, W8_44945, W8_44945})})}; invoke(t91678, NM(2509), SITE(59442), t91679, uint32_t(3)); }); });
(void)({ const Value t91680 = p_44942; ({ const Value t91681[] = {S37_44943, get(S37_44943, NM(1097), SITE(59443)), get(S37_44943, NM(288), SITE(59444)), Value(47.6), Value(2.2), TX(5746)}; invoke(t91680, NM(901), SITE(59445), t91681, uint32_t(6)); }); });
(void)({ const Value t91682 = p_44942; ({ const Value t91683[] = {S37_44943, Value(40.0), Value(8.4), W8_44945, made(SHAPE(1125), {st4_44946})}; invoke(t91682, NM(2510), SITE(59446), t91683, uint32_t(5)); }); });
(void)({ const Value t91684 = p_44942; ({ const Value t91685[] = {add(add(TX(5177), get(S37_44943, NM(2511), SITE(59447))), TX(2674)), Value(62.0), Value((-7.0)), Value(6.0), W8_44945, made(SHAPE(1115), {Value(46.0)})}; invoke(t91684, NM(596), SITE(59448), t91685, uint32_t(6)); }); });
(void)({ const Value t91686 = get(self, NM(1154), SITE(59449)); ({ const Value t91687[] = {Value(function(w6434, "", 2, {clk2_43698, p_44942, W8_44945, st4_44946}, 2))}; invoke(t91686, NM(21), SITE(59450), t91687, uint32_t(1)); }); });
return undefined;
}
// ticks 4430
Value w6517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S37_45479 = c[0]; Value r_45480 = c[1]; Value t92616 = c[2]; if (t92616.undef()) t92616 = Value(object()); Value o_45481 = t92616; 
(void)({ const Value t92617[] = {S37_45479, r_45480, ({ Obj* t92618 = object(2); copyInto(t92618, o_45481); t92618->put(NM(128), ({ const Value t92620 = ({ const Value t92619 = get(o_45481, NM(128), SITE(60071)); truthy(t92619) ? t92619 : listed({TX(1357), TX(1357), TX(5779)}); }); ({ const Value t92621[] = {Value(function(w6518, "", 1, {self}, 2))}; invoke(t92620, NM(16), SITE(60072), t92621, uint32_t(1)); }); })); Value{t92618}; })}; call(superGet(HOMECLASS, NM(2509), false, self), self, t92617, uint32_t(3)); });
return undefined;
}
// live 4613
Value w6549(const Call& c) { Globals& G = *now_; (void)c;     Value p_45593 = c[0]; Value S37_45594 = c[1]; Value D9_45595 = c[2]; Value v_45596 = c[3]; 
(void)({ const Value t92888 = p_45593; ({ const Value t92889[] = {Value(0.0), Value((-20.0)), ({ const Value t92890 = p_45593; ({ const Value t92891[] = {S37_45594, get(v_45596, NM(0), SITE(60241))}; invoke(t92890, NM(1385), SITE(60242), t92891, uint32_t(2)); }); }), TX(5180), Value(63.0), Value(6.0), TX(5818), Value(14.0)}; invoke(t92888, NM(552), SITE(60243), t92889, uint32_t(8)); }); });
(void)({ const Value t92892 = p_45593; ({ const Value t92893[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(245)}; invoke(t92892, NM(231), SITE(60244), t92893, uint32_t(4)); }); });
(void)({ const Value t92894 = p_45593; ({ const Value t92895[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3708)}; invoke(t92894, NM(47), SITE(60245), t92895, uint32_t(5)); }); });
(void)({ const Value t92896 = p_45593; ({ const Value t92897[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(5819), get(v_45596, NM(242), SITE(60246)), TX(5501)}; invoke(t92896, NM(257), SITE(60247), t92897, uint32_t(6)); }); });
(void)({ const Value t92898 = p_45593; ({ const Value t92899[] = {get(v_45596, NM(35), SITE(60248)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t92900 = v_45596; ({ const Value t92901[] = {TX(5820), TX(5821)}; invoke(t92900, NM(239), SITE(60249), t92901, uint32_t(2)); }); }), ({ Obj* t92902 = object(2); copyInto(t92902, G.BOLD_132); t92902->put(NM(2461), Value(22.0)); Value{t92902}; })}; invoke(t92898, NM(2508), SITE(60250), t92899, uint32_t(6)); }); });
(void)({ const Value t92903 = p_45593; ({ const Value t92904[] = {get(v_45596, NM(899), SITE(60251)), Value(15.5), Value(69.5), Value(12.5), TX(5820), ({ Obj* t92905 = object(2); copyInto(t92905, G.SANS_128); t92905->put(NM(2461), Value(34.0)); Value{t92905}; })}; invoke(t92903, NM(2508), SITE(60252), t92904, uint32_t(6)); }); });
(void)({ const Value t92906 = p_45593; ({ const Value t92907[] = {get(v_45596, NM(2517), SITE(60253)), Value(15.5), Value(83.0), Value(6.6), TX(5822), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t92906, NM(37), SITE(60254), t92907, uint32_t(6)); }); });
return undefined;
}
// ball 9635
Value w7054(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48023 = c[0]; Value x_48024 = c[1]; Value y_48025 = c[2]; Value r_48026 = c[3]; Value col_48027 = c[4]; Value a2_48028 = c[5]; Value n3_48029 = c[6]; 
Value M7_48030 = ({ const Value t99157 = c2_48023; invoke(t99157, NM(215), SITE(65292), nullptr, uint32_t(0)); }); double k_48031 = ({ Value t99158 = get(M7_48030, NM(95), SITE(65293)); Jhypot(num(t99158), num(get(M7_48030, NM(96), SITE(65294)))); }); Value X_48032 = ({ double t99160 = ({ double t99159 = (num(get(M7_48030, NM(95), SITE(65295))) * num(x_48024)); (t99159 + (num(get(M7_48030, NM(128), SITE(65296))) * num(y_48025))); }); add(Value(t99160), get(M7_48030, NM(216), SITE(65297))); }); Value Y_48033 = ({ double t99162 = ({ double t99161 = (num(get(M7_48030, NM(96), SITE(65298))) * num(x_48024)); (t99161 + (num(get(M7_48030, NM(217), SITE(65299))) * num(y_48025))); }); add(Value(t99162), get(M7_48030, NM(181), SITE(65300))); }); double R3_48034 = (num(r_48026) * k_48031); double A3_48035 = (num(a2_48028) * num(get(c2_48023, NM(45), SITE(65301))));
if (truthy(({ const Value t99166 = ({ const Value t99163 = G.last_345; !truthy(t99163) ? t99163 : Value((std::fabs((num(n3_48029) - num(get(G.last_345, NM(115), SITE(65302))))) == 1.0)); }); !truthy(t99166) ? t99166 : Value(({ Value t99165 = ({ Value t99164 = G.list_344; element(t99164, (num(lengthOf(G.list_344, SITE(65303))) - 1.0)); }); equal(t99165, get(G.last_345, NM(554), SITE(65304))); })); }))) {
{
Value q3_48037 = get(G.last_345, NM(554), SITE(65305)); Value l_48038 = get(G.last_345, NM(183), SITE(65306));
(void)({ const Value t99167 = l_48038; ({ const Value t99168[] = {listed({X_48032, Y_48033, Value(R3_48034)})}; invoke(t99167, NM(2), SITE(65307), t99168, uint32_t(1)); }); });
Value a0_48039 = element(l_48038, 0.0); Value b0_48040 = element(l_48038, 0.0);
for (Walk t99169(l_48038); t99169.next();) { Value p_48041 = t99169.now();
if (({ Value t99170 = element(p_48041, 2.0); less(t99170, element(a0_48039, 2.0), 0); })) {
(void)(a0_48039 = p_48041);
}
}
for (Walk t99171(l_48038); t99171.next();) { Value p_48042 = t99171.now();
if (({ double t99178 = ({ double t99174 = ({ Value t99172 = element(p_48042, 0.0); (num(t99172) - num(element(a0_48039, 0.0))); }); Jhypot(t99174, ({ Value t99173 = element(p_48042, 1.0); (num(t99173) - num(element(a0_48039, 1.0))); })); }); (t99178 > ({ double t99177 = ({ Value t99175 = element(b0_48040, 0.0); (num(t99175) - num(element(a0_48039, 0.0))); }); Jhypot(t99177, ({ Value t99176 = element(b0_48040, 1.0); (num(t99176) - num(element(a0_48039, 1.0))); })); })); })) {
(void)(b0_48040 = p_48042);
}
}
(void)({ const Value t99179 = element(a0_48039, 0.0); put(q3_48037, Value(0.0), t99179); t99179; });
(void)({ const Value t99180 = element(a0_48039, 1.0); put(q3_48037, Value(1.0), t99180); t99180; });
(void)({ const double t99182 = ({ Value t99181 = element(b0_48040, 0.0); (num(t99181) - num(element(a0_48039, 0.0))); }); put(q3_48037, Value(2.0), Value(t99182)); t99182; });
(void)({ const double t99184 = ({ Value t99183 = element(b0_48040, 1.0); (num(t99183) - num(element(a0_48039, 1.0))); }); put(q3_48037, Value(3.0), Value(t99184)); t99184; });
(void)({ const Value t99185 = element(a0_48039, 2.0); put(q3_48037, Value(4.0), t99185); t99185; });
(void)({ const double t99187 = ({ Value t99186 = element(a0_48039, 2.0); Jmax(num(t99186), num(element(b0_48040, 2.0))); }); put(q3_48037, Value(5.0), Value(t99187)); t99187; });
(void)({ const double t99188 = Jmax(num(element(q3_48037, 7.0)), A3_48035); put(q3_48037, Value(7.0), Value(t99188)); t99188; });
(void)({ const Value t99189 = n3_48029; set(G.last_345, NM(115), t99189, SITE(65308)); t99189; });
return undefined;
}
}
Value q2_48036 = listed({X_48032, Y_48033, Value(0.0), Value(((-2.0) * R3_48034)), Value(R3_48034), Value((R3_48034 * 1.6)), col_48027, Value(A3_48035)});
(void)({ const Value t99190 = G.list_344; ({ const Value t99191[] = {q2_48036}; invoke(t99190, NM(2), SITE(65309), t99191, uint32_t(1)); }); });
(void)(G.last_345 = made(SHAPE(1227), {n3_48029, q2_48036, listed({listed({X_48032, Y_48033, Value(R3_48034)})})}));
return undefined;
}
// function 11632
Value w7146(const Call& c) { (void)c;   const Value K_48391 = c.fn->held_()[0];  Value q2_48392 = c[0]; 
return ({ const Value t99725 = K_48391; ({ const Value t99726[] = {({ const Value t99727 = K_48391; ({ const Value t99728[] = {({ const Value t99729 = get(K_48391, NM(171), SITE(65734)); ({ const Value t99730[] = {q2_48392}; invoke(t99729, NM(267), SITE(65735), t99730, uint32_t(1)); }); }), get(get(K_48391, NM(171), SITE(65736)), NM(78), SITE(65737)), Value(0.14)}; invoke(t99727, NM(234), SITE(65738), t99728, uint32_t(3)); }); })}; invoke(t99725, NM(233), SITE(65739), t99726, uint32_t(1)); }); });
}
// area 11635
Value w7151(const Call& c) { (void)c;   const Value c2_48400 = c.fn->held_()[0]; const Value X_48401 = c.fn->held_()[1]; const Value Y_48402 = c.fn->held_()[2]; const Value ink_48398 = c.fn->held_()[3]; const Value x_48395 = c.fn->held_()[4]; const Value m3_48397 = c.fn->held_()[5]; const Value dir_48399 = c.fn->held_()[6]; const Value y_48396 = c.fn->held_()[7];  Value l_48405 = c[0]; Value f3_48406 = c[1]; Value t99739 = c[2]; if (t99739.undef()) t99739 = Value(true); Value s2_48407 = t99739; 
(void)({ const Value t99740 = c2_48400; invoke(t99740, NM(159), SITE(65747), nullptr, uint32_t(0)); });
(void)({ const Value t99741 = l_48405; ({ const Value t99742[] = {Value(function(w7152, "", 2, {c2_48400, X_48401, Y_48402, x_48395, m3_48397, dir_48399, y_48396}, 2))}; invoke(t99741, NM(21), SITE(65748), t99742, uint32_t(1)); }); });
(void)({ const Value t99743 = c2_48400; invoke(t99743, NM(164), SITE(65749), nullptr, uint32_t(0)); });
for (Walk t99744((truthy(({ const Value t99745 = global(NM(154), SITE(65750)); ({ const Value t99746[] = {f3_48406}; invoke(t99745, NM(1467), SITE(65751), t99746, uint32_t(1)); }); })) ? f3_48406 : listed({f3_48406}))); t99744.next();) { Value q2_48411 = t99744.now();
{
(void)({ const Value t99747 = q2_48411; set(c2_48400, NM(25), t99747, SITE(65752)); t99747; });
(void)({ const Value t99748 = c2_48400; invoke(t99748, NM(161), SITE(65753), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_48407)) {
{
(void)({ const Value t99749 = ink_48398; set(c2_48400, NM(158), t99749, SITE(65754)); t99749; });
(void)({ const Value t99750 = c2_48400; invoke(t99750, NM(163), SITE(65755), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// over 11973
Value w7181(const Call& c) { (void)c;     Value terrace4_48647 = c[0]; 
return Value(function(w7182, "", 9, {terrace4_48647}, 2));
}
// q2 12813
Value f7254(Value R3_49042) { 
return get(R3_49042, NM(2661), SITE(66769));
}
Value w7254(const Call& c) { (void)c;  return Value(f7254(c[0])); }
// zu 12901
Value f7274(Value u_49129, double z0_49102, Value B12_49101) { Globals& G = *now_; 
return ({ const Value t101639[] = {Value(z0_49102), B12_49101, u_49129}; call(G.mix3_223, undefined, t101639, uint32_t(3)); });
}
// redtrain 13615
Value w7312(const Call& c) { Globals& G = *now_; (void)c;     Value K_49417 = c[0]; Value i_49418 = c[1]; Value T4_49419 = c[2]; 
const Value t102322 = K_49417; needObject(t102322); Value c2_49420 = get(t102322, NM(128), SITE(67405)); Value css12_49421 = get(t102322, NM(233), SITE(67406)); Value L3_49422 = get(t102322, NM(171), SITE(67407)); const Value t102323 = T4_49419; needObject(t102323); Value m3_49423 = get(t102323, NM(235), SITE(67408)); Value r_49424 = get(t102323, NM(126), SITE(67409)); Value z_49425 = get(i_49418, NM(108), SITE(67410)); const Value t102324 = f63(i_49418, get(K_49417, NM(123), SITE(67411))); needObject(t102324); Value X02_49426 = get(t102324, NM(7), SITE(67412)); Value dir_49427 = get(t102324, NM(114), SITE(67413)); Value n3_49428 = get(t102324, NM(115), SITE(67414)); double va_49429 = (num(get(i_49418, NM(77), SITE(67415))) - 75.0); Value vb_49430 = add(get(i_49418, NM(77), SITE(67416)), Value(75.0)); Value deck4_49431 = add(({ const Value t102325 = get(K_49417, NM(78), SITE(67417)); ({ const Value t102326[] = {get(i_49418, NM(77), SITE(67418)), z_49425}; invoke(t102325, NM(53), SITE(67419), t102326, uint32_t(2)); }); }), Value(13.0));
for (Walk t102327(listed({Value((-1.0)), Value(1.0)})); t102327.next();) { Value d_49438 = t102327.now();
{
Value A3_49439 = ({ Value t102328 = get(i_49418, NM(77), SITE(67420)); add(t102328, Value((num(d_49438) * 74.0))); });
if ((({ double t102330 = ({ Value t102329 = element(f7314(A3_49439, Value(0.0), K_49417, z_49425), 0.0); Jmax(num(t102329), num(element(f7314(add(A3_49439, Value((num(d_49438) * 152.0))), Value(0.0), K_49417, z_49425), 0.0))); }); less(Value(t102330), get(get(K_49417, NM(82), SITE(67421)), NM(7), SITE(67422)), 0); }) || ({ double t102332 = ({ Value t102331 = element(f7314(A3_49439, Value(0.0), K_49417, z_49425), 0.0); Jmin(num(t102331), num(element(f7314(add(A3_49439, Value((num(d_49438) * 152.0))), Value(0.0), K_49417, z_49425), 0.0))); }); less(Value(t102332), get(K_49417, NM(300), SITE(67423)), 1); }))) {
continue;
}
(void)({ const Value t102333 = c2_49420; invoke(t102333, NM(159), SITE(67424), nullptr, uint32_t(0)); });
{ double e_49440 = 0.0;
for (; (e_49440 <= 12.0); (e_49440 = (e_49440 + 1.0))) {
(void)({ const Value t102335 = c2_49420; ({ Arr* t102336 = array(1); spread(t102336, ({ Value t102337 = add(A3_49439, Value(((num(d_49438) * e_49440) * 12.7))); f7314(t102337, f7313(add(A3_49439, Value(((num(d_49438) * e_49440) * 12.7))), i_49418, K_49417, z_49425, deck4_49431), K_49417, z_49425); })); const Value t102336r = invoke(t102335, NM(165), SITE(67425), t102336->a, uint32_t(t102336->n)); keep(t102336); t102336r; }); });
} }
{ double e_49441 = 12.0;
for (; (e_49441 >= 0.0); (e_49441 = (e_49441 - 1.0))) {
(void)({ const Value t102339 = c2_49420; ({ Arr* t102340 = array(1); spread(t102340, ({ Value t102343 = add(A3_49439, Value(((num(d_49438) * e_49441) * 12.7))); f7314(t102343, Value((num(({ const Value t102341 = get(K_49417, NM(78), SITE(67426)); ({ const Value t102342[] = {add(A3_49439, Value(((num(d_49438) * e_49441) * 12.7))), z_49425}; invoke(t102341, NM(53), SITE(67427), t102342, uint32_t(2)); }); })) - 1.5)), K_49417, z_49425); })); const Value t102340r = invoke(t102339, NM(165), SITE(67428), t102340->a, uint32_t(t102340->n)); keep(t102340); t102340r; }); });
} }
(void)({ const Value t102344 = c2_49420; invoke(t102344, NM(164), SITE(67429), nullptr, uint32_t(0)); });
(void)({ const Value t102345 = get(T4_49419, NM(1288), SITE(67430)); set(c2_49420, NM(25), t102345, SITE(67431)); t102345; });
(void)({ const Value t102346 = c2_49420; invoke(t102346, NM(161), SITE(67432), nullptr, uint32_t(0)); });
}
}
if ((({ Value t102347 = element(f7314(vb_49430, Value(0.0), K_49417, z_49425), 0.0); less(t102347, Value((num(get(get(K_49417, NM(82), SITE(67433)), NM(7), SITE(67434))) - 20.0)), 1); }) && ({ Value t102348 = element(f7314(Value(va_49429), Value(0.0), K_49417, z_49425), 0.0); less(t102348, add(get(K_49417, NM(300), SITE(67435)), Value(20.0)), 0); }))) {
{
(void)({ const Value t102349 = c2_49420; invoke(t102349, NM(159), SITE(67436), nullptr, uint32_t(0)); });
(void)({ const Value t102350 = c2_49420; ({ Arr* t102351 = array(1); spread(t102351, f7314(Value(va_49429), deck4_49431, K_49417, z_49425)); const Value t102351r = invoke(t102350, NM(166), SITE(67437), t102351->a, uint32_t(t102351->n)); keep(t102351); t102351r; }); });
(void)({ const Value t102352 = c2_49420; ({ Arr* t102353 = array(1); spread(t102353, f7314(vb_49430, deck4_49431, K_49417, z_49425)); const Value t102353r = invoke(t102352, NM(165), SITE(67438), t102353->a, uint32_t(t102353->n)); keep(t102353); t102353r; }); });
(void)({ const Value t102354 = c2_49420; ({ Arr* t102355 = array(1); spread(t102355, f7314(vb_49430, Value((num(deck4_49431) - 1.4)), K_49417, z_49425)); const Value t102355r = invoke(t102354, NM(165), SITE(67439), t102355->a, uint32_t(t102355->n)); keep(t102355); t102355r; }); });
{ double e_49442 = 6.0;
for (; (e_49442 >= 0.0); (e_49442 = (e_49442 - 1.0))) {
{
double a2_49443 = (va_49429 + (((e_49442 + 0.5) * 150.0) / 7.0));
(void)({ const Value t102357 = c2_49420; ({ Arr* t102358 = array(1); spread(t102358, f7314(Value((a2_49443 + 8.6)), Value((num(deck4_49431) - 8.0)), K_49417, z_49425)); const Value t102358r = invoke(t102357, NM(165), SITE(67440), t102358->a, uint32_t(t102358->n)); keep(t102358); t102358r; }); });
(void)({ const Value t102359 = c2_49420; ({ Arr* t102360 = array(1); spread(t102360, f7314(Value((a2_49443 + 8.6)), Value(f7315((a2_49443 + 8.6), K_49417, z_49425)), K_49417, z_49425)); const Value t102360r = invoke(t102359, NM(165), SITE(67441), t102360->a, uint32_t(t102360->n)); keep(t102360); t102360r; }); });
(void)({ const Value t102361 = c2_49420; ({ Arr* t102362 = array(1); spread(t102362, f7314(Value((a2_49443 + 8.6)), Value((num(deck4_49431) - 8.0)), K_49417, z_49425)); const Value t102362r = invoke(t102361, NM(165), SITE(67442), t102362->a, uint32_t(t102362->n)); keep(t102362); t102362r; }); });
const Value t102363 = listOf(f7314(Value(a2_49443), Value((num(deck4_49431) - 8.0)), K_49417, z_49425)); Value x12_49445 = element(t102363, 0.0); Value y12_49446 = element(t102363, 1.0);
(void)({ const Value t102364 = c2_49420; ({ const Value t102365[] = {x12_49445, y12_49446, Value((8.6 * num(m3_49423))), Value(0.0), Value(M_PI), Value(true)}; invoke(t102364, NM(175), SITE(67443), t102365, uint32_t(6)); }); });
(void)({ const Value t102366 = c2_49420; ({ Arr* t102367 = array(1); spread(t102367, f7314(Value((a2_49443 - 8.6)), Value(f7315((a2_49443 - 8.6), K_49417, z_49425)), K_49417, z_49425)); const Value t102367r = invoke(t102366, NM(165), SITE(67444), t102367->a, uint32_t(t102367->n)); keep(t102367); t102367r; }); });
(void)({ const Value t102368 = c2_49420; ({ Arr* t102369 = array(1); spread(t102369, f7314(Value((a2_49443 - 10.7)), Value(f7315((a2_49443 - 10.0), K_49417, z_49425)), K_49417, z_49425)); const Value t102369r = invoke(t102368, NM(165), SITE(67445), t102369->a, uint32_t(t102369->n)); keep(t102369); t102369r; }); });
if (truthy(e_49442)) {
(void)({ const Value t102370 = c2_49420; ({ Arr* t102371 = array(1); spread(t102371, f7314(Value((a2_49443 - 12.8)), Value(f7315((a2_49443 - 12.0), K_49417, z_49425)), K_49417, z_49425)); const Value t102371r = invoke(t102370, NM(165), SITE(67446), t102371->a, uint32_t(t102371->n)); keep(t102371); t102371r; }); });
}
}
} }
(void)({ const Value t102372 = c2_49420; ({ Arr* t102373 = array(1); spread(t102373, f7314(Value(va_49429), Value((num(deck4_49431) - 1.4)), K_49417, z_49425)); const Value t102373r = invoke(t102372, NM(165), SITE(67447), t102373->a, uint32_t(t102373->n)); keep(t102373); t102373r; }); });
(void)({ const Value t102374 = c2_49420; invoke(t102374, NM(164), SITE(67448), nullptr, uint32_t(0)); });
(void)({ const Value t102377 = ({ const Value t102375 = T4_49419; ({ const Value t102376[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t102375, NM(240), SITE(67449), t102376, uint32_t(1)); }); }); set(c2_49420, NM(25), t102377, SITE(67450)); t102377; });
(void)({ const Value t102378 = c2_49420; invoke(t102378, NM(161), SITE(67451), nullptr, uint32_t(0)); });
(void)({ const Value t102379 = get(T4_49419, NM(48), SITE(67452)); set(c2_49420, NM(158), t102379, SITE(67453)); t102379; });
(void)({ const double t102380 = 0.7; set(c2_49420, NM(162), Value(t102380), SITE(67454)); t102380; });
(void)({ const Value t102381 = c2_49420; invoke(t102381, NM(163), SITE(67455), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t102382 = c2_49420; invoke(t102382, NM(159), SITE(67456), nullptr, uint32_t(0)); });
{ double X_49448 = ({ double t102385 = (num(get(i_49418, NM(77), SITE(67457))) - 900.0); Jmax(t102385, ({ Value t102384 = get(K_49417, NM(117), SITE(67458)); (num(t102384) - ((900.0 * num(z_49425)) / 420.0)); })); });
for (; ({ double t102386 = X_49448; less(Value(t102386), add(get(i_49418, NM(77), SITE(67459)), Value(900.0)), 0); }); (void)(X_49448 = (X_49448 + 30.0))) {
{
const Value t102388 = listOf(({ double t102387 = X_49448; f7314(Value(t102387), f7313(Value(X_49448), i_49418, K_49417, z_49425, deck4_49431), K_49417, z_49425); })); Value x_49449 = element(t102388, 0.0); Value y_49450 = element(t102388, 1.0);
if ((less(x_49449, Value((num(get(get(K_49417, NM(82), SITE(67460)), NM(7), SITE(67461))) - 40.0)), 0) || less(x_49449, add(get(K_49417, NM(300), SITE(67462)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t102389 = c2_49420; ({ const Value t102390[] = {x_49449, y_49450}; invoke(t102389, NM(165), SITE(67463), t102390, uint32_t(2)); }); });
}
} }
(void)({ const Value t102394 = ({ const Value t102391[] = {({ const Value t102392 = K_49417; ({ const Value t102393[] = {get(get(K_49417, NM(171), SITE(67464)), NM(48), SITE(67465)), get(L3_49422, NM(274), SITE(67466)), get(T4_49419, NM(365), SITE(67467))}; invoke(t102392, NM(234), SITE(67468), t102393, uint32_t(3)); }); }), Value(0.5)}; call(css12_49421, undefined, t102391, uint32_t(2)); }); set(c2_49420, NM(158), t102394, SITE(67469)); t102394; });
(void)({ const double t102395 = 0.8; set(c2_49420, NM(162), Value(t102395), SITE(67470)); t102395; });
(void)({ const Value t102396 = c2_49420; invoke(t102396, NM(163), SITE(67471), nullptr, uint32_t(0)); });
{ double j_49451 = 0.0;
for (; less(Value(j_49451), n3_49428, 0); (j_49451 = (j_49451 + 1.0))) {
{
double wx_49452 = (num(X02_49426) - ((num(dir_49427) * j_49451) * 17.4)); Value a2_49453 = f7314(Value((wx_49452 - 8.3)), f7313(Value((wx_49452 - 8.3)), i_49418, K_49417, z_49425, deck4_49431), K_49417, z_49425); Value b_49454 = f7314(Value((wx_49452 + 8.3)), f7313(Value((wx_49452 + 8.3)), i_49418, K_49417, z_49425, deck4_49431), K_49417, z_49425); double q2_49455 = (1.0 - num(({ const Value t102398[] = {Value(std::fabs((wx_49452 - num(get(i_49418, NM(77), SITE(67472)))))), Value(1900.0), Value(2250.0)}; call(G.ease_225, undefined, t102398, uint32_t(3)); })));
if ((((q2_49455 <= 0.0) || ({ double t102400 = ({ Value t102399 = element(a2_49453, 0.0); Jmax(num(t102399), num(element(b_49454, 0.0))); }); less(Value(t102400), get(get(K_49417, NM(82), SITE(67473)), NM(7), SITE(67474)), 0); })) || ({ double t102402 = ({ Value t102401 = element(a2_49453, 0.0); Jmin(num(t102401), num(element(b_49454, 0.0))); }); less(Value(t102402), get(K_49417, NM(300), SITE(67475)), 1); }))) {
continue;
}
(void)({ const Value t102403 = c2_49420; invoke(t102403, NM(31), SITE(67476), nullptr, uint32_t(0)); });
(void)({ const Value t102404 = c2_49420; const Value t102406 = get(t102404, NM(45), SITE(67477)); const double t102407 = (num(t102406) * q2_49455); set(t102404, NM(45), Value(t102407), SITE(67478)); t102407; });
(void)({ const Value t102408 = c2_49420; ({ const Value t102409[] = {Value((num(({ Value t102410 = element(a2_49453, 0.0); add(t102410, element(b_49454, 0.0)); })) / 2.0)), Value((num(({ Value t102411 = element(a2_49453, 1.0); add(t102411, element(b_49454, 1.0)); })) / 2.0))}; invoke(t102408, NM(180), SITE(67479), t102409, uint32_t(2)); }); });
(void)({ const Value t102412 = c2_49420; ({ const Value t102413[] = {Value(({ double t102416 = ({ Value t102414 = element(b_49454, 1.0); (num(t102414) - num(element(a2_49453, 1.0))); }); std::atan2(t102416, ({ Value t102415 = element(b_49454, 0.0); (num(t102415) - num(element(a2_49453, 0.0))); })); }))}; invoke(t102412, NM(556), SITE(67480), t102413, uint32_t(1)); }); });
double W8_49456 = (16.6 * num(m3_49423)); double h4_49457 = (3.5 * num(m3_49423));
(void)({ const Value t102419 = ({ const Value t102417 = T4_49419; ({ const Value t102418[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t102417, NM(240), SITE(67481), t102418, uint32_t(1)); }); }); set(c2_49420, NM(25), t102419, SITE(67482)); t102419; });
(void)({ const Value t102420 = get(T4_49419, NM(48), SITE(67483)); set(c2_49420, NM(158), t102420, SITE(67484)); t102420; });
(void)({ const double t102421 = 0.7; set(c2_49420, NM(162), Value(t102421), SITE(67485)); t102421; });
(void)({ const Value t102422 = c2_49420; invoke(t102422, NM(159), SITE(67486), nullptr, uint32_t(0)); });
(void)({ const Value t102423 = c2_49420; ({ const Value t102424[] = {Value(((-W8_49456) / 2.0)), Value(((-h4_49457) - (0.4 * num(m3_49423)))), Value(W8_49456), Value(h4_49457)}; invoke(t102423, NM(214), SITE(67487), t102424, uint32_t(4)); }); });
(void)({ const Value t102425 = c2_49420; invoke(t102425, NM(161), SITE(67488), nullptr, uint32_t(0)); });
(void)({ const Value t102426 = c2_49420; invoke(t102426, NM(163), SITE(67489), nullptr, uint32_t(0)); });
(void)({ const Value t102431 = ({ const Value t102427[] = {({ const Value t102428[] = {K_49417, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t102429 = L3_49422; ({ const Value t102430[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t102429, NM(101), SITE(67490), t102430, uint32_t(4)); }); }))))}; call(G.lamp_548, undefined, t102428, uint32_t(3)); })}; call(css12_49421, undefined, t102427, uint32_t(1)); }); set(c2_49420, NM(25), t102431, SITE(67491)); t102431; });
double g_49458 = Jmax(3.0, double(i32((W8_49456 / 3.2)) | i32(0.0)));
{ double e_49459 = 0.0;
for (; (e_49459 < Jmin(g_49458, 7.0)); (e_49459 = (e_49459 + 1.0))) {
(void)({ const Value t102433 = c2_49420; ({ const Value t102434[] = {Value((((-W8_49456) * 0.44) + (((e_49459 * W8_49456) * 0.88) / Jmin(g_49458, 7.0)))), Value(((-h4_49457) * 0.86)), Value((((W8_49456 * 0.88) / Jmin(g_49458, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_49457 * 0.36)))}; invoke(t102433, NM(44), SITE(67492), t102434, uint32_t(4)); }); });
} }
if (!truthy(j_49451)) {
{
(void)({ const Value t102436 = ({ const Value t102435[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L3_49422, NM(203), SITE(67493))))))}; call(css12_49421, undefined, t102435, uint32_t(2)); }); set(c2_49420, NM(25), t102436, SITE(67494)); t102436; });
(void)({ const Value t102437 = c2_49420; ({ const Value t102438[] = {Value((((num(dir_49427) * W8_49456) / 2.0) - 1.0)), Value(((-h4_49457) * 0.4)), Value(2.0), Value(1.6)}; invoke(t102437, NM(44), SITE(67495), t102438, uint32_t(4)); }); });
}
}
(void)({ const Value t102439 = c2_49420; invoke(t102439, NM(38), SITE(67496), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 13859
Value w7342(const Call& c) { (void)c;   const Value r_49567 = c.fn->held_()[0];  Value q2_49606 = c[0]; 
return Value(({ double t102843 = (num(element(q2_49606, 1.0)) - 10.0); (t102843 - (11.0 * num(({ const Value t102842[] = {Value(60.0), Value(Jround(num(element(q2_49606, 0.0))))}; call(r_49567, undefined, t102842, uint32_t(2)); })))); }));
}
// smock 15599
Value w7428(const Call& c) { Globals& G = *now_; (void)c;     Value K_50335 = c[0]; Value i_50336 = c[1]; Value T4_50337 = c[2]; 
Value P14_50338 = f126(K_50335, T4_50337, made(SHAPE(1240), {Value(0.2)})); Value w_50339 = (less(({ const Value t105155 = T4_50337; ({ const Value t105156[] = {Value(1.0)}; invoke(t105155, NM(126), SITE(69424), t105156, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_50340 = ({ const Value t105157 = K_50335; ({ const Value t105158[] = {add(TX(6574), get(i_50336, NM(77), SITE(69425))), Value((num(({ const Value t105159[] = {({ const Value t105160 = get(get(K_50335, NM(120), SITE(69426)), NM(319), SITE(69427)); truthy(t105160) ? t105160 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_222, undefined, t105159, uint32_t(3)); })) * 0.09))}; invoke(t105157, NM(363), SITE(69428), t105158, uint32_t(2)); }); }); bool go4_50341 = less(get(get(K_50335, NM(120), SITE(69429)), NM(104), SITE(69430)), Value((-9.0)), 1);
(void)({ const Value t105161 = P14_50338; ({ const Value t105162[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t105161, NM(82), SITE(69431), t105162, uint32_t(5)); }); });
(void)({ const Value t105163 = P14_50338; ({ const Value t105164[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_50336, NM(106), SITE(69432))}; invoke(t105163, NM(254), SITE(69433), t105164, uint32_t(9)); }); });
(void)({ const Value t105165 = P14_50338; ({ const Value t105166[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t105165, NM(82), SITE(69434), t105166, uint32_t(5)); }); });
(void)({ const Value t105167 = P14_50338; ({ const Value t105168[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_50339}; invoke(t105167, NM(245), SITE(69435), t105168, uint32_t(2)); }); });
(void)({ const Value t105169 = P14_50338; ({ const Value t105170[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t105169, NM(250), SITE(69436), t105170, uint32_t(2)); }); });
(void)({ const Value t105171 = P14_50338; ({ const Value t105172[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t105171, NM(245), SITE(69437), t105172, uint32_t(2)); }); });
if (less(get(K_50335, NM(332), SITE(69438)), Value(0.4), 1)) {
(void)({ const Value t105173 = P14_50338; ({ const Value t105174[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t105175 = P14_50338; ({ const Value t105176[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t105175, NM(249), SITE(69439), t105176, uint32_t(1)); }); }), Value(false)}; invoke(t105173, NM(245), SITE(69440), t105174, uint32_t(3)); }); });
}
(void)({ const Value t105177 = P14_50338; ({ const Value t105178[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_50336, NM(106), SITE(69441)), Value(1.0))}; invoke(t105177, NM(254), SITE(69442), t105178, uint32_t(9)); }); });
(void)({ const Value t105179 = P14_50338; ({ const Value t105180[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_50338, NM(239), SITE(69443)), Value(0.7)}; invoke(t105179, NM(246), SITE(69444), t105180, uint32_t(3)); }); });
Value l_50342 = Value(array()); Value s2_50343 = Value(array());
{ double e_50344 = 0.0;
for (; (e_50344 < 4.0); (e_50344 = (e_50344 + 1.0))) {
{
Value q2_50345 = add((go4_50341 ? t_50340 : Value(0.6)), Value(((e_50344 * M_PI) / 2.0))); double u_50346 = std::cos(num(q2_50345)); double v_50347 = std::sin(num(q2_50345));
(void)({ const Value t105182 = l_50342; ({ const Value t105183[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_50346 * 12.0)), Value((17.0 + (v_50347 * 12.0)))})})}; invoke(t105182, NM(2), SITE(69445), t105183, uint32_t(1)); }); });
{ double k_50348 = 0.0;
for (; (k_50348 <= 6.0); (k_50348 = (k_50348 + 1.0))) {
{
double r_50349 = (2.6 + (k_50348 * 1.55));
(void)({ const Value t105185 = s2_50343; ({ const Value t105186[] = {listed({listed({Value((u_50346 * r_50349)), Value((17.0 + (v_50347 * r_50349)))}), listed({Value(((u_50346 * r_50349) - (v_50347 * 1.9))), Value(((17.0 + (v_50347 * r_50349)) + (u_50346 * 1.9)))})})}; invoke(t105185, NM(2), SITE(69446), t105186, uint32_t(1)); }); });
}
} }
(void)({ const Value t105187 = s2_50343; ({ const Value t105188[] = {listed({listed({Value(((u_50346 * 2.6) - (v_50347 * 1.9))), Value(((17.0 + (v_50347 * 2.6)) + (u_50346 * 1.9)))}), listed({Value(((u_50346 * 11.9) - (v_50347 * 1.9))), Value(((17.0 + (v_50347 * 11.9)) + (u_50346 * 1.9)))})})}; invoke(t105187, NM(2), SITE(69447), t105188, uint32_t(1)); }); });
}
} }
(void)({ const Value t105189 = P14_50338; ({ const Value t105190[] = {s2_50343, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T4_50337, NM(235), SITE(69448))))))}; invoke(t105189, NM(246), SITE(69449), t105190, uint32_t(3)); }); });
(void)({ const Value t105191 = P14_50338; ({ const Value t105192[] = {l_50342, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T4_50337, NM(235), SITE(69450))))))}; invoke(t105191, NM(246), SITE(69451), t105192, uint32_t(3)); }); });
(void)({ const Value t105193 = P14_50338; ({ const Value t105194[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t105193, NM(231), SITE(69452), t105194, uint32_t(4)); }); });
return undefined;
}
// farmstead 16238
Value w7469(const Call& c) { Globals& G = *now_; (void)c;     Value K_50697 = c[0]; Value i_50698 = c[1]; Value T4_50699 = c[2]; 
double k_50700 = double(i32((num(({ const Value t106330 = T4_50699; ({ const Value t106331[] = {Value(1.0)}; invoke(t106330, NM(126), SITE(70128), t106331, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P14_50701 = f126(K_50697, T4_50699, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t106332 = T4_50699; ({ const Value t106333[] = {Value(2.0)}; invoke(t106332, NM(126), SITE(70129), t106333, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50702 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_50700);
(void)({ const Value t106334 = P14_50701; ({ const Value t106335[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_398, Value(((k_50700 == 1.0) ? 2.0 : 0.0))}; invoke(t106334, NM(151), SITE(70130), t106335, uint32_t(8)); }); });
(void)({ const Value t106336 = P14_50701; ({ const Value t106337[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t106336, NM(82), SITE(70131), t106337, uint32_t(5)); }); });
(void)({ const Value t106338 = P14_50701; ({ const Value t106339[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t106338, NM(82), SITE(70132), t106339, uint32_t(5)); }); });
(void)({ const Value t106340 = P14_50701; ({ const Value t106341[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall4_50702, G.TILE_398}; invoke(t106340, NM(253), SITE(70133), t106341, uint32_t(7)); }); });
(void)({ const Value t106342 = P14_50701; ({ const Value t106343[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_50698, NM(106), SITE(70134)), made(SHAPE(30), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t106342, NM(254), SITE(70135), t106343, uint32_t(10)); }); });
(void)({ const Value t106344 = P14_50701; ({ const Value t106345[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t106344, NM(151), SITE(70136), t106345, uint32_t(8)); }); });
if (less(({ const Value t106346 = T4_50699; ({ const Value t106347[] = {Value(3.0)}; invoke(t106346, NM(126), SITE(70137), t106347, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t106348 = P14_50701; ({ const Value t106349[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t106348, NM(255), SITE(70138), t106349, uint32_t(5)); }); });
(void)({ const Value t106350 = P14_50701; ({ const Value t106351[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t106350, NM(248), SITE(70139), t106351, uint32_t(5)); }); });
}
}
(void)({ const Value t106352 = P14_50701; ({ const Value t106353[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(82), Value(Jmod(num(get(i_50698, NM(106), SITE(70140))), 5.0))}; invoke(t106352, NM(261), SITE(70141), t106353, uint32_t(5)); }); });
if ((k_50700 == 0.0)) {
{
(void)({ const Value t106354 = P14_50701; ({ const Value t106355[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t106354, NM(245), SITE(70142), t106355, uint32_t(2)); }); });
}
}
return undefined;
}
// clock2 19684
Value w7694(const Call& c) { (void)c;     Value start3_51870 = c[0]; Value rate_51871 = c[1]; Value seconds_51872 = c[2]; 
return add(start3_51870, Value(((num(seconds_51872) * num(rate_51871)) / 3600.0)));
}
// function 21424
Value w7792(const Call& c) { (void)c;   const Value prep_52216 = c.fn->held_()[0]; const Value L3_52207 = c.fn->held_()[1]; const Value V3_52201 = c.fn->held_()[2]; const Value moto2_52198 = c.fn->held_()[3];  Value o2_52218 = c[0]; 
(void)({ const Value t110063[] = {o2_52218}; call(prep_52216, undefined, t110063, uint32_t(1)); });
(void)({ const Value t110064 = L3_52207; set(o2_52218, NM(147), t110064, SITE(72696)); t110064; });
(void)({ const double t110065 = 1200.0; set(o2_52218, NM(337), Value(t110065), SITE(72697)); t110065; });
(void)({ const double t110066 = 9.0; set(o2_52218, NM(479), Value(t110066), SITE(72698)); t110066; });
(void)({ const double t110067 = 9.0; set(o2_52218, NM(1041), Value(t110067), SITE(72699)); t110067; });
(void)({ const Value t110069 = ({ const Value t110068 = V3_52201; set(o2_52218, NM(596), t110068, SITE(72700)); t110068; }); set(o2_52218, NM(470), t110069, SITE(72701)); t110069; });
(void)({ const double t110070 = 7.5; set(o2_52218, NM(84), Value(t110070), SITE(72702)); t110070; });
(void)({ const bool t110071 = !truthy(moto2_52198); set(o2_52218, NM(2720), Value(t110071), SITE(72703)); t110071; });
(void)({ const double t110072 = 3.4; set(o2_52218, NM(2721), Value(t110072), SITE(72704)); t110072; });
(void)({ const double t110073 = 3.4; set(o2_52218, NM(600), Value(t110073), SITE(72705)); t110073; });
(void)({ const double t110074 = 0.4; set(o2_52218, NM(303), Value(t110074), SITE(72706)); t110074; });
(void)({ const double t110075 = Jmax(num(get(o2_52218, NM(13), SITE(72707))), 72.0); set(o2_52218, NM(13), Value(t110075), SITE(72708)); t110075; });
(void)({ const double t110076 = Jmax(num(get(o2_52218, NM(594), SITE(72709))), 190.0); set(o2_52218, NM(594), Value(t110076), SITE(72710)); t110076; });
return undefined;
}
// do 21956
Value w7852(const Call& c) { (void)c;   const Value T4_52498 = c.fn->held_()[0];  Value q2_52501 = c[0]; 
(void)({ const double t110822 = 1.0; set(q2_52501, NM(204), Value(t110822), SITE(73518)); t110822; });
(void)({ const Value t110823 = get(T4_52498, NM(1333), SITE(73519)); ({ const Value t110824[] = {q2_52501, ({ const Value t110825 = get(T4_52498, NM(1333), SITE(73520)); ({ const Value t110826[] = {Value(2.0)}; invoke(t110825, NM(1324), SITE(73521), t110826, uint32_t(1)); }); }), TX(6670)}; invoke(t110823, NM(2683), SITE(73522), t110824, uint32_t(3)); }); });
return undefined;
}
// function 21999
Value w7857(const Call& c) { (void)c;   const Value w_52516 = c.fn->held_()[0]; const Value T4_52515 = c.fn->held_()[1];  Value s2_52517 = c[0]; 
Value i_52518 = element(({ const Value t110866 = w_52516; ({ const Value t110867[] = {Value((num(s2_52517) - 150.0)), add(s2_52517, Value(150.0)), TX(196)}; invoke(t110866, NM(74), SITE(73580), t110867, uint32_t(3)); }); }), 0.0);
return (truthy(i_52518) ? ({ const Value t110871 = ({ Value t110870 = made(SHAPE(1333), {Value(0.0), Value(1.0)}); element(t110870, element(({ Value t110869 = ({ const Value t110868 = get(T4_52515, NM(123), SITE(73581)); truthy(t110868) ? t110868 : Value(0.0); }); f23(i_52518, t110869, get(w_52516, NM(78), SITE(73582))); }), 0.0)); }); !t110871.none() ? t110871 : Value(2.0); }) : Value(0.0));
}
// waits 22894
Value w7944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52999 = c[0]; Value t_53000 = c[1]; 
return ({ const bool t111957 = (less(t_53000, ({ const Value t111952 = self; ({ const Value t111953[] = {o_52999}; invoke(t111952, NM(1645), SITE(74645), t111953, uint32_t(1)); }); }), 1) && less(t_53000, Value(13.0), 0)); !t111957 ? Value(t111957) : ({ const Value t111955 = o_52999; Value t111954 = get(t111955, NM(2770), SITE(74646)); if (t111954.none()) { t111954 = Value(less(({ const Value t111956 = get(self, NM(830), SITE(74648)); invoke(t111956, NM(1269), SITE(74649), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t111955, NM(2770), t111954, SITE(74647)); } t111954; }); });
}
// function 23986
Value w8021(const Call& c) { (void)c;   const Value s2_53478 = c.fn->held_()[0];  Value o_53506 = c[0]; 
return Value((!truthy(get(o_53506, NM(523), SITE(77234))) && ({ Value t114166 = get(o_53506, NM(77), SITE(77235)); less(t114166, add(s2_53478, Value(450.0)), 1); })));
}
// argue 24859
Value w8050(const Call& c) { Globals& G = *now_; (void)c;     Value t_53745 = c[0]; 
return made(SHAPE(1364), {Value((0.1 + (0.05 * num(({ const Value t114571[] = {Value((num(t_53745) * 5.0))}; call(G.sin2_846, undefined, t114571, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t114572[] = {Value((num(t_53745) * 8.0))}; call(G.sin2_846, undefined, t114572, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t114573[] = {Value((num(t_53745) * 6.0))}; call(G.sin2_846, undefined, t114573, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t114574[] = {Value((num(t_53745) * 4.0))}; call(G.sin2_846, undefined, t114574, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t114575[] = {Value((num(t_53745) * 7.0))}; call(G.sin2_846, undefined, t114575, uint32_t(1)); }))))});
}
// siteat 24907
Value w8071(const Call& c) { Globals& G = *now_; (void)c;     Value t_53776 = c[0]; 
Value u_53777 = ({ const Value t114622[] = {t_53776, Value(3.6), Value(0.5)}; call(G.tog_857, undefined, t114622, uint32_t(3)); });
return made(SHAPE(1374), {Value(0.47), Value(0.06), ({ const Value t114623[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_53777}; call(G.mid2_858, undefined, t114623, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// drum 24963
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value t_53811 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t114688[] = {Value(0.0), ({ const Value t114689[] = {Value((num(t_53811) * 13.0))}; call(G.sin2_846, undefined, t114689, uint32_t(1)); })}; call(G.max2_849, undefined, t114688, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t114690[] = {Value(0.0), ({ const Value t114691[] = {Value(((num(t_53811) * 13.0) + 2.4))}; call(G.sin2_846, undefined, t114691, uint32_t(1)); })}; call(G.max2_849, undefined, t114690, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t114692[] = {Value((num(t_53811) * 6.5))}; call(G.sin2_846, undefined, t114692, uint32_t(1)); }))))});
}
// sing 24964
Value w8097(const Call& c) { Globals& G = *now_; (void)c;     Value t_53812 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t114693[] = {Value((num(t_53812) * 1.5))}; call(G.sin2_846, undefined, t114693, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t114694[] = {Value(((num(t_53812) * 1.5) + 0.9))}; call(G.sin2_846, undefined, t114694, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t114695[] = {Value((num(t_53812) * 2.0))}; call(G.sin2_846, undefined, t114695, uint32_t(1)); })))))});
}
// cheer 24969
Value w8099(const Call& c) { Globals& G = *now_; (void)c;     Value t_53815 = c[0]; 
return made(SHAPE(1385), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t114699[] = {Value((num(t_53815) * 12.0))}; call(G.sin2_846, undefined, t114699, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t114700[] = {({ const Value t114701[] = {Value((num(t_53815) * 7.0))}; call(G.sin2_846, undefined, t114701, uint32_t(1)); })}; call(G.abs_848, undefined, t114700, uint32_t(1)); }))))});
}
// laugh 24970
Value w8100(const Call& c) { Globals& G = *now_; (void)c;     Value t_53816 = c[0]; 
return made(SHAPE(1364), {Value((0.1 + (0.1 * num(({ const Value t114702[] = {({ const Value t114703[] = {Value((num(t_53816) * 6.0))}; call(G.sin2_846, undefined, t114703, uint32_t(1)); })}; call(G.abs_848, undefined, t114702, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t114704[] = {Value((num(t_53816) * 12.0))}; call(G.sin2_846, undefined, t114704, uint32_t(1)); })))))});
}
// wai 25005
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value t_53841 = c[0]; 
return made(SHAPE(1392), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t114733[] = {t_53841, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_857, undefined, t114733, uint32_t(4)); })))), Value((0.1 * num(({ const Value t114734[] = {t_53841, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_857, undefined, t114734, uint32_t(4)); }))))});
}
// ground 29122
Value w8239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54192 = c[0]; Value z_54193 = c[1]; Value side7_54194 = c[2]; 
return (less(side7_54194, Value(0.0), 0) ? ({ const Value t115312 = get(self, NM(78), SITE(77960)); ({ const Value t115313[] = {X_54192, z_54193}; invoke(t115312, NM(53), SITE(77961), t115313, uint32_t(2)); }); }) : ({ Value t115314 = get(self, NM(4), SITE(77962)); Value t115315 = get(self, NM(78), SITE(77963)); f751(t115314, t115315, X_54192, z_54193, get(self, NM(325), SITE(77964))); }));
}
// sit 29718
static Sleeper g8331(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_54529 = c[0]; Value secs_54530 = c[1]; 
Value S37_54531 = get(a2_54529, NM(601), SITE(78567)); Value p_54532 = get(self, NM(221), SITE(78568));
if (looseEqual(get(p_54532, NM(830), SITE(78569)), null)) {
co_return Value(false);
}
Value n3_54533 = ({ const Value t116077 = get(self, NM(959), SITE(78570)); ({ const Value t116078[] = {null}; invoke(t116077, NM(357), SITE(78571), t116078, uint32_t(1)); }); });
if (less(n3_54533, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t116079 = a2_54529; put(get(self, NM(959), SITE(78572)), n3_54533, t116079); t116079; });
(void)(co_await Each{({ const Value t116080 = a2_54529; ({ const Value t116081[] = {({ Value t116082 = get(p_54532, NM(830), SITE(78573)); add(t116082, Value((truthy(n3_54533) ? 0.62 : (-0.62)))); }), add(get(G.IN_1051, NM(359), SITE(78574)), Value(0.3)), made(SHAPE(1420), {Value(true)})}; invoke(t116080, NM(918), SITE(78575), t116081, uint32_t(3)); }); })});
(void)({ const double t116083 = (truthy(n3_54533) ? (-1.0) : 1.0); set(a2_54529, NM(114), Value(t116083), SITE(78576)); t116083; });
(void)({ const Value t116085 = ({ const Value t116084 = TX(866); set(a2_54529, NM(113), t116084, SITE(78577)); t116084; }); set(a2_54529, NM(458), t116085, SITE(78578)); t116085; });
Value T4_54534 = add(get(S37_54531, NM(122), SITE(78579)), secs_54530);
while ((less(get(S37_54531, NM(122), SITE(78580)), T4_54534, 0) && !truthy(get(self, NM(2818), SITE(78581))))) {
{
Value two7_54535 = ({ const Value t116086 = get(self, NM(959), SITE(78582)); ({ const Value t116087[] = {global(NM(501), SITE(78583))}; invoke(t116086, NM(304), SITE(78584), t116087, uint32_t(1)); }); }); Value k_54536 = (truthy(({ const Value t116092 = two7_54535; !truthy(t116092) ? t116092 : ({ const Value t116090 = S37_54531; ({ const Value t116091[] = {Value(0.6)}; invoke(t116090, NM(221), SITE(78586), t116091, uint32_t(1)); }); }); })) ? TX(1010) : ({ const Value t116088 = S37_54531; ({ const Value t116089[] = {TX(1009), TX(1166), TX(866), TX(1009), TX(59), TX(693)}; invoke(t116088, NM(919), SITE(78585), t116089, uint32_t(6)); }); }));
if ((equal(k_54536, TX(59)) || equal(k_54536, TX(693)))) {
(void)(co_await Each{({ const Value t116093 = a2_54529; ({ const Value t116094[] = {TX(866), ({ const Value t116095 = S37_54531; ({ const Value t116096[] = {Value(5.0), Value(12.0)}; invoke(t116095, NM(115), SITE(78587), t116096, uint32_t(2)); }); }), made(SHAPE(104), {k_54536})}; invoke(t116093, NM(922), SITE(78588), t116094, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t116097 = a2_54529; ({ const Value t116098[] = {k_54536, ({ const Value t116099 = S37_54531; ({ const Value t116100[] = {Value(4.0), Value(11.0)}; invoke(t116099, NM(115), SITE(78589), t116100, uint32_t(2)); }); }), made(SHAPE(104), {(equal(k_54536, TX(1009)) ? TX(623) : (equal(k_54536, TX(1166)) ? TX(676) : ({ 0.0; undefined; })))})}; invoke(t116097, NM(922), SITE(78590), t116098, uint32_t(3)); }); })});
}
}
}
(void)({ const double t116101 = 0.0; set(a2_54529, NM(458), Value(t116101), SITE(78591)); t116101; });
(void)({ const Value t116102 = TX(61); set(a2_54529, NM(113), t116102, SITE(78592)); t116102; });
(void)({ const Value t116103 = null; put(get(self, NM(959), SITE(78593)), n3_54533, t116103); t116103; });
co_return Value(true);
}
Value w8331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30124
Value w8345(const Call& c) { (void)c;   const Value s2_54570 = c.fn->held_()[0];  Value i_54571 = c[0]; 
return ({ const Value t116335[] = {({ const Value t116336 = s2_54570; ({ const Value t116337[] = {i_54571, add(i_54571, Value(2.0))}; invoke(t116336, NM(211), SITE(78768), t116337, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(78767)), undefined, t116335, uint32_t(2)); });
}
// function 33906
static Sleeper g8464(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_55002 = c.fn->held_()[0]; Value S37_55003 = c[0]; 
Value T4_55004 = ({ const Value t117984 = get(S37_55003, NM(873), SITE(80190)); ({ const Value t117985[] = {S37_55003, get(S37_55003, NM(7), SITE(80191))}; invoke(t117984, NM(959), SITE(80192), t117985, uint32_t(2)); }); });
if (!truthy(T4_55004)) {
co_return undefined;
}
Value n3_55005 = (truthy(get(o_55002, NM(115), SITE(80196))) ? ({ const Value t117986 = S37_55003; ({ const Value t117987[] = {get(o_55002, NM(115), SITE(80193))}; invoke(t117986, NM(919), SITE(80194), t117987, uint32_t(1)); }); }) : ({ const Value t117988 = S37_55003; ({ const Value t117989[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t117988, NM(919), SITE(80195), t117989, uint32_t(5)); }); })); Value from3_55006 = ({ const Value t117992 = get(o_55002, NM(100), SITE(80197)); truthy(t117992) ? t117992 : ({ const Value t117990 = S37_55003; ({ const Value t117991[] = {TX(12), TX(9)}; invoke(t117990, NM(919), SITE(80198), t117991, uint32_t(2)); }); }); }); Value Q2_55007 = ({ const Value t117993[] = {T4_55004}; call(G.seats_1115, undefined, t117993, uint32_t(1)); }); Value l_55008 = ({ const Value t117994 = global(NM(154), SITE(80199)); ({ const Value t117995[] = {made(SHAPE(11), {n3_55005}), Value(function(w8465, "", 2, {S37_55003, o_55002, from3_55006}, 2))}; invoke(t117994, NM(100), SITE(80200), t117995, uint32_t(2)); }); });
if (truthy(({ const Value t117996 = S37_55003; ({ const Value t117997[] = {Value(0.7)}; invoke(t117996, NM(221), SITE(80201), t117997, uint32_t(1)); }); }))) {
{
(void)({ const double t117998 = 1.0; set(element(l_55008, 0.0), NM(145), Value(t117998), SITE(80202)); t117998; });
(void)({ const Value t117999 = TX(382); set(element(l_55008, 0.0), NM(146), t117999, SITE(80203)); t117999; });
}
}
(void)(co_await Each{({ const Value t118000 = S37_55003; ({ Arr* t118001 = array(1); spread(t118001, ({ const Value t118002 = l_55008; ({ const Value t118003[] = {Value(function(w8466, "", 2, {Q2_55007}, 2))}; invoke(t118002, NM(16), SITE(80204), t118003, uint32_t(1)); }); })); const Value t118001r = invoke(t118000, NM(270), SITE(80205), t118001->a, uint32_t(t118001->n)); keep(t118001); t118001r; }); })});
Value food_55009 = listed({({ const Value t118004 = S37_55003; ({ const Value t118005[] = {(truthy(get(o_55002, NM(2832), SITE(80206))) ? TX(1297) : TX(321)), add(get(T4_55004, NM(7), SITE(80207)), Value(0.1)), Value((G.TZ_1084 - 0.05)), made(SHAPE(205), {Value(0.77), ({ const Value t118006 = S37_55003; ({ const Value t118007[] = {TX(382), TX(829), TX(961)}; invoke(t118006, NM(919), SITE(80208), t118007, uint32_t(3)); }); })})}; invoke(t118004, NM(927), SITE(80209), t118005, uint32_t(4)); }); })});
(void)({ const double t118008 = 0.0; set(element(l_55008, 0.0), NM(145), Value(t118008), SITE(80210)); t118008; });
(void)({ const double t118009 = 0.0; set(element(l_55008, 0.0), NM(458), Value(t118009), SITE(80211)); t118009; });
(void)(co_await Each{({ const Value t118010 = element(l_55008, 0.0); ({ const Value t118011[] = {TX(180), Value(2.0)}; invoke(t118010, NM(922), SITE(80212), t118011, uint32_t(2)); }); })});
(void)({ const Value t118012 = l_55008; ({ const Value t118013[] = {Value(function(w8468, "", 1, {}, 2))}; invoke(t118012, NM(21), SITE(80213), t118013, uint32_t(1)); }); });
(void)({ const Value t118014 = food_55009; ({ const Value t118015[] = {({ const Value t118016 = S37_55003; ({ const Value t118017[] = {({ const Value t118018 = S37_55003; ({ const Value t118019[] = {TX(694), TX(832)}; invoke(t118018, NM(919), SITE(80214), t118019, uint32_t(2)); }); }), Value((num(get(T4_55004, NM(7), SITE(80215))) - 0.3)), Value((G.TZ_1084 - 0.07)), made(SHAPE(247), {Value(0.77)})}; invoke(t118016, NM(927), SITE(80216), t118017, uint32_t(4)); }); })}; invoke(t118014, NM(2), SITE(80217), t118015, uint32_t(1)); }); });
Value eat_55010 = ({ const Value t118022 = ({ const Value t118021 = get(o_55002, NM(963), SITE(80218)); truthy(t118021) ? t118021 : ({ Value t118020 = G.FARE_1116; element(t118020, get(get(S37_55003, NM(939), SITE(80219)), NM(78), SITE(80220))); }); }); truthy(t118022) ? t118022 : get(G.FARE_1116, NM(536), SITE(80221)); });
{ double r_55018 = 0.0;
for (; ({ double t118027 = r_55018; less(Value(t118027), ({ const Value t118024 = S37_55003; ({ const Value t118025[] = {({ const Value t118026 = get(o_55002, NM(962), SITE(80222)); truthy(t118026) ? t118026 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t118024, NM(919), SITE(80223), t118025, uint32_t(1)); }); }), 0); }); (r_55018 = (r_55018 + 1.0))) {
{
(void)(co_await Each{({ const Value t118028 = S37_55003; ({ Arr* t118029 = array(1); spread(t118029, ({ const Value t118030 = l_55008; ({ const Value t118031[] = {Value(function(w8469, "", 1, {S37_55003, eat_55010}, 2))}; invoke(t118030, NM(16), SITE(80224), t118031, uint32_t(1)); }); })); const Value t118029r = invoke(t118028, NM(270), SITE(80225), t118029->a, uint32_t(t118029->n)); keep(t118029); t118029r; }); })});
if (truthy(({ const bool t118034 = less(n3_55005, Value(1.0), 1); !t118034 ? Value(t118034) : ({ const Value t118032 = S37_55003; ({ const Value t118033[] = {Value(0.3)}; invoke(t118032, NM(221), SITE(80226), t118033, uint32_t(1)); }); }); }))) {
(void)({ const Value t118035 = S37_55003; ({ const Value t118036[] = {({ const Value t118037 = S37_55003; ({ const Value t118038[] = {TX(732), TX(1034)}; invoke(t118037, NM(919), SITE(80227), t118038, uint32_t(2)); }); }), Value((-23.0)), element(l_55008, 0.0)}; invoke(t118035, NM(902), SITE(80228), t118036, uint32_t(3)); }); });
}
if (truthy(({ const Value t118039 = S37_55003; ({ const Value t118040[] = {Value(0.08)}; invoke(t118039, NM(221), SITE(80229), t118040, uint32_t(1)); }); }))) {
(void)({ const Value t118041 = S37_55003; ({ const Value t118042[] = {TX(936), Value((-25.0)), element(l_55008, 0.0)}; invoke(t118041, NM(902), SITE(80230), t118042, uint32_t(3)); }); });
}
if (truthy(({ const Value t118045 = get(o_55002, NM(964), SITE(80231)); !truthy(t118045) ? t118045 : ({ const Value t118043 = S37_55003; ({ const Value t118044[] = {Value(0.45)}; invoke(t118043, NM(221), SITE(80232), t118044, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t118046 = o_55002; ({ const Value t118047[] = {S37_55003, l_55008, T4_55004}; invoke(t118046, NM(964), SITE(80233), t118047, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t118048 = 0.0; set(element(l_55008, 0.0), NM(458), Value(t118048), SITE(80234)); t118048; });
(void)(co_await Each{({ const Value t118049 = element(l_55008, 0.0); ({ const Value t118050[] = {TX(180), Value(2.4)}; invoke(t118049, NM(922), SITE(80235), t118050, uint32_t(2)); }); })});
if (less(n3_55005, Value(1.0), 1)) {
(void)({ Value t118053 = element(l_55008, 0.0); ({ const Value t118052 = ({ const Value t118051 = TX(866); set(element(l_55008, 0.0), NM(113), t118051, SITE(80236)); t118051; }); set(t118053, NM(458), t118052, SITE(80237)); t118052; }); });
}
(void)({ const Value t118054 = food_55009; ({ const Value t118055[] = {Value(function(w8470, "", 1, {}, 2))}; invoke(t118054, NM(21), SITE(80238), t118055, uint32_t(1)); }); });
Value w_55011 = element(l_55008, (num(n3_55005) - 1.0));
(void)({ const double t118056 = 0.0; set(w_55011, NM(458), Value(t118056), SITE(80239)); t118056; });
(void)({ const Value t118057 = TX(61); set(w_55011, NM(113), t118057, SITE(80240)); t118057; });
if (truthy(({ const Value t118058 = S37_55003; ({ const Value t118059[] = {Value(0.65)}; invoke(t118058, NM(221), SITE(80241), t118059, uint32_t(1)); }); }))) {
{
(void)({ const Value t118060 = TX(693); set(w_55011, NM(57), t118060, SITE(80242)); t118060; });
(void)(co_await Each{({ const Value t118061 = w_55011; ({ const Value t118062[] = {Value(G.BIN_1087), get(G.Z_1127, NM(341), SITE(80243))}; invoke(t118061, NM(918), SITE(80244), t118062, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118063 = w_55011; ({ const Value t118064[] = {TX(935), Value(1.2), made(SHAPE(104), {TX(693)})}; invoke(t118063, NM(922), SITE(80245), t118064, uint32_t(3)); }); })});
(void)({ const Value t118065 = S37_55003; ({ const Value t118066[] = {({ const Value t118067 = S37_55003; ({ const Value t118068[] = {TX(4378), TX(4378), TX(6729)}; invoke(t118067, NM(919), SITE(80246), t118068, uint32_t(3)); }); }), Value((-24.0)), w_55011}; invoke(t118065, NM(902), SITE(80247), t118066, uint32_t(3)); }); });
(void)({ const Value t118069 = ({ 0.0; undefined; }); set(w_55011, NM(57), t118069, SITE(80248)); t118069; });
}
}
(void)({ const Value t118070 = l_55008; ({ const Value t118071[] = {Value(function(w8471, "", 1, {}, 2))}; invoke(t118070, NM(21), SITE(80249), t118071, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118072 = S37_55003; ({ Arr* t118073 = array(1); spread(t118073, ({ const Value t118074 = l_55008; ({ const Value t118075[] = {Value(function(w8472, "", 1, {from3_55006}, 2))}; invoke(t118074, NM(16), SITE(80250), t118075, uint32_t(1)); }); })); const Value t118073r = invoke(t118072, NM(270), SITE(80251), t118073->a, uint32_t(t118073->n)); keep(t118073); t118073r; }); })});
co_return undefined;
}
Value w8464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36068
static Sleeper g8550(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55246 = c[0]; 
Value s2_55247 = ({ const Value t119624 = S37_55246; ({ const Value t119625[] = {Value((-1.0)), Value(1.0)}; invoke(t119624, NM(919), SITE(81354), t119625, uint32_t(2)); }); }); const Value t119626 = listOf(get(S37_55246, NM(322), SITE(81355))); Value a2_55248 = element(t119626, 0.0); Value b_55249 = element(t119626, 1.0); Value c2_55250 = ({ const Value t119627 = S37_55246; ({ const Value t119628[] = {TX(910), null, made(SHAPE(197), {(less(s2_55247, Value(0.0), 0) ? add(b_55249, Value(1.0)) : Value((num(a2_55248) - 1.0))), get(S37_55246, NM(108), SITE(81356))})}; invoke(t119627, NM(921), SITE(81357), t119628, uint32_t(3)); }); });
(void)({ const Value t119629 = s2_55247; set(c2_55250, NM(114), t119629, SITE(81358)); t119629; });
(void)(co_await Each{({ const Value t119630 = c2_55250; ({ const Value t119631[] = {get(S37_55246, NM(7), SITE(81359)), get(S37_55246, NM(108), SITE(81360)), made(SHAPE(181), {Value(0.6)})}; invoke(t119630, NM(918), SITE(81361), t119631, uint32_t(3)); }); })});
if (truthy(({ const Value t119632 = S37_55246; ({ const Value t119633[] = {Value(0.5)}; invoke(t119632, NM(221), SITE(81362), t119633, uint32_t(1)); }); }))) {
(void)({ const Value t119634 = S37_55246; ({ const Value t119635[] = {TX(6745), Value((-22.0)), c2_55250}; invoke(t119634, NM(902), SITE(81363), t119635, uint32_t(3)); }); });
}
(void)({ const Value t119636 = TX(1270); set(c2_55250, NM(946), t119636, SITE(81364)); t119636; });
{ double i_55251 = 0.0;
for (; (i_55251 < 4.0); (i_55251 = (i_55251 + 1.0))) {
{
(void)({ const double t119638 = (truthy(double(i32(i_55251) & i32(1.0))) ? 1.0 : 0.0); set(c2_55250, NM(761), Value(t119638), SITE(81365)); t119638; });
(void)(co_await Each{({ const Value t119639 = S37_55246; ({ const Value t119640[] = {({ const Value t119641 = S37_55246; ({ const Value t119642[] = {Value(2.0), Value(5.0)}; invoke(t119641, NM(115), SITE(81366), t119642, uint32_t(2)); }); })}; invoke(t119639, NM(856), SITE(81367), t119640, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_55246, NM(939), SITE(81368)), NM(947), SITE(81369)), Value(0.5), 1)) {
(void)({ const Value t119643 = S37_55246; ({ const Value t119644[] = {TX(1132), Value((-20.0)), c2_55250}; invoke(t119643, NM(902), SITE(81370), t119644, uint32_t(3)); }); });
}
(void)({ const double t119645 = 0.0; set(c2_55250, NM(761), Value(t119645), SITE(81371)); t119645; });
(void)({ const Value t119646 = TX(910); set(c2_55250, NM(946), t119646, SITE(81372)); t119646; });
(void)(co_await Each{({ const Value t119647 = c2_55250; ({ const Value t119648[] = {(less(s2_55247, Value(0.0), 0) ? Value((num(element(get(S37_55246, NM(322), SITE(81373)), 0.0)) - 1.0)) : add(element(get(S37_55246, NM(322), SITE(81374)), 1.0), Value(1.0))), get(S37_55246, NM(108), SITE(81375)), made(SHAPE(181), {Value((truthy(({ const Value t119649 = S37_55246; ({ const Value t119650[] = {Value(0.3)}; invoke(t119649, NM(221), SITE(81376), t119650, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t119647, NM(918), SITE(81377), t119648, uint32_t(3)); }); })});
(void)({ const bool t119651 = true; set(c2_55250, NM(928), Value(t119651), SITE(81378)); t119651; });
co_return undefined;
}
Value w8550(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8550(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37533
Value w8650(const Call& c) { (void)c;     Value q2_55558 = c[0]; 
return Value(!truthy(get(q2_55558, NM(860), SITE(82409))));
}
// function 37903
Value w8708(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_55732 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_55750 = c.fn->held_()[1]; const Value w_55733 = c.fn->held_()[2];  Value S37_55752 = c[0]; 
return ({ const Value t121584 = ({ const Value t121581 = ({ const Value t121579 = get(S37_55752, NM(826), SITE(83039)); !truthy(t121579) ? t121579 : get(get(S37_55752, NM(826), SITE(83040)), NM(4), SITE(83041)); }); !truthy(t121581) ? t121581 : Value(({ Value t121580 = get(get(S37_55752, NM(826), SITE(83042)), NM(901), SITE(83043)); equal(t121580, zn_55732->v); })); }); !truthy(t121584) ? t121584 : Value(({ Value t121583 = ({ const Value t121582[] = {Value((num(get(get(S37_55752, NM(826), SITE(83044)), NM(7), SITE(83045))) - num(x_55750)))}; call(G.abs7_1164, undefined, t121582, uint32_t(1)); }); less(t121583, Value((num(add(get(get(S37_55752, NM(826), SITE(83046)), NM(4), SITE(83047)), w_55733)) / 2.0)), 0); })); });
}
// paraglider 38754
Value w8836(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56507 = c[0]; Value x_56508 = c[1]; Value y_56509 = c[2]; Value m3_56510 = c[3]; Value d_56511 = c[4]; Value o_56512 = c[5]; 
double k_56513 = Jmax(num(m3_56510), 0.55); double R3_56514 = (5.0 * k_56513);
(void)({ const Value t122908 = ({ const Value t122905 = o_56512; ({ const Value t122906[] = {({ Value t122907 = G.HUES_1193; element(t122907, double(i32((num(get(o_56512, NM(990), SITE(83936))) * 5.0)) | i32(0.0))); })}; invoke(t122905, NM(173), SITE(83937), t122906, uint32_t(1)); }); }); set(c2_56507, NM(25), t122908, SITE(83938)); t122908; });
(void)({ const Value t122909 = get(o_56512, NM(239), SITE(83939)); set(c2_56507, NM(158), t122909, SITE(83940)); t122909; });
(void)({ const double t122910 = 0.6; set(c2_56507, NM(162), Value(t122910), SITE(83941)); t122910; });
(void)({ const Value t122911 = c2_56507; invoke(t122911, NM(159), SITE(83942), nullptr, uint32_t(0)); });
(void)({ const Value t122912 = c2_56507; ({ const Value t122913[] = {Value((num(x_56508) - R3_56514)), Value((num(y_56509) - (5.2 * k_56513)))}; invoke(t122912, NM(166), SITE(83943), t122913, uint32_t(2)); }); });
(void)({ const Value t122914 = c2_56507; ({ const Value t122915[] = {x_56508, Value((num(y_56509) - (10.4 * k_56513))), add(x_56508, Value(R3_56514)), Value((num(y_56509) - (5.2 * k_56513)))}; invoke(t122914, NM(212), SITE(83944), t122915, uint32_t(4)); }); });
(void)({ const Value t122916 = c2_56507; ({ const Value t122917[] = {x_56508, Value((num(y_56509) - (8.4 * k_56513))), Value((num(x_56508) - R3_56514)), Value((num(y_56509) - (5.2 * k_56513)))}; invoke(t122916, NM(212), SITE(83945), t122917, uint32_t(4)); }); });
(void)({ const Value t122918 = c2_56507; invoke(t122918, NM(161), SITE(83946), nullptr, uint32_t(0)); });
(void)({ const Value t122919 = c2_56507; invoke(t122919, NM(159), SITE(83947), nullptr, uint32_t(0)); });
for (Walk t122920(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t122920.next();) { Value e_56515 = t122920.now();
{
(void)({ const Value t122921 = c2_56507; ({ const Value t122922[] = {add(x_56508, Value((num(e_56515) * R3_56514))), Value((num(y_56509) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_56515))))) * k_56513)))}; invoke(t122921, NM(166), SITE(83948), t122922, uint32_t(2)); }); });
(void)({ const Value t122923 = c2_56507; ({ const Value t122924[] = {x_56508, y_56509}; invoke(t122923, NM(165), SITE(83949), t122924, uint32_t(2)); }); });
}
}
(void)({ const double t122925 = 0.5; set(c2_56507, NM(45), Value(t122925), SITE(83950)); t122925; });
(void)({ const Value t122926 = c2_56507; invoke(t122926, NM(163), SITE(83951), nullptr, uint32_t(0)); });
(void)({ const double t122927 = 1.0; set(c2_56507, NM(45), Value(t122927), SITE(83952)); t122927; });
(void)({ const Value t122928 = get(o_56512, NM(239), SITE(83953)); set(c2_56507, NM(25), t122928, SITE(83954)); t122928; });
(void)({ const Value t122929 = c2_56507; invoke(t122929, NM(159), SITE(83955), nullptr, uint32_t(0)); });
(void)({ const Value t122930 = c2_56507; ({ const Value t122931[] = {x_56508, Value((num(y_56509) - (0.3 * k_56513))), Value(Jmax(0.6, (0.17 * k_56513))), Value(0.0), Value(G.TAU20_1192)}; invoke(t122930, NM(175), SITE(83956), t122931, uint32_t(5)); }); });
(void)({ const Value t122932 = c2_56507; ({ const Value t122933[] = {Value((num(x_56508) - ((num(d_56511) * 0.1) * k_56513))), add(y_56509, Value((0.25 * k_56513))), Value(Jmax(0.7, (0.28 * k_56513))), Value(Jmax(1.0, (0.42 * k_56513))), Value(0.0), Value(0.0), Value(G.TAU20_1192)}; invoke(t122932, NM(160), SITE(83957), t122933, uint32_t(7)); }); });
(void)({ const Value t122934 = c2_56507; ({ const Value t122935[] = {x_56508, add(y_56509, Value((0.35 * k_56513))), Value(((num(d_56511) * 0.75) * k_56513)), Value(Jmax(0.6, (0.18 * k_56513)))}; invoke(t122934, NM(214), SITE(83958), t122935, uint32_t(4)); }); });
(void)({ const Value t122936 = c2_56507; invoke(t122936, NM(161), SITE(83959), nullptr, uint32_t(0)); });
return undefined;
}
// function 44778
Value w8995(const Call& c) { (void)c;     Value t_57193 = c[0]; 
return ({ const Value t124527 = regex(TX(1591), ""); ({ const Value t124528[] = {t_57193}; invoke(t124527, NM(210), SITE(85025), t124528, uint32_t(1)); }); });
}
// function 46380
Value w9136(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_57390 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(85238)), NM(92), SITE(85239)))) {
return Value(array());
}
Value l_57391 = ({ const Value t124886 = self; ({ const Value t124887[] = {j_57390}; invoke(t124886, NM(1029), SITE(85240), t124887, uint32_t(1)); }); });
for (Walk t124888(l_57391); t124888.next();) { Value m3_57392 = t124888.now();
for (Walk t124889(get(m3_57392, NM(221), SITE(85241))); t124889.next();) { Value p_57393 = t124889.now();
{
Value q2_57394 = ({ const Value t124890 = get(self, NM(4), SITE(85242)); ({ const Value t124891[] = {element(p_57393, 0.0)}; invoke(t124890, NM(116), SITE(85243), t124891, uint32_t(1)); }); });
(void)({ const Value t124897 = ({ const Value t124892[] = {element(p_57393, 1.0), Value((({ Value t124894 = ({ const Value t124893[] = {q2_57394}; call(G.nearOf_239, undefined, t124893, uint32_t(1)); }); (num(t124894) - G.OURS_230); }) - 0.05)), Value((({ Value t124896 = ({ const Value t124895[] = {q2_57394}; call(G.farOf_240, undefined, t124895, uint32_t(1)); }); (num(t124896) - G.OURS_230); }) + 0.05))}; call(G.clamp4_222, undefined, t124892, uint32_t(3)); }); put(p_57393, Value(1.0), t124897); t124897; });
}
}
}
return l_57391;
}
// dirt2 46604
Value w9176(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_57648 = c[0]; 
return Value(equal(get(({ const Value t125366 = self; ({ const Value t125367[] = {X_57648}; invoke(t125366, NM(91), SITE(85400), t125367, uint32_t(1)); }); }), NM(56), SITE(85401)), TX(28)));
}
// deck 47289
Value w9249(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58241 = c[0]; Value ph_58242 = c[1]; Value r_58243 = c[2]; Value p_58244 = c[3]; 
Value a2_58245 = ({ const Value t126179[] = {Value((-0.5)), Value(0.5)}; call(r_58243, undefined, t126179, uint32_t(2)); }); double ca_58246 = std::cos(num(a2_58245)); double sa_58247 = std::sin(num(a2_58245)); Value s0_58248 = ({ const Value t126180[] = {s2_58241, Value(7.0)}; call(G.hash_226, undefined, t126180, uint32_t(2)); }); Value s1_58249 = ({ const Value t126181[] = {s2_58241, Value(8.0)}; call(G.hash_226, undefined, t126181, uint32_t(2)); }); Value torn_58250 = ({ const Value t126182[] = {Value(0.6), Value(1.25)}; call(r_58243, undefined, t126182, uint32_t(2)); }); Value gap3_58251 = ({ const Value t126183 = get(p_58244, NM(303), SITE(85477)); !t126183.none() ? t126183 : Value(0.12); });
return Value(function(w9250, "", 3, {Value(ca_58246), Value(sa_58247), s0_58248, s1_58249, ph_58242, torn_58250, p_58244, gap3_58251}, 2));
}
// film 48547
Value w9293(const Call& c) { (void)c;     Value i_58502 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_58502))));
}
// put 48604
Value w9298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_58520 = c[0]; Value t126876 = c[1]; if (t126876.undef()) t126876 = Value(false); Value at14_58521 = t126876; 
(void)({ const Value t126877 = (truthy(element(G.WEATHERS_1442, choice_58520)) ? choice_58520 : Value(0.0)); set(self, NM(2883), t126877, SITE(86142)); t126877; });
if (({ Value t126878 = get(self, NM(2883), SITE(86143)); equal(t126878, Value(G.RANDOM_1444)); })) {
{
(void)({ const double t126879 = 0.0; set(self, NM(2890), Value(t126879), SITE(86144)); t126879; });
(void)({ const double t126880 = 3.0; set(self, NM(494), Value(t126880), SITE(86145)); t126880; });
if (truthy(at14_58521)) {
(void)({ const Value t126881 = self; ({ const Value t126882[] = {TX(6934), Value(0.0)}; invoke(t126881, NM(363), SITE(86146), t126882, uint32_t(2)); }); });
}
(void)({ const double t126883 = (truthy(at14_58521) ? 1.0 : 20.0); set(self, NM(2891), Value(t126883), SITE(86147)); t126883; });
return undefined;
}
}
(void)({ const Value t126884 = self; ({ const Value t126885[] = {(({ Value t126887 = get(self, NM(2883), SITE(86150)); equal(t126887, Value(G.LIVE2_1443)); }) ? (truthy(get(self, NM(790), SITE(86148))) ? TX(6935) : TX(3223)) : ({ Value t126886 = G.WEATHERS_1442; element(t126886, get(self, NM(2883), SITE(86149))); })), Value((truthy(at14_58521) ? 0.0 : 9.0))}; invoke(t126884, NM(363), SITE(86151), t126885, uint32_t(2)); }); });
return undefined;
}
// function 50332
Value w9440(const Call& c) { (void)c;     Value p_59273 = c[0]; 
return ({ const Value t129435 = ({ const Value t129433 = p_59273; ({ const Value t129434[] = {TX(1)}; invoke(t129433, NM(20), SITE(88293), t129434, uint32_t(1)); }); }); ({ const Value t129436[] = {Value(function(w9441, "", 1, {}, 2))}; invoke(t129435, NM(16), SITE(88294), t129436, uint32_t(1)); }); });
}
// ease5 51022
Value w9488(const Call& c) { Globals& G = *now_; (void)c;     Value u_60023 = c[0]; 
(void)(u_60023 = ({ const Value t130662[] = {u_60023}; call(G.clamp8_1489, undefined, t130662, uint32_t(1)); }));
return Value(({ double t130664 = ({ Value t130663 = u_60023; (num(t130663) * num(u_60023)); }); (t130664 * (3.0 - (2.0 * num(u_60023)))); }));
}
// clip 51223
Value w9512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60135 = c[0]; Value b_60136 = c[1]; Value w_60137 = c[2]; Value h4_60138 = c[3]; Value f3_60139 = c[4]; Value t130828 = c[5]; if (t130828.undef()) t130828 = Value(0.0); Value r_60140 = t130828; 
Value x_60141 = get(self, NM(7), SITE(89439));
(void)({ const Value t130829 = x_60141; invoke(t130829, NM(31), SITE(89440), nullptr, uint32_t(0)); });
(void)({ const Value t130830 = x_60141; invoke(t130830, NM(159), SITE(89441), nullptr, uint32_t(0)); });
if (truthy(r_60140)) { (void)({ const Value t130831 = x_60141; ({ const Value t130832[] = {a2_60135, b_60136, w_60137, h4_60138, r_60140}; invoke(t130831, NM(1508), SITE(89442), t130832, uint32_t(5)); }); });
 } else { (void)({ const Value t130833 = x_60141; ({ const Value t130834[] = {a2_60135, b_60136, w_60137, h4_60138}; invoke(t130833, NM(214), SITE(89443), t130834, uint32_t(4)); }); });
 }
(void)({ const Value t130835 = x_60141; invoke(t130835, NM(290), SITE(89444), nullptr, uint32_t(0)); });
(void)({ const Value t130836[] = {self}; call(f3_60139, undefined, t130836, uint32_t(1)); });
(void)({ const Value t130837 = x_60141; invoke(t130837, NM(38), SITE(89445), nullptr, uint32_t(0)); });
return undefined;
}
// hub 51269
Value w9519(const Call& c) { Globals& G = *now_; (void)c;     Value p_60166 = c[0]; Value t130873 = c[1]; if (t130873.undef()) t130873 = Value(object()); Value s2_60167 = t130873; 
if (truthy(get(s2_60167, NM(1071), SITE(89465)))) {
{
(void)({ const Value t130874 = p_60166; ({ const Value t130875[] = {Value(0.0), Value(0.0), Value(0.02), TX(6980), Value(0.8)}; invoke(t130874, NM(112), SITE(89466), t130875, uint32_t(5)); }); });
(void)({ const Value t130876 = p_60166; ({ const Value t130877[] = {Value(0.0), Value(0.0), Value(0.008), TX(210), Value(0.0)}; invoke(t130876, NM(112), SITE(89467), t130877, uint32_t(5)); }); });
(void)({ const Value t130878[] = {p_60166, Value(0.105), Value(0.1)}; call(G.caliper_1506, undefined, t130878, uint32_t(3)); });
return undefined;
}
}
Value R3_60168 = ({ const Value t130879 = get(s2_60167, NM(126), SITE(89468)); truthy(t130879) ? t130879 : Value(0.14); });
if (truthy(get(s2_60167, NM(1025), SITE(89469)))) {
{
(void)({ const Value t130880 = p_60166; ({ const Value t130881[] = {Value(0.0), Value(0.0), get(s2_60167, NM(1025), SITE(89470)), TX(1534), Value(0.0)}; invoke(t130880, NM(112), SITE(89471), t130881, uint32_t(5)); }); });
(void)({ const Value t130882 = get(p_60166, NM(7), SITE(89472)); invoke(t130882, NM(31), SITE(89473), nullptr, uint32_t(0)); });
(void)({ const Value t130883 = get(p_60166, NM(7), SITE(89474)); invoke(t130883, NM(159), SITE(89475), nullptr, uint32_t(0)); });
(void)({ const Value t130884 = get(p_60166, NM(7), SITE(89476)); ({ const Value t130885[] = {Value(0.0), Value(0.0), get(s2_60167, NM(1025), SITE(89477)), Value(0.0), Value(G.TAU28_1488)}; invoke(t130884, NM(175), SITE(89478), t130885, uint32_t(5)); }); });
(void)({ const Value t130886 = get(p_60166, NM(7), SITE(89479)); invoke(t130886, NM(290), SITE(89480), nullptr, uint32_t(0)); });
(void)({ const Value t130887 = p_60166; ({ const Value t130888[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_60167, NM(1025), SITE(89481))) * 1.05))})}), TX(6981), Value(0.045)}; invoke(t130887, NM(255), SITE(89482), t130888, uint32_t(3)); }); });
{ double n3_60169 = 0.0;
for (; (n3_60169 < 5.0); (n3_60169 = (n3_60169 + 1.0))) {
(void)({ const Value t130890 = p_60166; ({ const Value t130891[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_60169 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_60169 * 0.042)))})}), TX(3838), Value(0.017)}; invoke(t130890, NM(183), SITE(89483), t130891, uint32_t(3)); }); });
} }
(void)({ const Value t130892 = p_60166; ({ const Value t130893[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(6982), Value(0.035)}; invoke(t130892, NM(255), SITE(89484), t130893, uint32_t(3)); }); });
(void)({ const Value t130894 = get(p_60166, NM(7), SITE(89485)); invoke(t130894, NM(38), SITE(89486), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130895 = p_60166; ({ const Value t130896[] = {Value(0.0), Value(0.0), Value(0.075), TX(1636)}; invoke(t130895, NM(112), SITE(89487), t130896, uint32_t(4)); }); });
if (!equal(get(s2_60167, NM(231), SITE(89488)), Value(0.0))) {
(void)({ const Value t130897 = p_60166; ({ const Value t130898[] = {Value(0.0), ({ const Value t130899 = get(s2_60167, NM(1448), SITE(89489)); truthy(t130899) ? t130899 : Value(0.0); }), Value(function(w9520, "", 1, {s2_60167, R3_60168}, 2))}; invoke(t130897, NM(431), SITE(89490), t130898, uint32_t(3)); }); });
}
(void)({ const Value t130900 = p_60166; ({ const Value t130901[] = {Value(0.0), Value(0.0), Value(0.034), TX(6982)}; invoke(t130900, NM(112), SITE(89491), t130901, uint32_t(4)); }); });
{ double n3_60173 = 0.0;
for (; (n3_60173 < 5.0); (n3_60173 = (n3_60173 + 1.0))) {
(void)({ const Value t130903 = p_60166; ({ const Value t130904[] = {Value((std::cos(((({ double t130905 = n3_60173; (t130905 * G.TAU28_1488); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t130906 = n3_60173; (t130906 * G.TAU28_1488); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(6980), Value(0.6)}; invoke(t130903, NM(112), SITE(89492), t130904, uint32_t(5)); }); });
} }
if (!equal(get(s2_60167, NM(1120), SITE(89493)), null)) {
{
Value u_60174 = ({ const Value t130907 = get(s2_60167, NM(1120), SITE(89494)); truthy(t130907) ? t130907 : Value(0.0); }); Value a2_60175 = ({ const Value t130908[] = {Value(0.0), Value(1.05), u_60174}; call(G.mix6_1490, undefined, t130908, uint32_t(3)); });
(void)({ const Value t130909 = p_60166; ({ const Value t130910[] = {Value(({ double t130911 = (((-std::cos(0.35)) * num(R3_60168)) * 0.78); (t130911 - (num(u_60174) * 0.02)); })), Value(({ double t130912 = ((std::sin(0.35) * num(R3_60168)) * 0.78); (t130912 + (num(u_60174) * 0.17)); })), Value(function(w9522, "", 1, {s2_60167}, 2)), add(Value(0.35), a2_60175)}; invoke(t130909, NM(431), SITE(89495), t130910, uint32_t(4)); }); });
if (less(u_60174, Value(0.5), 1)) {
(void)({ const Value t130913 = p_60166; ({ const Value t130914[] = {listed({listed({Value((((-std::cos(0.35)) * num(R3_60168)) * 0.78)), Value(((num(R3_60168) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t130915 = get(s2_60167, NM(1025), SITE(89496)); truthy(t130915) ? t130915 : Value(0.34); })) * 0.96))})}), TX(6980), Value(0.009)}; invoke(t130913, NM(183), SITE(89497), t130914, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 51882
Value w9592(const Call& c) { (void)c;   Box* s2_60401 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_60401->v = Value(Jmod((num(s2_60401->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// packed 52270
Value w9646(const Call& c) { Globals& G = *now_; (void)c;     Value p_60563 = c[0]; Value t132047 = c[1]; if (t132047.undef()) t132047 = Value(0.34); Value w_60564 = t132047; 
(void)({ const Value t132048 = p_60563; ({ const Value t132049[] = {Value(((-num(w_60564)) / 2.0)), Value(0.0), w_60564, Value((num(w_60564) * 0.72)), TX(7203), G.INK4_1561, Value(0.05)}; invoke(t132048, NM(126), SITE(90110), t132049, uint32_t(7)); }); });
(void)({ const Value t132050 = p_60563; ({ const Value t132051[] = {listed({listed({Value(((-num(w_60564)) / 2.0)), Value((num(w_60564) * 0.5))}), listed({Value((num(w_60564) / 2.0)), Value((num(w_60564) * 0.5))})}), TX(7227), Value(0.012)}; invoke(t132050, NM(183), SITE(90111), t132051, uint32_t(3)); }); });
for (Walk t132052(listed({Value((-0.28)), Value(0.28)})); t132052.next();) { Value a2_60565 = t132052.now();
(void)({ const Value t132053 = p_60563; ({ const Value t132054[] = {Value(((num(a2_60565) * num(w_60564)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_60564) * 0.72)), TX(7227), Value(0.0)}; invoke(t132053, NM(126), SITE(90112), t132054, uint32_t(6)); }); });
}
(void)({ const Value t132055 = p_60563; ({ const Value t132056[] = {Value(((-num(w_60564)) * 0.2)), Value((num(w_60564) * 0.16)), Value((num(w_60564) * 0.4)), Value((num(w_60564) * 0.2)), TX(4395), G.INK4_1561, Value(0.004)}; invoke(t132055, NM(126), SITE(90113), t132056, uint32_t(7)); }); });
(void)({ const Value t132057 = p_60563; ({ const Value t132058[] = {TX(7228), Value(0.0), Value((num(w_60564) * 0.2)), Value((num(w_60564) * 0.13)), TX(1628)}; invoke(t132057, NM(122), SITE(90114), t132058, uint32_t(5)); }); });
(void)({ const Value t132059 = p_60563; ({ const Value t132060[] = {glue({TX(1643), Value((num(w_60564) * 0.5)), TX(197), Value((num(w_60564) * 0.3)), TX(7229)}), Value(0.0), TX(1719), Value(0.012)}; invoke(t132059, NM(217), SITE(90115), t132060, uint32_t(4)); }); });
return undefined;
}
// swing 54094
Value w9724(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_60946 = c[0]; Value view10_60947 = c[1]; 
return ({ Obj* t132745 = object(4); copyInto(t132745, sky2_60946); t132745->put(NM(262), ({ Obj* t132746 = object(3); copyInto(t132746, get(sky2_60946, NM(262), SITE(90528))); t132746->put(NM(1623), get(get(sky2_60946, NM(262), SITE(90529)), NM(327), SITE(90530))); t132746->put(NM(327), add(view10_60947, ({ const Value t132747[] = {Value((num(get(get(sky2_60946, NM(262), SITE(90531)), NM(327), SITE(90532))) - num(view10_60947)))}; call(G.squeeze_1678, undefined, t132747, uint32_t(1)); }))); Value{t132746}; })); t132745->put(NM(325), ({ Obj* t132748 = object(2); copyInto(t132748, get(sky2_60946, NM(325), SITE(90533))); t132748->put(NM(327), add(view10_60947, ({ const Value t132749[] = {Value((num(get(get(sky2_60946, NM(325), SITE(90534)), NM(327), SITE(90535))) - num(view10_60947)))}; call(G.squeeze_1678, undefined, t132749, uint32_t(1)); }))); Value{t132748}; })); t132745->put(NM(513), ({ Value t132751; t132751 = ({ const Value t132752 = get(sky2_60946, NM(513), SITE(90536)); if (t132752.none()) goto L132750; ({ const Value t132753[] = {Value(function(w9725, "", 1, {view10_60947}, 2))}; invoke(t132752, NM(16), SITE(90537), t132753, uint32_t(1)); }); }); L132750: t132751; })); Value{t132745}; });
}
// spread 54965
Value w9799(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_61366 = c[0]; Value i_61367 = c[1]; Value k_61368 = c[2]; 
Value a2_61369 = ({ Value t133614 = ({ double t133612 = (num(i_61367) * 0.6180339887); add(Value(t133612), ({ const Value t133611[] = {seed2_61366, Value(966.0), k_61368}; call(G.hash_226, undefined, t133611, uint32_t(3)); })); }); add(t133614, Value((0.07 * (num(({ const Value t133613[] = {seed2_61366, Value(967.0), i_61367}; call(G.hash_226, undefined, t133613, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_61369) - std::floor(num(a2_61369))));
}
// edgeOf 54974
Value w9800(const Call& c) { Globals& G = *now_; (void)c;     Value col_61370 = c[0]; Value line8_61371 = c[1]; 
return ({ const Value t133615[] = {({ const Value t133616[] = {col_61370, line8_61371, Value(0.34)}; call(G.mixc2_1629, undefined, t133616, uint32_t(3)); }), ({ const Value t133617[] = {col_61370, G.BLACK7_1705, Value(0.66)}; call(G.mixc2_1629, undefined, t133617, uint32_t(3)); }), ({ const Value t133618[] = {Value(({ double t133620 = ({ double t133619 = (num(element(col_61370, 0.0)) * 0.3); (t133619 + (num(element(col_61370, 1.0)) * 0.59)); }); (t133620 + (num(element(col_61370, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_225, undefined, t133618, uint32_t(3)); })}; call(G.mixc2_1629, undefined, t133615, uint32_t(3)); });
}
// cliffabbey 60035
Value w9864(const Call& c) { Globals& G = *now_; (void)c;     Value K_61908 = c[0]; Value i_61909 = c[1]; Value T4_61910 = c[2]; 
Value g_61911 = ({ const Value t135094 = K_61908; ({ const Value t135095[] = {Value(0.55), get(T4_61910, NM(235), SITE(92022))}; invoke(t135094, NM(30), SITE(92023), t135095, uint32_t(2)); }); }); Value P14_61912 = f126(K_61908, T4_61910, made(SHAPE(1274), {g_61911, Value((less(({ const Value t135096 = T4_61910; ({ const Value t135097[] = {Value(1.0)}; invoke(t135096, NM(126), SITE(92024), t135097, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_61913 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_61916 = 0.0;
for (; (e_61916 <= 30.0); (e_61916 = (e_61916 + 1.0))) {
{
double u_61917 = (e_61916 / 30.0);
(void)({ const Value t135099 = l_61913; ({ const Value t135100[] = {listed({Value((((-140.0) + (280.0 * u_61917)) + (5.0 * (num(({ const Value t135101[] = {get(i_61909, NM(106), SITE(92025)), Value(e_61916), Value(5.0)}; call(G.hash_226, undefined, t135101, uint32_t(3)); })) - 0.5)))), Value(({ double t135104 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_61917))))) + (30.0 * num(({ const Value t135102[] = {get(i_61909, NM(106), SITE(92026)), Value(4.0), Value((u_61917 * 6.0))}; call(G.noise_227, undefined, t135102, uint32_t(3)); })))); (t135104 + (13.0 * (num(({ const Value t135103[] = {get(i_61909, NM(106), SITE(92027)), Value(e_61916)}; call(G.hash_226, undefined, t135103, uint32_t(2)); })) - 0.5))); }))})}; invoke(t135099, NM(2), SITE(92028), t135100, uint32_t(1)); }); });
}
} }
(void)({ const Value t135105 = l_61913; ({ const Value t135106[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t135105, NM(2), SITE(92029), t135106, uint32_t(1)); }); });
(void)({ const Value t135107 = P14_61912; ({ const Value t135108[] = {l_61913, ({ const Value t135109 = K_61908; ({ const Value t135110[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t135109, NM(281), SITE(92030), t135110, uint32_t(2)); }); })}; invoke(t135107, NM(245), SITE(92031), t135108, uint32_t(2)); }); });
if (less(get(K_61908, NM(332), SITE(92032)), Value(0.3), 1)) {
(void)({ const Value t135111[] = {K_61908, P14_61912, ({ const Value t135112 = l_61913; ({ const Value t135113[] = {Value(2.0), Value((-2.0))}; invoke(t135112, NM(211), SITE(92033), t135113, uint32_t(2)); }); }), Value(function(w9865, "", 1, {i_61909, K_61908}, 2))}; call(G.cap_554, undefined, t135111, uint32_t(4)); });
}
Value v_61914 = Value(array());
{ double e_61919 = 0.0;
for (; (e_61919 < 16.0); (e_61919 = (e_61919 + 1.0))) {
{
double a2_61920 = ({ double t135116 = ((-110.0) + (e_61919 * 15.0)); (t135116 + (8.0 * num(({ const Value t135115[] = {get(i_61909, NM(106), SITE(92034)), Value(e_61919), Value(6.0)}; call(G.hash_226, undefined, t135115, uint32_t(3)); })))); }); double j_61921 = (Jround((((a2_61920 + 140.0) / 280.0) * 30.0)) + 1.0); double b_61922 = ({ double t135118 = (num(element(element(l_61913, j_61921), 1.0)) - 8.0); Jmin(t135118, (66.0 + (80.0 * num(({ const Value t135117[] = {get(i_61909, NM(106), SITE(92035)), Value(e_61919), Value(2.0)}; call(G.hash_226, undefined, t135117, uint32_t(3)); }))))); }); double d_61923 = (14.0 + (18.0 * num(({ const Value t135119[] = {get(i_61909, NM(106), SITE(92036)), Value(e_61919), Value(7.0)}; call(G.hash_226, undefined, t135119, uint32_t(3)); }))));
if ((((a2_61920 < (-58.0)) || (a2_61920 > 60.0)) || ((b_61922 - d_61923) > 78.0))) {
(void)({ const Value t135120 = v_61914; ({ const Value t135121[] = {listed({listed({Value(a2_61920), Value(b_61922)}), listed({Value((a2_61920 + 1.5)), Value((b_61922 - (d_61923 * 0.5)))}), listed({Value(((a2_61920 + (6.0 * num(({ const Value t135122[] = {get(i_61909, NM(106), SITE(92037)), Value(e_61919), Value(8.0)}; call(G.hash_226, undefined, t135122, uint32_t(3)); })))) - 1.0)), Value((b_61922 - d_61923))})})}; invoke(t135120, NM(2), SITE(92038), t135121, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t135123 = P14_61912; ({ const Value t135124[] = {v_61914, ({ const Value t135125 = K_61908; ({ const Value t135126[] = {G.BLACK2_395, Value(0.28)}; invoke(t135125, NM(233), SITE(92039), t135126, uint32_t(2)); }); }), Value(0.8)}; invoke(t135123, NM(246), SITE(92040), t135124, uint32_t(3)); }); });
Value w_61915 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t135127 = P14_61912; ({ const Value t135128[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_61915}; invoke(t135127, NM(82), SITE(92041), t135128, uint32_t(5)); }); });
(void)({ const Value t135129 = P14_61912; ({ const Value t135130[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_61909, NM(106), SITE(92042))}; invoke(t135129, NM(254), SITE(92043), t135130, uint32_t(9)); }); });
(void)({ const Value t135131 = P14_61912; ({ const Value t135132[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t135133 = P14_61912; ({ const Value t135134[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t135133, NM(249), SITE(92044), t135134, uint32_t(1)); }); })}; invoke(t135131, NM(245), SITE(92045), t135132, uint32_t(2)); }); });
(void)({ const Value t135135[] = {P14_61912, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_61909, NM(106), SITE(92046)), Value(1.0), w_61915}; call(G.bell3_1776, undefined, t135135, uint32_t(8)); });
(void)({ const Value t135136 = P14_61912; ({ const Value t135137[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t135136, NM(245), SITE(92047), t135137, uint32_t(2)); }); });
(void)({ const Value t135138 = P14_61912; ({ const Value t135139[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t135138, NM(246), SITE(92048), t135139, uint32_t(3)); }); });
(void)({ const Value t135140 = P14_61912; ({ const Value t135141[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t135140, NM(252), SITE(92049), t135141, uint32_t(3)); }); });
{ double e_61924 = 0.0;
for (; (e_61924 < 14.0); (e_61924 = (e_61924 + 1.0))) {
(void)({ const Value t135143 = P14_61912; ({ const Value t135144[] = {Value(((-136.0) + (e_61924 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t135145 = T4_61910; ({ const Value t135146[] = {Value(8.0), Value(e_61924)}; invoke(t135145, NM(126), SITE(92050), t135146, uint32_t(2)); }); }))))), TX(105), Value(e_61924)}; invoke(t135143, NM(261), SITE(92051), t135144, uint32_t(5)); }); });
} }
return undefined;
}
// function 61110
Value w9997(const Call& c) { Globals& G = *now_; (void)c;     Value e_62467 = c[0]; 
return ({ const Value t136306 = ({ const Value t136305[] = {e_62467}; call(G.open3_1842, undefined, t136305, uint32_t(1)); }); !truthy(t136306) ? t136306 : Value(less(get(get(e_62467, NM(120), SITE(92802)), NM(40), SITE(92803)), Value(1450.0), 1)); });
}
// out4 61146
Value w10004(const Call& c) { (void)c;     Value K_62474 = c[0]; 
return Value((less(get(get(K_62474, NM(171), SITE(92813)), NM(352), SITE(92814)), Value((-4.0)), 1) && less(get(get(K_62474, NM(120), SITE(92815)), NM(103), SITE(92816)), Value(0.3), 0)));
}
// scooters 61219
Value w10017(const Call& c) { Globals& G = *now_; (void)c;     Value K_62533 = c[0]; Value q2_62534 = c[1]; Value T4_62535 = c[2]; 
Value P14_62536 = f126(K_62533, T4_62535, undefined);
{ double e_62537 = 0.0;
for (; (e_62537 < 4.0); (e_62537 = (e_62537 + 1.0))) {
{
double a2_62538 = ((-4.0) + (e_62537 * 1.9)); Value c2_62539 = ({ Value t136409 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t136409, double(i32(num(({ double t136408 = e_62537; add(Value(t136408), get(q2_62534, NM(110), SITE(92870))); }))) & i32(3.0))); });
for (Walk t136410(listed({Value((-0.55)), Value(0.6)})); t136410.next();) { Value b_62540 = t136410.now();
(void)({ const Value t136411 = P14_62536; ({ const Value t136412[] = {add(Value(a2_62538), b_62540), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t136411, NM(231), SITE(92871), t136412, uint32_t(4)); }); });
}
(void)({ const Value t136413 = P14_62536; ({ const Value t136414[] = {listed({listed({Value((a2_62538 - 0.9)), Value(0.4)}), listed({Value((a2_62538 - 0.75)), Value(0.85)}), listed({Value((a2_62538 - 0.1)), Value(0.8)}), listed({Value((a2_62538 + 0.05)), Value(0.38)}), listed({Value((a2_62538 + 0.35)), Value(0.36)}), listed({Value((a2_62538 + 0.5)), Value(1.02)}), listed({Value((a2_62538 + 0.64)), Value(0.98)}), listed({Value((a2_62538 + 0.55)), Value(0.24)}), listed({Value((a2_62538 - 0.3)), Value(0.22)})}), c2_62539}; invoke(t136413, NM(245), SITE(92872), t136414, uint32_t(2)); }); });
(void)({ const Value t136415 = P14_62536; ({ const Value t136416[] = {listed({listed({Value((a2_62538 - 0.75)), Value(0.85)}), listed({Value((a2_62538 - 0.7)), Value(0.98)}), listed({Value((a2_62538 - 0.05)), Value(0.95)}), listed({Value((a2_62538 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t136415, NM(245), SITE(92873), t136416, uint32_t(2)); }); });
(void)({ const Value t136417 = P14_62536; ({ const Value t136418[] = {listed({listed({listed({Value((a2_62538 + 0.5)), Value(1.02)}), listed({Value((a2_62538 + 0.36)), Value(1.12)})})}), get(P14_62536, NM(239), SITE(92874)), Value(1.1)}; invoke(t136417, NM(246), SITE(92875), t136418, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t136419[] = {K_62533}; call(G.out4_1856, undefined, t136419, uint32_t(1)); }))) {
{
(void)({ const Value t136420[] = {K_62533, q2_62534, Value(4.0), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one3_1859, undefined, t136420, uint32_t(4)); });
(void)({ const Value t136421[] = {K_62533, q2_62534, Value(4.9), made(SHAPE(1288), {Value((-1.0)), TX(959)}), Value(1.0)}; call(G.one3_1859, undefined, t136421, uint32_t(5)); });
}
}
return undefined;
}
// species 61845
Value w10074(const Call& c) { (void)c;     Value r_62804 = c[0]; Value d_62805 = c[1]; Value H6_62806 = c[2]; 
return (less(r_62804, Value(0.55), 0) ? listed({TX(1774), Value(9.0), Value(18.0)}) : (less(r_62804, Value(0.74), 0) ? listed({TX(105), Value(7.0), Value(15.0)}) : (less(r_62804, Value(0.88), 0) ? listed({TX(7358), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.6)}))));
}
// shown 62672
Value w10142(const Call& c) { (void)c;     Value K_63083 = c[0]; Value a2_63084 = c[1]; Value draw4_63085 = c[2]; 
if (less(a2_63084, Value(0.015), 0)) {
return undefined;
}
Value was_63086 = get(get(K_63083, NM(128), SITE(93483)), NM(45), SITE(93484));
(void)({ Value t137514 = get(K_63083, NM(128), SITE(93485)); ({ const double t137513 = (num(was_63086) * num(a2_63084)); set(t137514, NM(45), Value(t137513), SITE(93486)); t137513; }); });
(void)call(draw4_63085, undefined, nullptr, uint32_t(0));
(void)({ const Value t137515 = was_63086; set(get(K_63083, NM(128), SITE(93487)), NM(45), t137515, SITE(93488)); t137515; });
return undefined;
}
// function 63133
Value w10173(const Call& c) { (void)c;   const Value c2_63335 = c.fn->held_()[0]; const Value P14_63338 = c.fn->held_()[1];  Value p_63346 = c[0]; Value e_63347 = c[1]; 
return ({ const Value t138582 = c2_63335; const Value t138583 = element(t138582, (truthy(e_63347) ? TX(102) : TX(103))); ({ const Value t138584[] = {({ const Value t138585 = P14_63338; ({ const Value t138586[] = {element(p_63346, 0.0)}; invoke(t138585, NM(83), SITE(94125), t138586, uint32_t(1)); }); }), ({ const Value t138587 = P14_63338; ({ const Value t138588[] = {element(p_63346, 1.0)}; invoke(t138587, NM(241), SITE(94126), t138588, uint32_t(1)); }); })}; call(t138583, t138582, t138584, uint32_t(2)); }); });
}
// at4 63256
Value w10184(const Call& c) { Globals& G = *now_; (void)c;     Value K_63419 = c[0]; Value q2_63420 = c[1]; Value T4_63421 = c[2]; 
return ({ const Value t138863[] = {K_63419, get(T4_63421, NM(7), SITE(94329)), get(T4_63421, NM(8), SITE(94330)), get(T4_63421, NM(235), SITE(94331)), get(T4_63421, NM(239), SITE(94332)), Value((less(({ const Value t138864 = T4_63421; ({ const Value t138865[] = {Value(41.0)}; invoke(t138864, NM(126), SITE(94333), t138865, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1892, undefined, t138863, uint32_t(6)); });
}
// function 63403
Value w10214(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63557 = c.fn->held_()[0]; const Value P14_63560 = c.fn->held_()[1]; const Value q2_63558 = c.fn->held_()[2]; const Value T4_63559 = c.fn->held_()[3];   
(void)({ const Value t139206[] = {K_63557, P14_63560, Value(0.0), get(q2_63558, NM(110), SITE(94594))}; call(G.lyingDog_1934, undefined, t139206, uint32_t(4)); });
if (less(({ const Value t139207 = T4_63559; ({ const Value t139208[] = {Value(2.0)}; invoke(t139207, NM(126), SITE(94595), t139208, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139209[] = {K_63557, P14_63560, Value(2.4), add(get(q2_63558, NM(110), SITE(94596)), Value(1.0))}; call(G.lyingDog_1934, undefined, t139209, uint32_t(4)); });
}
return undefined;
}
// flat2 63855
Value w10260(const Call& c) { (void)c;     Value r_63806 = c[0]; Value rough_63807 = c[1]; 
return Value(function(w10261, "", 5, {rough_63807, r_63806}, 2));
}
// group5 63907
Value w10275(const Call& c) { (void)c;     Value l_63885 = c[0]; 
return ({ const Value t139920 = global(NM(50), SITE(95021)); ({ const Value t139921[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {l_63885})}; invoke(t139920, NM(427), SITE(95022), t139921, uint32_t(2)); }); });
}
// aspen 63908
Value w10276(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63886 = c[0]; 
double lean5_63887 = ((num(({ const Value t139922[] = {s2_63886, Value(1.0)}; call(G.hash_226, undefined, t139922, uint32_t(2)); })) - 0.5) * 0.06); Value T4_63888 = ({ const Value t139923[] = {Value(0.0), Value(0.0), Value(lean5_63887), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_1959, undefined, t139923, uint32_t(6)); }); Value m3_63889 = listed({T4_63888});
{ double e_63891 = 0.0;
for (; (e_63891 < 6.0); (e_63891 = (e_63891 + 1.0))) {
{
double u_63892 = (e_63891 / 5.0); double w_63893 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_63892))))));
(void)({ const Value t139925 = m3_63889; ({ const Value t139926[] = {({ const Value t139927[] = {Value(({ double t139928 = (num(s2_63886) * 7.0); (t139928 + e_63891); })), Value(((lean5_63887 * u_63892) + ((num(({ const Value t139929[] = {s2_63886, Value(e_63891), Value(2.0)}; call(G.hash_226, undefined, t139929, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_63892))), Value(w_63893), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_1958, undefined, t139927, uint32_t(7)); })}; invoke(t139925, NM(2), SITE(95023), t139926, uint32_t(1)); }); });
}
} }
Value g_63890 = ({ const Value t139930[] = {m3_63889}; call(G.group5_1960, undefined, t139930, uint32_t(1)); });
(void)({ const Value t139933 = listed({({ const Value t139931[] = {Value(0.0), Value(0.0), Value((lean5_63887 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_1959, undefined, t139931, uint32_t(6)); }), ({ const Value t139932[] = {Value((lean5_63887 * 0.5)), Value(0.45), Value(lean5_63887), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_1959, undefined, t139932, uint32_t(6)); })}); set(g_63890, NM(621), t139933, SITE(95024)); t139933; });
return g_63890;
}
// share 64230
Value w10293(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63931 = c.fn->held_()[0]; const Value sd_63940 = c.fn->held_()[1]; const Value n3_63932 = c.fn->held_()[2]; const Value z_63933 = c.fn->held_()[3];  Value X_63949 = c[0]; 
return Value(({ Value t140035 = ({ const Value t140031 = ({ const Value t140030[] = {K_63931, TX(6396)}; call(G.share_1956, undefined, t140030, uint32_t(2)); }); ({ const Value t140032[] = {X_63949}; call(t140031, undefined, t140032, uint32_t(1)); }); }); (num(t140035) * num(({ const Value t140033[] = {({ const Value t140034[] = {sd_63940, add(Value(1757.0), n3_63932), Value((num(X_63949) / (num(z_63933) * 0.5)))}; call(G.noise_227, undefined, t140034, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_225, undefined, t140033, uint32_t(3)); }))); }));
}
// function 64533
Value w10317(const Call& c) { Globals& G = *now_; (void)c;   const Value x_64048 = c.fn->held_()[0]; const Value y_64049 = c.fn->held_()[1]; const double m3_64038 = num(c.fn->held_()[2]); const Value ink_64043 = c.fn->held_()[3]; const Value r_64047 = c.fn->held_()[4];  Value K2_64055 = c[0]; 
return ({ const Value t140203 = global(NM(50), SITE(95185)); ({ const Value t140204[] = {f126(K2_64055, made(SHAPE(33), {x_64048, y_64049, Value(m3_64038), ({ const Value t140205[] = {K2_64055}; call(G.near5_1890, undefined, t140205, uint32_t(1)); }), ink_64043, r_64047}), undefined), made(SHAPE(1635), {K2_64055, ({ const Value t140206[] = {K2_64055, x_64048, y_64049, Value(m3_64038), ink_64043}; call(G.pen4_1892, undefined, t140206, uint32_t(5)); })})}; invoke(t140203, NM(427), SITE(95186), t140204, uint32_t(2)); }); });
}
// only2 64739
Value w10333(const Call& c) { (void)c;     Value l_64087 = c[0]; Value k_64088 = restArgs(c, 1); 
return ({ const Value t140270 = l_64087; ({ const Value t140271[] = {Value(function(w10334, "", 1, {k_64088}, 2))}; invoke(t140270, NM(52), SITE(95245), t140271, uint32_t(1)); }); });
}
// regions6 65490
Value w10366(const Call& c) { Globals& G = *now_; (void)c;     Value R3_64159 = c[0]; Value plain11_64160 = c[1]; 
const Value t140357 = R3_64159; needObject(t140357); Value basin2_64161 = get(t140357, NM(2990), SITE(95265)); Value mojave_64162 = get(t140357, NM(2991), SITE(95266)); Value town2_64163 = get(t140357, NM(99), SITE(95267)); Value interstate_64164 = get(t140357, NM(2986), SITE(95268)); Value strip5_64165 = get(t140357, NM(1169), SITE(95269)); Value suburb_64166 = get(t140357, NM(1649), SITE(95270));
return made(SHAPE(1639), {({ Obj* t140358 = object(27); copyInto(t140358, interstate_64164); t140358->put(NM(64), TX(7726)); t140358->put(NM(422), Value(640.0)); t140358->put(NM(70), Value(9000.0)); t140358->put(NM(474), Value(30.0)); t140358->put(NM(397), listed({Value(700.0), Value(1100.0)})); t140358->put(NM(475), Value(3.0)); t140358->put(NM(288), Value(4.0)); t140358->put(NM(1067), Value(false)); t140358->put(NM(441), Value(12.0)); t140358->put(NM(1540), Value(3600.0)); t140358->put(NM(537), get(G.SHAPE3_1954, NM(389), SITE(95271))); t140358->put(NM(364), listed({Value(170.0), Value(142.0), Value(106.0)})); t140358->put(NM(850), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t140358->put(NM(86), Value(0.16)); t140358->put(NM(219), Value(0.3)); t140358->put(NM(1356), Value(0.0)); t140358->put(NM(197), listed({listed({TX(7541), Value(0.5), Value(1.0), Value(0.12)})})); t140358->put(NM(303), Value(900.0)); t140358->put(NM(456), Value(1500.0)); t140358->put(NM(588), TX(174)); t140358->put(NM(449), listed({listed({TX(56), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t140358->put(NM(892), Value(function(w10367, "species", 1, {}, 2))); t140358->put(NM(455), listed({listed({TX(7727), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7595), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(7728), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7526), Value(1700.0), Value(2700.0)}), listed({TX(7729), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(7727), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7594), Value(80.0), Value(110.0), Value(1.0)})})); t140358->put(NM(490), listed({listed({TX(6824), Value(3.0)}), listed({TX(6825), Value(1.6)}), listed({TX(7270), Value(1.0)}), listed({TX(6503), Value(1.0)})})); t140358->put(NM(1133), listed({listed({TX(1807), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1794), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2027}), listed({TX(7502), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(967), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7730), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7731), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(7732), Value(1.0), Value(0.0), Value(0.0)})})); t140358->put(NM(1431), listed({listed({TX(7664), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2024})})); Value{t140358}; }), ({ Obj* t140359 = object(14); copyInto(t140359, strip5_64165); t140359->put(NM(64), TX(7733)); t140359->put(NM(446), TX(38)); t140359->put(NM(3009), Value(true)); t140359->put(NM(577), Value(false)); t140359->put(NM(2163), Value(false)); t140359->put(NM(422), Value(610.0)); t140359->put(NM(437), Value(0.9)); t140359->put(NM(457), listed({Value(350.0), Value(600.0)})); t140359->put(NM(60), Value(1.7)); t140359->put(NM(1540), Value(480.0)); t140359->put(NM(455), listed({listed({TX(7734), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(6585), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7735), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(7736), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(7734), Value(63.0), Value(68.0), Value(1.0)})})); t140359->put(NM(1133), listed({listed({TX(4593), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7583), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6511), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7585), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7586), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7587), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7588), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7502), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7255), Value(1.4), Value(0.0), Value(0.0)})})); t140359->put(NM(1431), listed({listed({TX(7590), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7589), Value(1.0), Value(0.0), Value(0.0)})})); Value{t140359}; }), ({ Obj* t140360 = object(53); t140360->put(NM(2962), Value(true)); copyInto(t140360, basin2_64161); t140360->put(NM(64), TX(7737)); t140360->put(NM(499), Value(0.2)); t140360->put(NM(478), Value(false)); t140360->put(NM(422), Value(G.RIM2_2013)); t140360->put(NM(70), Value(5200.0)); t140360->put(NM(474), Value(9.0)); t140360->put(NM(397), listed({Value(420.0), Value(640.0)})); t140360->put(NM(475), Value(2.0)); t140360->put(NM(288), Value(4.4)); t140360->put(NM(415), Value(60.0)); t140360->put(NM(416), Value(30.0)); t140360->put(NM(126), listed({Value(320.0), Value(1900.0)})); t140360->put(NM(437), Value(0.34)); t140360->put(NM(441), Value(16.0)); t140360->put(NM(273), Value(4.4)); t140360->put(NM(350), Value((-0.1))); t140360->put(NM(1468), Value(0.0)); t140360->put(NM(1536), TX(1941)); t140360->put(NM(537), get(G.SHAPE4_2021, NM(206), SITE(95272))); t140360->put(NM(468), Value(72.0)); t140360->put(NM(881), TX(1756)); t140360->put(NM(461), Value(false)); t140360->put(NM(1408), Value(false)); t140360->put(NM(1423), Value(true)); t140360->put(NM(1067), Value(false)); t140360->put(NM(338), Value(false)); t140360->put(NM(423), Value(1500.0)); t140360->put(NM(421), made(SHAPE(1067), {Value(600.0)})); t140360->put(NM(1422), Value(3600.0)); t140360->put(NM(462), Value(true)); t140360->put(NM(655), Value(0.0)); t140360->put(NM(1347), listed({Value(128.0), Value(118.0), Value(92.0)})); t140360->put(NM(364), listed({Value(156.0), Value(142.0), Value(108.0)})); t140360->put(NM(850), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t140360->put(NM(1410), Value(0.0)); t140360->put(NM(339), listed({Value(206.0), Value(190.0), Value(160.0)})); t140360->put(NM(78), listed({Value(0.004), Value(60.0)})); t140360->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(7542), Value(0.3), Value(0.6), Value(0.05)})})); t140360->put(NM(219), Value(1.15)); t140360->put(NM(86), Value(0.0)); t140360->put(NM(1356), Value(0.0)); t140360->put(NM(1407), listed({Value(170.0), Value(160.0), Value(108.0)})); t140360->put(NM(449), Value(array())); t140360->put(NM(892), Value(function(w10368, "species", 3, {}, 2))); t140360->put(NM(490), ({ const Value t140361 = listed({listed({TX(7574), Value(0.0)}), listed({TX(7270), Value(2.0)}), listed({TX(7556), Value(1.6)}), listed({TX(6503), Value(2.0)}), listed({TX(6825), Value(0.6)}), listed({TX(6502), Value(1.4)})}); ({ const Value t140362[] = {Value(1.0)}; invoke(t140361, NM(211), SITE(95273), t140362, uint32_t(1)); }); })); t140360->put(NM(455), listed({listed({TX(7738), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7739), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7738), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7740), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7738), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7741), Value(42.0), Value(43.0), Value(1.0)})})); t140360->put(NM(457), listed({Value(900.0), Value(1500.0)})); t140360->put(NM(303), Value(1100.0)); t140360->put(NM(456), Value(1300.0)); t140360->put(NM(1133), listed({listed({TX(7628), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2024}), listed({TX(7629), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(7574), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2027}), listed({TX(620), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2027}), listed({TX(7692), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2027}), listed({TX(7255), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2024}), listed({TX(1809), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7535), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2025}), listed({TX(7732), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2027}), listed({TX(7557), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2027})})); t140360->put(NM(1431), listed({listed({TX(7585), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2027})})); Value{t140360}; }), ({ Obj* t140363 = object(49); copyInto(t140363, mojave_64162); t140363->put(NM(64), TX(7742)); t140363->put(NM(499), Value(1.5)); t140363->put(NM(422), Value((G.RIVER_2014 + 5.4))); t140363->put(NM(70), Value(2400.0)); t140363->put(NM(474), Value(0.8)); t140363->put(NM(397), listed({Value(320.0), Value(460.0)})); t140363->put(NM(475), Value(1.6)); t140363->put(NM(288), Value(6.0)); t140363->put(NM(415), Value(50.0)); t140363->put(NM(416), Value(26.0)); t140363->put(NM(126), listed({Value(240.0), Value(1500.0)})); t140363->put(NM(437), Value(0.22)); t140363->put(NM(441), Value(20.0)); t140363->put(NM(273), Value(3.0)); t140363->put(NM(423), Value((G.RIVER_2014 + 4.5))); t140363->put(NM(350), Value((-0.5))); t140363->put(NM(421), made(SHAPE(1067), {Value(G.RIVER_2014)})); t140363->put(NM(340), G.BANK4_2022); t140363->put(NM(1536), TX(1903)); t140363->put(NM(537), get(G.SHAPE4_2021, NM(421), SITE(95274))); t140363->put(NM(468), Value(72.0)); t140363->put(NM(881), TX(1756)); t140363->put(NM(461), Value(false)); t140363->put(NM(1067), Value(false)); t140363->put(NM(338), Value(false)); t140363->put(NM(462), Value(true)); t140363->put(NM(449), Value(array())); t140363->put(NM(178), listed({Value(50.0), Value(220.0)})); t140363->put(NM(1468), Value(0.0)); t140363->put(NM(1347), listed({Value(160.0), Value(100.0), Value(78.0)})); t140363->put(NM(1423), Value(true)); t140363->put(NM(303), Value(1000.0)); t140363->put(NM(456), Value(1500.0)); t140363->put(NM(364), listed({Value(178.0), Value(128.0), Value(98.0)})); t140363->put(NM(850), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t140363->put(NM(1410), Value(0.0)); t140363->put(NM(339), listed({Value(164.0), Value(96.0), Value(74.0)})); t140363->put(NM(78), listed({Value(0.01), Value(60.0)})); t140363->put(NM(197), listed({listed({TX(7541), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7543), Value(0.3), Value(0.7), Value(0.08)})})); t140363->put(NM(219), Value(0.5)); t140363->put(NM(86), Value(0.0)); t140363->put(NM(1356), Value(0.1)); t140363->put(NM(1407), listed({Value(170.0), Value(150.0), Value(96.0)})); t140363->put(NM(892), Value(function(w10369, "species", 1, {}, 2))); t140363->put(NM(490), listed({listed({TX(7270), Value(2.0)}), listed({TX(7556), Value(1.4)}), listed({TX(6502), Value(2.0)}), listed({TX(6503), Value(1.0)})})); t140363->put(NM(455), listed({listed({TX(7743), Value(110.0), Value(130.0)}), listed({TX(7744), Value(43.0), Value(44.0)}), listed({TX(7743), Value(110.0), Value(130.0)}), listed({TX(7744), Value(43.0), Value(44.0)})})); t140363->put(NM(1133), listed({listed({TX(7745), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2024}), listed({TX(7554), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2024}), listed({TX(7573), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2027}), listed({TX(7615), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2024}), listed({TX(7568), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2027}), listed({TX(7553), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2026}), listed({TX(7535), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2025}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(777), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2028})})); t140363->put(NM(1431), listed({listed({TX(7574), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2027})})); Value{t140363}; })});
}
// mod 65665
Value w10370(const Call& c) { (void)c;     Value a2_64172 = c[0]; Value n3_64173 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_64172), num(n3_64173))), n3_64173)), num(n3_64173)));
}
// kit3 65699
Value w10378(const Call& c) { Globals& G = *now_; (void)c;     Value K_64208 = c[0]; Value T4_64209 = c[1]; Value o_64210 = c[2]; 
return ({ const Value t140390 = global(NM(50), SITE(95283)); ({ const Value t140391[] = {f126(({ const Value t140392[] = {K_64208}; call(G.wintry_2041, undefined, t140392, uint32_t(1)); }), T4_64209, o_64210), made(SHAPE(421), {K_64208})}; invoke(t140390, NM(427), SITE(95284), t140391, uint32_t(2)); }); });
}
// function 66543
Value w10464(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64757 = c.fn->held_()[0]; const Value T4_64759 = c.fn->held_()[1]; const Value i_64758 = c.fn->held_()[2];   
Value P14_64760 = ({ const Value t141922[] = {K_64757, T4_64759}; call(G.kit3_2042, undefined, t141922, uint32_t(2)); }); Value log_64761 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t141923 = P14_64760; ({ const Value t141924[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_64761, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t141923, NM(151), SITE(96218), t141924, uint32_t(9)); }); });
(void)({ const Value t141925 = P14_64760; ({ const Value t141926[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_64761, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t141925, NM(253), SITE(96219), t141926, uint32_t(8)); }); });
(void)({ const Value t141927 = P14_64760; ({ const Value t141928[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t141929 = K_64757; ({ const Value t141930[] = {({ const Value t141931 = K_64757; ({ const Value t141932[] = {({ const Value t141933 = get(K_64757, NM(171), SITE(96220)); ({ const Value t141934[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t141933, NM(267), SITE(96221), t141934, uint32_t(1)); }); }), G.WARM4_394, Value((0.85 * num(({ const Value t141935 = get(K_64757, NM(171), SITE(96222)); ({ const Value t141936[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t141935, NM(101), SITE(96223), t141936, uint32_t(4)); }); }))))}; invoke(t141931, NM(234), SITE(96224), t141932, uint32_t(3)); }); })}; invoke(t141929, NM(233), SITE(96225), t141930, uint32_t(1)); }); })}; invoke(t141927, NM(245), SITE(96226), t141928, uint32_t(2)); }); });
(void)({ const Value t141937 = P14_64760; ({ const Value t141938[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_64761, Value(1.4)}; invoke(t141937, NM(246), SITE(96227), t141938, uint32_t(3)); }); });
(void)({ const Value t141939 = P14_64760; ({ const Value t141940[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t141939, NM(82), SITE(96228), t141940, uint32_t(5)); }); });
(void)({ const Value t141941 = P14_64760; ({ const Value t141942[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_64758, NM(106), SITE(96229))}; invoke(t141941, NM(254), SITE(96230), t141942, uint32_t(9)); }); });
(void)({ const Value t141943 = P14_64760; ({ const Value t141944[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t141943, NM(260), SITE(96231), t141944, uint32_t(7)); }); });
(void)({ const Value t141945 = P14_64760; ({ const Value t141946[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t141945, NM(246), SITE(96232), t141946, uint32_t(3)); }); });
for (Walk t141947(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t141947.next();) { const Value t141948 = listOf(t141947.now()); Value a2_64762 = element(t141948, 0.0); Value h4_64763 = element(t141948, 1.0);
(void)({ const Value t141949 = P14_64760; ({ const Value t141950[] = {a2_64762, Value((-1.0)), h4_64763, TX(105), Value(double(i32(num(a2_64762)) & i32(7.0)))}; invoke(t141949, NM(261), SITE(96233), t141950, uint32_t(5)); }); });
}
return undefined;
}
// function 66845
Value w10492(const Call& c) { (void)c;   Box* e_64931 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_64942 = c[0]; 
return Value((num(v_64942) * (1.03 - (0.02 * num(e_64931->v)))));
}
// mudspires 66929
Value w10499(const Call& c) { Globals& G = *now_; (void)c;     Value K_64992 = c[0]; Value i_64993 = c[1]; Value T4_64994 = c[2]; 
Value P14_64995 = ({ const Value t142584[] = {K_64992, T4_64994}; call(G.kit3_2042, undefined, t142584, uint32_t(2)); }); Value s2_64996 = get(i_64993, NM(106), SITE(96591));
for (Walk t142585(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t142585.next();) { const Value t142586 = listOf(t142585.now()); Value a2_64997 = element(t142586, 0.0); Value h4_64998 = element(t142586, 1.0); Value w_64999 = element(t142586, 2.0); Value e_65000 = element(t142586, 3.0);
{
Value l_65001 = listed({listed({Value((num(a2_64997) - (num(w_64999) * 0.72))), Value((-2.0))})}); Value c2_65002 = get(K_64992, NM(128), SITE(96592)); double n3_65003 = 7.0; double q0_65004 = (((num(({ const Value t142587[] = {s2_64996, e_65000}; call(G.hash_226, undefined, t142587, uint32_t(2)); })) - 0.5) * 0.2) * num(w_64999));
{ double q2_65006 = 0.0;
for (; (q2_65006 <= n3_65003); (q2_65006 = (q2_65006 + 1.0))) {
(void)({ const Value t142589 = l_65001; ({ const Value t142590[] = {listed({Value(({ Value t142593 = add(a2_64997, Value(((q0_65004 * q2_65006) / n3_65003))); (num(t142593) - ({ double t142592 = (num(w_64999) * (0.62 - (0.55 * Jpow((q2_65006 / n3_65003), 1.25)))); (t142592 * (0.93 + (0.16 * num(({ const Value t142591[] = {s2_64996, e_65000, Value(q2_65006)}; call(G.hash_226, undefined, t142591, uint32_t(3)); }))))); })); })), Value((num(h4_64998) * (q2_65006 / n3_65003)))})}; invoke(t142589, NM(2), SITE(96593), t142590, uint32_t(1)); }); });
} }
{ double q2_65007 = n3_65003;
for (; (q2_65007 >= 0.0); (q2_65007 = (q2_65007 - 1.0))) {
(void)({ const Value t142595 = l_65001; ({ const Value t142596[] = {listed({({ Value t142599 = add(a2_64997, Value(((q0_65004 * q2_65007) / n3_65003))); add(t142599, Value(({ double t142598 = (num(w_64999) * (0.62 - (0.55 * Jpow((q2_65007 / n3_65003), 1.25)))); (t142598 * (0.93 + (0.16 * num(({ const Value t142597[] = {s2_64996, e_65000, Value((q2_65007 + 20.0))}; call(G.hash_226, undefined, t142597, uint32_t(3)); }))))); }))); }), Value(({ double t142601 = (num(h4_64998) * (q2_65007 / n3_65003)); (t142601 * (0.97 + (0.05 * num(({ const Value t142600[] = {s2_64996, Value(q2_65007)}; call(G.hash_226, undefined, t142600, uint32_t(2)); }))))); }))})}; invoke(t142595, NM(2), SITE(96594), t142596, uint32_t(1)); }); });
} }
(void)({ const Value t142602 = l_65001; ({ const Value t142603[] = {listed({add(a2_64997, Value((num(w_64999) * 0.72))), Value((-2.0))})}; invoke(t142602, NM(2), SITE(96595), t142603, uint32_t(1)); }); });
(void)({ const Value t142604 = P14_64995; ({ const Value t142605[] = {l_65001, ({ const Value t142606 = K_64992; ({ const Value t142607[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t142606, NM(281), SITE(96596), t142607, uint32_t(2)); }); })}; invoke(t142604, NM(245), SITE(96597), t142605, uint32_t(2)); }); });
(void)({ const Value t142608 = c2_65002; invoke(t142608, NM(31), SITE(96598), nullptr, uint32_t(0)); });
(void)({ const Value t142609 = P14_64995; ({ const Value t142610[] = {l_65001}; invoke(t142609, NM(244), SITE(96599), t142610, uint32_t(1)); }); });
(void)({ const Value t142611 = c2_65002; invoke(t142611, NM(290), SITE(96600), nullptr, uint32_t(0)); });
{ double q2_65008 = 0.0;
for (; (q2_65008 < 5.0); (q2_65008 = (q2_65008 + 1.0))) {
{
double y_65009 = (num(h4_64998) * ({ double t142614 = (q2_65008 * 0.19); (t142614 + (0.07 * num(({ const Value t142613[] = {s2_64996, Value(q2_65008)}; call(G.hash_226, undefined, t142613, uint32_t(2)); })))); })); double y2_65010 = (y_65009 + (num(h4_64998) * (0.04 + (0.07 * num(({ const Value t142615[] = {s2_64996, e_65000, Value((q2_65008 + 40.0))}; call(G.hash_226, undefined, t142615, uint32_t(3)); }))))));
(void)({ const Value t142616 = P14_64995; ({ const Value t142617[] = {listed({listed({Value((num(a2_64997) - num(w_64999))), Value(y_65009)}), listed({Value((num(a2_64997) - (num(w_64999) * 0.2))), Value((y_65009 + 0.3))}), listed({add(a2_64997, Value((num(w_64999) * 0.3))), Value((y_65009 - 0.2))}), listed({add(a2_64997, w_64999), Value((y_65009 + 0.2))}), listed({add(a2_64997, w_64999), Value(y2_65010)}), listed({a2_64997, Value((y2_65010 + 0.4))}), listed({Value((num(a2_64997) - num(w_64999))), Value(y2_65010)})}), ({ const Value t142618 = K_64992; ({ const Value t142619[] = {({ const Value t142620 = get(K_64992, NM(171), SITE(96601)); ({ const Value t142621[] = {({ Value t142622 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t142622, double(i32(num(add(Value(q2_65008), e_65000))) & i32(3.0))); })}; invoke(t142620, NM(267), SITE(96602), t142621, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_64992, NM(171), SITE(96603)), NM(263), SITE(96604)))))))}; invoke(t142618, NM(233), SITE(96605), t142619, uint32_t(2)); }); }), Value(false)}; invoke(t142616, NM(245), SITE(96606), t142617, uint32_t(3)); }); });
}
} }
(void)({ const Value t142623 = P14_64995; ({ const Value t142624[] = {listed({listed({add(add(a2_64997, Value((num(w_64999) * 0.06))), Value(q0_65004)), Value((num(h4_64998) * 1.1))}), listed({add(a2_64997, w_64999), Value((num(h4_64998) * 1.1))}), listed({add(a2_64997, w_64999), Value((-2.0))}), listed({add(a2_64997, Value((num(w_64999) * 0.16))), Value((-2.0))}), listed({add(a2_64997, Value((num(w_64999) * 0.22))), Value((num(h4_64998) * 0.3))})}), Value(0.15)}; invoke(t142623, NM(250), SITE(96607), t142624, uint32_t(2)); }); });
(void)({ const Value t142625 = c2_65002; invoke(t142625, NM(38), SITE(96608), nullptr, uint32_t(0)); });
Value p_65005 = Value(array());
{ double q2_65011 = 0.0;
for (; (q2_65011 < 6.0); (q2_65011 = (q2_65011 + 1.0))) {
{
double u_65012 = ({ double t142628 = ((q2_65011 - 2.5) / 3.0); (t142628 + (0.2 * (num(({ const Value t142627[] = {s2_64996, e_65000, Value((q2_65011 + 60.0))}; call(G.hash_226, undefined, t142627, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t142629 = p_65005; ({ const Value t142630[] = {listed({listed({({ Value t142631 = add(a2_64997, Value(q0_65004)); add(t142631, Value(((u_65012 * num(w_64999)) * 0.06))); }), Value((num(h4_64998) * 0.88))}), listed({({ Value t142632 = add(a2_64997, Value((q0_65004 * 0.5))); add(t142632, Value(((u_65012 * num(w_64999)) * 0.32))); }), Value((num(h4_64998) * 0.44))}), listed({add(a2_64997, Value(((u_65012 * num(w_64999)) * 0.55))), Value(0.0)})})}; invoke(t142629, NM(2), SITE(96609), t142630, uint32_t(1)); }); });
}
} }
(void)({ const Value t142633 = P14_64995; ({ const Value t142634[] = {p_65005, ({ const Value t142635 = K_64992; ({ const Value t142636[] = {get(get(K_64992, NM(171), SITE(96610)), NM(78), SITE(96611)), Value(0.24)}; invoke(t142635, NM(233), SITE(96612), t142636, uint32_t(2)); }); }), Value(0.8)}; invoke(t142633, NM(246), SITE(96613), t142634, uint32_t(3)); }); });
if ((equal(e_65000, Value(2.0)) || equal(e_65000, Value(1.0)))) {
(void)({ const Value t142637[] = {K_64992, P14_64995, add(a2_64997, Value(q0_65004)), Value((num(h4_64998) - 0.5)), Value((num(w_64999) * 0.16)), Value((num(h4_64998) * 0.1)), add(s2_64996, e_65000), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_2053, undefined, t142637, uint32_t(8)); });
}
}
}
return undefined;
}
// pivot 67003
Value w10506(const Call& c) { Globals& G = *now_; (void)c;     Value K_65039 = c[0]; Value i_65040 = c[1]; Value T4_65041 = c[2]; 
Value P14_65042 = ({ const Value t142730[] = {K_65039, T4_65041, made(SHAPE(183), {Value((less(({ const Value t142731 = T4_65041; ({ const Value t142732[] = {Value(1.0)}; invoke(t142731, NM(126), SITE(96666), t142732, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142730, uint32_t(3)); }); double n3_65043 = 6.0; double W8_65044 = 26.0; bool wet__65045 = (less(get(get(K_65039, NM(120), SITE(96667)), NM(104), SITE(96668)), Value(4.0), 1) && less(get(({ const Value t142733 = get(K_65039, NM(119), SITE(96669)); ({ const Value t142734[] = {get(i_65040, NM(77), SITE(96670)), Value(12.0)}; invoke(t142733, NM(53), SITE(96671), t142734, uint32_t(2)); }); }), NM(104), SITE(96672)), Value(4.0), 1));
(void)({ const Value t142735 = P14_65042; ({ const Value t142736[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t142737 = K_65039; ({ const Value t142738[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t142737, NM(281), SITE(96673), t142738, uint32_t(2)); }); }), Value(false)}; invoke(t142735, NM(245), SITE(96674), t142736, uint32_t(3)); }); });
if (wet__65045) {
{ double e_65048 = 0.0;
for (; (e_65048 < (n3_65043 * 5.0)); (e_65048 = (e_65048 + 1.0))) {
{
double a2_65049 = ((-76.0) + ((e_65048 * W8_65044) / 5.0)); Value g_65050 = ({ const Value t142740 = get(K_65039, NM(128), SITE(96675)); ({ const Value t142741[] = {Value(0.0), ({ const Value t142742 = P14_65042; ({ const Value t142743[] = {Value(3.6)}; invoke(t142742, NM(241), SITE(96676), t142743, uint32_t(1)); }); }), Value(0.0), ({ const Value t142744 = P14_65042; ({ const Value t142745[] = {Value(0.0)}; invoke(t142744, NM(241), SITE(96677), t142745, uint32_t(1)); }); })}; invoke(t142740, NM(265), SITE(96678), t142741, uint32_t(4)); }); }); Value q2_65051 = ({ const Value t142746 = K_65039; ({ const Value t142747[] = {get(get(K_65039, NM(171), SITE(96679)), NM(78), SITE(96680)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K_65039, NM(171), SITE(96681)), NM(263), SITE(96682))))))}; invoke(t142746, NM(234), SITE(96683), t142747, uint32_t(3)); }); }); double al_65052 = (0.16 + (0.05 * std::sin(({ double t142748 = (num(get(K_65039, NM(123), SITE(96684))) * 2.0); (t142748 + e_65048); }))));
(void)({ const Value t142749 = g_65050; ({ const Value t142750[] = {Value(0.0), ({ const Value t142751 = K_65039; ({ const Value t142752[] = {q2_65051, Value((al_65052 * 1.6))}; invoke(t142751, NM(233), SITE(96685), t142752, uint32_t(2)); }); })}; invoke(t142749, NM(43), SITE(96686), t142750, uint32_t(2)); }); });
(void)({ const Value t142753 = g_65050; ({ const Value t142754[] = {Value(1.0), ({ const Value t142755 = K_65039; ({ const Value t142756[] = {q2_65051, Value(0.0)}; invoke(t142755, NM(233), SITE(96687), t142756, uint32_t(2)); }); })}; invoke(t142753, NM(43), SITE(96688), t142754, uint32_t(2)); }); });
(void)({ const Value t142757 = P14_65042; ({ const Value t142758[] = {listed({listed({Value(a2_65049), Value(3.5)}), listed({Value((a2_65049 - 3.0)), Value(0.0)}), listed({Value((a2_65049 + 3.0)), Value(0.0)})})}; invoke(t142757, NM(244), SITE(96689), t142758, uint32_t(1)); }); });
(void)({ const Value t142759 = g_65050; set(get(K_65039, NM(128), SITE(96690)), NM(25), t142759, SITE(96691)); t142759; });
(void)({ const Value t142760 = get(K_65039, NM(128), SITE(96692)); invoke(t142760, NM(161), SITE(96693), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_65046 = Value(array()); Value low9_65047 = Value(array());
{ double e_65053 = 0.0;
for (; (e_65053 < n3_65043); (e_65053 = (e_65053 + 1.0))) {
{
double a2_65054 = ((-78.0) + (e_65053 * W8_65044)); Value l_65055 = Value(array());
{ double q2_65056 = 0.0;
for (; (q2_65056 <= 6.0); (q2_65056 = (q2_65056 + 1.0))) {
(void)({ const Value t142763 = l_65055; ({ const Value t142764[] = {listed({Value((a2_65054 + ((q2_65056 * W8_65044) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_65056) / 6.0)))))})}; invoke(t142763, NM(2), SITE(96694), t142764, uint32_t(1)); }); });
} }
(void)({ const Value t142765 = pipe6_65046; ({ const Value t142766[] = {l_65055}; invoke(t142765, NM(2), SITE(96695), t142766, uint32_t(1)); }); });
(void)({ const Value t142767 = low9_65047; ({ Arr* t142768 = array(2); t142768->push(listed({listed({Value(a2_65054), Value(3.6)}), listed({Value((a2_65054 + (W8_65044 * 0.3))), Value(3.0)}), listed({Value((a2_65054 + (W8_65044 * 0.7))), Value(3.0)}), listed({Value((a2_65054 + W8_65044)), Value(3.6)})})); spread(t142768, ({ const Value t142769 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t142770[] = {Value(function(w10507, "", 1, {Value(a2_65054), Value(W8_65044)}, 2))}; invoke(t142769, NM(16), SITE(96696), t142770, uint32_t(1)); }); })); const Value t142768r = invoke(t142767, NM(2), SITE(96697), t142768->a, uint32_t(t142768->n)); keep(t142768); t142768r; }); });
}
} }
(void)({ const Value t142771 = P14_65042; ({ const Value t142772[] = {low9_65047, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t142771, NM(246), SITE(96698), t142772, uint32_t(3)); }); });
(void)({ const Value t142773 = P14_65042; ({ const Value t142774[] = {pipe6_65046, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_65042, NM(235), SITE(96699))))))}; invoke(t142773, NM(246), SITE(96700), t142774, uint32_t(3)); }); });
{ double e_65058 = 0.0;
for (; (e_65058 <= n3_65043); (e_65058 = (e_65058 + 1.0))) {
{
double a2_65059 = ((-78.0) + (e_65058 * W8_65044));
(void)({ const Value t142776 = P14_65042; ({ const Value t142777[] = {listed({listed({listed({Value((a2_65059 - 1.9)), Value(0.7)}), listed({Value(a2_65059), Value(3.7)}), listed({Value((a2_65059 + 1.9)), Value(0.7)}), listed({Value((a2_65059 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t142776, NM(246), SITE(96701), t142777, uint32_t(3)); }); });
for (Walk t142778(listed({Value((-1.9)), Value(1.9)})); t142778.next();) { Value d_65060 = t142778.now();
(void)({ const Value t142779 = P14_65042; ({ const Value t142780[] = {add(Value(a2_65059), d_65060), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t142779, NM(231), SITE(96702), t142780, uint32_t(4)); }); });
}
(void)({ const Value t142781 = P14_65042; ({ const Value t142782[] = {Value(a2_65059), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_65058 == n3_65043) ? 0.9 : 0.0))}; invoke(t142781, NM(257), SITE(96703), t142782, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 69728
Value w10757(const Call& c) { (void)c;      
return Value(0.0);
}
// far3 69757
Value w10765(const Call& c) { (void)c;     Value g_66484 = c[0]; Value l_66485 = c[1]; 
(void)({ const Value t146293 = l_66485; set(g_66484, NM(337), t146293, SITE(98908)); t146293; });
return g_66484;
}
// baboons 70328
Value w10864(const Call& c) { Globals& G = *now_; (void)c;     Value K_66881 = c[0]; Value q2_66882 = c[1]; Value T4_66883 = c[2]; 
Value n3_66884 = ({ const Value t146817[] = {T4_66883, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2162, undefined, t146817, uint32_t(4)); }); Value P14_66885 = ({ const Value t146818[] = {K_66881, q2_66882, T4_66883}; call(G.straight2_2161, undefined, t146818, uint32_t(3)); });
if (less(({ const Value t146819 = T4_66883; ({ const Value t146820[] = {Value(6.0)}; invoke(t146819, NM(126), SITE(99098), t146820, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146821 = P14_66885; ({ const Value t146822[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t146823 = T4_66883; ({ const Value t146824[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t146823, NM(161), SITE(99099), t146824, uint32_t(1)); }); })}; invoke(t146821, NM(245), SITE(99100), t146822, uint32_t(2)); }); });
}
{ Box* j_66886 = box(Value(0.0));
for (bool t146825 = false;; t146825 = true) { if (t146825) { j_66886 = box(j_66886->v); (j_66886->v = Value((num(j_66886->v) + 1.0)));
 } if (!less(j_66886->v, n3_66884, 0)) break;
{
bool sit2_66888 = less(f10865(1.0, T4_66883, j_66886), Value(0.6), 0); Value X_66889 = ({ Value t146828 = ({ Value t146827 = get(q2_66882, NM(77), SITE(99101)); add(t146827, Value((({ Value t146826 = j_66886->v; (num(t146826) - (num(n3_66884) / 2.0)); }) * 1.7))); }); add(t146828, f10865(2.0, T4_66883, j_66886)); }); Value z_66890 = ({ Value t146829 = get(q2_66882, NM(108), SITE(99102)); add(t146829, Value((1.6 * (num(f10865(3.0, T4_66883, j_66886)) - 0.4)))); });
if (sit2_66888) {
(void)({ const Value t146830 = K_66881; ({ const Value t146831[] = {TX(1150), X_66889, z_66890, made(SHAPE(1724), {Value((less(f10865(4.0, T4_66883, j_66886), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f10865(5.0, T4_66883, j_66886), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t146832 = (num(get(K_66881, NM(123), SITE(99103))) * 0.8); (t146832 + (num(j_66886->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t146830, NM(946), SITE(99104), t146831, uint32_t(4)); }); });
} else {
{
double u_66892 = Jmod(num(({ double t146833 = (num(get(K_66881, NM(123), SITE(99105))) / 24.0); add(Value(t146833), f10865(4.0, T4_66883, j_66886)); })), 2.0); double go4_66893 = (((u_66892 < 1.0) ? u_66892 : (2.0 - u_66892)) * 16.0);
(void)({ const Value t146834 = K_66881; ({ const Value t146835[] = {TX(1149), Value((num(add(X_66889, Value(go4_66893))) - 8.0)), z_66890, made(SHAPE(1725), {Value(((u_66892 < 1.0) ? 1.0 : (-1.0))), Value(go4_66893), Value((less(f10865(5.0, T4_66883, j_66886), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t146834, NM(946), SITE(99106), t146835, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 70383
Value w10876(const Call& c) { (void)c;   const Value T4_66935 = c.fn->held_()[0];  Value o_66937 = c[0]; 
return ({ const Value t146929 = T4_66935; ({ const Value t146930[] = {o_66937}; invoke(t146929, NM(161), SITE(99164), t146930, uint32_t(1)); }); });
}
// arm3 70950
Value f10955(double x_67361, double y_67362, Value a2_67363, double L3_67364, double t_67365, double d_67366, Value P14_67354, Value bark2_67357, Value T4_67353, Value ends4_67359) { 
double X_67367 = (x_67361 + (std::sin(num(a2_67363)) * L3_67364)); double Y_67368 = (y_67362 + (std::cos(num(a2_67363)) * L3_67364));
(void)({ const Value t148159 = P14_67354; ({ const Value t148160[] = {listed({listed({Value((x_67361 - t_67365)), Value((y_67362 - 0.2))}), listed({Value((x_67361 + t_67365)), Value((y_67362 - 0.2))}), listed({Value((X_67367 + (t_67365 * 0.45))), Value(Y_67368)}), listed({Value((X_67367 - (t_67365 * 0.45))), Value(Y_67368)})}), bark2_67357, Value(false)}; invoke(t148159, NM(245), SITE(99945), t148160, uint32_t(3)); }); });
(void)({ const Value t148161 = P14_67354; ({ const Value t148162[] = {listed({listed({listed({Value((x_67361 - t_67365)), Value(y_67362)}), listed({Value((X_67367 - (t_67365 * 0.45))), Value(Y_67368)})}), listed({listed({Value((x_67361 + t_67365)), Value(y_67362)}), listed({Value((X_67367 + (t_67365 * 0.45))), Value(Y_67368)})})}), get(T4_67353, NM(48), SITE(99946)), Value(0.7)}; invoke(t148161, NM(246), SITE(99947), t148162, uint32_t(3)); }); });
(void)({ const Value t148163 = ends4_67359; ({ const Value t148164[] = {listed({Value(X_67367), Value(Y_67368)})}; invoke(t148163, NM(2), SITE(99948), t148164, uint32_t(1)); }); });
if (truthy(d_67366)) {
for (Walk t148165(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t148165.next();) { Value e_67369 = t148165.now();
(void)f10955(X_67367, (Y_67368 - 0.05), Value(({ double t148168 = (num(a2_67363) * 0.7); (t148168 + (num(e_67369) * (0.55 + (0.2 * num(({ const Value t148166 = T4_67353; ({ const Value t148167[] = {lengthOf(ends4_67359, SITE(99949))}; invoke(t148166, NM(126), SITE(99950), t148167, uint32_t(1)); }); })))))); })), (L3_67364 * 0.56), (t_67365 * 0.46), (d_67366 - 1.0), P14_67354, bark2_67357, T4_67353, ends4_67359);
}
}
return undefined;
}
// kraal 70972
Value w10957(const Call& c) { Globals& G = *now_; (void)c;     Value K_67374 = c[0]; Value i_67375 = c[1]; Value T4_67376 = c[2]; 
if (!truthy(({ const Value t148169[] = {K_67374, i_67375, Value((-46.0)), Value(46.0)}; call(G.wide2_2182, undefined, t148169, uint32_t(4)); }))) {
return undefined;
}
double n3_67377 = (3.0 + double(i32((num(({ const Value t148170 = T4_67376; ({ const Value t148171[] = {Value(1.0)}; invoke(t148170, NM(126), SITE(99951), t148171, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit6_67378 = ({ const Value t148172[] = {K_67374}; call(G.lampOn2_2179, undefined, t148172, uint32_t(1)); }); Value wall4_67379 = ({ Value t148175 = G.CLAY2_2153; element(t148175, double(i32((num(({ const Value t148173 = T4_67376; ({ const Value t148174[] = {Value(2.0)}; invoke(t148173, NM(126), SITE(99952), t148174, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_67380 = (equal(get(get(K_67374, NM(120), SITE(99953)), NM(376), SITE(99954)), TX(7991)) || equal(get(K_67374, NM(373), SITE(99955)), TX(7991)));
{
double x_67386 = (f10958((n3_67377 - 1.0), n3_67377, T4_67376) + 15.0); Value P14_67387 = ({ const Value t148176[] = {K_67374, i_67375, T4_67376, Value(x_67386)}; call(G.at5_2181, undefined, t148176, uint32_t(4)); }); Value R3_67388 = ({ Value t148177 = get(T4_67376, NM(240), SITE(99956)); f2603(K_67374, P14_67387, t148177, 0.0, 8.5, get(i_67375, NM(106), SITE(99957))); });
(void)({ const Value t148178 = R3_67388; invoke(t148178, NM(533), SITE(99958), nullptr, uint32_t(0)); });
{ double j_67389 = 0.0;
for (; (j_67389 < 4.0); (j_67389 = (j_67389 + 1.0))) {
(void)({ const Value t148180 = K_67374; ({ const Value t148181[] = {(home2_67380 ? TX(1156) : (less(({ const Value t148182 = T4_67376; ({ const Value t148183[] = {Value(9.0)}; invoke(t148182, NM(126), SITE(99959), t148183, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1156) : TX(696))), Value(({ double t148184 = (num(add(get(i_67375, NM(77), SITE(99960)), Value(x_67386))) - 5.0); (t148184 + (j_67389 * 3.2)); })), get(i_67375, NM(108), SITE(99961)), made(SHAPE(1746), {Value((truthy(double(i32(j_67389) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t148185 = get(K_67374, NM(123), SITE(99962)); add(t148185, Value(j_67389)); }), Value(((j_67389 == 2.0) ? 0.8 : 0.1)), TX(7992), Value(double(i32(j_67389) & i32(3.0)))})}; invoke(t148180, NM(946), SITE(99963), t148181, uint32_t(4)); }); });
} }
(void)({ const Value t148186 = R3_67388; invoke(t148186, NM(359), SITE(99964), nullptr, uint32_t(0)); });
}
{ double e_67390 = 0.0;
for (; (e_67390 < n3_67377); (e_67390 = (e_67390 + 1.0))) {
{
Value P14_67391 = ({ const Value t148188[] = {K_67374, i_67375, T4_67376, Value(f10958(e_67390, n3_67377, T4_67376))}; call(G.at5_2181, undefined, t148188, uint32_t(4)); });
if (truthy(({ const bool t148191 = less(({ const Value t148189 = T4_67376; ({ const Value t148190[] = {Value((40.0 + e_67390))}; invoke(t148189, NM(126), SITE(99965), t148190, uint32_t(1)); }); }), Value(0.24), 0); !t148191 ? Value(t148191) : Value(e_67390); }))) { (void)({ const Value t148192[] = {K_67374, P14_67391, get(T4_67376, NM(240), SITE(99966)), ({ Value t148193 = get(i_67375, NM(106), SITE(99967)); add(t148193, Value(e_67390)); }), made(SHAPE(437), {Value((-3.0)), Value(6.2), lit6_67378, Value(false)})}; call(G.tinhouse_6242, undefined, t148192, uint32_t(5)); });
 } else { (void)({ const Value t148194[] = {K_67374, P14_67391, get(T4_67376, NM(240), SITE(99968)), ({ Value t148195 = get(i_67375, NM(106), SITE(99969)); add(t148195, Value((e_67390 * 3.0))); }), made(SHAPE(1747), {Value((2.1 + (0.7 * num(({ const Value t148196 = T4_67376; ({ const Value t148197[] = {Value((50.0 + e_67390))}; invoke(t148196, NM(126), SITE(99970), t148197, uint32_t(1)); }); }))))), (less(({ const Value t148198 = T4_67376; ({ const Value t148199[] = {Value((60.0 + e_67390))}; invoke(t148198, NM(126), SITE(99971), t148199, uint32_t(1)); }); }), Value(0.6), 0) ? wall4_67379 : ({ 0.0; undefined; })), lit6_67378})}; call(G.rondavel_6241, undefined, t148194, uint32_t(5)); });
 }
}
} }
Value Q2_67382 = ({ const Value t148200[] = {K_67374, i_67375, T4_67376, Value((f10958(0.0, n3_67377, T4_67376) - 6.0))}; call(G.at5_2181, undefined, t148200, uint32_t(4)); });
if (less(({ const Value t148201 = T4_67376; ({ const Value t148202[] = {Value(3.0)}; invoke(t148201, NM(126), SITE(99972), t148202, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2602(K_67374, Q2_67382, get(T4_67376, NM(240), SITE(99973)), 0.0, MISSING);
} else {
(void)({ double t148204 = (num(({ Value t148203 = get(i_67375, NM(77), SITE(99974)); add(t148203, Value(f10958(0.0, n3_67377, T4_67376))); })) - 7.0); Value t148205 = get(i_67375, NM(108), SITE(99975)); Value t148206 = get(i_67375, NM(106), SITE(99976)); f2608(K_67374, TX(7993), Value(t148204), t148205, Value(7.0), t148206, get(T4_67376, NM(240), SITE(99977)), undefined, undefined); });
}
Value W8_67383 = ({ const Value t148207[] = {K_67374, i_67375, T4_67376, Value((f10958(1.0, n3_67377, T4_67376) - 3.6))}; call(G.at5_2181, undefined, t148207, uint32_t(4)); });
(void)({ const Value t148208[] = {K_67374, ({ const Value t148209[] = {K_67374, get(i_67375, NM(106), SITE(99978)), Value(0.0)}; call(G.day10_2144, undefined, t148209, uint32_t(3)); }), Value(function(w10959, "", 0, {W8_67383, T4_67376, i_67375}, 2))}; call(G.show_2146, undefined, t148208, uint32_t(3)); });
Value nite_67384 = ({ const Value t148210[] = {K_67374, get(i_67375, NM(106), SITE(99979))}; call(G.lamp4_2145, undefined, t148210, uint32_t(2)); });
(void)({ const Value t148211[] = {K_67374, nite_67384, Value(function(w10960, "", 0, {K_67374, i_67375, T4_67376, Value(n3_67377)}, 2))}; call(G.show_2146, undefined, t148211, uint32_t(3)); });
(void)({ const Value t148212[] = {K_67374, Value((1.0 - num(nite_67384))), Value(function(w10961, "", 0, {K_67374, i_67375, Value(n3_67377), T4_67376}, 2))}; call(G.show_2146, undefined, t148212, uint32_t(3)); });
return undefined;
}
// function 71247
Value w10991(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_2190 + 0.95));
}
// function 72113
Value w11044(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67867 = c.fn->held_()[0]; const Value g_67866 = c.fn->held_()[1];  Value k_67880 = c[0]; Value j_67881 = c[1]; Value t_67882 = c[2]; 
(void)({ const Value t149871[] = {k_67880, j_67881, t_67882, w_67867}; call(G.bank3_2205, undefined, t149871, uint32_t(4)); });
(void)({ const Value t149872[] = {k_67880, j_67881, t_67882}; call(g_67866, undefined, t149872, uint32_t(3)); });
return undefined;
}
// function 72330
Value w11080(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67971 = c.fn->held_()[0];   
{ double e_67974 = 0.0;
for (; (e_67974 < 5.0); (e_67974 = (e_67974 + 1.0))) {
(void)({ double t150076 = ((-1.5) + (e_67974 * 0.74)); double t150077 = (0.34 + (0.16 * num(({ const Value t150072 = S37_67971; ({ const Value t150073[] = {Value((20.0 + e_67974))}; invoke(t150072, NM(126), SITE(101241), t150073, uint32_t(1)); }); })))); Value t150078 = ({ Value t150075 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_2212, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t150075, Jmod(double(i32(num(({ double t150074 = e_67974; add(Value(t150074), get(S37_67971, NM(110), SITE(101242))); }))) & i32(7.0)), 5.0)); }); f2674(S37_67971, t150076, 0.08, 0.68, t150077, t150078, 4.0, (e_67974 * 7.0)); });
} }
(void)({ const Value t150079 = get(S37_67971, NM(988), SITE(101243)); ({ const Value t150080[] = {add(get(S37_67971, NM(83), SITE(101244)), Value(0.2)), add(get(S37_67971, NM(108), SITE(101245)), Value(0.3)), ({ Obj* t150081 = object(6); copyInto(t150081, ({ const Value t150082 = get(S37_67971, NM(988), SITE(101246)); ({ const Value t150083[] = {Value(double(i32(num(get(S37_67971, NM(110), SITE(101247)))) & i32(1023.0)))}; invoke(t150082, NM(353), SITE(101248), t150083, uint32_t(1)); }); })); t150081->put(NM(113), TX(866)); t150081->put(NM(538), TX(928)); t150081->put(NM(114), Value(1.0)); t150081->put(NM(143), Value(2.0)); t150081->put(NM(144), TX(750)); Value{t150081}; })}; invoke(t150079, NM(125), SITE(101249), t150080, uint32_t(3)); }); });
return undefined;
}
// bamboo 73087
Value w11182(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151098[] = {Value(5.0), ({ const Value t151099[] = {G.bamboo_2260}; call(G.mid3_2266, undefined, t151099, uint32_t(1)); })}; call(G.set6_2249, undefined, t151098, uint32_t(2)); });
}
// draw4 73749
Value f11198(Value l_68448, Value c2_68445, Value P14_68440, Value a2_68441, Value h4_68442) { 
(void)({ const Value t151224 = c2_68445; invoke(t151224, NM(159), SITE(101901), nullptr, uint32_t(0)); });
for (Walk t151225(l_68448); t151225.next();) { Value g_68449 = t151225.now();
{ double i_68450 = 0.0;
for (; ({ double t151227 = i_68450; less(Value(t151227), lengthOf(g_68449, SITE(101902)), 0); }); (i_68450 = (i_68450 + 1.0))) {
(void)({ const Value t151228 = c2_68445; const Value t151229 = element(t151228, (truthy(i_68450) ? TX(102) : TX(103))); ({ const Value t151230[] = {({ const Value t151231 = P14_68440; ({ const Value t151232[] = {add(a2_68441, Value((num(element(element(g_68449, i_68450), 0.0)) * num(h4_68442))))}; invoke(t151231, NM(83), SITE(101903), t151232, uint32_t(1)); }); }), ({ const Value t151233 = P14_68440; ({ const Value t151234[] = {Value((num(element(element(g_68449, i_68450), 1.0)) * num(h4_68442)))}; invoke(t151233, NM(241), SITE(101904), t151234, uint32_t(1)); }); })}; call(t151229, t151228, t151230, uint32_t(2)); }); });
} }
}
(void)({ const Value t151235 = c2_68445; invoke(t151235, NM(161), SITE(101905), nullptr, uint32_t(0)); });
return undefined;
}
// function 74181
Value w11227(const Call& c) { (void)c;     Value q2_68764 = c[0]; 
return Value((truthy(({ const Value t152228 = get(q2_68764, NM(1067), SITE(102554)); truthy(t152228) ? t152228 : get(q2_68764, NM(417), SITE(102555)); })) ? 1.0 : 0.0));
}
// karaoke 74349
Value w11237(const Call& c) { Globals& G = *now_; (void)c;     Value K_68870 = c[0]; Value i_68871 = c[1]; Value T4_68872 = c[2]; 
const Value t152557 = T4_68872; needObject(t152557); Value r_68873 = get(t152557, NM(126), SITE(102766)); Value P14_68874 = ({ const Value t152558[] = {K_68870, i_68871, T4_68872, Value(12.0)}; call(G.street2_2290, undefined, t152558, uint32_t(4)); }); Value mat5_68875 = ({ const Value t152559[] = {K_68870}; call(G.near6_2238, undefined, t152559, uint32_t(1)); }); const Value t152560 = K_68870; needObject(t152560); Value c2_68876 = get(t152560, NM(128), SITE(102767)); Value L3_68877 = get(t152560, NM(171), SITE(102768)); double a0_68878 = (num(get(K_68870, NM(123), SITE(102769))) * 1.4);
(void)({ const double t152561 = 0.9; set(c2_68876, NM(162), Value(t152561), SITE(102770)); t152561; });
(void)({ const Value t152562 = P14_68874; ({ const Value t152563[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t152564[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_68875, undefined, t152564, uint32_t(1)); })}; invoke(t152562, NM(82), SITE(102771), t152563, uint32_t(5)); }); });
{ double y_68879 = 0.0;
for (; (y_68879 < 4.0); (y_68879 = (y_68879 + 1.0))) {
{ double e_68880 = 0.0;
for (; (e_68880 < 5.0); (e_68880 = (e_68880 + 1.0))) {
{
Value q2_68881 = ({ Value t152569 = G.NEON3_2236; element(t152569, ({ Value t152568 = G.COLS3_2237; element(t152568, Jmod((({ double t152567 = e_68880; (t152567 + y_68879); }) + std::floor(a0_68878)), 7.0)); })); });
(void)({ const Value t152570 = P14_68874; ({ const Value t152571[] = {Value(((-6.2) + (e_68880 * 2.6))), Value((3.8 + (y_68879 * 2.7))), Value(2.0), Value(1.8), ({ const Value t152572 = K_68870; ({ const Value t152573[] = {({ const Value t152574 = K_68870; ({ const Value t152575[] = {({ const Value t152576 = L3_68877; ({ const Value t152577[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t152576, NM(267), SITE(102772), t152577, uint32_t(1)); }); }), q2_68881, Value(({ double t152580 = (0.35 + (0.5 * num(({ const Value t152578[] = {Value(e_68880), Value(y_68879), Value(std::floor(a0_68878))}; call(G.hash_226, undefined, t152578, uint32_t(3)); })))); (t152580 * num(({ const Value t152579[] = {get(L3_68877, NM(203), SITE(102773)), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t152579, uint32_t(3)); }))); }))}; invoke(t152574, NM(234), SITE(102774), t152575, uint32_t(3)); }); })}; invoke(t152572, NM(233), SITE(102775), t152573, uint32_t(1)); }); }), Value(false)}; invoke(t152570, NM(82), SITE(102776), t152571, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t152581 = P14_68874; ({ const Value t152582[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t152583 = K_68870; ({ const Value t152584[] = {({ const Value t152585 = K_68870; ({ const Value t152586[] = {({ const Value t152587 = L3_68877; ({ const Value t152588[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t152587, NM(267), SITE(102777), t152588, uint32_t(1)); }); }), get(G.NEON3_2236, NM(808), SITE(102778)), Value((0.5 * num(get(L3_68877, NM(203), SITE(102779)))))}; invoke(t152585, NM(234), SITE(102780), t152586, uint32_t(3)); }); })}; invoke(t152583, NM(233), SITE(102781), t152584, uint32_t(1)); }); })}; invoke(t152581, NM(82), SITE(102782), t152582, uint32_t(5)); }); });
(void)({ const Value t152589 = P14_68874; ({ const Value t152590[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t152591[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_68875, undefined, t152591, uint32_t(1)); }), Value(0.9)}; invoke(t152589, NM(246), SITE(102783), t152590, uint32_t(3)); }); });
for (Walk t152592(listed({Value((-1.0)), Value(1.0)})); t152592.next();) { Value d_68882 = t152592.now();
(void)({ const Value t152593 = P14_68874; ({ const Value t152594[] = {Value(((num(d_68882) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t152595 = K_68870; ({ const Value t152596[] = {({ const Value t152597 = K_68870; ({ const Value t152598[] = {({ const Value t152599 = L3_68877; ({ const Value t152600[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t152599, NM(267), SITE(102784), t152600, uint32_t(1)); }); }), G.WARM12_2232, Value((0.6 * num(get(L3_68877, NM(203), SITE(102785)))))}; invoke(t152597, NM(234), SITE(102786), t152598, uint32_t(3)); }); })}; invoke(t152595, NM(233), SITE(102787), t152596, uint32_t(1)); }); })}; invoke(t152593, NM(82), SITE(102788), t152594, uint32_t(5)); }); });
}
(void)({ const Value t152601 = P14_68874; ({ const Value t152602[] = {({ const Value t152603 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t152604[] = {Value(function(w11238, "", 1, {}, 2))}; invoke(t152603, NM(16), SITE(102789), t152604, uint32_t(1)); }); }), ({ const Value t152605[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_68875, undefined, t152605, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T4_68872, NM(235), SITE(102790))))))}; invoke(t152601, NM(246), SITE(102791), t152602, uint32_t(3)); }); });
(void)({ const Value t152606[] = {K_68870, P14_68874, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_2236, NM(3022), SITE(102792)), Value(1.6)}; call(G.tube4_2243, undefined, t152606, uint32_t(5)); });
(void)({ const Value t152607[] = {K_68870, P14_68874, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_2236, NM(1538), SITE(102793)), Value(1.4)}; call(G.tube4_2243, undefined, t152607, uint32_t(5)); });
(void)({ const Value t152608 = P14_68874; ({ const Value t152609[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t152610[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_68875, undefined, t152610, uint32_t(1)); })}; invoke(t152608, NM(82), SITE(102794), t152609, uint32_t(5)); }); });
(void)({ const Value t152611[] = {K_68870, P14_68874, TX(8041), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_2236, NM(808), SITE(102795)), Value(1.0)}; call(G.neonText2_2244, undefined, t152611, uint32_t(8)); });
(void)({ const Value t152612[] = {K_68870, ({ const Value t152613 = P14_68874; ({ const Value t152614[] = {Value(0.0)}; invoke(t152613, NM(83), SITE(102796), t152614, uint32_t(1)); }); }), ({ const Value t152615 = P14_68874; ({ const Value t152616[] = {Value(9.0)}; invoke(t152615, NM(241), SITE(102797), t152616, uint32_t(1)); }); }), Value((16.0 * num(get(T4_68872, NM(235), SITE(102798))))), get(G.NEON3_2236, NM(3022), SITE(102799)), Value((0.3 * num(get(L3_68877, NM(203), SITE(102800)))))}; call(G.glow2_2242, undefined, t152612, uint32_t(6)); });
{ double e_68884 = 0.0;
for (; (e_68884 < 6.0); (e_68884 = (e_68884 + 1.0))) {
(void)({ const Value t152618 = K_68870; ({ const Value t152619[] = {made(SHAPE(1771), {TX(1160), Value(({ double t152621 = ({ double t152620 = (num(get(i_68871, NM(77), SITE(102801))) - 9.0); (t152620 + (e_68884 * 1.1)); }); (t152621 - ((e_68884 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t152622 = listed({TX(7982), TX(7986), TX(8042), TX(8043), TX(8044), TX(8045)}); element(t152622, e_68884); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_68871, NM(108), SITE(102802))) - 2.0)), (truthy(get(({ const Value t152623 = get(K_68870, NM(119), SITE(102805)); ({ const Value t152624[] = {get(i_68871, NM(77), SITE(102806)), Value(12.0)}; invoke(t152623, NM(53), SITE(102807), t152624, uint32_t(2)); }); }), NM(99), SITE(102808))) ? get(get(K_68870, NM(119), SITE(102803)), NM(40), SITE(102804)) : Value(function(w11239, "", 1, {K_68870, i_68871}, 2)))}; invoke(t152618, NM(1476), SITE(102809), t152619, uint32_t(3)); }); });
} }
(void)({ r_68873; undefined; });
return undefined;
}
// shop 75296
Value w11301(const Call& c) { Globals& G = *now_; (void)c;     Value K_69419 = c[0]; Value i_69420 = c[1]; Value B12_69421 = c[2]; Value T4_69422 = c[3]; 
Value P14_69423 = ({ const Value t154144[] = {K_69419, ({ const Value t154145 = B12_69421; ({ const Value t154146[] = {Value(0.0)}; invoke(t154145, NM(83), SITE(103881), t154146, uint32_t(1)); }); }), ({ const Value t154147 = B12_69421; ({ const Value t154148[] = {Value(0.0)}; invoke(t154147, NM(241), SITE(103882), t154148, uint32_t(1)); }); }), get(B12_69421, NM(235), SITE(103883)), get(T4_69422, NM(239), SITE(103884))}; call(G.pen5_2241, undefined, t154144, uint32_t(5)); }); Value r_69424 = Value(function(w11302, "r", 1, {i_69420}, 2)); Value mat5_69425 = Value(function(w11303, "mat5", 1, {K_69419, T4_69422}, 2)); Value acc_69426 = ({ const Value t154149 = K_69419; ({ const Value t154150[] = {({ const Value t154151 = T4_69422; ({ const Value t154152[] = {get(T4_69422, NM(867), SITE(103885))}; invoke(t154151, NM(633), SITE(103886), t154152, uint32_t(1)); }); })}; invoke(t154149, NM(233), SITE(103887), t154150, uint32_t(1)); }); }); const Value t154153 = K_69419; needObject(t154153); Value c2_69427 = get(t154153, NM(128), SITE(103888)); Value L3_69428 = get(t154153, NM(171), SITE(103889));
(void)({ const double t154154 = 1.0; set(c2_69427, NM(162), Value(t154154), SITE(103890)); t154154; });
(void)({ const Value t154155 = P14_69423; ({ const Value t154156[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f11303(listed({Value(222.0), Value(214.0), Value(190.0)}), K_69419, T4_69422)}; invoke(t154155, NM(82), SITE(103891), t154156, uint32_t(5)); }); });
(void)({ const Value t154157 = P14_69423; ({ const Value t154158[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f11303(listed({Value(170.0), Value(172.0), Value(168.0)}), K_69419, T4_69422)}; invoke(t154157, NM(245), SITE(103892), t154158, uint32_t(2)); }); });
(void)({ const Value t154159 = P14_69423; ({ const Value t154160[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_69426}; invoke(t154159, NM(82), SITE(103893), t154160, uint32_t(5)); }); });
(void)({ const Value t154161 = P14_69423; ({ const Value t154162[] = {({ const Value t154163 = get(i_69420, NM(64), SITE(103894)); truthy(t154163) ? t154163 : TX(8083); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t154164 = get(i_69420, NM(64), SITE(103895)); truthy(t154164) ? t154164 : TX(8083); }), SITE(103896)))))), ({ const Value t154165 = K_69419; ({ const Value t154166[] = {G.WHITE12_2231, Value(0.95)}; invoke(t154165, NM(233), SITE(103897), t154166, uint32_t(2)); }); })}; invoke(t154161, NM(37), SITE(103898), t154162, uint32_t(5)); }); });
(void)({ const Value t154167 = T4_69422; ({ const Value t154168[] = {B12_69421}; invoke(t154167, NM(419), SITE(103899), t154168, uint32_t(1)); }); });
{ double e_69432 = 0.0;
for (; (e_69432 < 3.0); (e_69432 = (e_69432 + 1.0))) {
{ double q2_69433 = 0.0;
for (; ({ double t154171 = q2_69433; (t154171 < (4.0 - e_69432)); }); (q2_69433 = (q2_69433 + 1.0))) {
(void)({ const Value t154172 = P14_69423; ({ const Value t154173[] = {Value(({ double t154174 = ((-6.3) + (q2_69433 * 0.42)); (t154174 + (e_69432 * 0.21)); })), Value((e_69432 * 0.32)), Value(0.38), Value(0.3), f11303(({ Value t154176 = G.FRUIT3_2294; element(t154176, Jmod(({ double t154175 = q2_69433; (t154175 + e_69432); }), 5.0)); }), K_69419, T4_69422), Value(true)}; invoke(t154172, NM(82), SITE(103900), t154173, uint32_t(6)); }); });
} }
} }
Value pot_69429 = get(({ const Value t154177[] = {Value(3.0)}; call(G.areca_2258, undefined, t154177, uint32_t(1)); }), NM(208), SITE(103901));
for (Walk t154178(listed({Value((-8.6)), Value(9.2)})); t154178.next();) { Value a2_69434 = t154178.now();
{
(void)({ const Value t154179 = P14_69423; ({ const Value t154180[] = {Value((num(a2_69434) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f11303(listed({Value(176.0), Value(108.0), Value(76.0)}), K_69419, T4_69422)}; invoke(t154179, NM(82), SITE(103902), t154180, uint32_t(5)); }); });
for (Walk t154181(pot_69429); t154181.next();) { Value g_69435 = t154181.now();
(void)({ const Value t154182 = P14_69423; ({ const Value t154183[] = {({ const Value t154184 = g_69435; ({ const Value t154185[] = {Value(function(w11304, "", 1, {a2_69434}, 2))}; invoke(t154184, NM(16), SITE(103903), t154185, uint32_t(1)); }); }), f11303(listed({Value(99.0), Value(119.0), Value(74.0)}), K_69419, T4_69422), Value(false)}; invoke(t154182, NM(245), SITE(103904), t154183, uint32_t(3)); }); });
}
}
}
(void)({ const Value t154186 = G.littles6_2300; ({ const Value t154187[] = {K_69419, made(SHAPE(1783), {get(i_69420, NM(106), SITE(103905)), add(get(i_69420, NM(77), SITE(103906)), Value(11.4)), Value(45.0)}), made(SHAPE(1784), {({ const Value t154188 = P14_69423; ({ const Value t154189[] = {Value(11.4)}; invoke(t154188, NM(83), SITE(103907), t154189, uint32_t(1)); }); }), ({ const Value t154190 = P14_69423; ({ const Value t154191[] = {Value(0.0)}; invoke(t154190, NM(241), SITE(103908), t154191, uint32_t(1)); }); }), get(B12_69421, NM(235), SITE(103909)), get(T4_69422, NM(239), SITE(103910)), mat5_69425, Value(function(w11305, "shade", 0, {}, 0)), r_69424})}; invoke(t154186, NM(3023), SITE(103911), t154187, uint32_t(3)); }); });
if (less(f11302(Value(4.0), i_69420), Value(0.8), 0)) {
{ double e_69438 = 0.0;
for (; (e_69438 < 3.0); (e_69438 = (e_69438 + 1.0))) {
(void)({ const Value t154193[] = {P14_69423, Value(((-3.0) + (e_69438 * 0.6))), f11303(listed({Value(190.0), Value(58.0), Value(48.0)}), K_69419, T4_69422)}; call(G.stool_2297, undefined, t154193, uint32_t(3)); });
} }
}
if (less(get(L3_69428, NM(203), SITE(103912)), Value(0.01), 1)) {
(void)({ const Value t154194[] = {K_69419, P14_69423, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t154196 = G.NEON3_2236; element(t154196, ({ Value t154195 = listed({TX(43), TX(45), TX(2066)}); element(t154195, Jmod(num(get(i_69420, NM(106), SITE(103913))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2243, undefined, t154194, uint32_t(5)); });
}
return undefined;
}
// function 77062
Value w11415(const Call& c) { (void)c;     Value e_70298 = c[0]; 
return listed({listed({Value((0.5 + (num(e_70298) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_70298) * 0.12))), Value(2.1)})});
}
// roll 77208
Value w11431(const Call& c) { Globals& G = *now_; (void)c;     Value sd_70383 = c[0]; Value k_70384 = c[1]; Value X_70385 = c[2]; Value z_70386 = c[3]; 
return Value(({ double t156931 = ({ double t156929 = (num(({ const Value t156927[] = {sd_70383, k_70384, Value((num(X_70385) / ((num(z_70386) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t156927, uint32_t(3)); })) * 0.6); (t156929 + (num(({ const Value t156928[] = {sd_70383, add(k_70384, Value(40.0)), Value((num(X_70385) / ((num(z_70386) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t156928, uint32_t(3)); })) * 0.28)); }); (t156931 + (num(({ const Value t156930[] = {sd_70383, add(k_70384, Value(80.0)), Value((num(X_70385) / ((num(z_70386) * 0.05) + 22.0)))}; call(G.noise_227, undefined, t156930, uint32_t(3)); })) * 0.12)); }));
}
// f3 78382
Value f11516(Value q2_70989, Value K_70984) { 
return ({ const Value t158733 = K_70984; ({ const Value t158734[] = {({ const Value t158735 = K_70984; ({ const Value t158736[] = {({ const Value t158737 = get(K_70984, NM(171), SITE(106566)); ({ const Value t158738[] = {q2_70989}; invoke(t158737, NM(267), SITE(106567), t158738, uint32_t(1)); }); }), get(get(K_70984, NM(171), SITE(106568)), NM(78), SITE(106569)), Value((0.3 * num(get(get(K_70984, NM(171), SITE(106570)), NM(203), SITE(106571)))))}; invoke(t158735, NM(234), SITE(106572), t158736, uint32_t(3)); }); })}; invoke(t158733, NM(233), SITE(106573), t158734, uint32_t(1)); }); });
}
// species 79651
Value w11604(const Call& c) { (void)c;     Value r_71348 = c[0]; 
return (less(r_71348, Value(0.66), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : (less(r_71348, Value(0.78), 0) ? listed({TX(8105), Value(5.0), Value(11.0)}) : (less(r_71348, Value(0.92), 0) ? listed({TX(2037), Value(2.0), Value(4.0)}) : listed({TX(110), Value(0.5), Value(1.6)}))));
}
// helmets 80123
Value w11641(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71436 = c[0]; 
const Value t159685 = S37_71436; needObject(t159685); Value P14_71437 = get(t159685, NM(633), SITE(107131)); Value mat5_71438 = get(t159685, NM(240), SITE(107132));
(void)({ const Value t159686 = P14_71437; ({ const Value t159687[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t159688[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_71438, undefined, t159688, uint32_t(1)); }), get(S37_71436, NM(546), SITE(107133))}; invoke(t159686, NM(246), SITE(107134), t159687, uint32_t(3)); }); });
{ double k_71439 = 0.0;
for (; (k_71439 < 3.0); (k_71439 = (k_71439 + 1.0))) {
(void)({ const Value t159690 = P14_71437; ({ const Value t159691[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_71439 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_71439 * 0.6)))})})}), ({ const Value t159692[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_71438, undefined, t159692, uint32_t(1)); }), get(S37_71436, NM(546), SITE(107135))}; invoke(t159690, NM(246), SITE(107136), t159691, uint32_t(3)); }); });
} }
(void)({ const Value t159693 = S37_71436; ({ const Value t159694[] = {Value(function(w11642, "", 0, {S37_71436, P14_71437, mat5_71438}, 2))}; invoke(t159693, NM(1034), SITE(107137), t159694, uint32_t(1)); }); });
(void)({ const Value t159695[] = {S37_71436, Value(2.5)}; call(G.seller2_2418, undefined, t159695, uint32_t(2)); });
(void)({ const Value t159696[] = {S37_71436, listed({Value(0.4)})}; call(G.buyers2_2419, undefined, t159696, uint32_t(2)); });
if (less(({ const Value t159697 = S37_71436; ({ const Value t159698[] = {Value(3.0)}; invoke(t159697, NM(126), SITE(107138), t159698, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159699[] = {S37_71436, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6263, undefined, t159699, uint32_t(5)); });
}
return undefined;
}
// tapthe 80397
Value w11679(const Call& c) { Globals& G = *now_; (void)c;     Value K_71590 = c[0]; Value i_71591 = c[1]; Value T4_71592 = c[2]; 
Value P14_71593 = ({ const Value t160114[] = {K_71590, T4_71592, i_71591}; call(G.P03_2436, undefined, t160114, uint32_t(3)); }); Value mat5_71594 = ({ const Value t160115[] = {K_71590}; call(G.near6_2238, undefined, t160115, uint32_t(1)); }); const Value t160116 = K_71590; needObject(t160116); Value L3_71595 = get(t160116, NM(171), SITE(107385)); Value sd_71596 = get(i_71591, NM(106), SITE(107386)); Value wall4_71597 = ({ const Value t160117[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_71594, undefined, t160117, uint32_t(1)); }); double W8_71598 = 46.0; double F6_71599 = 3.2;
(void)({ const Value t160118 = P14_71593; ({ const Value t160119[] = {Value(((-W8_71598) / 2.0)), Value(0.0), Value(W8_71598), Value(((F6_71599 * 5.0) + 1.0)), wall4_71597}; invoke(t160118, NM(82), SITE(107387), t160119, uint32_t(5)); }); });
(void)({ const Value t160120 = P14_71593; ({ const Value t160121[] = {Value((((-W8_71598) / 2.0) - 0.3)), Value(((F6_71599 * 5.0) + 0.8)), Value((W8_71598 + 0.6)), Value(0.5), ({ const Value t160122[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_71594, undefined, t160122, uint32_t(1)); })}; invoke(t160120, NM(82), SITE(107388), t160121, uint32_t(5)); }); });
for (Walk t160123(listed({Value((-8.0)), Value(8.0)})); t160123.next();) { Value a2_71600 = t160123.now();
{
(void)({ const Value t160124 = P14_71593; ({ const Value t160125[] = {Value((num(a2_71600) - 1.6)), Value(0.0), Value(3.2), Value(((F6_71599 * 5.0) + 3.0)), ({ const Value t160126[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_71594, undefined, t160126, uint32_t(1)); })}; invoke(t160124, NM(82), SITE(107389), t160125, uint32_t(5)); }); });
{ double f3_71601 = 0.0;
for (; (f3_71601 < 4.0); (f3_71601 = (f3_71601 + 1.0))) {
(void)({ const Value t160128 = P14_71593; ({ const Value t160129[] = {Value((num(a2_71600) - 0.8)), Value((3.4 + (f3_71601 * F6_71599))), Value(1.6), Value(1.5), ({ const Value t160130 = K_71590; ({ const Value t160131[] = {({ const Value t160132 = K_71590; ({ const Value t160133[] = {({ const Value t160134 = L3_71595; ({ const Value t160135[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t160134, NM(267), SITE(107390), t160135, uint32_t(1)); }); }), G.WARM11_2200, Value((0.5 * num(get(L3_71595, NM(203), SITE(107391)))))}; invoke(t160132, NM(234), SITE(107392), t160133, uint32_t(3)); }); })}; invoke(t160130, NM(233), SITE(107393), t160131, uint32_t(1)); }); })}; invoke(t160128, NM(82), SITE(107394), t160129, uint32_t(5)); }); });
} }
(void)({ const Value t160136 = P14_71593; ({ const Value t160137[] = {Value((num(a2_71600) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t160138 = K_71590; ({ const Value t160139[] = {G.BLACK10_2202, Value(0.5)}; invoke(t160138, NM(233), SITE(107395), t160139, uint32_t(2)); }); })}; invoke(t160136, NM(82), SITE(107396), t160137, uint32_t(5)); }); });
}
}
{ Box* f3_71602 = box(Value(1.0));
for (bool t160140 = false;; t160140 = true) { if (t160140) { f3_71602 = box(f3_71602->v); (f3_71602->v = Value((num(f3_71602->v) + 1.0)));
 } if (!less(f3_71602->v, Value(5.0), 0)) break;
{ Box* e_71603 = box(Value(0.0));
for (bool t160141 = false;; t160141 = true) { if (t160141) { e_71603 = box(e_71603->v); (e_71603->v = Value((num(e_71603->v) + 1.0)));
 } if (!less(e_71603->v, Value(11.0), 0)) break;
{
double x_71604 = ((((-W8_71598) / 2.0) + 0.6) + (num(e_71603->v) * 4.12)); double y_71606 = (num(f3_71602->v) * F6_71599);
if ((std::fabs((std::fabs((x_71604 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t160142 = P14_71593; ({ const Value t160143[] = {Value(x_71604), Value((y_71606 + 0.4)), Value(3.4), Value(2.2), ({ const Value t160144[] = {K_71590, f11680(1.0, sd_71596, f3_71602, e_71603)}; call(G.pane3_2240, undefined, t160144, uint32_t(2)); })}; invoke(t160142, NM(82), SITE(107397), t160143, uint32_t(5)); }); });
if (less(f11680(2.0, sd_71596, f3_71602, e_71603), Value(0.62), 0)) {
{
double o_71608 = (0.25 + (0.5 * num(f11680(3.0, sd_71596, f3_71602, e_71603))));
(void)({ const Value t160145 = P14_71593; ({ const Value t160146[] = {Value((x_71604 - 0.2)), Value((y_71606 - 0.15)), Value(3.8), Value(0.22), ({ const Value t160147[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_71594, undefined, t160147, uint32_t(1)); })}; invoke(t160145, NM(82), SITE(107398), t160146, uint32_t(5)); }); });
(void)({ const Value t160148 = P14_71593; ({ const Value t160149[] = {({ Arr* t160150 = array(3); t160150->push(listed({listed({Value((x_71604 - 0.2)), Value(y_71606)}), listed({Value((x_71604 - 0.2)), Value((y_71606 + 2.2))}), listed({Value((x_71604 + 3.6)), Value((y_71606 + 2.2))}), listed({Value((x_71604 + 3.6)), Value(y_71606)})})); spread(t160150, ({ const Value t160151 = global(NM(154), SITE(107399)); ({ const Value t160152[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11681, "", 2, {Value(x_71604), Value(y_71606)}, 2))}; invoke(t160151, NM(100), SITE(107400), t160152, uint32_t(2)); }); })); t160150->push(listed({listed({Value((x_71604 - 0.2)), Value((y_71606 + 1.1))}), listed({Value((x_71604 + 3.6)), Value((y_71606 + 1.1))})})); Value{t160150}; }), ({ const Value t160153[] = {({ Value t160154 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t160154, double(i32((num(f11680(4.0, sd_71596, f3_71602, e_71603)) * 3.0)) | i32(0.0))); })}; call(mat5_71594, undefined, t160153, uint32_t(1)); }), Value(0.9)}; invoke(t160148, NM(246), SITE(107401), t160149, uint32_t(3)); }); });
(void)({ const Value t160155 = P14_71593; ({ const Value t160156[] = {listed({listed({Value((x_71604 - 0.5)), Value((y_71606 + 2.5))}), listed({Value((x_71604 - 0.3)), Value((y_71606 + 2.75))}), listed({Value((x_71604 + 3.7)), Value((y_71606 + 2.75))}), listed({Value((x_71604 + 3.9)), Value((y_71606 + 2.5))})}), ({ const Value t160157[] = {({ Value t160158 = G.TIN2_2279; element(t160158, double(i32((num(f11680(5.0, sd_71596, f3_71602, e_71603)) * 5.0)) | i32(0.0))); })}; call(mat5_71594, undefined, t160157, uint32_t(1)); })}; invoke(t160155, NM(245), SITE(107402), t160156, uint32_t(2)); }); });
(void)({ o_71608; undefined; });
}
}
if (less(f11680(6.0, sd_71596, f3_71602, e_71603), Value(0.5), 0)) {
(void)({ const Value t160159 = P14_71593; ({ const Value t160160[] = {({ const Value t160161[] = {({ Value t160162 = e_71603->v; add(t160162, Value((num(f3_71602->v) * 9.0))); }), Value(((x_71604 + 0.6) + (2.0 * num(f11680(7.0, sd_71596, f3_71602, e_71603))))), Value((y_71606 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t160161, uint32_t(7)); }), ({ const Value t160163[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_71594, undefined, t160163, uint32_t(1)); })}; invoke(t160159, NM(245), SITE(107403), t160160, uint32_t(2)); }); });
}
if (less(f11680(8.0, sd_71596, f3_71602, e_71603), Value(0.4), 0)) {
(void)({ Value t160165 = made(SHAPE(450), {K_71590, P14_71593, mat5_71594, Value(double(i32(num(({ Value t160164 = add(sd_71596, Value((num(e_71603->v) * 5.0))); add(t160164, f3_71602->v); }))) & i32(4095.0)))}); f2678(t160165, (x_71604 + 1.7), (y_71606 + 1.9), 2.4, 4.0, G.CLOTHS_2204, 0.7); });
}
}
} }
} }
{ Box* e_71611 = box(Value(0.0));
for (bool t160166 = false;; t160166 = true) { if (t160166) { e_71611 = box(e_71611->v); (e_71611->v = Value((num(e_71611->v) + 1.0)));
 } if (!less(e_71611->v, Value(11.0), 0)) break;
{
double x_71612 = ((((-W8_71598) / 2.0) + 0.5) + (num(e_71611->v) * 4.12));
if ((std::fabs((std::fabs((x_71612 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t160167 = P14_71593; ({ const Value t160168[] = {Value(x_71612), Value(0.1), Value(3.6), Value(2.5), ({ const Value t160169 = K_71590; ({ const Value t160170[] = {({ const Value t160171 = K_71590; ({ const Value t160172[] = {({ const Value t160173 = L3_71595; ({ const Value t160174[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t160173, NM(267), SITE(107404), t160174, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_71595, NM(203), SITE(107405)))))}; invoke(t160171, NM(234), SITE(107406), t160172, uint32_t(3)); }); })}; invoke(t160169, NM(233), SITE(107407), t160170, uint32_t(1)); }); })}; invoke(t160167, NM(82), SITE(107408), t160168, uint32_t(5)); }); });
{ double k_71615 = 0.0;
for (; (k_71615 < 4.0); (k_71615 = (k_71615 + 1.0))) {
(void)({ const Value t160176 = P14_71593; ({ const Value t160177[] = {Value(((x_71612 + 0.2) + (k_71615 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f11682(k_71615, sd_71596, e_71611))))), ({ const Value t160178[] = {({ Value t160180 = G.FRUITS_2415; element(t160180, Jmod(num(({ double t160179 = (k_71615 * 3.0); add(Value(t160179), e_71611->v); })), 7.0)); })}; call(mat5_71594, undefined, t160178, uint32_t(1)); }), Value(false)}; invoke(t160176, NM(82), SITE(107409), t160177, uint32_t(6)); }); });
} }
(void)({ const Value t160181 = P14_71593; ({ const Value t160182[] = {listed({listed({Value((x_71612 - 0.2)), Value(2.9)}), listed({Value((x_71612 - 0.4)), Value(2.3)}), listed({Value((x_71612 + 4.0)), Value(2.3)}), listed({Value((x_71612 + 3.8)), Value(2.9)})}), ({ const Value t160183[] = {({ Value t160184 = G.CLOTHS_2204; element(t160184, double(i32((num(f11682(9.0, sd_71596, e_71611)) * 10.0)) | i32(0.0))); })}; call(mat5_71594, undefined, t160183, uint32_t(1)); })}; invoke(t160181, NM(245), SITE(107410), t160182, uint32_t(2)); }); });
}
} }
{ double e_71616 = 0.0;
for (; (e_71616 < 4.0); (e_71616 = (e_71616 + 1.0))) {
{
double x_71617 = ((-18.0) + (e_71616 * 12.0));
(void)({ const Value t160186 = P14_71593; ({ const Value t160187[] = {Value(x_71617), Value(((F6_71599 * 5.0) + 2.4)), Value(0.75), ({ const Value t160188[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71594, undefined, t160188, uint32_t(1)); })}; invoke(t160186, NM(231), SITE(107411), t160187, uint32_t(4)); }); });
(void)({ const Value t160189 = P14_71593; ({ const Value t160190[] = {Value((x_71617 - 0.75)), Value(((F6_71599 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t160191[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71594, undefined, t160191, uint32_t(1)); })}; invoke(t160189, NM(82), SITE(107412), t160190, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 81512
Value w11768(const Call& c) { (void)c;     Value c2_71891 = c[0]; Value a2_71892 = c[1]; Value b_71893 = c[2]; Value y_71894 = c[3]; 
(void)({ const Value t160567 = c2_71891; ({ const Value t160568[] = {Value((num(a2_71892) - 0.3)), add(y_71894, Value(0.14))}; invoke(t160567, NM(166), SITE(107594), t160568, uint32_t(2)); }); });
(void)({ const Value t160569 = c2_71891; ({ const Value t160570[] = {Value((num(add(a2_71892, b_71893)) / 2.0)), add(y_71894, Value(0.3)), add(b_71893, Value(0.5)), add(y_71894, Value(0.22))}; invoke(t160569, NM(212), SITE(107595), t160570, uint32_t(4)); }); });
(void)({ const Value t160571 = c2_71891; ({ const Value t160572[] = {Value((num(add(a2_71892, b_71893)) / 2.0)), add(y_71894, Value(0.1)), Value((num(a2_71892) - 0.3)), add(y_71894, Value(0.14))}; invoke(t160571, NM(212), SITE(107596), t160572, uint32_t(4)); }); });
return Value(true);
}
// function 82115
Value w11794(const Call& c) { (void)c;     Value y_72118 = c[0]; 
return listed({listed({Value((-17.0)), y_72118}), listed({Value((-13.0)), add(y_72118, Value(4.0))})});
}
// function 82183
Value w11800(const Call& c) { (void)c;     Value x_72173 = c[0]; 
return listed({listed({x_72173, Value(5.4)}), listed({x_72173, Value(9.0)})});
}
// doyOf2 83724
Value w11931(const Call& c) { (void)c;     Value K_73069 = c[0]; 
return Value(Jmod(num(({ Value t164253 = get(get(K_73069, NM(119), SITE(109922)), NM(351), SITE(109923)); add(t164253, Value((num(get(get(K_73069, NM(121), SITE(109924)), NM(122), SITE(109925))) / 24.0))); })), 365.0));
}
// f3 84625
Value f11985(Value q2_73408, bool s2_73409, Value mat5_73404) { 
return listed({({ const Value t165127[] = {q2_73408}; call(mat5_73404, undefined, t165127, uint32_t(1)); }), Value(s2_73409)});
}
// D9 85049
double f12022(Value x_73708) { Globals& G = *now_; 
double a2_73709 = std::fabs(num(x_73708));
return ((a2_73709 < 183.0) ? 57.0 : ({ double t166135 = (57.0 * (1.0 - num(({ const Value t166133[] = {Value(a2_73709), Value(183.0), Value(2100.0)}; call(G.ease_225, undefined, t166133, uint32_t(3)); })))); (t166135 + (6.0 * num(({ const Value t166134[] = {Value(a2_73709), Value(1500.0), Value(2100.0)}; call(G.ease_225, undefined, t166134, uint32_t(3)); })))); }));
}
// function 86389
Value w12161(const Call& c) { (void)c;     Value e_74463 = c[0]; 
return Value(less(get(get(e_74463, NM(120), SITE(112076)), NM(103), SITE(112077)), Value(0.3), 0));
}
// statue 88553
Value w12370(const Call& c) { (void)c;     Value E2_75319 = c[0]; 
(void)({ const Value t169940 = E2_75319; ({ const Value t169941[] = {TX(1074), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t169940, NM(448), SITE(112987), t169941, uint32_t(5)); }); });
if (less(get(E2_75319, NM(923), SITE(112988)), Value(0.4), 1)) {
{
(void)({ const Value t169942 = E2_75319; ({ const Value t169943[] = {Value(1.0), Value(2.4), made(SHAPE(4), {TX(991), Value(1.0)})}; invoke(t169942, NM(909), SITE(112989), t169943, uint32_t(3)); }); });
if (less(({ const Value t169944 = E2_75319; ({ const Value t169945[] = {Value(4.0)}; invoke(t169944, NM(126), SITE(112990), t169945, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t169946 = E2_75319; ({ const Value t169947[] = {Value(2.0), Value((-2.2)), made(SHAPE(4), {TX(925), Value(1.0)})}; invoke(t169946, NM(909), SITE(112991), t169947, uint32_t(3)); }); });
}
}
}
return undefined;
}
// basket 88631
Value w12380(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75356 = c[0]; 
(void)({ const Value t170044 = E2_75356; ({ const Value t170045[] = {TX(8497), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t170044, NM(448), SITE(113066), t170045, uint32_t(5)); }); });
if (less(get(E2_75356, NM(923), SITE(113067)), Value(0.25), 0)) {
return undefined;
}
double T4_75357 = 7.0; double u_75358 = Jmod(num(({ Value t170048 = get(E2_75356, NM(122), SITE(113068)); add(t170048, Value((3.0 * num(({ const Value t170046 = E2_75356; ({ const Value t170047[] = {Value(4.0)}; invoke(t170046, NM(126), SITE(113069), t170047, uint32_t(1)); }); }))))); })), T4_75357);
Value fly3_75359 = ({ const Value t170049[] = {Value(((u_75358 - 2.0) / 3.2))}; call(G.clamp4_222, undefined, t170049, uint32_t(1)); }); double up6_75360 = (((u_75358 > 2.0) && (u_75358 < 5.2)) ? ({ double t170050 = ((((G.G8_2702 / 2.0) * 3.2) * 3.2) * num(fly3_75359)); (t170050 * (1.0 - num(fly3_75359))); }) : 0.0); Value x_75361 = ((u_75358 < 2.0) ? ({ const Value t170051[] = {Value((-3.0)), Value(1.6), Value((u_75358 / 2.0))}; call(G.mix3_223, undefined, t170051, uint32_t(3)); }) : ((u_75358 < 5.2) ? ({ const Value t170052[] = {Value(1.6), Value(3.4), fly3_75359}; call(G.mix3_223, undefined, t170052, uint32_t(3)); }) : ({ const Value t170053[] = {Value(3.4), Value(1.4), Value(((u_75358 - 5.2) / 1.8))}; call(G.mix3_223, undefined, t170053, uint32_t(3)); })));
(void)({ const Value t170054 = E2_75356; ({ const Value t170055[] = {Value(1.0), x_75361, made(SHAPE(1855), {(truthy(up6_75360) ? TX(790) : ({ 0.0; undefined; })), Value(!truthy(up6_75360)), (truthy(up6_75360) ? ({ 0.0; undefined; }) : Value((num(get(E2_75356, NM(122), SITE(113070))) * 7.0))), Value(((u_75358 > 5.2) ? (-1.0) : 1.0)), TX(8498), TX(7412), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_75360)})}; invoke(t170054, NM(909), SITE(113071), t170055, uint32_t(3)); }); });
bool held5_75362 = (u_75358 < 3.6); Value bu_75363 = ({ const Value t170056[] = {Value(((u_75358 - 3.6) / 1.4))}; call(G.clamp4_222, undefined, t170056, uint32_t(1)); });
if (held5_75362) {
(void)({ const Value t170057[] = {E2_75356, add(x_75361, Value(0.2)), Value((truthy(up6_75360) ? (up6_75360 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_75356, NM(122), SITE(113072))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_2728, undefined, t170057, uint32_t(5)); });
} else {
(void)({ const Value t170058[] = {E2_75356, Value((3.9 + (0.2 * num(bu_75363)))), Value((6.2 - ((6.0 * num(bu_75363)) * num(bu_75363)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_2728, undefined, t170058, uint32_t(5)); });
}
(void)({ const Value t170059 = E2_75356; ({ const Value t170060[] = {Value(2.0), Value((-1.2)), made(SHAPE(1856), {TX(762), Value(1.0), TX(8499), TX(7844), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t170059, NM(909), SITE(113073), t170060, uint32_t(3)); }); });
return undefined;
}
// function 88767
Value w12394(const Call& c) { (void)c;   const Value e_75411 = c.fn->held_()[0];  Value q2_75413 = c[0]; 
return Value(equal(element(q2_75413, 0.0), e_75411));
}
// round7 90678
Value w12476(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75615 = c[0]; Value r_75616 = c[1]; 
(void)({ const Value t170514 = c2_75615; invoke(t170514, NM(159), SITE(113429), nullptr, uint32_t(0)); });
(void)({ const Value t170515 = c2_75615; ({ const Value t170516[] = {Value(0.0), Value(0.0), r_75616, Value(0.0), Value(G.TAU48_2785)}; invoke(t170515, NM(175), SITE(113430), t170516, uint32_t(5)); }); });
return undefined;
}
// function 91149
Value w12498(const Call& c) { (void)c;     Value p_75712 = c[0]; 
return ({ const Value t170757 = p_75712; ({ const Value t170758[] = {Value(0.0), Value(4.0)}; invoke(t170757, NM(211), SITE(113539), t170758, uint32_t(2)); }); });
}
// p 91428
Value f12512(Value z_75783, Value h4_75784, Value d_75785, Value K_75779, Value X_75780, Value G16_75781) { if (missing(d_75785)) d_75785 = Value(0.0); 
return listed({({ const Value t170926 = K_75779; ({ const Value t170927[] = {add(X_75780, d_75785), z_75783}; invoke(t170926, NM(296), SITE(113615), t170927, uint32_t(2)); }); }), ({ const Value t170928 = K_75779; ({ const Value t170929[] = {add(G16_75781, h4_75784), z_75783}; invoke(t170928, NM(297), SITE(113616), t170929, uint32_t(2)); }); })});
}
Value w12512(const Call& c) { (void)c; const Value K_75779 = c.fn->held_()[0]; const Value X_75780 = c.fn->held_()[1]; const Value G16_75781 = c.fn->held_()[2]; return Value(f12512(c[0], c[1], c[2], K_75779, X_75780, G16_75781)); }
// observatory 93241
Value w12630(const Call& c) { Globals& G = *now_; (void)c;     Value K_76461 = c[0]; Value i_76462 = c[1]; Value T4_76463 = c[2]; 
Value P14_76464 = ({ const Value t172877[] = {K_76461, i_76462, T4_76463}; call(G.begin2_2900, undefined, t172877, uint32_t(3)); }); Value mat5_76465 = ({ const Value t172878[] = {K_76461, T4_76463}; call(G.matOf_2917, undefined, t172878, uint32_t(2)); }); const Value t172879 = K_76461; needObject(t172879); Value L3_76466 = get(t172879, NM(171), SITE(114772)); Value c2_76467 = get(t172879, NM(128), SITE(114773)); double a2_76468 = (0.75 + (0.15 * std::sin(num(({ double t172880 = (num(get(K_76461, NM(123), SITE(114774))) * 0.02); add(Value(t172880), get(i_76462, NM(106), SITE(114775))); })))));
(void)({ const Value t172881 = P14_76464; ({ const Value t172882[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t172883[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_76465, undefined, t172883, uint32_t(1)); })}; invoke(t172881, NM(82), SITE(114776), t172882, uint32_t(5)); }); });
(void)({ const Value t172884 = P14_76464; ({ const Value t172885[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t172886[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_76465, undefined, t172886, uint32_t(1)); })}; invoke(t172884, NM(481), SITE(114777), t172885, uint32_t(2)); }); });
(void)({ const Value t172887 = P14_76464; ({ const Value t172888[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t172889[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_76465, undefined, t172889, uint32_t(1)); })}; invoke(t172887, NM(245), SITE(114778), t172888, uint32_t(2)); }); });
double u_76469 = std::cos(a2_76468); double v_76470 = std::sin(a2_76468);
(void)({ const Value t172890 = P14_76464; ({ const Value t172891[] = {listed({f12631((-2.0), (-1.4), u_76469, v_76470), f12631(13.0, (-1.4), u_76469, v_76470), f12631(13.0, 1.4, u_76469, v_76470), f12631((-2.0), 1.4, u_76469, v_76470)}), ({ const Value t172892[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_76465, undefined, t172892, uint32_t(1)); })}; invoke(t172890, NM(245), SITE(114779), t172891, uint32_t(2)); }); });
(void)({ const Value t172893 = P14_76464; ({ const Value t172894[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t172895[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_76465, undefined, t172895, uint32_t(1)); })}; invoke(t172893, NM(82), SITE(114780), t172894, uint32_t(5)); }); });
{ double e_76474 = 0.0;
for (; (e_76474 < 5.0); (e_76474 = (e_76474 + 1.0))) {
{
(void)({ const Value t172899 = ({ const Value t172897[] = {K_76461, ({ const Value t172898[] = {get(i_76462, NM(106), SITE(114781)), Value(e_76474)}; call(G.hash_226, undefined, t172898, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane3_2240, undefined, t172897, uint32_t(3)); }); set(c2_76467, NM(25), t172899, SITE(114782)); t172899; });
(void)({ const Value t172900 = c2_76467; ({ const Value t172901[] = {({ const Value t172902 = P14_76464; ({ const Value t172903[] = {Value(((-13.0) + (e_76474 * 5.4)))}; invoke(t172902, NM(83), SITE(114783), t172903, uint32_t(1)); }); }), ({ const Value t172904 = P14_76464; ({ const Value t172905[] = {Value(6.4)}; invoke(t172904, NM(241), SITE(114784), t172905, uint32_t(1)); }); }), Value((2.0 * num(get(P14_76464, NM(235), SITE(114785))))), Value((2.0 * num(get(P14_76464, NM(235), SITE(114786)))))}; invoke(t172900, NM(44), SITE(114787), t172901, uint32_t(4)); }); });
}
} }
(void)({ const Value t172906 = P14_76464; ({ const Value t172907[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t172906, NM(246), SITE(114788), t172907, uint32_t(3)); }); });
(void)({ Value t172910 = ({ const Value t172908[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_76465, undefined, t172908, uint32_t(1)); }); f3353(K_76461, P14_76464, 40.0, Value(9.0), Value(5.0), Value(1.1), t172910, ({ const Value t172909[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_76465, undefined, t172909, uint32_t(1)); })); });
(void)({ L3_76466; undefined; });
return undefined;
}
// bigdome 93284
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value K_76502 = c[0]; Value i_76503 = c[1]; Value T4_76504 = c[2]; 
Value P14_76505 = ({ const Value t172962[] = {K_76502, i_76503, T4_76504}; call(G.begin2_2900, undefined, t172962, uint32_t(3)); }); Value mat5_76506 = ({ const Value t172963[] = {K_76502, T4_76504}; call(G.matOf_2917, undefined, t172963, uint32_t(2)); }); const Value t172964 = K_76502; needObject(t172964); Value c2_76507 = get(t172964, NM(128), SITE(114807)); Value L3_76508 = get(t172964, NM(171), SITE(114808)); double R3_76509 = 52.0; Value r_76510 = get(T4_76504, NM(126), SITE(114809));
(void)f3349(K_76502, P14_76505, Value(0.0), Value(R3_76509), made(SHAPE(1888), {mat5_76506, get(i_76503, NM(106), SITE(114810)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_76511 = 0.0;
for (; (e_76511 < 7.0); (e_76511 = (e_76511 + 1.0))) {
{
double x_76512 = ({ double t172967 = ((e_76511 - 3.0) * 12.0); (t172967 + (4.0 * (num(({ const Value t172966[] = {Value(e_76511)}; call(r_76510, undefined, t172966, uint32_t(1)); })) - 0.5))); }); double h4_76513 = (12.0 + ({ double t172969 = (20.0 * num(({ const Value t172968[] = {Value((e_76511 + 9.0))}; call(r_76510, undefined, t172968, uint32_t(1)); }))); (t172969 * (1.0 - (std::fabs((e_76511 - 3.0)) / 4.4))); })); double w_76514 = (3.4 + (2.0 * num(({ const Value t172970[] = {Value((e_76511 + 20.0))}; call(r_76510, undefined, t172970, uint32_t(1)); }))));
(void)({ const Value t172971 = P14_76505; ({ const Value t172972[] = {Value((x_76512 - w_76514)), Value(1.0), Value((2.0 * w_76514)), Value(h4_76513), ({ const Value t172973[] = {({ Value t172974 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t172974, Jmod(e_76511, 3.0)); })}; call(mat5_76506, undefined, t172973, uint32_t(1)); })}; invoke(t172971, NM(82), SITE(114811), t172972, uint32_t(5)); }); });
if (less(get(P14_76505, NM(235), SITE(114812)), Value(0.7), 1)) {
{ double y_76515 = 3.0;
for (; (y_76515 < (h4_76513 - 1.0)); (void)(y_76515 = (y_76515 + 3.4))) {
{ double q2_76516 = (-1.0);
for (; (q2_76516 <= 1.0); (q2_76516 = (q2_76516 + 1.0))) {
{
(void)({ const Value t172980 = ({ const Value t172977[] = {K_76502, ({ const Value t172978[] = {({ Value t172979 = get(i_76503, NM(106), SITE(114813)); add(t172979, Value(e_76511)); }), Value(double(i32(y_76515) | i32(0.0))), Value((q2_76516 + 2.0))}; call(G.hash_226, undefined, t172978, uint32_t(3)); })}; call(G.pane3_2240, undefined, t172977, uint32_t(2)); }); set(c2_76507, NM(25), t172980, SITE(114814)); t172980; });
(void)({ const Value t172981 = c2_76507; ({ const Value t172982[] = {({ const Value t172983 = P14_76505; ({ const Value t172984[] = {Value(((x_76512 + ((q2_76516 * w_76514) * 0.6)) - 0.7))}; invoke(t172983, NM(83), SITE(114815), t172984, uint32_t(1)); }); }), ({ const Value t172985 = P14_76505; ({ const Value t172986[] = {Value((y_76515 + 1.8))}; invoke(t172985, NM(241), SITE(114816), t172986, uint32_t(1)); }); }), Value((1.4 * num(get(P14_76505, NM(235), SITE(114817))))), Value((1.7 * num(get(P14_76505, NM(235), SITE(114818)))))}; invoke(t172981, NM(44), SITE(114819), t172982, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t172987(listed({Value(((-R3_76509) - 15.0)), Value((R3_76509 + 15.0))})); t172987.next();) { Value x_76517 = t172987.now();
(void)f3349(K_76502, P14_76505, x_76517, Value(13.0), made(SHAPE(1889), {mat5_76506, add(get(i_76503, NM(106), SITE(114820)), x_76517), Value(0.66)}));
}
return undefined;
}
// ajisai 93956
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value d_76787 = c[0]; 
return ({ const Value t173589[] = {d_76787, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_2957, undefined, t173589, uint32_t(5)); });
}
// lit5 94015
Value w12713(const Call& c) { Globals& G = *now_; (void)c;     Value K_76831 = c[0]; Value q2_76832 = c[1]; Value t173654 = c[2]; if (t173654.undef()) t173654 = Value(1.0); Value on13_76833 = t173654; Value t173655 = c[3]; if (t173655.undef()) t173655 = Value(1.0); Value a2_76834 = t173655; 
const Value t173656 = K_76831; needObject(t173656); Value L3_76835 = get(t173656, NM(171), SITE(115231)); Value n3_76836 = ({ const Value t173657[] = {Value((num(({ const Value t173658[] = {K_76831}; call(G.eve3_2965, undefined, t173658, uint32_t(1)); })) * num(on13_76833)))}; call(G.clamp4_222, undefined, t173657, uint32_t(1)); });
return ({ const Value t173659 = K_76831; ({ const Value t173660[] = {({ const Value t173661 = K_76831; ({ const Value t173662[] = {({ const Value t173663 = K_76831; ({ const Value t173664[] = {({ const Value t173665 = L3_76835; ({ const Value t173666[] = {q2_76832}; invoke(t173665, NM(267), SITE(115232), t173666, uint32_t(1)); }); }), get(L3_76835, NM(78), SITE(115233)), Value(0.1)}; invoke(t173663, NM(234), SITE(115234), t173664, uint32_t(3)); }); }), ({ const Value t173667 = K_76831; ({ const Value t173668[] = {q2_76832, G.WHITE23_2945, Value(0.16)}; invoke(t173667, NM(234), SITE(115235), t173668, uint32_t(3)); }); }), n3_76836}; invoke(t173661, NM(234), SITE(115236), t173662, uint32_t(3)); }); }), a2_76834}; invoke(t173659, NM(233), SITE(115237), t173660, uint32_t(2)); }); });
}
// function 94303
Value w12752(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_77121 = c.fn->held_()[0]; const Value f3_77120 = c.fn->held_()[1];  Value set__77122 = c[0]; Value h4_77123 = c[1]; Value all6_77124 = c[2]; 
(void)(G.POOL3_2999 = all6_77124);
return ({ const Value t174154[] = {n3_77121, f3_77120}; call(set__77122, undefined, t174154, uint32_t(2)); });
}
// H6 97121
Value f12859(Value X_77716, Value K_77702, Value z_77707) { 
return ({ const Value t175284 = K_77702; ({ const Value t175285[] = {add(({ const Value t175286 = get(K_77702, NM(78), SITE(116020)); ({ const Value t175287[] = {X_77716, z_77707}; invoke(t175286, NM(53), SITE(116021), t175287, uint32_t(2)); }); }), Value(1.3)), z_77707}; invoke(t175284, NM(297), SITE(116022), t175285, uint32_t(2)); }); });
}
// function 97269
Value w12873(const Call& c) { (void)c;     Value __77814 = c[0]; Value e_77815 = c[1]; 
return listed({Value(((-46.0) + (num(e_77815) * 11.4))), Value(5.0), TX(2261)});
}
// posts 98008
Value w12940(const Call& c) { (void)c;     Value K_78349 = c[0]; Value a2_78350 = c[1]; Value b_78351 = c[2]; Value z_78352 = c[3]; Value S37_78353 = c[4]; Value h0_78354 = c[5]; Value h1_78355 = c[6]; Value col_78356 = c[7]; Value w_78357 = c[8]; 
const Value t177134 = K_78349; needObject(t177134); Value c2_78358 = get(t177134, NM(128), SITE(116955)); Value PX_78359 = get(t177134, NM(296), SITE(116956)); Value PY_78360 = get(t177134, NM(297), SITE(116957)); Value world_78361 = get(t177134, NM(119), SITE(116958));
(void)({ const Value t177135 = c2_78358; invoke(t177135, NM(159), SITE(116959), nullptr, uint32_t(0)); });
{ Value X_78362 = Value((std::ceil((num(a2_78350) / num(S37_78353))) * num(S37_78353)));
for (; less(X_78362, b_78351, 2); (void)(X_78362 = add(X_78362, S37_78353))) {
{
Value x_78363 = ({ const Value t177137[] = {X_78362, z_78352}; call(PX_78359, undefined, t177137, uint32_t(2)); });
(void)({ const Value t177138 = c2_78358; ({ const Value t177139[] = {x_78363, ({ const Value t177140[] = {add(({ const Value t177141 = world_78361; ({ const Value t177142[] = {X_78362}; invoke(t177141, NM(40), SITE(116960), t177142, uint32_t(1)); }); }), h0_78354), z_78352}; call(PY_78360, undefined, t177140, uint32_t(2)); })}; invoke(t177138, NM(166), SITE(116961), t177139, uint32_t(2)); }); });
(void)({ const Value t177143 = c2_78358; ({ const Value t177144[] = {x_78363, ({ const Value t177145[] = {add(({ const Value t177146 = world_78361; ({ const Value t177147[] = {X_78362}; invoke(t177146, NM(40), SITE(116962), t177147, uint32_t(1)); }); }), h1_78355), z_78352}; call(PY_78360, undefined, t177145, uint32_t(2)); })}; invoke(t177143, NM(165), SITE(116963), t177144, uint32_t(2)); }); });
}
} }
(void)({ const Value t177148 = col_78356; set(c2_78358, NM(158), t177148, SITE(116964)); t177148; });
(void)({ const Value t177149 = w_78357; set(c2_78358, NM(162), t177149, SITE(116965)); t177149; });
(void)({ const Value t177150 = c2_78358; invoke(t177150, NM(163), SITE(116966), nullptr, uint32_t(0)); });
return undefined;
}
// crows 98527
Value w12993(const Call& c) { Globals& G = *now_; (void)c;     Value K_78654 = c[0]; Value q2_78655 = c[1]; Value T4_78656 = c[2]; 
Value P14_78657 = ({ const Value t177975[] = {K_78654, T4_78656}; call(G.at7_3111, undefined, t177975, uint32_t(2)); }); double n3_78658 = (3.0 + double(i32((num(({ const Value t177976 = T4_78656; ({ const Value t177977[] = {Value(1.0)}; invoke(t177976, NM(126), SITE(117428), t177977, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_78659 = ({ const Value t177979 = ({ const Value t177978[] = {K_78654}; call(G.near6_2238, undefined, t177978, uint32_t(1)); }); ({ const Value t177980[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t177979, undefined, t177980, uint32_t(1)); }); });
{ double e_78660 = 0.0;
for (; (e_78660 < n3_78658); (e_78660 = (e_78660 + 1.0))) {
{
Value u_78661 = ({ double t177983 = (num(get(K_78654, NM(123), SITE(117429))) * 0.13); add(Value(t177983), ({ const Value t177982[] = {get(q2_78655, NM(110), SITE(117430)), Value(e_78660)}; call(G.hash_226, undefined, t177982, uint32_t(2)); })); }); double hop2_78662 = (Jpow(Jmax(0.0, std::sin(((num(u_78661) * G.TAU53_2944) * 3.0))), 8.0) * 0.16);
(void)({ const Value t177984[] = {P14_78657, Value((((num(({ const Value t177985[] = {get(q2_78655, NM(110), SITE(117431)), Value(e_78660), Value(2.0)}; call(G.hash_226, undefined, t177985, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_78661))))), Value((less(({ const Value t177986[] = {get(q2_78655, NM(110), SITE(117432)), Value(e_78660), Value(3.0)}; call(G.hash_226, undefined, t177986, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_78659, Value(hop2_78662)}; call(G.crowBird_3126, undefined, t177984, uint32_t(5)); });
}
} }
return undefined;
}
// catsharbour 98967
Value w13042(const Call& c) { Globals& G = *now_; (void)c;     Value K_78988 = c[0]; Value q2_78989 = c[1]; Value T4_78990 = c[2]; 
(void)({ const Value t178983 = G.littles12_3131; ({ const Value t178984[] = {K_78988, q2_78989, T4_78990}; invoke(t178983, NM(3078), SITE(118046), t178984, uint32_t(3)); }); });
Value P14_78991 = ({ const Value t178985[] = {K_78988, T4_78990}; call(G.at7_3111, undefined, t178985, uint32_t(2)); }); Value f3_78992 = ({ const Value t178986[] = {K_78988}; call(G.near6_2238, undefined, t178986, uint32_t(1)); });
(void)({ const Value t178987 = P14_78991; ({ const Value t178988[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t178989[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_78992, undefined, t178989, uint32_t(1)); })}; invoke(t178987, NM(82), SITE(118047), t178988, uint32_t(5)); }); });
(void)({ const Value t178990 = P14_78991; ({ const Value t178991[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t178992[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_78992, undefined, t178992, uint32_t(1)); }), Value(1.6)}; invoke(t178990, NM(246), SITE(118048), t178991, uint32_t(3)); }); });
{ double e_78993 = 0.0;
for (; (e_78993 < 2.0); (e_78993 = (e_78993 + 1.0))) {
(void)({ const Value t178994 = K_78988; ({ const Value t178995[] = {TX(1270), ({ Value t178996 = add(get(q2_78989, NM(77), SITE(118049)), Value(2.9)); add(t178996, Value((e_78993 * 0.6))); }), get(q2_78989, NM(108), SITE(118050)), made(SHAPE(1625), {Value((-1.0)), ({ Value t178997 = listed({TX(80), TX(8624)}); element(t178997, e_78993); })})}; invoke(t178994, NM(946), SITE(118051), t178995, uint32_t(4)); }); });
} }
return undefined;
}
// lanternrow 99123
Value w13062(const Call& c) { Globals& G = *now_; (void)c;     Value K_79109 = c[0]; Value q2_79110 = c[1]; Value T4_79111 = c[2]; 
Value P14_79112 = ({ const Value t179307[] = {K_79109, T4_79111}; call(G.at7_3111, undefined, t179307, uint32_t(2)); }); double n3_79113 = 7.0; Value w_79114 = ({ const Value t179308[] = {listed({TX(2283), TX(2248), TX(2275), TX(2)}), ({ const Value t179309 = T4_79111; ({ const Value t179310[] = {Value(1.0)}; invoke(t179309, NM(126), SITE(118193), t179310, uint32_t(1)); }); })}; call(G.pickOf2_3020, undefined, t179308, uint32_t(2)); });
(void)({ const Value t179311 = P14_79112; ({ const Value t179312[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t179313 = global(NM(154), SITE(118194)); ({ const Value t179314[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w13063, "", 2, {}, 2))}; invoke(t179313, NM(100), SITE(118195), t179314, uint32_t(2)); }); })}), ({ const Value t179316 = ({ const Value t179315[] = {K_79109}; call(G.near6_2238, undefined, t179315, uint32_t(1)); }); ({ const Value t179317[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t179316, undefined, t179317, uint32_t(1)); }); }), Value(1.1)}; invoke(t179311, NM(246), SITE(118196), t179312, uint32_t(3)); }); });
{ double e_79117 = 0.0;
for (; (e_79117 < n3_79113); (e_79117 = (e_79117 + 1.0))) {
{
double a2_79118 = ((-5.2) + ((e_79117 * 10.4) / (n3_79113 - 1.0))); double y_79119 = (3.3 - (0.5 * std::sin((((a2_79118 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t179319[] = {K_79109, P14_79112, Value(a2_79118), Value((y_79119 - 0.5)), Value(0.55), Value(0.8), w_79114, (less(({ const Value t179320 = T4_79111; ({ const Value t179321[] = {Value(2.0)}; invoke(t179320, NM(126), SITE(118197), t179321, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t179322 = T4_79111; ({ const Value t179323[] = {Value(2.0)}; invoke(t179322, NM(126), SITE(118198), t179323, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_2978, undefined, t179319, uint32_t(9)); });
}
} }
return undefined;
}
// z 99600
Value w13093(const Call& c) { Globals& G = *now_; (void)c;     Value X_79276 = c[0]; 
return Value((equal(get(get(X_79276, NM(90), SITE(118440)), NM(91), SITE(118441)), TX(2207)) ? 60.0 : G.FZ_3018));
}
// function 100567
Value w13174(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at14_79522 = c.fn->held_()[0]; const Value c3_79582 = c.fn->held_()[1]; const Value k2_79588 = c.fn->held_()[2]; const Value k22_79589 = c.fn->held_()[3]; const Value ox2_79586 = c.fn->held_()[4]; const Value oy2_79587 = c.fn->held_()[5]; const Value see3_79590 = c.fn->held_()[6]; Box* leaf4_79533 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_79532 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_79531 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value draw4_79523 = c.fn->held_()[10]; const Value m4_79585 = c.fn->held_()[11]; Box* notes_79530 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_79593 = c[0]; 
(void)({ const Value t180183 = self; ({ const Value t180184[] = {Value(false)}; invoke(t180183, NM(290), SITE(118711), t180184, uint32_t(1)); }); });
(void)({ const bool t180185 = (less(get(get(K_79593, NM(171), SITE(118712)), NM(203), SITE(118713)), Value(0.1), 1) || equal(get(get(get(K_79593, NM(119), SITE(118714)), NM(78), SITE(118715)), NM(49), SITE(118716)), TX(55))); set(self, NM(326), Value(t180185), SITE(118717)); t180185; });
Value x_79594 = ({ const Value t180186 = K_79593; ({ const Value t180187[] = {get(at14_79522, NM(77), SITE(118718)), get(at14_79522, NM(108), SITE(118719))}; invoke(t180186, NM(296), SITE(118720), t180187, uint32_t(2)); }); }); Value y_79595 = ({ const Value t180188 = K_79593; ({ const Value t180189[] = {get(at14_79522, NM(200), SITE(118721)), get(at14_79522, NM(108), SITE(118722))}; invoke(t180188, NM(297), SITE(118723), t180189, uint32_t(2)); }); });
(void)({ const Value t180190 = c3_79582; ({ const Value t180191[] = {k2_79588, Value(0.0), Value(0.0), k22_79589, Value(((num(ox2_79586) - num(x_79594)) * num(k2_79588))), Value(((num(oy2_79587) - num(y_79595)) * num(k22_79589)))}; invoke(t180190, NM(1039), SITE(118724), t180191, uint32_t(6)); }); });
(void)({ const Value t180192 = c3_79582; invoke(t180192, NM(159), SITE(118725), nullptr, uint32_t(0)); });
if (truthy(see3_79590)) {
{
(void)(leaf4_79533->v = ({ const Value t180193 = get(K_79593, NM(171), SITE(118726)); ({ const Value t180194[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t180193, NM(267), SITE(118727), t180194, uint32_t(1)); }); }));
(void)(hue3_79532->v = Value(function(w13175, "hue3", 1, {K_79593, at14_79522}, 2)));
(void)(tone3_79531->v = made(SHAPE(1932), {Value(less(get(get(K_79593, NM(171), SITE(118728)), NM(203), SITE(118729)), Value(0.3), 1)), ({ const Value t180195[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_79532->v, undefined, t180195, uint32_t(1)); }), ({ const Value t180196[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_79532->v, undefined, t180196, uint32_t(1)); }), ({ const Value t180197[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_79532->v, undefined, t180197, uint32_t(1)); }), ({ const Value t180198[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_79532->v, undefined, t180198, uint32_t(1)); }), listed({({ const Value t180199[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_79532->v, undefined, t180199, uint32_t(1)); }), ({ const Value t180200[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_79532->v, undefined, t180200, uint32_t(1)); })}), ({ const Value t180202 = get(K_79593, NM(364), SITE(118730)); truthy(t180202) ? t180202 : ({ const Value t180201[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_79532->v, undefined, t180201, uint32_t(1)); }); }), (less(get(K_79593, NM(332), SITE(118736)), Value(0.4), 1) ? ({ const Value t180203 = K_79593; ({ const Value t180204[] = {get(get(K_79593, NM(171), SITE(118731)), NM(78), SITE(118732)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_79593, NM(171), SITE(118733)), NM(263), SITE(118734))))))}; invoke(t180203, NM(234), SITE(118735), t180204, uint32_t(3)); }); }) : null)}));
if (truthy(get(at14_79522, NM(1877), SITE(118737)))) {
(void)({ const Value t180205[] = {K_79593}; call(draw4_79523, undefined, t180205, uint32_t(1)); });
} else {
(void)(notes_79530->v = ({ Value t180206 = Value(function(w13176, "", 0, {draw4_79523, K_79593}, 2)); Value t180207 = Value(function(w13177, "", 1, {k2_79588, ox2_79586, m4_79585}, 2)); f103(t180206, t180207, Value(function(w13178, "", 1, {oy2_79587, k22_79589, m4_79585}, 2)), c3_79582); }));
}
}
} else {
(void)({ const Value t180208[] = {K_79593}; call(draw4_79523, undefined, t180208, uint32_t(1)); });
}
return Value(1.0);
}
// vents 101253
Value w13213(const Call& c) { (void)c;     Value l_79725 = c[0]; Value at14_79726 = c[1]; 
return (truthy(({ Value t180441; t180441 = ({ const Value t180442 = l_79725; if (t180442.none()) goto L180440; lengthOf(t180442, SITE(118937)); }); L180440: t180441; })) ? ({ const Value t180438 = ({ const Value t180436 = ({ const Value t180434 = l_79725; ({ const Value t180435[] = {Value(function(w13214, "", 2, {}, 2))}; invoke(t180434, NM(67), SITE(118934), t180435, uint32_t(1)); }); }); ({ const Value t180437[] = {Value(0.0), Value(12.0)}; invoke(t180436, NM(211), SITE(118935), t180437, uint32_t(2)); }); }); ({ const Value t180439[] = {Value(function(w13215, "", 1, {at14_79726}, 2))}; invoke(t180438, NM(16), SITE(118936), t180439, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// draw 101557
Value w13250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_79918 = c[0]; Value K_79919 = c[1]; Value s2_79920 = c[2]; Value time_79921 = c[3]; 
Value M7_79922 = construct(global(NM(396), SITE(119136)), nullptr, uint32_t(0));
for (Walk t180740(({ const Value t180741 = get(get(A3_79918, NM(1668), SITE(119137)), NM(197), SITE(119138)); invoke(t180741, NM(1296), SITE(119139), nullptr, uint32_t(0)); })); t180740.next();) { Value q2_79926 = t180740.now();
for (Walk t180742(get(q2_79926, NM(440), SITE(119140))); t180742.next();) { Value i_79927 = t180742.now();
if (truthy(({ Value t180744; t180744 = ({ const Value t180746 = ({ const Value t180745 = i_79927; if (t180745.none()) goto L180743; get(t180745, NM(790), SITE(119141)); }); if (t180746.none()) goto L180743; get(t180746, NM(505), SITE(119142)); }); L180743: t180744; }))) {
{
Value e_79928 = ({ const Value t180747 = M7_79922; ({ const Value t180748[] = {get(get(i_79927, NM(790), SITE(119143)), NM(77), SITE(119144))}; invoke(t180747, NM(176), SITE(119145), t180748, uint32_t(1)); }); });
if (!truthy(e_79928)) {
(void)({ const Value t180749 = M7_79922; ({ const Value t180750[] = {get(get(i_79927, NM(790), SITE(119146)), NM(77), SITE(119147)), (e_79928 = made(SHAPE(1939), {get(i_79927, NM(790), SITE(119148)), construct(global(NM(396), SITE(119149)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(119150)), nullptr, uint32_t(0))}))}; invoke(t180749, NM(179), SITE(119151), t180750, uint32_t(2)); }); });
}
(void)({ const Value t180751 = get(e_79928, NM(182), SITE(119152)); ({ const Value t180752[] = {get(q2_79926, NM(135), SITE(119153)), get(get(i_79927, NM(790), SITE(119154)), NM(182), SITE(119155))}; invoke(t180751, NM(179), SITE(119156), t180752, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_79927, NM(790), SITE(119157)), NM(394), SITE(119158)), SITE(119159)))) {
(void)({ const Value t180753 = get(e_79928, NM(112), SITE(119160)); ({ const Value t180754[] = {get(q2_79926, NM(135), SITE(119161)), get(get(i_79927, NM(790), SITE(119162)), NM(394), SITE(119163))}; invoke(t180753, NM(179), SITE(119164), t180754, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_79922, NM(177), SITE(119165)))) {
return Value(0.0);
}
Value L3_79923 = get(self, NM(171), SITE(119166)); Value T4_79924 = get(A3_79918, NM(1433), SITE(119167)); Value E2_79925 = get(A3_79918, NM(805), SITE(119168));
(void)({ const double t180755 = 0.0; set(L3_79923, NM(115), Value(t180755), SITE(119169)); t180755; });
(void)({ const Value t180757 = ({ Arr* t180756 = array(1); spread(t180756, E2_79925); Value{t180756}; }); set(self, NM(805), t180757, SITE(119170)); t180757; });
(void)({ const Value t180758 = Value(array()); set(self, NM(258), t180758, SITE(119171)); t180758; });
(void)({ const Value t180760 = ({ const Value t180759[] = {get(get(K_79919, NM(171), SITE(119172)), NM(203), SITE(119173)), Value(0.15), Value(0.7)}; call(G.ease_225, undefined, t180759, uint32_t(3)); }); set(self, NM(203), t180760, SITE(119174)); t180760; });
for (Walk t180761(({ const Value t180763 = M7_79922; invoke(t180763, NM(1296), SITE(119177), nullptr, uint32_t(0)); })); t180761.next();) { const Value t180762 = t180761.now(); needObject(t180762); Value l_79929 = get(t180762, NM(183), SITE(119175)); Value h4_79930 = get(t180762, NM(182), SITE(119176));
{
if (truthy(get(l_79929, NM(1778), SITE(119178)))) {
{
(void)({ const Value t180764 = self; ({ const Value t180765[] = {l_79929, ({ const Value t180766 = M7_79922; ({ const Value t180767[] = {get(l_79929, NM(77), SITE(119179))}; invoke(t180766, NM(176), SITE(119180), t180767, uint32_t(1)); }); }), T4_79924, E2_79925, s2_79920, time_79921}; invoke(t180764, NM(1778), SITE(119181), t180765, uint32_t(6)); }); });
continue;
}
}
Value t_79931 = f63(l_79929, time_79921);
if (!truthy(t_79931)) {
continue;
}
Value r_79932 = Value(function(w13251, "r", 1, {l_79929}, 2)); double len2_79933 = (num(get(t_79931, NM(169), SITE(119182))) - 0.8); Value o_79934 = ({ Value t180769 = get(l_79929, NM(394), SITE(119183)); add(t180769, Value((less(get(l_79929, NM(299), SITE(119186)), Value(4.0), 1) ? (({ Value t180768 = get(t_79931, NM(114), SITE(119184)); (num(t180768) * num(get(l_79929, NM(299), SITE(119185)))); }) * 0.46) : 0.0))); }); double end_79935 = (num(get(l_79929, NM(345), SITE(119187))) - 6.0);
{ double j_79946 = 0.0;
for (; ({ double t180771 = j_79946; less(Value(t180771), get(t_79931, NM(115), SITE(119188)), 0); }); (j_79946 = (j_79946 + 1.0))) {
{
double X_79947 = ({ Value t180774 = get(t_79931, NM(7), SITE(119189)); (num(t180774) - ({ double t180773 = ({ Value t180772 = get(t_79931, NM(114), SITE(119190)); (num(t180772) * (j_79946 + 0.5)); }); (t180773 * num(get(t_79931, NM(169), SITE(119191)))); })); });
if ((((X_79947 < (num(s2_79920) - 160.0)) || less(Value(X_79947), add(s2_79920, Value(2500.0)), 1)) || (std::fabs((X_79947 - num(get(l_79929, NM(77), SITE(119192))))) > end_79935))) {
continue;
}
Value f3_79948 = f13252((X_79947 + ((num(get(t_79931, NM(114), SITE(119193))) * len2_79933) / 2.0)), h4_79930, l_79929, end_79935, T4_79924, o_79934, E2_79925); Value b_79949 = f13252((X_79947 - ((num(get(t_79931, NM(114), SITE(119194))) * len2_79933) / 2.0)), h4_79930, l_79929, end_79935, T4_79924, o_79934, E2_79925);
if ((!truthy(f3_79948) || !truthy(b_79949))) {
continue;
}
(void)({ const Value t180775 = self; ({ const Value t180776[] = {get(l_79929, NM(85), SITE(119195)), Value(j_79946), get(t_79931, NM(115), SITE(119196)), f3_79948, b_79949, r_79932, Value((X_79947 - num(s2_79920))), get(l_79929, NM(106), SITE(119197))}; invoke(t180775, NM(2675), SITE(119198), t180776, uint32_t(8)); }); });
}
} }
}
}
return get(L3_79923, NM(115), SITE(119199));
}
// truck 102996
Value w13318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80337 = c[0]; Value d_80338 = c[1]; Value c2_80339 = c[2]; 
(void)({ const Value t181330 = self; ({ const Value t181331[] = {X_80337, d_80338}; invoke(t181330, NM(53), SITE(119502), t181331, uint32_t(2)); }); });
(void)({ const Value t181332 = self; ({ const Value t181333[] = {X_80337, d_80338, c2_80339, Value(6.2), Value(2.75)}; invoke(t181332, NM(1694), SITE(119503), t181333, uint32_t(5)); }); });
(void)({ const Value t181334 = self; ({ const Value t181335[] = {add(X_80337, Value(0.9)), add(X_80337, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_80338) - 0.025)), ({ const Value t181336[] = {get(G.C2_3308, NM(203), SITE(119504)), Value(1.1)}; call(G.dim6_3307, undefined, t181336, uint32_t(2)); })}; invoke(t181334, NM(341), SITE(119505), t181335, uint32_t(6)); }); });
(void)({ const Value t181337 = self; ({ const Value t181338[] = {add(X_80337, Value(0.9)), add(X_80337, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_80338) - 0.035)), get(G.C2_3308, NM(257), SITE(119506)), Value(2.0)}; invoke(t181337, NM(341), SITE(119507), t181338, uint32_t(7)); }); });
(void)({ const Value t181339 = self; ({ const Value t181340[] = {add(X_80337, Value(0.8)), add(X_80337, Value(3.8)), Value((num(d_80338) - 1.0)), Value((num(d_80338) - 0.02)), Value(2.3), Value(2.45), ({ const Value t181341[] = {({ const Value t181342 = self; ({ const Value t181343[] = {G.TENTS_3309}; invoke(t181342, NM(919), SITE(119508), t181343, uint32_t(1)); }); }), Value(1.0)}; call(G.dim6_3307, undefined, t181341, uint32_t(2)); })}; invoke(t181339, NM(418), SITE(119509), t181340, uint32_t(7)); }); });
(void)({ const Value t181344 = self; ({ const Value t181345[] = {add(X_80337, Value(0.8)), add(X_80337, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_80338) - 0.22)), get(G.C2_3308, NM(1699), SITE(119510))}; invoke(t181344, NM(341), SITE(119511), t181345, uint32_t(6)); }); });
(void)({ const Value t181346 = self; ({ const Value t181347[] = {add(X_80337, Value(1.7)), add(d_80338, Value(0.1)), Value(0.92)}; invoke(t181346, NM(1659), SITE(119512), t181347, uint32_t(3)); }); });
(void)({ const Value t181348 = get(self, NM(258), SITE(119513)); ({ const Value t181349[] = {made(SHAPE(1942), {add(X_80337, Value(2.3)), Value((num(d_80338) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t181348, NM(2), SITE(119514), t181349, uint32_t(1)); }); });
return undefined;
}
// turn 103079
Value w13331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_80415 = c[0]; Value X_80416 = c[1]; Value d_80417 = c[2]; Value a2_80418 = c[3]; 
double u_80419 = std::cos(num(a2_80418)); double v_80420 = std::sin(num(a2_80418));
{ Value i_80421 = i0_80415;
for (; ({ Value t181459 = i_80421; less(t181459, lengthOf(get(self, NM(181), SITE(119567)), SITE(119568)), 0); }); (i_80421 = Value((num(i_80421) + 1.0)))) {
{
Value f3_80422 = ({ Value t181460 = get(self, NM(181), SITE(119569)); element(t181460, i_80421); });
(void)({ const Value t181463 = ({ const Value t181461 = get(f3_80422, NM(221), SITE(119570)); ({ const Value t181462[] = {Value(function(w13332, "", 1, {X_80416, Value(u_80419), d_80417, Value(v_80420)}, 2))}; invoke(t181461, NM(16), SITE(119571), t181462, uint32_t(1)); }); }); set(f3_80422, NM(221), t181463, SITE(119572)); t181463; });
(void)({ const Value t181468 = ({ const Value t181464 = global(NM(14), SITE(119573)); ({ Arr* t181465 = array(1); spread(t181465, ({ const Value t181466 = get(f3_80422, NM(221), SITE(119574)); ({ const Value t181467[] = {Value(function(w13333, "", 1, {}, 2))}; invoke(t181466, NM(16), SITE(119575), t181467, uint32_t(1)); }); })); const Value t181465r = invoke(t181464, NM(287), SITE(119576), t181465->a, uint32_t(t181465->n)); keep(t181465); t181465r; }); }); set(f3_80422, NM(217), t181468, SITE(119577)); t181468; });
}
} }
return undefined;
}
// bags 103619
Value w13387(const Call& c) { (void)c;   const Value K_80778 = c.fn->held_()[0]; const Value a2_80779 = c.fn->held_()[1]; const Value b_80780 = c.fn->held_()[2]; const Value g_80781 = c.fn->held_()[3]; const Value S37_80784 = c.fn->held_()[4];  Value A3_80850 = c[0]; Value B12_80851 = c[1]; 
return f13376(A3_80850, B12_80851, 0.66, Value(function(w13388, "", 3, {K_80778}, 2)), a2_80779, b_80780, g_80781, S37_80784);
}
// flat 105182
Value w13472(const Call& c) { (void)c;   const Value L3_81291 = c.fn->held_()[0]; const Value a2_81294 = c.fn->held_()[1]; const Value sc_81290 = c.fn->held_()[2]; const Value out10_81293 = c.fn->held_()[3]; const Value at14_81292 = c.fn->held_()[4];  Value s0_81307 = c[0]; Value s1_81308 = c[1]; Value o0_81309 = c[2]; Value o1_81310 = c[3]; Value c2_81311 = c[4]; Value t183847 = c[5]; if (t183847.undef()) t183847 = Value(0.03); Value h4_81312 = t183847; Value t183848 = c[6]; if (t183848.undef()) t183848 = Value(3.0); Value k_81313 = t183848; Value t183849 = c[7]; if (t183849.undef()) t183849 = o0_81309; Value o2_81314 = t183849; Value t183850 = c[8]; if (t183850.undef()) t183850 = o1_81310; Value o3_81315 = t183850; 
return ({ const Value t183851 = L3_81291; ({ const Value t183852[] = {f13469(s0_81307, o0_81309, h4_81312, sc_81290, out10_81293, at14_81292), f13469(s0_81307, o1_81310, h4_81312, sc_81290, out10_81293, at14_81292), f13469(s1_81308, o3_81315, h4_81312, sc_81290, out10_81293, at14_81292), f13469(s1_81308, o2_81314, h4_81312, sc_81290, out10_81293, at14_81292), c2_81311, k_81313}; invoke(t183851, NM(1626), SITE(120756), t183852, uint32_t(6)); }); });
}
// function 105817
Value w13532(const Call& c) { (void)c;   const Value s2_81570 = c.fn->held_()[0];  Value q2_81574 = c[0]; 
return Value(((!truthy(get(q2_81574, NM(76), SITE(121148))) && less(s2_81570, get(q2_81574, NM(77), SITE(121149)), 1)) && less(s2_81570, get(q2_81574, NM(75), SITE(121150)), 0)));
}
// one8 106296
Value f13640(Value p_82186) { 
double l_82187 = num(({ const Value t185312 = ({ const Value t185310 = global(NM(14), SITE(121645)); ({ Arr* t185311 = array(1); spread(t185311, p_82186); const Value t185311r = invoke(t185310, NM(1725), SITE(121646), t185311->a, uint32_t(t185311->n)); keep(t185311); t185311r; }); }); truthy(t185312) ? t185312 : Value(1.0); }));
return ({ const Value t185313 = p_82186; ({ const Value t185314[] = {Value(function(w13641, "", 1, {Value(l_82187)}, 2))}; invoke(t185313, NM(16), SITE(121647), t185314, uint32_t(1)); }); });
}
// function 106441
Value w13685(const Call& c) { (void)c;   const Value o_82385 = c.fn->held_()[0]; const double e_82389 = num(c.fn->held_()[1]);  Value f3_82400 = c[0]; 
return add(({ const Value t185562[] = {f3_82400}; call(o_82385, undefined, t185562, uint32_t(1)); }), Value(e_82389));
}
// look 106678
Value w13750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_82685 = (truthy(get(get(self, NM(554), SITE(122119)), NM(1585), SITE(122120))) ? (less(get(get(self, NM(554), SITE(122109)), NM(84), SITE(122110)), Value(0.0), 1) ? Value((num(get(get(self, NM(554), SITE(122105)), NM(95), SITE(122106))) - 20.0)) : add(get(get(self, NM(554), SITE(122107)), NM(96), SITE(122108)), Value(20.0))) : (({ Value t185907 = get(get(self, NM(554), SITE(122117)), NM(95), SITE(122118)); !equal(t185907, ({ 0.0; undefined; })); }) ? Value((num(({ Value t185906 = get(get(self, NM(554), SITE(122111)), NM(95), SITE(122112)); add(t185906, get(get(self, NM(554), SITE(122113)), NM(96), SITE(122114))); })) / 2.0)) : get(get(self, NM(554), SITE(122115)), NM(1058), SITE(122116)))); Value n3_82686 = ({ const Value t185908 = get(self, NM(1302), SITE(122121)); ({ const Value t185909[] = {s2_82685}; invoke(t185908, NM(3146), SITE(122122), t185909, uint32_t(1)); }); });
if ((std::fabs((num(n3_82686) - num(get(self, NM(115), SITE(122123))))) > 0.04)) {
{
(void)({ const Value t185910 = n3_82686; set(self, NM(115), t185910, SITE(122124)); t185910; });
if (truthy(get(self, NM(1879), SITE(122125)))) {
(void)({ const Value t185913 = ({ const Value t185911 = get(self, NM(74), SITE(122126)); ({ const Value t185912[] = {Value(function(w13751, "", 1, {}, 2))}; invoke(t185911, NM(52), SITE(122127), t185912, uint32_t(1)); }); }); set(self, NM(1637), t185913, SITE(122128)); t185913; });
}
}
}
return undefined;
}
// repaint 106752
Value w13758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186006 = self; ({ const Value t186007[] = {({ const Value t186008 = get(self, NM(1637), SITE(122241)); invoke(t186008, NM(202), SITE(122242), nullptr, uint32_t(0)); })}; invoke(t186006, NM(448), SITE(122243), t186007, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1637), SITE(122244)), SITE(122245)))) {
(void)({ const Value t186009 = get(get(self, NM(1302), SITE(122246)), NM(312), SITE(122247)); ({ const Value t186010[] = {get(self, NM(122), SITE(122248))}; invoke(t186009, NM(3091), SITE(122249), t186010, uint32_t(1)); }); });
}
return undefined;
}
// function 106886
Value w13769(const Call& c) { (void)c;   const double o0_82794 = num(c.fn->held_()[0]);  Value e_82797 = c[0]; 
return listed({Value(({ double t186185 = ({ double t186184 = (num(get(e_82797, NM(77), SITE(122409))) - o0_82794); Jhypot(t186184, num(get(e_82797, NM(108), SITE(122410)))); }); (t186185 + (equal(get(get(e_82797, NM(217), SITE(122411)), NM(56), SITE(122412)), TX(1078)) ? 400.0 : 0.0)); })), e_82797});
}
// LANE 108350
Value w13842(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE3_3508;
}
// doors 108361
Value w13853(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors2_6649;
}
// levelAt 110358
Value w13936(const Call& c) { Globals& G = *now_; (void)c;     Value d_83391 = c[0]; 
return Value((less(d_83391, element(element(G.LEVELS2_3570, 1.0), 0.0), 1) ? 0.0 : (less(d_83391, element(element(G.LEVELS2_3570, 2.0), 0.0), 1) ? 1.0 : (less(d_83391, element(element(G.LEVELS2_3570, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// line8 110722
Value w13998(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T4_83659 = c.fn->held_()[0]; const Value w_83658 = c.fn->held_()[1]; const Value ox_83662 = c.fn->held_()[2]; const Value oy_83663 = c.fn->held_()[3]; const Value oz_83664 = c.fn->held_()[4]; const Value stops2_83675 = c.fn->held_()[5]; const Value tun_83672 = c.fn->held_()[6];  Value s2_83703 = c[0]; 
Value p_83704 = ({ const Value t188236 = T4_83659; ({ const Value t188237[] = {s2_83703, Value(object())}; invoke(t188236, NM(53), SITE(124069), t188237, uint32_t(2)); }); }); Value q2_83705 = ({ const Value t188238 = w_83658; ({ const Value t188239[] = {s2_83703}; invoke(t188238, NM(116), SITE(124070), t188239, uint32_t(1)); }); });
return ({ Obj* t188240 = object(13); t188240->put(NM(77), s2_83703); copyInto(t188240, ({ const Value t188241 = T4_83659; ({ const Value t188242[] = {s2_83703, Value(object())}; invoke(t188241, NM(981), SITE(124071), t188242, uint32_t(2)); }); })); t188240->put(NM(7), Value((num(get(p_83704, NM(7), SITE(124072))) - num(ox_83662)))); t188240->put(NM(8), Value((num(get(p_83704, NM(8), SITE(124073))) - num(oy_83663)))); t188240->put(NM(108), Value((num(get(p_83704, NM(108), SITE(124074))) - num(oz_83664)))); t188240->put(NM(128), Value(std::cos(num(get(p_83704, NM(95), SITE(124075)))))); t188240->put(NM(115), Value(std::sin(num(get(p_83704, NM(95), SITE(124076)))))); t188240->put(NM(200), get(p_83704, NM(8), SITE(124077))); t188240->put(NM(554), q2_83705); t188240->put(NM(1665), Value((num(({ const Value t188243[] = {q2_83705}; call(G.farOf_240, undefined, t188243, uint32_t(1)); })) - 30.0))); t188240->put(NM(1666), ({ double t188248 = (30.0 - num(({ const Value t188244[] = {q2_83705}; call(G.nearOf_239, undefined, t188244, uint32_t(1)); }))); add(Value(t188248), (truthy(f13996(s2_83703, stops2_83675)) ? ({ const Value t188245 = self; ({ const Value t188246[] = {f13996(s2_83703, stops2_83675), s2_83703, Value((30.0 - num(({ const Value t188247[] = {q2_83705}; call(G.nearOf_239, undefined, t188247, uint32_t(1)); }))))}; invoke(t188245, NM(1415), SITE(124078), t188246, uint32_t(3)); }); }) : Value(0.0))); })); t188240->put(NM(1678), Value((30.0 - num(({ const Value t188249[] = {q2_83705}; call(G.nearOf_239, undefined, t188249, uint32_t(1)); }))))); t188240->put(NM(1781), f13992(s2_83703, tun_83672)); Value{t188240}; });
}
// free4 110957
bool f14043(Value X2_83888, Value r_83889, Value tun_83672, Value bri_83673, Value town2_83674, Value stops2_83675) { 
return (((!truthy(({ const Value t188397 = tun_83672; ({ const Value t188398[] = {Value(function(w14044, "", 1, {X2_83888, r_83889}, 2))}; invoke(t188397, NM(55), SITE(124258), t188398, uint32_t(1)); }); })) && !truthy(({ const Value t188399 = bri_83673; ({ const Value t188400[] = {Value(function(w14045, "", 1, {X2_83888, r_83889}, 2))}; invoke(t188399, NM(55), SITE(124259), t188400, uint32_t(1)); }); }))) && !truthy(({ const Value t188401 = town2_83674; ({ const Value t188402[] = {Value(function(w14046, "", 1, {X2_83888, r_83889}, 2))}; invoke(t188401, NM(55), SITE(124260), t188402, uint32_t(1)); }); }))) && !truthy(({ const Value t188403 = stops2_83675; ({ const Value t188404[] = {Value(function(w14047, "", 1, {X2_83888, r_83889}, 2))}; invoke(t188403, NM(55), SITE(124261), t188404, uint32_t(1)); }); })));
}
Value w14043(const Call& c) { (void)c; const Value tun_83672 = c.fn->held_()[0]; const Value bri_83673 = c.fn->held_()[1]; const Value town2_83674 = c.fn->held_()[2]; const Value stops2_83675 = c.fn->held_()[3]; return Value(f14043(c[0], c[1], tun_83672, bri_83673, town2_83674, stops2_83675)); }
// function 111250
Value w14110(const Call& c) { (void)c;   Box* X_84195 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84196 = c[0]; 
return Value((({ Value t189035 = add(X_84195->v, Value(1.8)); less(t189035, get(q2_84196, NM(77), SITE(124774)), 1); }) && ({ Value t189036 = X_84195->v; less(t189036, add(get(q2_84196, NM(75), SITE(124775)), Value(0.1)), 0); })));
}
// terrace 111860
Value w14189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84777 = c[0]; Value out10_84778 = c[1]; 
Value c2_84779 = get(i_84777, NM(1729), SITE(126160)); Value L3_84780 = ({ const Value t190203[] = {Value(60.0)}; construct(G.Heap_3588, t190203, uint32_t(1)); }); Value sg_84781 = get(i_84777, NM(84), SITE(126161)); Value F6_84782 = get(i_84777, NM(188), SITE(126162)); double x02_84783 = (num(({ Value t190204 = get(i_84777, NM(394), SITE(126163)); add(t190204, get(c2_84779, NM(222), SITE(126164))); })) - 0.5); Value x12_84784 = add(({ Value t190205 = get(i_84777, NM(394), SITE(126165)); add(t190205, get(c2_84779, NM(223), SITE(126166))); }), Value(0.5)); Value p0_84785 = ({ const Value t190206 = self; ({ const Value t190207[] = {get(i_84777, NM(83), SITE(126167)), out10_84778}; invoke(t190206, NM(173), SITE(126168), t190207, uint32_t(2)); }); }); Value C5_84786 = ({ const Value t190208 = self; ({ const Value t190209[] = {get(({ const Value t190210 = self; ({ const Value t190211[] = {get(i_84777, NM(83), SITE(126169)), ({ const Value t190212 = self; ({ const Value t190213[] = {p0_84785, get(i_84777, NM(394), SITE(126170))}; invoke(t190212, NM(3098), SITE(126171), t190213, uint32_t(2)); }); }), F6_84782, sg_84781}; invoke(t190210, NM(1706), SITE(126172), t190211, uint32_t(4)); }); }), NM(128), SITE(126173))}; invoke(t190208, NM(281), SITE(126174), t190209, uint32_t(1)); }); });
Value land_84788 = Value(function(w14191, "land", 2, {out10_84778, sg_84781, self}, 2)); Value pt_84789 = Value(function(w14192, "pt", 3, {out10_84778, self}, 2)); Value W8_84790 = Value(function(w14193, "W8", 2, {}, 2));
double n3_84792 = 6.0; double near13_84793 = (num(get(i_84777, NM(83), SITE(126175))) - 1.6); Value far7_84794 = add(get(i_84777, NM(83), SITE(126176)), Value(7.0));
{ double e_84820 = 0.0;
for (; (e_84820 < n3_84792); (e_84820 = (e_84820 + 1.0))) {
{
Value a2_84821 = ({ const Value t190215[] = {Value(x02_84783), x12_84784, Value((e_84820 / n3_84792))}; call(G.mix3_223, undefined, t190215, uint32_t(3)); }); Value b_84822 = ({ const Value t190216[] = {Value(x02_84783), x12_84784, Value(((e_84820 + 1.0) / n3_84792))}; call(G.mix3_223, undefined, t190216, uint32_t(3)); });
(void)({ Value t190217 = listed({Value(near13_84793), a2_84821, F6_84782}); Value t190218 = listed({Value(near13_84793), b_84822, F6_84782}); Value t190219 = listed({far7_84794, b_84822, F6_84782}); f14194(t190217, t190218, t190219, listed({far7_84794, a2_84821, F6_84782}), 1.03, L3_84780, pt_84789, C5_84786, W8_84790); });
(void)({ Value t190220 = f14196(Value(near13_84793), a2_84821, (-1.0), Value(0.0), F6_84782, land_84788); Value t190221 = f14196(Value(near13_84793), b_84822, (-1.0), Value(0.0), F6_84782, land_84788); Value t190222 = listed({Value(near13_84793), b_84822, F6_84782}); f14194(t190220, t190221, t190222, listed({Value(near13_84793), a2_84821, F6_84782}), 0.9, L3_84780, pt_84789, C5_84786, W8_84790); });
}
} }
for (Walk t190223(listed({listed({Value(x02_84783), Value((-1.0))}), listed({x12_84784, Value(1.0)})})); t190223.next();) { const Value t190224 = listOf(t190223.now()); Value x_84823 = element(t190224, 0.0); Value d_84824 = element(t190224, 1.0);
{
Value a2_84825 = f14196(Value(near13_84793), x_84823, 0.0, d_84824, F6_84782, land_84788); Value b_84826 = f14196(far7_84794, x_84823, 0.0, d_84824, F6_84782, land_84788);
(void)({ Value t190225 = listed({far7_84794, x_84823, F6_84782}); Value t190226 = listed({Value(near13_84793), x_84823, F6_84782}); f14194(a2_84825, b_84826, t190225, t190226, (less(d_84824, Value(0.0), 0) ? 0.84 : 0.98), L3_84780, pt_84789, C5_84786, W8_84790); });
Value q2_84827 = f14196(Value(near13_84793), x_84823, (-1.0), Value(0.0), F6_84782, land_84788);
(void)({ Value t190227 = listed({Value(near13_84793), x_84823, F6_84782}); f14194(q2_84827, a2_84825, t190227, listed({Value(near13_84793), x_84823, F6_84782}), 0.88, L3_84780, pt_84789, C5_84786, W8_84790); });
}
}
(void)({ const Value t190231 = ({ const Value t190228 = get(self, NM(312), SITE(126177)); ({ const Value t190229[] = {TX(1763), ({ const Value t190230 = L3_84780; invoke(t190230, NM(629), SITE(126178), nullptr, uint32_t(0)); })}; invoke(t190228, NM(1733), SITE(126179), t190229, uint32_t(2)); }); }); set(i_84777, NM(253), t190231, SITE(126180)); t190231; });
return undefined;
}
// function 112319
Value w14243(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_85155 = c[0]; 
return Value((!equal(t2_85155, ({ Value t190983; t190983 = ({ const Value t190984 = element(get(self, NM(135), SITE(126958)), 0.0); if (t190984.none()) goto L190982; get(t190984, NM(122), SITE(126959)); }); L190982: t190983; })) && !equal(t2_85155, ({ Value t190986; t190986 = ({ const Value t190987 = element(get(self, NM(135), SITE(126960)), 1.0); if (t190987.none()) goto L190985; get(t190987, NM(122), SITE(126961)); }); L190985: t190986; }))));
}
// function 112372
Value w14246(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F6_85159 = c.fn->held_()[0]; const Value q2_85157 = c.fn->held_()[1]; const bool first3_85158 = truthy(c.fn->held_()[2]);  Value n3_85161 = c[0]; Value i_85162 = c[1]; 
Value t_85163 = ({ const Value t191010 = get(self, NM(1321), SITE(126988)); ({ const Value t191011[] = {get(n3_85161, NM(122), SITE(126989))}; invoke(t191010, NM(176), SITE(126990), t191011, uint32_t(1)); }); });
if (!truthy(t_85163)) {
return undefined;
}
Value e_85164 = ({ const Value t191012 = F6_85159; ({ const Value t191013[] = {get(n3_85161, NM(49), SITE(126991))}; invoke(t191012, NM(176), SITE(126992), t191013, uint32_t(1)); }); });
if (!truthy(e_85164)) {
(void)({ const Value t191014 = F6_85159; ({ const Value t191015[] = {get(n3_85161, NM(49), SITE(126993)), (e_85164 = made(SHAPE(2045), {({ Value t191016 = get(q2_85157, NM(95), SITE(126994)); add(t191016, get(n3_85161, NM(1203), SITE(126995))); }), get(n3_85161, NM(108), SITE(126996)), get(q2_85157, NM(77), SITE(126997)), t_85163, null, get(n3_85161, NM(122), SITE(126998)), Value(0.0), Value(0.0), (first3_85158 ? get(n3_85161, NM(272), SITE(126999)) : Value(0.0)), get(n3_85161, NM(221), SITE(127000)), ({ const Value t191017[] = {get(n3_85161, NM(221), SITE(127001))}; call(G.lifeOf_3598, undefined, t191017, uint32_t(1)); }), get(n3_85161, NM(4), SITE(127002)), get(n3_85161, NM(182), SITE(127003)), get(n3_85161, NM(1198), SITE(127004)), Value(0.0), Value(0.0)}))}; invoke(t191014, NM(179), SITE(127005), t191015, uint32_t(2)); }); });
} else {
{
(void)({ const Value t191018 = self; ({ const Value t191019[] = {e_85164, Value(({ Value t191020 = get(self, NM(53), SITE(127006)); (num(t191020) - num(get(e_85164, NM(77), SITE(127007)))); })), Value(0.0), get(self, NM(80), SITE(127008))}; invoke(t191018, NM(2504), SITE(127009), t191019, uint32_t(4)); }); });
double Z6_85165 = Jmax(600.0, ({ Value t191022 = get(n3_85161, NM(108), SITE(127010)); (num(t191022) - ({ Value t191021 = get(e_85164, NM(77), SITE(127011)); (num(t191021) - num(get(q2_85157, NM(77), SITE(127012)))); })); })); Value A3_85166 = ({ Value t191027 = get(self, NM(80), SITE(127013)); add(t191027, Value((({ Value t191026 = ({ const Value t191023[] = {Value(({ Value t191025 = ({ Value t191024 = get(q2_85157, NM(95), SITE(127014)); add(t191024, get(n3_85161, NM(1203), SITE(127015))); }); (num(t191025) - num(get(self, NM(80), SITE(127016)))); }))}; call(G.wrap_3593, undefined, t191023, uint32_t(1)); }); (num(t191026) * num(get(n3_85161, NM(108), SITE(127017)))); }) / Z6_85165))); });
(void)({ Value t191030 = e_85164; ({ const Value t191029 = ({ const Value t191028[] = {Value((num(A3_85166) - num(get(e_85164, NM(1385), SITE(127018)))))}; call(G.wrap_3593, undefined, t191028, uint32_t(1)); }); set(t191030, NM(926), t191029, SITE(127019)); t191029; }); });
(void)({ Value t191032 = e_85164; ({ const double t191031 = (Z6_85165 - num(get(e_85164, NM(108), SITE(127020)))); set(t191032, NM(533), Value(t191031), SITE(127021)); t191031; }); });
if (!equal(t_85163, ({ const Value t191033 = get(e_85164, NM(3228), SITE(127022)); truthy(t191033) ? t191033 : get(e_85164, NM(122), SITE(127023)); }))) {
{
if (truthy(get(e_85164, NM(3228), SITE(127024)))) {
{
(void)({ Value t191035 = e_85164; ({ const Value t191034 = get(e_85164, NM(3228), SITE(127025)); set(t191035, NM(122), t191034, SITE(127026)); t191034; }); });
(void)({ Value t191037 = e_85164; ({ const Value t191036 = get(e_85164, NM(2198), SITE(127027)); set(t191037, NM(110), t191036, SITE(127028)); t191036; }); });
}
}
(void)({ const Value t191038 = t_85163; set(e_85164, NM(3228), t191038, SITE(127029)); t191038; });
(void)({ Value t191040 = e_85164; ({ const Value t191039 = get(n3_85161, NM(122), SITE(127030)); set(t191040, NM(2198), t191039, SITE(127031)); t191039; }); });
(void)({ const double t191041 = 0.0; set(e_85164, NM(235), Value(t191041), SITE(127032)); t191041; });
}
}
}
}
(void)({ const Value t191042 = i_85162; set(e_85164, NM(115), t191042, SITE(127033)); t191042; });
(void)({ Value t191044 = e_85164; ({ const Value t191043 = get(n3_85161, NM(272), SITE(127034)); set(t191044, NM(101), t191043, SITE(127035)); t191043; }); });
(void)({ Value t191049 = e_85164; ({ const Value t191048 = ({ Value t191047 = get(n3_85161, NM(221), SITE(127036)); add(t191047, Value(({ double t191046 = ({ Value t191045 = get(e_85164, NM(77), SITE(127037)); (num(t191045) - num(get(q2_85157, NM(77), SITE(127038)))); }); (t191046 / num(get(n3_85161, NM(168), SITE(127039)))); }))); }); set(t191049, NM(221), t191048, SITE(127040)); t191048; }); });
(void)({ Value t191051 = e_85164; ({ const Value t191050 = get(n3_85161, NM(168), SITE(127041)); set(t191051, NM(168), t191050, SITE(127042)); t191050; }); });
(void)({ Value t191053 = e_85164; ({ const Value t191052 = get(n3_85161, NM(4), SITE(127043)); set(t191053, NM(3229), t191052, SITE(127044)); t191052; }); });
(void)({ Value t191055 = e_85164; ({ const Value t191054 = get(n3_85161, NM(182), SITE(127045)); set(t191055, NM(2920), t191054, SITE(127046)); t191054; }); });
(void)({ Value t191057 = e_85164; ({ const Value t191056 = get(n3_85161, NM(1198), SITE(127047)); set(t191057, NM(3230), t191056, SITE(127048)); t191056; }); });
(void)({ Value t191059 = e_85164; ({ const Value t191058 = get(n3_85161, NM(1175), SITE(127049)); set(t191059, NM(1175), t191058, SITE(127050)); t191058; }); });
return undefined;
}
// c2 113908
Value f14319(Value a2_85479, Value b_85480, double t_85481) { Globals& G = *now_; 
return ({ const Value t191689[] = {({ const Value t191690[] = {a2_85479, b_85480, Value(t_85481)}; call(G.I_3626, undefined, t191690, uint32_t(3)); })}; call(G.N4_3625, undefined, t191689, uint32_t(1)); });
}
// spare 114735
Value w14382(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85655 = c[0]; Value x_85656 = c[1]; Value y_85657 = c[2]; Value r_85658 = c[3]; Value t192335 = c[4]; if (t192335.undef()) t192335 = TX(2549); Value hub2_85659 = t192335; 
(void)({ const Value t192336 = P14_85655; ({ const Value t192337[] = {({ const Value t192338[] = {x_85656, y_85657, r_85658}; call(G.ov_3629, undefined, t192338, uint32_t(3)); }), TX(2551)}; invoke(t192336, NM(181), SITE(127705), t192337, uint32_t(2)); }); });
(void)({ const Value t192339 = P14_85655; ({ const Value t192340[] = {({ const Value t192341[] = {x_85656, y_85657, Value((num(r_85658) * 0.97))}; call(G.ov_3629, undefined, t192341, uint32_t(3)); }), Value(0.8), TX(1424), Value(0.8)}; invoke(t192339, NM(183), SITE(127706), t192340, uint32_t(4)); }); });
(void)({ const Value t192342 = P14_85655; ({ const Value t192343[] = {({ const Value t192344[] = {x_85656, y_85657, Value((num(r_85658) * 0.8))}; call(G.ov_3629, undefined, t192344, uint32_t(3)); }), Value(0.7), TX(1424), Value(0.7)}; invoke(t192342, NM(183), SITE(127707), t192343, uint32_t(4)); }); });
(void)({ const Value t192345 = P14_85655; ({ const Value t192346[] = {({ const Value t192347[] = {x_85656, y_85657, Value((num(r_85658) * 0.6))}; call(G.ov_3629, undefined, t192347, uint32_t(3)); }), hub2_85659}; invoke(t192345, NM(181), SITE(127708), t192346, uint32_t(2)); }); });
(void)({ const Value t192348 = P14_85655; ({ const Value t192349[] = {({ const Value t192350[] = {x_85656, y_85657, Value((num(r_85658) * 0.6))}; call(G.ov_3629, undefined, t192350, uint32_t(3)); }), Value((num(y_85657) - (num(r_85658) * 0.6))), add(y_85657, Value((num(r_85658) * 0.6))), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t192348, NM(236), SITE(127709), t192349, uint32_t(4)); }); });
(void)({ const Value t192351 = P14_85655; ({ const Value t192352[] = {({ const Value t192353[] = {x_85656, y_85657, Value((num(r_85658) * 0.2))}; call(G.ov_3629, undefined, t192353, uint32_t(3)); }), TX(2510)}; invoke(t192351, NM(181), SITE(127710), t192352, uint32_t(2)); }); });
{ double i_85660 = 0.0;
for (; (i_85660 < 5.0); (i_85660 = (i_85660 + 1.0))) {
{
double a2_85661 = ((i_85660 * 1.2566) + 0.3);
(void)({ const Value t192355 = P14_85655; ({ const Value t192356[] = {({ const Value t192357[] = {add(x_85656, Value(((std::cos(a2_85661) * num(r_85658)) * 0.34))), add(y_85657, Value(((std::sin(a2_85661) * num(r_85658)) * 0.34))), Value((num(r_85658) * 0.055))}; call(G.ov_3629, undefined, t192357, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t192355, NM(181), SITE(127711), t192356, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 115724
Value w14453(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85824 = c[0]; 
(void)({ const Value t193546 = P14_85824; ({ const Value t193547[] = {({ const Value t193548[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx_3628, undefined, t193548, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t193546, NM(181), SITE(128036), t193547, uint32_t(2)); }); });
(void)({ const Value t193549 = P14_85824; ({ const Value t193550[] = {({ const Value t193551[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx_3628, undefined, t193551, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t193549, NM(181), SITE(128037), t193550, uint32_t(3)); }); });
(void)({ const Value t193552[] = {P14_85824, ({ const Value t193553[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3628, undefined, t193553, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one6_3671, undefined, t193552, uint32_t(5)); });
(void)({ const Value t193554[] = {P14_85824, ({ const Value t193555[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3628, undefined, t193555, uint32_t(5)); }), Value(function(w14454, "", 0, {P14_85824}, 2))}; call(G.inside9_3635, undefined, t193554, uint32_t(3)); });
(void)({ const Value t193556 = P14_85824; ({ const Value t193557[] = {({ const Value t193558[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx_3628, undefined, t193558, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.6)}; invoke(t193556, NM(183), SITE(128038), t193557, uint32_t(4)); }); });
(void)({ const Value t193559[] = {P14_85824, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents2_3691, undefined, t193559, uint32_t(6)); });
(void)({ const Value t193560 = P14_85824; ({ const Value t193561[] = {({ const Value t193562[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx_3628, undefined, t193562, uint32_t(5)); }), TX(2510)}; invoke(t193560, NM(181), SITE(128039), t193561, uint32_t(2)); }); });
(void)({ const Value t193563[] = {P14_85824, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(8951), Value(false), Value(1.0), TX(2510)}; call(G.lam_6673, undefined, t193563, uint32_t(6)); });
(void)({ const Value t193564 = P14_85824; ({ const Value t193565[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t193564, NM(573), SITE(128040), t193565, uint32_t(4)); }); });
(void)({ const Value t193566 = P14_85824; ({ const Value t193567[] = {({ const Value t193568[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx_3628, undefined, t193568, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t193566, NM(181), SITE(128041), t193567, uint32_t(2)); }); });
(void)({ const Value t193569[] = {P14_85824, Value(38.0), Value(58.0), TX(2510), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_6676, undefined, t193569, uint32_t(7)); });
(void)({ const Value t193570 = P14_85824; ({ const Value t193571[] = {({ const Value t193572[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx_3628, undefined, t193572, uint32_t(5)); }), TX(45)}; invoke(t193570, NM(96), SITE(128042), t193571, uint32_t(2)); }); });
(void)({ const Value t193573 = P14_85824; ({ const Value t193574[] = {TX(1421), ({ const Value t193575[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx_3628, undefined, t193575, uint32_t(5)); })}; invoke(t193573, NM(257), SITE(128043), t193574, uint32_t(2)); }); });
(void)({ const Value t193576[] = {P14_85824, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_3643, undefined, t193576, uint32_t(4)); });
return undefined;
}
// nose 116271
Value w14501(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85914 = c[0]; 
(void)({ const Value t194099 = P14_85914; ({ const Value t194100[] = {({ const Value t194101[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3628, undefined, t194101, uint32_t(4)); }), TX(2510)}; invoke(t194099, NM(96), SITE(128183), t194100, uint32_t(2)); }); });
{ double x_85915 = 8.0;
for (; (x_85915 < 112.0); (void)(x_85915 = (x_85915 + 15.0))) {
(void)({ const Value t194103 = P14_85914; ({ const Value t194104[] = {({ const Value t194105[] = {Value(x_85915), Value(146.0), Value((x_85915 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx_3628, undefined, t194105, uint32_t(5)); }), TX(1424), Value(0.18)}; invoke(t194103, NM(96), SITE(128184), t194104, uint32_t(3)); }); });
} }
(void)({ const Value t194106 = P14_85914; ({ const Value t194107[] = {({ const Value t194108[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov_3629, undefined, t194108, uint32_t(4)); }), TX(1424)}; invoke(t194106, NM(96), SITE(128185), t194107, uint32_t(2)); }); });
(void)({ const Value t194109 = P14_85914; ({ const Value t194110[] = {({ const Value t194111[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov_3629, undefined, t194111, uint32_t(4)); }), TX(1424)}; invoke(t194109, NM(96), SITE(128186), t194110, uint32_t(2)); }); });
return undefined;
}
// ustape 116927
Value w14542(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86030 = c[0]; Value x_86031 = c[1]; Value y02_86032 = c[2]; Value y12_86033 = c[3]; 
{ double q2_86034 = 0.0;
for (; ({ double t194686 = q2_86034; (t194686 < (num(x_86031) - 14.0)); }); (void)(q2_86034 = (q2_86034 + 30.0))) {
{
(void)({ const Value t194687 = P14_86030; ({ const Value t194688[] = {({ const Value t194689[] = {Value(({ double t194690 = q2_86034; (t194690 + (truthy(q2_86034) ? 0.0 : 1.0)); })), y02_86032, Value((q2_86034 + 15.0)), add(y02_86032, Value(5.0))}; call(G.bx_3628, undefined, t194689, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t194687, NM(96), SITE(128373), t194688, uint32_t(2)); }); });
(void)({ const Value t194691 = P14_86030; ({ const Value t194692[] = {({ const Value t194693[] = {Value((q2_86034 + 15.0)), y02_86032, Value(Jmin((q2_86034 + 30.0), num(x_86031))), add(y02_86032, Value(5.0))}; call(G.bx_3628, undefined, t194693, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t194691, NM(96), SITE(128374), t194692, uint32_t(2)); }); });
}
} }
(void)({ const Value t194694 = P14_86030; ({ const Value t194695[] = {({ const Value t194696[] = {Value((num(x_86031) - 26.0)), Value((num(y12_86033) - 5.0)), x_86031, y12_86033}; call(G.bx_3628, undefined, t194696, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t194694, NM(96), SITE(128375), t194695, uint32_t(3)); }); });
(void)({ const Value t194697 = P14_86030; ({ const Value t194698[] = {({ const Value t194699[] = {Value((num(x_86031) - 5.0)), Value((num(y12_86033) - 28.0)), x_86031, Value((num(y12_86033) - 5.0))}; call(G.bx_3628, undefined, t194699, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t194697, NM(96), SITE(128376), t194698, uint32_t(3)); }); });
return undefined;
}
// first 117084
Value w14559(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86062 = c[0]; 
(void)({ const Value t194813[] = {P14_86062, Value(118.0), Value(118.0), TX(2532)}; call(G.deck3_3712, undefined, t194813, uint32_t(4)); });
Value O2_86063 = TX(9020);
(void)({ const Value t194814 = P14_86062; ({ const Value t194815[] = {O2_86063, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t194814, NM(181), SITE(128411), t194815, uint32_t(2)); }); });
(void)({ const Value t194816[] = {P14_86062, O2_86063, Value(function(w14560, "", 0, {P14_86062, O2_86063}, 2))}; call(G.inside9_3635, undefined, t194816, uint32_t(3)); });
return undefined;
}
// lid 118250
Value w14637(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86291 = c[0]; 
(void)({ const Value t196341 = P14_86291; ({ const Value t196342[] = {({ const Value t196343[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx_3628, undefined, t196343, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196341, NM(181), SITE(128925), t196342, uint32_t(3)); }); });
return undefined;
}
// R 121099
Value w14778(const Call& c) { (void)c;     Value n3_86973 = c[0]; 
return Value((Jround((num(n3_86973) * 100.0)) / 100.0));
}
// bonnet 123285
Value w14882(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87495 = c[0]; 
Value g_87496 = ({ const Value t205960[] = {TX(10887)}; call(G.half2_3782, undefined, t205960, uint32_t(1)); });
(void)({ const Value t205961 = P14_87495; ({ const Value t205962[] = {g_87496}; invoke(t205961, NM(181), SITE(132150), t205962, uint32_t(1)); }); });
(void)({ const Value t205963 = P14_87495; ({ const Value t205964[] = {g_87496, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205963, NM(236), SITE(132151), t205964, uint32_t(4)); }); });
(void)({ const Value t205965 = P14_87495; ({ const Value t205966[] = {g_87496, Value(0.45), TX(2505), Value(0.7)}; invoke(t205965, NM(183), SITE(132152), t205966, uint32_t(4)); }); });
(void)({ const Value t205967 = P14_87495; ({ const Value t205968[] = {TX(10888), Value(0.35), TX(2505), Value(0.4)}; invoke(t205967, NM(1805), SITE(132153), t205968, uint32_t(4)); }); });
return undefined;
}
// under7 123529
Value w14899(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87580 = c[0]; Value w_87581 = c[1]; Value y02_87582 = c[2]; Value y12_87583 = c[3]; 
return ({ const Value t206371 = P14_87580; ({ const Value t206372[] = {({ const Value t206373[] = {Value(0.0), Value((num(add(y02_87582, y12_87583)) / 2.0)), w_87581, Value((num(y12_87583) - num(y02_87582))), Value(2.0)}; call(G.box7_3836, undefined, t206373, uint32_t(5)); }), y02_87582, y12_87583, listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.5), TX(1424), Value(0.85)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t206371, NM(236), SITE(132293), t206372, uint32_t(4)); }); });
}
// front 125227
Value w14985(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88056 = c[0]; 
(void)({ const Value t209218 = P14_88056; ({ const Value t209219[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t209218, NM(539), SITE(133436), t209219, uint32_t(3)); }); });
(void)({ const Value t209220 = P14_88056; ({ const Value t209221[] = {TX(11549), TX(1424)}; invoke(t209220, NM(181), SITE(133437), t209221, uint32_t(2)); }); });
Value O2_88057 = ({ const Value t209222[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull5_3865, undefined, t209222, uint32_t(1)); });
(void)({ const Value t209223[] = {P14_88056, O2_88057, Value(84.0), Value(137.0)}; call(G.shell3_3869, undefined, t209223, uint32_t(4)); });
(void)({ const Value t209224[] = {P14_88056, ({ const Value t209225[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3865, undefined, t209225, uint32_t(1)); }), ({ const Value t209226[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3865, undefined, t209226, uint32_t(1)); }), Value(89.0), Value(130.0), listed({listed({Value(17.0), Value(90.0), Value(20.0), Value(14.0)})})}; call(G.pane7_3870, undefined, t209224, uint32_t(6)); });
(void)({ const Value t209227 = P14_88056; ({ const Value t209228[] = {TX(11550), Value(0.9), TX(1424)}; invoke(t209227, NM(183), SITE(133438), t209228, uint32_t(3)); }); });
(void)({ const Value t209229 = P14_88056; ({ const Value t209230[] = {TX(11551), Value(0.9), TX(1424)}; invoke(t209229, NM(183), SITE(133439), t209230, uint32_t(3)); }); });
(void)({ const Value t209231 = P14_88056; ({ const Value t209232[] = {({ const Value t209233[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull5_3865, undefined, t209233, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.35), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t209231, NM(236), SITE(133440), t209232, uint32_t(4)); }); });
(void)({ const Value t209234 = P14_88056; ({ const Value t209235[] = {TX(11552), Value(0.55), TX(2505), Value(0.8)}; invoke(t209234, NM(1805), SITE(133441), t209235, uint32_t(4)); }); });
(void)({ const Value t209236 = P14_88056; ({ const Value t209237[] = {TX(11553), Value(0.6), TX(2505), Value(0.5)}; invoke(t209236, NM(1805), SITE(133442), t209237, uint32_t(4)); }); });
(void)({ const Value t209238 = P14_88056; ({ const Value t209239[] = {TX(11554), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.05)})})}; invoke(t209238, NM(1806), SITE(133443), t209239, uint32_t(4)); }); });
(void)({ const Value t209240 = P14_88056; ({ const Value t209241[] = {TX(11555), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t209240, NM(1806), SITE(133444), t209241, uint32_t(4)); }); });
Value G16_88058 = ({ const Value t209242[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3865, undefined, t209242, uint32_t(1)); });
(void)({ const Value t209243 = P14_88056; ({ const Value t209244[] = {G16_88058, TX(1424)}; invoke(t209243, NM(181), SITE(133445), t209244, uint32_t(2)); }); });
{ double y_88059 = 54.0;
for (; (y_88059 < 70.0); (void)(y_88059 = (y_88059 + 2.0))) {
(void)({ const Value t209246 = P14_88056; ({ const Value t209247[] = {glue({TX(11556), Value(y_88059), TX(2502), Value((((y_88059 < 57.0) || (y_88059 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_88059)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t209246, NM(1805), SITE(133446), t209247, uint32_t(4)); }); });
} }
(void)({ const Value t209248[] = {P14_88056, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_3875, undefined, t209248, uint32_t(4)); });
(void)({ const Value t209249[] = {P14_88056, Value(61.4), Value(61.4), Value(7.5), TX(180)}; call(G.glassRound_3875, undefined, t209249, uint32_t(5)); });
(void)({ const Value t209250 = P14_88056; ({ const Value t209251[] = {({ const Value t209252[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3867, undefined, t209252, uint32_t(5)); }), TX(1423)}; invoke(t209250, NM(96), SITE(133447), t209251, uint32_t(2)); }); });
(void)({ const Value t209253 = P14_88056; ({ const Value t209254[] = {({ const Value t209255[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3867, undefined, t209255, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t209253, NM(1806), SITE(133448), t209254, uint32_t(4)); }); });
(void)({ const Value t209256 = P14_88056; ({ const Value t209257[] = {({ const Value t209258[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_3867, undefined, t209258, uint32_t(5)); }), TX(1424)}; invoke(t209256, NM(96), SITE(133449), t209257, uint32_t(2)); }); });
for (Walk t209259(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t209259.next();) { Value x_88060 = t209259.now();
(void)({ const Value t209260 = P14_88056; ({ const Value t209261[] = {glue({TX(1643), x_88060, TX(11557), x_88060, TX(11558)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t209260, NM(1805), SITE(133450), t209261, uint32_t(4)); }); });
}
(void)({ const Value t209262 = P14_88056; ({ const Value t209263[] = {TX(11559), Value(1.0), TX(2505), Value(0.95)}; invoke(t209262, NM(183), SITE(133451), t209263, uint32_t(4)); }); });
(void)({ const Value t209264 = P14_88056; ({ const Value t209265[] = {({ const Value t209266[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull5_3865, undefined, t209266, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(1446), Value(0.0)}), listed({Value(0.75), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t209264, NM(236), SITE(133452), t209265, uint32_t(4)); }); });
(void)({ const Value t209267 = P14_88056; ({ const Value t209268[] = {TX(11560), TX(1424)}; invoke(t209267, NM(181), SITE(133453), t209268, uint32_t(2)); }); });
(void)({ const Value t209269 = P14_88056; ({ const Value t209270[] = {TX(11561), TX(1424)}; invoke(t209269, NM(96), SITE(133454), t209270, uint32_t(2)); }); });
(void)({ const Value t209271 = P14_88056; ({ const Value t209272[] = {({ const Value t209273[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_3867, undefined, t209273, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t209271, NM(96), SITE(133455), t209272, uint32_t(3)); }); });
(void)({ const Value t209274 = P14_88056; ({ const Value t209275[] = {TX(1857), ({ const Value t209276[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_3867, undefined, t209276, uint32_t(5)); })}; invoke(t209274, NM(257), SITE(133456), t209275, uint32_t(2)); }); });
for (Walk t209277(listed({Value(57.0), Value(60.4), Value(63.8)})); t209277.next();) { Value x_88061 = t209277.now();
(void)({ const Value t209278 = P14_88056; ({ const Value t209279[] = {glue({TX(1643), x_88061, TX(11562), x_88061, TX(11563)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t209278, NM(1805), SITE(133457), t209279, uint32_t(4)); }); });
}
(void)({ const Value t209280 = P14_88056; ({ const Value t209281[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t209280, NM(573), SITE(133458), t209281, uint32_t(4)); }); });
(void)({ const Value t209282 = P14_88056; ({ const Value t209283[] = {TX(11564), Value(0.5), TX(2505), Value(0.55)}; invoke(t209282, NM(183), SITE(133459), t209283, uint32_t(4)); }); });
(void)({ const Value t209284 = P14_88056; ({ const Value t209285[] = {({ const Value t209286[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_3867, undefined, t209286, uint32_t(5)); }), TX(1424)}; invoke(t209284, NM(96), SITE(133460), t209285, uint32_t(2)); }); });
(void)({ const Value t209287 = P14_88056; ({ const Value t209288[] = {({ const Value t209289[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_3867, undefined, t209289, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t209287, NM(96), SITE(133461), t209288, uint32_t(2)); }); });
{ double x_88062 = 56.4;
for (; (x_88062 < 69.0); (void)(x_88062 = (x_88062 + 1.8))) {
(void)({ const Value t209291 = P14_88056; ({ const Value t209292[] = {glue({TX(1643), Value(x_88062), TX(11565), Value(x_88062), TX(11566)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t209291, NM(1805), SITE(133462), t209292, uint32_t(4)); }); });
} }
for (Walk t209293(listed({Value(28.0), Value(30.4), Value(32.8)})); t209293.next();) { Value y_88063 = t209293.now();
(void)({ const Value t209294 = P14_88056; ({ const Value t209295[] = {glue({TX(11567), y_88063, TX(9905), y_88063}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t209294, NM(1805), SITE(133463), t209295, uint32_t(4)); }); });
}
(void)({ const Value t209296 = P14_88056; ({ const Value t209297[] = {({ const Value t209298[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_3867, undefined, t209298, uint32_t(5)); }), TX(1424)}; invoke(t209296, NM(181), SITE(133464), t209297, uint32_t(2)); }); });
(void)({ const Value t209299 = P14_88056; ({ const Value t209300[] = {({ const Value t209301[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3867, undefined, t209301, uint32_t(5)); }), TX(1424)}; invoke(t209299, NM(181), SITE(133465), t209300, uint32_t(2)); }); });
for (Walk t209302(listed({Value((-7.6)), Value(7.6)})); t209302.next();) { Value x_88064 = t209302.now();
(void)({ const Value t209303 = P14_88056; ({ const Value t209304[] = {glue({TX(1643), x_88064, TX(11568), x_88064, TX(11569)}), Value(0.7), TX(1446), Value(0.9)}; invoke(t209303, NM(183), SITE(133466), t209304, uint32_t(4)); }); });
}
(void)({ const Value t209305 = P14_88056; ({ const Value t209306[] = {({ const Value t209307[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull5_3865, undefined, t209307, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(0.55), TX(1446), Value(0.0)}), listed({Value(0.9), TX(1355), Value(0.32)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t209305, NM(236), SITE(133467), t209306, uint32_t(4)); }); });
(void)({ const Value t209308 = P14_88056; ({ const Value t209309[] = {({ const Value t209310[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3867, undefined, t209310, uint32_t(5)); }), TX(1424)}; invoke(t209308, NM(181), SITE(133468), t209309, uint32_t(2)); }); });
for (Walk t209311(listed({Value((-7.6)), Value(7.6)})); t209311.next();) { Value x_88065 = t209311.now();
(void)({ const Value t209312 = P14_88056; ({ const Value t209313[] = {glue({TX(1643), x_88065, TX(11568), x_88065, TX(11569)}), Value(0.7), TX(1416), Value(1.0)}; invoke(t209312, NM(183), SITE(133469), t209313, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 127483
Value w15072(const Call& c) { (void)c;     Value P14_88601 = c[0]; 
Value N8_88602 = TX(12334); Value T4_88603 = ({ const Value t213072 = N8_88602; ({ const Value t213073[] = {Value(0.0), Value((-2.0))}; invoke(t213072, NM(211), SITE(134931), t213073, uint32_t(2)); }); });
(void)({ const Value t213074 = P14_88601; ({ const Value t213075[] = {N8_88602, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t213074, NM(236), SITE(134932), t213075, uint32_t(4)); }); });
(void)({ const Value t213076 = P14_88601; ({ const Value t213077[] = {T4_88603, Value(0.4), TX(2505), Value(0.6)}; invoke(t213076, NM(183), SITE(134933), t213077, uint32_t(4)); }); });
(void)({ const Value t213078 = P14_88601; ({ const Value t213079[] = {TX(12335), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t213078, NM(236), SITE(134934), t213079, uint32_t(4)); }); });
(void)({ const Value t213080 = P14_88601; ({ const Value t213081[] = {TX(12336), Value(0.8), TX(1416), Value(0.4)}; invoke(t213080, NM(183), SITE(134935), t213081, uint32_t(4)); }); });
for (Walk t213082(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t213082.next();) { const Value t213083 = listOf(t213082.now()); Value a2_88604 = element(t213083, 0.0); Value b_88605 = element(t213083, 1.0);
{ double i_88606 = 0.0;
for (; (i_88606 < 5.0); (i_88606 = (i_88606 + 1.0))) {
(void)({ const Value t213085 = P14_88601; ({ const Value t213086[] = {glue({TX(1643), Value((num(a2_88604) - (6.0 * num(b_88605)))), TX(1), Value(((-12.4) - (i_88606 * 0.7))), TX(2502), add(a2_88604, Value((9.0 * num(b_88605)))), TX(1), Value(((-12.6) - (i_88606 * 0.7)))}), Value(0.35), TX(1416), Value(0.85)}; invoke(t213085, NM(183), SITE(134936), t213086, uint32_t(4)); }); });
} }
}
for (Walk t213087(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t213087.next();) { Value x_88607 = t213087.now();
(void)({ const Value t213088 = P14_88601; ({ const Value t213089[] = {glue({TX(1643), x_88607, TX(12337), Value((num(x_88607) - 19.0)), TX(12338)}), Value(0.7), TX(2549), Value(0.95)}; invoke(t213088, NM(183), SITE(134937), t213089, uint32_t(4)); }); });
}
return undefined;
}
// paint 132011
Value w15399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_90277 = c[0]; Value q2_90278 = c[1]; 
Value c2_90279 = get(self, NM(128), SITE(138153)); double px3_90280 = (num(get(q2_90278, NM(1819), SITE(138154))) * 1.1); double size2_90281 = (((px3_90280 > 520.0) && !truthy(get(q2_90278, NM(523), SITE(138155)))) ? 1024.0 : ((px3_90280 > 220.0) ? 512.0 : ((px3_90280 > 90.0) ? 256.0 : 128.0))); Value old3_90282 = get(get(K_90277, NM(128), SITE(138156)), NM(1498), SITE(138157));
if (((!truthy(get(q2_90278, NM(122), SITE(138158))) || less(get(get(q2_90278, NM(122), SITE(138159)), NM(4), SITE(138160)), Value(size2_90281), 0)) || less(get(get(q2_90278, NM(122), SITE(138161)), NM(4), SITE(138162)), Value((size2_90281 * 2.0)), 1))) {
{
if (truthy(get(q2_90278, NM(122), SITE(138163)))) {
(void)({ const Value t220724 = get(self, NM(470), SITE(138164)); ({ const Value t220725[] = {get(q2_90278, NM(122), SITE(138165))}; invoke(t220724, NM(2), SITE(138166), t220725, uint32_t(1)); }); });
}
(void)({ const Value t220728 = ({ const Value t220726 = self; ({ const Value t220727[] = {Value(size2_90281)}; invoke(t220726, NM(1166), SITE(138167), t220727, uint32_t(1)); }); }); set(q2_90278, NM(122), t220728, SITE(138168)); t220728; });
}
}
Value S37_90283 = get(get(q2_90278, NM(122), SITE(138169)), NM(4), SITE(138170)); double M7_90284 = (num(S37_90283) / ({ Value t220730 = get(q2_90278, NM(299), SITE(138171)); Jmax(num(t220730), num(({ Value t220729 = get(q2_90278, NM(635), SITE(138172)); add(t220729, get(q2_90278, NM(764), SITE(138173))); }))); })); Value z_90285 = ({ const Value t220731 = get(q2_90278, NM(1760), SITE(138174)); !t220731.none() ? t220731 : get(q2_90278, NM(108), SITE(138175)); }); Value X_90286 = ({ const Value t220732 = get(q2_90278, NM(1759), SITE(138176)); !t220732.none() ? t220732 : get(q2_90278, NM(83), SITE(138177)); }); double m3_90287 = ({ Value t220734 = get(K_90277, NM(181), SITE(138178)); (num(t220734) / num(add(z_90285, ({ const Value t220733 = get(K_90277, NM(285), SITE(138179)); truthy(t220733) ? t220733 : Value(0.0); })))); }); double k_90288 = (M7_90284 / m3_90287); Value C5_90289 = get(K_90277, NM(128), SITE(138180));
double L3_90290 = Jmax(Jmax(512.0, num(get(old3_90282, NM(27), SITE(138181)))), size2_90281);
if (!equal(get(old3_90282, NM(27), SITE(138182)), Value(L3_90290))) {
(void)({ const double t220736 = ({ const double t220735 = L3_90290; set(old3_90282, NM(40), Value(t220735), SITE(138183)); t220735; }); set(old3_90282, NM(27), Value(t220736), SITE(138184)); t220736; });
}
double u_90291 = (truthy(get(q2_90278, NM(523), SITE(138188))) ? k_90288 : Jmin(k_90288, Jmax(1.0, ({ double t220738 = (num(({ const Value t220737 = get(global(NM(1111), SITE(138185)), NM(1112), SITE(138186)); truthy(t220737) ? t220737 : Value(2.0); })) * num(S37_90283)); (t220738 / Jmax(1.0, num(get(q2_90278, NM(1819), SITE(138187))))); }))));
(void)({ const Value t220739 = C5_90289; invoke(t220739, NM(31), SITE(138189), nullptr, uint32_t(0)); });
(void)({ const Value t220740 = C5_90289; ({ const Value t220741[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t220740, NM(1039), SITE(138190), t220741, uint32_t(6)); }); });
(void)({ const Value t220742 = C5_90289; ({ const Value t220743[] = {Value(0.0), Value(0.0), S37_90283, S37_90283}; invoke(t220742, NM(1771), SITE(138191), t220743, uint32_t(4)); }); });
Value x_90292 = ({ const Value t220744 = K_90277; ({ const Value t220745[] = {X_90286, z_90285}; invoke(t220744, NM(296), SITE(138192), t220745, uint32_t(2)); }); }); Value y_90293 = ({ const Value t220746 = K_90277; ({ const Value t220747[] = {({ const Value t220748[] = {K_90277, X_90286}; call(G.A__4022, undefined, t220748, uint32_t(2)); }), z_90285}; invoke(t220746, NM(297), SITE(138193), t220747, uint32_t(2)); }); });
(void)({ const Value t220749 = C5_90289; ({ const Value t220750[] = {Value(u_90291), Value(0.0), Value(0.0), Value(u_90291), Value(({ double t220751 = (num(S37_90283) / 2.0); (t220751 - (num(x_90292) * u_90291)); })), Value(({ double t220752 = (num(S37_90283) - (num(get(q2_90278, NM(764), SITE(138194))) * M7_90284)); (t220752 - (num(y_90293) * u_90291)); }))}; invoke(t220749, NM(1039), SITE(138195), t220750, uint32_t(6)); }); });
double r_90294 = (k_90288 / u_90291); const Value t220753 = K_90277; needObject(t220753); Value f3_90295 = get(t220753, NM(181), SITE(138196)); Value PX_90296 = get(t220753, NM(296), SITE(138197)); Value PY_90297 = get(t220753, NM(297), SITE(138198));
(void)({ const double t220754 = r_90294; set(G.FINE_863, NM(235), Value(t220754), SITE(138199)); t220754; });
(void)({ const double t220755 = (num(f3_90295) * r_90294); set(K_90277, NM(181), Value(t220755), SITE(138200)); t220755; });
(void)({ const Value t220756 = Value(function(w15400, "", 2, {x_90292, PX_90296, Value(r_90294)}, 2)); set(K_90277, NM(296), t220756, SITE(138201)); t220756; });
(void)({ const Value t220757 = Value(function(w15401, "", 2, {y_90293, PY_90297, Value(r_90294)}, 2)); set(K_90277, NM(297), t220757, SITE(138202)); t220757; });
{ Finally fin_220758([&] {
(void)({ const double t220759 = 1.0; set(G.FINE_863, NM(235), Value(t220759), SITE(138203)); t220759; });
(void)({ const Value t220760 = f3_90295; set(K_90277, NM(181), t220760, SITE(138204)); t220760; });
(void)({ const Value t220761 = PX_90296; set(K_90277, NM(296), t220761, SITE(138205)); t220761; });
(void)({ const Value t220762 = PY_90297; set(K_90277, NM(297), t220762, SITE(138206)); t220762; });
(void)({ const Value t220763 = C5_90289; invoke(t220763, NM(38), SITE(138207), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t220764 = q2_90278; invoke(t220764, NM(267), SITE(138208), nullptr, uint32_t(0)); });
}
}
(void)({ c2_90279; undefined; });
(void)({ const double t220765 = M7_90284; set(q2_90278, NM(1302), Value(t220765), SITE(138209)); t220765; });
(void)({ const Value t220766 = get(q2_90278, NM(764), SITE(138210)); set(q2_90278, NM(3267), t220766, SITE(138211)); t220766; });
(void)({ const double t220767 = 0.0; set(q2_90278, NM(1136), Value(t220767), SITE(138212)); t220767; });
if (equal(S37_90283, get(old3_90282, NM(27), SITE(138213)))) {
(void)({ const Value t220768 = get(self, NM(312), SITE(138214)); ({ const Value t220769[] = {get(q2_90278, NM(122), SITE(138215)), old3_90282}; invoke(t220768, NM(161), SITE(138216), t220769, uint32_t(2)); }); });
} else {
{
Value o_90302 = get(get(self, NM(128), SITE(138217)), NM(1498), SITE(138218));
if (!equal(get(o_90302, NM(27), SITE(138219)), S37_90283)) {
(void)({ const Value t220771 = ({ const Value t220770 = S37_90283; set(o_90302, NM(40), t220770, SITE(138220)); t220770; }); set(o_90302, NM(27), t220771, SITE(138221)); t220771; });
} else {
(void)({ const Value t220772 = get(self, NM(128), SITE(138222)); ({ const Value t220773[] = {Value(0.0), Value(0.0), S37_90283, S37_90283}; invoke(t220772, NM(1771), SITE(138223), t220773, uint32_t(4)); }); });
}
(void)({ const Value t220774 = get(self, NM(128), SITE(138224)); ({ const Value t220775[] = {old3_90282, Value(0.0), Value(0.0)}; invoke(t220774, NM(46), SITE(138225), t220775, uint32_t(3)); }); });
(void)({ const Value t220776 = get(self, NM(312), SITE(138226)); ({ const Value t220777[] = {get(q2_90278, NM(122), SITE(138227)), o_90302}; invoke(t220776, NM(161), SITE(138228), t220777, uint32_t(2)); }); });
}
}
return undefined;
}
// throws 132569
Value w15458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_90694 = c[0]; 
if ((!truthy(get(self, NM(3280), SITE(138782))) || !truthy(get(self, NM(122), SITE(138783))))) {
return undefined;
}
const Value t221585 = self; needObject(t221585); Value gl_90695 = get(t221585, NM(312), SITE(138784));
(void)({ const Value t221586 = gl_90695; ({ const Value t221587[] = {TX(2491), ({ const Value t221588 = get(self, NM(3281), SITE(138785)); ({ const Value t221589[] = {Value(function(w15459, "", 2, {eye4_90694}, 2))}; invoke(t221588, NM(16), SITE(138786), t221589, uint32_t(1)); }); })}; invoke(t221586, NM(179), SITE(138787), t221587, uint32_t(2)); }); });
(void)({ const Value t221590 = gl_90695; ({ const Value t221591[] = {get(self, NM(122), SITE(138788))}; invoke(t221590, NM(919), SITE(138789), t221591, uint32_t(1)); }); });
(void)({ const Value t221592 = gl_90695; ({ const Value t221593[] = {TX(1354), get(self, NM(77), SITE(138790)), get(self, NM(3280), SITE(138791))}; invoke(t221592, NM(790), SITE(138792), t221593, uint32_t(3)); }); });
return undefined;
}
// function 133243
Value w15498(const Call& c) { Globals& G = *now_; (void)c;   const Value o_90999 = c.fn->held_()[0]; const Value H6_90992 = c.fn->held_()[1];   
return ({ const Value t222603[] = {o_90999, H6_90992}; call(G.stands2_4070, undefined, t222603, uint32_t(2)); });
}
// P14 133337
Value f15514(Value x_91103, Value y_91104, Value z_91105, Value q2_91089, Value M7_91092) { 
return listed({({ Value t222815 = ({ Value t222814 = ({ Value t222813 = get(q2_91089, NM(7), SITE(140025)); add(t222813, Value((num(element(M7_91092, 0.0)) * num(x_91103)))); }); add(t222814, Value((num(element(M7_91092, 4.0)) * num(y_91104)))); }); add(t222815, Value((num(element(M7_91092, 8.0)) * num(z_91105)))); }), ({ Value t222818 = ({ Value t222817 = ({ Value t222816 = get(q2_91089, NM(8), SITE(140026)); add(t222816, Value((num(element(M7_91092, 1.0)) * num(x_91103)))); }); add(t222817, Value((num(element(M7_91092, 5.0)) * num(y_91104)))); }); add(t222818, Value((num(element(M7_91092, 9.0)) * num(z_91105)))); }), ({ Value t222821 = ({ Value t222820 = ({ Value t222819 = get(q2_91089, NM(108), SITE(140027)); add(t222819, Value((num(element(M7_91092, 2.0)) * num(x_91103)))); }); add(t222820, Value((num(element(M7_91092, 6.0)) * num(y_91104)))); }); add(t222821, Value((num(element(M7_91092, 10.0)) * num(z_91105)))); })});
}
Value w15514(const Call& c) { (void)c; const Value q2_91089 = c.fn->held_()[0]; const Value M7_91092 = c.fn->held_()[1]; return Value(f15514(c[0], c[1], c[2], q2_91089, M7_91092)); }
// crank2 135364
Value w15718(const Call& c) { (void)c;     Value D9_92242 = c[0]; Value b_92243 = c[1]; Value h4_92244 = c[2]; Value t225847 = c[3]; if (t225847.undef()) t225847 = Value(4.0); Value x_92245 = t225847; Value t225848 = c[4]; if (t225848.undef()) t225848 = Value(8.6); Value y_92246 = t225848; 
double l_92247 = Jhypot(num(x_92245), num(y_92246)); Value e_92248 = listed({add(b_92243, Value((num(x_92245) * (1.0 + (0.6 / l_92247))))), add(h4_92244, Value((num(y_92246) * (1.0 + (0.6 / l_92247)))))});
(void)({ const Value t225849 = D9_92242; ({ const Value t225850[] = {({ const Value t225851 = D9_92242; ({ const Value t225852[] = {b_92243, h4_92244, Value(2.4)}; invoke(t225851, NM(15), SITE(142357), t225852, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t225849, NM(181), SITE(142358), t225850, uint32_t(4)); }); });
(void)({ const Value t225853 = D9_92242; ({ const Value t225854[] = {({ const Value t225855 = D9_92242; ({ const Value t225856[] = {b_92243, h4_92244, Value(2.4)}; invoke(t225855, NM(15), SITE(142359), t225856, uint32_t(3)); }); }), Value(0.35), TX(2549), Value(0.8), Value(1.0)}; invoke(t225853, NM(47), SITE(142360), t225854, uint32_t(5)); }); });
(void)({ const Value t225857 = D9_92242; ({ const Value t225858[] = {listed({listed({b_92243, h4_92244}), listed({add(b_92243, x_92245), add(h4_92244, y_92246)})}), Value(1.7), TX(2549), Value(0.95), Value(3.0)}; invoke(t225857, NM(183), SITE(142361), t225858, uint32_t(5)); }); });
(void)({ const Value t225859 = D9_92242; ({ const Value t225860[] = {listed({listed({Value((num(b_92243) - 0.3)), h4_92244}), listed({Value((num(add(b_92243, x_92245)) - 0.3)), add(h4_92244, y_92246)})}), Value(0.35), TX(1575), Value(0.4), Value(3.0)}; invoke(t225859, NM(183), SITE(142362), t225860, uint32_t(5)); }); });
(void)({ const Value t225861 = D9_92242; ({ const Value t225862[] = {({ const Value t225863 = D9_92242; ({ Arr* t225864 = array(2); spread(t225864, e_92248); t225864->push(Value(2.0)); const Value t225864r = invoke(t225863, NM(15), SITE(142363), t225864->a, uint32_t(t225864->n)); keep(t225864); t225864r; }); }), TX(1424), Value(1.0), Value(6.0)}; invoke(t225861, NM(181), SITE(142364), t225862, uint32_t(4)); }); });
(void)({ const Value t225865 = D9_92242; ({ const Value t225866[] = {({ const Value t225867 = D9_92242; ({ Arr* t225868 = array(2); spread(t225868, e_92248); t225868->push(Value(2.0)); const Value t225868r = invoke(t225867, NM(15), SITE(142365), t225868->a, uint32_t(t225868->n)); keep(t225868); t225868r; }); }), Value(0.3), TX(2532), Value(0.8), Value(6.0)}; invoke(t225865, NM(47), SITE(142366), t225866, uint32_t(5)); }); });
return undefined;
}
// function 135814
Value w15747(const Call& c) { (void)c;   const double w_92333 = num(c.fn->held_()[0]);  const Value t226423 = listOf(c[0]); Value u_92334 = element(t226423, 0.0); Value v_92335 = element(t226423, 1.0); 
return listed({Value((num(u_92334) - (w_92333 * 0.16))), add(v_92335, Value((w_92333 * 0.16)))});
}
// door 136090
Value w15766(const Call& c) { (void)c;     Value D9_92395 = c[0]; 
Value I2_92396 = TX(13629);
(void)({ const Value t226757 = D9_92395; ({ const Value t226758[] = {I2_92396, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226757, NM(181), SITE(142785), t226758, uint32_t(2)); }); });
{ double i_92397 = 0.0;
for (; (i_92397 < 8.0); (i_92397 = (i_92397 + 1.0))) {
(void)({ const Value t226760 = D9_92395; ({ const Value t226761[] = {listed({listed({Value(((-8.0) + (i_92397 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_92397 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t226760, NM(183), SITE(142786), t226761, uint32_t(4)); }); });
} }
(void)({ const Value t226762 = D9_92395; ({ const Value t226763[] = {TX(13630), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t226762, NM(183), SITE(142787), t226763, uint32_t(4)); }); });
(void)({ const Value t226764 = D9_92395; ({ const Value t226765[] = {TX(13631), TX(1424), Value(1.0), Value(1.0)}; invoke(t226764, NM(181), SITE(142788), t226765, uint32_t(4)); }); });
(void)({ const Value t226766 = D9_92395; ({ const Value t226767[] = {TX(13632), Value(0.8), TX(2549), Value(0.9), Value(2.0)}; invoke(t226766, NM(183), SITE(142789), t226767, uint32_t(5)); }); });
return undefined;
}
// door 136531
Value w15788(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92469 = c[0]; 
(void)({ const Value t227288 = D9_92469; ({ const Value t227289[] = {TX(13464), Value(0.4), TX(1424), Value(0.7)}; invoke(t227288, NM(183), SITE(143036), t227289, uint32_t(4)); }); });
Value I2_92470 = TX(13707);
(void)({ const Value t227290 = D9_92469; ({ const Value t227291[] = {I2_92470, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t227290, NM(181), SITE(143037), t227291, uint32_t(2)); }); });
{ double h4_92471 = 10.0;
for (; (h4_92471 < 40.0); (void)(h4_92471 = (h4_92471 + 2.4))) {
(void)({ const Value t227293 = D9_92469; ({ const Value t227294[] = {listed({listed({Value(5.0), Value(h4_92471)}), listed({Value(60.0), Value(h4_92471)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t227293, NM(183), SITE(143038), t227294, uint32_t(4)); }); });
} }
(void)({ const Value t227295 = D9_92469; ({ const Value t227296[] = {I2_92470, Value(0.4), TX(1424), Value(0.8)}; invoke(t227295, NM(47), SITE(143039), t227296, uint32_t(4)); }); });
(void)({ const Value t227297 = D9_92469; ({ const Value t227298[] = {({ const Value t227299 = D9_92469; ({ const Value t227300[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t227299, NM(82), SITE(143040), t227300, uint32_t(5)); }); }), TX(2549), Value(0.9), Value(1.2)}; invoke(t227297, NM(181), SITE(143041), t227298, uint32_t(4)); }); });
(void)({ const Value t227301 = D9_92469; ({ const Value t227302[] = {({ const Value t227303 = D9_92469; ({ const Value t227304[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t227303, NM(82), SITE(143042), t227304, uint32_t(5)); }); }), TX(1423), Value(0.95), Value(1.0)}; invoke(t227301, NM(181), SITE(143043), t227302, uint32_t(4)); }); });
(void)({ const Value t227305 = D9_92469; ({ const Value t227306[] = {({ const Value t227307 = D9_92469; ({ const Value t227308[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t227307, NM(82), SITE(143044), t227308, uint32_t(5)); }); }), TX(1424), Value(0.8), Value(1.0)}; invoke(t227305, NM(181), SITE(143045), t227306, uint32_t(4)); }); });
(void)({ const Value t227309 = D9_92469; ({ const Value t227310[] = {TX(13708), Value(1.0), TX(1423), Value(1.0), Value(2.4)}; invoke(t227309, NM(183), SITE(143046), t227310, uint32_t(5)); }); });
(void)({ const Value t227311 = D9_92469; ({ const Value t227312[] = {TX(13709), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t227311, NM(183), SITE(143047), t227312, uint32_t(5)); }); });
(void)({ const Value t227313 = D9_92469; ({ const Value t227314[] = {TX(13710), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t227313, NM(183), SITE(143048), t227314, uint32_t(5)); }); });
(void)({ const Value t227315[] = {D9_92469, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_4146, undefined, t227315, uint32_t(4)); });
(void)({ const Value t227316[] = {D9_92469, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_4147, undefined, t227316, uint32_t(5)); });
return undefined;
}
// lamps 136686
Value w15809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// clap 137803
Value w15919(const Call& c) { Globals& G = *now_; (void)c;     Value o_93024 = c[0]; Value u_93025 = c[1]; 
(void)({ const Value t228586[] = {o_93024, Value(G.STAND2_4228), Value((-2.0)), Value((-6.0)), TX(13722), TX(13722)}; call(G.pose2_4244, undefined, t228586, uint32_t(6)); });
double s2_93026 = (std::fabs(std::sin(((num(u_93025) * G.TAU62_4201) * 1.9))) * 0.1);
(void)({ const Value t228587 = o_93024; const Value t228588 = Value(10.0); const Value t228589 = element(t228587, t228588); const Value t228590 = add(t228589, Value(s2_93026)); put(t228587, t228588, t228590); t228590; });
(void)({ const Value t228591 = o_93024; const Value t228592 = Value(12.0); const Value t228593 = element(t228591, t228592); const double t228594 = (num(t228593) - s2_93026); put(t228591, t228592, Value(t228594)); t228594; });
return undefined;
}
// fx 138072
Value w15937(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93114 = c[0]; Value r_93115 = c[1]; 
return ({ Value t228881 = G.Fx_4252; add(t228881, Value(({ double t228880 = ({ double t228879 = (num(f3_93114) * G.Fc_4255); (t228879 - (num(r_93115) * G.Fs_4256)); }); (t228880 * num(G.Fk_4254)); }))); });
}
// pick 138497
Value w15962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_93176 = c[0]; Value list5_93177 = c[1]; 
Value old3_93178 = ({ const Value t229066 = element(get(self, NM(1271), SITE(144469)), name_93176); truthy(t229066) ? t229066 : ({ Value t229065 = get(self, NM(1271), SITE(144470)); ({ const Value t229064 = Value(array()); put(t229065, name_93176, t229064); t229064; }); }); });
Value w_93179 = Value(0.0);
for (Walk t229067(list5_93177); t229067.next();) { Value q2_93181 = t229067.now();
if (!truthy(({ const Value t229068 = old3_93178; ({ const Value t229069[] = {element(q2_93181, 1.0)}; invoke(t229068, NM(277), SITE(144471), t229069, uint32_t(1)); }); }))) {
(void)(w_93179 = ({ Value t229070 = w_93179; add(t229070, element(q2_93181, 0.0)); }));
}
}
if (!truthy(w_93179)) {
{
(void)({ const double t229071 = 0.0; set(old3_93178, NM(54), Value(t229071), SITE(144472)); t229071; });
return ({ const Value t229072 = self; ({ const Value t229073[] = {name_93176, list5_93177}; invoke(t229072, NM(919), SITE(144473), t229073, uint32_t(2)); }); });
}
}
double r_93180 = ({ Value t229074 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); (num(t229074) * num(w_93179)); });
for (Walk t229075(list5_93177); t229075.next();) { Value q2_93182 = t229075.now();
if (((less(element(q2_93182, 0.0), Value(0.0), 1) && !truthy(({ const Value t229076 = old3_93178; ({ const Value t229077[] = {element(q2_93182, 1.0)}; invoke(t229076, NM(277), SITE(144474), t229077, uint32_t(1)); }); }))) && ((r_93180 = ({ double t229078 = r_93180; (t229078 - num(element(q2_93182, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t229079 = old3_93178; ({ const Value t229080[] = {element(q2_93182, 1.0)}; invoke(t229079, NM(2), SITE(144475), t229080, uint32_t(1)); }); });
if (({ Value t229081 = lengthOf(old3_93178, SITE(144476)); less(t229081, Value(Jmin(2.0, (num(lengthOf(list5_93177, SITE(144477))) - 1.0))), 1); })) {
(void)({ const Value t229082 = old3_93178; invoke(t229082, NM(242), SITE(144478), nullptr, uint32_t(0)); });
}
return element(q2_93182, 1.0);
}
}
}
return element(element(list5_93177, 0.0), 1.0);
}
// function 143891
Value w16579(const Call& c) { Globals& G = *now_; (void)c;     Value e_95661 = c[0]; 
return Value((({ Value t237862 = ({ const Value t237859[] = {e_95661, TX(14034), TX(8207), TX(1903), TX(14036), TX(7581)}; call(G.at12_4391, undefined, t237859, uint32_t(6)); }); (num(t237862) * num(({ Value t237861 = ({ Value t237860 = get(e_95661, NM(263), SITE(152059)); add(t237860, get(e_95661, NM(3664), SITE(152060))); }); add(t237861, Value((0.5 * num(get(e_95661, NM(3663), SITE(152061)))))); }))); }) * 0.7));
}
// function 143905
Value w16592(const Call& c) { Globals& G = *now_; (void)c;     Value e_95674 = c[0]; 
return Value(({ double t237966 = ({ Value t237963 = ({ const Value t237960 = e_95674; ({ const Value t237961[] = {TX(182), TX(3334)}; invoke(t237960, NM(53), SITE(152110), t237961, uint32_t(2)); }); }); (num(t237963) * num(({ const Value t237962[] = {e_95674, Value(18.6), Value(21.0)}; call(G.hours_4392, undefined, t237962, uint32_t(3)); }))); }); (t237966 * num(({ const Value t237964 = e_95674; ({ const Value t237965[] = {Value(186.0), Value(236.0)}; invoke(t237964, NM(395), SITE(152111), t237965, uint32_t(2)); }); }))); }));
}
// open7 143927
Value w16613(const Call& c) { (void)c;     Value a2_95695 = c[0]; Value b_95696 = c[1]; Value t238072 = c[2]; if (t238072.undef()) t238072 = Value(8.0); Value t_95697 = t238072; 
return Value(function(w16614, "", 1, {a2_95695, b_95696, t_95697}, 2));
}
// function 144060
Value w16687(const Call& c) { (void)c;     Value e_95777 = c[0]; 
return Value((({ double t238453 = ({ Value t238450 = ({ const Value t238446 = e_95777; ({ const Value t238447[] = {TX(1761)}; invoke(t238446, NM(53), SITE(152359), t238447, uint32_t(1)); }); }); (num(t238450) * num(({ const Value t238448 = e_95777; ({ const Value t238449[] = {Value((-2.0)), Value(4.0)}; invoke(t238448, NM(377), SITE(152360), t238449, uint32_t(2)); }); }))); }); (t238453 * num(add(Value(0.35), ({ const Value t238451 = e_95777; ({ const Value t238452[] = {Value(60.0), Value(215.0)}; invoke(t238451, NM(395), SITE(152361), t238452, uint32_t(2)); }); })))); }) * 1.7));
}
// function 144098
Value w16722(const Call& c) { (void)c;     Value e_95812 = c[0]; 
return Value((({ Value t238674 = ({ const Value t238670 = e_95812; ({ const Value t238671[] = {TX(8156), TX(182), TX(52), TX(3334)}; invoke(t238670, NM(53), SITE(152485), t238671, uint32_t(4)); }); }); (num(t238674) * num(({ const Value t238672 = e_95812; ({ const Value t238673[] = {Value(3.0), Value(9.0)}; invoke(t238672, NM(377), SITE(152486), t238673, uint32_t(2)); }); }))); }) * 1.1));
}
// function 144147
Value w16774(const Call& c) { (void)c;     Value e_95864 = c[0]; 
return Value(({ double t239053 = ({ Value t239050 = ({ Value t239047 = get(e_95864, NM(326), SITE(152691)); add(t239047, Value((0.6 * num(get(e_95864, NM(3664), SITE(152692)))))); }); (num(t239050) * num(({ const Value t239048 = e_95864; ({ const Value t239049[] = {TX(1903)}; invoke(t239048, NM(53), SITE(152693), t239049, uint32_t(1)); }); }))); }); (t239053 * num(add(Value(0.4), ({ const Value t239051 = e_95864; ({ const Value t239052[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t239051, NM(395), SITE(152694), t239052, uint32_t(3)); }); })))); }));
}
// function 144148
Value w16777(const Call& c) { (void)c;     Value e_95867 = c[0]; 
return Value((({ Value t239068 = ({ Value t239065 = ({ double t239064 = (0.35 * num(get(e_95867, NM(263), SITE(152699)))); add(Value(t239064), get(e_95867, NM(3664), SITE(152700))); }); add(t239065, get(e_95867, NM(326), SITE(152701))); }); (num(t239068) * num(({ const Value t239066 = e_95867; ({ const Value t239067[] = {TX(3334), TX(182), TX(8156), TX(57), TX(52)}; invoke(t239066, NM(53), SITE(152702), t239067, uint32_t(5)); }); }))); }) * 0.9));
}
// start 145350
Value w16930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_96419 = c[0]; 
bool own8_96420 = equal(get(p_96419, NM(2093), SITE(154666)), TX(204));

if (((!own8_96420 && less(get(p_96419, NM(3609), SITE(154667)), Value(2.0), 0)) && ({ Value t241190 = lengthOf(({ const Value t241188 = get(self, NM(1358), SITE(154668)); ({ const Value t241189[] = {Value(function(w16932, "", 1, {p_96419}, 2))}; invoke(t241188, NM(52), SITE(154669), t241189, uint32_t(1)); }); }), SITE(154670)); less(t241190, Value((truthy(f16931(p_96419)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_96422 = made(SHAPE(2337), {get(p_96419, NM(135), SITE(154671)), p_96419, get(self, NM(122), SITE(154672)), ({ Value t241193 = get(self, NM(122), SITE(154673)); add(t241193, Value(({ Value t241192 = get(({ Value t241191 = get(self, NM(3577), SITE(154674)); element(t241191, get(p_96419, NM(135), SITE(154675))); }), NM(77), SITE(154676)); (num(t241192) / num(get(p_96419, NM(1590), SITE(154677)))); }))); })});
(void)({ const Value t241194 = get(self, NM(1358), SITE(154678)); ({ const Value t241195[] = {v_96422}; invoke(t241194, NM(2), SITE(154679), t241195, uint32_t(1)); }); });
(void)({ Value t241197; t241197 = ({ const Value t241198 = self; const Value t241199 = get(t241198, NM(1913), SITE(154680)); if (t241199.none()) goto L241196; ({ const Value t241200[] = {made(SHAPE(2338), {get(self, NM(122), SITE(154681)), get(p_96419, NM(135), SITE(154682)), get(p_96419, NM(903), SITE(154683)), get(p_96419, NM(2093), SITE(154684)), get(p_96419, NM(337), SITE(154685)), get(self, NM(1830), SITE(154686)), get(self, NM(197), SITE(154687)), Value(!!truthy(get(p_96419, NM(53), SITE(154688))))})}; call(t241199, t241198, t241200, uint32_t(1)); }); }); L241196: t241197; });
(void)({ const Value t241201 = self; ({ const Value t241202[] = {v_96422}; invoke(t241201, NM(2116), SITE(154689), t241202, uint32_t(1)); }); });
return v_96422;
}
// recall 146178
Value w17009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_96771 = ({ const Value t242335 = ({ const Value t242333 = G.store4_4339; ({ const Value t242334[] = {TX(14124), null}; invoke(t242333, NM(176), SITE(155802), t242334, uint32_t(2)); }); }); truthy(t242335) ? t242335 : Value(object()); });
(void)({ const Value t242336 = Value(object()); set(self, NM(2757), t242336, SITE(155803)); t242336; });
(void)({ const Value t242337 = Value(object()); set(self, NM(1896), t242337, SITE(155804)); t242337; });
for (Walk t242338(({ const Value t242340 = global(NM(50), SITE(155805)); ({ const Value t242341[] = {({ const Value t242342 = get(m3_96771, NM(221), SITE(155806)); truthy(t242342) ? t242342 : Value(object()); })}; invoke(t242340, NM(51), SITE(155807), t242341, uint32_t(1)); }); })); t242338.next();) { const Value t242339 = listOf(t242338.now()); Value k_96773 = element(t242339, 0.0); Value l_96774 = element(t242339, 1.0);
{
Value w_96775 = ({ const Value t242343 = regex(TX(14125), ""); ({ const Value t242344[] = {k_96773}; invoke(t242343, NM(229), SITE(155808), t242344, uint32_t(1)); }); });
if (truthy(({ const Value t242345 = w_96775; !truthy(t242345) ? t242345 : Value(equal(Value(kindOf(l_96774)), TX(100))); }))) {
(void)({ Value t242351 = get(self, NM(2757), SITE(155811)); ({ const Value t242350 = ({ const Value t242348 = ({ const Value t242346 = l_96774; ({ const Value t242347[] = {TX(197)}; invoke(t242346, NM(20), SITE(155809), t242347, uint32_t(1)); }); }); ({ const Value t242349[] = {Value(function(w17010, "", 1, {w_96775}, 2))}; invoke(t242348, NM(16), SITE(155810), t242349, uint32_t(1)); }); }); put(t242351, k_96773, t242350); t242350; }); });
}
}
}
Value now4_96772 = ({ const Value t242352 = global(NM(511), SITE(155812)); invoke(t242352, NM(939), SITE(155813), nullptr, uint32_t(0)); });
for (Walk t242353(({ const Value t242355 = global(NM(50), SITE(155814)); ({ const Value t242356[] = {({ const Value t242357 = get(m3_96771, NM(182), SITE(155815)); truthy(t242357) ? t242357 : Value(object()); })}; invoke(t242355, NM(51), SITE(155816), t242356, uint32_t(1)); }); })); t242353.next();) { const Value t242354 = listOf(t242353.now()); Value id_96777 = element(t242354, 0.0); Value t_96778 = element(t242354, 1.0);
if ((({ double t242358 = (num(now4_96772) - num(t_96778)); (t242358 < G.AGAIN2_4462); }) && less(t_96778, now4_96772, 2))) {
(void)({ const Value t242359 = t_96778; put(get(self, NM(1896), SITE(155817)), id_96777, t242359); t242359; });
}
}
return undefined;
}
// draw 147684
Value w17189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97511 = c[0]; Value light4_97512 = c[1]; 
if (!truthy(get(get(self, NM(77), SITE(157582)), NM(7), SITE(157583)))) {
return undefined;
}
if (!truthy(get(G.CHIP_43, NM(1923), SITE(157584)))) {
(void)({ Value t244566; t244566 = ({ const Value t244568 = ({ const Value t244567 = get(G.CHIP_43, NM(283), SITE(157585)); if (t244567.none()) goto L244565; get(t244567, NM(2192), SITE(157586)); }); if (t244568.none()) goto L244565; ({ const Value t244569[] = {Value(false)}; invoke(t244568, NM(2414), SITE(157587), t244569, uint32_t(1)); }); }); L244565: t244566; });
}
(void)({ Value t244571; t244571 = ({ const Value t244572 = get(self, NM(77), SITE(157588)); const Value t244573 = get(t244572, NM(2414), SITE(157589)); if (t244573.none()) goto L244570; ({ const Value t244574[] = {get(G.CHIP_43, NM(1923), SITE(157590))}; call(t244573, t244572, t244574, uint32_t(1)); }); }); L244570: t244571; });
{ Finally fin_244575([&] {
(void)({ Value t244577; t244577 = ({ const Value t244578 = get(self, NM(77), SITE(157591)); const Value t244579 = get(t244578, NM(75), SITE(157592)); if (t244579.none()) goto L244576; call(t244579, t244578, nullptr, uint32_t(0)); }); L244576: t244577; });
});
{
(void)({ const Value t244580 = self; ({ const Value t244581[] = {t_97511, light4_97512}; invoke(t244580, NM(267), SITE(157593), t244581, uint32_t(2)); }); });
}
}
return undefined;
}
// place_ 147897
Value w17206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244917 = ({ Value t244916 = G.SITES_3322; element(t244916, get(self, NM(49), SITE(157910))); }); truthy(t244917) ? t244917 : get(G.SITES_3322, NM(447), SITE(157911)); });
}
// floor 148093
Value w17242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_97736 = c[0]; Value y12_97737 = c[1]; 
const Value t245297 = get(self, NM(988), SITE(158264)); needObject(t245297); Value c2_97738 = get(t245297, NM(128), SITE(158265)); Value box10_97739 = get(t245297, NM(82), SITE(158266)); Value L3_97740 = get(t245297, NM(171), SITE(158267)); Value here3_97741 = get(t245297, NM(120), SITE(158268));
(void)({ Value t245299 = get(self, NM(988), SITE(158269)); ({ const Value t245298 = listed({add(y02_97736, Value(3.0)), y12_97737}); set(t245299, NM(423), t245298, SITE(158270)); t245298; }); });
(void)({ const Value t245301 = ({ const Value t245300[] = {get(self, NM(1305), SITE(158271))}; call(G.css2_1628, undefined, t245300, uint32_t(1)); }); set(c2_97738, NM(25), t245301, SITE(158272)); t245301; });
(void)({ const Value t245302 = c2_97738; ({ const Value t245303[] = {get(box10_97739, NM(7), SITE(158273)), y02_97736, get(box10_97739, NM(4), SITE(158274)), Value((num(y12_97737) - num(y02_97736)))}; invoke(t245302, NM(44), SITE(158275), t245303, uint32_t(4)); }); });
(void)({ const Value t245304 = self; ({ const Value t245305[] = {y02_97736, y12_97737}; invoke(t245304, NM(133), SITE(158276), t245305, uint32_t(2)); }); });
if (less(get(here3_97741, NM(488), SITE(158277)), Value(0.04), 1)) {
{
Value g_97742 = ({ const Value t245306 = c2_97738; ({ const Value t245307[] = {Value(0.0), y02_97736, Value(0.0), y12_97737}; invoke(t245306, NM(265), SITE(158278), t245307, uint32_t(4)); }); }); Value s2_97743 = ({ const Value t245308[] = {get(L3_97740, NM(274), SITE(158279)), G.WHITE30_4481, Value((0.15 * num(get(L3_97740, NM(263), SITE(158280)))))}; call(G.mixc2_1629, undefined, t245308, uint32_t(3)); }); double a2_97744 = ({ Value t245309 = get(here3_97741, NM(488), SITE(158281)); (num(t245309) * (1.0 - num(get(here3_97741, NM(2906), SITE(158282))))); });
(void)({ const Value t245310 = g_97742; ({ const Value t245311[] = {Value(0.0), ({ const Value t245312[] = {s2_97743, Value((0.34 * a2_97744))}; call(G.css2_1628, undefined, t245312, uint32_t(2)); })}; invoke(t245310, NM(43), SITE(158283), t245311, uint32_t(2)); }); });
(void)({ const Value t245313 = g_97742; ({ const Value t245314[] = {Value(1.0), ({ const Value t245315[] = {({ const Value t245316[] = {get(L3_97740, NM(13), SITE(158284)), get(L3_97740, NM(78), SITE(158285)), Value(0.4)}; call(G.mixc2_1629, undefined, t245316, uint32_t(3)); }), Value((0.22 * a2_97744))}; call(G.css2_1628, undefined, t245315, uint32_t(2)); })}; invoke(t245313, NM(43), SITE(158286), t245314, uint32_t(2)); }); });
(void)({ const Value t245317 = g_97742; set(c2_97738, NM(25), t245317, SITE(158287)); t245317; });
(void)({ const Value t245318 = c2_97738; ({ const Value t245319[] = {get(box10_97739, NM(7), SITE(158288)), y02_97736, get(box10_97739, NM(4), SITE(158289)), Value((num(y12_97737) - num(y02_97736)))}; invoke(t245318, NM(44), SITE(158290), t245319, uint32_t(4)); }); });
}
}
if (less(get(here3_97741, NM(665), SITE(158291)), Value(0.03), 1)) {
{
(void)({ const Value t245323 = ({ const Value t245320[] = {({ const Value t245321 = L3_97740; ({ const Value t245322[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t245321, NM(267), SITE(158292), t245322, uint32_t(1)); }); }), Value((0.4 * num(get(here3_97741, NM(665), SITE(158293)))))}; call(G.css2_1628, undefined, t245320, uint32_t(2)); }); set(c2_97738, NM(25), t245323, SITE(158294)); t245323; });
(void)({ const Value t245324 = c2_97738; ({ const Value t245325[] = {get(box10_97739, NM(7), SITE(158295)), y02_97736, get(box10_97739, NM(4), SITE(158296)), Value((num(y12_97737) - num(y02_97736)))}; invoke(t245324, NM(44), SITE(158297), t245325, uint32_t(4)); }); });
}
}
return undefined;
}
// P14 148560
Value f17306(Value q2_98159, Value y_98160, Value finish2_98116, double m3_98136, double foot8_98135, Value box10_98120, Value K_98118, Value s2_98122, Value k_98117) { 
return listed({({ Value t246150 = f17300(finish2_98116, box10_98120, K_98118, s2_98122, k_98117); add(t246150, Value((num(q2_98159) * m3_98136))); }), Value((foot8_98135 - (num(y_98160) * m3_98136)))});
}
// rest 149111
Value w17348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t246797 = ({ const double t246796 = ({ const double t246795 = 0.0; set(self, NM(110), Value(t246795), SITE(159605)); t246795; }); set(self, NM(236), Value(t246796), SITE(159606)); t246796; }); set(self, NM(96), Value(t246797), SITE(159607)); t246797; });
(void)({ const Value t246798 = ({ 0.0; undefined; }); set(self, NM(1200), t246798, SITE(159608)); t246798; });
return undefined;
}
// watch 149482
Value w17382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98506 = c[0]; 
(void)({ const double t247286 = ({ const double t247285 = ({ const double t247284 = ({ const double t247283 = 0.0; set(self, NM(1096), Value(t247283), SITE(160181)); t247283; }); set(self, NM(3798), Value(t247284), SITE(160182)); t247284; }); set(self, NM(91), Value(t247285), SITE(160183)); t247285; }); set(self, NM(833), Value(t247286), SITE(160184)); t247286; });
Box* at14_98507 = box(null); Box* tap_98508 = box(Value(0.0));
(void)({ const Value t247287 = TX(203); set(get(el2_98506, NM(22), SITE(160185)), NM(3799), t247287, SITE(160186)); t247287; });
Value end_98509 = Value(function(w17383, "end", 1, {Value(reinterpret_cast<uint64_t>(at14_98507), 0), Value(reinterpret_cast<uint64_t>(tap_98508), 0), self}, 2));
Box* go4_98510 = box(null);
(void)({ const Value t247288 = el2_98506; ({ const Value t247289[] = {TX(4810), Value(function(w17384, "", 1, {Value(reinterpret_cast<uint64_t>(go4_98510), 0), Value(reinterpret_cast<uint64_t>(at14_98507), 0), el2_98506, self}, 2))}; invoke(t247288, NM(2354), SITE(160187), t247289, uint32_t(2)); }); });
(void)({ const Value t247290 = el2_98506; ({ const Value t247291[] = {TX(4811), Value(function(w17385, "", 1, {Value(reinterpret_cast<uint64_t>(go4_98510), 0), Value(reinterpret_cast<uint64_t>(at14_98507), 0), self}, 2))}; invoke(t247290, NM(2354), SITE(160188), t247291, uint32_t(2)); }); });
(void)({ const Value t247292 = el2_98506; ({ const Value t247293[] = {TX(4812), end_98509}; invoke(t247292, NM(2354), SITE(160189), t247293, uint32_t(2)); }); });
(void)({ const Value t247294 = el2_98506; ({ const Value t247295[] = {TX(4813), end_98509}; invoke(t247294, NM(2354), SITE(160190), t247295, uint32_t(2)); }); });
return undefined;
}
// clutch2 150578
Value w17499(const Call& c) { (void)c;     Value v_98988 = c[0]; 
return Value((less(v_98988, Value(0.2), 0) ? (num(v_98988) * 2.25) : (less(v_98988, Value(0.85), 0) ? (0.45 + (((num(v_98988) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_98988) - 0.85) / 0.75)))));
}
// function 151052
Value w17552(const Call& c) { (void)c;     Value n3_99118 = c[0]; Value x_99119 = c[1]; 
return add(n3_99118, get(x_99119, NM(1958), SITE(162445)));
}
// lines 151846
Value w17648(const Call& c) { Globals& G = *now_; (void)c;     Value x_99210 = c[0]; 
return ({ Arr* t249420 = array(13); t249420->push(listed({TX(2), TX(14732)})); t249420->push(listed({TX(14364), TX(14733), TX(13739)})); t249420->push(listed({TX(1392), TX(14734)})); t249420->push(listed({TX(2452), TX(14735), TX(14736)})); spread(t249420, (truthy(({ const Value t249421[] = {x_99210}; call(G.told2_4579, undefined, t249421, uint32_t(1)); })) ? listed({listed({TX(2452), TX(14737), TX(180)})}) : (equal(get(get(x_99210, NM(181), SITE(162536)), NM(1982), SITE(162537)), TX(2958)) ? listed({listed({TX(2452), TX(14738), TX(180)})}) : (truthy(get(get(x_99210, NM(181), SITE(162534)), NM(1982), SITE(162535))) ? listed({listed({TX(2452), TX(14739), TX(180)})}) : Value(array()))))); t249420->push(listed({TX(14364), TX(14740), TX(4532)})); spread(t249420, (truthy(get(get(x_99210, NM(181), SITE(162538)), NM(3865), SITE(162539))) ? listed({listed({TX(2), TX(14741)}), listed({TX(2452), TX(14742), TX(14743)}), listed({TX(2), TX(14744)}), listed({TX(2452), TX(14745), TX(14746)})}) : listed({listed({TX(1392), TX(14747)}), listed({TX(2), TX(14748)}), listed({TX(2452), TX(14749), TX(14746)}), listed({TX(2452), TX(14750), TX(14746)}), listed({TX(2452), TX(14751), TX(6409)}), listed({TX(2452), TX(14752), TX(6409)})}))); t249420->push(listed({TX(1392), TX(14753)})); t249420->push(listed({TX(2452), TX(14754), TX(180)})); t249420->push(listed({TX(2452), TX(14755), TX(180)})); t249420->push(listed({TX(1392), TX(14756)})); t249420->push(listed({TX(2), TX(14757)})); t249420->push(listed({TX(2452), TX(14758), TX(180)})); Value{t249420}; });
}
// log 152328
Value w17787(const Call& c) { (void)c;      
return TX(15292);
}
// function 152404
Value w17810(const Call& c) { (void)c;     Value x_99361 = c[0]; 
return get(get(x_99361, NM(181), SITE(162768)), NM(1986), SITE(162769));
}
// bell4 152673
Value w17848(const Call& c) { (void)c;     Value s2_99408 = c[0]; 
return Value(({ double t249598 = std::sqrt(((-2.0) * std::log((1.0 - f4969(s2_99408))))); (t249598 * std::cos(((2.0 * M_PI) * f4969(s2_99408)))); }));
}
// function 153148
Value w17947(const Call& c) { (void)c;     const Value t249926 = listOf(c[0]); Value n3_99614 = element(t249926, 0.0); Value name_99615 = element(t249926, 1.0); Value note2_99616 = element(t249926, 2.0); Value price2_99617 = element(t249926, 3.0); Value joke_99618 = element(t249926, 4.0); Value too_99619 = element(t249926, 5.0); 
return made(SHAPE(2464), {n3_99614, name_99615, note2_99616, price2_99617, Value(!!truthy(joke_99618)), listed({TX(2525), too_99619}), Value(true)});
}
// plain10 153178
Value w17965(const Call& c) { (void)c;     Value car3_99640 = c[0]; Value x_99641 = c[1]; 
return Value(({ Value t249985 = ({ const Value t249983 = get(x_99641, NM(236), SITE(163081)); !t249983.none() ? t249983 : Value(1.0); }); less(t249985, Value((0.35 - ((0.3 * num(({ const Value t249984 = get(car3_99640, NM(1973), SITE(163082)); truthy(t249984) ? t249984 : Value(0.0); }))) / 100.0))), 3); }));
}
// function 153183
Value w17971(const Call& c) { (void)c;     Value q2_99652 = c[0]; 
return Value(!truthy(({ const Value t250007 = regex(TX(15364), ""); ({ const Value t250008[] = {get(q2_99652, NM(854), SITE(163106))}; invoke(t250007, NM(210), SITE(163107), t250008, uint32_t(1)); }); })));
}
// function 153427
Value w17987(const Call& c) { (void)c;     Value q2_99675 = c[0]; 
return Value(equal(get(q2_99675, NM(135), SITE(163145)), TX(1285)));
}
// text 153602
Value w18035(const Call& c) { Globals& G = *now_; (void)c;     Value r_99736 = c[0]; 
return glue({({ const Value t250164[] = {({ const Value t250165[] = {r_99736}; call(G.he_4676, undefined, t250165, uint32_t(1)); })}; call(G.cap3_4678, undefined, t250164, uint32_t(1)); }), TX(15394), ({ const Value t250166[] = {r_99736}; call(G.he_4676, undefined, t250166, uint32_t(1)); }), TX(15395)});
}
// runin 154100
Value w18152(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99951 = c[0]; Value id_99952 = c[1]; 
(void)({ const Value t250885[] = {s2_99951}; call(G.free2_4792, undefined, t250885, uint32_t(1)); });
Value c2_99953 = ({ const Value t250886[] = {s2_99951, id_99952}; call(G.own7_4719, undefined, t250886, uint32_t(2)); });
(void)({ const Value t250887[] = {Value(!truthy(({ Value t250889; t250889 = ({ const Value t250890 = c2_99953; if (t250890.none()) goto L250888; get(t250890, NM(1929), SITE(163744)); }); L250888: t250889; }))), TX(15519)}; call(G.need2_4791, undefined, t250887, uint32_t(2)); });
(void)({ const Value t250891[] = {({ const Value t250894 = ({ const Value t250893 = c2_99953; !truthy(t250893) ? t250893 : ({ const Value t250892[] = {s2_99951, c2_99953}; call(G.ready6_4716, undefined, t250892, uint32_t(2)); }); }); !truthy(t250894) ? t250894 : Value(less(get(c2_99953, NM(1501), SITE(163745)), Value(800.0), 0)); }), TX(15519)}; call(G.need2_4791, undefined, t250891, uint32_t(2)); });
(void)({ const Value t250895[] = {s2_99951, Value(G.RUNIN_4667)}; call(G.cash_4794, undefined, t250895, uint32_t(2)); });
(void)({ const Value t250896[] = {s2_99951}; call(G.evening_4793, undefined, t250896, uint32_t(1)); });
(void)({ const Value t250897 = c2_99953; const Value t250899 = get(t250897, NM(1501), SITE(163746)); const Value t250900 = add(t250899, Value(270.0)); set(t250897, NM(1501), t250900, SITE(163747)); t250900; });
if (truthy(get(c2_99953, NM(1933), SITE(163748)))) {
(void)({ const Value t250901 = c2_99953; const Value t250903 = get(t250901, NM(1933), SITE(163749)); const Value t250904 = add(t250903, Value(270.0)); set(t250901, NM(1933), t250904, SITE(163750)); t250904; });
}
(void)({ const Value t250905[] = {c2_99953, Value(0.05)}; call(G.learn_4737, undefined, t250905, uint32_t(2)); });
(void)f4981(s2_99951, Value((-G.RUNIN_4667)), TX(40));
if (less(get(c2_99953, NM(1501), SITE(163751)), Value(800.0), 3)) {
{
(void)({ const double t250906 = 9999.0; set(c2_99953, NM(1501), Value(t250906), SITE(163752)); t250906; });
(void)({ const Value t250907[] = {s2_99951, glue({({ const Value t250908[] = {get(c2_99953, NM(110), SITE(163753))}; call(G.The_4626, undefined, t250908, uint32_t(1)); }), TX(15520), ({ const Value t250909[] = {s2_99951, TX(4463), listed({TX(15521), TX(15522), TX(15523)})}; call(G.say2_4613, undefined, t250909, uint32_t(3)); })}), TX(2786)}; call(G.note_4681, undefined, t250907, uint32_t(3)); });
}
}
return undefined;
}
// k 154594
bool f18222(Value i_100110) { Globals& G = *now_; 
return ((!truthy(({ const Value t251516 = listed({TX(3025), TX(1159)}); ({ const Value t251517[] = {({ Value t251519; t251519 = ({ const Value t251520 = element(G.CARS4_4615, i_100110); if (t251520.none()) goto L251518; get(t251520, NM(56), SITE(164272)); }); L251518: t251519; })}; invoke(t251516, NM(277), SITE(164273), t251517, uint32_t(1)); }); })) && !equal(({ Value t251522; t251522 = ({ const Value t251523 = element(G.CARS4_4615, i_100110); if (t251523.none()) goto L251521; get(t251523, NM(94), SITE(164274)); }); L251521: t251522; }), TX(2379))) && !equal(({ Value t251525; t251525 = ({ const Value t251526 = element(G.CARS4_4615, i_100110); if (t251526.none()) goto L251524; get(t251526, NM(94), SITE(164275)); }); L251524: t251525; }), TX(3031)));
}
// lent 154698
Value w18235(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100133 = c[0]; Value d_100134 = c[1]; 
return ({ Obj* t251574 = object(21); t251574->put(NM(49), TX(15350)); copyInto(t251574, (truthy(({ Value t251576; t251576 = ({ const Value t251577 = get(s2_100133, NM(1984), SITE(164313)); if (t251577.none()) goto L251575; get(t251577, NM(48), SITE(164314)); }); L251575: t251576; })) ? made(SHAPE(756), {Value(1.0)}) : Value(object()))); t251574->put(NM(110), get(d_100134, NM(110), SITE(164315))); t251574->put(NM(1840), Value(92.0)); t251574->put(NM(1847), Value(92.0)); t251574->put(NM(1919), Value(92.0)); t251574->put(NM(1921), Value(95.0)); t251574->put(NM(6), Value(95.0)); t251574->put(NM(1696), made(SHAPE(753), {get(({ Value t251578 = G.CARS4_4615; element(t251578, get(d_100134, NM(110), SITE(164316))); }), NM(94), SITE(164317)), Value(90.0)})); t251574->put(NM(870), Value(array())); t251574->put(NM(1912), Value(array())); t251574->put(NM(1501), Value(9999.0)); t251574->put(NM(531), Value(object())); t251574->put(NM(1922), Value(1.0)); t251574->put(NM(2048), made(SHAPE(757), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t251574->put(NM(924), Value(0.0)); t251574->put(NM(1915), null); t251574->put(NM(1913), Value(array())); t251574->put(NM(1450), Value(0.0)); t251574->put(NM(1952), Value(true)); t251574->put(NM(2028), get(d_100134, NM(2028), SITE(164318))); Value{t251574}; });
}
// function 155694
Value w18289(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100236 = c.fn->held_()[0]; const Value refs_100240 = c.fn->held_()[1];  Value x_100254 = c[0]; 
return ({ const Value t251891[] = {get(get(x_100254, NM(554), SITE(164664)), NM(64), SITE(164665)), listed({TX(3621), get(x_100254, NM(135), SITE(164666))}), made(SHAPE(2493), {({ const Value t251893 = glue({get(get(x_100254, NM(554), SITE(164667)), NM(37), SITE(164668)), TX(197), ({ const Value t251892[] = {get(x_100254, NM(554), SITE(164669)), s2_100236}; call(G.paid_4866, undefined, t251892, uint32_t(2)); })}); invoke(t251893, NM(1056), SITE(164670), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t251894 = global(NM(14), SITE(164671)); ({ Arr* t251895 = array(1); spread(t251895, ({ Arr* t251896 = array(2); spread(t251896, ({ const Value t251901 = ({ const Value t251899 = ({ const Value t251897 = refs_100240; ({ const Value t251898[] = {Value(function(w18290, "", 1, {s2_100236, x_100254}, 2))}; invoke(t251897, NM(16), SITE(164672), t251898, uint32_t(1)); }); }); ({ const Value t251900[] = {Value(function(w18291, "", 1, {}, 2))}; invoke(t251899, NM(52), SITE(164673), t251900, uint32_t(1)); }); }); ({ const Value t251902[] = {Value(function(w18292, "", 1, {}, 2))}; invoke(t251901, NM(16), SITE(164674), t251902, uint32_t(1)); }); })); t251896->push(Value((truthy(get(get(x_100254, NM(554), SITE(164675)), NM(910), SITE(164676))) ? 0.0 : 1000000000.0))); Value{t251896}; })); const Value t251895r = invoke(t251894, NM(287), SITE(164677), t251895->a, uint32_t(t251895->n)); keep(t251895); t251895r; }); })), 1000000000.0))})}; call(G.go_4862, undefined, t251891, uint32_t(3)); });
}
// function 155849
Value w18390(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100446 = c.fn->held_()[0];  Value k_100452 = c[0]; 
return made(SHAPE(2543), {TX(2525), k_100452, Value(0.0), ({ const Value t252891[] = {k_100452}; call(G.carName_4621, undefined, t252891, uint32_t(1)); }), glue({({ const Value t252892[] = {({ const Value t252893[] = {s2_100446, k_100452}; call(G.newPrice_4696, undefined, t252893, uint32_t(2)); })}; call(G.money_4604, undefined, t252892, uint32_t(1)); }), TX(2762), (({ Value t252895 = ({ const Value t252894[] = {s2_100446, k_100452}; call(G.newPrice_4696, undefined, t252894, uint32_t(2)); }); less(t252895, get(s2_100446, NM(885), SITE(165649)), 1); }) ? TX(16054) : glue({lengthOf(element(G.PAINTS_1257, k_100452), SITE(165648)), TX(16055)}))}), listed({({ const Value t252896[] = {({ const Value t252897[] = {k_100452}; call(G.carName_4621, undefined, t252897, uint32_t(1)); }), listed({TX(16049), k_100452})}; call(G.go_4862, undefined, t252896, uint32_t(2)); })})});
}
// diary 155876
Value w18416(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100495 = c[0]; 
Value k_100496 = ({ const Value t253096 = G.TALE_4871; ({ const Value t253097[] = {s2_100495}; invoke(t253096, NM(1877), SITE(165884), t253097, uint32_t(1)); }); }); Value t_100497 = ({ const Value t253101 = ({ Value t253099; t253099 = ({ const Value t253100 = get(s2_100495, NM(1984), SITE(165885)); if (t253100.none()) goto L253098; get(t253100, NM(1361), SITE(165886)); }); L253098: t253099; }); truthy(t253101) ? t253101 : Value(array()); });
return made(SHAPE(2552), {TX(3620), TX(3655), TX(2), G.SCREENS_4864, get(s2_100495, NM(2036), SITE(165887)), ({ Arr* t253102 = array(2); spread(t253102, (truthy(lengthOf(k_100496, SITE(165889))) ? listed({made(SHAPE(2553), {Value(1.0), TX(16146), Value(toStr(lengthOf(k_100496, SITE(165888)))), k_100496, Value(array())})}) : Value(array()))); spread(t253102, (truthy(lengthOf(t_100497, SITE(165892))) ? listed({made(SHAPE(2553), {Value(1.0), TX(16147), Value(toStr(lengthOf(t_100497, SITE(165890)))), ({ const Value t253103 = t_100497; ({ const Value t253104[] = {Value(function(w18417, "", 1, {}, 2))}; invoke(t253103, NM(16), SITE(165891), t253104, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t253102}; })});
}
// sum5 156086
bool f18462(Value k_100607, bool yes_100608, double need3_100609, Value n3_100597, double q2_100598) { 
if (yes_100608) {
(void)({ const Value t253452 = add(({ const Value t253451 = element(n3_100597, k_100607); truthy(t253451) ? t253451 : Value(0.0); }), Value(q2_100598)); put(n3_100597, k_100607, t253452); t253452; });
}
return less(element(n3_100597, k_100607), Value(need3_100609), 3);
}
// LOW 156283
Value w18495(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW9_4896);
}
// function 156846
Value w18524(const Call& c) { (void)c;     Value c2_100743 = c[0]; 
return ({ const Value t253790 = c2_100743; ({ const Value t253791[] = {TX(797), Value(function(w18525, "", 1, {c2_100743}, 2))}; invoke(t253790, NM(2212), SITE(166754), t253791, uint32_t(2)); }); });
}
// constructor 157200
Value w18575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t254254[] = {null}; superCall(self, c.fn, t254254, uint32_t(1), fresh); });
(void)({ const double t254255 = 1.0; set(get(self, NM(1659), SITE(167185)), NM(2469), Value(t254255), SITE(167186)); t254255; });
return self;
}
// S15 157404
Value w18606(const Call& c) { Globals& G = *now_; (void)c;     Value t_100976 = c[0]; Value a2_100977 = c[1]; Value b_100978 = c[2]; 
return ({ const Value t254401[] = {Value(({ double t254402 = (num(t_100976) - num(a2_100977)); (t254402 / (num(b_100978) - num(a2_100977))); }))}; call(G.ease13_4920, undefined, t254401, uint32_t(1)); });
}
// DIM 157497
Value w18627(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_4956;
}
// function 158281
Value w18720(const Call& c) { (void)c;     Value c2_101217 = c[0]; 
return ({ const Value t255004 = get(get(c2_101217, NM(633), SITE(167740)), NM(258), SITE(167741)); ({ const Value t255005[] = {Value(function(w18721, "", 2, {c2_101217}, 2))}; invoke(t255004, NM(21), SITE(167742), t255005, uint32_t(1)); }); });
}
// function 158293
Value w18725(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101224 = c.fn->held_()[0];  Value p_101225 = c[0]; 
return ({ const Value t255033[] = {p_101225, get(c2_101224, NM(122), SITE(167761)), get(c2_101224, NM(77), SITE(167762))}; call(G.stove_4971, undefined, t255033, uint32_t(3)); });
}
// function 159238
Value w18898(const Call& c) { (void)c;   const Value r_101561 = c.fn->held_()[0]; const Value c2_101555 = c.fn->held_()[1]; Box* n3_101559 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_101564 = c[0]; 
return ({ const Value t255857 = p_101564; ({ const Value t255858[] = {Value(0.0), Value(0.0), Value(function(w18899, "", 1, {r_101561}, 2)), ({ double t255861 = ({ Value t255860 = get(c2_101555, NM(122), SITE(168464)); (num(t255860) * (1.4 + (1.2 * num(({ const Value t255859[] = {Value(3.0)}; call(r_101561, undefined, t255859, uint32_t(1)); }))))); }); add(Value(t255861), n3_101559->v); })}; invoke(t255857, NM(431), SITE(168465), t255858, uint32_t(4)); }); });
}
// key6 159827
Value w18941(const Call& c) { (void)c;     Value s2_101670 = c[0]; 
return ({ const Value t256253 = listed({get(s2_101670, NM(2174), SITE(168691)), get(s2_101670, NM(2226), SITE(168692)), get(s2_101670, NM(2227), SITE(168693)), get(s2_101670, NM(3942), SITE(168694)), get(s2_101670, NM(3943), SITE(168695)), get(s2_101670, NM(2223), SITE(168696))}); invoke(t256253, NM(17), SITE(168697), nullptr, uint32_t(0)); });
}
// function 160235
Value w19036(const Call& c) { (void)c;     Value c2_101907 = c[0]; 
return Value((less(get(c2_101907, NM(102), SITE(169199)), Value(21.0), 1) || less(get(c2_101907, NM(102), SITE(169200)), Value(5.0), 0)));
}
// close2 161374
Value w19174(const Call& c) { (void)c;     Value G16_102274 = c[0]; 
return Value(({ double t257843 = (Jmax(3.9, num(get(G16_102274, NM(58), SITE(169715)))) + 4.5); (t257843 / (({ Value t257842 = get(G16_102274, NM(58), SITE(169716)); Jmax(num(t257842), (num(get(G16_102274, NM(428), SITE(169717))) * 1.72)); }) + 1.75)); }));
}
// function 162350
Value w19236(const Call& c) { (void)c;     Value c2_102438 = c[0]; 
return ({ const Value t258094 = get(get(c2_102438, NM(425), SITE(169905)), NM(930), SITE(169906)); !truthy(t258094) ? t258094 : Value(less(get(get(c2_102438, NM(425), SITE(169907)), NM(58), SITE(169908)), Value(5.0), 0)); });
}
// function 162535
Value w19293(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102603 = c[0]; 
const Value t258532 = c2_102603; needObject(t258532); Value P14_102604 = get(t258532, NM(633), SITE(170261)); Value x_102605 = add(get(get(get(P14_102604, NM(53), SITE(170262)), NM(3958), SITE(170263)), NM(7), SITE(170264)), Value(0.2)); Value w_102606 = ({ const Value t258533[] = {TX(2886), get(P14_102604, NM(447), SITE(170265)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258533, uint32_t(3)); });
(void)({ const Value t258546 = ({ const Value t258544 = ({ const Value t258542 = ({ const Value t258540 = ({ const Value t258538 = ({ const Value t258536 = ({ const Value t258534 = w_102606; ({ const Value t258535[] = {x_102605, Value(1.0)}; invoke(t258534, NM(918), SITE(170266), t258535, uint32_t(2)); }); }); ({ const Value t258537[] = {Value((-1.0))}; invoke(t258536, NM(644), SITE(170267), t258537, uint32_t(1)); }); }); ({ const Value t258539[] = {TX(762), Value(1.2), made(SHAPE(871), {Value(1.0)})}; invoke(t258538, NM(922), SITE(170268), t258539, uint32_t(3)); }); }); ({ const Value t258541[] = {TX(790), Value(1.8), made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t258540, NM(922), SITE(170269), t258541, uint32_t(3)); }); }); ({ const Value t258543[] = {TX(762), Value(1.6)}; invoke(t258542, NM(922), SITE(170270), t258543, uint32_t(2)); }); }); ({ const Value t258545[] = {get(P14_102604, NM(447), SITE(170271)), Value(1.0)}; invoke(t258544, NM(918), SITE(170272), t258545, uint32_t(2)); }); }); invoke(t258546, NM(75), SITE(170273), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102606, NM(122), SITE(170274)), listed({listed({Value(3.2), TX(2886), TX(16708)})}), Value(array()), Value(function(w19294, "at", 1, {w_102606}, 2))});
}
// seeded 162668
Value w19343(const Call& c) { (void)c;     Value n3_102706 = c[0]; 
Box* s2_102707 = box(Value(({ const double t258747 = Jmod(((num(n3_102706) * 48271.0) + 11.0), 2147483647.0); truthy(t258747) ? t258747 : 1.0; })));
{ double i_102708 = 0.0;
for (; (i_102708 < 5.0); (i_102708 = (i_102708 + 1.0))) {
(void)(s2_102707->v = Value(Jmod((num(s2_102707->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w19344, "", 0, {Value(reinterpret_cast<uint64_t>(s2_102707), 0)}, 2));
}
// due2 163212
Value w19404(const Call& c) { (void)c;      
return Value(0.0);
}
// title 164718
Value w19653(const Call& c) { Globals& G = *now_; (void)c;     Value d_103572 = c[0]; 
return made(SHAPE(2611), {glue({get(d_103572, NM(2058), SITE(173025)), TX(16844), get(d_103572, NM(395), SITE(173026))}), listed({({ const Value t261467[] = {d_103572, made(SHAPE(2691), {TX(3335), Value(17.7), Value(0.0), Value(function(w19654, "play", 1, {d_103572}, 2))})}; call(G.at13_5272, undefined, t261467, uint32_t(2)); })})});
}
// box 165161
Value w19717(const Call& c) { (void)c;     Value v_103798 = c[0]; 
return listed({Value(((0.62 - (num(v_103798) / 2.0)) - 0.4)), Value(((0.62 + (num(v_103798) / 2.0)) + 0.4))});
}
// function 166543
Value w19888(const Call& c) { Globals& G = *now_; (void)c;   const Value b_104536 = c.fn->held_()[0]; const double h4_104532 = num(c.fn->held_()[1]); Box* z_104566 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_104530 = num(c.fn->held_()[3]);  Value p2_104568 = c[0]; 
Value u_104569 = ({ const Value t264186[] = {Value(0.052), Value((-0.098)), b_104536}; call(G.mix35_5342, undefined, t264186, uint32_t(3)); });
(void)({ const Value t264187 = p2_104568; ({ const Value t264188[] = {listed({listed({u_104569, Value((((-h4_104532) / 2.0) - 0.0015))}), listed({add(u_104569, Value(0.002)), Value((less(z_104566->v, Value((th2_104530 - 0.004)), 1) ? ((h4_104532 / 2.0) + 0.001) : ((-h4_104532) / 2.0)))})}), (less(z_104566->v, Value((th2_104530 - 0.004)), 1) ? TX(17146) : TX(17147)), Value(0.0062)}; invoke(t264187, NM(183), SITE(175053), t264188, uint32_t(3)); }); });
return undefined;
}
// cup3 167517
Value w20024(const Call& c) { (void)c;     Value p_105126 = c[0]; Value a2_105127 = c[1]; Value y_105128 = c[2]; Value c2_105129 = c[3]; 
return ({ const Value t265455 = p_105126; ({ const Value t265456[] = {a2_105127, y_105128, Value(function(w20025, "", 1, {c2_105129}, 2))}; invoke(t265455, NM(431), SITE(175925), t265456, uint32_t(3)); }); });
}
// pumpAt 167533
Value w20028(const Call& c) { Globals& G = *now_; (void)c;     Value p_105147 = c[0]; Value a2_105148 = c[1]; Value n3_105149 = c[2]; Value t265487 = c[3]; if (t265487.undef()) t265487 = Value((G.BACK6_5417 - 0.06)); Value y_105150 = t265487; 
return ({ const Value t265488 = p_105147; ({ const Value t265489[] = {a2_105148, y_105150, Value(function(w20029, "", 1, {n3_105149}, 2))}; invoke(t265488, NM(431), SITE(175933), t265489, uint32_t(3)); }); });
}
// one8 167642
Value f20042(Value p_105224, double w_105220, double h4_105221, Value k_105218, Value q2_105217) { 
return ({ const Value t265717 = p_105224; ({ const Value t265718[] = {Value((w_105220 / 2.0)), Value((h4_105221 - (0.06 * num(k_105218)))), Value(function(w20043, "", 1, {q2_105217}, 2))}; invoke(t265717, NM(53), SITE(176029), t265718, uint32_t(3)); }); });
}
// pjob 168044
Value w20104(const Call& c) { (void)c;     Value q2_105392 = c[0]; 
return made(SHAPE(2748), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17376), listed({listed({Value(1.2), TX(693), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4408), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4408), Value((-5.0)), Value(0.6)})}), Value(function(w20105, "back", 1, {}, 2)), Value(function(w20108, "live", 2, {q2_105392}, 2))});
}
// live 168489
Value w20176(const Call& c) { Globals& G = *now_; (void)c;     Value p_105568 = c[0]; Value t_105569 = c[1]; 
Value C5_105570 = listed({TX(16546), TX(4073), TX(17452), TX(17451), TX(1738), TX(17285), TX(17453), TX(17454)}); Value H6_105571 = listed({TX(17455), TX(6167), TX(4319), TX(4471), TX(17456), TX(17360)}); Value K_105572 = listed({TX(4472), TX(17457), TX(3834), TX(17458), TX(17459)}); Value A3_105573 = listed({TX(959), TX(950), TX(470), TX(2201), TX(60), TX(791), TX(974), TX(58), TX(988), TX(2201), TX(60), TX(731)});
{ double r_105574 = 1.0;
for (; (r_105574 >= 0.0); (r_105574 = (r_105574 - 1.0))) {
{ double i_105575 = 0.0;
for (; (i_105575 < 12.0); (i_105575 = (i_105575 + 1.0))) {
{
double n3_105576 = ({ double t266716 = (r_105574 * 12.0); (t266716 + i_105575); }); double a2_105577 = ({ double t266719 = ({ double t266717 = (2.35 + (i_105575 * 0.57)); (t266717 + (truthy(r_105574) ? 0.28 : 0.0)); }); (t266719 + (0.1 * (num(({ const Value t266718[] = {Value(n3_105576), Value(1.0)}; call(G.hash_226, undefined, t266718, uint32_t(2)); })) - 0.5))); }); double z_105578 = std::floor(({ Value t266722 = add(t_105569, Value((9.0 * num(({ const Value t266720[] = {Value(n3_105576), Value(2.0)}; call(G.hash_226, undefined, t266720, uint32_t(2)); }))))); (num(t266722) / (1.6 + (1.5 * num(({ const Value t266721[] = {Value(n3_105576), Value(3.0)}; call(G.hash_226, undefined, t266721, uint32_t(2)); }))))); })); Value act5_105579 = element(A3_105573, double(i32(({ Value t266724 = ({ const Value t266723[] = {Value(n3_105576), Value(z_105578), Value(4.0)}; call(G.hash_226, undefined, t266723, uint32_t(3)); }); (num(t266724) * num(lengthOf(A3_105573, SITE(176420)))); })) | i32(0.0))); Value g_105580 = add(t_105569, Value((7.0 * num(({ const Value t266725[] = {Value(n3_105576), Value(5.0)}; call(G.hash_226, undefined, t266725, uint32_t(2)); }))))); bool girl_105581 = less(({ const Value t266726[] = {Value(n3_105576), Value(6.0)}; call(G.hash_226, undefined, t266726, uint32_t(2)); }), Value(0.5), 0);
Value o_105582 = (equal(act5_105579, TX(2201)) ? made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t266727[] = {Value((num(g_105580) * 4.0))}; call(G.sin9_5418, undefined, t266727, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t266728[] = {Value((num(g_105580) * 4.0))}; call(G.sin9_5418, undefined, t266728, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(551), {act5_105579}));
(void)({ const Value t266729[] = {p_105568, Value(a2_105577), TX(944), ({ Obj* t266730 = object(11); t266730->put(NM(122), g_105580); t266730->put(NM(135), Value((0.6 + (0.1 * num(({ const Value t266731[] = {Value(n3_105576), Value(7.0)}; call(G.hash_226, undefined, t266731, uint32_t(2)); })))))); t266730->put(NM(114), Value((less(({ const Value t266732[] = {Value(n3_105576), Value(z_105578), Value(8.0)}; call(G.hash_226, undefined, t266732, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t266730->put(NM(130), element(C5_105570, double(i32((num(({ const Value t266733[] = {Value(n3_105576), Value(9.0)}; call(G.hash_226, undefined, t266733, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t266730->put(NM(131), (less(({ const Value t266734[] = {Value(n3_105576), Value(10.0)}; call(G.hash_226, undefined, t266734, uint32_t(2)); }), Value(0.5), 0) ? TX(17460) : TX(17346))); t266730->put(NM(132), element(H6_105571, double(i32((num(({ const Value t266735[] = {Value(n3_105576), Value(11.0)}; call(G.hash_226, undefined, t266735, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t266730->put(NM(133), element(K_105572, double(i32((num(({ const Value t266736[] = {Value(n3_105576), Value(12.0)}; call(G.hash_226, undefined, t266736, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t266730->put(NM(534), Value(((girl_105581 && less(({ const Value t266737[] = {Value(n3_105576), Value(13.0)}; call(G.hash_226, undefined, t266737, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t266730->put(NM(152), Value((girl_105581 ? 1.0 : 0.0))); copyInto(t266730, o_105582); t266730->put(NM(315), Value(0.0)); Value{t266730}; }), Value((truthy(r_105574) ? 0.17 : 0.0))}; call(G.man2_5423, undefined, t266729, uint32_t(5)); });
(void)({ const Value t266738 = p_105568; ({ const Value t266739[] = {Value(a2_105577), Value(0.2), Value(0.3), Value(0.03)}; invoke(t266738, NM(315), SITE(176421), t266739, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t266740[] = {p_105568, Value(1.72), TX(17461), ({ Obj* t266741 = object(4); t266741->put(NM(122), t_105569); t266741->put(NM(114), Value(((less(t_105569, Value(3.0), 1) && less(t_105569, Value(5.4), 0)) ? 1.0 : (-1.0)))); t266741->put(NM(113), TX(941)); copyInto(t266741, (less(t_105569, Value(5.4), 1) ? made(SHAPE(883), {made(SHAPE(1392), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t266741}; })}; call(G.man2_5423, undefined, t266740, uint32_t(4)); });
return undefined;
}
// function 168730
Value w20219(const Call& c) { Globals& G = *now_; (void)c;   const double H6_105673 = num(c.fn->held_()[0]);  Value p3_105685 = c[0]; 
(void)({ const Value t267052 = p3_105685; ({ const Value t267053[] = {TX(17498), Value(0.078), Value((H6_105673 - 0.05)), Value(0.019), TX(17497)}; invoke(t267052, NM(122), SITE(176536), t267053, uint32_t(5)); }); });
(void)({ const Value t267054 = p3_105685; ({ const Value t267055[] = {Value(0.078), Value(0.245), Value(function(w20220, "", 1, {}, 2)), Value(0.12)}; invoke(t267054, NM(431), SITE(176537), t267055, uint32_t(4)); }); });
(void)({ const Value t267056[] = {p3_105685, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines3_5447, undefined, t267056, uint32_t(5)); });
(void)({ const Value t267057 = p3_105685; ({ const Value t267058[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(17499), TX(17500), Value(0.0), Value(0.0025)}; invoke(t267057, NM(126), SITE(176538), t267058, uint32_t(8)); }); });
(void)({ const Value t267059 = p3_105685; ({ const Value t267060[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(17501), Value(0.002)}; invoke(t267059, NM(221), SITE(176539), t267060, uint32_t(4)); }); });
(void)({ const Value t267061 = p3_105685; ({ const Value t267062[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(17502), Value(0.002)}; invoke(t267061, NM(183), SITE(176540), t267062, uint32_t(3)); }); });
(void)({ const Value t267063 = p3_105685; ({ const Value t267064[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(17502), Value(0.002)}; invoke(t267063, NM(183), SITE(176541), t267064, uint32_t(3)); }); });
(void)({ const Value t267065 = p3_105685; ({ const Value t267066[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(17499), Value(0.0)}; invoke(t267065, NM(126), SITE(176542), t267066, uint32_t(6)); }); });
(void)({ const Value t267067 = p3_105685; ({ const Value t267068[] = {TX(17503), Value(0.285), Value(0.192), Value(0.026), TX(17504), TX(11), Value(500.0)}; invoke(t267067, NM(122), SITE(176543), t267068, uint32_t(7)); }); });
(void)({ const Value t267069[] = {p3_105685, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines3_5447, undefined, t267069, uint32_t(5)); });
(void)({ const Value t267070 = p3_105685; ({ const Value t267071[] = {TX(17505), Value(0.285), Value((H6_105673 - 0.05)), Value(0.024), TX(17497)}; invoke(t267070, NM(122), SITE(176544), t267071, uint32_t(5)); }); });
(void)({ const Value t267072 = p3_105685; ({ const Value t267073[] = {TX(17506), Value(0.463), Value((H6_105673 - 0.05)), Value(0.019), TX(17497)}; invoke(t267072, NM(122), SITE(176545), t267073, uint32_t(5)); }); });
(void)({ const Value t267074 = p3_105685; ({ const Value t267075[] = {TX(17507), Value(0.0), TX(17508), Value(0.004)}; invoke(t267074, NM(217), SITE(176546), t267075, uint32_t(4)); }); });
{ double i_105688 = 0.0;
for (; (i_105688 < 19.0); (i_105688 = (i_105688 + 1.0))) {
{
(void)({ const Value t267077 = p3_105685; ({ const Value t267078[] = {Value(0.42), Value((0.28 - (i_105688 * 0.0125))), Value(0.03), Value(0.0045), TX(17509), Value(0.0)}; invoke(t267077, NM(126), SITE(176547), t267078, uint32_t(6)); }); });
(void)({ const Value t267079 = p3_105685; ({ const Value t267080[] = {Value(0.462), Value((0.28 - (i_105688 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_105688, 2.0)) ? TX(17510) : TX(17511)), Value(0.0)}; invoke(t267079, NM(126), SITE(176548), t267080, uint32_t(6)); }); });
}
} }
return undefined;
}
// bake 168820
Value w20234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_105713 = get(self, NM(426), SITE(176609)); Value W8_105714 = get(E2_105713, NM(4), SITE(176610)); const Value t267156 = listOf(({ const Value t267154 = self; ({ const Value t267155[] = {Value(G.HIGH12_5416), Value(0.0)}; invoke(t267154, NM(2576), SITE(176611), t267155, uint32_t(2)); }); })); Value b_105715 = element(t267156, 0.0); Value l_105716 = element(t267156, 1.0); Value x_105717 = ({ const Value t267157 = b_105715; ({ const Value t267158[] = {TX(19)}; invoke(t267157, NM(41), SITE(176612), t267158, uint32_t(1)); }); }); double M7_105718 = ({ const double t267159 = (num(get(get(self, NM(128), SITE(176613)), NM(27), SITE(176614))) / num(W8_105714)); set(self, NM(1302), Value(t267159), SITE(176615)); t267159; });
(void)({ const double t267162 = Jround(({ Value t267161 = get(get(self, NM(128), SITE(176616)), NM(40), SITE(176617)); (num(t267161) - (num(({ const Value t267160 = get(E2_105713, NM(450), SITE(176618)); !t267160.none() ? t267160 : Value(0.34); })) * M7_105718)); })); set(self, NM(224), Value(t267162), SITE(176619)); t267162; });
Value p_105719 = ({ const Value t267163[] = {x_105717, Value(M7_105718)}; construct(G.Pen8_5411, t267163, uint32_t(2)); }); double h4_105720 = ({ double t267165 = (num(get(get(self, NM(128), SITE(176620)), NM(40), SITE(176621))) / M7_105718); (t267165 - num(({ const Value t267164 = get(E2_105713, NM(450), SITE(176622)); !t267164.none() ? t267164 : Value(0.34); }))); });
if (truthy(get(E2_105713, NM(179), SITE(176623)))) {
{
const Value t267166 = listOf(get(E2_105713, NM(179), SITE(176624))); Value place9_105721 = element(t267166, 0.0); Value cx_105722 = element(t267166, 1.0); Value hour_105723 = element(t267166, 2.0); Value i_105724 = get(get(get(self, NM(217), SITE(176625)), NM(846), SITE(176626)), NM(110), SITE(176627)); Value P14_105725 = f5436(i_105724, Value(0.0), null, made(SHAPE(878), {place9_105721}));
if (truthy(get(E2_105713, NM(1186), SITE(176628)))) {
(void)eraseAt(get(P14_105725, NM(53), SITE(176629)), get(E2_105713, NM(1186), SITE(176630)));
}
(void)({ Value t267169 = made(SHAPE(2765), {Value(M7_105718), Value(function(w20235, "X", 1, {P14_105725, cx_105722, Value(M7_105718)}, 2)), get(self, NM(224), SITE(176631)), get(b_105715, NM(27), SITE(176632)), get(b_105715, NM(40), SITE(176633)), Value(({ Value t267167 = get(self, NM(224), SITE(176634)); (num(t267167) - (G.BACK6_5417 * M7_105718)); }))}); f5439(x_105717, t267169, P14_105725, made(SHAPE(2766), {hour_105723, Value((truthy(get(get(self, NM(217), SITE(176635)), NM(243), SITE(176636))) ? 2.0 : 0.0)), ({ const Value t267168 = get(get(self, NM(217), SITE(176637)), NM(1346), SITE(176638)); truthy(t267168) ? t267168 : TX(4064); }), Value(1.0)})); });
}
}
if (truthy(get(E2_105713, NM(981), SITE(176639)))) {
{
Value i_105727 = get(get(get(self, NM(217), SITE(176640)), NM(846), SITE(176641)), NM(110), SITE(176642)); Value q2_105728 = made(SHAPE(2767), {i_105727, get(get(self, NM(217), SITE(176643)), NM(447), SITE(176644)), get(get(self, NM(217), SITE(176645)), NM(1901), SITE(176646))}); Value P14_105729 = f5480(i_105727, Value(0.0), null, q2_105728);
(void)({ const double t267171 = ({ Value t267170 = get(P14_105729, NM(128), SITE(176647)); (num(t267170) - num(get(E2_105713, NM(981), SITE(176648)))); }); set(P14_105729, NM(12), Value(t267171), SITE(176649)); t267171; });
(void)({ const Value t267172 = add(get(P14_105729, NM(12), SITE(176650)), W8_105714); set(P14_105729, NM(300), t267172, SITE(176651)); t267172; });
(void)({ Value t267178 = made(SHAPE(2765), {Value(M7_105718), Value(function(w20236, "X", 1, {P14_105729, Value(M7_105718)}, 2)), get(self, NM(224), SITE(176652)), get(b_105715, NM(27), SITE(176653)), get(b_105715, NM(40), SITE(176654)), Value(({ Value t267173 = get(self, NM(224), SITE(176655)); (num(t267173) - (G.BACK6_5417 * M7_105718)); }))}); Value t267179 = ({ Obj* t267174 = object(4); t267174->put(NM(102), Value(15.0)); t267174->put(NM(488), Value(0.0)); t267174->put(NM(1346), ({ const Value t267175 = get(get(self, NM(217), SITE(176656)), NM(1346), SITE(176657)); truthy(t267175) ? t267175 : TX(4064); })); copyInto(t267174, ({ const Value t267176[] = {q2_105728, ({ const Value t267177 = get(get(self, NM(217), SITE(176658)), NM(106), SITE(176659)); truthy(t267177) ? t267177 : Value(0.0); })}; call(G.weeks2_5072, undefined, t267176, uint32_t(2)); })); Value{t267174}; }); f5484(x_105717, t267178, P14_105729, t267179, made(SHAPE(2265), {q2_105728})); });
}
}
if (truthy(get(E2_105713, NM(533), SITE(176660)))) {
(void)({ const Value t267180 = p_105719; ({ const Value t267181[] = {Value(0.0), get(self, NM(224), SITE(176661)), Value(function(w20237, "", 1, {E2_105713, W8_105714, Value(h4_105720)}, 2))}; invoke(t267180, NM(53), SITE(176662), t267181, uint32_t(3)); }); });
}
(void)({ const Value t267182 = self; ({ const Value t267183[] = {l_105716, Value(array())}; invoke(t267182, NM(257), SITE(176663), t267183, uint32_t(2)); }); });
return undefined;
}
// live 169390
Value w20297(const Call& c) { (void)c;   const Value wet7_105993 = c.fn->held_()[0];  Value p_105997 = c[0]; Value t_105998 = c[1]; Value q2_105999 = c[2]; 
if (truthy(wet7_105993)) {
(void)({ const Value t267689 = p_105997; ({ const Value t267690[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w20298, "", 1, {t_105998}, 2))}; invoke(t267689, NM(290), SITE(176907), t267690, uint32_t(5)); }); });
}
(void)({ const Value t267691 = q2_105999; ({ const Value t267692[] = {p_105997, t_105998, TX(2776), Value(1.3), made(SHAPE(551), {TX(60)})}; invoke(t267691, NM(1977), SITE(176908), t267692, uint32_t(5)); }); });
(void)({ const Value t267693 = q2_105999; ({ const Value t267694[] = {p_105997, t_105998, TX(2886), Value(2.35), made(SHAPE(1620), {TX(920), TX(693)})}; invoke(t267693, NM(1977), SITE(176909), t267694, uint32_t(5)); }); });
(void)({ const Value t267695 = q2_105999; ({ const Value t267696[] = {p_105997, t_105998, TX(3169), Value(3.2), made(SHAPE(551), {(equal(get(q2_105999, NM(919), SITE(176911)), TX(3230)) ? TX(1111) : (equal(get(q2_105999, NM(919), SITE(176910)), TX(2783)) ? TX(792) : TX(941)))})}; invoke(t267695, NM(1977), SITE(176912), t267696, uint32_t(5)); }); });
(void)({ const Value t267697 = q2_105999; ({ const Value t267698[] = {p_105997, t_105998, TX(14647), Value(3.5), made(SHAPE(1288), {Value((-1.0)), TX(762)})}; invoke(t267697, NM(1977), SITE(176913), t267698, uint32_t(5)); }); });
(void)({ const Value t267699 = q2_105999; ({ const Value t267700[] = {p_105997, t_105998, TX(2885), Value(4.55), ((equal(get(q2_105999, NM(919), SITE(176914)), TX(38)) || equal(get(q2_105999, NM(919), SITE(176915)), TX(8486))) ? made(SHAPE(1288), {Value((-1.0)), TX(60)}) : made(SHAPE(1606), {Value((-1.0)), TX(674), TX(623)}))}; invoke(t267699, NM(1977), SITE(176916), t267700, uint32_t(5)); }); });
(void)({ const Value t267701 = q2_105999; ({ const Value t267702[] = {p_105997, t_105998, TX(2973), Value(3.1), made(SHAPE(551), {TX(60)})}; invoke(t267701, NM(1977), SITE(176917), t267702, uint32_t(5)); }); });
if (truthy(({ const Value t267703 = q2_105999; ({ const Value t267704[] = {TX(17616), TX(8784)}; invoke(t267703, NM(4017), SITE(176918), t267704, uint32_t(2)); }); }))) {
{
(void)({ const Value t267705 = p_105997; ({ const Value t267706[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17305)}; invoke(t267705, NM(126), SITE(176919), t267706, uint32_t(5)); }); });
for (Walk t267707(listed({Value(4.03), Value(4.15), Value(4.27)})); t267707.next();) { Value x_106001 = t267707.now();
(void)({ const Value t267708 = p_105997; ({ const Value t267709[] = {listed({listed({x_106001, Value(2.02)}), listed({x_106001, Value(1.97)}), listed({add(x_106001, Value(0.02)), Value(1.95)})}), TX(1636), Value(0.014)}; invoke(t267708, NM(183), SITE(176920), t267709, uint32_t(3)); }); });
}
}
}
(void)({ const Value t267710 = q2_105999; ({ const Value t267711[] = {p_105997, t_105998, TX(14387), Value(5.3), made(SHAPE(1288), {Value((-1.0)), ({ const Value t267713 = ({ Value t267712 = made(SHAPE(2771), {TX(816), TX(988), TX(792), TX(731)}); element(t267712, get(q2_105999, NM(919), SITE(176921))); }); truthy(t267713) ? t267713 : TX(941); })})}; invoke(t267710, NM(1977), SITE(176922), t267711, uint32_t(5)); }); });
return undefined;
}
// back 170257
Value w20446(const Call& c) { Globals& G = *now_; (void)c;     Value p_106345 = c[0]; Value w_106346 = c[1]; Value h4_106347 = c[2]; 
(void)({ const Value t268864[] = {p_106345, w_106346, h4_106347, TX(17818), TX(17819)}; call(G.night10_5432, undefined, t268864, uint32_t(5)); });
Value l_106348 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_106349 = 0.0;
for (; (i_106349 <= 14.0); (i_106349 = (i_106349 + 1.0))) {
(void)({ const Value t268866 = l_106348; ({ const Value t268867[] = {listed({Value((({ double t268868 = (i_106349 / 14.0); (t268868 * num(add(w_106346, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t268869[] = {Value(i_106349), Value(11.0)}; call(G.hash_226, undefined, t268869, uint32_t(2)); })))))})}; invoke(t268866, NM(2), SITE(177437), t268867, uint32_t(1)); }); });
} }
(void)({ const Value t268870 = l_106348; ({ const Value t268871[] = {listed({add(w_106346, Value(0.2)), Value(0.3)})}; invoke(t268870, NM(2), SITE(177438), t268871, uint32_t(1)); }); });
(void)({ const Value t268872 = p_106345; ({ const Value t268873[] = {l_106348, TX(17820), Value(0.0)}; invoke(t268872, NM(221), SITE(177439), t268873, uint32_t(3)); }); });
(void)({ const Value t268874 = p_106345; ({ const Value t268875[] = {Value((-0.1)), Value((-2.0)), add(w_106346, Value(0.2)), Value(2.42), ({ const Value t268876 = p_106345; ({ const Value t268877[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17821)}), listed({Value(1.0), TX(17822)})}; invoke(t268876, NM(236), SITE(177440), t268877, uint32_t(6)); }); }), Value(0.0)}; invoke(t268874, NM(126), SITE(177441), t268875, uint32_t(6)); }); });
{ double i_106350 = 0.0;
for (; (i_106350 < 34.0); (i_106350 = (i_106350 + 1.0))) {
{
double a2_106351 = (num(({ const Value t268879[] = {Value(i_106350), Value(1.0)}; call(G.hash_226, undefined, t268879, uint32_t(2)); })) * num(w_106346)); double b_106352 = (0.34 - (0.95 * Jpow(num(({ const Value t268880[] = {Value(i_106350), Value(2.0)}; call(G.hash_226, undefined, t268880, uint32_t(2)); })), 1.4))); double s2_106353 = (0.12 + (0.3 * (0.4 - b_106352)));
(void)({ const Value t268881 = p_106345; ({ const Value t268882[] = {listed({listed({Value(a2_106351), Value(b_106352)}), listed({Value((a2_106351 + s2_106353)), Value((b_106352 + 0.03))}), listed({Value((a2_106351 + (s2_106353 * 1.8))), Value((b_106352 - 0.01))})}), TX(17823), Value(0.008)}; invoke(t268881, NM(183), SITE(177442), t268882, uint32_t(3)); }); });
}
} }
(void)({ const Value t268883 = p_106345; ({ const Value t268884[] = {Value((-0.1)), Value(0.3), add(w_106346, Value(0.2)), Value(0.02), TX(4480), Value(0.0)}; invoke(t268883, NM(126), SITE(177443), t268884, uint32_t(6)); }); });
return undefined;
}
// table 170308
Value w20453(const Call& c) { (void)c;     Value q2_106371 = c[0]; 
return made(SHAPE(2769), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4403), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4403), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4593), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4403), Value((-8.0)), Value(0.3)})}), Value(function(w20454, "back", 3, {}, 2)), Value(function(w20455, "live", 3, {}, 2)), Value(function(w20463, "over", 1, {}, 2))});
}
// speck2 170456
Value w20470(const Call& c) { Globals& G = *now_; (void)c;     Value p_106421 = c[0]; Value w_106422 = c[1]; Value h4_106423 = c[2]; Value base10_106424 = c[3]; 
(void)({ const Value t269059 = p_106421; ({ const Value t269060[] = {Value((-0.1)), Value((-0.2)), add(w_106422, Value(0.2)), add(h4_106423, Value(0.4)), base10_106424, Value(0.0)}; invoke(t269059, NM(126), SITE(177532), t269060, uint32_t(6)); }); });
{ double i_106425 = 0.0;
for (; (i_106425 < 420.0); (i_106425 = (i_106425 + 1.0))) {
(void)({ const Value t269062 = p_106421; ({ const Value t269063[] = {Value((num(({ const Value t269064[] = {Value(1.0), Value(i_106425)}; call(G.hash_226, undefined, t269064, uint32_t(2)); })) * num(w_106422))), Value((num(({ const Value t269065[] = {Value(2.0), Value(i_106425)}; call(G.hash_226, undefined, t269065, uint32_t(2)); })) * num(h4_106423))), Value((0.006 * num(w_106422))), Value((0.004 * num(w_106422))), (truthy(Jmod(i_106425, 2.0)) ? TX(17668) : TX(17842)), Value(0.0)}; invoke(t269062, NM(126), SITE(177533), t269063, uint32_t(6)); }); });
} }
return undefined;
}
// subtract 171236
Value w20643(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106972 = c[0]; 
return ({ const Value t270349[] = {Value(0.56), Value(0.0), Value(function(w20644, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(693), Value((-8.0)), Value(0.5)})}), Value(function(w20645, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270349, uint32_t(4)); });
}
// constructor 171491
Value w20680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107086 = c[0]; Value app_107087 = c[1]; 
(void)({ const Value t270687 = el2_107086; set(self, NM(324), t270687, SITE(178428)); t270687; });
(void)({ const Value t270688 = app_107087; set(self, NM(3526), t270688, SITE(178429)); t270688; });
Value h4_107088 = get(app_107087, NM(230), SITE(178430)); Value b_107089 = ({ const Value t270691 = ({ const Value t270689 = global(NM(5), SITE(178431)); ({ const Value t270690[] = {TX(16846)}; invoke(t270689, NM(39), SITE(178432), t270690, uint32_t(1)); }); }); set(self, NM(82), t270691, SITE(178433)); t270691; });
(void)({ const Value t270692 = h4_107088; set(self, NM(182), t270692, SITE(178434)); t270692; });
(void)({ const Value t270693 = TX(18065); set(b_107089, NM(2347), t270693, SITE(178435)); t270693; });
(void)({ const Value t270694 = TX(18066); set(b_107089, NM(2351), t270694, SITE(178436)); t270694; });
(void)({ const Value t270696 = ({ const Value t270695[] = {app_107087, TX(18067), Value(0.62)}; construct(G.StoryArt_5533, t270695, uint32_t(3)); }); set(self, NM(1393), t270696, SITE(178437)); t270696; });
(void)({ const double t270697 = (-1.0); set(get(get(self, NM(1393), SITE(178438)), NM(82), SITE(178439)), NM(4024), Value(t270697), SITE(178440)); t270697; });
(void)({ const Value t270698 = b_107089; ({ const Value t270699[] = {get(get(self, NM(1393), SITE(178441)), NM(82), SITE(178442))}; invoke(t270698, NM(2346), SITE(178443), t270699, uint32_t(1)); }); });
(void)({ const Value t270701 = ({ const Value t270700[] = {app_107087, TX(18068), Value(0.4)}; construct(G.StoryArt_5533, t270700, uint32_t(3)); }); set(self, NM(3828), t270701, SITE(178444)); t270701; });
(void)({ const bool t270702 = true; set(get(self, NM(3828), SITE(178445)), NM(1729), Value(t270702), SITE(178446)); t270702; });
(void)({ const Value t270705 = ({ const Value t270703 = b_107089; ({ const Value t270704[] = {TX(13434)}; invoke(t270703, NM(2369), SITE(178447), t270704, uint32_t(1)); }); }); set(self, NM(1939), t270705, SITE(178448)); t270705; });
(void)({ const Value t270708 = ({ const Value t270706 = b_107089; ({ const Value t270707[] = {TX(18069)}; invoke(t270706, NM(2369), SITE(178449), t270707, uint32_t(1)); }); }); set(self, NM(2088), t270708, SITE(178450)); t270708; });
(void)({ const Value t270711 = ({ const Value t270709 = b_107089; ({ const Value t270710[] = {TX(18070)}; invoke(t270709, NM(2369), SITE(178451), t270710, uint32_t(1)); }); }); set(self, NM(188), t270711, SITE(178452)); t270711; });
(void)({ const Value t270714 = ({ const Value t270712 = b_107089; ({ const Value t270713[] = {TX(18071)}; invoke(t270712, NM(2369), SITE(178453), t270713, uint32_t(1)); }); }); set(self, NM(7), t270714, SITE(178454)); t270714; });
(void)({ const Value t270715 = b_107089; ({ const Value t270716[] = {TX(4408), Value(function(w20681, "", 1, {self}, 2))}; invoke(t270715, NM(2354), SITE(178455), t270716, uint32_t(2)); }); });
return self;
}
// function 172144
Value w20778(const Call& c) { (void)c;   const Value e_107247 = c.fn->held_()[0];  Value c2_107259 = c[0]; 
return Value(({ Value t271653 = get(c2_107259, NM(49), SITE(179525)); equal(t271653, get(get(e_107247, NM(236), SITE(179526)), NM(930), SITE(179527))); }));
}
// function 172230
Value w20822(const Call& c) { Globals& G = *now_; (void)c;     Value l_107353 = c[0]; 
return glue({TX(17046), ({ const Value t271963 = ({ const Value t271962[] = {l_107353}; call(G.h3_5544, undefined, t271962, uint32_t(1)); }); ({ const Value t271964[] = {regex(TX(18227), "g"), TX(18228)}; invoke(t271963, NM(1537), SITE(179835), t271964, uint32_t(2)); }); }), TX(4801)});
}
// known 172294
Value w20852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(77), SITE(180037)), NM(1913), SITE(180038)), NM(1450), SITE(180039)), Value(0.0), 1));
}
// function 172340
Value w20873(const Call& c) { (void)c;     Value c2_107481 = c[0]; 
return ({ const Value t272319 = ({ const Value t272318 = get(c2_107481, NM(2059), SITE(180206)); truthy(t272318) ? t272318 : Value(array()); }); ({ const Value t272320[] = {Value(function(w20874, "", 2, {}, 2))}; invoke(t272319, NM(472), SITE(180207), t272320, uint32_t(1)); }); });
}
// side 172439
Value w20916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107553 = c[0]; 
double h4_107554 = 5.0;
for (Walk t272630(who4_107553); t272630.next();) { Value c2_107555 = t272630.now();
(void)(h4_107554 = double(u32(num(({ double t272633 = (h4_107554 * 31.0); add(Value(t272633), ({ const Value t272631 = c2_107555; ({ const Value t272632[] = {Value(0.0)}; invoke(t272631, NM(150), SITE(180492), t272632, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_107554, 7.0) - 3.0) / 9.0));
}
// togThree 174045
Value w21111(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_5584, NM(322), SITE(181629)), TX(2787)) && !equal(get(G.S36_5584, NM(322), SITE(181630)), TX(38)))) {
return undefined;
}
if (truthy(({ const bool t273804 = equal(get(G.S36_5584, NM(322), SITE(181631)), TX(2787)); !t273804 ? Value(t273804) : call(G.stands4_5685, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_5692, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t273805 = G.tour_5829; ({ const Value t273806[] = {Value(!truthy(get(get(G.tour_5829, NM(179), SITE(181632)), NM(1701), SITE(181633))))}; invoke(t273805, NM(876), SITE(181634), t273806, uint32_t(1)); }); });
(void)f6064();
return undefined;
}
// function 174287
Value w21189(const Call& c) { Globals& G = *now_; (void)c;     const Value t274249 = listOf(c[0]); Value w2_107893 = element(t274249, 0.0); Value q2_107894 = element(t274249, 1.0); 
return glue({TX(18092), element(({ const Value t274250 = q2_107894; ({ const Value t274251[] = {regex(TX(18753), "")}; invoke(t274250, NM(20), SITE(182082), t274251, uint32_t(1)); }); }), 0.0), TX(197), ({ const Value t274252[] = {w2_107893}; call(G.way2_5810, undefined, t274252, uint32_t(1)); }), TX(2694)});
}
// sky 174364
Value w21210(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274346 = G.SKYSET_5818; ({ const Value t274347[] = {Value(function(w21211, "", 1, {}, 2))}; invoke(t274346, NM(304), SITE(182135), t274347, uint32_t(1)); }); });
}
// function 174367
Value w21223(const Call& c) { Globals& G = *now_; (void)c;     Value k_107927 = c[0]; 
return Value(({ Value t274392 = element(get(G.S36_5584, NM(1034), SITE(182197)), k_107927); equal(t274392, element(G.SPEED2_267, k_107927)); }));
}
// things19 174921
Value w21304(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274822 = ({ Arr* t274819 = array(1); spread(t274819, ({ const Value t274820 = call(G.room7_5842, undefined, nullptr, uint32_t(0)); ({ const Value t274821[] = {TX(18942)}; invoke(t274820, NM(2372), SITE(182564), t274821, uint32_t(1)); }); })); Value{t274819}; }); ({ const Value t274823[] = {Value(function(w21305, "", 1, {}, 2))}; invoke(t274822, NM(52), SITE(182565), t274823, uint32_t(1)); }); });
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f4, "draw.js:70 num"},
{(const void*)f44, "townfolk.js:50 h4"},
{(const void*)w79, "shadows.js:37 function"},
{(const void*)f157, "germanykit.js:48 faces"},
{(const void*)f166, "form.js:23 paint"},
{(const void*)f173, "waterface.js:8 at14"},
{(const void*)w210, "germanyview.js:122 function"},
{(const void*)w329, "road.js:129 function"},
{(const void*)f435, "road.js:208 list5"}, {(const void*)w435, "road.js:208 list5"},
{(const void*)f505, "roadsolid.js:26 inside5"},
{(const void*)w579, "figure.js:208 bag"},
{(const void*)w597, "figure.js:211 cash"},
{(const void*)w636, "figure.js:215 pan"},
{(const void*)w641, "figure.js:215 box"},
{(const void*)f681, "fauna.js:196 limbs2"},
{(const void*)w694, "fauna.js:275 function"},
{(const void*)f705, "wildkin.js:13 kit"},
{(const void*)w754, "roadyard.js:18 function"},
{(const void*)w873, "restplace.js:49 function"},
{(const void*)g913, "stationlocal.js:58 function"}, {(const void*)w913, "stationlocal.js:58 function"},
{(const void*)w961, "stationlocal.js:89 when"},
{(const void*)g1055, "stationlocal.js:142 function"}, {(const void*)w1055, "stationlocal.js:142 function"},
{(const void*)w1083, "stationlocal.js:161 function"},
{(const void*)w1098, "stationwild.js:12 function"},
{(const void*)w1108, "stationwild.js:17 function"},
{(const void*)w1128, "stationwild.js:24 function"},
{(const void*)g1225, "stationwild.js:62 function"}, {(const void*)w1225, "stationwild.js:62 function"},
{(const void*)g1338, "stationmoonrest.js:30 function"}, {(const void*)w1338, "stationmoonrest.js:30 function"},
{(const void*)w1350, "stationmoonrest.js:35 function"},
{(const void*)w1435, "stationmoon.js:30 function"},
{(const void*)w1451, "stationmoon.js:33 function"},
{(const void*)f1476, "stationway.js:42 beside2"},
{(const void*)f1516, "roadherd.js:71 pose"},
{(const void*)f1603, "carart.js:1241 spokes"},
{(const void*)w1628, "carart.js:1301 function"},
{(const void*)f1743, "clouds.js:257 deep4"},
{(const void*)w1815, "roadcut.js:44 function"},
{(const void*)w1898, "roadpaint.js:73 function"},
{(const void*)f1917, "roadpaint.js:84 zw"}, {(const void*)w1917, "roadpaint.js:84 zw"},
{(const void*)f1928, "roadpaint.js:105 lit6"},
{(const void*)w1941, "light.js:111 function"},
{(const void*)f2020, "roadview.js:365 homes"},
{(const void*)w2037, "roadview.js:410 function"},
{(const void*)f2061, "roadview.js:435 on13"},
{(const void*)f2199, "roadview.js:724 verge5"},
{(const void*)f2290, "roadview.js:294 own9"},
{(const void*)w2309, "roadview.js:566 function"},
{(const void*)f2461, "nevadaland.js:46 put6"},
{(const void*)f2467, "nevadaland.js:52 at14"},
{(const void*)w2598, "africahouses.js:23 tinhouse"},
{(const void*)f2630, "africaview.js:87 door4"},
{(const void*)w2731, "asiaview.js:121 function"},
{(const void*)f2858, "africaplaces.js:76 r"}, {(const void*)w2858, "africaplaces.js:76 r"},
{(const void*)f2979, "floridaplaces.js:122 p"},
{(const void*)f3140, "mooncity.js:131 t"},
{(const void*)w3200, "mooncity.js:211 function"},
{(const void*)f3278, "moonlockview.js:88 locks"},
{(const void*)f3638, "japanlittles.js:41 strollers"},
{(const void*)f3644, "japanview.js:9 over16"}, {(const void*)w3644, "japanview.js:9 over16"},
{(const void*)f3653, "coarse.js:12 plot2"},
{(const void*)w3780, "bridges.js:30 function"},
{(const void*)w3856, "sites.js:337 g"},
{(const void*)f3936, "form3.js:50 depth"},
{(const void*)f4085, "houses.js:31 street7"},
{(const void*)f4111, "houses.js:54 one8"},
{(const void*)w4122, "lineup.js:41 tone3"},
{(const void*)w4167, "meet.js:10 list"},
{(const void*)w4176, "meet.js:42 function"},
{(const void*)w4197, "meet.js:56 function"},
{(const void*)w4255, "tokyo.js:26 draw"},
{(const void*)w4287, "cliffs.js:16 quad2"},
{(const void*)f4462, "solid.js:76 sheetOf2"},
{(const void*)f4480, "solid.js:82 at14"},
{(const void*)w4511, "solid.js:117 function"},
{(const void*)w4636, "fleet.js:11 function"},
{(const void*)f4826, "builder.js:81 week2"}, {(const void*)w4826, "builder.js:81 week2"},
{(const void*)w4841, "builder.js:113 function"},
{(const void*)w4879, "builder.js:34 function"},
{(const void*)f5056, "career.js:465 sponsorOffers"}, {(const void*)w5056, "career.js:465 sponsorOffers"},
{(const void*)w5117, "career.js:747 function"},
{(const void*)f5152, "career.js:863 endWeek"},
{(const void*)f5217, "career.js:1057 d"},
{(const void*)w5407, "shopollie.js:94 function"},
{(const void*)w5440, "shopdrive.js:31 function"},
{(const void*)f5494, "shophome.js:53 at14"},
{(const void*)w5533, "shophome.js:68 function"},
{(const void*)f5736, "shoppaint.js:10 passes"},
{(const void*)f5773, "shopacts.js:34 brakes"}, {(const void*)w5773, "shopacts.js:34 brakes"},
{(const void*)f5848, "shopacts.js:156 swapBelow"},
{(const void*)f5865, "shoplife.js:63 weeks3"},
{(const void*)w5932, "shopbig.js:15 at"},
{(const void*)w5937, "shopbig.js:24 at"},
{(const void*)w5940, "shopbig.js:31 view"},
{(const void*)w6036, "main.js:122 say3"},
{(const void*)w6122, "units.js:19 of"},
{(const void*)w6203, "draw.js:185 function"},
{(const void*)f6261, "dials2.js:12 topOf2"},
{(const void*)w6380, "dials2.js:320 max"},
{(const void*)w6433, "dials2.js:432 back"},
{(const void*)w6517, "dials.js:137 ticks"},
{(const void*)w6549, "dials.js:179 live"},
{(const void*)w7054, "puff.js:14 ball"},
{(const void*)w7146, "germanyview.js:5 function"},
{(const void*)w7151, "germanyview.js:6 area"},
{(const void*)w7181, "germanyview.js:88 over"},
{(const void*)f7254, "germanydom.js:44 q2"}, {(const void*)w7254, "germanydom.js:44 q2"},
{(const void*)f7274, "germanydom.js:67 zu"},
{(const void*)w7312, "alpsview.js:50 redtrain"},
{(const void*)w7342, "alpsview.js:82 function"},
{(const void*)w7428, "germanysights.js:71 smock"},
{(const void*)w7469, "germanysights.js:137 farmstead"},
{(const void*)w7694, "road.js:235 clock2"},
{(const void*)w7792, "roadfast.js:49 function"},
{(const void*)w7852, "roadclose.js:80 do"},
{(const void*)w7857, "roadclose.js:91 function"},
{(const void*)w7944, "roadhand.js:68 waits"},
{(const void*)w8021, "traffic.js:122 function"},
{(const void*)w8050, "figure.js:19 argue"},
{(const void*)w8071, "figure.js:40 siteat"},
{(const void*)w8096, "figure.js:66 drum"},
{(const void*)w8097, "figure.js:67 sing"},
{(const void*)w8099, "figure.js:69 cheer"},
{(const void*)w8100, "figure.js:70 laugh"},
{(const void*)w8129, "figure.js:99 wai"},
{(const void*)w8239, "roadside.js:29 ground"},
{(const void*)g8331, "stationroom.js:37 sit"}, {(const void*)w8331, "stationroom.js:37 sit"},
{(const void*)w8345, "roadstop.js:11 function"},
{(const void*)g8464, "stationrest.js:28 function"}, {(const void*)w8464, "stationrest.js:28 function"},
{(const void*)g8550, "stationplays.js:107 function"}, {(const void*)w8550, "stationplays.js:107 function"},
{(const void*)w8650, "stationlife.js:111 function"},
{(const void*)w8708, "stationlife.js:186 function"},
{(const void*)w8836, "roadsky.js:70 paraglider"},
{(const void*)w8995, "carart.js:1335 function"},
{(const void*)w9136, "roadage.js:85 function"},
{(const void*)w9176, "roadage.js:140 dirt2"},
{(const void*)w9249, "cloudpaint.js:175 deck"},
{(const void*)w9293, "weather.js:46 film"},
{(const void*)w9298, "weather.js:62 put"},
{(const void*)w9440, "weatherview.js:63 function"},
{(const void*)w9488, "shopthings.js:5 ease5"},
{(const void*)w9512, "shopthings.js:38 clip"},
{(const void*)w9519, "shopthings.js:51 hub"},
{(const void*)w9592, "shopwrecks.js:4 function"},
{(const void*)w9646, "shopwrecks.js:118 packed"},
{(const void*)w9724, "light.js:194 swing"},
{(const void*)w9799, "roadview.js:147 spread"},
{(const void*)w9800, "roadview.js:150 edgeOf"},
{(const void*)w9864, "alpssights.js:100 cliffabbey"},
{(const void*)w9997, "alpsregions.js:41 function"},
{(const void*)w10004, "alpslittles.js:4 out4"},
{(const void*)w10017, "alpslittles.js:21 scooters"},
{(const void*)w10074, "alps.js:49 species"},
{(const void*)w10142, "nevadaview.js:150 shown"},
{(const void*)w10173, "nevadaview.js:227 function"},
{(const void*)w10184, "nevadaview.js:248 at4"},
{(const void*)w10214, "nevadaview.js:276 function"},
{(const void*)w10260, "nevadaland.js:9 flat2"},
{(const void*)w10275, "nevadaland.js:26 group5"},
{(const void*)w10276, "nevadaland.js:27 aspen"},
{(const void*)w10293, "nevadaland.js:78 share"},
{(const void*)w10317, "nevadaland.js:148 function"},
{(const void*)w10333, "nevadaregions.js:8 only2"},
{(const void*)w10366, "nevadathird.js:5 regions6"},
{(const void*)w10370, "lap.js:3 mod"},
{(const void*)w10378, "nevadasights.js:6 kit3"},
{(const void*)w10464, "nevadasights.js:102 function"},
{(const void*)w10492, "nevadasights.js:133 function"},
{(const void*)w10499, "nevadasights.js:144 mudspires"},
{(const void*)w10506, "nevadasights.js:153 pivot"},
{(const void*)w10757, "nevada.js:91 function"},
{(const void*)w10765, "africaplants.js:8 far3"},
{(const void*)w10864, "africalittles.js:39 baboons"},
{(const void*)w10876, "africalittles.js:46 function"},
{(const void*)f10955, "africaview.js:19 arm3"},
{(const void*)w10957, "africaview.js:23 kraal"},
{(const void*)w10991, "africaview.js:53 function"},
{(const void*)w11044, "stalls.js:15 function"},
{(const void*)w11080, "africamarket.js:13 function"},
{(const void*)w11182, "asiaview.js:53 bamboo"},
{(const void*)f11198, "asiaview.js:188 draw4"},
{(const void*)w11227, "asiaview.js:263 function"},
{(const void*)w11237, "asiaview.js:287 karaoke"},
{(const void*)w11301, "asiaview.js:420 shop"},
{(const void*)w11415, "asiaplaces.js:247 function"},
{(const void*)w11431, "africaplaces.js:17 roll"},
{(const void*)f11516, "africaplaces.js:198 f3"},
{(const void*)w11604, "africa.js:148 species"},
{(const void*)w11641, "asiabazaar.js:28 helmets"},
{(const void*)w11679, "asiabazaar.js:75 tapthe"},
{(const void*)w11768, "floridaview.js:48 function"},
{(const void*)w11794, "floridaview.js:158 function"},
{(const void*)w11800, "floridaview.js:167 function"},
{(const void*)w11931, "floridaplaces.js:9 doyOf2"},
{(const void*)f11985, "floridaplaces.js:167 f3"},
{(const void*)f12022, "floridaplaces.js:209 D9"},
{(const void*)w12161, "florida.js:41 function"},
{(const void*)w12370, "moontown.js:91 statue"},
{(const void*)w12380, "moontown.js:104 basket"},
{(const void*)w12394, "moontown.js:133 function"},
{(const void*)w12476, "moonsky.js:38 round7"},
{(const void*)w12498, "moonlockview.js:25 function"},
{(const void*)f12512, "moonlockview.js:73 p"}, {(const void*)w12512, "moonlockview.js:73 p"},
{(const void*)w12630, "dreamview.js:119 observatory"},
{(const void*)w12636, "dreamview.js:124 bigdome"},
{(const void*)w12689, "japankit.js:15 ajisai"},
{(const void*)w12713, "japankit.js:45 lit5"},
{(const void*)w12752, "japankit.js:104 function"},
{(const void*)f12859, "japanplaces.js:25 H6"},
{(const void*)w12873, "japanplaces.js:37 function"},
{(const void*)w12940, "japanroad.js:13 posts"},
{(const void*)w12993, "japanlittles.js:75 crows"},
{(const void*)w13042, "japanlittles.js:123 catsharbour"},
{(const void*)w13062, "japanlittles.js:144 lanternrow"},
{(const void*)w13093, "japanview.js:37 z"},
{(const void*)w13174, "stamps.js:24 function"},
{(const void*)w13213, "steam.js:4 vents"},
{(const void*)w13250, "rails.js:57 draw"},
{(const void*)w13318, "sites.js:55 truck"},
{(const void*)w13331, "sites.js:71 turn"},
{(const void*)w13387, "sites.js:143 bags"},
{(const void*)w13472, "stop.js:13 flat"},
{(const void*)w13532, "moon.js:26 function"},
{(const void*)f13640, "moon.js:130 one8"},
{(const void*)w13685, "moon.js:155 function"},
{(const void*)w13750, "moon.js:190 look"},
{(const void*)w13758, "moon.js:204 repaint"},
{(const void*)w13769, "moon.js:221 function"},
{(const void*)w13842, "meet.js:1 LANE"},
{(const void*)w13853, "meet.js:1 doors"},
{(const void*)w13936, "scene.js:8 levelAt"},
{(const void*)w13998, "scene.js:101 line8"},
{(const void*)f14043, "scene.js:130 free4"}, {(const void*)w14043, "scene.js:130 free4"},
{(const void*)w14110, "scene.js:182 function"},
{(const void*)w14189, "scene.js:293 terrace"},
{(const void*)w14243, "sky.js:38 function"},
{(const void*)w14246, "sky.js:45 function"},
{(const void*)f14319, "traffic.js:12 c2"},
{(const void*)w14382, "traffic.js:161 spare"},
{(const void*)w14453, "traffic.js:284 back"},
{(const void*)w14501, "traffic.js:363 nose"},
{(const void*)w14542, "traffic.js:443 ustape"},
{(const void*)w14559, "traffic.js:470 first"},
{(const void*)w14637, "traffic.js:612 lid"},
{(const void*)w14778, "young.js:5 R"},
{(const void*)w14882, "young.js:714 bonnet"},
{(const void*)w14899, "street.js:13 under7"},
{(const void*)w14985, "icons.js:80 front"},
{(const void*)w15072, "cars3.js:199 bonnet"},
{(const void*)w15399, "herd.js:32 paint"},
{(const void*)w15458, "folk.js:26 throws"},
{(const void*)w15498, "others.js:40 function"},
{(const void*)f15514, "others.js:60 P14"}, {(const void*)w15514, "others.js:60 P14"},
{(const void*)w15718, "street.js:3 crank2"},
{(const void*)w15747, "eight.js:76 function"},
{(const void*)w15766, "icons.js:60 door"},
{(const void*)w15788, "cars2.js:63 door"},
{(const void*)w15809, "cab.js:26 lamps"},
{(const void*)w15919, "scene.js:147 clap"},
{(const void*)w15937, "scene.js:201 fx"},
{(const void*)w15962, "scene.js:293 pick"},
{(const void*)w16579, "surroundlife.js:174 function"},
{(const void*)w16592, "surroundlife.js:188 function"},
{(const void*)w16613, "surroundlife.js:206 open7"},
{(const void*)w16687, "surround.js:77 function"},
{(const void*)w16722, "surround.js:114 function"},
{(const void*)w16774, "surround.js:163 function"},
{(const void*)w16777, "surround.js:164 function"},
{(const void*)w16930, "station.js:144 start"},
{(const void*)w17009, "announcer.js:23 recall"},
{(const void*)w17189, "stage.js:165 draw"},
{(const void*)w17206, "venue.js:37 place_"},
{(const void*)w17242, "venue.js:99 floor"},
{(const void*)f17306, "venue.js:168 P14"},
{(const void*)w17348, "roadaid.js:57 rest"},
{(const void*)w17382, "tour.js:51 watch"},
{(const void*)w17499, "pad.js:22 clutch2"},
{(const void*)w17552, "builder.js:10 function"},
{(const void*)w17648, "story.js:200 lines"},
{(const void*)w17787, "story.js:432 log"},
{(const void*)w17810, "story.js:481 function"},
{(const void*)w17848, "career.js:21 bell4"},
{(const void*)w17947, "career.js:297 function"},
{(const void*)w17965, "career.js:318 plain10"},
{(const void*)w17971, "career.js:320 function"},
{(const void*)w17987, "career.js:406 function"},
{(const void*)w18035, "career.js:489 text"},
{(const void*)w18152, "career.js:584 runin"},
{(const void*)f18222, "career.js:667 k"},
{(const void*)w18235, "career.js:706 lent"},
{(const void*)w18289, "career.js:966 function"},
{(const void*)w18390, "career.js:1039 function"},
{(const void*)w18416, "career.js:1049 diary"},
{(const void*)f18462, "careerrun.js:62 sum5"},
{(const void*)w18495, "shoprudy.js:1 LOW"},
{(const void*)w18524, "shoprudy.js:67 function"},
{(const void*)w18575, "shopmarta.js:5 constructor"},
{(const void*)w18606, "shopway.js:3 S15"},
{(const void*)w18627, "shopollie.js:1 DIM"},
{(const void*)w18720, "shopollie.js:103 function"},
{(const void*)w18725, "shopollie.js:104 function"},
{(const void*)w18898, "shopdrive.js:67 function"},
{(const void*)w18941, "shophome.js:74 key6"},
{(const void*)w19036, "shophome.js:146 function"},
{(const void*)w19174, "shoppaint.js:6 close2"},
{(const void*)w19236, "shoplife.js:23 function"},
{(const void*)w19293, "shoplife.js:41 function"},
{(const void*)w19343, "shoplife.js:70 seeded"},
{(const void*)w19404, "shopsound.js:45 due2"},
{(const void*)w19653, "shopbig.js:67 title"},
{(const void*)w19717, "firstplaces.js:61 box"},
{(const void*)w19888, "firstevening.js:181 function"},
{(const void*)w20024, "weekcard.js:33 cup3"},
{(const void*)w20028, "weekcard.js:37 pumpAt"},
{(const void*)f20042, "weekcard.js:58 one8"},
{(const void*)w20104, "weekcard.js:118 pjob"},
{(const void*)w20176, "weekcard.js:165 live"},
{(const void*)w20219, "weekcard.js:191 function"},
{(const void*)w20234, "weekcard.js:206 bake"},
{(const void*)w20297, "storyart.js:63 live"},
{(const void*)w20446, "storyart.js:142 back"},
{(const void*)w20453, "storyart.js:144 table"},
{(const void*)w20470, "storyart.js:162 speck2"},
{(const void*)w20643, "storyart.js:229 subtract"},
{(const void*)w20680, "storyview.js:26 constructor"},
{(const void*)w20778, "careerview.js:140 function"},
{(const void*)w20822, "careerview.js:189 function"},
{(const void*)w20852, "careerview.js:214 known"},
{(const void*)w20873, "careerview.js:247 function"},
{(const void*)w20916, "storyvoice.js:19 side"},
{(const void*)w21111, "main.js:322 togThree"},
{(const void*)w21189, "main.js:392 function"},
{(const void*)w21210, "main.js:412 sky"},
{(const void*)w21223, "main.js:412 function"},
{(const void*)w21304, "main.js:492 things19"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
