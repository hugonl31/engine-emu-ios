#include "game.hpp"
// ringed 7400
Value f8(Value p_7080, double x_7081, double y_7082, double r_7083, double f3_7084, Value c2_7085, Value hot3_7086) { Globals& G = *now_; 
Value a2_7087 = ({ const Value t105[] = {Value((-130.0))}; call(G.rad_152, undefined, t105, uint32_t(1)); }); Value b_7088 = ({ const Value t106[] = {Value(130.0)}; call(G.rad_152, undefined, t106, uint32_t(1)); }); Value q2_7089 = ({ const Value t107[] = {({ const Value t108[] = {Value((-130.0)), Value(130.0), ({ const Value t109[] = {Value(f3_7084)}; call(G.clamp3_150, undefined, t109, uint32_t(1)); })}; call(G.mix2_151, undefined, t108, uint32_t(3)); })}; call(G.rad_152, undefined, t107, uint32_t(1)); });
(void)({ const Value t110 = p_7080; ({ const Value t111[] = {Value(x_7081), Value(y_7082), Value((r_7083 - 0.35)), Value(0.55), TX(22), a2_7087, b_7088}; invoke(t110, NM(47), SITE(78), t111, uint32_t(7)); }); });
if ((f3_7084 > 0.003)) {
(void)({ const Value t112 = p_7080; ({ const Value t113[] = {Value(x_7081), Value(y_7082), Value((r_7083 - 0.35)), Value(0.55), c2_7085, a2_7087, q2_7089}; invoke(t112, NM(47), SITE(79), t113, uint32_t(7)); }); });
}
double C5_7090 = std::cos(num(q2_7089)); double s2_7091 = std::sin(num(q2_7089));
(void)({ const Value t114 = p_7080; ({ const Value t115[] = {hot3_7086, Value(0.5), Value((x_7081 + (C5_7090 * (r_7083 - 1.7)))), Value((y_7082 + (s2_7091 * (r_7083 - 1.7)))), Value((x_7081 + (C5_7090 * r_7083))), Value((y_7082 + (s2_7091 * r_7083)))}; invoke(t114, NM(48), SITE(80), t115, uint32_t(6)); }); });
return undefined;
}
// poly2 9435
Value f53(Value p_7376, Value col_7377, Value L3_7354) { 
return ({ const Value t530 = L3_7354; ({ const Value t531[] = {listed({Value(2.0), p_7376, Value(0.0), col_7377})}; invoke(t530, NM(2), SITE(425), t531, uint32_t(1)); }); });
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
// x 12165
Value f209(double a2_8674, Value T4_8652, Value X_8658) { 
return element(({ const Value t2633 = T4_8652; ({ const Value t2634[] = {add(X_8658, Value(a2_8674))}; invoke(t2633, NM(53), SITE(1709), t2634, uint32_t(1)); }); }), 0.0);
}
// drawn2 19072
Value f396(Value j_9887, Value key7_9888, Box* seed2_9426, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430) { Globals& G = *now_; 
if (truthy(({ const Value t5123 = ({ const Value t5120 = G.ONE_366; ({ const Value t5121[] = {key7_9888}; invoke(t5120, NM(57), SITE(3236), t5121, uint32_t(1)); }); }); !truthy(t5123) ? t5123 : Value(Jmod((Jmod(num(add(j_9887, Value(std::floor((num(({ const Value t5122[] = {seed2_9426->v, Value(61.0), f390(key7_9888)}; call(G.hash_226, undefined, t5122, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_9889 = f393(j_9887, key7_9888, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426);
return (truthy(lengthOf(l_9889, SITE(3238))) ? element(l_9889, std::floor(({ Value t5125 = ({ const Value t5124[] = {seed2_9426->v, Value(62.0), j_9887, f390(key7_9888)}; call(G.hash_226, undefined, t5124, uint32_t(4)); }); (num(t5125) * num(lengthOf(l_9889, SITE(3237)))); }))) : null);
}
// blend4 19459
Value f408(Value s2_9913, Box* find2_9466, Box* EDGE6_9469, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
Value c2_9914 = f405(s2_9913, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double a2_9915 = (num(s2_9913) - num(get(c2_9914, NM(98), SITE(3260)))); double b_9916 = (num(get(c2_9914, NM(75), SITE(3261))) - num(s2_9913)); double E2_9917 = Jmin(num(EDGE6_9469->v), ((a2_9915 + b_9916) / 2.0));
if ((a2_9915 < E2_9917)) {
return listed({get(c2_9914, NM(89), SITE(3262)), get(f376(c2_9914, journeys9_9436, JOURNEYS_9430, seed2_9426), NM(89), SITE(3263)), Value((0.5 - (0.5 * num(({ const Value t5154[] = {Value((a2_9915 / E2_9917))}; call(G.S2_224, undefined, t5154, uint32_t(1)); })))))});
}
if ((b_9916 < E2_9917)) {
return listed({get(c2_9914, NM(89), SITE(3264)), get(f375(c2_9914, journeys9_9436, JOURNEYS_9430, seed2_9426), NM(89), SITE(3265)), Value((0.5 - (0.5 * num(({ const Value t5155[] = {Value((b_9916 / E2_9917))}; call(G.S2_224, undefined, t5155, uint32_t(1)); })))))});
}
return listed({get(c2_9914, NM(89), SITE(3266)), get(c2_9914, NM(89), SITE(3267)), Value(0.0)});
}
Value w408(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE6_9469 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f408(c[0], find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// function 25315
Value w548(const Call& c) { (void)c;   const Value kit5_10849 = c.fn->held_()[0]; const Value o_10819 = c.fn->held_()[1]; const double R02_10862 = num(c.fn->held_()[2]); const Value skin3_10839 = c.fn->held_()[3]; const Value tint4_10824 = c.fn->held_()[4];   
return f553(kit5_10849, o_10819, R02_10862, skin3_10839, tint4_10824);
}
// bowl 25683
Value w573(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3];   
return ({ const Value t7843[] = {listed({listed({Value((num(x_10991) - 0.08)), add(y_10992, Value(0.03))}), listed({add(x_10991, Value(0.1)), add(y_10992, Value(0.03))}), listed({add(x_10991, Value(0.06)), Value((num(y_10992) - 0.05))}), listed({Value((num(x_10991) - 0.04)), Value((num(y_10992) - 0.05))})}), ({ const Value t7844[] = {TX(356)}; call(tint4_10983, undefined, t7844, uint32_t(1)); })}; call(area5_10986, undefined, t7843, uint32_t(2)); });
}
// shovel 25726
Value w585(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ Value t7891 = listed({listed({Value((num(x_10991) - 0.06)), add(y_10992, Value(0.5))}), listed({add(x_10991, Value(0.18)), Value(0.22)})}); f556(t7891, 0.032, ({ const Value t7890[] = {TX(368)}; call(tint4_10983, undefined, t7890, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t7892[] = {listed({listed({add(x_10991, Value(0.1)), Value(0.24)}), listed({add(x_10991, Value(0.25)), Value(0.26)}), listed({add(x_10991, Value(0.29)), Value(0.06)}), listed({add(x_10991, Value(0.2)), Value(0.0)}), listed({add(x_10991, Value(0.11)), Value(0.05)})}), ({ const Value t7893[] = {TX(81)}; call(tint4_10983, undefined, t7893, uint32_t(1)); })}; call(area5_10986, undefined, t7892, uint32_t(2)); });
return undefined;
}
// pipe 25927
Value w638(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
return ({ Value t8133 = listed({listed({Value((num(x_10991) - 0.13)), add(y_10992, Value(0.05))}), listed({add(x_10991, Value(0.34)), Value((num(y_10992) - 0.12))})}); f556(t8133, 0.032, ({ const Value t8132[] = {TX(427)}; call(tint4_10983, undefined, t8132, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// tyre 25964
Value w648(const Call& c) { (void)c;   const Value disc_10987 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3];   
(void)({ const Value t8183[] = {add(x_10991, Value(0.06)), Value((num(y_10992) - 0.1)), Value(0.31), ({ const Value t8184[] = {TX(436)}; call(tint4_10983, undefined, t8184, uint32_t(1)); })}; call(disc_10987, undefined, t8183, uint32_t(4)); });
(void)({ const Value t8185[] = {add(x_10991, Value(0.06)), Value((num(y_10992) - 0.1)), Value(0.16), ({ const Value t8186[] = {TX(81)}; call(tint4_10983, undefined, t8186, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t8185, uint32_t(5)); });
return undefined;
}
// function 26594
Value w667(const Call& c) { (void)c;     Value l_11290 = c[0]; 
return get(l_11290, NM(337), SITE(5838));
}
// function 29917
Value w784(const Call& c) { Globals& G = *now_; (void)c;   const double light4_12244 = num(c.fn->held_()[0]);  Value v_12248 = c[0]; 
return ({ const Value t12594[] = {Value(255.0), Value((num(v_12248) * light4_12244))}; call(G.min6_1042, undefined, t12594, uint32_t(2)); });
}
// function 31691
Value w940(const Call& c) { (void)c;     Value a2_12953 = c[0]; 
return ({ const Value t14480 = a2_12953; ({ const Value t14481[] = {TX(730), Value(3.3)}; invoke(t14480, NM(922), SITE(9200), t14481, uint32_t(2)); }); });
}
// function 32166
static Sleeper g1024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13121 = c[0]; 
Value a2_13122 = ({ const Value t15480 = S37_13121; ({ const Value t15481[] = {TX(684), TX(12)}; invoke(t15480, NM(920), SITE(9893), t15481, uint32_t(2)); }); });
(void)({ const Value t15482 = TX(1036); set(a2_13122, NM(57), t15482, SITE(9894)); t15482; });
(void)(co_await Each{({ const Value t15483 = a2_13122; ({ const Value t15484[] = {get(S37_13121, NM(7), SITE(9895)), get(S37_13121, NM(108), SITE(9896))}; invoke(t15483, NM(918), SITE(9897), t15484, uint32_t(2)); }); })});
(void)({ const double t15485 = 1.0; set(a2_13122, NM(114), Value(t15485), SITE(9898)); t15485; });
(void)({ const Value t15486 = S37_13121; ({ const Value t15487[] = {({ const Value t15488 = a2_13122; ({ const Value t15489[] = {TX(675), Value(6.0), made(SHAPE(104), {TX(1036)})}; invoke(t15488, NM(922), SITE(9899), t15489, uint32_t(3)); }); })}; invoke(t15486, NM(317), SITE(9900), t15487, uint32_t(1)); }); });
Value m3_13123 = ({ const Value t15490 = S37_13121; ({ const Value t15491[] = {TX(1037), null, made(SHAPE(206), {add(element(get(S37_13121, NM(322), SITE(9901)), 1.0), Value(1.0)), Value((num(get(S37_13121, NM(108), SITE(9902))) - 0.1)), Value((-1.0))})}; invoke(t15490, NM(921), SITE(9903), t15491, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15492 = m3_13123; ({ const Value t15493[] = {add(get(S37_13121, NM(7), SITE(9904)), Value(1.0)), Value((num(get(S37_13121, NM(108), SITE(9905))) - 0.1)), made(SHAPE(181), {Value(2.6)})}; invoke(t15492, NM(918), SITE(9906), t15493, uint32_t(3)); }); })});
(void)({ const Value t15494 = TX(581); set(m3_13123, NM(946), t15494, SITE(9907)); t15494; });
(void)({ const Value t15495 = S37_13121; ({ const Value t15496[] = {TX(580), Value((-14.0)), m3_13123}; invoke(t15495, NM(902), SITE(9908), t15496, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15497 = S37_13121; ({ const Value t15498[] = {Value(2.0)}; invoke(t15497, NM(856), SITE(9909), t15498, uint32_t(1)); }); })});
(void)({ const Value t15499 = TX(1037); set(m3_13123, NM(946), t15499, SITE(9910)); t15499; });
(void)(co_await Each{({ const Value t15500 = m3_13123; ({ const Value t15501[] = {add(get(S37_13121, NM(7), SITE(9911)), Value(0.3)), Value((num(get(S37_13121, NM(108), SITE(9912))) - 0.1)), made(SHAPE(181), {Value(3.0)})}; invoke(t15500, NM(918), SITE(9913), t15501, uint32_t(3)); }); })});
(void)({ const Value t15502 = ({ 0.0; undefined; }); set(a2_13122, NM(57), t15502, SITE(9914)); t15502; });
(void)({ const Value t15503 = S37_13121; ({ const Value t15504[] = {TX(986), Value((-14.0)), a2_13122}; invoke(t15503, NM(902), SITE(9915), t15504, uint32_t(3)); }); });
(void)({ const Value t15505 = S37_13121; ({ const Value t15506[] = {({ const Value t15507 = a2_13122; ({ const Value t15508[] = {TX(926), Value(2.0)}; invoke(t15507, NM(922), SITE(9916), t15508, uint32_t(2)); }); })}; invoke(t15505, NM(317), SITE(9917), t15506, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15509 = m3_13123; ({ const Value t15510[] = {add(get(S37_13121, NM(7), SITE(9918)), Value(3.4)), Value((num(get(S37_13121, NM(108), SITE(9919))) - 0.1)), made(SHAPE(181), {Value(3.4)})}; invoke(t15509, NM(918), SITE(9920), t15510, uint32_t(3)); }); })});
(void)({ const Value t15511 = TX(581); set(m3_13123, NM(946), t15511, SITE(9921)); t15511; });
(void)({ const double t15512 = 1.0; set(m3_13123, NM(761), Value(t15512), SITE(9922)); t15512; });
(void)(co_await Each{({ const Value t15513 = S37_13121; ({ const Value t15514[] = {({ const Value t15515 = S37_13121; ({ const Value t15516[] = {Value(4.0), Value(8.0)}; invoke(t15515, NM(115), SITE(9923), t15516, uint32_t(2)); }); })}; invoke(t15513, NM(856), SITE(9924), t15514, uint32_t(1)); }); })});
(void)({ const double t15517 = 0.0; set(m3_13123, NM(761), Value(t15517), SITE(9925)); t15517; });
(void)(co_await Each{({ const Value t15518 = a2_13122; ({ const Value t15519[] = {TX(731), Value(2.4)}; invoke(t15518, NM(922), SITE(9926), t15519, uint32_t(2)); }); })});
(void)({ const Value t15520 = TX(1037); set(m3_13123, NM(946), t15520, SITE(9927)); t15520; });
(void)({ const Value t15521 = S37_13121; ({ const Value t15522[] = {({ const Value t15523 = Value(function(w1025, "", 0, {m3_13123, S37_13121}, 0)); call(t15523, undefined, nullptr, uint32_t(0)); })}; invoke(t15521, NM(317), SITE(9928), t15522, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15524 = a2_13122; ({ const Value t15525[] = {Value((-1.0))}; invoke(t15524, NM(924), SITE(9929), t15525, uint32_t(1)); }); })});
co_return undefined;
}
Value w1024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32344
static Sleeper g1051(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13178 = c[0]; 
Value c2_13179 = listed({({ const Value t15869 = S37_13178; ({ const Value t15870[] = {TX(928), Value((num(get(S37_13178, NM(7), SITE(10172))) - 0.4)), get(S37_13178, NM(108), SITE(10173))}; invoke(t15869, NM(927), SITE(10174), t15870, uint32_t(3)); }); }), ({ const Value t15871 = S37_13178; ({ const Value t15872[] = {TX(928), add(get(S37_13178, NM(7), SITE(10175)), Value(0.5)), get(S37_13178, NM(108), SITE(10176)), made(SHAPE(189), {TX(406)})}; invoke(t15871, NM(927), SITE(10177), t15872, uint32_t(4)); }); }), ({ const Value t15873 = S37_13178; ({ const Value t15874[] = {TX(1046), get(S37_13178, NM(7), SITE(10178)), add(get(S37_13178, NM(108), SITE(10179)), Value(0.1)), made(SHAPE(189), {({ const Value t15875 = S37_13178; ({ const Value t15876[] = {TX(838), TX(835), TX(837)}; invoke(t15875, NM(919), SITE(10180), t15876, uint32_t(3)); }); })})}; invoke(t15873, NM(927), SITE(10181), t15874, uint32_t(4)); }); })}); Value a2_13180 = ({ const Value t15877 = S37_13178; ({ const Value t15878[] = {TX(886), TX(12)}; invoke(t15877, NM(920), SITE(10182), t15878, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15879 = a2_13180; ({ const Value t15880[] = {Value((num(get(S37_13178, NM(7), SITE(10183))) - 1.0)), get(S37_13178, NM(108), SITE(10184))}; invoke(t15879, NM(918), SITE(10185), t15880, uint32_t(2)); }); })});
(void)({ const double t15881 = 1.0; set(a2_13180, NM(114), Value(t15881), SITE(10186)); t15881; });
(void)({ const Value t15882 = TX(866); set(a2_13180, NM(458), t15882, SITE(10187)); t15882; });
Value st4_13181 = ({ const Value t15883 = S37_13178; ({ const Value t15884[] = {TX(1044), Value((num(get(S37_13178, NM(7), SITE(10188))) - 1.0)), add(get(S37_13178, NM(108), SITE(10189)), Value(0.02)), made(SHAPE(189), {TX(382)})}; invoke(t15883, NM(927), SITE(10190), t15884, uint32_t(4)); }); });
{ double i_13182 = 0.0;
for (; (i_13182 < 3.0); (i_13182 = (i_13182 + 1.0))) {
{
Value b_13183 = ({ const Value t15886 = S37_13178; ({ const Value t15887[] = {TX(684), TX(9)}; invoke(t15886, NM(920), SITE(10191), t15887, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15888 = S37_13178; ({ const Value t15889[] = {({ const Value t15890 = b_13183; ({ const Value t15891[] = {add(get(S37_13178, NM(7), SITE(10192)), Value(1.2)), get(S37_13178, NM(108), SITE(10193))}; invoke(t15890, NM(918), SITE(10194), t15891, uint32_t(2)); }); }), ({ const Value t15892 = a2_13180; ({ const Value t15893[] = {({ const Value t15894 = S37_13178; ({ const Value t15895[] = {TX(866), TX(1010), TX(1011)}; invoke(t15894, NM(919), SITE(10195), t15895, uint32_t(3)); }); }), Value(7.0)}; invoke(t15892, NM(922), SITE(10196), t15893, uint32_t(2)); }); })}; invoke(t15888, NM(270), SITE(10197), t15889, uint32_t(2)); }); })});
(void)({ const double t15896 = (-1.0); set(b_13183, NM(114), Value(t15896), SITE(10198)); t15896; });
(void)(co_await Each{({ const Value t15897 = b_13183; ({ const Value t15898[] = {TX(470), Value(1.5)}; invoke(t15897, NM(922), SITE(10199), t15898, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15899 = b_13183; ({ const Value t15900[] = {TX(180), Value(1.5)}; invoke(t15899, NM(922), SITE(10200), t15900, uint32_t(2)); }); })});
(void)({ const Value t15901 = S37_13178; ({ const Value t15902[] = {TX(951), Value((-24.0)), b_13183}; invoke(t15901, NM(902), SITE(10201), t15902, uint32_t(3)); }); });
(void)({ const Value t15903 = TX(840); set(b_13183, NM(57), t15903, SITE(10202)); t15903; });
(void)({ const Value t15904 = TX(1047); set(b_13183, NM(149), t15904, SITE(10203)); t15904; });
(void)(co_await Each{({ const Value t15905 = b_13183; ({ const Value t15906[] = {TX(675), ({ const Value t15907 = S37_13178; ({ const Value t15908[] = {Value(4.0), Value(8.0)}; invoke(t15907, NM(115), SITE(10204), t15908, uint32_t(2)); }); })}; invoke(t15905, NM(922), SITE(10205), t15906, uint32_t(2)); }); })});
(void)({ const Value t15909 = S37_13178; ({ const Value t15910[] = {({ const Value t15911 = b_13183; ({ const Value t15912[] = {Value(1.0)}; invoke(t15911, NM(924), SITE(10206), t15912, uint32_t(1)); }); })}; invoke(t15909, NM(317), SITE(10207), t15910, uint32_t(1)); }); });
}
} }
(void)({ const double t15913 = 0.0; set(a2_13180, NM(458), Value(t15913), SITE(10208)); t15913; });
(void)(co_await Each{({ const Value t15914 = a2_13180; ({ const Value t15915[] = {TX(730), Value(3.0)}; invoke(t15914, NM(922), SITE(10209), t15915, uint32_t(2)); }); })});
(void)({ const Value t15916 = c2_13179; ({ const Value t15917[] = {Value(function(w1052, "", 1, {}, 2))}; invoke(t15916, NM(21), SITE(10210), t15917, uint32_t(1)); }); });
(void)({ const bool t15918 = true; set(st4_13181, NM(928), Value(t15918), SITE(10211)); t15918; });
(void)(co_await Each{({ const Value t15919 = a2_13180; ({ const Value t15920[] = {Value((-1.0))}; invoke(t15919, NM(924), SITE(10212), t15920, uint32_t(1)); }); })});
co_return undefined;
}
Value w1051(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1051(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32516
Value w1081(const Call& c) { (void)c;   const Value S37_13241 = c.fn->held_()[0]; const Value KIMONO_12855 = c.fn->held_()[1];  Value i_13243 = c[0]; 
return ({ const Value t16301 = S37_13241; ({ const Value t16302[] = {({ const Value t16303 = S37_13241; ({ const Value t16304[] = {TX(886), made(SHAPE(211), {element(KIMONO_12855, Jmod(num(({ double t16307 = (num(i_13243) * 2.0); add(Value(t16307), ({ const Value t16305 = S37_13241; ({ const Value t16306[] = {Value(0.0), Value(1.0)}; invoke(t16305, NM(919), SITE(10453), t16306, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_12855, Jmod(num(({ double t16310 = (num(i_13243) * 2.0); add(Value(t16310), ({ const Value t16308 = S37_13241; ({ const Value t16309[] = {Value(0.0), Value(1.0)}; invoke(t16308, NM(919), SITE(10454), t16309, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t16303, NM(909), SITE(10455), t16304, uint32_t(2)); }); }), TX(12)}; invoke(t16301, NM(920), SITE(10456), t16302, uint32_t(2)); }); });
}
// function 32688
Value w1104(const Call& c) { (void)c;     Value a2_13295 = c[0]; 
return Value(({ const Value t16686 = a2_13295; const Value t16688 = get(t16686, NM(7), SITE(10676)); const double t16689 = (num(t16688) - 1.6); set(t16686, NM(7), Value(t16689), SITE(10677)); t16689; }));
}
// function 33053
Value w1149(const Call& c) { (void)c;   const Value S37_13397 = c.fn->held_()[0];  Value r_13405 = c[0]; 
return Value(({ const double t17509 = (truthy(({ const Value t17507 = S37_13397; ({ const Value t17508[] = {Value(0.8)}; invoke(t17507, NM(221), SITE(11250), t17508, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_13405, NM(761), Value(t17509), SITE(11251)); t17509; }));
}
// toilet 33962
static Sleeper g1246(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13613 = c[0]; Value a2_13614 = c[1]; Value t19208 = c[2]; if (t19208.undef()) t19208 = ({ const Value t19209 = S37_13613; ({ const Value t19210[] = {Value(15.0), Value(40.0)}; invoke(t19209, NM(115), SITE(12461), t19210, uint32_t(2)); }); }); Value secs_13615 = t19208; 
(void)(co_await Each{({ const Value t19211 = a2_13614; ({ const Value t19212[] = {get(G.WC_1085, NM(861), SITE(12462)), get(G.Z_1127, NM(341), SITE(12463))}; invoke(t19211, NM(918), SITE(12464), t19212, uint32_t(2)); }); })});
(void)({ const Value t19213 = S37_13613; ({ const Value t19214[] = {TX(1127), Value((-26.0)), a2_13614}; invoke(t19213, NM(902), SITE(12465), t19214, uint32_t(3)); }); });
(void)({ const bool t19215 = true; set(a2_13614, NM(952), Value(t19215), SITE(12466)); t19215; });
(void)({ const Value t19216 = S37_13613; ({ const Value t19217[] = {TX(1164), Value((-28.0)), ({ const Value t19218[] = {S37_13613}; call(G.wc_1118, undefined, t19218, uint32_t(1)); }), Value((num(secs_13615) * 0.8))}; invoke(t19216, NM(902), SITE(12467), t19217, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19219 = S37_13613; ({ const Value t19220[] = {secs_13615}; invoke(t19219, NM(856), SITE(12468), t19220, uint32_t(1)); }); })});
(void)({ const bool t19221 = false; set(a2_13614, NM(952), Value(t19221), SITE(12469)); t19221; });
(void)({ const Value t19222 = S37_13613; ({ const Value t19223[] = {TX(1165), Value((-24.0)), a2_13614}; invoke(t19222, NM(902), SITE(12470), t19223, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19224 = a2_13614; ({ const Value t19225[] = {TX(686), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t19224, NM(922), SITE(12471), t19225, uint32_t(3)); }); })});
co_return undefined;
}
Value w1246(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1246(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34302
static Sleeper g1295(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_13736 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_13734 = c.fn->held_()[1]; const Value b_13735 = c.fn->held_()[2];  
while (truthy(on13_13736->v)) {
{
(void)({ const Value t20021 = l_13734; ({ const Value t20022[] = {Value(function(w1296, "", 2, {b_13735}, 2))}; invoke(t20021, NM(21), SITE(12931), t20022, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1295(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1295(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34304
Value w1296(const Call& c) { (void)c;   const Value b_13735 = c.fn->held_()[0];  Value a2_13745 = c[0]; Value i_13746 = c[1]; 
(void)({ Value t20025 = element(b_13735, i_13746); ({ const Value t20024 = ({ Value t20023 = get(a2_13745, NM(7), SITE(12932)); add(t20023, Value((num(get(a2_13745, NM(114), SITE(12933))) * 0.5))); }); set(t20025, NM(7), t20024, SITE(12934)); t20024; }); });
(void)({ Value t20027 = element(b_13735, i_13746); ({ const Value t20026 = get(a2_13745, NM(114), SITE(12935)); set(t20027, NM(114), t20026, SITE(12936)); t20026; }); });
return undefined;
}
// function 34821
static Sleeper g1343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13914 = c[0]; 
Value l_13915 = ({ const Value t21102[] = {S37_13914, listed({TX(672), TX(886), TX(39), TX(718)}), ({ const Value t21103 = S37_13914; ({ const Value t21104[] = {Value(1.0), Value(2.0)}; invoke(t21103, NM(919), SITE(13641), t21104, uint32_t(2)); }); })}; call(G.group3_1123, undefined, t21102, uint32_t(3)); });
(void)(co_await Each{({ const Value t21105 = S37_13914; ({ Arr* t21106 = array(1); spread(t21106, ({ const Value t21107 = l_13915; ({ const Value t21108[] = {Value(function(w1344, "", 2, {}, 2))}; invoke(t21107, NM(16), SITE(13642), t21108, uint32_t(1)); }); })); const Value t21106r = invoke(t21105, NM(270), SITE(13643), t21106->a, uint32_t(t21106->n)); keep(t21106); t21106r; }); })});
(void)({ const Value t21109 = l_13915; ({ const Value t21110[] = {Value(function(w1345, "", 2, {}, 2))}; invoke(t21109, NM(21), SITE(13644), t21110, uint32_t(1)); }); });
{ double i_13920 = 0.0;
for (; (i_13920 < 3.0); (i_13920 = (i_13920 + 1.0))) {
(void)(co_await Each{({ const Value t21112 = S37_13914; ({ Arr* t21113 = array(1); spread(t21113, ({ const Value t21114 = l_13915; ({ const Value t21115[] = {Value(function(w1346, "", 2, {S37_13914}, 2))}; invoke(t21114, NM(16), SITE(13645), t21115, uint32_t(1)); }); })); const Value t21113r = invoke(t21112, NM(270), SITE(13646), t21113->a, uint32_t(t21113->n)); keep(t21113); t21113r; }); })});
} }
(void)(co_await Each{({ const Value t21116 = S37_13914; ({ Arr* t21117 = array(1); spread(t21117, ({ const Value t21118 = l_13915; ({ const Value t21119[] = {Value(function(w1347, "", 1, {}, 2))}; invoke(t21118, NM(16), SITE(13647), t21119, uint32_t(1)); }); })); const Value t21117r = invoke(t21116, NM(270), SITE(13648), t21117->a, uint32_t(t21117->n)); keep(t21117); t21117r; }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34858
static Sleeper g1352(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13931 = c[0]; 
Value a2_13932 = ({ const Value t21245 = S37_13931; ({ const Value t21246[] = {({ const Value t21247 = S37_13931; ({ const Value t21248[] = {TX(689), TX(672), TX(886), TX(679)}; invoke(t21247, NM(919), SITE(13718), t21248, uint32_t(4)); }); }), ({ const Value t21249 = S37_13931; ({ const Value t21250[] = {TX(12), TX(9)}; invoke(t21249, NM(919), SITE(13719), t21250, uint32_t(2)); }); })}; invoke(t21245, NM(920), SITE(13720), t21246, uint32_t(2)); }); });
(void)({ const Value t21251 = ({ 0.0; undefined; }); set(a2_13932, NM(57), t21251, SITE(13721)); t21251; });
(void)(co_await Each{({ const Value t21252 = a2_13932; ({ const Value t21253[] = {get(S37_13931, NM(7), SITE(13722)), get(S37_13931, NM(108), SITE(13723)), G.slow2_1121}; invoke(t21252, NM(918), SITE(13724), t21253, uint32_t(3)); }); })});
for (Walk t21254(listed({TX(730), TX(1040), ({ const Value t21255 = S37_13931; ({ const Value t21256[] = {TX(975), TX(1054)}; invoke(t21255, NM(919), SITE(13725), t21256, uint32_t(2)); }); }), TX(730)})); t21254.next();) { Value p_13933 = t21254.now();
(void)(co_await Each{({ const Value t21257 = a2_13932; ({ const Value t21258[] = {p_13933, ({ const Value t21259 = S37_13931; ({ const Value t21260[] = {Value(3.0), Value(4.5)}; invoke(t21259, NM(115), SITE(13726), t21260, uint32_t(2)); }); })}; invoke(t21257, NM(922), SITE(13727), t21258, uint32_t(2)); }); })});
}
if (truthy(({ const Value t21261 = S37_13931; ({ const Value t21262[] = {Value(0.5)}; invoke(t21261, NM(221), SITE(13728), t21262, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21263[] = {S37_13931, a2_13932, add(get(S37_13931, NM(7), SITE(13729)), Value(1.5)), Value(0.4)}; call(G.leap_6071, undefined, t21263, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t21264[] = {S37_13931, a2_13932, ({ const Value t21265 = S37_13931; ({ const Value t21266[] = {Value(6.0), Value(14.0)}; invoke(t21265, NM(115), SITE(13730), t21266, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t21264, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21267 = a2_13932; ({ const Value t21268[] = {Value(0.0), G.slow2_1121}; invoke(t21267, NM(924), SITE(13731), t21268, uint32_t(2)); }); })});
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chat 35109
static Sleeper g1378(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14010 = c[0]; Value a2_14011 = c[1]; Value b_14012 = c[2]; Value secs_14013 = c[3]; 
(void)({ const Value t21704 = a2_14011; ({ const Value t21705[] = {b_14012}; invoke(t21704, NM(91), SITE(14023), t21705, uint32_t(1)); }); });
(void)({ const Value t21706 = b_14012; ({ const Value t21707[] = {a2_14011}; invoke(t21706, NM(91), SITE(14024), t21707, uint32_t(1)); }); });
Value t_14014 = secs_14013; Value who4_14015 = Value(0.0);
while (less(t_14014, Value(0.0), 1)) {
{
Value s2_14016 = ({ const Value t21708 = S37_14010; ({ const Value t21709[] = {Value(2.0), Value(5.0)}; invoke(t21708, NM(115), SITE(14025), t21709, uint32_t(2)); }); });
(void)(t_14014 = Value((num(t_14014) - num(s2_14016))));
const Value t21710 = listOf((truthy(who4_14015) ? listed({a2_14011, b_14012}) : listed({b_14012, a2_14011}))); Value p_14017 = element(t21710, 0.0); Value q2_14018 = element(t21710, 1.0);
(void)(who4_14015 = Value(!truthy(who4_14015)));
(void)({ const Value t21711 = TX(58); set(p_14017, NM(113), t21711, SITE(14026)); t21711; });
(void)({ const Value t21714 = ({ const Value t21712 = S37_14010; ({ const Value t21713[] = {TX(60), TX(941), TX(762), TX(61)}; invoke(t21712, NM(919), SITE(14027), t21713, uint32_t(4)); }); }); set(q2_14018, NM(113), t21714, SITE(14028)); t21714; });
(void)({ const double t21716 = ({ const double t21715 = 0.0; set(q2_14018, NM(122), Value(t21715), SITE(14029)); t21715; }); set(p_14017, NM(122), Value(t21716), SITE(14030)); t21716; });
if (truthy(({ const Value t21717 = S37_14010; ({ const Value t21718[] = {Value(0.18)}; invoke(t21717, NM(221), SITE(14031), t21718, uint32_t(1)); }); }))) {
{
(void)({ const Value t21719 = TX(731); set(q2_14018, NM(113), t21719, SITE(14032)); t21719; });
(void)({ const Value t21720 = S37_14010; ({ const Value t21721[] = {(truthy(get(q2_14018, NM(136), SITE(14033))) ? TX(1034) : TX(732)), Value((-20.0)), q2_14018}; invoke(t21720, NM(902), SITE(14034), t21721, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t21722 = S37_14010; ({ const Value t21723[] = {s2_14016}; invoke(t21722, NM(856), SITE(14035), t21723, uint32_t(1)); }); })});
}
}
(void)({ const Value t21725 = ({ const Value t21724 = TX(61); set(b_14012, NM(113), t21724, SITE(14036)); t21724; }); set(a2_14011, NM(113), t21725, SITE(14037)); t21725; });
co_return undefined;
}
Value w1378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36750
Value w1458(const Call& c) { (void)c;     Value a2_14251 = c[0]; 
return ({ const Value t23157 = a2_14251; ({ const Value t23158[] = {TX(682), Value(4.0)}; invoke(t23157, NM(922), SITE(14973), t23158, uint32_t(2)); }); });
}
// function 44384
Value w1591(const Call& c) { (void)c;     Value t_15361 = c[0]; 
return ({ const Value t25560 = t_15361; invoke(t25560, NM(1056), SITE(16761), nullptr, uint32_t(0)); });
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
// crown3 44855
Value f1641(Value q2_15653, Value lit6_15598, Value ctx_15563, double W8_15588, Value lv_15576, double fin2_15578, double u_15589, Value base10_15591, Value P14_15580, Value topL_15594, Value footL_15595, Value lum2_15584, Value fill_15583, Value d_15570) { 
for (Walk t26196(lit6_15598); t26196.next();) { Value l_15654 = t26196.now();
(void)({ double t26198 = (((W8_15588 * 0.5) + (equal(lv_15576, Value(2.0)) ? (1.1 + (0.3 * fin2_15578)) : 0.8)) / u_15589); Value t26199 = element(l_15654, 0.0); Value t26200 = element(l_15654, 1.0); Value t26201 = f1639(l_15654, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_15563, topL_15594, footL_15595, lum2_15584, fill_15583, d_15570); f454(ctx_15563, q2_15653, t26198, t26199, t26200, t26201, ({ double t26197 = (num(base10_15591) * num(element(l_15654, 2.0))); (t26197 * (truthy(get(P14_15580, NM(1107), SITE(17268))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// ring6 45530
Value f1674(Value a3_15854, Value b_15855, Value ctx_15563) { Globals& G = *now_; 
(void)({ const Value t27085 = ctx_15563; invoke(t27085, NM(159), SITE(17953), nullptr, uint32_t(0)); });
(void)({ const Value t27086 = ctx_15563; ({ const Value t27087[] = {Value(0.0), Value(0.0), a3_15854, Value(0.0), Value(G.TAU22_1286)}; invoke(t27086, NM(175), SITE(17954), t27087, uint32_t(5)); }); });
(void)({ const Value t27088 = ctx_15563; ({ const Value t27089[] = {b_15855, Value(0.0)}; invoke(t27088, NM(166), SITE(17955), t27089, uint32_t(2)); }); });
(void)({ const Value t27090 = ctx_15563; ({ const Value t27091[] = {Value(0.0), Value(0.0), b_15855, Value(0.0), Value(G.TAU22_1286)}; invoke(t27090, NM(175), SITE(17956), t27091, uint32_t(5)); }); });
return undefined;
}
// function 45537
Value w1676(const Call& c) { (void)c;   const Value g_15858 = c.fn->held_()[0]; const Value S37_15856 = c.fn->held_()[1]; const Value tone3_15581 = c.fn->held_()[2];  Value h4_15859 = c[0]; Value n3_15860 = c[1]; 
return ({ const Value t27096 = g_15858; ({ const Value t27097[] = {Value((num(n3_15860) / (num(lengthOf(S37_15856, SITE(17959))) - 1.0))), ({ const Value t27098[] = {h4_15859}; call(tone3_15581, undefined, t27098, uint32_t(1)); })}; invoke(t27096, NM(43), SITE(17960), t27097, uint32_t(2)); }); });
}
// function 52349
Value w1794(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0];  Value X_17180 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t29917[] = {sd_17153, Value(1011.0), Value((num(X_17180) / 5.0))}; call(G.noise_227, undefined, t29917, uint32_t(3)); })))));
}
// function 52353
Value w1798(const Call& c) { Globals& G = *now_; (void)c;   const Value t_17185 = c.fn->held_()[0]; const Value sd_17153 = c.fn->held_()[1]; Box* e_17183 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_17187 = c[0]; 
return Value(({ double t29926 = (0.5 + (0.5 * num(t_17185))); (t29926 + (0.18 * num(({ const Value t29925[] = {sd_17153, Value((1014.0 + double(i32(num(e_17183->v)) & i32(7.0)))), Value((num(X_17187) / 6.0))}; call(G.noise_227, undefined, t29925, uint32_t(3)); })))); }));
}
// function 53009
Value w1852(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_17598 = c.fn->held_()[0]; const double s0_17599 = num(c.fn->held_()[1]); const Value c2_17522 = c.fn->held_()[2]; const Value PX_17523 = c.fn->held_()[3]; const Value PY_17524 = c.fn->held_()[4]; const Value H6_17532 = c.fn->held_()[5];  const Value t30447 = listOf(c[0]); Value x_17600 = element(t30447, 0.0); Value o_17601 = element(t30447, 1.0); Value i_17602 = c[1]; 
Value X_17603 = add(x_17600, Value((({ double t30449 = (num(x_17600) - num(get(m3_17598, NM(95), SITE(19820)))); (t30449 < (({ Value t30448 = get(m3_17598, NM(96), SITE(19821)); (num(t30448) - num(get(m3_17598, NM(95), SITE(19822)))); }) / 2.0)); }) ? (-s0_17599) : s0_17599))); Value z_17604 = add(Value(G.OURS_230), o_17601);
(void)({ const Value t30450 = c2_17522; const Value t30451 = element(t30450, (truthy(i_17602) ? TX(102) : TX(103))); ({ const Value t30452[] = {({ const Value t30453[] = {X_17603, z_17604}; call(PX_17523, undefined, t30453, uint32_t(2)); }), ({ const Value t30454[] = {({ const Value t30455[] = {X_17603}; call(H6_17532, undefined, t30455, uint32_t(1)); }), z_17604}; call(PY_17524, undefined, t30454, uint32_t(2)); })}; call(t30451, t30450, t30452, uint32_t(2)); }); });
return undefined;
}
// across2 55886
Value f1994(Value z_19027, Value q2_19028, Value flat10_19029, Value al_19030, Box* ground5_18665, Box* c2_18573, Value box10_18574, Box* right_18608, Box* L3_18630, Box* w_18578, Box* sunX_18615, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; if (missing(q2_19028)) q2_19028 = ground5_18665->v; if (missing(flat10_19029)) flat10_19029 = Value(false); if (missing(al_19030)) al_19030 = Value(1.0); 
Value g_19031 = ({ const Value t33876 = c2_18573->v; ({ const Value t33877[] = {get(box10_18574, NM(7), SITE(21892)), Value(0.0), right_18608->v, Value(0.0)}; invoke(t33876, NM(265), SITE(21893), t33877, uint32_t(4)); }); }); double a2_19032 = f2235(z_19027, airy2_18670, L3_18630, st4_18576, here3_18601);
double lit__19033 = (less(get(L3_18630->v, NM(619), SITE(21895)), Value(0.01), 1) ? ({ double t33879 = (0.14 + (0.11 * num(({ const Value t33878[] = {z_19027, Value(60.0), Value(600.0)}; call(G.ease_225, undefined, t33878, uint32_t(3)); })))); (t33879 * num(get(L3_18630->v, NM(619), SITE(21894)))); }) : 0.0);
{ double i_19034 = 0.0;
for (; (i_19034 <= 4.0); (i_19034 = (i_19034 + 1.0))) {
{
double d_19035 = ({ double t33882 = (num(({ Value t33881 = get(box10_18574, NM(7), SITE(21896)); add(t33881, Value(((num(w_18578->v) * i_19034) / 4.0))); })) - num(sunX_18615->v)); (t33882 / (num(w_18578->v) * 0.42)); });
(void)({ const Value t33883 = g_19031; ({ const Value t33884[] = {Value((i_19034 / 4.0)), ({ const Value t33885[] = {({ const Value t33886[] = {({ const Value t33887[] = {q2_19028, (truthy(flat10_19029) ? get(L3_18630->v, NM(337), SITE(21897)) : ({ const Value t33888 = L3_18630->v; ({ const Value t33889[] = {Value((i_19034 / 4.0))}; invoke(t33888, NM(1325), SITE(21898), t33889, uint32_t(1)); }); })), Value(a2_19032)}; call(G.mixc2_1629, undefined, t33887, uint32_t(3)); }), ({ const Value t33890 = L3_18630->v; ({ const Value t33891[] = {Value((i_19034 / 4.0))}; invoke(t33890, NM(348), SITE(21899), t33891, uint32_t(1)); }); }), Value((lit__19033 + ((0.16 * num(get(L3_18630->v, NM(1326), SITE(21900)))) * std::exp(((-d_19035) * d_19035)))))}; call(G.mixc2_1629, undefined, t33886, uint32_t(3)); }), al_19030}; call(G.css2_1628, undefined, t33885, uint32_t(2)); })}; invoke(t33883, NM(43), SITE(21901), t33884, uint32_t(2)); }); });
}
} }
return g_19031;
}
Value w1994(const Call& c) { (void)c; Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_18574 = c.fn->held_()[2]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_18576 = c.fn->held_()[8]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1994(c[0], c[1], c[2], c[3], ground5_18665, c2_18573, box10_18574, right_18608, L3_18630, w_18578, sunX_18615, airy2_18670, st4_18576, here3_18601)); }
// headland 56056
Value f2011(double n3_19159, Value z_19160, double dx_19161, double i0_19162, double N8_19163, Value x02_19164, Box* B12_18732, Box* Y_18731, Value RIM3_18735, Box* RG_18587, Box* ra_18625, Box* rb_18626, Value world_18575, Box* c2_18573, Box* SP_18674, Box* airy2_18670, Box* time_18588, Box* L3_18630, Box* f3_18594, Box* dz_18586, Box* tone3_18672, Box* rock3_18666, Value J4_18733, Box* ground5_18665, Value st4_18576, Box* here3_18601) { 
double m3_19165 = (num(f3_18594->v) / num(add(z_19160, dz_18586->v))); Value r_19166 = f2236(z_19160, rock3_18666->v, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601);
double a2_19167 = (-1.0);
{ double i_19187 = 0.0;
for (; (i_19187 <= N8_19163); (i_19187 = (i_19187 + 1.0))) {
{
bool on13_19188 = (((i_19187 < N8_19163) && (({ Value t34157 = element(B12_18732->v, i_19187); (num(t34157) - num(element(Y_18731->v, i_19187))); }) > 3.0)) && !truthy(element(J4_18733, i_19187)));
if ((on13_19188 && (a2_19167 < 0.0))) {
(void)(a2_19167 = i_19187);
}
if ((!on13_19188 && (a2_19167 >= 0.0))) {
{
(void)({ double t34158 = a2_19167; f2012(t34158, (i_19187 - 1.0), m3_19165, B12_18732, Y_18731, RIM3_18735, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162, c2_18573, x02_19164, SP_18674, r_19166, z_19160, airy2_18670, time_18588, L3_18630, st4_18576, here3_18601); });
(void)(a2_19167 = (-1.0));
}
}
}
} }
return undefined;
}
// end 56128
Value f2018(double q2_19213, Value b_19205, double lean5_19206, Box* land_18591, Box* PX_18609, Box* PY_18610, Box* WX_18631, Box* f3_18594, Box* dz_18586, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
Value z_19214 = element(G.Z3_1696, q2_19213); double X_19215 = ({ double t34322 = (num(({ Value t34321 = get(b_19205, NM(77), SITE(22108)); add(t34321, get(b_19205, NM(75), SITE(22109))); })) / 2.0); (t34322 + (num(z_19214) * lean5_19206)); });
return (({ Value t34328 = ({ const Value t34326 = land_18591->v; ({ const Value t34327[] = {Value(X_19215), z_19214}; invoke(t34326, NM(306), SITE(22112), t34327, uint32_t(2)); }); }); less(t34328, Value((num(get(b_19205, NM(451), SITE(22113))) * 0.45)), 0); }) ? null : listed({f2216(Value(X_19215), z_19214, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(element(({ const Value t34323 = land_18591->v; ({ const Value t34324[] = {Value(X_19215), z_19214, Value((700.0 + q2_19213))}; invoke(t34323, NM(40), SITE(22110), t34324, uint32_t(3)); }); }), 0.0), Value(0.5)), z_19214, yh_18606, H0_18603, f3_18594, dz_18586)), Value(({ double t34325 = ((8.0 * num((truthy(WX_18631->v) ? get(WX_18631->v, NM(1413), SITE(22111)) : Value(1.0)))) * num(f3_18594->v)); (t34325 / num(add(z_19214, dz_18586->v))); }))}));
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
// function 56453
Value w2038(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34936 = c2_18573->v; invoke(t34936, NM(161), SITE(22496), nullptr, uint32_t(0)); });
}
// dim12 57393
Value f2098(Value q2_19867, Box* tone3_18672, Value z_19861, Box* L3_18630, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
return ({ const Value t36310 = q2_19867; !truthy(t36310) ? t36310 : ({ const Value t36305[] = {({ const Value t36306[] = {f2236(z_19861, ({ const Value t36307 = L3_18630->v; ({ const Value t36308[] = {({ const Value t36309[] = {q2_19867}; call(G.hex3_1627, undefined, t36309, uint32_t(1)); })}; invoke(t36307, NM(267), SITE(23285), t36308, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(23286)), Value((0.3 * num(get(L3_18630->v, NM(203), SITE(23287)))))}; call(G.mixc2_1629, undefined, t36306, uint32_t(3)); })}; call(G.css2_1628, undefined, t36305, uint32_t(1)); }); });
}
// lift6 57977
Value f2147(Value X_20160, Value world_18575) { 
return ({ const Value t37153 = world_18575; ({ const Value t37154[] = {X_20160}; invoke(t37153, NM(40), SITE(23773), t37154, uint32_t(1)); }); });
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
// function 55043
Value w2241(const Call& c) { (void)c;   Box* moves_20756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_20760 = c.fn->held_()[1];  Value a2_20761 = restArgs(c, 0); 
(void)(moves_20756->v = Value(true));
return ({ Arr* t38567 = array(1); spread(t38567, a2_20761); const Value t38567r = call(q2_20760, undefined, t38567->a, uint32_t(t38567->n)); keep(t38567); t38567r; });
}
// free4 62597
Value f2430(double X_21815, Value busy3_21805) { 
return ({ const Value t40311 = busy3_21805; ({ const Value t40312[] = {Value(function(w2431, "", 2, {Value(X_21815)}, 2)), Value(1.0)}; invoke(t40311, NM(498), SITE(25839), t40312, uint32_t(2)); }); });
}
// fronts5 64519
Value f2516(Value K_22420) { Globals& G = *now_; 
Value kinds4_22421 = ({ const Value t41544[] = {({ const Value t41547 = ({ const Value t41545 = get(K_22420, NM(197), SITE(26566)); ({ const Value t41546[] = {Value(function(w2517, "", 1, {}, 2))}; invoke(t41545, NM(52), SITE(26567), t41546, uint32_t(1)); }); }); ({ const Value t41548[] = {Value(function(w2518, "", 1, {K_22420}, 2))}; invoke(t41547, NM(16), SITE(26568), t41548, uint32_t(1)); }); })}; construct(global(NM(454), SITE(26569)), t41544, uint32_t(1)); });
if (truthy(({ const Value t41549 = kinds4_22421; ({ const Value t41550[] = {TX(38)}; invoke(t41549, NM(57), SITE(26570), t41550, uint32_t(1)); }); }))) {
(void)f2519(K_22420);
}
if (truthy(({ const Value t41551 = kinds4_22421; ({ const Value t41552[] = {TX(1922)}; invoke(t41551, NM(57), SITE(26571), t41552, uint32_t(1)); }); }))) {
(void)({ const Value t41553 = get(get(K_22420, NM(119), SITE(26572)), NM(78), SITE(26573)); ({ const Value t41554[] = {K_22420, G.cells2_1988}; invoke(t41553, NM(1535), SITE(26574), t41554, uint32_t(2)); }); });
}
if (truthy(({ const Value t41555 = kinds4_22421; ({ const Value t41556[] = {TX(1906)}; invoke(t41555, NM(57), SITE(26575), t41556, uint32_t(1)); }); }))) {
(void)f2534(K_22420);
}
if (truthy(({ const Value t41557 = kinds4_22421; ({ const Value t41558[] = {TX(52)}; invoke(t41557, NM(57), SITE(26576), t41558, uint32_t(1)); }); }))) {
(void)({ const Value t41559 = G.view3_1944; ({ const Value t41560[] = {K_22420}; invoke(t41559, NM(1367), SITE(26577), t41560, uint32_t(1)); }); });
}
return undefined;
}
Value w2516(const Call& c) { (void)c;  return Value(f2516(c[0])); }
// r 64652
Value f2529(double n4_22488, double s2_22478) { Globals& G = *now_; 
return ({ const Value t41787[] = {Value(s2_22478), Value(n4_22488)}; call(G.hash_226, undefined, t41787, uint32_t(2)); });
}
// parapet 65435
Value f2552(Value K_22652) { Globals& G = *now_; 
if (truthy(({ const bool t42106 = !(equal(get(({ Value t42104 = get(K_22652, NM(372), SITE(26870)); element(t42104, get(K_22652, NM(373), SITE(26871))); }), NM(1536), SITE(26872)), TX(1941)) || equal(get(({ Value t42105 = get(K_22652, NM(372), SITE(26873)); element(t42105, get(K_22652, NM(375), SITE(26874))); }), NM(1536), SITE(26875)), TX(1941))); t42106 ? Value(t42106) : get(K_22652, NM(124), SITE(26876)); }))) {
return undefined;
}
const Value t42107 = K_22652; needObject(t42107); Value c2_22653 = get(t42107, NM(128), SITE(26877)); Value css12_22654 = get(t42107, NM(233), SITE(26878)); Value mixc16_22655 = get(t42107, NM(234), SITE(26879)); Value L3_22656 = get(t42107, NM(171), SITE(26880)); Value world_22657 = get(t42107, NM(119), SITE(26881)); Value sd_22658 = get(world_22657, NM(106), SITE(26882)); double z_22659 = 41.6; double m3_22660 = ({ Value t42108 = get(K_22652, NM(181), SITE(26883)); (num(t42108) / num(add(Value(z_22659), get(K_22652, NM(285), SITE(26884))))); }); Value xl_22661 = ({ const Value t42109 = K_22652; ({ const Value t42110[] = {get(K_22652, NM(77), SITE(26885)), Value(z_22659)}; invoke(t42109, NM(296), SITE(26886), t42110, uint32_t(2)); }); }); double a2_22662 = (std::floor((({ Value t42111 = get(K_22652, NM(77), SITE(26887)); (num(t42111) - ((num(xl_22661) - num(get(get(K_22652, NM(82), SITE(26888)), NM(7), SITE(26889)))) / m3_22660)); }) / 1.6)) - 1.0); double b_22663 = (std::ceil((num(({ Value t42112 = get(K_22652, NM(77), SITE(26890)); add(t42112, Value(((num(get(K_22652, NM(300), SITE(26891))) - num(xl_22661)) / m3_22660))); })) / 1.6)) + 1.0); Value on13_22664 = ({ const Value t42113[] = {K_22652, TX(1940)}; call(G.share2_2023, undefined, t42113, uint32_t(2)); }); Value col_22665 = ({ const Value t42114 = L3_22656; ({ const Value t42115[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t42114, NM(267), SITE(26892), t42115, uint32_t(1)); }); }); Value l_22666 = Value(array());

{ double j_22680 = a2_22662;
for (; (j_22680 <= b_22663); (j_22680 = (j_22680 + 1.0))) {
{
double X_22681 = (j_22680 * 1.6);
if ((((less(({ const Value t42117[] = {sd_22658, Value(X_22681)}; call(G.edge3_2020, undefined, t42117, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t42118[] = {Value(X_22681)}; call(on13_22664, undefined, t42118, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t42119 = K_22652; ({ const Value t42120[] = {Value(X_22681), Value(20.0)}; invoke(t42119, NM(305), SITE(26893), t42120, uint32_t(2)); }); }))) || less(({ const Value t42121[] = {sd_22658, Value(1760.0), Value(std::floor((X_22681 / 46.0)))}; call(G.hash_226, undefined, t42121, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2553(l_22666, c2_22653, css12_22654, mixc16_22655, col_22665, L3_22656, K_22652, m3_22660, sd_22658);
continue;
}
}
(void)({ const Value t42122 = l_22666; ({ const Value t42123[] = {listed({({ const Value t42124 = K_22652; ({ const Value t42125[] = {Value(X_22681), Value(z_22659)}; invoke(t42124, NM(296), SITE(26894), t42125, uint32_t(2)); }); }), ({ const Value t42126 = K_22652; ({ const Value t42127[] = {({ const Value t42128 = world_22657; ({ const Value t42129[] = {Value(X_22681)}; invoke(t42128, NM(40), SITE(26895), t42129, uint32_t(1)); }); }), Value(z_22659)}; invoke(t42126, NM(297), SITE(26896), t42127, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t42130[] = {sd_22658, Value(1761.0), Value(j_22680)}; call(G.hash_226, undefined, t42130, uint32_t(3)); })))) * m3_22660)), Value(j_22680)})}; invoke(t42122, NM(2), SITE(26897), t42123, uint32_t(1)); }); });
}
} }
(void)f2553(l_22666, c2_22653, css12_22654, mixc16_22655, col_22665, L3_22656, K_22652, m3_22660, sd_22658);
return undefined;
}
// carpet 69225
Value f2572(Value K_22789) { Globals& G = *now_; 
Value v_22790 = get(get(K_22789, NM(171), SITE(27092)), NM(203), SITE(27093));
if (less(v_22790, Value(0.05), 0)) {
return undefined;
}
const Value t42486 = K_22789; needObject(t42486); Value c2_22791 = get(t42486, NM(128), SITE(27094)); double z_22792 = 47.0; double m3_22793 = ({ Value t42487 = get(K_22789, NM(181), SITE(27095)); (num(t42487) / num(add(Value(z_22792), get(K_22789, NM(285), SITE(27096))))); }); Value xl_22794 = ({ const Value t42488 = K_22789; ({ const Value t42489[] = {get(K_22789, NM(77), SITE(27097)), Value(z_22792)}; invoke(t42488, NM(296), SITE(27098), t42489, uint32_t(2)); }); }); double G16_22795 = 19.0; double a2_22796 = (std::floor((({ Value t42490 = get(K_22789, NM(77), SITE(27099)); (num(t42490) - ((num(xl_22794) - num(get(get(K_22789, NM(82), SITE(27100)), NM(7), SITE(27101)))) / m3_22793)); }) / G16_22795)) - 1.0); double b_22797 = (std::ceil((num(({ Value t42491 = get(K_22789, NM(77), SITE(27102)); add(t42491, Value(((num(get(K_22789, NM(300), SITE(27103))) - num(xl_22794)) / m3_22793))); })) / G16_22795)) + 1.0); double wet7_22798 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t42492 = get(get(K_22789, NM(120), SITE(27104)), NM(488), SITE(27105)); truthy(t42492) ? t42492 : Value(0.0); })))));
(void)({ const Value t42493 = c2_22791; invoke(t42493, NM(31), SITE(27106), nullptr, uint32_t(0)); });
(void)({ const Value t42494 = TX(296); set(c2_22791, NM(220), t42494, SITE(27107)); t42494; });
{ double i_22799 = a2_22796;
for (; (i_22799 <= b_22797); (i_22799 = (i_22799 + 1.0))) {
{
double X_22800 = (({ double t42497 = i_22799; (t42497 + (0.5 * num(({ const Value t42496[] = {get(get(K_22789, NM(119), SITE(27108)), NM(106), SITE(27109)), Value(1935.0), Value(i_22799)}; call(G.hash_226, undefined, t42496, uint32_t(3)); })))); }) * G16_22795); Value on13_22801 = ({ const Value t42498 = get(K_22789, NM(119), SITE(27110)); ({ const Value t42499[] = {Value(X_22800), call(G.LIGHTS_2103, undefined, nullptr, uint32_t(0))}; invoke(t42498, NM(302), SITE(27111), t42499, uint32_t(2)); }); });
if (less(on13_22801, Value(0.1), 0)) {
continue;
}
Value x_22802 = ({ const Value t42500 = K_22789; ({ const Value t42501[] = {Value(X_22800), Value(z_22792)}; invoke(t42500, NM(296), SITE(27112), t42501, uint32_t(2)); }); }); Value y_22803 = add(({ const Value t42502 = K_22789; ({ const Value t42503[] = {({ const Value t42504 = get(K_22789, NM(119), SITE(27113)); ({ const Value t42505[] = {Value(X_22800)}; invoke(t42504, NM(40), SITE(27114), t42505, uint32_t(1)); }); }), Value(z_22792)}; invoke(t42502, NM(297), SITE(27115), t42503, uint32_t(2)); }); }), Value(2.0)); double R3_22804 = ((9.0 + (7.0 * num(({ const Value t42506[] = {get(get(K_22789, NM(119), SITE(27116)), NM(106), SITE(27117)), Value(1936.0), Value(i_22799)}; call(G.hash_226, undefined, t42506, uint32_t(3)); })))) * m3_22793); Value q2_22805 = (truthy(double(i32(i_22799) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t42507[] = {K_22789, Value(double(i32(i_22799) & i32(31.0))), Value(24.0)}; call(G.hue2_1976, undefined, t42507, uint32_t(3)); })); Value g_22806 = ({ const Value t42508 = c2_22791; ({ const Value t42509[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_22804)}; invoke(t42508, NM(42), SITE(27118), t42509, uint32_t(6)); }); });
(void)({ const Value t42510 = g_22806; ({ const Value t42511[] = {Value(0.0), ({ const Value t42512 = K_22789; ({ const Value t42513[] = {q2_22805, Value((((0.3 * num(v_22790)) * num(on13_22801)) * wet7_22798))}; invoke(t42512, NM(233), SITE(27119), t42513, uint32_t(2)); }); })}; invoke(t42510, NM(43), SITE(27120), t42511, uint32_t(2)); }); });
(void)({ const Value t42514 = g_22806; ({ const Value t42515[] = {Value(1.0), ({ const Value t42516 = K_22789; ({ const Value t42517[] = {q2_22805, Value(0.0)}; invoke(t42516, NM(233), SITE(27121), t42517, uint32_t(2)); }); })}; invoke(t42514, NM(43), SITE(27122), t42515, uint32_t(2)); }); });
(void)({ const Value t42518 = c2_22791; invoke(t42518, NM(31), SITE(27123), nullptr, uint32_t(0)); });
(void)({ const Value t42519 = c2_22791; ({ const Value t42520[] = {x_22802, y_22803}; invoke(t42519, NM(180), SITE(27124), t42520, uint32_t(2)); }); });
(void)({ const Value t42521 = c2_22791; ({ const Value t42522[] = {Value(1.0), Value(0.17)}; invoke(t42521, NM(155), SITE(27125), t42522, uint32_t(2)); }); });
(void)({ const Value t42523 = g_22806; set(c2_22791, NM(25), t42523, SITE(27126)); t42523; });
(void)({ const Value t42524 = c2_22791; ({ const Value t42525[] = {Value((-R3_22804)), Value((-R3_22804)), Value((2.0 * R3_22804)), Value((2.0 * R3_22804))}; invoke(t42524, NM(44), SITE(27127), t42525, uint32_t(4)); }); });
(void)({ const Value t42526 = c2_22791; invoke(t42526, NM(38), SITE(27128), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t42527 = c2_22791; invoke(t42527, NM(38), SITE(27129), nullptr, uint32_t(0)); });
return undefined;
}
// function 72158
Value w2667(const Call& c) { (void)c;   const Value area5_23489 = c.fn->held_()[0]; const Value P14_23485 = c.fn->held_()[1]; const double m3_23482 = num(c.fn->held_()[2]);  Value l_23494 = c[0]; Value f3_23495 = c[1]; Value t43978 = c[2]; if (t43978.undef()) t43978 = Value(true); Value s2_23496 = t43978; 
Value a2_23497 = Value(1000000000.0); Value b_23498 = Value((-1000000000.0)); Value c2_23499 = Value(1000000000.0); Value d_23500 = Value((-1000000000.0));
if (truthy(s2_23496)) {
for (Walk t43979(l_23494); t43979.next();) { Value p_23501 = t43979.now();
{
if (({ Value t43980 = element(p_23501, 0.0); less(t43980, a2_23497, 0); })) {
(void)(a2_23497 = element(p_23501, 0.0));
}
if (({ Value t43981 = element(p_23501, 0.0); less(t43981, b_23498, 1); })) {
(void)(b_23498 = element(p_23501, 0.0));
}
if (({ Value t43982 = element(p_23501, 1.0); less(t43982, c2_23499, 0); })) {
(void)(c2_23499 = element(p_23501, 1.0));
}
if (({ Value t43983 = element(p_23501, 1.0); less(t43983, d_23500, 1); })) {
(void)(d_23500 = element(p_23501, 1.0));
}
}
}
}
(void)({ const Value t43984 = area5_23489; ({ const Value t43985[] = {P14_23485, l_23494, f3_23495, ({ const Value t43989 = s2_23496; !truthy(t43989) ? t43989 : Value(((({ double t43988 = ({ Value t43986 = b_23498; (num(t43986) - num(a2_23497)); }); Jmax(t43988, ({ Value t43987 = d_23500; (num(t43987) - num(c2_23499)); })); }) * m3_23482) > 8.0)); })}; invoke(t43984, NM(226), SITE(28069), t43985, uint32_t(4)); }); });
return undefined;
}
// function 73151
Value w2711(const Call& c) { (void)c;   const Value c2_23727 = c.fn->held_()[0];   
return ({ const Value t44516 = c2_23727; invoke(t44516, NM(161), SITE(28396), nullptr, uint32_t(0)); });
}
// at14 81825
Value f2910(double e_25695, Value x_25690, Value g_25693, double R3_25692, Value y_25691) { 
return listed({add(x_25690, Value((num(element(element(g_25693, e_25695), 0.0)) * R3_25692))), Value((num(y_25691) - (num(element(element(g_25693, e_25695), 1.0)) * R3_25692)))});
}
// function 84299
Value w2983(const Call& c) { (void)c;   const Value c2_26317 = c.fn->held_()[0]; const Value PX_26299 = c.fn->held_()[1]; const double z_26307 = num(c.fn->held_()[2]); const double h1_26324 = num(c.fn->held_()[3]); const double m3_26308 = num(c.fn->held_()[4]); const Value PY_26300 = c.fn->held_()[5]; const Value world_26306 = c.fn->held_()[6];  Value X_26327 = c[0]; Value e_26328 = c[1]; 
return ({ const Value t50012 = c2_26317; const Value t50013 = element(t50012, (truthy(e_26328) ? TX(102) : TX(103))); ({ const Value t50014[] = {({ const Value t50015[] = {X_26327, Value(z_26307)}; call(PX_26299, undefined, t50015, uint32_t(2)); }), Value((num(f2981(X_26327, PY_26300, world_26306, z_26307)) - (h1_26324 * m3_26308)))}; call(t50013, t50012, t50014, uint32_t(2)); }); });
}
// function 87269
Value w3007(const Call& c) { (void)c;   const Value q2_26504 = c.fn->held_()[0];  Value o_26557 = c[0]; 
return Value(((!truthy(get(o_26557, NM(523), SITE(31924))) && ({ Value t50804 = get(o_26557, NM(77), SITE(31925)); less(t50804, Value((num(get(q2_26504, NM(95), SITE(31926))) - 260.0)), 1); })) && ({ Value t50805 = get(o_26557, NM(77), SITE(31927)); less(t50805, add(get(q2_26504, NM(96), SITE(31928)), Value(260.0)), 0); })));
}
// put 88938
Value f3043(Value K_26788, Value Q2_26789, Value D9_26790, Value X_26791, Value z_26792, Value g_26793, Value o_26794) { Globals& G = *now_; if (missing(o_26794)) o_26794 = Value(object()); 
double pad3_26795 = ({ Value t51135 = get(D9_26790, NM(4), SITE(32170)); (num(t51135) * num(({ const Value t51134 = ({ Value t51133 = G.PAD2_2752; element(t51133, get(D9_26790, NM(56), SITE(32171))); }); truthy(t51134) ? t51134 : Value(1.06); }))); }); double m3_26796 = ({ Value t51136 = get(K_26788, NM(181), SITE(32172)); (num(t51136) / num(add(z_26792, get(K_26788, NM(285), SITE(32173))))); }); double hi_26797 = ({ Value t51138 = add(get(D9_26790, NM(182), SITE(32174)), Value(18.0)); Jmin(num(t51138), num(({ const Value t51137[] = {K_26788, z_26792}; call(G.up2_2753, undefined, t51137, uint32_t(2)); }))); });
(void)({ const Value t51139[] = {K_26788, glue({get(D9_26790, NM(56), SITE(32175)), TX(488), get(D9_26790, NM(4), SITE(32176)), TX(488), get(D9_26790, NM(182), SITE(32177)), TX(488), get(D9_26790, NM(1599), SITE(32178)), TX(488), Value(hi_26797)}), Value(pad3_26795), Value((-2.0)), Value(hi_26797), ({ const Value t51140 = K_26788; ({ const Value t51141[] = {X_26791, z_26792}; invoke(t51140, NM(296), SITE(32179), t51141, uint32_t(2)); }); }), ({ const Value t51142 = K_26788; ({ const Value t51143[] = {g_26793, z_26792}; invoke(t51142, NM(297), SITE(32180), t51143, uint32_t(2)); }); }), Value(m3_26796), Value(function(w3044, "", 1, {D9_26790}, 2)), ({ const Value t51144 = get(o_26794, NM(115), SITE(32181)); !t51144.none() ? t51144 : get(get(K_26788, NM(171), SITE(32182)), NM(203), SITE(32183)); }), o_26794}; call(G.lay_6361, undefined, t51139, uint32_t(11)); });
return undefined;
}
// t 89204
Value f3071(Value q2_27032, Value K_27022, Value n3_27030) { Globals& G = *now_; 
Value v_27033 = ({ const Value t51656[] = {q2_27032}; call(G.hx5_2739, undefined, t51656, uint32_t(1)); });
return ({ const Value t51657 = K_27022; ({ const Value t51658[] = {({ const Value t51659 = K_27022; ({ const Value t51660[] = {({ const Value t51661 = K_27022; ({ const Value t51662[] = {({ const Value t51663 = get(K_27022, NM(171), SITE(32536)); ({ const Value t51664[] = {v_27033}; invoke(t51663, NM(267), SITE(32537), t51664, uint32_t(1)); }); }), listed({Value(((num(element(v_27033, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_27033, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_27033, 2.0)) * 0.68) + 3.0))}), n3_27030}; invoke(t51661, NM(234), SITE(32538), t51662, uint32_t(3)); }); }), get(get(K_27022, NM(171), SITE(32539)), NM(78), SITE(32540)), Value(0.06)}; invoke(t51659, NM(234), SITE(32541), t51660, uint32_t(3)); }); })}; invoke(t51657, NM(233), SITE(32542), t51658, uint32_t(1)); }); });
}
Value w3071(const Call& c) { (void)c; const Value K_27022 = c.fn->held_()[0]; const Value n3_27030 = c.fn->held_()[1]; return Value(f3071(c[0], K_27022, n3_27030)); }
// function 89378
Value w3087(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_27114 = c.fn->held_()[0]; const Value z_27135 = c.fn->held_()[1]; Box* i_27140 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_27141 = c[0]; 
return ({ const Value t51945[] = {get(Q2_27114, NM(106), SITE(32725)), ({ Value t51946 = add(Value(7400.0), n3_27141); add(t51946, Value((double(i32(num(z_27135)) | i32(0.0)) * 3.0))); }), i_27140->v}; call(G.hash_226, undefined, t51945, uint32_t(3)); });
}
// function 89638
Value w3134(const Call& c) { (void)c;   const Value U2_27294 = c.fn->held_()[0]; const Value out10_27296 = c.fn->held_()[1]; const Value K_27292 = c.fn->held_()[2]; const Value Q2_27293 = c.fn->held_()[3];  Value i_27300 = c[0]; Value r_27301 = c[1]; 
double X_27302 = (num(add(i_27300, Value(0.5))) * 34.0);
if (truthy(({ const Value t52320 = U2_27294; ({ const Value t52321[] = {Value(X_27302), Value(58.0), Value(14.0)}; invoke(t52320, NM(1125), SITE(32919), t52321, uint32_t(3)); }); }))) {
(void)({ const Value t52322 = out10_27296; ({ const Value t52323[] = {listed({Value(57.6), Value(function(w3135, "", 0, {K_27292, Q2_27293, U2_27294, Value(X_27302), r_27301}, 2))})}; invoke(t52322, NM(2), SITE(32920), t52323, uint32_t(1)); }); });
}
return undefined;
}
// PY 90548
Value w3227(const Call& c) { (void)c;     Value h4_27951 = c[0]; 
return Value((-num(h4_27951)));
}
// function 93607
Value w3375(const Call& c) { (void)c;   const double h4_29091 = num(c.fn->held_()[0]);  Value __29092 = c[0]; Value e_29093 = c[1]; 
return listed({listed({Value((0.8 + (num(e_29093) * 0.12))), Value(((h4_29091 * num(add(e_29093, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_29093) * 0.12))), Value(((h4_29091 * num(add(e_29093, Value(1.0)))) / 9.0))})});
}
// oldshop_ 95400
Value f3476(Value K_29893, Value P14_29894, Value a2_29895, Value w_29896, Value s2_29897, Value X_29898) { Globals& G = *now_; 
const Value t58140 = K_29893; needObject(t58140); Value L3_29899 = get(t58140, NM(171), SITE(36366)); Value f3_29900 = ({ const Value t58141[] = {K_29893}; call(G.near6_2238, undefined, t58141, uint32_t(1)); }); bool two7_29902 = less(f3477(1.0, s2_29897), Value(0.75), 0); double y_29903 = (two7_29902 ? 5.6 : 3.1); Value wood4_29904 = ({ const Value t58142[] = {({ Value t58143 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t58143, double(i32((num(f3477(2.0, s2_29897)) * 3.0)) | i32(0.0))); })}; call(f3_29900, undefined, t58142, uint32_t(1)); }); Value tile_29905 = ({ const Value t58144[] = {({ Value t58145 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t58145, double(i32((num(f3477(3.0, s2_29897)) * 3.0)) | i32(0.0))); })}; call(f3_29900, undefined, t58144, uint32_t(1)); });
(void)({ const Value t58146 = P14_29894; ({ const Value t58147[] = {add(a2_29895, Value(0.2)), Value(0.0), Value((num(w_29896) - 0.4)), Value(y_29903), ({ const Value t58148[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_29900, undefined, t58148, uint32_t(1)); })}; invoke(t58146, NM(82), SITE(36367), t58147, uint32_t(5)); }); });
(void)({ const Value t58149 = P14_29894; ({ const Value t58150[] = {add(a2_29895, Value(0.2)), Value(0.0), Value((num(w_29896) - 0.4)), Value(0.5), wood4_29904}; invoke(t58149, NM(82), SITE(36368), t58150, uint32_t(5)); }); });
(void)({ Value t58151 = add(a2_29895, Value(0.3)); double t58152 = (num(w_29896) - 0.6); f3446(K_29893, P14_29894, t58151, t58152, 2.9, s2_29897, X_29898, made(SHAPE(149), {Value((num(f3477(4.0, s2_29897)) * 0.8))})); });
if (two7_29902) {
{
(void)({ const Value t58153 = P14_29894; ({ const Value t58154[] = {listed({listed({Value((num(a2_29895) - 0.2)), Value(2.95)}), listed({add(a2_29895, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_29895, w_29896)) - 0.3)), Value(3.6)}), listed({add(add(a2_29895, w_29896), Value(0.2)), Value(2.95)})}), tile_29905}; invoke(t58153, NM(245), SITE(36369), t58154, uint32_t(2)); }); });
(void)({ const Value t58155 = P14_29894; ({ const Value t58156[] = {add(a2_29895, Value(0.8)), Value(4.0), Value((num(w_29896) - 1.6)), Value(1.2), ({ const Value t58157 = K_29893; ({ const Value t58158[] = {({ const Value t58159 = K_29893; ({ const Value t58160[] = {({ const Value t58161 = L3_29899; ({ const Value t58162[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t58161, NM(267), SITE(36370), t58162, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t58163[] = {K_29893, f3477(5.0, s2_29897), Value(0.3)}; call(G.windows2_2966, undefined, t58163, uint32_t(3)); }))))}; invoke(t58159, NM(234), SITE(36371), t58160, uint32_t(3)); }); })}; invoke(t58157, NM(233), SITE(36372), t58158, uint32_t(1)); }); })}; invoke(t58155, NM(82), SITE(36373), t58156, uint32_t(5)); }); });
(void)({ const Value t58164 = P14_29894; ({ const Value t58165[] = {({ Arr* t58166 = array(1); spread(t58166, ({ const Value t58167 = global(NM(154), SITE(36374)); ({ const Value t58168[] = {made(SHAPE(11), {Value(Jmax(4.0, double(i32((num(w_29896) * 1.6)) | i32(0.0))))}), Value(function(w3478, "", 3, {a2_29895, w_29896}, 2))}; invoke(t58167, NM(100), SITE(36375), t58168, uint32_t(2)); }); })); Value{t58166}; }), wood4_29904, Value(1.0)}; invoke(t58164, NM(246), SITE(36376), t58165, uint32_t(3)); }); });
}
}
(void)({ const Value t58169[] = {K_29893, P14_29894, add(a2_29895, Value((num(w_29896) / 2.0))), Value((num(w_29896) - 0.4)), Value(y_29903), Value((two7_29902 ? 2.0 : 1.9)), tile_29905, made(SHAPE(537), {(less(f3477(6.0, s2_29897), Value(0.4), 0) ? TX(163) : TX(158)), Value(0.7), Value(0.5)})}; call(G.roof2_2974, undefined, t58169, uint32_t(8)); });
return undefined;
}
Value w3476(const Call& c) { (void)c;  return Value(f3476(c[0], c[1], c[2], c[3], c[4], c[5])); }
// up6 95622
Value f3503(double d_30052, double H6_29997, Value a0_30020, Value b0_30021) { 
return Value(function(w3504, "", 1, {Value(d_30052), Value(H6_29997), a0_30020, b0_30021}, 2));
}
// function 95974
Value w3536(const Call& c) { (void)c;   const Value q2_30315 = c.fn->held_()[0];  Value e_30316 = c[0]; 
return ({ const Value t59215 = q2_30315; ({ const Value t59216[] = {e_30316}; invoke(t59215, NM(277), SITE(36887), t59216, uint32_t(1)); }); });
}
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
// function 100991
Value w3671(const Call& c) { (void)c;   const double M7_31377 = num(c.fn->held_()[0]); const double wide4_31369 = num(c.fn->held_()[1]); const Value k_31387 = c.fn->held_()[2]; const Value e_31388 = c.fn->held_()[3]; const double h4_31368 = num(c.fn->held_()[4]); const Value u_31386 = c.fn->held_()[5]; const Value put6_31372 = c.fn->held_()[6]; const Value q2_31373 = c.fn->held_()[7]; const Value side7_31367 = c.fn->held_()[8]; const double d0_31374 = num(c.fn->held_()[9]); const Value y02_31375 = c.fn->held_()[10]; const double lean5_31378 = num(c.fn->held_()[11]); const Value seed2_31370 = c.fn->held_()[12];  Value __31389 = c[0]; Value i_31390 = c[1]; 
double a2_31391 = ((num(i_31390) / M7_31377) * 6.2832); double b_31392 = ({ double t62024 = ((wide4_31369 / 2.0) * num(k_31387)); (t62024 * (0.8 + (0.4 * num(f3669(add(Value(5.0), e_31388), i_31390, seed2_31370))))); }); double y_31393 = (h4_31368 * num(add(u_31386, Value((truthy(({ const Value t62025 = e_31388; !truthy(t62025) ? t62025 : Value(less(e_31388, Value(5.0), 0)); })) ? (0.07 * (num(f3669(add(Value(12.0), e_31388), i_31390, seed2_31370)) - 0.5)) : 0.0)))));
return ({ const Value t62026[] = {q2_31373, Value(((num(side7_31367) * num(add((less(side7_31367, Value(0.0), 0) ? get(q2_31373, NM(1665), SITE(38226)) : get(q2_31373, NM(1666), SITE(38227))), Value(d0_31374)))) + (b_31392 * std::sin(a2_31391)))), Value(((num(y02_31375) - (truthy(e_31388) ? 0.0 : 6.0)) + y_31393)), Value(((b_31392 * std::cos(a2_31391)) + (((lean5_31378 * num(u_31386)) * wide4_31369) * 0.5)))}; call(put6_31372, undefined, t62026, uint32_t(4)); });
}
// function 104695
Value w3831(const Call& c) { (void)c;   const Value q2_32663 = c.fn->held_()[0]; const Value L3_32661 = c.fn->held_()[1]; const Value R3_32662 = c.fn->held_()[2]; const Value out10_32660 = c.fn->held_()[3]; const double d_32685 = num(c.fn->held_()[4]);  Value i_32686 = c[0]; Value X_32687 = c[1]; Value h4_32688 = c[2]; 
(void)f3829(X_32687, (equal(q2_32663, TX(2406)) ? 0.5 : 0.58), MISSING, out10_32660, L3_32661, R3_32662);
for (Walk t64029(({ const Value t64032 = listed({listed({L3_32661, Value((-1.85))}), listed({Value((-1.85)), R3_32662})}); invoke(t64032, NM(51), SITE(39245), nullptr, uint32_t(0)); })); t64029.next();) { const Value t64030 = listOf(t64029.now()); Value j_32689 = element(t64030, 0.0); const Value t64031 = listOf(element(t64030, 1.0)); Value o0_32690 = element(t64031, 0.0); Value o1_32691 = element(t64031, 1.0);
{
double v_32692 = (0.93 + (0.15 * num(({ const Value t64033[] = {j_32689}; call(h4_32688, undefined, t64033, uint32_t(1)); }))));
if (less(({ const Value t64034[] = {j_32689, Value(1.0)}; call(h4_32688, undefined, t64034, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t64035 = out10_32660; ({ const Value t64036[] = {made(SHAPE(583), {listed({listed({X_32687, o0_32690}), listed({add(X_32687, Value(d_32685)), o0_32690}), listed({add(X_32687, Value(d_32685)), o1_32691}), listed({X_32687, o1_32691})}), listed({Value(v_32692), Value(v_32692), Value((v_32692 * 0.995))})})}; invoke(t64035, NM(2), SITE(39246), t64036, uint32_t(1)); }); });
}
if ((equal(q2_32663, TX(32)) && less(({ const Value t64037[] = {j_32689, Value(2.0)}; call(h4_32688, undefined, t64037, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_32693 = add(o0_32690, Value(({ double t64039 = (num(o1_32691) - num(o0_32690)); (t64039 * num(({ const Value t64038[] = {j_32689, Value(3.0)}; call(h4_32688, undefined, t64038, uint32_t(2)); }))); })));
(void)({ const Value t64040 = out10_32660; ({ const Value t64041[] = {made(SHAPE(584), {listed({listed({X_32687, u_32693}), listed({add(X_32687, Value((d_32685 * 0.5))), add(u_32693, Value((0.5 * (num(({ const Value t64042[] = {j_32689, Value(4.0)}; call(h4_32688, undefined, t64042, uint32_t(2)); })) - 0.5))))}), listed({add(X_32687, Value(d_32685)), add(u_32693, Value((1.4 * (num(({ const Value t64043[] = {j_32689, Value(5.0)}; call(h4_32688, undefined, t64043, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t64040, NM(2), SITE(39247), t64041, uint32_t(1)); }); });
}
}
if ((equal(q2_32663, TX(32)) && less(({ const Value t64044[] = {j_32689, Value(6.0)}; call(h4_32688, undefined, t64044, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t64048 = (num(X_32687) - 0.12); Value t64049 = add(o0_32690, Value(({ double t64046 = (num(o1_32691) - num(o0_32690)); (t64046 * num(({ const Value t64045[] = {j_32689, Value(7.0)}; call(h4_32688, undefined, t64045, uint32_t(2)); }))); }))); double t64050 = (0.16 + (0.3 * num(({ const Value t64047[] = {j_32689, Value(8.0)}; call(h4_32688, undefined, t64047, uint32_t(2)); })))); f3826(Value(t64048), t64049, 0.24, t64050, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_32660); });
}
if ((equal(q2_32663, TX(2407)) && less(({ const Value t64051[] = {j_32689, Value(2.0)}; call(h4_32688, undefined, t64051, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t64054 = add(X_32687, Value((6.0 * num(({ const Value t64052[] = {j_32689, Value(3.0)}; call(h4_32688, undefined, t64052, uint32_t(2)); }))))); Value t64055 = add(o0_32690, Value((2.0 * num(({ const Value t64053[] = {j_32689, Value(4.0)}; call(h4_32688, undefined, t64053, uint32_t(2)); }))))); f3826(t64054, t64055, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_32660); });
}
}
}
return undefined;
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
// function 107603
Value w3985(const Call& c) { (void)c;   const Value q2_33708 = c.fn->held_()[0];  Value y2_33728 = c[0]; Value i_33729 = c[1]; Value l_33730 = c[2]; 
return Value((!truthy(i_33729) || ({ double t66069 = (num(y2_33728) - num(element(l_33730, (num(i_33729) - 1.0)))); (t66069 > ((num(get(q2_33708, NM(182), SITE(40727))) * 0.012) + 0.02)); })));
}
// function 107631
Value w3992(const Call& c) { (void)c;   const double g_33762 = num(c.fn->held_()[0]);  Value q2_33763 = c[0]; 
return Value((num(q2_33763) / g_33762));
}
// height 109355
Value f4157(Value X_34750, Value H0_34745, Value w_34741, Value m3_34742) { Globals& G = *now_; 
Value u_34751 = f4156(X_34750, m3_34742);
return (less(u_34751, Value(0.0), 2) ? H0_34745 : ({ const Value t67643[] = {H0_34745, ({ const Value t67644 = w_34741; ({ const Value t67645[] = {X_34750}; invoke(t67644, NM(40), SITE(41965), t67645, uint32_t(1)); }); }), u_34751}; call(G.mix3_223, undefined, t67643, uint32_t(3)); }));
}
Value w4157(const Call& c) { (void)c; const Value H0_34745 = c.fn->held_()[0]; const Value w_34741 = c.fn->held_()[1]; const Value m3_34742 = c.fn->held_()[2]; return Value(f4157(c[0], H0_34745, w_34741, m3_34742)); }
// function 112868
Value w4347(const Call& c) { (void)c;   const Value b_35922 = c.fn->held_()[0];  Value v_35924 = c[0]; Value e_35925 = c[1]; 
return Value((num(element(b_35922, e_35925)) - num(v_35924)));
}
// put6 113308
Value f4422(Value p_36320, Value uv_36321, Value k_36322, Value m3_36323, Value n3_36324, Value V3_36150, Value len2_36112) { 
return ({ const Value t70642 = V3_36150; ({ const Value t70643[] = {Value((num(element(p_36320, 0.0)) / 100.0)), Value((num(element(p_36320, 1.0)) / 100.0)), Value((({ double t70644 = (num(len2_36112) / 2.0); (t70644 - num(element(p_36320, 2.0))); }) / 100.0)), element(uv_36321, 0.0), element(uv_36321, 1.0), k_36322, m3_36323, element(n3_36324, 0.0), element(n3_36324, 1.0), Value((-num(element(n3_36324, 2.0))))}; invoke(t70642, NM(2), SITE(43708), t70643, uint32_t(10)); }); });
}
Value w4422(const Call& c) { (void)c; const Value V3_36150 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1]; return Value(f4422(c[0], c[1], c[2], c[3], c[4], V3_36150, len2_36112)); }
// function 113325
Value w4426(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36100 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1];  Value a2_36382 = c[0]; 
return Value(less(({ const Value t70652[] = {get(E2_36100, NM(445), SITE(43711)), Value((num(get(a2_36382, NM(7), SITE(43712))) / num(len2_36112)))}; call(G.line4_3621, undefined, t70652, uint32_t(2)); }), Value(0.8), 0));
}
// f3 113444
Value w4457(const Call& c) { (void)c;   const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value p_36507 = c[0]; 
return ({ Value t70866 = element(p_36507, 0.0); f4421(t70866, element(p_36507, 1.0), Value(0.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// flip4 113536
Value f4482(Value p_36596) { 
return listed({Value((-num(element(p_36596, 0.0)))), element(p_36596, 1.0), element(p_36596, 2.0)});
}
Value w4482(const Call& c) { (void)c;  return Value(f4482(c[0])); }
// N8 113578
Value f4495(double t_36672) { 
return listed({Value(0.0), Value(std::sin(t_36672)), Value(std::cos(t_36672))});
}
// b 113643
Value f4507(double e2_36782, double g2_36783, Value x02_36756, Value H6_36755, Value z0_36757, Value R3_36758) { 
const Value t71044 = listOf(f4505(e2_36782, g2_36783, R3_36758, x02_36756, H6_36755, z0_36757)); Value n4_36784 = element(t71044, 1.0);
return listed({listed({add(x02_36756, Value((num(element(n4_36784, 0.0)) * 19.0))), Value(({ double t71045 = (num(get(H6_36755, NM(8), SITE(43883))) - 29.0); (t71045 + (num(element(n4_36784, 1.0)) * 16.0)); })), Value(({ double t71046 = (num(z0_36757) - 2.0); (t71046 + (num(element(n4_36784, 2.0)) * 9.0)); }))}), n4_36784});
}
// lam 113966
Value w4555(const Call& c) { Globals& G = *now_; (void)c;     Value P14_37086 = c[0]; const Value t71181 = listOf(c[1]); Value a2_37087 = element(t71181, 0.0); Value b_37088 = element(t71181, 1.0); Value c2_37089 = element(t71181, 2.0); Value d_37090 = element(t71181, 3.0); Value parts4_37091 = c[2]; Value t71182 = c[3]; if (t71182.undef()) t71182 = Value(false); Value up6_37092 = t71182; Value t71183 = c[4]; if (t71183.undef()) t71183 = Value(1.2); Value r_37093 = t71183; Value t71184 = c[5]; if (t71184.undef()) t71184 = TX(1424); Value house7_37094 = t71184; 
(void)({ const Value t71185 = P14_37086; ({ const Value t71186[] = {({ Arr* t71187 = array(1); spread(t71187, ({ const Value t71188 = listed({a2_37087, b_37088, c2_37089, d_37090}); ({ const Value t71189[] = {Value(function(w4556, "", 1, {r_37093}, 2))}; invoke(t71188, NM(16), SITE(43944), t71189, uint32_t(1)); }); })); const Value t71187r = call(G.pp_3627, undefined, t71187->a, uint32_t(t71187->n)); keep(t71187); t71187r; }), house7_37094}; invoke(t71185, NM(96), SITE(43945), t71186, uint32_t(2)); }); });
(void)({ const Value t71190 = P14_37086; ({ const Value t71191[] = {({ Arr* t71192 = array(1); spread(t71192, ({ const Value t71193 = listed({a2_37087, b_37088, c2_37089, d_37090}); ({ const Value t71194[] = {Value(function(w4557, "", 1, {r_37093}, 2))}; invoke(t71193, NM(16), SITE(43946), t71194, uint32_t(1)); }); })); const Value t71192r = call(G.pp_3627, undefined, t71192->a, uint32_t(t71192->n)); keep(t71192); t71192r; }), Value(1.7), house7_37094, Value(1.0)}; invoke(t71190, NM(1805), SITE(43947), t71191, uint32_t(4)); }); });
Value l_37095 = ({ const Value t71197 = ({ const Value t71195 = parts4_37091; ({ const Value t71196[] = {TX(197)}; invoke(t71195, NM(20), SITE(43948), t71196, uint32_t(1)); }); }); ({ const Value t71198[] = {Value(function(w4558, "", 1, {}, 2))}; invoke(t71197, NM(16), SITE(43949), t71198, uint32_t(1)); }); }); Value all6_37096 = ({ const Value t71199 = l_37095; ({ const Value t71200[] = {Value(function(w4559, "", 2, {}, 2)), Value(0.0)}; invoke(t71199, NM(498), SITE(43950), t71200, uint32_t(2)); }); });
double t_37098 = 0.0;
for (Walk t71201(l_37095); t71201.next();) { const Value t71202 = listOf(t71201.now()); Value k_37106 = element(t71202, 0.0); Value n3_37107 = element(t71202, 1.0);
{
double t0_37108 = ({ double t71203 = t_37098; (t71203 + (truthy(t_37098) ? 0.012 : 0.0)); }); double t1_37109 = (t_37098 = ({ double t71204 = t_37098; (t71204 + (num(n3_37107) / num(all6_37096))); })); Value q2_37110 = (truthy(up6_37092) ? listed({f4560(0.0, t0_37108, a2_37087, b_37088, d_37090, c2_37089), f4560(1.0, t0_37108, a2_37087, b_37088, d_37090, c2_37089), f4560(1.0, t1_37109, a2_37087, b_37088, d_37090, c2_37089), f4560(0.0, t1_37109, a2_37087, b_37088, d_37090, c2_37089)}) : listed({f4560(t0_37108, 0.0, a2_37087, b_37088, d_37090, c2_37089), f4560(t1_37109, 0.0, a2_37087, b_37088, d_37090, c2_37089), f4560(t1_37109, 1.0, a2_37087, b_37088, d_37090, c2_37089), f4560(t0_37108, 1.0, a2_37087, b_37088, d_37090, c2_37089)})); Value e_37111 = ({ Arr* t71205 = array(1); spread(t71205, ({ const Value t71206 = q2_37110; ({ const Value t71207[] = {Value(function(w4561, "", 1, {r_37093}, 2))}; invoke(t71206, NM(16), SITE(43951), t71207, uint32_t(1)); }); })); const Value t71205r = call(G.pp_3627, undefined, t71205->a, uint32_t(t71205->n)); keep(t71205); t71205r; });
if (equal(k_37106, TX(1372))) {
continue;
}
(void)({ const Value t71208 = P14_37086; ({ const Value t71209[] = {k_37106, e_37111}; invoke(t71208, NM(257), SITE(43952), t71209, uint32_t(2)); }); });
if (truthy(({ const Value t71210[] = {P14_37086}; call(G.dim9_3637, undefined, t71210, uint32_t(1)); }))) {
{
double y02_37113 = num(({ const Value t71211 = global(NM(14), SITE(43953)); ({ Arr* t71212 = array(1); spread(t71212, ({ const Value t71213 = q2_37110; ({ const Value t71214[] = {Value(function(w4562, "", 1, {}, 2))}; invoke(t71213, NM(16), SITE(43954), t71214, uint32_t(1)); }); })); const Value t71212r = invoke(t71211, NM(287), SITE(43955), t71212->a, uint32_t(t71212->n)); keep(t71212); t71212r; }); })); double y12_37114 = num(({ const Value t71215 = global(NM(14), SITE(43956)); ({ Arr* t71216 = array(1); spread(t71216, ({ const Value t71217 = q2_37110; ({ const Value t71218[] = {Value(function(w4563, "", 1, {}, 2))}; invoke(t71217, NM(16), SITE(43957), t71218, uint32_t(1)); }); })); const Value t71216r = invoke(t71215, NM(288), SITE(43958), t71216->a, uint32_t(t71216->n)); keep(t71216); t71216r; }); }));
(void)({ const Value t71219 = P14_37086; ({ const Value t71220[] = {e_37111, Value(y02_37113), Value(y12_37114), listed({listed({Value(0.0), TX(1424), Value(0.32)}), listed({Value(0.45), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t71219, NM(1806), SITE(43959), t71220, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// week2 151392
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
// start3 151125
Value f4878(Value s2_38851, Value c2_38852, Value e_38853, Box* bodily_38625, Box* OWNED2_38624, Box* FAULTS2_38567) { 
(void)f4876(c2_38852, bodily_38625, OWNED2_38624, FAULTS2_38567);
(void)({ const Value t75152 = ({ const Value t75150 = get(s2_38851, NM(1935), SITE(46606)); ({ const Value t75151[] = {Value(function(w4879, "", 1, {c2_38852}, 2))}; invoke(t75150, NM(52), SITE(46607), t75151, uint32_t(1)); }); }); set(s2_38851, NM(1935), t75152, SITE(46608)); t75152; });
(void)({ const Value t75156 = made(SHAPE(723), {get(e_38853, NM(135), SITE(46609)), e_38853, Value(array()), Value(!!truthy(({ Value t75154; t75154 = ({ const Value t75155 = get(e_38853, NM(1095), SITE(46610)); if (t75155.none()) goto L75153; get(t75155, NM(638), SITE(46611)); }); L75153: t75154; }))), Value(array())}); set(c2_38852, NM(449), t75156, SITE(46612)); t75156; });
return undefined;
}
// function 151260
Value w4897(const Call& c) { (void)c;     Value x2_38915 = c[0]; 
return get(x2_38915, NM(531), SITE(46795));
}
// you 153066
Value f4988(Value k_39211, Value s2_39199, Value out10_39207) { 
if (!truthy(element(get(s2_39199, NM(35), SITE(47466)), k_39211))) {
(void)({ const Value t76107 = out10_39207; ({ const Value t76108[] = {k_39211}; invoke(t76107, NM(2), SITE(47467), t76108, uint32_t(1)); }); });
}
return undefined;
}
// job 153643
Value f5066(Value s2_39469, Value car3_39470, Value what_39471, Value who4_39472) { Globals& G = *now_; 
Value c2_39473 = ({ Value t76950 = G.CARS4_4615; element(t76950, get(car3_39470, NM(110), SITE(48182))); }); Value h4_39474 = element(G.HANDS_4649, who4_39472); Value j_39475 = element(G.JOBS_4785, what_39471); Value f3_39476 = element(G.FAULTS_4637, what_39471); Value part_39477 = ({ const Value t76957 = ({ Value t76952; t76952 = ({ const Value t76953 = j_39475; if (t76953.none()) goto L76951; get(t76953, NM(1786), SITE(48183)); }); L76951: t76952; }); truthy(t76957) ? t76957 : ({ Value t76955; t76955 = ({ const Value t76956 = f3_39476; if (t76956.none()) goto L76954; get(t76956, NM(1786), SITE(48184)); }); L76954: t76955; }); }); Value b_39478 = ({ const Value t76958[] = {get(car3_39470, NM(110), SITE(48185))}; call(G.baseOf2_4688, undefined, t76958, uint32_t(1)); });
Value full_39479 = undefined;
if (truthy(f3_39476)) {
(void)(full_39479 = (equal(what_39471, TX(2748)) ? get(c2_39473, NM(2017), SITE(48186)) : (equal(what_39471, TX(1220)) ? get(c2_39473, NM(1918), SITE(48187)) : Value(({ Value t76959 = get(f3_39476, NM(525), SITE(48188)); (num(t76959) * num(element(b_39478, part_39477))); })))));
}
if (truthy(({ const Value t76962 = f3_39476; !truthy(t76962) ? t76962 : Value(!truthy(({ const Value t76960 = G.ONCE3_4640; ({ const Value t76961[] = {what_39471}; invoke(t76960, NM(277), SITE(48189), t76961, uint32_t(1)); }); }))); }))) {
(void)(full_39479 = Value(({ Value t76967 = full_39479; (num(t76967) * num(({ const Value t76963[] = {({ const Value t76966 = ({ const Value t76964 = get(car3_39470, NM(1912), SITE(48190)); ({ const Value t76965[] = {Value(function(w5067, "", 1, {what_39471}, 2))}; invoke(t76964, NM(355), SITE(48191), t76965, uint32_t(1)); }); }); truthy(t76966) ? t76966 : Value(object()); })}; call(G.grown2_4639, undefined, t76963, uint32_t(1)); }))); })));
} else {
if (truthy(f3_39476)) {
} else {
if (equal(what_39471, TX(3192))) {
(void)(full_39479 = Value(((((num(get(c2_39473, NM(2016), SITE(48192))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_39471, TX(1446))) {
(void)(full_39479 = ({ Value t76970 = ({ const Value t76968[] = {get(car3_39470, NM(110), SITE(48193)), Value(Jmax(4.0, (92.0 - num(get(car3_39470, NM(6), SITE(48194))))))}; call(G.bodyBill_4698, undefined, t76968, uint32_t(2)); }); add(t76970, Value((truthy(({ const Value t76969[] = {car3_39470, TX(2757)}; call(G.has7_4686, undefined, t76969, uint32_t(2)); })) ? (num(get(c2_39473, NM(2016), SITE(48195))) * 0.14) : 0.0))); }));
} else {
(void)(full_39479 = Value(({ double t76972 = ({ Value t76971 = get(j_39475, NM(135), SITE(48196)); (num(t76971) * num(element(b_39478, part_39477))); }); (t76972 * ((equal(what_39471, TX(3193)) && less(get(car3_39470, NM(1840), SITE(48197)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_39479 = Value(({ double t76973 = (equal(get(c2_39473, NM(56), SITE(48198)), TX(1159)) ? 15.0 : 45.0); Jmax(t76973, num(full_39479)); })));
double parts4_39480 = (num(full_39479) * 0.6); double hours2_39481 = ({ double t76975 = Jmax(1.5, ((num(full_39479) * 0.4) / 110.0)); (t76975 * num((equal(who4_39472, TX(2880)) ? Value(1.0) : ({ const Value t76974[] = {car3_39470}; call(G.labour_4738, undefined, t76974, uint32_t(1)); })))); }); bool hard_39482 = ((less(get(c2_39473, NM(2016), SITE(48199)), Value(100000.0), 1) || (equal(get(car3_39470, NM(110), SITE(48200)), Value(21.0)) && equal(part_39477, TX(51)))) && !truthy(({ const Value t76978 = ({ const Value t76976 = f3_39476; !truthy(t76976) ? t76976 : Value(!equal(part_39477, TX(51))); }); !truthy(t76978) ? t76978 : Value(less(({ const Value t76977 = get(car3_39470, NM(1973), SITE(48201)); truthy(t76977) ? t76977 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_39483 = ({ const Value t76979[] = {Value((equal(who4_39472, TX(2880)) ? parts4_39480 : (parts4_39480 + (hours2_39481 * num(get(h4_39474, NM(1590), SITE(48202)))))))}; call(G.round52_4605, undefined, t76979, uint32_t(1)); }); double evenings_39484 = (equal(who4_39472, TX(2880)) ? Jmax(1.0, Jround((hours2_39481 / 3.0))) : 0.0); Value weeks4_39485 = (equal(who4_39472, TX(2880)) ? Value(0.0) : ({ Value t76980 = get(h4_39474, NM(1963), SITE(48203)); add(t76980, Value((((equal(who4_39472, TX(2886)) && equal(part_39477, TX(2751))) && less(full_39479, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_39486 = (truthy(get(car3_39470, NM(1929), SITE(48213))) ? TX(3194) : (truthy(({ const Value t76988 = get(car3_39470, NM(1961), SITE(48211)); !truthy(t76988) ? t76988 : ({ const Value t76986 = listed({TX(3202), TX(3193)}); ({ const Value t76987[] = {what_39471}; invoke(t76986, NM(277), SITE(48212), t76987, uint32_t(1)); }); }); })) ? TX(3195) : (truthy(({ const bool t76985 = equal(what_39471, TX(3192)); !t76985 ? Value(t76985) : get(car3_39470, NM(385), SITE(48210)); })) ? TX(3196) : ((equal(what_39471, TX(3202)) && less(get(car3_39470, NM(1840), SITE(48209)), Value(0.0), 2)) ? TX(3197) : ((equal(who4_39472, TX(2880)) && hard_39482) ? TX(3198) : ((equal(who4_39472, TX(2884)) && hard_39482) ? TX(3199) : ((equal(who4_39472, TX(2885)) && !truthy(({ const Value t76984[] = {get(car3_39470, NM(110), SITE(48208)), part_39477}; call(G.ollieDoes_4650, undefined, t76984, uint32_t(2)); }))) ? TX(2930) : (truthy(get(car3_39470, NM(1915), SITE(48207))) ? TX(3200) : (({ Value t76983 = get(car3_39470, NM(924), SITE(48206)); less(t76983, ({ const Value t76982[] = {s2_39469}; call(G.stamp2_4718, undefined, t76982, uint32_t(1)); }), 1); }) ? ({ const Value t76981[] = {s2_39469, car3_39470}; call(G.whoHas_4868, undefined, t76981, uint32_t(2)); }) : (less(cost_39483, get(s2_39469, NM(885), SITE(48205)), 1) ? TX(3201) : ((equal(who4_39472, TX(2880)) && less(get(s2_39469, NM(1958), SITE(48204)), Value(1.0), 0)) ? TX(2925) : TX(2))))))))))));
Value chance_39487 = (equal(who4_39472, TX(2880)) ? ({ const Value t76989[] = {Value(({ double t76991 = ((0.42 * (1.0 - (num(get(s2_39469, NM(1972), SITE(48214))) / 100.0))) * ((hours2_39481 > 10.0) ? 1.3 : 1.0)); (t76991 * (1.0 - ((0.4 * num(({ const Value t76990 = get(car3_39470, NM(1973), SITE(48215)); truthy(t76990) ? t76990 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp29_4600, undefined, t76989, uint32_t(3)); }) : get(h4_39474, NM(1974), SITE(48216)));
return made(SHAPE(784), {cost_39483, Value(evenings_39484), weeks4_39485, off3_39486, chance_39487});
}
// function 154760
Value w5097(const Call& c) { Globals& G = *now_; (void)c;     Value x_39585 = c[0]; Value k_39586 = c[1]; Value l2_39587 = c[2]; 
return Value((!truthy(({ const Value t77458[] = {get(x_39585, NM(110), SITE(48662))}; call(G.noRoof_4822, undefined, t77458, uint32_t(1)); })) && equal(({ const Value t77459 = l2_39587; ({ const Value t77460[] = {x_39585}; invoke(t77459, NM(357), SITE(48663), t77460, uint32_t(1)); }); }), k_39586)));
}
// put6 156536
Value f5242(Value id_40121, double x_40122, double y_40123, Value on13_40124, Value more7_40125, Value W8_40119) { Globals& G = *now_; 
const Value t79470 = listOf(({ const Value t79469 = ({ const Value t79468 = ({ Value t79461; t79461 = ({ const Value t79462 = more7_40125; if (t79462.none()) goto L79460; get(t79462, NM(177), SITE(50600)); }); L79460: t79461; }); truthy(t79468) ? t79468 : ({ Value t79467 = G.SIZE3_4893; element(t79467, ({ const Value t79466 = ({ Value t79464; t79464 = ({ const Value t79465 = more7_40125; if (t79465.none()) goto L79463; get(t79465, NM(2168), SITE(50601)); }); L79463: t79464; }); truthy(t79466) ? t79466 : id_40121; })); }); }); truthy(t79469) ? t79469 : listed({Value(0.3), Value(0.3)}); })); Value w_40126 = element(t79470, 0.0); Value h5_40127 = element(t79470, 1.0);
(void)({ const Value t79471 = W8_40119; ({ const Value t79472[] = {({ Obj* t79473 = object(7); t79473->put(NM(49), id_40121); t79473->put(NM(7), Value(x_40122)); t79473->put(NM(8), Value(y_40123)); t79473->put(NM(4), w_40126); t79473->put(NM(182), h5_40127); t79473->put(NM(101), on13_40124); copyInto(t79473, more7_40125); Value{t79473}; })}; invoke(t79471, NM(2), SITE(50602), t79472, uint32_t(1)); }); });
return undefined;
}
// at 158486
Value w5424(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40719 = num(c.fn->held_()[0]); const double y12_40720 = num(c.fn->held_()[1]); const Value mx_40721 = c.fn->held_()[2]; const double dir_40722 = num(c.fn->held_()[3]); const Value X_40718 = c.fn->held_()[4]; const double up6_40717 = num(c.fn->held_()[5]); const Value G16_40716 = c.fn->held_()[6]; const bool clu_40723 = truthy(c.fn->held_()[7]);  Value t_40724 = c[0]; 
double down5_40725 = ({ Value t80800 = ({ const Value t80796[] = {t_40724, Value(0.8), Value(1.8)}; call(G.S17_4951, undefined, t80796, uint32_t(3)); }); (num(t80800) * ({ double t80799 = (1.0 - (0.5 * num(({ const Value t80797[] = {t_40724, Value(3.48), Value(3.8)}; call(G.S17_4951, undefined, t80797, uint32_t(3)); })))); (t80799 - (0.5 * num(({ const Value t80798[] = {t_40724, Value(3.9), Value(4.22)}; call(G.S17_4951, undefined, t80798, uint32_t(3)); })))); })); }); Value y_40726 = ({ const Value t80801[] = {Value(y02_40719), Value(y12_40720), Value(down5_40725)}; call(G.mix22_4947, undefined, t80801, uint32_t(3)); }); Value show4_40727 = ({ const Value t80802[] = {t_40724, Value(1.85), Value(3.4)}; call(G.on4_4952, undefined, t80802, uint32_t(3)); }); double nose_40728 = ({ Value t80805 = ({ const Value t80803[] = {t_40724, Value(2.2), Value(2.5)}; call(G.S17_4951, undefined, t80803, uint32_t(3)); }); (num(t80805) * (1.0 - num(({ const Value t80804[] = {t_40724, Value(2.85), Value(3.1)}; call(G.S17_4951, undefined, t80804, uint32_t(3)); })))); }); bool fresh4_40729 = less(t_40724, Value(2.95), 1); Value m3_40730 = ({ Value t80806 = listed({listed({Value(0.0), mx_40721, TX(1418), made(SHAPE(104), {TX(3932)})}), listed({Value(0.85), mx_40721, TX(4082)}), listed({Value(1.85), mx_40721, TX(61)}), listed({Value(3.4), mx_40721, TX(4082)}), listed({Value(4.25), mx_40721, TX(1418), made(SHAPE(104), {TX(3932)})})}); f5322(t_40724, TX(2885), t80806, made(SHAPE(183), {Value(dir_40722)})); }); Value hx7_40731 = add(mx_40721, Value((dir_40722 * num(({ const Value t80807[] = {Value(0.38), Value(0.2), Value(nose_40728)}; call(G.mix22_4947, undefined, t80807, uint32_t(3)); }))))); Value hy2_40732 = ({ const Value t80808[] = {Value(1.36), Value(1.6), Value(nose_40728)}; call(G.mix22_4947, undefined, t80808, uint32_t(3)); });
if ((less(t_40724, Value(0.85), 0) || less(t_40724, Value(4.25), 1))) {
(void)({ double t80810 = (num(X_40718) - (dir_40722 * 0.22)); f5323(m3_40730, Value(t80810), Value((Jmin((y02_40719 + 0.06), 1.9) + (0.035 * num(({ const Value t80809[] = {t_40724, Value((less(t_40724, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_4923, undefined, t80809, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_40727)) {
{
(void)({ double t80811 = (num(hy2_40732) - 0.03); f5323(m3_40730, hx7_40731, Value(t80811), made(SHAPE(856), {Value(1.0)})); });
(void)({ const double t80812 = (0.1 + (0.25 * nose_40728)); set(get(m3_40730, NM(633), SITE(51399)), NM(604), Value(t80812), SITE(51400)); t80812; });
(void)({ const double t80813 = (0.06 * nose_40728); set(get(m3_40730, NM(633), SITE(51401)), NM(639), Value(t80813), SITE(51402)); t80813; });
}
} else {
(void)({ double t80814 = (num(X_40718) - (dir_40722 * 0.34)); Value t80815 = add(y_40726, Value(0.14)); f5323(m3_40730, Value(t80814), t80815, made(SHAPE(856), {Value(1.0)})); });
}
}
return made(SHAPE(866), {made(SHAPE(247), {Value(up6_40717)}), Value(up6_40717), listed({m3_40730}), listed({Value(function(w5425, "", 1, {X_40718, y_40726, G16_40716, Value(down5_40725), show4_40727, hx7_40731, Value(dir_40722), hy2_40732, Value(clu_40723), Value(fresh4_40729), Value(nose_40728), t_40724}, 2))})});
}
// function 158967
Value w5464(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40903 = c[0]; 
(void)({ const Value t81317 = p2_40903; ({ const Value t81318[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t81317, NM(315), SITE(51667), t81318, uint32_t(3)); }); });
(void)({ const Value t81319 = p2_40903; ({ const Value t81320[] = {Value(0.08), Value(0.0), Value(function(w5465, "", 1, {dim12_40819}, 2)), Value((-0.14))}; invoke(t81319, NM(431), SITE(51668), t81320, uint32_t(4)); }); });
return undefined;
}
// function 159667
Value w5500(const Call& c) { Globals& G = *now_; (void)c;   const Value p_40976 = c.fn->held_()[0]; const Value X_40971 = c.fn->held_()[1]; const Value B12_40975 = c.fn->held_()[2]; const Value k_40970 = c.fn->held_()[3]; const Value P14_40967 = c.fn->held_()[4];  Value n3_41026 = c[0]; Value i_41027 = c[1]; 
return ({ Value t81835 = add(TX(4192), i_41027); f5495(t81835, (truthy(({ const Value t81833 = regex(TX(4243), ""); ({ const Value t81834[] = {n3_41026}; invoke(t81833, NM(210), SITE(51930), t81834, uint32_t(1)); }); })) ? G.shell4_5060 : (truthy(({ const Value t81831 = regex(TX(4242), "i"); ({ const Value t81832[] = {n3_41026}; invoke(t81831, NM(210), SITE(51929), t81832, uint32_t(1)); }); })) ? G.piston_5061 : (truthy(({ const Value t81829 = regex(TX(4241), "i"); ({ const Value t81830[] = {n3_41026}; invoke(t81829, NM(210), SITE(51928), t81830, uint32_t(1)); }); })) ? G.pinion_5062 : G.shaft_5063))), p_40976, X_40971, B12_40975, k_40970, P14_40967); });
}
// function 159668
Value w5501(const Call& c) { (void)c;   const Value H6_40978 = c.fn->held_()[0]; Box* n3_41028 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_41029 = c[0]; 
return ({ const Value t81836 = p2_41029; ({ const Value t81837[] = {Value(0.065), Value(0.0), Value(function(w5502, "", 1, {H6_40978, Value(reinterpret_cast<uint64_t>(n3_41028), 0)}, 2))}; invoke(t81836, NM(431), SITE(51931), t81837, uint32_t(3)); }); });
}
// function 159812
Value w5537(const Call& c) { (void)c;     Value p2_41085 = c[0]; 
return ({ const Value t82055 = p2_41085; ({ const Value t82056[] = {Value(0.0), Value(0.0), Value(function(w5538, "", 1, {}, 2))}; invoke(t82055, NM(431), SITE(52037), t82056, uint32_t(3)); }); });
}
// fx 161008
Value w5616(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41313 = c.fn->held_()[0]; const double dead2_41308 = num(c.fn->held_()[1]); const Value G16_41306 = c.fn->held_()[2]; const Value d_41304 = c.fn->held_()[3]; const Value bad_41316 = c.fn->held_()[4];  Value x_41320 = c[0]; Value V3_41321 = c[1]; 
if ((less(t_41313, Value(0.7), 1) && less(t_41313, Value((dead2_41308 + 2.0)), 0))) {
(void)({ const Value t82692[] = {x_41320, V3_41321, G16_41306, get(d_41304, NM(110), SITE(52382)), t_41313, Value(6.0), (truthy(bad_41316) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t82694 = (truthy(bad_41316) ? 0.7 : 0.34); (t82694 * (1.0 - num(({ const Value t82693[] = {t_41313, Value(dead2_41308), Value((dead2_41308 + 2.0))}; call(G.S19_5088, undefined, t82693, uint32_t(3)); })))); }))}; call(G.hazy_5104, undefined, t82692, uint32_t(8)); });
}
return undefined;
}
// function 161237
Value w5702(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41579 = c[0]; 
return ({ const Value t83084[] = {p2_41579, Value(0.36)}; call(G.packed_1582, undefined, t83084, uint32_t(2)); });
}
// at 161765
Value w5812(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42017 = c.fn->held_()[0]; const Value c2_42016 = c.fn->held_()[1]; const Value mx_42019 = c.fn->held_()[2]; const Value d_42018 = c.fn->held_()[3]; const double gx_42020 = num(c.fn->held_()[4]);  Value t_42021 = c[0]; 
Value out10_42022 = ({ const Value t83896[] = {t_42021, Value(0.75), Value(1.2)}; call(G.S21_5146, undefined, t83896, uint32_t(3)); }); Value away3_42023 = ({ const Value t83897[] = {t_42021, Value(2.0), Value(2.35)}; call(G.S21_5146, undefined, t83897, uint32_t(3)); }); Value put6_42024 = ({ const Value t83898[] = {t_42021, Value(2.75), Value(3.15)}; call(G.S21_5146, undefined, t83898, uint32_t(3)); }); Value y_42025 = get(G16_42017, NM(2181), SITE(53180)); Value m3_42026 = ({ Value t83899 = get(c2_42016, NM(909), SITE(53181)); Value t83900 = listed({listed({Value(0.0), mx_42019, TX(1110)}), listed({Value(0.7), mx_42019, TX(4082)}), listed({Value(2.35), mx_42019, TX(4082)}), listed({Value(3.15), mx_42019, TX(1110)}), listed({Value(4.0), mx_42019, TX(4364)})}); f5322(t_42021, t83899, t83900, made(SHAPE(183), {Value((-num(d_42018)))})); }); Value hy2_42027 = (less(t_42021, Value(2.35), 0) ? ({ const Value t83901[] = {Value((num(y_42025) - 0.1)), Value(1.36), out10_42022}; call(G.mix27_5142, undefined, t83901, uint32_t(3)); }) : ({ const Value t83902[] = {Value(1.36), Value((num(y_42025) - 0.1)), put6_42024}; call(G.mix27_5142, undefined, t83902, uint32_t(3)); })); Value hx7_42028 = ({ const Value t83903[] = {Value((gx_42020 - (num(d_42018) * 0.06))), Value((num(mx_42019) - (num(d_42018) * 0.44))), (less(t_42021, Value(2.35), 0) ? out10_42022 : Value((1.0 - num(put6_42024))))}; call(G.mix27_5142, undefined, t83903, uint32_t(3)); });
if ((less(t_42021, Value(0.7), 1) && less(t_42021, Value(3.15), 0))) {
(void)({ Value t83904 = add(hx7_42028, Value((num(d_42018) * 0.03))); Value t83905 = add(hy2_42027, Value(0.02)); f5323(m3_42026, t83904, t83905, made(SHAPE(856), {Value(1.0)})); });
} else {
{
(void)({ const Value t83906 = made(SHAPE(979), {Value(0.6)}); set(m3_42026, NM(633), t83906, SITE(53182)); t83906; });
(void)f5323(m3_42026, Value(gx_42020), add(y_42025, Value((less(t_42021, Value(4.0), 0) ? (0.035 * num(({ const Value t83907[] = {t_42021, Value((less(t_42021, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_4923, undefined, t83907, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t83908 = TX(3932); set(m3_42026, NM(57), t83908, SITE(53183)); t83908; });
}
}
return made(SHAPE(969), {made(SHAPE(970), {Value(({ Value t83911 = ({ const Value t83909[] = {t_42021, Value(0.08), Value(0.38)}; call(G.S21_5146, undefined, t83909, uint32_t(3)); }); (num(t83911) * (less(t_42021, Value(4.1), 1) ? (1.0 - num(({ const Value t83910[] = {t_42021, Value(4.1), Value(4.45)}; call(G.S21_5146, undefined, t83910, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_42026}), listed({Value(function(w5813, "", 1, {t_42021, hx7_42028, hy2_42027}, 2))})});
}
// function 164246
Value w5889(const Call& c) { (void)c;     Value a3_42357 = c[0]; Value b2_42358 = c[1]; 
return Value(({ Value t84496 = element(a3_42357, 1.0); (num(t84496) - num(element(b2_42358, 1.0))); }));
}
// function 164508
Value w5922(const Call& c) { (void)c;   const Value l_42493 = c.fn->held_()[0];  Value c2_42503 = c[0]; 
return Value(({ Value t84799 = get(c2_42503, NM(49), SITE(53813)); equal(t84799, get(get(l_42493, NM(930), SITE(53814)), NM(49), SITE(53815))); }));
}
// fx 164591
Value w5947(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42567 = c.fn->held_()[0]; const Value shots_42563 = c.fn->held_()[1];  Value x_42592 = c[0]; Value V3_42593 = c[1]; 
return ({ const Value t84894[] = {x_42592, V3_42593, t_42567, shots_42563}; call(G.flash3_5265, undefined, t84894, uint32_t(4)); });
}
// function 173188
Value w6041(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42977 = c[0]; 
return Value(({ Value t85973 = element(s2_42977, 1.0); less(t85973, add(get(get(get(G.S36_5584, NM(930), SITE(54899)), NM(1433), SITE(54900)), NM(1704), SITE(54901)), Value(3.0)), 2); }));
}
// setRule 174122
Value f6057(Value k_43031, Value v_43032) { Globals& G = *now_; 
if (truthy(({ const Value t86170 = get(G.S36_5584, NM(1784), SITE(55109)); !truthy(t86170) ? t86170 : Value(!truthy(({ const Value t86168 = G.OURS3_5771; ({ const Value t86169[] = {k_43031}; invoke(t86168, NM(277), SITE(55110), t86169, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_43031, TX(51)) && equal(get(G.S36_5584, NM(1019), SITE(55111)), TX(38)))) {
{
if ((!truthy(v_43032) || equal(v_43032, call(G.boxNow_5657, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t86171 = v_43032; set(G.S36_5584, NM(2366), t86171, SITE(55112)); t86171; });
(void)({ const Value t86172 = G.store4_4339; ({ const Value t86173[] = {TX(4829), v_43032}; invoke(t86172, NM(179), SITE(55113), t86173, uint32_t(2)); }); });
if (truthy(get(G.S36_5584, NM(1784), SITE(55114)))) {
{
(void)f6025();
(void)f6064();
}
} else {
(void)f6055(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_5584, NM(2327), SITE(55115)), k_43031), v_43032)) {
return undefined;
}
(void)({ const Value t86174 = v_43032; put(get(G.S36_5584, NM(2327), SITE(55116)), k_43031, t86174); t86174; });
if (truthy(({ const Value t86177 = ({ const Value t86175 = G.TASTE_4008; ({ const Value t86176[] = {k_43031}; invoke(t86175, NM(277), SITE(55117), t86176, uint32_t(1)); }); }); !truthy(t86177) ? t86177 : Value(!equal(k_43031, TX(512))); }))) {
{
(void)({ const Value t86178 = G.store4_4339; ({ const Value t86179[] = {TX(4828), (truthy(get(G.S36_5584, NM(1784), SITE(55123))) ? ({ Value t86182 = get(G.runs4_5837, NM(1379), SITE(55120)); ({ const Value t86181 = ({ Obj* t86180 = object(2); copyInto(t86180, get(get(G.runs4_5837, NM(1379), SITE(55118)), NM(2327), SITE(55119))); { const Name k_ = nameOf(k_43031); t86180->put(k_, v_43032); } Value{t86180}; }); set(t86182, NM(2327), t86181, SITE(55121)); t86181; }); }) : get(G.S36_5584, NM(2327), SITE(55122)))}; invoke(t86178, NM(179), SITE(55124), t86179, uint32_t(2)); }); });
if ((!truthy(v_43032) && equal(k_43031, TX(4830)))) {
(void)({ const Value t86183[] = {Value(false)}; call(G.hand6_5677, undefined, t86183, uint32_t(1)); });
}
(void)f6025();
(void)f6064();
return undefined;
}
}
(void)f6055(undefined);
return undefined;
}
Value w6057(const Call& c) { (void)c;  return Value(f6057(c[0], c[1])); }
// fix 149
Value w6135(const Call& c) { (void)c;     Value v_43229 = c[0]; Value d_43230 = c[1]; 
Value s2_43231 = ({ const Value t87451 = v_43229; ({ const Value t87452[] = {d_43230}; invoke(t87451, NM(174), SITE(56543), t87452, uint32_t(1)); }); });
return (truthy(({ const Value t87455 = regex(TX(5036), ""); ({ const Value t87456[] = {s2_43231}; invoke(t87455, NM(210), SITE(56545), t87456, uint32_t(1)); }); })) ? ({ const Value t87453 = s2_43231; ({ const Value t87454[] = {Value(1.0)}; invoke(t87453, NM(211), SITE(56544), t87454, uint32_t(1)); }); }) : s2_43231);
}
// layer 383
Value w6151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_43272 = c[0]; 
if (truthy(({ const bool t87727 = !truthy(get(self, NM(533), SITE(56851))); t87727 ? Value(t87727) : get(self, NM(2361), SITE(56852)); }))) {
{
Value b_43273 = ({ const Value t87729 = self; Value t87728 = get(t87729, NM(533), SITE(56853)); if (!truthy(t87728)) { t87728 = ({ const Value t87730 = global(NM(5), SITE(56855)); ({ const Value t87731[] = {TX(18)}; invoke(t87730, NM(39), SITE(56856), t87731, uint32_t(1)); }); }); set(t87729, NM(533), t87728, SITE(56854)); } t87728; });
(void)({ const Value t87732 = get(get(self, NM(324), SITE(56857)), NM(27), SITE(56858)); set(b_43273, NM(27), t87732, SITE(56859)); t87732; });
(void)({ const Value t87733 = get(get(self, NM(324), SITE(56860)), NM(40), SITE(56861)); set(b_43273, NM(40), t87733, SITE(56862)); t87733; });
Value x_43274 = ({ const Value t87734 = b_43273; ({ const Value t87735[] = {TX(19), get(self, NM(790), SITE(56863))}; invoke(t87734, NM(41), SITE(56864), t87735, uint32_t(2)); }); });
(void)({ const Value t87736 = x_43274; invoke(t87736, NM(31), SITE(56865), nullptr, uint32_t(0)); });
(void)({ const Value t87737 = x_43274; ({ const Value t87738[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t87737, NM(1039), SITE(56866), t87738, uint32_t(6)); }); });
(void)({ const Value t87739 = x_43274; ({ const Value t87740[] = {Value(0.0), Value(0.0), get(b_43273, NM(27), SITE(56867)), get(b_43273, NM(40), SITE(56868))}; invoke(t87739, NM(1771), SITE(56869), t87740, uint32_t(4)); }); });
(void)({ const Value t87741 = x_43274; ({ const Value t87742[] = {get(self, NM(217), SITE(56870)), Value(0.0), Value(0.0), get(self, NM(217), SITE(56871)), Value(0.0), Value(0.0)}; invoke(t87741, NM(1039), SITE(56872), t87742, uint32_t(6)); }); });
(void)({ const Value t87743[] = {x_43274}; call(paint4_43272, undefined, t87743, uint32_t(1)); });
(void)({ const Value t87744 = x_43274; invoke(t87744, NM(38), SITE(56873), nullptr, uint32_t(0)); });
(void)({ const bool t87745 = false; set(self, NM(2361), Value(t87745), SITE(56874)); t87745; });
}
}
(void)({ const Value t87746 = get(self, NM(7), SITE(56875)); invoke(t87746, NM(31), SITE(56876), nullptr, uint32_t(0)); });
(void)({ const Value t87747 = get(self, NM(7), SITE(56877)); ({ const Value t87748[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t87747, NM(1039), SITE(56878), t87748, uint32_t(6)); }); });
(void)({ const Value t87749 = get(self, NM(7), SITE(56879)); ({ const Value t87750[] = {get(self, NM(533), SITE(56880)), Value(0.0), Value(0.0)}; invoke(t87749, NM(46), SITE(56881), t87750, uint32_t(3)); }); });
(void)({ const Value t87751 = get(self, NM(7), SITE(56882)); invoke(t87751, NM(38), SITE(56883), nullptr, uint32_t(0)); });
return undefined;
}
// function 505
Value w6167(const Call& c) { Globals& G = *now_; (void)c;     const Value t87856 = listOf(c[0]); Value n3_43327 = element(t87856, 0.0); Value l_43328 = element(t87856, 1.0); 
return listed({n3_43327, ({ const Value t87857 = l_43328; ({ const Value t87858[] = {G.read_54}; invoke(t87857, NM(16), SITE(56972), t87858, uint32_t(1)); }); })});
}
// function 1028
Value w6249(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H6_43626 = num(c.fn->held_()[0]); const Value w_43623 = c.fn->held_()[1]; const Value X_43627 = c.fn->held_()[2]; const Value t_43621 = c.fn->held_()[3]; const Value x_43622 = c.fn->held_()[4];  Value v_43665 = c[0]; Value k_43666 = c[1]; 
double y02_43667 = (H6_43626 * num(add(k_43666, Value(1.0)))); double py2_43668 = (y02_43667 - (num(({ const Value t88575[] = {Value((num(v_43665) / num(element(get(self, NM(13), SITE(57622)), k_43666))))}; call(G.clamp_34, undefined, t88575, uint32_t(1)); })) * (H6_43626 - 20.0))); double px3_43669 = Jmin(num(w_43623), num(({ const Value t88576[] = {get(t_43621, NM(0), SITE(57623))}; call(X_43627, undefined, t88576, uint32_t(1)); })));
(void)({ const Value t88577 = TX(2423); set(x_43622, NM(158), t88577, SITE(57624)); t88577; });
(void)({ const double t88578 = 1.0; set(x_43622, NM(162), Value(t88578), SITE(57625)); t88578; });
(void)({ const Value t88579 = x_43622; invoke(t88579, NM(159), SITE(57626), nullptr, uint32_t(0)); });
(void)({ const Value t88580 = x_43622; ({ const Value t88581[] = {Value(px3_43669), Value(y02_43667)}; invoke(t88580, NM(166), SITE(57627), t88581, uint32_t(2)); }); });
(void)({ const Value t88582 = x_43622; ({ const Value t88583[] = {Value(px3_43669), Value(py2_43668)}; invoke(t88582, NM(165), SITE(57628), t88583, uint32_t(2)); }); });
(void)({ const Value t88584 = x_43622; invoke(t88584, NM(163), SITE(57629), nullptr, uint32_t(0)); });
(void)({ const Value t88585 = get(G.C_30, NM(37), SITE(57630)); set(x_43622, NM(25), t88585, SITE(57631)); t88585; });
(void)({ const Value t88586 = x_43622; invoke(t88586, NM(159), SITE(57632), nullptr, uint32_t(0)); });
(void)({ const Value t88587 = x_43622; ({ const Value t88588[] = {Value(px3_43669), Value(py2_43668), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t88587, NM(175), SITE(57633), t88588, uint32_t(5)); }); });
(void)({ const Value t88589 = x_43622; invoke(t88589, NM(161), SITE(57634), nullptr, uint32_t(0)); });
return undefined;
}
// max 2351
Value w6361(const Call& c) { (void)c;      
return Value(7000.0);
}
// live 2391
Value w6363(const Call& c) { (void)c; Value self = c.self;  const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value fuel2_43704 = c.fn->held_()[2]; const Value SOFT8_43716 = c.fn->held_()[3]; const Value U2_43709 = c.fn->held_()[4];  Value p_44454 = c[0]; Value S37_44455 = c[1]; Value D9_44456 = c[2]; Value v_44457 = c[3]; 
Value t_44458 = get(v_44457, NM(122), SITE(58788)); Value O2_44459 = TX(5584); const Value t90533 = listOf(get(self, NM(171), SITE(58789))); Value l_44460 = element(t90533, 0.0); Value m3_44461 = element(t90533, 1.0); Value q2_44462 = element(t90533, 2.0); const Value t90534 = listOf(get(self, NM(90), SITE(58790))); Value a2_44463 = element(t90534, 0.0); Value b_44464 = element(t90534, 1.0); Value r_44465 = element(t90534, 2.0);
(void)({ const Value t90540 = listed({listed({TX(5473), ({ const Value t90535 = get(v_44457, NM(101), SITE(58791)); !truthy(t90535) ? t90535 : Value(!truthy(get(t_44458, NM(2322), SITE(58792)))); })}), listed({TX(5473), ({ const Value t90538 = ({ const Value t90536 = get(v_44457, NM(101), SITE(58793)); !truthy(t90536) ? t90536 : get(t_44458, NM(2322), SITE(58794)); }); !truthy(t90538) ? t90538 : Value(less(({ const Value t90537 = get(t_44458, NM(2481), SITE(58795)); truthy(t90537) ? t90537 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90539 = get(v_44457, NM(101), SITE(58796)); !truthy(t90539) ? t90539 : Value(!!truthy(get(t_44458, NM(2522), SITE(58797)))); })})}); ({ const Value t90541[] = {Value(function(w6364, "", 2, {p_44454, l_44460, m3_44461}, 2))}; invoke(t90540, NM(21), SITE(58798), t90541, uint32_t(1)); }); });
(void)({ Value t90542 = get(v_44457, NM(899), SITE(58799)); double t90543 = (num(a2_44463) - 1.0); f6257(p_44454, t90542, Value(t90543), add(b_44464, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT8_43716); });
(void)({ Value t90546 = get(v_44457, NM(35), SITE(58800)); f6257(p_44454, t90546, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t90544 = v_44457; ({ const Value t90545[] = {TX(5156), TX(5585)}; invoke(t90544, NM(239), SITE(58801), t90545, uint32_t(2)); }); }), undefined, SOFT8_43716); });
(void)({ const Value t90547 = p_44454; ({ const Value t90548[] = {l_44460, m3_44461, ({ const Value t90549[] = {Value((218.0 - (76.0 * num(({ const Value t90550[] = {({ const Value t90551[] = {t_44458, D9_44456}; call(fuel2_43704, undefined, t90551, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90550, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90549, uint32_t(1)); }), TX(5178), Value((num(q2_44462) - 5.0)), Value(3.4), O2_44459, Value(10.0)}; invoke(t90547, NM(552), SITE(58802), t90548, uint32_t(8)); }); });
(void)({ const Value t90552 = p_44454; ({ const Value t90553[] = {l_44460, m3_44461, Value(6.4), TX(5586)}; invoke(t90552, NM(231), SITE(58803), t90553, uint32_t(4)); }); });
(void)({ const Value t90554 = p_44454; ({ const Value t90555[] = {l_44460, m3_44461, Value(6.4), Value(0.8), TX(5587)}; invoke(t90554, NM(47), SITE(58804), t90555, uint32_t(5)); }); });
for (Walk t90556(listed({listed({a2_44463, b_44464, ({ const Value t90558[] = {Value(((-162.0) + (290.0 * num(f6262(v_44457, Value(200.0), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t90558, uint32_t(1)); }), Value((num(r_44465) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t90559 = p_44454; ({ const Value t90560[] = {S37_44455, get(v_44457, NM(0), SITE(58805))}; invoke(t90559, NM(1385), SITE(58806), t90560, uint32_t(2)); }); }), Value(66.0)})})); t90556.next();) { const Value t90557 = listOf(t90556.now()); Value X_44469 = element(t90557, 0.0); Value y_44470 = element(t90557, 1.0); Value w_44471 = element(t90557, 2.0); Value n3_44472 = element(t90557, 3.0);
{
(void)({ const Value t90561 = p_44454; ({ const Value t90562[] = {X_44469, y_44470, w_44471, TX(5178), n3_44472, Value(4.6), O2_44459, Value(16.0)}; invoke(t90561, NM(552), SITE(58807), t90562, uint32_t(8)); }); });
(void)({ const Value t90563 = p_44454; ({ const Value t90564[] = {X_44469, y_44470, Value(8.4), TX(5586)}; invoke(t90563, NM(231), SITE(58808), t90564, uint32_t(4)); }); });
(void)({ const Value t90565 = p_44454; ({ const Value t90566[] = {X_44469, y_44470, Value(8.4), Value(1.0), TX(5587)}; invoke(t90565, NM(47), SITE(58809), t90566, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3032
Value w6424(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44874 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value O2_44879 = c.fn->held_()[3]; const Value hub2_44880 = c.fn->held_()[4];  Value f3_44881 = c[0]; Value i_44882 = c[1]; 
const Value t91564 = listOf(element(get(self, NM(1154), SITE(59378)), i_44882)); Value x_44883 = element(t91564, 0.0); Value y_44884 = element(t91564, 1.0);
(void)({ const Value t91565 = p_44874; ({ const Value t91566[] = {x_44883, add(y_44884, Value(9.0)), ({ const Value t91567[] = {Value(((-58.0) + (116.0 * num(({ const Value t91568[] = {f3_44881, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91568, uint32_t(3)); })))))}; call(clk2_43698, undefined, t91567, uint32_t(1)); }), TX(5178), Value(21.0), Value(3.0), O2_44879, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91565, NM(552), SITE(59379), t91566, uint32_t(9)); }); });
(void)({ const Value t91569 = p_44874; ({ const Value t91570[] = {x_44883, add(y_44884, Value(9.0)), Value(5.0), hub2_44880}; invoke(t91569, NM(231), SITE(59380), t91570, uint32_t(4)); }); });
return undefined;
}
// shape11 4252
Value f6497(Value x_45357, Value kind3_45351, Value T4_45358, double h4_45359, Value L3_45352, Value w_45353, Value o_45356) { 
(void)({ const Value t92353 = x_45357; invoke(t92353, NM(159), SITE(59887), nullptr, uint32_t(0)); });
if (equal(kind3_45351, TX(5178))) {
{
(void)({ const Value t92354 = x_45357; ({ const Value t92355[] = {Value((-num(T4_45358))), Value(((-h4_45359) * 1.15))}; invoke(t92354, NM(166), SITE(59888), t92355, uint32_t(2)); }); });
(void)({ const Value t92356 = x_45357; ({ const Value t92357[] = {L3_45352, Value((-0.5))}; invoke(t92356, NM(165), SITE(59889), t92357, uint32_t(2)); }); });
(void)({ const Value t92358 = x_45357; ({ const Value t92359[] = {L3_45352, Value(0.5)}; invoke(t92358, NM(165), SITE(59890), t92359, uint32_t(2)); }); });
(void)({ const Value t92360 = x_45357; ({ const Value t92361[] = {Value((-num(T4_45358))), Value((h4_45359 * 1.15))}; invoke(t92360, NM(165), SITE(59891), t92361, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45351, TX(5207))) {
{
(void)({ const Value t92362 = x_45357; ({ const Value t92363[] = {Value((-num(T4_45358))), Value((-h4_45359))}; invoke(t92362, NM(166), SITE(59892), t92363, uint32_t(2)); }); });
(void)({ const Value t92364 = x_45357; ({ const Value t92365[] = {Value((num(L3_45352) - num(w_45353))), Value((-h4_45359))}; invoke(t92364, NM(165), SITE(59893), t92365, uint32_t(2)); }); });
(void)({ const Value t92366 = x_45357; ({ const Value t92367[] = {L3_45352, Value(0.0)}; invoke(t92366, NM(165), SITE(59894), t92367, uint32_t(2)); }); });
(void)({ const Value t92368 = x_45357; ({ const Value t92369[] = {Value((num(L3_45352) - num(w_45353))), Value(h4_45359)}; invoke(t92368, NM(165), SITE(59895), t92369, uint32_t(2)); }); });
(void)({ const Value t92370 = x_45357; ({ const Value t92371[] = {Value((-num(T4_45358))), Value(h4_45359)}; invoke(t92370, NM(165), SITE(59896), t92371, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45351, TX(934))) {
{
(void)({ const Value t92372 = x_45357; ({ const Value t92373[] = {Value((-num(T4_45358))), Value((-h4_45359)), add(L3_45352, T4_45358), w_45353}; invoke(t92372, NM(214), SITE(59897), t92373, uint32_t(4)); }); });
}
} else {
if (equal(kind3_45351, TX(5253))) {
{
(void)({ const Value t92374 = x_45357; ({ const Value t92375[] = {Value((-num(T4_45358))), Value((-h4_45359))}; invoke(t92374, NM(166), SITE(59898), t92375, uint32_t(2)); }); });
(void)({ const Value t92376 = x_45357; ({ const Value t92377[] = {Value(((-num(T4_45358)) * 0.5)), Value(((-h4_45359) * 0.4))}; invoke(t92376, NM(165), SITE(59899), t92377, uint32_t(2)); }); });
(void)({ const Value t92378 = x_45357; ({ const Value t92379[] = {Value((num(L3_45352) * 0.56)), Value(((-h4_45359) * 0.4))}; invoke(t92378, NM(165), SITE(59900), t92379, uint32_t(2)); }); });
(void)({ const Value t92380 = x_45357; ({ const Value t92381[] = {Value((num(L3_45352) * 0.66)), Value((-h4_45359))}; invoke(t92380, NM(165), SITE(59901), t92381, uint32_t(2)); }); });
(void)({ const Value t92382 = x_45357; ({ const Value t92383[] = {L3_45352, Value(0.0)}; invoke(t92382, NM(165), SITE(59902), t92383, uint32_t(2)); }); });
(void)({ const Value t92384 = x_45357; ({ const Value t92385[] = {Value((num(L3_45352) * 0.66)), Value(h4_45359)}; invoke(t92384, NM(165), SITE(59903), t92385, uint32_t(2)); }); });
(void)({ const Value t92386 = x_45357; ({ const Value t92387[] = {Value((num(L3_45352) * 0.56)), Value((h4_45359 * 0.4))}; invoke(t92386, NM(165), SITE(59904), t92387, uint32_t(2)); }); });
(void)({ const Value t92388 = x_45357; ({ const Value t92389[] = {Value(((-num(T4_45358)) * 0.5)), Value((h4_45359 * 0.4))}; invoke(t92388, NM(165), SITE(59905), t92389, uint32_t(2)); }); });
(void)({ const Value t92390 = x_45357; ({ const Value t92391[] = {Value((-num(T4_45358))), Value(h4_45359)}; invoke(t92390, NM(165), SITE(59906), t92391, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45351, TX(5776))) {
{
(void)({ const Value t92392 = x_45357; ({ const Value t92393[] = {Value((-num(T4_45358))), Value(0.0)}; invoke(t92392, NM(166), SITE(59907), t92393, uint32_t(2)); }); });
(void)({ const Value t92394 = x_45357; ({ const Value t92395[] = {Value(0.0), Value(((-h4_45359) * 0.5))}; invoke(t92394, NM(165), SITE(59908), t92395, uint32_t(2)); }); });
(void)({ const Value t92396 = x_45357; ({ const Value t92397[] = {Value((num(L3_45352) * 0.62)), Value(((-h4_45359) * 0.35))}; invoke(t92396, NM(165), SITE(59909), t92397, uint32_t(2)); }); });
(void)({ const Value t92398 = x_45357; ({ const Value t92399[] = {Value((num(L3_45352) * 0.74)), Value(((-h4_45359) * 1.7)), L3_45352, Value(0.0)}; invoke(t92398, NM(212), SITE(59910), t92399, uint32_t(4)); }); });
(void)({ const Value t92400 = x_45357; ({ const Value t92401[] = {Value((num(L3_45352) * 0.74)), Value((h4_45359 * 1.7)), Value((num(L3_45352) * 0.62)), Value((h4_45359 * 0.35))}; invoke(t92400, NM(212), SITE(59911), t92401, uint32_t(4)); }); });
(void)({ const Value t92402 = x_45357; ({ const Value t92403[] = {Value(0.0), Value((h4_45359 * 0.5))}; invoke(t92402, NM(165), SITE(59912), t92403, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45351, TX(4628))) {
{
Value q2_45361 = ({ const Value t92404 = get(o_45356, NM(100), SITE(59913)); !t92404.none() ? t92404 : Value((num(L3_45352) * 0.6)); });
(void)({ const Value t92405 = x_45357; ({ const Value t92406[] = {q2_45361, Value((-h4_45359))}; invoke(t92405, NM(166), SITE(59914), t92406, uint32_t(2)); }); });
(void)({ const Value t92407 = x_45357; ({ const Value t92408[] = {L3_45352, Value((-0.7))}; invoke(t92407, NM(165), SITE(59915), t92408, uint32_t(2)); }); });
(void)({ const Value t92409 = x_45357; ({ const Value t92410[] = {L3_45352, Value(0.7)}; invoke(t92409, NM(165), SITE(59916), t92410, uint32_t(2)); }); });
(void)({ const Value t92411 = x_45357; ({ const Value t92412[] = {q2_45361, Value(h4_45359)}; invoke(t92411, NM(165), SITE(59917), t92412, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// back 4661
Value w6552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45604 = c[0]; Value S37_45605 = c[1]; 
Value H6_45606 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t92957 = p_45604; ({ const Value t92958[] = {H6_45606, Value(5.0), TX(5568), TX(5835), Value(1.6)}; invoke(t92957, NM(278), SITE(60280), t92958, uint32_t(5)); }); });
(void)({ const Value t92959 = p_45604; ({ const Value t92960[] = {({ const Value t92961 = H6_45606; ({ const Value t92962[] = {Value(function(w6553, "", 2, {}, 2))}; invoke(t92961, NM(16), SITE(60281), t92962, uint32_t(1)); }); }), Value(4.0), ({ const Value t92963 = p_45604; ({ const Value t92964[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5836), TX(3779)}; invoke(t92963, NM(1062), SITE(60282), t92964, uint32_t(6)); }); })}; invoke(t92959, NM(278), SITE(60283), t92960, uint32_t(3)); }); });
(void)({ const Value t92965 = self; ({ const Value t92966[] = {p_45604, S37_45605, Value(function(w6554, "", 2, {S37_45605}, 2))}; invoke(t92965, NM(941), SITE(60284), t92966, uint32_t(3)); }); });
(void)({ const Value t92967 = p_45604; ({ const Value t92968[] = {S37_45605, Value(91.0), Value(12.5), TX(5837), made(SHAPE(1112), {({ Obj* t92969 = object(2); copyInto(t92969, G.SQUARE_131); t92969->put(NM(2485), Value(0.16)); Value{t92969}; }), TX(5838)})}; invoke(t92967, NM(2510), SITE(60285), t92968, uint32_t(5)); }); });
(void)({ const Value t92970 = p_45604; ({ const Value t92971[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5839)}; invoke(t92970, NM(278), SITE(60286), t92971, uint32_t(3)); }); });
(void)({ const Value t92972 = p_45604; ({ const Value t92973[] = {add(TX(5840), get(S37_45605, NM(2511), SITE(60287))), Value(0.0), Value(45.5), Value(7.5), TX(4163), made(SHAPE(1062), {Value(1.0)})}; invoke(t92972, NM(596), SITE(60288), t92973, uint32_t(6)); }); });
(void)({ const Value t92974 = p_45604; ({ const Value t92975[] = {TX(5249), Value((-100.0)), Value(71.0), Value(7.0), TX(5841), made(SHAPE(1157), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t92974, NM(596), SITE(60289), t92975, uint32_t(6)); }); });
return undefined;
}
// cell 6213
Value w6694(const Call& c) { (void)c; Value self = c.self;    Value p_46298 = c[0]; Value f3_46299 = c[1]; Value c2_46300 = c[2]; 
(void)({ const Value t95280 = p_46298; ({ const Value t95281[] = {Value((num(({ const Value t95282 = self; ({ const Value t95283[] = {f3_46299}; invoke(t95282, NM(83), SITE(61758), t95283, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_46300}; invoke(t95280, NM(214), SITE(61759), t95281, uint32_t(5)); }); });
return undefined;
}
// each 6502
Value w6723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46446 = c[0]; Value L3_46447 = c[1]; Value f3_46448 = c[2]; 
(void)({ const Value t95645 = get(L3_46447, NM(2545), SITE(62036)); ({ const Value t95646[] = {Value(function(w6724, "", 2, {x_46446, f3_46448, self}, 2))}; invoke(t95645, NM(21), SITE(62037), t95646, uint32_t(1)); }); });
return undefined;
}
// lamp8 6835
Value f6751(Value px3_46628, double r_46629, Value c2_46630, Value lit7_46631, Value x_46610, Value y_46621) { Globals& G = *now_; 
if (truthy(lit7_46631)) {
{
(void)({ const double t96158 = 0.22; set(x_46610, NM(45), Value(t96158), SITE(62624)); t96158; });
(void)({ const Value t96159 = c2_46630; set(x_46610, NM(25), t96159, SITE(62625)); t96159; });
(void)({ const Value t96160 = x_46610; invoke(t96160, NM(159), SITE(62626), nullptr, uint32_t(0)); });
(void)({ const Value t96161 = x_46610; ({ const Value t96162[] = {px3_46628, y_46621, Value((r_46629 * 1.5)), Value(0.0), Value(G.TAU2_97)}; invoke(t96161, NM(175), SITE(62627), t96162, uint32_t(5)); }); });
(void)({ const Value t96163 = x_46610; invoke(t96163, NM(161), SITE(62628), nullptr, uint32_t(0)); });
(void)({ const double t96164 = 1.0; set(x_46610, NM(45), Value(t96164), SITE(62629)); t96164; });
}
}
(void)({ const Value t96165 = (truthy(lit7_46631) ? c2_46630 : TX(235)); set(x_46610, NM(25), t96165, SITE(62630)); t96165; });
(void)({ const Value t96166 = x_46610; invoke(t96166, NM(159), SITE(62631), nullptr, uint32_t(0)); });
(void)({ const Value t96167 = x_46610; ({ const Value t96168[] = {px3_46628, y_46621, Value(r_46629), Value(0.0), Value(G.TAU2_97)}; invoke(t96167, NM(175), SITE(62632), t96168, uint32_t(5)); }); });
(void)({ const Value t96169 = x_46610; invoke(t96169, NM(161), SITE(62633), nullptr, uint32_t(0)); });
(void)({ const Value t96170 = (truthy(lit7_46631) ? c2_46630 : TX(5277)); set(x_46610, NM(158), t96170, SITE(62634)); t96170; });
(void)({ const double t96171 = 1.0; set(x_46610, NM(162), Value(t96171), SITE(62635)); t96171; });
(void)({ const Value t96172 = x_46610; invoke(t96172, NM(163), SITE(62636), nullptr, uint32_t(0)); });
return undefined;
}
// set 7483
Value w6836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46933 = c[0]; Value spec_46934 = c[1]; Value t96661 = c[2]; if (t96661.undef()) t96661 = Value(1.0); Value limiter_46935 = t96661; Value C5_46936 = c[3]; 
Value key7_46937 = ({ const Value t96668 = listed({car3_46933, ({ Value t96663; t96663 = ({ const Value t96664 = spec_46934; if (t96664.none()) goto L96662; get(t96664, NM(1845), SITE(63074)); }); L96662: t96663; }), limiter_46935, ({ Value t96666; t96666 = ({ const Value t96667 = spec_46934; if (t96667.none()) goto L96665; get(t96667, NM(1851), SITE(63075)); }); L96665: t96666; })}); invoke(t96668, NM(17), SITE(63076), nullptr, uint32_t(0)); });
if (equal(key7_46937, get(self, NM(193), SITE(63077)))) {
return undefined;
}
(void)({ const Value t96669 = key7_46937; set(self, NM(193), t96669, SITE(63078)); t96669; });
(void)({ const Value t96670 = car3_46933; set(self, NM(930), t96670, SITE(63079)); t96670; });
(void)({ const Value t96672 = ({ const Value t96671 = spec_46934; truthy(t96671) ? t96671 : Value(object()); }); set(self, NM(2211), t96672, SITE(63080)); t96672; });
Value red_46938 = ({ const Value t96677 = ({ const Value t96676 = ({ Value t96674; t96674 = ({ const Value t96675 = spec_46934; if (t96675.none()) goto L96673; get(t96675, NM(1845), SITE(63081)); }); L96673: t96674; }); truthy(t96676) ? t96676 : Value(6500.0); }); set(self, NM(1097), t96677, SITE(63082)); t96677; });
(void)({ const double t96678 = 1.0; set(self, NM(1273), Value(t96678), SITE(63083)); t96678; });
(void)({ const double t96679 = 0.0; set(self, NM(608), Value(t96679), SITE(63084)); t96679; });
(void)({ const Value t96681 = ({ const Value t96680[] = {car3_46933}; call(G.norm_183, undefined, t96680, uint32_t(1)); }); set(self, NM(171), t96681, SITE(63085)); t96681; });
if (truthy(get(self, NM(94), SITE(63086)))) {
{
Value D9_46939 = ({ const Value t96682 = self; ({ const Value t96683[] = {car3_46933, C5_46936}; invoke(t96682, NM(94), SITE(63087), t96683, uint32_t(2)); }); }); Value n3_46940 = get(D9_46939, NM(913), SITE(63088)); Value gone2_46941 = element(get(self, NM(171), SITE(63089)), n3_46940); Value small11_46942 = ({ const Value t96684 = get(self, NM(171), SITE(63090)); ({ const Value t96685[] = {Value(function(w6837, "", 1, {gone2_46941}, 2))}; invoke(t96684, NM(500), SITE(63091), t96685, uint32_t(1)); }); });
if ((equal(({ Value t96687; t96687 = ({ const Value t96688 = gone2_46941; if (t96688.none()) goto L96686; get(t96688, NM(135), SITE(63092)); }); L96686: t96687; }), TX(5104)) && less(small11_46942, Value(0.0), 3))) {
{
const Value t96689 = element(get(self, NM(171), SITE(63093)), small11_46942); needObject(t96689); Value x_46944 = get(t96689, NM(7), SITE(63094)); Value y_46945 = get(t96689, NM(8), SITE(63095)); Value Y_46946 = get(t96689, NM(241), SITE(63096)); Value r_46947 = get(t96689, NM(126), SITE(63097));
(void)({ Value t96692 = get(self, NM(171), SITE(63100)); ({ const Value t96691 = ({ Obj* t96690 = object(8); copyInto(t96690, gone2_46941); t96690->put(NM(7), x_46944); t96690->put(NM(8), y_46945); t96690->put(NM(241), Y_46946); t96690->put(NM(126), r_46947); t96690->put(NM(2552), listed({element(get(gone2_46941, NM(2552), SITE(63098)), 0.0), Value(40.0), element(get(gone2_46941, NM(2552), SITE(63099)), 2.0), Value(40.0)})); t96690->put(NM(2536), Value(0.0)); t96690->put(NM(744), Value(0.0)); Value{t96690}; }); put(t96692, small11_46942, t96691); t96691; }); });
}
}
(void)({ const Value t96695 = ({ const Value t96693 = get(self, NM(171), SITE(63101)); ({ const Value t96694[] = {Value(function(w6838, "", 2, {n3_46940, D9_46939}, 2))}; invoke(t96693, NM(52), SITE(63102), t96694, uint32_t(1)); }); }); set(self, NM(171), t96695, SITE(63103)); t96695; });
}
}
(void)({ const Value t96698 = ({ const Value t96696 = get(self, NM(171), SITE(63104)); ({ const Value t96697[] = {Value(function(w6839, "", 1, {}, 2))}; invoke(t96696, NM(55), SITE(63105), t96697, uint32_t(1)); }); }); set(self, NM(204), t96698, SITE(63106)); t96698; });
(void)({ const double t96699 = (std::ceil(((num(red_46938) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t96699), SITE(63107)); t96699; });
(void)({ const Value t96701 = ({ const Value t96700 = element(G.RED_147, car3_46933); truthy(t96700) ? t96700 : red_46938; }); set(self, NM(1097), t96701, SITE(63108)); t96701; });
for (Walk t96702(get(self, NM(171), SITE(63109))); t96702.next();) { Value c2_46951 = t96702.now();
{
(void)({ const double t96704 = ({ const double t96703 = 0.0; set(c2_46951, NM(983), Value(t96703), SITE(63110)); t96703; }); set(c2_46951, NM(2555), Value(t96704), SITE(63111)); t96704; });
if (equal(get(c2_46951, NM(135), SITE(63112)), TX(5103))) {
{
Value top2_46952 = get(c2_46951, NM(288), SITE(63113)); Value major_46953 = ({ const Value t96705 = get(c2_46951, NM(2534), SITE(63114)); truthy(t96705) ? t96705 : Value(1000.0); });
double need3_46954 = ((num(red_46938) * Jmax(1.0, Jmin(num(limiter_46935), 1.2))) * 1.015);
if (less(Value(need3_46954), top2_46952, 1)) {
{
(void)(top2_46952 = Value(({ double t96706 = std::ceil(((need3_46954 * 1.02) / num(major_46953))); (t96706 * num(major_46953)); })));
(void)({ const Value t96707 = null; set(c2_46951, NM(335), t96707, SITE(63115)); t96707; });
}
}
if (less(red_46938, Value((num(top2_46952) * 0.5)), 0)) {
(void)(top2_46952 = Value(({ double t96710 = (num(major_46953) * 2.0); Jmax(t96710, ({ double t96709 = std::ceil(({ double t96708 = (num(red_46938) * 1.3); (t96708 / num(major_46953)); })); (t96709 * num(major_46953)); })); })));
}
while ((({ Value t96711 = top2_46952; (num(t96711) / num(major_46953)); }) > 17.0)) {
(void)(major_46953 = Value((num(major_46953) * 2.0)));
}
(void)({ const Value t96712 = global(NM(50), SITE(63116)); ({ const Value t96713[] = {c2_46951, made(SHAPE(1200), {top2_46952, Value(0.0), major_46953, ({ const Value t96714 = get(c2_46951, NM(2511), SITE(63117)); truthy(t96714) ? t96714 : Value(1000.0); }), red_46938})}; invoke(t96712, NM(427), SITE(63118), t96713, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t96715 = self; invoke(t96715, NM(865), SITE(63119), nullptr, uint32_t(0)); });
return undefined;
}
// usual 8545
Value w6975(const Call& c) { Globals& G = *now_; (void)c;     Value land_47507 = c[0]; Value R3_47508 = c[1]; Value road6_47509 = c[2]; 
Value q2_47510 = ({ const Value t98220[] = {land_47507, R3_47508, road6_47509}; call(G.wantOf_250, undefined, t98220, uint32_t(3)); });
for (Keys t98221(q2_47510); t98221.next();) { Value k_47511 = t98221.now();
if (truthy(({ const bool t98222 = less(element(q2_47510, k_47511), Value(1.0), 3); !t98222 ? Value(t98222) : element(G.SHAPES_233, k_47511); }))) {
return ((equal(road6_47509, TX(52)) && equal(k_47511, TX(6455))) ? TX(2113) : k_47511);
}
}
return ((equal(road6_47509, TX(52)) && equal(get(land_47507, NM(49), SITE(64504)), TX(55))) ? TX(3614) : ({ const Value t98223 = element(G.USUAL_243, road6_47509); truthy(t98223) ? t98223 : TX(3614); }));
}
// rnd 8689
Value w6987(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_283 = ({ double t98282 = G.dice_283; double(i32(t98282) ^ i32(double(int32_t(u32(G.dice_283) << (u32(13.0) & 31))))); }));
(void)(G.dice_283 = ({ double t98283 = G.dice_283; double(i32(t98283) ^ i32(double(u32(G.dice_283) >> (u32(17.0) & 31)))); }));
(void)(G.dice_283 = ({ double t98284 = G.dice_283; double(i32(t98284) ^ i32(double(int32_t(u32(G.dice_283) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_283) >> (u32(0.0) & 31)) / 4294967296.0));
}
// sun 13233
Value w7288(const Call& c) { (void)c;   const Value K_49282 = c.fn->held_()[0];  Value q2_49284 = c[0]; 
return ({ const Value t102035 = K_49282; ({ const Value t102036[] = {({ const Value t102037 = K_49282; ({ const Value t102038[] = {({ const Value t102039 = get(K_49282, NM(171), SITE(67179)); ({ const Value t102040[] = {q2_49284}; invoke(t102039, NM(377), SITE(67180), t102040, uint32_t(1)); }); }), get(get(K_49282, NM(171), SITE(67181)), NM(78), SITE(67182)), Value(0.14)}; invoke(t102037, NM(234), SITE(67183), t102038, uint32_t(3)); }); })}; invoke(t102035, NM(233), SITE(67184), t102036, uint32_t(1)); }); });
}
// redtrain 13615
Value w7312(const Call& c) { Globals& G = *now_; (void)c;     Value K_49416 = c[0]; Value i_49417 = c[1]; Value T4_49418 = c[2]; 
const Value t102321 = K_49416; needObject(t102321); Value c2_49419 = get(t102321, NM(128), SITE(67397)); Value css12_49420 = get(t102321, NM(233), SITE(67398)); Value L3_49421 = get(t102321, NM(171), SITE(67399)); const Value t102322 = T4_49418; needObject(t102322); Value m3_49422 = get(t102322, NM(235), SITE(67400)); Value r_49423 = get(t102322, NM(126), SITE(67401)); Value z_49424 = get(i_49417, NM(108), SITE(67402)); const Value t102323 = f63(i_49417, get(K_49416, NM(123), SITE(67403))); needObject(t102323); Value X02_49425 = get(t102323, NM(7), SITE(67404)); Value dir_49426 = get(t102323, NM(114), SITE(67405)); Value n3_49427 = get(t102323, NM(115), SITE(67406)); double va_49428 = (num(get(i_49417, NM(77), SITE(67407))) - 75.0); Value vb_49429 = add(get(i_49417, NM(77), SITE(67408)), Value(75.0)); Value deck4_49430 = add(({ const Value t102324 = get(K_49416, NM(78), SITE(67409)); ({ const Value t102325[] = {get(i_49417, NM(77), SITE(67410)), z_49424}; invoke(t102324, NM(53), SITE(67411), t102325, uint32_t(2)); }); }), Value(13.0));
for (Walk t102326(listed({Value((-1.0)), Value(1.0)})); t102326.next();) { Value d_49437 = t102326.now();
{
Value A3_49438 = ({ Value t102327 = get(i_49417, NM(77), SITE(67412)); add(t102327, Value((num(d_49437) * 74.0))); });
if ((({ double t102329 = ({ Value t102328 = element(f7314(A3_49438, Value(0.0), K_49416, z_49424), 0.0); Jmax(num(t102328), num(element(f7314(add(A3_49438, Value((num(d_49437) * 152.0))), Value(0.0), K_49416, z_49424), 0.0))); }); less(Value(t102329), get(get(K_49416, NM(82), SITE(67413)), NM(7), SITE(67414)), 0); }) || ({ double t102331 = ({ Value t102330 = element(f7314(A3_49438, Value(0.0), K_49416, z_49424), 0.0); Jmin(num(t102330), num(element(f7314(add(A3_49438, Value((num(d_49437) * 152.0))), Value(0.0), K_49416, z_49424), 0.0))); }); less(Value(t102331), get(K_49416, NM(300), SITE(67415)), 1); }))) {
continue;
}
(void)({ const Value t102332 = c2_49419; invoke(t102332, NM(159), SITE(67416), nullptr, uint32_t(0)); });
{ double e_49439 = 0.0;
for (; (e_49439 <= 12.0); (e_49439 = (e_49439 + 1.0))) {
(void)({ const Value t102334 = c2_49419; ({ Arr* t102335 = array(1); spread(t102335, ({ Value t102336 = add(A3_49438, Value(((num(d_49437) * e_49439) * 12.7))); f7314(t102336, f7313(add(A3_49438, Value(((num(d_49437) * e_49439) * 12.7))), i_49417, K_49416, z_49424, deck4_49430), K_49416, z_49424); })); const Value t102335r = invoke(t102334, NM(165), SITE(67417), t102335->a, uint32_t(t102335->n)); keep(t102335); t102335r; }); });
} }
{ double e_49440 = 12.0;
for (; (e_49440 >= 0.0); (e_49440 = (e_49440 - 1.0))) {
(void)({ const Value t102338 = c2_49419; ({ Arr* t102339 = array(1); spread(t102339, ({ Value t102342 = add(A3_49438, Value(((num(d_49437) * e_49440) * 12.7))); f7314(t102342, Value((num(({ const Value t102340 = get(K_49416, NM(78), SITE(67418)); ({ const Value t102341[] = {add(A3_49438, Value(((num(d_49437) * e_49440) * 12.7))), z_49424}; invoke(t102340, NM(53), SITE(67419), t102341, uint32_t(2)); }); })) - 1.5)), K_49416, z_49424); })); const Value t102339r = invoke(t102338, NM(165), SITE(67420), t102339->a, uint32_t(t102339->n)); keep(t102339); t102339r; }); });
} }
(void)({ const Value t102343 = c2_49419; invoke(t102343, NM(164), SITE(67421), nullptr, uint32_t(0)); });
(void)({ const Value t102344 = get(T4_49418, NM(1288), SITE(67422)); set(c2_49419, NM(25), t102344, SITE(67423)); t102344; });
(void)({ const Value t102345 = c2_49419; invoke(t102345, NM(161), SITE(67424), nullptr, uint32_t(0)); });
}
}
if ((({ Value t102346 = element(f7314(vb_49429, Value(0.0), K_49416, z_49424), 0.0); less(t102346, Value((num(get(get(K_49416, NM(82), SITE(67425)), NM(7), SITE(67426))) - 20.0)), 1); }) && ({ Value t102347 = element(f7314(Value(va_49428), Value(0.0), K_49416, z_49424), 0.0); less(t102347, add(get(K_49416, NM(300), SITE(67427)), Value(20.0)), 0); }))) {
{
(void)({ const Value t102348 = c2_49419; invoke(t102348, NM(159), SITE(67428), nullptr, uint32_t(0)); });
(void)({ const Value t102349 = c2_49419; ({ Arr* t102350 = array(1); spread(t102350, f7314(Value(va_49428), deck4_49430, K_49416, z_49424)); const Value t102350r = invoke(t102349, NM(166), SITE(67429), t102350->a, uint32_t(t102350->n)); keep(t102350); t102350r; }); });
(void)({ const Value t102351 = c2_49419; ({ Arr* t102352 = array(1); spread(t102352, f7314(vb_49429, deck4_49430, K_49416, z_49424)); const Value t102352r = invoke(t102351, NM(165), SITE(67430), t102352->a, uint32_t(t102352->n)); keep(t102352); t102352r; }); });
(void)({ const Value t102353 = c2_49419; ({ Arr* t102354 = array(1); spread(t102354, f7314(vb_49429, Value((num(deck4_49430) - 1.4)), K_49416, z_49424)); const Value t102354r = invoke(t102353, NM(165), SITE(67431), t102354->a, uint32_t(t102354->n)); keep(t102354); t102354r; }); });
{ double e_49441 = 6.0;
for (; (e_49441 >= 0.0); (e_49441 = (e_49441 - 1.0))) {
{
double a2_49442 = (va_49428 + (((e_49441 + 0.5) * 150.0) / 7.0));
(void)({ const Value t102356 = c2_49419; ({ Arr* t102357 = array(1); spread(t102357, f7314(Value((a2_49442 + 8.6)), Value((num(deck4_49430) - 8.0)), K_49416, z_49424)); const Value t102357r = invoke(t102356, NM(165), SITE(67432), t102357->a, uint32_t(t102357->n)); keep(t102357); t102357r; }); });
(void)({ const Value t102358 = c2_49419; ({ Arr* t102359 = array(1); spread(t102359, f7314(Value((a2_49442 + 8.6)), Value(f7315((a2_49442 + 8.6), K_49416, z_49424)), K_49416, z_49424)); const Value t102359r = invoke(t102358, NM(165), SITE(67433), t102359->a, uint32_t(t102359->n)); keep(t102359); t102359r; }); });
(void)({ const Value t102360 = c2_49419; ({ Arr* t102361 = array(1); spread(t102361, f7314(Value((a2_49442 + 8.6)), Value((num(deck4_49430) - 8.0)), K_49416, z_49424)); const Value t102361r = invoke(t102360, NM(165), SITE(67434), t102361->a, uint32_t(t102361->n)); keep(t102361); t102361r; }); });
const Value t102362 = listOf(f7314(Value(a2_49442), Value((num(deck4_49430) - 8.0)), K_49416, z_49424)); Value x12_49444 = element(t102362, 0.0); Value y12_49445 = element(t102362, 1.0);
(void)({ const Value t102363 = c2_49419; ({ const Value t102364[] = {x12_49444, y12_49445, Value((8.6 * num(m3_49422))), Value(0.0), Value(M_PI), Value(true)}; invoke(t102363, NM(175), SITE(67435), t102364, uint32_t(6)); }); });
(void)({ const Value t102365 = c2_49419; ({ Arr* t102366 = array(1); spread(t102366, f7314(Value((a2_49442 - 8.6)), Value(f7315((a2_49442 - 8.6), K_49416, z_49424)), K_49416, z_49424)); const Value t102366r = invoke(t102365, NM(165), SITE(67436), t102366->a, uint32_t(t102366->n)); keep(t102366); t102366r; }); });
(void)({ const Value t102367 = c2_49419; ({ Arr* t102368 = array(1); spread(t102368, f7314(Value((a2_49442 - 10.7)), Value(f7315((a2_49442 - 10.0), K_49416, z_49424)), K_49416, z_49424)); const Value t102368r = invoke(t102367, NM(165), SITE(67437), t102368->a, uint32_t(t102368->n)); keep(t102368); t102368r; }); });
if (truthy(e_49441)) {
(void)({ const Value t102369 = c2_49419; ({ Arr* t102370 = array(1); spread(t102370, f7314(Value((a2_49442 - 12.8)), Value(f7315((a2_49442 - 12.0), K_49416, z_49424)), K_49416, z_49424)); const Value t102370r = invoke(t102369, NM(165), SITE(67438), t102370->a, uint32_t(t102370->n)); keep(t102370); t102370r; }); });
}
}
} }
(void)({ const Value t102371 = c2_49419; ({ Arr* t102372 = array(1); spread(t102372, f7314(Value(va_49428), Value((num(deck4_49430) - 1.4)), K_49416, z_49424)); const Value t102372r = invoke(t102371, NM(165), SITE(67439), t102372->a, uint32_t(t102372->n)); keep(t102372); t102372r; }); });
(void)({ const Value t102373 = c2_49419; invoke(t102373, NM(164), SITE(67440), nullptr, uint32_t(0)); });
(void)({ const Value t102376 = ({ const Value t102374 = T4_49418; ({ const Value t102375[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t102374, NM(240), SITE(67441), t102375, uint32_t(1)); }); }); set(c2_49419, NM(25), t102376, SITE(67442)); t102376; });
(void)({ const Value t102377 = c2_49419; invoke(t102377, NM(161), SITE(67443), nullptr, uint32_t(0)); });
(void)({ const Value t102378 = get(T4_49418, NM(48), SITE(67444)); set(c2_49419, NM(158), t102378, SITE(67445)); t102378; });
(void)({ const double t102379 = 0.7; set(c2_49419, NM(162), Value(t102379), SITE(67446)); t102379; });
(void)({ const Value t102380 = c2_49419; invoke(t102380, NM(163), SITE(67447), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t102381 = c2_49419; invoke(t102381, NM(159), SITE(67448), nullptr, uint32_t(0)); });
{ double X_49447 = ({ double t102384 = (num(get(i_49417, NM(77), SITE(67449))) - 900.0); Jmax(t102384, ({ Value t102383 = get(K_49416, NM(117), SITE(67450)); (num(t102383) - ((900.0 * num(z_49424)) / 420.0)); })); });
for (; ({ double t102385 = X_49447; less(Value(t102385), add(get(i_49417, NM(77), SITE(67451)), Value(900.0)), 0); }); (void)(X_49447 = (X_49447 + 30.0))) {
{
const Value t102387 = listOf(({ double t102386 = X_49447; f7314(Value(t102386), f7313(Value(X_49447), i_49417, K_49416, z_49424, deck4_49430), K_49416, z_49424); })); Value x_49448 = element(t102387, 0.0); Value y_49449 = element(t102387, 1.0);
if ((less(x_49448, Value((num(get(get(K_49416, NM(82), SITE(67452)), NM(7), SITE(67453))) - 40.0)), 0) || less(x_49448, add(get(K_49416, NM(300), SITE(67454)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t102388 = c2_49419; ({ const Value t102389[] = {x_49448, y_49449}; invoke(t102388, NM(165), SITE(67455), t102389, uint32_t(2)); }); });
}
} }
(void)({ const Value t102393 = ({ const Value t102390[] = {({ const Value t102391 = K_49416; ({ const Value t102392[] = {get(get(K_49416, NM(171), SITE(67456)), NM(48), SITE(67457)), get(L3_49421, NM(274), SITE(67458)), get(T4_49418, NM(365), SITE(67459))}; invoke(t102391, NM(234), SITE(67460), t102392, uint32_t(3)); }); }), Value(0.5)}; call(css12_49420, undefined, t102390, uint32_t(2)); }); set(c2_49419, NM(158), t102393, SITE(67461)); t102393; });
(void)({ const double t102394 = 0.8; set(c2_49419, NM(162), Value(t102394), SITE(67462)); t102394; });
(void)({ const Value t102395 = c2_49419; invoke(t102395, NM(163), SITE(67463), nullptr, uint32_t(0)); });
{ double j_49450 = 0.0;
for (; less(Value(j_49450), n3_49427, 0); (j_49450 = (j_49450 + 1.0))) {
{
double wx_49451 = (num(X02_49425) - ((num(dir_49426) * j_49450) * 17.4)); Value a2_49452 = f7314(Value((wx_49451 - 8.3)), f7313(Value((wx_49451 - 8.3)), i_49417, K_49416, z_49424, deck4_49430), K_49416, z_49424); Value b_49453 = f7314(Value((wx_49451 + 8.3)), f7313(Value((wx_49451 + 8.3)), i_49417, K_49416, z_49424, deck4_49430), K_49416, z_49424); double q2_49454 = (1.0 - num(({ const Value t102397[] = {Value(std::fabs((wx_49451 - num(get(i_49417, NM(77), SITE(67464)))))), Value(1900.0), Value(2250.0)}; call(G.ease_225, undefined, t102397, uint32_t(3)); })));
if ((((q2_49454 <= 0.0) || ({ double t102399 = ({ Value t102398 = element(a2_49452, 0.0); Jmax(num(t102398), num(element(b_49453, 0.0))); }); less(Value(t102399), get(get(K_49416, NM(82), SITE(67465)), NM(7), SITE(67466)), 0); })) || ({ double t102401 = ({ Value t102400 = element(a2_49452, 0.0); Jmin(num(t102400), num(element(b_49453, 0.0))); }); less(Value(t102401), get(K_49416, NM(300), SITE(67467)), 1); }))) {
continue;
}
(void)({ const Value t102402 = c2_49419; invoke(t102402, NM(31), SITE(67468), nullptr, uint32_t(0)); });
(void)({ const Value t102403 = c2_49419; const Value t102405 = get(t102403, NM(45), SITE(67469)); const double t102406 = (num(t102405) * q2_49454); set(t102403, NM(45), Value(t102406), SITE(67470)); t102406; });
(void)({ const Value t102407 = c2_49419; ({ const Value t102408[] = {Value((num(({ Value t102409 = element(a2_49452, 0.0); add(t102409, element(b_49453, 0.0)); })) / 2.0)), Value((num(({ Value t102410 = element(a2_49452, 1.0); add(t102410, element(b_49453, 1.0)); })) / 2.0))}; invoke(t102407, NM(180), SITE(67471), t102408, uint32_t(2)); }); });
(void)({ const Value t102411 = c2_49419; ({ const Value t102412[] = {Value(({ double t102415 = ({ Value t102413 = element(b_49453, 1.0); (num(t102413) - num(element(a2_49452, 1.0))); }); std::atan2(t102415, ({ Value t102414 = element(b_49453, 0.0); (num(t102414) - num(element(a2_49452, 0.0))); })); }))}; invoke(t102411, NM(556), SITE(67472), t102412, uint32_t(1)); }); });
double W8_49455 = (16.6 * num(m3_49422)); double h4_49456 = (3.5 * num(m3_49422));
(void)({ const Value t102418 = ({ const Value t102416 = T4_49418; ({ const Value t102417[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t102416, NM(240), SITE(67473), t102417, uint32_t(1)); }); }); set(c2_49419, NM(25), t102418, SITE(67474)); t102418; });
(void)({ const Value t102419 = get(T4_49418, NM(48), SITE(67475)); set(c2_49419, NM(158), t102419, SITE(67476)); t102419; });
(void)({ const double t102420 = 0.7; set(c2_49419, NM(162), Value(t102420), SITE(67477)); t102420; });
(void)({ const Value t102421 = c2_49419; invoke(t102421, NM(159), SITE(67478), nullptr, uint32_t(0)); });
(void)({ const Value t102422 = c2_49419; ({ const Value t102423[] = {Value(((-W8_49455) / 2.0)), Value(((-h4_49456) - (0.4 * num(m3_49422)))), Value(W8_49455), Value(h4_49456)}; invoke(t102422, NM(214), SITE(67479), t102423, uint32_t(4)); }); });
(void)({ const Value t102424 = c2_49419; invoke(t102424, NM(161), SITE(67480), nullptr, uint32_t(0)); });
(void)({ const Value t102425 = c2_49419; invoke(t102425, NM(163), SITE(67481), nullptr, uint32_t(0)); });
(void)({ const Value t102430 = ({ const Value t102426[] = {({ const Value t102427[] = {K_49416, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t102428 = L3_49421; ({ const Value t102429[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t102428, NM(101), SITE(67482), t102429, uint32_t(4)); }); }))))}; call(G.lamp_548, undefined, t102427, uint32_t(3)); })}; call(css12_49420, undefined, t102426, uint32_t(1)); }); set(c2_49419, NM(25), t102430, SITE(67483)); t102430; });
double g_49457 = Jmax(3.0, double(i32((W8_49455 / 3.2)) | i32(0.0)));
{ double e_49458 = 0.0;
for (; (e_49458 < Jmin(g_49457, 7.0)); (e_49458 = (e_49458 + 1.0))) {
(void)({ const Value t102432 = c2_49419; ({ const Value t102433[] = {Value((((-W8_49455) * 0.44) + (((e_49458 * W8_49455) * 0.88) / Jmin(g_49457, 7.0)))), Value(((-h4_49456) * 0.86)), Value((((W8_49455 * 0.88) / Jmin(g_49457, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_49456 * 0.36)))}; invoke(t102432, NM(44), SITE(67484), t102433, uint32_t(4)); }); });
} }
if (!truthy(j_49450)) {
{
(void)({ const Value t102435 = ({ const Value t102434[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L3_49421, NM(203), SITE(67485))))))}; call(css12_49420, undefined, t102434, uint32_t(2)); }); set(c2_49419, NM(25), t102435, SITE(67486)); t102435; });
(void)({ const Value t102436 = c2_49419; ({ const Value t102437[] = {Value((((num(dir_49426) * W8_49455) / 2.0) - 1.0)), Value(((-h4_49456) * 0.4)), Value(2.0), Value(1.6)}; invoke(t102436, NM(44), SITE(67487), t102437, uint32_t(4)); }); });
}
}
(void)({ const Value t102438 = c2_49419; invoke(t102438, NM(38), SITE(67488), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// soil 13690
double f7317(Value a3_49479, Value K_49459, Value i_49460, Value P14_49462) { 
return ({ Value t102552 = ({ const Value t102547 = get(K_49459, NM(78), SITE(67551)); ({ const Value t102548[] = {({ Value t102549 = get(i_49460, NM(77), SITE(67552)); add(t102549, Value((num(a3_49479) * num(get(P14_49462, NM(114), SITE(67553)))))); }), get(i_49460, NM(108), SITE(67554))}; invoke(t102547, NM(53), SITE(67555), t102548, uint32_t(2)); }); }); (num(t102552) - num(({ const Value t102550 = get(K_49459, NM(78), SITE(67556)); ({ const Value t102551[] = {get(i_49460, NM(77), SITE(67557)), get(i_49460, NM(108), SITE(67558))}; invoke(t102550, NM(53), SITE(67559), t102551, uint32_t(2)); }); }))); });
}
// cows 14135
Value w7353(const Call& c) { (void)c;     Value K_49685 = c[0]; Value q2_49686 = c[1]; 
(void)({ const Value t103021 = K_49685; ({ const Value t103022[] = {q2_49686, TX(6526), made(SHAPE(1251), {Value(true), listed({listed({TX(6527), null}), listed({TX(6528), null}), listed({TX(6529), null}), listed({TX(6530), TX(6531)}), listed({TX(6532), TX(6531)}), listed({TX(6533), null})})})}; invoke(t103021, NM(1447), SITE(67885), t103022, uint32_t(3)); }); });
return undefined;
}
// sailboats 15996
Value w7454(const Call& c) { Globals& G = *now_; (void)c;     Value K_50561 = c[0]; Value i_50562 = c[1]; Value T4_50563 = c[2]; 
Value R3_50564 = ({ const Value t105887[] = {K_50561}; call(G.river2_571, undefined, t105887, uint32_t(1)); });
if ((!truthy(R3_50564) || less(get(get(K_50561, NM(171), SITE(69852)), NM(203), SITE(69853)), Value(0.97), 1))) {
return undefined;
}
double n3_50565 = (3.0 + double(i32((num(({ const Value t105888 = T4_50563; ({ const Value t105889[] = {Value(1.0)}; invoke(t105888, NM(126), SITE(69854), t105889, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_50566 = (1.0 - num(({ const Value t105890[] = {get(get(K_50561, NM(171), SITE(69855)), NM(203), SITE(69856)), Value(0.45), Value(0.95)}; call(G.ease_225, undefined, t105890, uint32_t(3)); })));
{ double e_50567 = 0.0;
for (; (e_50567 < n3_50565); (e_50567 = (e_50567 + 1.0))) {
{
Value z_50568 = ({ Value t105895 = get(i_50562, NM(108), SITE(69857)); add(t105895, Value(({ double t105894 = (22.0 * (num(({ const Value t105892 = T4_50563; ({ const Value t105893[] = {Value(2.0), Value(e_50567)}; invoke(t105892, NM(126), SITE(69858), t105893, uint32_t(2)); }); })) - 0.3)); (t105894 * Jmod(e_50567, 3.0)); }))); }); Value g_50569 = ({ const Value t105896[] = {K_50561, Value((60.0 + (40.0 * num(({ const Value t105897 = T4_50563; ({ const Value t105898[] = {Value(3.0), Value(e_50567)}; invoke(t105897, NM(126), SITE(69859), t105898, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t105899 = T4_50563; ({ const Value t105900[] = {Value(4.0), Value(e_50567)}; invoke(t105899, NM(126), SITE(69860), t105900, uint32_t(2)); }); })), Value((num(({ const Value t105901 = T4_50563; ({ const Value t105902[] = {Value(5.0), Value(e_50567)}; invoke(t105901, NM(126), SITE(69861), t105902, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_401, undefined, t105896, uint32_t(4)); }); Value X_50570 = ({ Value t105904 = ({ Value t105903 = get(i_50562, NM(77), SITE(69862)); add(t105903, Value(((e_50567 - (n3_50565 / 2.0)) * 26.0))); }); add(t105904, get(g_50569, NM(7), SITE(69863))); });
if (({ Value t105907 = ({ const Value t105905 = get(K_50561, NM(78), SITE(69864)); ({ const Value t105906[] = {X_50570, z_50568}; invoke(t105905, NM(53), SITE(69865), t105906, uint32_t(2)); }); }); less(t105907, Value((num(get(R3_50564, NM(422), SITE(69866))) - 0.4)), 1); })) {
continue;
}
double m3_50571 = ({ Value t105908 = get(K_50561, NM(181), SITE(69867)); (num(t105908) / num(add(z_50568, get(K_50561, NM(285), SITE(69868))))); }); Value P14_50572 = ({ Value t105914 = ({ Obj* t105909 = object(4); copyInto(t105909, T4_50563); t105909->put(NM(83), ({ const Value t105910 = K_50561; ({ const Value t105911[] = {X_50570, z_50568}; invoke(t105910, NM(296), SITE(69869), t105911, uint32_t(2)); }); })); t105909->put(NM(8), ({ const Value t105912 = K_50561; ({ const Value t105913[] = {get(R3_50564, NM(422), SITE(69870)), z_50568}; invoke(t105912, NM(297), SITE(69871), t105913, uint32_t(2)); }); })); t105909->put(NM(235), Value(m3_50571)); Value{t105909}; }); f126(K_50561, t105914, made(SHAPE(183), {get(g_50569, NM(114), SITE(69872))})); }); double h4_50573 = (8.0 + (3.0 * num(({ const Value t105915 = T4_50563; ({ const Value t105916[] = {Value(6.0), Value(e_50567)}; invoke(t105915, NM(126), SITE(69873), t105916, uint32_t(2)); }); })))); Value q2_50574 = (less(({ const Value t105918 = T4_50563; ({ const Value t105919[] = {Value(7.0), Value(e_50567)}; invoke(t105918, NM(126), SITE(69874), t105919, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t105917 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t105917, double(i32(e_50567) & i32(1.0))); })); double lean5_50575 = ((0.06 * Jmin(12.0, num(({ const Value t105920 = get(get(K_50561, NM(120), SITE(69875)), NM(319), SITE(69876)); truthy(t105920) ? t105920 : Value(3.0); })))) * 0.5);
(void)({ const Value t105921 = get(K_50561, NM(128), SITE(69877)); invoke(t105921, NM(31), SITE(69878), nullptr, uint32_t(0)); });
(void)({ const Value t105922 = get(K_50561, NM(128), SITE(69879)); const Value t105924 = get(t105922, NM(45), SITE(69880)); const double t105925 = (num(t105924) * (0.25 + (0.75 * calm2_50566))); set(t105922, NM(45), Value(t105925), SITE(69881)); t105925; });
(void)({ const Value t105926 = P14_50572; ({ const Value t105927[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t105926, NM(245), SITE(69882), t105927, uint32_t(2)); }); });
(void)({ const Value t105928 = P14_50572; ({ const Value t105929[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean5_50575 * 3.0))), Value(h4_50573)})})}), get(P14_50572, NM(239), SITE(69883)), Value(Jmax(0.8, (0.12 * m3_50571)))}; invoke(t105928, NM(246), SITE(69884), t105929, uint32_t(3)); }); });
(void)({ const Value t105930 = P14_50572; ({ const Value t105931[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean5_50575 * 3.0))), Value((h4_50573 - 0.2))}), listed({Value((-1.6)), Value((h4_50573 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_50574}; invoke(t105930, NM(245), SITE(69885), t105931, uint32_t(2)); }); });
(void)({ const Value t105932 = P14_50572; ({ const Value t105933[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean5_50575 * 2.6))), Value((h4_50573 * 0.82))}), listed({Value(2.2), Value((h4_50573 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_50574}; invoke(t105932, NM(245), SITE(69886), t105933, uint32_t(2)); }); });
(void)({ const Value t105934 = get(K_50561, NM(128), SITE(69887)); invoke(t105934, NM(38), SITE(69888), nullptr, uint32_t(0)); });
(void)({ const Value t105935[] = {K_50561, P14_50572, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_405, undefined, t105935, uint32_t(5)); });
}
} }
return undefined;
}
// kirk 16288
Value w7472(const Call& c) { Globals& G = *now_; (void)c;     Value P14_50717 = c[0]; Value k_50718 = c[1]; Value wall4_50719 = c[2]; Value roof4_50720 = c[3]; 
double h4_50721 = (13.0 + (Jmod(num(k_50718), 5.0) * 1.4)); double w_50722 = 5.6; double t_50723 = Jmod(num(k_50718), 4.0);
(void)({ const Value t106415 = P14_50717; ({ const Value t106416[] = {Value((w_50722 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall4_50719, roof4_50720, Value(1.6)}; invoke(t106415, NM(151), SITE(70184), t106416, uint32_t(8)); }); });
(void)({ const Value t106417 = P14_50717; ({ const Value t106418[] = {Value((w_50722 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_50718, made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t106417, NM(254), SITE(70185), t106418, uint32_t(10)); }); });
(void)({ const Value t106419 = P14_50717; ({ const Value t106420[] = {Value(0.0), Value((-1.0)), Value(w_50722), Value((h4_50721 + 1.0)), wall4_50719}; invoke(t106419, NM(82), SITE(70186), t106420, uint32_t(5)); }); });
(void)({ const Value t106421 = P14_50717; ({ const Value t106422[] = {Value(1.9), Value((h4_50721 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_50718, Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t106421, NM(254), SITE(70187), t106422, uint32_t(10)); }); });
(void)({ const Value t106423 = P14_50717; ({ const Value t106424[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t106423, NM(82), SITE(70188), t106424, uint32_t(6)); }); });
if ((t_50723 == 0.0)) {
(void)({ const Value t106425 = P14_50717; ({ const Value t106426[] = {listed({listed({Value((-0.4)), Value((h4_50721 - 0.2))}), listed({Value((w_50722 / 2.0)), Value((h4_50721 + 14.0))}), listed({Value((w_50722 + 0.4)), Value((h4_50721 - 0.2))})}), ({ const Value t106427 = P14_50717; ({ const Value t106428[] = {G.SLATE_397}; invoke(t106427, NM(249), SITE(70189), t106428, uint32_t(1)); }); })}; invoke(t106425, NM(245), SITE(70190), t106426, uint32_t(2)); }); });
} else {
if ((t_50723 == 1.0)) {
(void)({ const Value t106429 = P14_50717; ({ const Value t106430[] = {listed({listed({Value((-0.4)), Value((h4_50721 - 0.2))}), listed({Value(0.5), Value((h4_50721 + 2.0))}), listed({Value((-0.1)), Value((h4_50721 + 4.0))}), listed({Value(1.6), Value((h4_50721 + 6.4))}), listed({Value((w_50722 / 2.0)), Value((h4_50721 + 10.0))}), listed({Value((w_50722 - 1.6)), Value((h4_50721 + 6.4))}), listed({Value((w_50722 + 0.1)), Value((h4_50721 + 4.0))}), listed({Value((w_50722 - 0.5)), Value((h4_50721 + 2.0))}), listed({Value((w_50722 + 0.4)), Value((h4_50721 - 0.2))})}), ({ const Value t106431 = P14_50717; ({ const Value t106432[] = {G.COPPER2_577}; invoke(t106431, NM(249), SITE(70191), t106432, uint32_t(1)); }); })}; invoke(t106429, NM(245), SITE(70192), t106430, uint32_t(2)); }); });
} else {
if ((t_50723 == 2.0)) {
{
(void)({ const Value t106433 = P14_50717; ({ const Value t106434[] = {listed({listed({Value(0.0), Value((h4_50721 - 0.1))}), listed({Value((w_50722 / 2.0)), Value((h4_50721 + 5.0))}), listed({Value(w_50722), Value((h4_50721 - 0.1))})}), wall4_50719}; invoke(t106433, NM(245), SITE(70193), t106434, uint32_t(2)); }); });
(void)({ const Value t106435 = P14_50717; ({ const Value t106436[] = {listed({listed({Value((-0.5)), Value((h4_50721 - 0.6))}), listed({Value((w_50722 / 2.0)), Value((h4_50721 + 5.6))}), listed({Value((w_50722 + 0.5)), Value((h4_50721 - 0.6))}), listed({Value((w_50722 + 0.5)), Value(h4_50721)}), listed({Value((w_50722 / 2.0)), Value((h4_50721 + 6.4))}), listed({Value((-0.5)), Value(h4_50721)})}), ({ const Value t106437 = P14_50717; ({ const Value t106438[] = {roof4_50720}; invoke(t106437, NM(249), SITE(70194), t106438, uint32_t(1)); }); })}; invoke(t106435, NM(245), SITE(70195), t106436, uint32_t(2)); }); });
}
} else {
(void)({ const Value t106439 = P14_50717; ({ const Value t106440[] = {listed({listed({Value((-0.5)), Value((h4_50721 - 0.2))}), listed({Value(1.2), Value((h4_50721 + 4.0))}), listed({Value((w_50722 / 2.0)), Value((h4_50721 + 12.0))}), listed({Value((w_50722 - 1.2)), Value((h4_50721 + 4.0))}), listed({Value((w_50722 + 0.5)), Value((h4_50721 - 0.2))})}), ({ const Value t106441 = P14_50717; ({ const Value t106442[] = {roof4_50720}; invoke(t106441, NM(249), SITE(70196), t106442, uint32_t(1)); }); })}; invoke(t106439, NM(245), SITE(70197), t106440, uint32_t(2)); }); });
}
}
}
Value top2_50724 = add(Value(h4_50721), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_50723));
(void)({ const Value t106443 = P14_50717; ({ const Value t106444[] = {listed({listed({listed({Value((w_50722 / 2.0)), top2_50724}), listed({Value((w_50722 / 2.0)), add(top2_50724, Value(1.8))})}), listed({listed({Value(((w_50722 / 2.0) - 0.5)), add(top2_50724, Value(1.2))}), listed({Value(((w_50722 / 2.0) + 0.5)), add(top2_50724, Value(1.2))})})}), get(P14_50717, NM(239), SITE(70198)), Value(0.9)}; invoke(t106443, NM(246), SITE(70199), t106444, uint32_t(3)); }); });
if (less(get(P14_50717, NM(235), SITE(70200)), Value(0.9), 1)) {
{
(void)({ const Value t106445 = P14_50717; ({ const Value t106446[] = {Value((w_50722 / 2.0)), Value((h4_50721 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t106445, NM(231), SITE(70201), t106446, uint32_t(4)); }); });
}
}
(void)({ const Value t106447 = P14_50717; ({ const Value t106448[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_50721)}), listed({Value(w_50722), Value(h4_50721)}), listed({Value(w_50722), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t106447, NM(252), SITE(70202), t106448, uint32_t(3)); }); });
return undefined;
}
// lignite 16512
Value w7499(const Call& c) { Globals& G = *now_; (void)c;     Value X_50884 = c[0]; Value z_50885 = c[1]; Value base10_50886 = c[2]; Value k_50887 = c[3]; Value sd_50888 = c[4]; 
Value P14_50889 = ({ const Value t106891[] = {sd_50888, X_50884}; call(G.pit_588, undefined, t106891, uint32_t(2)); }); Value R3_50890 = ({ const Value t106892[] = {sd_50888, add(Value(1430.0), k_50887), Value((num(X_50884) / ((num(z_50885) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t106892, uint32_t(3)); }); Value q2_50891 = ({ const Value t106893[] = {sd_50888, add(Value(1440.0), k_50887), Value((num(X_50884) / ((num(z_50885) * 0.2) + 60.0)))}; call(G.noise_227, undefined, t106893, uint32_t(3)); }); Value flat10_50892 = ({ Value t106895 = ({ Value t106894 = add(base10_50886, Value((5.0 * num(R3_50890)))); add(t106894, Value((1.6 * num(q2_50891)))); }); add(t106895, Value((less(z_50885, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_50885, Value(62.0), 0)) {
return Value(({ double t106896 = (num(base10_50886) - (2.0 * num(P14_50889))); (t106896 + (0.5 * num(q2_50891))); }));
}
if (less(z_50885, Value(80.0), 0)) {
return Value(({ double t106897 = (num(base10_50886) - (6.0 * num(P14_50889))); (t106897 + (0.5 * num(q2_50891))); }));
}
double d_50893 = (less(z_50885, Value(100.0), 0) ? (-9.0) : (less(z_50885, Value(160.0), 0) ? (-14.0) : (less(z_50885, Value(300.0), 0) ? (-26.0) : (less(z_50885, Value(500.0), 0) ? (-50.0) : (less(z_50885, Value(1000.0), 0) ? (-98.0) : (less(z_50885, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R3_50890))) : (14.0 + (20.0 * num(R3_50890)))))))));
return ({ const Value t106898[] = {flat10_50892, ({ Value t106899 = add(base10_50886, Value(d_50893)); add(t106899, Value((1.4 * num(q2_50891)))); }), P14_50889}; call(G.mix3_223, undefined, t106898, uint32_t(3)); });
}
// blossom 17337
Value w7570(const Call& c) { (void)c;     Value e_51287 = c[0]; 
return Value(less(get(e_51287, NM(1359), SITE(70978)), Value(0.3), 1));
}
// function 18407
Value w7651(const Call& c) { (void)c;     Value e_51698 = c[0]; 
return listed({listed({Value(((-num(e_51698)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_51698) * 0.8))), Value(0.05)})});
}
// breakdown 18514
Value w7658(const Call& c) { Globals& G = *now_; (void)c;     Value K_51754 = c[0]; Value q2_51755 = c[1]; Value T4_51756 = c[2]; 
(void)({ const Value t108970 = K_51754; ({ const Value t108971[] = {made(SHAPE(434), {({ Value t108972 = listed({TX(2058), TX(2255), TX(2057), TX(6553)}); element(t108972, Jmod(std::fabs(num(get(q2_51755, NM(110), SITE(71775)))), 4.0)); }), get(q2_51755, NM(77), SITE(71776)), Value(1.0), Value(0.0), Value(4.3), ({ Value t108973 = listed({TX(6631), TX(238), TX(6632), TX(6633)}); element(t108973, Jmod(std::fabs(num(get(q2_51755, NM(110), SITE(71777)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_51755, NM(108), SITE(71778)), get(T4_51756, NM(1435), SITE(71779))}; invoke(t108970, NM(1476), SITE(71780), t108971, uint32_t(3)); }); });
Value P14_51757 = f126(K_51754, T4_51756, undefined);
{
Value d_51758 = ({ Value t108975 = made(SHAPE(1306), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t108975, ({ Value t108974 = listed({TX(2058), TX(2255), TX(2057), TX(6553)}); element(t108974, Jmod(std::fabs(num(get(q2_51755, NM(110), SITE(71781)))), 4.0)); })); });
(void)({ const Value t108976 = P14_51757; ({ const Value t108977[] = {listed({listed({d_51758, Value(1.02)}), listed({add(d_51758, Value(0.72)), Value(1.82)}), listed({add(d_51758, Value(0.8)), Value(1.76)}), listed({add(d_51758, Value(0.1)), Value(0.96)})}), ({ const Value t108981 = ({ const Value t108979 = ({ Value t108978 = listed({TX(6631), TX(238), TX(6632), TX(6633)}); element(t108978, Jmod(std::fabs(num(get(q2_51755, NM(110), SITE(71782)))), 4.0)); }); ({ const Value t108980[] = {regex(TX(6634), "g")}; invoke(t108979, NM(1045), SITE(71783), t108980, uint32_t(1)); }); }); ({ const Value t108982[] = {Value(function(w7659, "", 1, {}, 2))}; invoke(t108981, NM(16), SITE(71784), t108982, uint32_t(1)); }); })}; invoke(t108976, NM(245), SITE(71785), t108977, uint32_t(2)); }); });
(void)({ const Value t108983 = P14_51757; ({ const Value t108984[] = {listed({listed({listed({add(d_51758, Value(0.62)), Value(1.68)}), listed({add(d_51758, Value(0.85)), Value(0.92)})})}), get(P14_51757, NM(239), SITE(71786)), Value(0.8)}; invoke(t108983, NM(246), SITE(71787), t108984, uint32_t(3)); }); });
}
(void)({ const Value t108985 = P14_51757; ({ const Value t108986[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t108985, NM(245), SITE(71788), t108986, uint32_t(2)); }); });
(void)({ const Value t108987 = P14_51757; ({ const Value t108988[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t108987, NM(260), SITE(71789), t108988, uint32_t(7)); }); });
(void)({ const Value t108989[] = {K_51754, q2_51755, Value(3.0), made(SHAPE(1307), {TX(59), Value((-1.0)), TX(6616)})}; call(G.one2_644, undefined, t108989, uint32_t(4)); });
if (less(({ const Value t108990 = T4_51756; ({ const Value t108991[] = {Value(3.0)}; invoke(t108990, NM(126), SITE(71790), t108991, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t108992[] = {K_51754, q2_51755, Value((-3.2)), made(SHAPE(1307), {TX(61), Value(1.0), TX(6616)}), Value(1.0)}; call(G.one2_644, undefined, t108992, uint32_t(5)); });
}
if ((std::sin((num(get(K_51754, NM(123), SITE(71791))) * 5.0)) > 0.0)) {
{
(void)({ const Value t108993 = P14_51757; ({ const Value t108994[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t108993, NM(257), SITE(71792), t108994, uint32_t(6)); }); });
(void)({ const Value t108995 = P14_51757; ({ const Value t108996[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t108995, NM(257), SITE(71793), t108996, uint32_t(6)); }); });
}
}
return undefined;
}
// caravan 20199
Value w7723(const Call& c) { Globals& G = *now_; (void)c;     Value r_51937 = c[0]; 
return listed({({ Value t109273 = G.CARS_725; element(t109273, (truthy(({ const Value t109271 = r_51937; ({ const Value t109272[] = {TX(2056)}; invoke(t109271, NM(354), SITE(71915), t109272, uint32_t(1)); }); })) ? TX(2056) : TX(2058))); }), ({ Value t109276 = G.TOW_726; element(t109276, (truthy(({ const Value t109274 = r_51937; ({ const Value t109275[] = {TX(2578)}; invoke(t109274, NM(1059), SITE(71916), t109275, uint32_t(1)); }); })) ? TX(2577) : TX(313))); })});
}
// canoe 20293
Value w7731(const Call& c) { (void)c;     Value c2_51972 = c[0]; Value a2_51973 = c[1]; Value b_51974 = c[2]; Value y_51975 = c[3]; 
(void)({ const Value t109365 = c2_51972; ({ const Value t109366[] = {Value((num(a2_51973) - 0.7)), add(y_51975, Value(0.42))}; invoke(t109365, NM(166), SITE(71962), t109366, uint32_t(2)); }); });
(void)({ const Value t109367 = c2_51972; ({ const Value t109368[] = {Value((num(add(a2_51973, b_51974)) / 2.0)), Value((num(y_51975) - 0.12)), add(b_51974, Value(0.8)), add(y_51975, Value(0.42))}; invoke(t109367, NM(212), SITE(71963), t109368, uint32_t(4)); }); });
(void)({ const Value t109369 = c2_51972; ({ const Value t109370[] = {Value((num(add(a2_51973, b_51974)) / 2.0)), add(y_51975, Value(0.3)), Value((num(a2_51973) - 0.7)), add(y_51975, Value(0.42))}; invoke(t109369, NM(212), SITE(71964), t109370, uint32_t(4)); }); });
return Value(true);
}
// sitsip 24920
Value w8074(const Call& c) { Globals& G = *now_; (void)c;     Value t_53781 = c[0]; 
Value u_53782 = ({ const Value t114628[] = {t_53781, Value(5.0), Value(2.4)}; call(G.tog_857, undefined, t114628, uint32_t(3)); });
return made(SHAPE(1374), {Value(0.47), Value(0.03), ({ const Value t114629[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_53782}; call(G.mid2_858, undefined, t114629, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_53782)))});
}
// function 26009
Value w8174(const Call& c) { (void)c;   const Value q2_53912 = c.fn->held_()[0]; const Value k_53907 = c.fn->held_()[1];  Value v_53914 = c[0]; Value i_53915 = c[1]; 
return Value(Jround(num(add(v_53914, Value(((num(element(q2_53912, i_53915)) - num(v_53914)) * num(k_53907)))))));
}
// reach_ 26161
Value w8182(const Call& c) { (void)c;     Value q2_53961 = c[0]; Value run9_53962 = c[1]; Value duty_53963 = c[2]; 
return Value(({ double t114955 = ({ Value t114954 = get(q2_53961, NM(397), SITE(77756)); (num(t114954) * (truthy(run9_53962) ? 1.4 : 1.25)); }); (t114955 * num(add(duty_53963, Value(0.36)))); }));
}
// much 29104
Value w8236(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54184 = c[0]; 
return Value(({ Value t115297 = element(q2_54184, 1.0); (num(t115297) * (truthy(({ const Value t115295 = G.LAW_990; ({ const Value t115296[] = {element(q2_54184, 0.0)}; invoke(t115295, NM(57), SITE(77930), t115296, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// function 33906
static Sleeper g8464(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_55001 = c.fn->held_()[0]; Value S37_55002 = c[0]; 
Value T4_55003 = ({ const Value t117983 = get(S37_55002, NM(873), SITE(80182)); ({ const Value t117984[] = {S37_55002, get(S37_55002, NM(7), SITE(80183))}; invoke(t117983, NM(959), SITE(80184), t117984, uint32_t(2)); }); });
if (!truthy(T4_55003)) {
co_return undefined;
}
Value n3_55004 = (truthy(get(o_55001, NM(115), SITE(80188))) ? ({ const Value t117985 = S37_55002; ({ const Value t117986[] = {get(o_55001, NM(115), SITE(80185))}; invoke(t117985, NM(919), SITE(80186), t117986, uint32_t(1)); }); }) : ({ const Value t117987 = S37_55002; ({ const Value t117988[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t117987, NM(919), SITE(80187), t117988, uint32_t(5)); }); })); Value from3_55005 = ({ const Value t117991 = get(o_55001, NM(100), SITE(80189)); truthy(t117991) ? t117991 : ({ const Value t117989 = S37_55002; ({ const Value t117990[] = {TX(12), TX(9)}; invoke(t117989, NM(919), SITE(80190), t117990, uint32_t(2)); }); }); }); Value Q2_55006 = ({ const Value t117992[] = {T4_55003}; call(G.seats_1115, undefined, t117992, uint32_t(1)); }); Value l_55007 = ({ const Value t117993 = global(NM(154), SITE(80191)); ({ const Value t117994[] = {made(SHAPE(11), {n3_55004}), Value(function(w8465, "", 2, {S37_55002, o_55001, from3_55005}, 2))}; invoke(t117993, NM(100), SITE(80192), t117994, uint32_t(2)); }); });
if (truthy(({ const Value t117995 = S37_55002; ({ const Value t117996[] = {Value(0.7)}; invoke(t117995, NM(221), SITE(80193), t117996, uint32_t(1)); }); }))) {
{
(void)({ const double t117997 = 1.0; set(element(l_55007, 0.0), NM(145), Value(t117997), SITE(80194)); t117997; });
(void)({ const Value t117998 = TX(382); set(element(l_55007, 0.0), NM(146), t117998, SITE(80195)); t117998; });
}
}
(void)(co_await Each{({ const Value t117999 = S37_55002; ({ Arr* t118000 = array(1); spread(t118000, ({ const Value t118001 = l_55007; ({ const Value t118002[] = {Value(function(w8466, "", 2, {Q2_55006}, 2))}; invoke(t118001, NM(16), SITE(80196), t118002, uint32_t(1)); }); })); const Value t118000r = invoke(t117999, NM(270), SITE(80197), t118000->a, uint32_t(t118000->n)); keep(t118000); t118000r; }); })});
Value food_55008 = listed({({ const Value t118003 = S37_55002; ({ const Value t118004[] = {(truthy(get(o_55001, NM(2832), SITE(80198))) ? TX(1297) : TX(321)), add(get(T4_55003, NM(7), SITE(80199)), Value(0.1)), Value((G.TZ_1084 - 0.05)), made(SHAPE(205), {Value(0.77), ({ const Value t118005 = S37_55002; ({ const Value t118006[] = {TX(382), TX(829), TX(961)}; invoke(t118005, NM(919), SITE(80200), t118006, uint32_t(3)); }); })})}; invoke(t118003, NM(927), SITE(80201), t118004, uint32_t(4)); }); })});
(void)({ const double t118007 = 0.0; set(element(l_55007, 0.0), NM(145), Value(t118007), SITE(80202)); t118007; });
(void)({ const double t118008 = 0.0; set(element(l_55007, 0.0), NM(458), Value(t118008), SITE(80203)); t118008; });
(void)(co_await Each{({ const Value t118009 = element(l_55007, 0.0); ({ const Value t118010[] = {TX(180), Value(2.0)}; invoke(t118009, NM(922), SITE(80204), t118010, uint32_t(2)); }); })});
(void)({ const Value t118011 = l_55007; ({ const Value t118012[] = {Value(function(w8468, "", 1, {}, 2))}; invoke(t118011, NM(21), SITE(80205), t118012, uint32_t(1)); }); });
(void)({ const Value t118013 = food_55008; ({ const Value t118014[] = {({ const Value t118015 = S37_55002; ({ const Value t118016[] = {({ const Value t118017 = S37_55002; ({ const Value t118018[] = {TX(694), TX(832)}; invoke(t118017, NM(919), SITE(80206), t118018, uint32_t(2)); }); }), Value((num(get(T4_55003, NM(7), SITE(80207))) - 0.3)), Value((G.TZ_1084 - 0.07)), made(SHAPE(247), {Value(0.77)})}; invoke(t118015, NM(927), SITE(80208), t118016, uint32_t(4)); }); })}; invoke(t118013, NM(2), SITE(80209), t118014, uint32_t(1)); }); });
Value eat_55009 = ({ const Value t118021 = ({ const Value t118020 = get(o_55001, NM(963), SITE(80210)); truthy(t118020) ? t118020 : ({ Value t118019 = G.FARE_1116; element(t118019, get(get(S37_55002, NM(939), SITE(80211)), NM(78), SITE(80212))); }); }); truthy(t118021) ? t118021 : get(G.FARE_1116, NM(536), SITE(80213)); });
{ double r_55017 = 0.0;
for (; ({ double t118026 = r_55017; less(Value(t118026), ({ const Value t118023 = S37_55002; ({ const Value t118024[] = {({ const Value t118025 = get(o_55001, NM(962), SITE(80214)); truthy(t118025) ? t118025 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t118023, NM(919), SITE(80215), t118024, uint32_t(1)); }); }), 0); }); (r_55017 = (r_55017 + 1.0))) {
{
(void)(co_await Each{({ const Value t118027 = S37_55002; ({ Arr* t118028 = array(1); spread(t118028, ({ const Value t118029 = l_55007; ({ const Value t118030[] = {Value(function(w8469, "", 1, {S37_55002, eat_55009}, 2))}; invoke(t118029, NM(16), SITE(80216), t118030, uint32_t(1)); }); })); const Value t118028r = invoke(t118027, NM(270), SITE(80217), t118028->a, uint32_t(t118028->n)); keep(t118028); t118028r; }); })});
if (truthy(({ const bool t118033 = less(n3_55004, Value(1.0), 1); !t118033 ? Value(t118033) : ({ const Value t118031 = S37_55002; ({ const Value t118032[] = {Value(0.3)}; invoke(t118031, NM(221), SITE(80218), t118032, uint32_t(1)); }); }); }))) {
(void)({ const Value t118034 = S37_55002; ({ const Value t118035[] = {({ const Value t118036 = S37_55002; ({ const Value t118037[] = {TX(732), TX(1034)}; invoke(t118036, NM(919), SITE(80219), t118037, uint32_t(2)); }); }), Value((-23.0)), element(l_55007, 0.0)}; invoke(t118034, NM(902), SITE(80220), t118035, uint32_t(3)); }); });
}
if (truthy(({ const Value t118038 = S37_55002; ({ const Value t118039[] = {Value(0.08)}; invoke(t118038, NM(221), SITE(80221), t118039, uint32_t(1)); }); }))) {
(void)({ const Value t118040 = S37_55002; ({ const Value t118041[] = {TX(936), Value((-25.0)), element(l_55007, 0.0)}; invoke(t118040, NM(902), SITE(80222), t118041, uint32_t(3)); }); });
}
if (truthy(({ const Value t118044 = get(o_55001, NM(964), SITE(80223)); !truthy(t118044) ? t118044 : ({ const Value t118042 = S37_55002; ({ const Value t118043[] = {Value(0.45)}; invoke(t118042, NM(221), SITE(80224), t118043, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t118045 = o_55001; ({ const Value t118046[] = {S37_55002, l_55007, T4_55003}; invoke(t118045, NM(964), SITE(80225), t118046, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t118047 = 0.0; set(element(l_55007, 0.0), NM(458), Value(t118047), SITE(80226)); t118047; });
(void)(co_await Each{({ const Value t118048 = element(l_55007, 0.0); ({ const Value t118049[] = {TX(180), Value(2.4)}; invoke(t118048, NM(922), SITE(80227), t118049, uint32_t(2)); }); })});
if (less(n3_55004, Value(1.0), 1)) {
(void)({ Value t118052 = element(l_55007, 0.0); ({ const Value t118051 = ({ const Value t118050 = TX(866); set(element(l_55007, 0.0), NM(113), t118050, SITE(80228)); t118050; }); set(t118052, NM(458), t118051, SITE(80229)); t118051; }); });
}
(void)({ const Value t118053 = food_55008; ({ const Value t118054[] = {Value(function(w8470, "", 1, {}, 2))}; invoke(t118053, NM(21), SITE(80230), t118054, uint32_t(1)); }); });
Value w_55010 = element(l_55007, (num(n3_55004) - 1.0));
(void)({ const double t118055 = 0.0; set(w_55010, NM(458), Value(t118055), SITE(80231)); t118055; });
(void)({ const Value t118056 = TX(61); set(w_55010, NM(113), t118056, SITE(80232)); t118056; });
if (truthy(({ const Value t118057 = S37_55002; ({ const Value t118058[] = {Value(0.65)}; invoke(t118057, NM(221), SITE(80233), t118058, uint32_t(1)); }); }))) {
{
(void)({ const Value t118059 = TX(693); set(w_55010, NM(57), t118059, SITE(80234)); t118059; });
(void)(co_await Each{({ const Value t118060 = w_55010; ({ const Value t118061[] = {Value(G.BIN_1087), get(G.Z_1127, NM(341), SITE(80235))}; invoke(t118060, NM(918), SITE(80236), t118061, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118062 = w_55010; ({ const Value t118063[] = {TX(935), Value(1.2), made(SHAPE(104), {TX(693)})}; invoke(t118062, NM(922), SITE(80237), t118063, uint32_t(3)); }); })});
(void)({ const Value t118064 = S37_55002; ({ const Value t118065[] = {({ const Value t118066 = S37_55002; ({ const Value t118067[] = {TX(4378), TX(4378), TX(6727)}; invoke(t118066, NM(919), SITE(80238), t118067, uint32_t(3)); }); }), Value((-24.0)), w_55010}; invoke(t118064, NM(902), SITE(80239), t118065, uint32_t(3)); }); });
(void)({ const Value t118068 = ({ 0.0; undefined; }); set(w_55010, NM(57), t118068, SITE(80240)); t118068; });
}
}
(void)({ const Value t118069 = l_55007; ({ const Value t118070[] = {Value(function(w8471, "", 1, {}, 2))}; invoke(t118069, NM(21), SITE(80241), t118070, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118071 = S37_55002; ({ Arr* t118072 = array(1); spread(t118072, ({ const Value t118073 = l_55007; ({ const Value t118074[] = {Value(function(w8472, "", 1, {from3_55005}, 2))}; invoke(t118073, NM(16), SITE(80242), t118074, uint32_t(1)); }); })); const Value t118072r = invoke(t118071, NM(270), SITE(80243), t118072->a, uint32_t(t118072->n)); keep(t118072); t118072r; }); })});
co_return undefined;
}
Value w8464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35649
static Sleeper g8507(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55129 = c[0]; 
Value s2_55130 = ({ const Value t118727 = S37_55129; ({ const Value t118728[] = {TX(12), TX(9)}; invoke(t118727, NM(919), SITE(80732), t118728, uint32_t(2)); }); }); Value a2_55131 = ({ const Value t118729 = S37_55129; ({ const Value t118730[] = {({ const Value t118731 = S37_55129; ({ const Value t118732[] = {TX(672), TX(886), TX(718)}; invoke(t118731, NM(919), SITE(80733), t118732, uint32_t(3)); }); }), s2_55130}; invoke(t118729, NM(920), SITE(80734), t118730, uint32_t(2)); }); });
(void)({ const double t118733 = 1.0; set(a2_55131, NM(141), Value(t118733), SITE(80735)); t118733; });
(void)({ const double t118734 = 1.0; set(a2_55131, NM(140), Value(t118734), SITE(80736)); t118734; });
(void)({ const Value t118737 = ({ const Value t118735 = S37_55129; ({ const Value t118736[] = {TX(962), TX(963), TX(2190)}; invoke(t118735, NM(919), SITE(80737), t118736, uint32_t(3)); }); }); set(a2_55131, NM(130), t118737, SITE(80738)); t118737; });
(void)({ const Value t118738 = S37_55129; ({ const Value t118739[] = {TX(1162), Value((-26.0)), a2_55131}; invoke(t118738, NM(902), SITE(80739), t118739, uint32_t(3)); }); });
if (truthy(({ const Value t118740 = S37_55129; ({ const Value t118741[] = {Value(0.5)}; invoke(t118740, NM(221), SITE(80740), t118741, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118742 = a2_55131; ({ const Value t118743[] = {get(S37_55129, NM(7), SITE(80741)), get(S37_55129, NM(108), SITE(80742)), made(SHAPE(181), {Value(2.8)})}; invoke(t118742, NM(918), SITE(80743), t118743, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118744 = a2_55131; ({ const Value t118745[] = {({ const Value t118746 = S37_55129; ({ const Value t118747[] = {TX(1040), TX(510), TX(730), TX(765)}; invoke(t118746, NM(919), SITE(80744), t118747, uint32_t(4)); }); }), ({ const Value t118748 = S37_55129; ({ const Value t118749[] = {Value(3.0), Value(6.0)}; invoke(t118748, NM(115), SITE(80745), t118749, uint32_t(2)); }); })}; invoke(t118744, NM(922), SITE(80746), t118745, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118750 = a2_55131; ({ const Value t118751[] = {TX(762), Value(3.0)}; invoke(t118750, NM(922), SITE(80747), t118751, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t118752 = a2_55131; ({ const Value t118753[] = {Value((equal(s2_55130, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(181), {Value(2.8)})}; invoke(t118752, NM(924), SITE(80748), t118753, uint32_t(2)); }); })});
co_return undefined;
}
Value w8507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35693
static Sleeper g8510(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55141 = c[0]; 
Value a2_55142 = ({ const Value t118812 = S37_55141; ({ const Value t118813[] = {({ const Value t118814 = S37_55141; ({ const Value t118815[] = {TX(718), TX(672), TX(886)}; invoke(t118814, NM(919), SITE(80796), t118815, uint32_t(3)); }); }), ({ const Value t118816 = S37_55141; ({ const Value t118817[] = {TX(12), TX(9)}; invoke(t118816, NM(919), SITE(80797), t118817, uint32_t(2)); }); })}; invoke(t118812, NM(920), SITE(80798), t118813, uint32_t(2)); }); }); Value b_55143 = ({ const Value t118818 = S37_55141; ({ const Value t118819[] = {TX(1226), add(get(S37_55141, NM(7), SITE(80799)), Value(0.6)), add(get(S37_55141, NM(108), SITE(80800)), Value(0.05))}; invoke(t118818, NM(927), SITE(80801), t118819, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118820 = a2_55142; ({ const Value t118821[] = {get(S37_55141, NM(7), SITE(80802)), get(S37_55141, NM(108), SITE(80803))}; invoke(t118820, NM(918), SITE(80804), t118821, uint32_t(2)); }); })});
(void)({ const Value t118822 = S37_55141; ({ const Value t118823[] = {TX(2101), Value((-20.0)), a2_55142}; invoke(t118822, NM(902), SITE(80805), t118823, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118824 = a2_55142; ({ const Value t118825[] = {TX(1115), Value(6.0), made(SHAPE(183), {Value(1.0)})}; invoke(t118824, NM(922), SITE(80806), t118825, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118826 = a2_55142; ({ const Value t118827[] = {TX(762), Value(2.0)}; invoke(t118826, NM(922), SITE(80807), t118827, uint32_t(2)); }); })});
(void)({ const Value t118828 = S37_55141; ({ const Value t118829[] = {TX(2101), Value((-20.0)), a2_55142}; invoke(t118828, NM(902), SITE(80808), t118829, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118830 = a2_55142; ({ const Value t118831[] = {TX(1115), Value(5.0), made(SHAPE(183), {Value(1.0)})}; invoke(t118830, NM(922), SITE(80809), t118831, uint32_t(3)); }); })});
if (truthy(({ const Value t118832 = S37_55141; ({ const Value t118833[] = {Value(0.12)}; invoke(t118832, NM(221), SITE(80810), t118833, uint32_t(1)); }); }))) {
{
(void)({ const Value t118834 = S37_55141; ({ const Value t118835[] = {TX(6738), Value((-8.0)), a2_55142}; invoke(t118834, NM(902), SITE(80811), t118835, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118836 = a2_55142; ({ const Value t118837[] = {TX(926), Value(3.0)}; invoke(t118836, NM(922), SITE(80812), t118837, uint32_t(2)); }); })});
}
}
(void)({ const Value t118838 = S37_55141; ({ const Value t118839[] = {({ const Value t118840 = Value(function(w8511, "", 0, {a2_55142, b_55143}, 0)); call(t118840, undefined, nullptr, uint32_t(0)); })}; invoke(t118838, NM(317), SITE(80813), t118839, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118841 = a2_55142; invoke(t118841, NM(924), SITE(80814), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36060
Value w8548(const Call& c) { (void)c;   const Value S37_55223 = c.fn->held_()[0]; const bool walks2_55226 = truthy(c.fn->held_()[1]); const Value to_55233 = c.fn->held_()[2];  Value b_55243 = c[0]; Value i_55244 = c[1]; 
return ({ const Value t119607 = Value(function(w8549, "", 0, {S37_55223, i_55244, b_55243, Value(walks2_55226), to_55233}, 0)); call(t119607, undefined, nullptr, uint32_t(0)); });
}
// function 36189
Value w8560(const Call& c) { (void)c;     Value q2_55280 = c[0]; 
return Value(({ const bool t119876 = true; set(q2_55280, NM(928), Value(t119876), SITE(81527)); t119876; }));
}
// run 37720
Value w8664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55633 = c[0]; Value gen_55634 = c[1]; 
(void)({ const Value t121244 = get(self, NM(2848), SITE(82690)); ({ const Value t121245[] = {S37_55633}; invoke(t121244, NM(2), SITE(82691), t121245, uint32_t(1)); }); });
(void)({ const Value t121246 = get(self, NM(122), SITE(82692)); set(S37_55633, NM(100), t121246, SITE(82693)); t121246; });
Value q2_55635 = made(SHAPE(1455), {gen_55634, Value(false)});
if (!truthy(get(({ const Value t121247 = gen_55634; invoke(t121247, NM(494), SITE(82694), nullptr, uint32_t(0)); }), NM(860), SITE(82695)))) {
(void)({ const Value t121248 = get(S37_55633, NM(1495), SITE(82696)); ({ const Value t121249[] = {q2_55635}; invoke(t121248, NM(2), SITE(82697), t121249, uint32_t(1)); }); });
}
(void)({ Value t121251; t121251 = ({ const Value t121252 = self; const Value t121253 = get(t121252, NM(1913), SITE(82698)); if (t121253.none()) goto L121250; ({ const Value t121254[] = {made(SHAPE(1463), {get(self, NM(122), SITE(82699)), get(get(S37_55633, NM(890), SITE(82700)), NM(49), SITE(82701)), get(get(S37_55633, NM(890), SITE(82702)), NM(126), SITE(82703))})}; call(t121253, t121252, t121254, uint32_t(1)); }); }); L121250: t121251; });
return undefined;
}
// come 38644
Value w8828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_56470 = c[0]; Value seen2_56471 = c[1]; 
Value R3_56472 = ({ Value t122783 = get(get(get(self, NM(4), SITE(83797)), NM(78), SITE(83798)), NM(392), SITE(83799)); element(t122783, element(({ const Value t122781 = get(self, NM(4), SITE(83800)); ({ const Value t122782[] = {get(st4_56470, NM(77), SITE(83801))}; invoke(t122781, NM(400), SITE(83802), t122782, uint32_t(1)); }); }), 0.0)); }); Value list5_56473 = ({ const Value t122786 = ({ const Value t122785 = ({ const Value t122784 = get(R3_56472, NM(490), SITE(83803)); truthy(t122784) ? t122784 : get(get(get(self, NM(4), SITE(83804)), NM(78), SITE(83805)), NM(490), SITE(83806)); }); truthy(t122785) ? t122785 : listed({listed({TX(6501), Value(1.0)})}); }); ({ const Value t122787[] = {Value(function(w8829, "", 1, {st4_56470, self}, 2))}; invoke(t122786, NM(52), SITE(83807), t122787, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_56473, SITE(83808))) || less(lengthOf(get(self, NM(183), SITE(83809)), SITE(83810)), Value(3.0), 1))) {
return undefined;
}
double a2_56474 = ({ Value t122791 = ({ const Value t122788 = self; invoke(t122788, NM(1269), SITE(83811), nullptr, uint32_t(0)); }); (num(t122791) * num(({ const Value t122789 = list5_56473; ({ const Value t122790[] = {Value(function(w8830, "", 2, {}, 2)), Value(0.0)}; invoke(t122789, NM(498), SITE(83812), t122790, uint32_t(2)); }); }))); }); Value k_56475 = element(element(list5_56473, 0.0), 0.0);
for (Walk t122792(list5_56473); t122792.next();) { Value r_56490 = t122792.now();
if (((a2_56474 = ({ double t122793 = a2_56474; (t122793 - num(element(r_56490, 1.0))); })) <= 0.0)) {
{
(void)(k_56475 = element(r_56490, 0.0));
break;
}
}
}
(void)({ const Value t122794 = get(self, NM(1271), SITE(83813)); ({ const Value t122795[] = {k_56475}; invoke(t122794, NM(2), SITE(83814), t122795, uint32_t(1)); }); });
if (({ Value t122798 = lengthOf(get(self, NM(1271), SITE(83815)), SITE(83816)); less(t122798, Value(Jmin(3.0, (num(lengthOf(({ const Value t122797 = ({ const Value t122796 = get(R3_56472, NM(490), SITE(83817)); truthy(t122796) ? t122796 : get(get(get(self, NM(4), SITE(83818)), NM(78), SITE(83819)), NM(490), SITE(83820)); }); truthy(t122797) ? t122797 : Value(array()); }), SITE(83821))) - 1.0))), 1); })) {
(void)({ const Value t122799 = get(self, NM(1271), SITE(83822)); invoke(t122799, NM(242), SITE(83823), nullptr, uint32_t(0)); });
}
Value K_56476 = ({ Value t122800 = G.KIND7_1190; element(t122800, k_56475); }); Value z_56477 = ({ Arr* t122801 = array(2); spread(t122801, get(K_56476, NM(108), SITE(83824))); t122801->push(({ const Value t122802 = self; invoke(t122802, NM(1269), SITE(83825), nullptr, uint32_t(0)); })); const Value t122801r = call(G.mix3_223, undefined, t122801->a, uint32_t(t122801->n)); keep(t122801); t122801r; }); Value v_56478 = ({ Arr* t122803 = array(2); spread(t122803, get(K_56476, NM(167), SITE(83826))); t122803->push(({ const Value t122804 = self; invoke(t122804, NM(1269), SITE(83827), nullptr, uint32_t(0)); })); const Value t122803r = call(G.mix3_223, undefined, t122803->a, uint32_t(t122803->n)); keep(t122803); t122803r; }); double n3_56479 = Jround(num(({ Arr* t122805 = array(2); spread(t122805, get(K_56476, NM(115), SITE(83828))); t122805->push(Value(Jpow(num(({ const Value t122806 = self; invoke(t122806, NM(1269), SITE(83829), nullptr, uint32_t(0)); })), 1.5))); const Value t122805r = call(G.mix3_223, undefined, t122805->a, uint32_t(t122805->n)); keep(t122805); t122805r; }))); Value pad3_56480 = add(({ Value t122809 = ({ const Value t122807 = get(K_56476, NM(456), SITE(83830)); truthy(t122807) ? t122807 : Value(6.0); }); add(t122809, Value((truthy(({ const Value t122808 = get(K_56476, NM(821), SITE(83831)); truthy(t122808) ? t122808 : get(K_56476, NM(48), SITE(83832)); })) ? (n3_56479 * 2.4) : 0.0))); }), Value(8.0)); double dir_56481 = (less(({ const Value t122810 = self; invoke(t122810, NM(1269), SITE(83833), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_56482 = ({ double t122813 = ({ double t122812 = (num(v_56478) * dir_56481); (t122812 - (num(({ const Value t122811 = get(st4_56470, NM(273), SITE(83834)); truthy(t122811) ? t122811 : Value(0.0); })) / 0.72)); }); (t122813 - num(get(st4_56470, NM(167), SITE(83835)))); }); double side7_56483 = ((std::fabs(rel_56482) < 2.0) ? (less(get(st4_56470, NM(167), SITE(83836)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_56482 < 0.0) ? 1.0 : (-1.0)));
Value g_56484 = made(SHAPE(1479), {k_56475, K_56476, z_56477, v_56478, Value(n3_56479), pad3_56480, Value(dir_56481), (truthy(seen2_56471) ? ({ Value t122816 = get(st4_56470, NM(77), SITE(83837)); add(t122816, Value((num(({ const Value t122814[] = {Value((-num(get(st4_56470, NM(12), SITE(83838))))), get(st4_56470, NM(300), SITE(83839)), Value((0.15 + (0.75 * num(({ const Value t122815 = self; invoke(t122815, NM(1269), SITE(83840), nullptr, uint32_t(0)); })))))}; call(G.mix3_223, undefined, t122814, uint32_t(3)); })) * num(z_56477)))); }) : ({ Value t122817 = get(st4_56470, NM(77), SITE(83841)); add(t122817, ((side7_56483 > 0.0) ? add(Value((num(get(st4_56470, NM(300), SITE(83842))) * num(z_56477))), pad3_56480) : Value((((-num(get(st4_56470, NM(12), SITE(83843)))) * num(z_56477)) - num(pad3_56480))))); })), ({ Value t122820 = get(st4_56470, NM(613), SITE(83844)); add(t122820, Value((num(z_56477) * num(({ Arr* t122818 = array(2); spread(t122818, get(K_56476, NM(635), SITE(83845))); t122818->push(({ const Value t122819 = self; invoke(t122819, NM(1269), SITE(83846), nullptr, uint32_t(0)); })); const Value t122818r = call(G.mix3_223, undefined, t122818->a, uint32_t(t122818->n)); keep(t122818); t122818r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t122821 = self; invoke(t122821, NM(1269), SITE(83847), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t122825 = (16.0 * num(({ const Value t122822 = get(K_56476, NM(991), SITE(83848)); truthy(t122822) ? t122822 : Value(1.0); }))); (t122825 * num(({ const Value t122823[] = {Value(0.8), Value(1.3), ({ const Value t122824 = self; invoke(t122824, NM(1269), SITE(83849), nullptr, uint32_t(0)); })}; call(G.mix3_223, undefined, t122823, uint32_t(3)); }))); })), Value((less(({ const Value t122826 = self; invoke(t122826, NM(1269), SITE(83850), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t122827 = self; invoke(t122827, NM(1269), SITE(83851), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(115), SITE(83852)), Value(((num(({ const Value t122828 = self; invoke(t122828, NM(1269), SITE(83853), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach7_56485 = ((num(({ Value t122829 = get(st4_56470, NM(12), SITE(83854)); add(t122829, get(st4_56470, NM(300), SITE(83855))); })) * num(z_56477)) / Jmax(4.0, std::fabs(rel_56482)));
(void)({ const double t122832 = (reach7_56485 * num(({ const Value t122830[] = {Value(0.12), Value(0.4), ({ const Value t122831 = self; invoke(t122831, NM(1269), SITE(83856), nullptr, uint32_t(0)); })}; call(G.mix3_223, undefined, t122830, uint32_t(3)); }))); set(g_56484, NM(431), Value(t122832), SITE(83857)); t122832; });
(void)({ const Value t122836 = ({ Value t122835 = get(g_56484, NM(431), SITE(83858)); add(t122835, ({ const Value t122833[] = {Value(14.0), Value(55.0), ({ const Value t122834 = self; invoke(t122834, NM(1269), SITE(83859), nullptr, uint32_t(0)); })}; call(G.mix3_223, undefined, t122833, uint32_t(3)); })); }); set(g_56484, NM(924), t122836, SITE(83860)); t122836; });
(void)({ const Value t122837 = get(self, NM(183), SITE(83861)); ({ const Value t122838[] = {g_56484}; invoke(t122837, NM(2), SITE(83862), t122838, uint32_t(1)); }); });
if (truthy(get(K_56476, NM(2116), SITE(83863)))) {
(void)({ const Value t122839 = get(self, NM(1336), SITE(83864)); ({ const Value t122840[] = {made(SHAPE(346), {get(K_56476, NM(2116), SITE(83865)), z_56477, Value((side7_56483 * 0.8))})}; invoke(t122839, NM(2), SITE(83866), t122840, uint32_t(1)); }); });
}
return undefined;
}
// function 41376
Value w8910(const Call& c) { (void)c;   const Value g_56899 = c.fn->held_()[0];  const Value t123888 = listOf(c[0]); Value c2_56900 = element(t123888, 0.0); Value p_56901 = element(t123888, 1.0); 
return ({ const Value t123889 = g_56899; ({ const Value t123890[] = {p_56901, c2_56900}; invoke(t123889, NM(43), SITE(84674), t123890, uint32_t(2)); }); });
}
// mix5 44750
Value w8978(const Call& c) { (void)c;     Value a2_57157 = c[0]; Value b_57158 = c[1]; Value t_57159 = c[2]; 
Value x_57161 = f8979(a2_57157); Value y_57162 = f8979(b_57158);
return add(TX(1341), ({ const Value t124418 = ({ const Value t124416 = x_57161; ({ const Value t124417[] = {Value(function(w8981, "", 2, {y_57162, t_57159}, 2))}; invoke(t124416, NM(16), SITE(84958), t124417, uint32_t(1)); }); }); ({ const Value t124419[] = {TX(2)}; invoke(t124418, NM(17), SITE(84959), t124419, uint32_t(1)); }); }));
}
// Pen 46152
Value w9036(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_1496;
}
// h4 46313
Value w9116(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_57305 = c.fn->held_()[0]; const Value i_57311 = c.fn->held_()[1];  Value e_57325 = c[0]; 
return ({ const Value t124779 = self; ({ const Value t124780[] = {add(e_57325, Value((less(side7_57305, Value(0.0), 0) ? 20.0 : 0.0))), i_57311}; invoke(t124779, NM(182), SITE(85161), t124780, uint32_t(2)); }); });
}
// line8 46400
Value f9139(Value p_57428, Value wide4_57429, Value f3_57430, Value o_57431, Value out10_57395) { Globals& G = *now_; if (missing(o_57431)) o_57431 = Value(object()); 
if (less(lengthOf(p_57428, SITE(85310)), Value(1.0), 1)) {
{
Value a2_57432 = Value(1000000000000.0); Value b_57433 = Value((-1000000000000.0));
for (Walk t125012(p_57428); t125012.next();) { Value q2_57434 = t125012.now();
{
(void)(a2_57432 = ({ const Value t125013[] = {a2_57432, element(q2_57434, 0.0)}; call(G.min9_1346, undefined, t125013, uint32_t(2)); }));
(void)(b_57433 = ({ const Value t125014[] = {b_57433, element(q2_57434, 0.0)}; call(G.max9_1347, undefined, t125014, uint32_t(2)); }));
}
}
(void)({ const Value t125015 = out10_57395; ({ const Value t125016[] = {({ Obj* t125017 = object(8); t125017->put(NM(122), TX(512)); t125017->put(NM(221), p_57428); t125017->put(NM(4), wide4_57429); t125017->put(NM(181), (equal(Value(kindOf(f3_57430)), TX(1754)) ? listed({f3_57430, f3_57430, f3_57430}) : f3_57430)); t125017->put(NM(95), a2_57432); t125017->put(NM(96), b_57433); t125017->put(NM(467), Value(0.0)); copyInto(t125017, o_57431); Value{t125017}; })}; invoke(t125015, NM(2), SITE(85311), t125016, uint32_t(1)); }); });
}
}
return undefined;
}
Value w9139(const Call& c) { (void)c; const Value out10_57395 = c.fn->held_()[0]; return Value(f9139(c[0], c[1], c[2], c[3], out10_57395)); }
// bumps 46668
Value w9189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57706 = c[0]; Value b_57707 = c[1]; 
Value out10_57708 = Value(array());
{ Box* j_57709 = box(({ const Value t125501[] = {Value((num(a2_57706) / G.CELL7_1340))}; call(G.floor4_1344, undefined, t125501, uint32_t(1)); }));
for (bool t125500 = false;; t125500 = true) { if (t125500) { j_57709 = box(j_57709->v); (j_57709->v = Value((num(j_57709->v) + 1.0)));
 } if (!less(Value(({ Value t125502 = j_57709->v; (num(t125502) * G.CELL7_1340); })), b_57707, 0)) break;
for (Walk t125503(({ const Value t125504 = self; ({ const Value t125505[] = {get(self, NM(799), SITE(85429)), j_57709->v, Value(function(w9190, "", 0, {Value(reinterpret_cast<uint64_t>(j_57709), 0), self}, 2)), Value(200.0)}; invoke(t125504, NM(638), SITE(85430), t125505, uint32_t(4)); }); })); t125503.next();) { Value s2_57717 = t125503.now();
if (((less(s2_57717, a2_57706, 3) && less(s2_57717, b_57707, 0)) && (!truthy(lengthOf(out10_57708, SITE(85431))) || ((num(s2_57717) - num(({ const Value t125506 = out10_57708; ({ const Value t125507[] = {Value((-1.0))}; invoke(t125506, NM(53), SITE(85432), t125507, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t125508 = out10_57708; ({ const Value t125509[] = {s2_57717}; invoke(t125508, NM(2), SITE(85433), t125509, uint32_t(1)); }); });
}
}
} }
return out10_57708;
}
// function 47805
Value w9265(const Call& c) { (void)c;     const Value t126319 = listOf(c[0]); Value z_58340 = element(t126319, 0.0); Value gap3_58341 = element(t126319, 1.0); Value w_58342 = element(t126319, 2.0); Value h4_58343 = element(t126319, 3.0); 
return made(SHAPE(1531), {TX(6928), z_58340, gap3_58341, w_58342, h4_58343, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// held 50312
Value w9436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59251 = c[0]; Value x_59252 = c[1]; Value y_59253 = c[2]; Value m3_59254 = c[3]; Value o_59255 = c[4]; 
(void)({ const Value t129378 = get(self, NM(1041), SITE(88232)); ({ const Value t129379[] = {K_59251, x_59252, y_59253, m3_59254, o_59255}; invoke(t129378, NM(1444), SITE(88233), t129379, uint32_t(5)); }); });
return undefined;
}
// jacket 51712
Value w9559(const Call& c) { Globals& G = *now_; (void)c;     Value p_60306 = c[0]; 
(void)({ const Value t131435 = p_60306; ({ const Value t131436[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL3_1497}; invoke(t131435, NM(112), SITE(89760), t131436, uint32_t(4)); }); });
(void)({ const Value t131437 = p_60306; ({ const Value t131438[] = {TX(7069), ({ const Value t131439 = p_60306; ({ const Value t131440[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(7070)}), listed({Value(0.5), TX(7071)}), listed({Value(1.0), TX(7072)})}; invoke(t131439, NM(236), SITE(89761), t131440, uint32_t(7)); }); })}; invoke(t131437, NM(217), SITE(89762), t131438, uint32_t(2)); }); });
(void)({ const Value t131441 = p_60306; ({ const Value t131442[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(7073), Value(0.012)}; invoke(t131441, NM(183), SITE(89763), t131442, uint32_t(3)); }); });
(void)({ const Value t131443 = p_60306; ({ const Value t131444[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2445)}; invoke(t131443, NM(126), SITE(89764), t131444, uint32_t(5)); }); });
(void)({ const Value t131445 = p_60306; ({ const Value t131446[] = {TX(7074), Value((-0.1)), Value(0.508), Value(0.034), TX(3825)}; invoke(t131445, NM(122), SITE(89765), t131446, uint32_t(5)); }); });
(void)({ const Value t131447 = p_60306; ({ const Value t131448[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(7075), Value(0.01)}; invoke(t131447, NM(183), SITE(89766), t131448, uint32_t(3)); }); });
(void)({ const Value t131449 = p_60306; ({ const Value t131450[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(7075), Value(0.01)}; invoke(t131449, NM(183), SITE(89767), t131450, uint32_t(3)); }); });
return undefined;
}
// head2 51801
Value w9575(const Call& c) { Globals& G = *now_; (void)c;     Value p_60362 = c[0]; Value s2_60363 = c[1]; Value f3_60364 = c[2]; Value d_60365 = c[3]; Value w_60366 = c[4]; 
(void)({ const Value t131591 = p_60362; ({ const Value t131592[] = {TX(7109), f3_60364}; invoke(t131591, NM(217), SITE(89846), t131592, uint32_t(2)); }); });
(void)({ const Value t131593 = p_60362; ({ const Value t131594[] = {TX(7110), w_60366, Value(0.0)}; invoke(t131593, NM(217), SITE(89847), t131594, uint32_t(3)); }); });
(void)({ const Value t131595 = p_60362; ({ const Value t131596[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK5_1502, Value(0.0)}; invoke(t131595, NM(216), SITE(89848), t131596, uint32_t(6)); }); });
(void)({ const Value t131597 = p_60362; ({ const Value t131598[] = {(truthy(({ const bool t131599 = equal(get(s2_60363, NM(1714), SITE(89849)), TX(62)); t131599 ? Value(t131599) : get(s2_60363, NM(797), SITE(89850)); })) ? TX(7111) : TX(7112)), d_60365}; invoke(t131597, NM(217), SITE(89851), t131598, uint32_t(2)); }); });
if (truthy(({ const Value t131600 = get(s2_60363, NM(805), SITE(89852)); truthy(t131600) ? t131600 : get(s2_60363, NM(1714), SITE(89853)); }))) {
(void)({ const Value t131601 = p_60362; ({ const Value t131602[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK5_1502, Value(0.0)}; invoke(t131601, NM(112), SITE(89854), t131602, uint32_t(5)); }); });
} else {
(void)({ const Value t131603 = p_60362; ({ const Value t131604[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK5_1502, Value(0.009)}; invoke(t131603, NM(183), SITE(89855), t131604, uint32_t(3)); }); });
}
if (truthy(get(s2_60363, NM(2947), SITE(89856)))) {
(void)({ const Value t131605 = p_60362; ({ const Value t131606[] = {TX(7113), TX(7114), Value(0.0)}; invoke(t131605, NM(217), SITE(89857), t131606, uint32_t(3)); }); });
}
if (truthy(get(s2_60363, NM(1978), SITE(89858)))) {
(void)({ const Value t131607 = p_60362; ({ const Value t131608[] = {Value(0.17), Value((-0.045)), Value(function(w9576, "", 1, {}, 2)), Value(1.3)}; invoke(t131607, NM(431), SITE(89859), t131608, uint32_t(4)); }); });
}
if (truthy(get(s2_60363, NM(2287), SITE(89860)))) {
(void)({ const Value t131609 = p_60362; ({ const Value t131610[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_60365, Value(0.012)}; invoke(t131609, NM(183), SITE(89861), t131610, uint32_t(3)); }); });
}
return undefined;
}
// function 51840
Value w9582(const Call& c) { (void)c;     Value p2_60386 = c[0]; 
return ({ const Value t131670 = p2_60386; ({ const Value t131671[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(7131), Value(1.0), Value(0.01)}; invoke(t131670, NM(126), SITE(89895), t131671, uint32_t(7)); }); });
}
// function 51882
Value w9592(const Call& c) { (void)c;   Box* s2_60400 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_60400->v = Value(Jmod((num(s2_60400->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// state 52206
Value w9638(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// tan 54597
Value w9756(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_61115 = c.fn->held_()[0]; const Value H6_61121 = c.fn->held_()[1];  Value q2_61124 = c[0]; 
return Value(((num(({ const Value t133196 = self; ({ const Value t133197[] = {get(i_61115, NM(77), SITE(90915)), q2_61124}; invoke(t133196, NM(53), SITE(90916), t133197, uint32_t(2)); }); })) - num(H6_61121)) / num(q2_61124)));
}
// branches 54807
Value w9778(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61276 = c[0]; Value wide4_61277 = c[1]; 
Value l_61278 = Value(array());
Box* n3_61279 = box(Value(0.0));

(void)f9779(0.0, 0.0, ((num(({ const Value t133401[] = {s2_61276, Value(1.0)}; call(G.hash_226, undefined, t133401, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_61278, wide4_61277, s2_61276, n3_61279);
double top2_61281 = num(({ const Value t133402 = global(NM(14), SITE(91018)); ({ Arr* t133403 = array(1); spread(t133403, ({ const Value t133404 = l_61278; ({ const Value t133405[] = {Value(function(w9780, "", 1, {}, 2))}; invoke(t133404, NM(16), SITE(91019), t133405, uint32_t(1)); }); })); const Value t133403r = invoke(t133402, NM(288), SITE(91020), t133403->a, uint32_t(t133403->n)); keep(t133403); t133403r; }); }));
return ({ const Value t133406 = l_61278; ({ const Value t133407[] = {Value(function(w9781, "", 1, {Value(top2_61281)}, 2))}; invoke(t133406, NM(16), SITE(91021), t133407, uint32_t(1)); }); });
}
// has 60153
Value w9886(const Call& c) { (void)c;     Value R3_62006 = c[0]; 
return get(R3_62006, NM(1510), SITE(92157));
}
// snow 60491
Value w9924(const Call& c) { (void)c;     Value e_62183 = c[0]; 
return Value((less(get(e_62183, NM(332), SITE(92494)), Value(0.5), 1) && less(get(e_62183, NM(203), SITE(92495)), Value(0.6), 0)));
}
// autumn 60880
Value w9981(const Call& c) { Globals& G = *now_; (void)c;     Value e_62432 = c[0]; 
return ({ const bool t136282 = (less(get(e_62432, NM(333), SITE(92757)), Value(250.0), 1) && less(get(e_62432, NM(333), SITE(92758)), Value(310.0), 0)); !t136282 ? Value(t136282) : ({ const Value t136281[] = {e_62432}; call(G.day2_1841, undefined, t136281, uint32_t(1)); }); });
}
// dusk 62407
Value w10138(const Call& c) { Globals& G = *now_; (void)c;     Value K_63067 = c[0]; 
double e_63068 = (num(get(get(get(K_63067, NM(321), SITE(93464)), NM(262), SITE(93465)), NM(324), SITE(93466))) / 0.01745);
return Value(({ double t137501 = ({ Value t137500 = ({ const Value t137498[] = {Value(e_63068), Value((-2.5)), Value(1.0)}; call(G.ease_225, undefined, t137498, uint32_t(3)); }); (num(t137500) * (1.0 - num(({ const Value t137499[] = {Value(e_63068), Value(5.0), Value(13.0)}; call(G.ease_225, undefined, t137499, uint32_t(3)); })))); }); (t137501 * (1.0 - (num(get(get(K_63067, NM(120), SITE(93467)), NM(186), SITE(93468))) * 0.8))); }));
}
// function 63089
Value w10167(const Call& c) { (void)c;   const Value K_63296 = c.fn->held_()[0]; const Value i_63297 = c.fn->held_()[1];  Value X_63318 = c[0]; 
return ({ const Value t138455 = get(K_63296, NM(78), SITE(94035)); ({ const Value t138456[] = {X_63318, Value((num(get(i_63297, NM(108), SITE(94036))) - 9.0))}; invoke(t138455, NM(53), SITE(94037), t138456, uint32_t(2)); }); });
}
// dino 63510
Value w10228(const Call& c) { Globals& G = *now_; (void)c;     Value K_63647 = c[0]; Value q2_63648 = c[1]; Value T4_63649 = c[2]; 
Value P14_63650 = ({ const Value t139469[] = {K_63647, q2_63648, T4_63649}; call(G.straight_1929, undefined, t139469, uint32_t(3)); }); Value g_63651 = ({ const Value t139470 = T4_63649; ({ const Value t139471[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t139470, NM(161), SITE(94769), t139471, uint32_t(1)); }); }); Value d_63652 = ({ const Value t139472 = T4_63649; ({ const Value t139473[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t139472, NM(161), SITE(94770), t139473, uint32_t(1)); }); });
(void)({ const Value t139474 = T4_63649; ({ const Value t139475[] = {get(T4_63649, NM(7), SITE(94771)), get(T4_63649, NM(8), SITE(94772)), Value(5.0)}; invoke(t139474, NM(315), SITE(94773), t139475, uint32_t(3)); }); });
(void)({ const Value t139476 = P14_63650; ({ const Value t139477[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_63652}; invoke(t139476, NM(245), SITE(94774), t139477, uint32_t(2)); }); });
(void)({ const Value t139478 = P14_63650; ({ const Value t139479[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_63652}; invoke(t139478, NM(245), SITE(94775), t139479, uint32_t(2)); }); });
(void)({ const Value t139480 = P14_63650; ({ const Value t139481[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_63651}; invoke(t139480, NM(245), SITE(94776), t139481, uint32_t(2)); }); });
(void)({ const Value t139482 = P14_63650; ({ const Value t139483[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_63651}; invoke(t139482, NM(245), SITE(94777), t139483, uint32_t(2)); }); });
(void)({ const Value t139484 = P14_63650; ({ const Value t139485[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_63651}; invoke(t139484, NM(245), SITE(94778), t139485, uint32_t(2)); }); });
(void)({ const Value t139486 = P14_63650; ({ const Value t139487[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t139488 = K_63647; ({ const Value t139489[] = {G.BLACK8_1887, Value(0.9)}; invoke(t139488, NM(233), SITE(94779), t139489, uint32_t(2)); }); })}; invoke(t139486, NM(231), SITE(94780), t139487, uint32_t(4)); }); });
(void)({ const Value t139490 = P14_63650; ({ const Value t139491[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t139492 = K_63647; ({ const Value t139493[] = {G.BLACK8_1887, Value(0.4)}; invoke(t139492, NM(233), SITE(94781), t139493, uint32_t(2)); }); }), Value(0.9)}; invoke(t139490, NM(246), SITE(94782), t139491, uint32_t(3)); }); });
(void)({ const Value t139494 = P14_63650; ({ const Value t139495[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_63652}; invoke(t139494, NM(82), SITE(94783), t139495, uint32_t(5)); }); });
(void)({ const Value t139496 = P14_63650; ({ const Value t139497[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t139498 = T4_63649; ({ const Value t139499[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t139498, NM(161), SITE(94784), t139499, uint32_t(1)); }); })}; invoke(t139496, NM(82), SITE(94785), t139497, uint32_t(5)); }); });
(void)({ const Value t139500 = P14_63650; ({ const Value t139501[] = {TX(7504), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t139502 = K_63647; ({ const Value t139503[] = {G.BLACK8_1887, Value(0.8)}; invoke(t139502, NM(233), SITE(94786), t139503, uint32_t(2)); }); })}; invoke(t139500, NM(37), SITE(94787), t139501, uint32_t(5)); }); });
(void)({ const Value t139504 = K_63647; ({ const Value t139505[] = {add(get(q2_63648, NM(77), SITE(94788)), Value(7.6)), Value((num(get(q2_63648, NM(108), SITE(94789))) - 1.0)), ({ Obj* t139506 = object(3); copyInto(t139506, ({ const Value t139507 = K_63647; ({ const Value t139508[] = {get(q2_63648, NM(110), SITE(94790))}; invoke(t139507, NM(353), SITE(94791), t139508, uint32_t(1)); }); })); t139506->put(NM(113), TX(959)); t139506->put(NM(114), Value((-1.0))); Value{t139506}; })}; invoke(t139504, NM(125), SITE(94792), t139505, uint32_t(3)); }); });
return undefined;
}
// function 63548
Value w10232(const Call& c) { (void)c;     const Value t139582 = listOf(c[0]); Value a2_63679 = element(t139582, 0.0); Value b_63680 = element(t139582, 1.0); 
return listed({add(a2_63679, Value((num(b_63680) * 0.2))), b_63680});
}
// regions6 65490
Value w10366(const Call& c) { Globals& G = *now_; (void)c;     Value R3_64158 = c[0]; Value plain11_64159 = c[1]; 
const Value t140356 = R3_64158; needObject(t140356); Value basin2_64160 = get(t140356, NM(2990), SITE(95257)); Value mojave_64161 = get(t140356, NM(2991), SITE(95258)); Value town2_64162 = get(t140356, NM(99), SITE(95259)); Value interstate_64163 = get(t140356, NM(2986), SITE(95260)); Value strip5_64164 = get(t140356, NM(1169), SITE(95261)); Value suburb_64165 = get(t140356, NM(1649), SITE(95262));
return made(SHAPE(1639), {({ Obj* t140357 = object(27); copyInto(t140357, interstate_64163); t140357->put(NM(64), TX(7724)); t140357->put(NM(422), Value(640.0)); t140357->put(NM(70), Value(9000.0)); t140357->put(NM(474), Value(30.0)); t140357->put(NM(397), listed({Value(700.0), Value(1100.0)})); t140357->put(NM(475), Value(3.0)); t140357->put(NM(288), Value(4.0)); t140357->put(NM(1067), Value(false)); t140357->put(NM(441), Value(12.0)); t140357->put(NM(1540), Value(3600.0)); t140357->put(NM(537), get(G.SHAPE3_1954, NM(389), SITE(95263))); t140357->put(NM(364), listed({Value(170.0), Value(142.0), Value(106.0)})); t140357->put(NM(850), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t140357->put(NM(86), Value(0.16)); t140357->put(NM(219), Value(0.3)); t140357->put(NM(1356), Value(0.0)); t140357->put(NM(197), listed({listed({TX(7539), Value(0.5), Value(1.0), Value(0.12)})})); t140357->put(NM(303), Value(900.0)); t140357->put(NM(456), Value(1500.0)); t140357->put(NM(588), TX(174)); t140357->put(NM(449), listed({listed({TX(56), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t140357->put(NM(892), Value(function(w10367, "species", 1, {}, 2))); t140357->put(NM(455), listed({listed({TX(7725), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7593), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(7726), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7524), Value(1700.0), Value(2700.0)}), listed({TX(7727), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(7725), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7592), Value(80.0), Value(110.0), Value(1.0)})})); t140357->put(NM(490), listed({listed({TX(6822), Value(3.0)}), listed({TX(6823), Value(1.6)}), listed({TX(7268), Value(1.0)}), listed({TX(6501), Value(1.0)})})); t140357->put(NM(1133), listed({listed({TX(1807), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1794), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2027}), listed({TX(7500), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(967), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7728), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7729), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(7730), Value(1.0), Value(0.0), Value(0.0)})})); t140357->put(NM(1431), listed({listed({TX(7662), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2024})})); Value{t140357}; }), ({ Obj* t140358 = object(14); copyInto(t140358, strip5_64164); t140358->put(NM(64), TX(7731)); t140358->put(NM(446), TX(38)); t140358->put(NM(3009), Value(true)); t140358->put(NM(577), Value(false)); t140358->put(NM(2163), Value(false)); t140358->put(NM(422), Value(610.0)); t140358->put(NM(437), Value(0.9)); t140358->put(NM(457), listed({Value(350.0), Value(600.0)})); t140358->put(NM(60), Value(1.7)); t140358->put(NM(1540), Value(480.0)); t140358->put(NM(455), listed({listed({TX(7732), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(6583), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7733), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(7734), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(7732), Value(63.0), Value(68.0), Value(1.0)})})); t140358->put(NM(1133), listed({listed({TX(4593), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7581), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6509), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7583), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7584), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7585), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7586), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7500), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7253), Value(1.4), Value(0.0), Value(0.0)})})); t140358->put(NM(1431), listed({listed({TX(7588), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7587), Value(1.0), Value(0.0), Value(0.0)})})); Value{t140358}; }), ({ Obj* t140359 = object(53); t140359->put(NM(2962), Value(true)); copyInto(t140359, basin2_64160); t140359->put(NM(64), TX(7735)); t140359->put(NM(499), Value(0.2)); t140359->put(NM(478), Value(false)); t140359->put(NM(422), Value(G.RIM2_2013)); t140359->put(NM(70), Value(5200.0)); t140359->put(NM(474), Value(9.0)); t140359->put(NM(397), listed({Value(420.0), Value(640.0)})); t140359->put(NM(475), Value(2.0)); t140359->put(NM(288), Value(4.4)); t140359->put(NM(415), Value(60.0)); t140359->put(NM(416), Value(30.0)); t140359->put(NM(126), listed({Value(320.0), Value(1900.0)})); t140359->put(NM(437), Value(0.34)); t140359->put(NM(441), Value(16.0)); t140359->put(NM(273), Value(4.4)); t140359->put(NM(350), Value((-0.1))); t140359->put(NM(1468), Value(0.0)); t140359->put(NM(1536), TX(1941)); t140359->put(NM(537), get(G.SHAPE4_2021, NM(206), SITE(95264))); t140359->put(NM(468), Value(72.0)); t140359->put(NM(881), TX(1756)); t140359->put(NM(461), Value(false)); t140359->put(NM(1408), Value(false)); t140359->put(NM(1423), Value(true)); t140359->put(NM(1067), Value(false)); t140359->put(NM(338), Value(false)); t140359->put(NM(423), Value(1500.0)); t140359->put(NM(421), made(SHAPE(1067), {Value(600.0)})); t140359->put(NM(1422), Value(3600.0)); t140359->put(NM(462), Value(true)); t140359->put(NM(655), Value(0.0)); t140359->put(NM(1347), listed({Value(128.0), Value(118.0), Value(92.0)})); t140359->put(NM(364), listed({Value(156.0), Value(142.0), Value(108.0)})); t140359->put(NM(850), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t140359->put(NM(1410), Value(0.0)); t140359->put(NM(339), listed({Value(206.0), Value(190.0), Value(160.0)})); t140359->put(NM(78), listed({Value(0.004), Value(60.0)})); t140359->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(7540), Value(0.3), Value(0.6), Value(0.05)})})); t140359->put(NM(219), Value(1.15)); t140359->put(NM(86), Value(0.0)); t140359->put(NM(1356), Value(0.0)); t140359->put(NM(1407), listed({Value(170.0), Value(160.0), Value(108.0)})); t140359->put(NM(449), Value(array())); t140359->put(NM(892), Value(function(w10368, "species", 3, {}, 2))); t140359->put(NM(490), ({ const Value t140360 = listed({listed({TX(7572), Value(0.0)}), listed({TX(7268), Value(2.0)}), listed({TX(7554), Value(1.6)}), listed({TX(6501), Value(2.0)}), listed({TX(6823), Value(0.6)}), listed({TX(6500), Value(1.4)})}); ({ const Value t140361[] = {Value(1.0)}; invoke(t140360, NM(211), SITE(95265), t140361, uint32_t(1)); }); })); t140359->put(NM(455), listed({listed({TX(7736), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7737), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7736), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7738), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7736), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7739), Value(42.0), Value(43.0), Value(1.0)})})); t140359->put(NM(457), listed({Value(900.0), Value(1500.0)})); t140359->put(NM(303), Value(1100.0)); t140359->put(NM(456), Value(1300.0)); t140359->put(NM(1133), listed({listed({TX(7626), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2024}), listed({TX(7627), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(7572), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2027}), listed({TX(620), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2027}), listed({TX(7690), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2027}), listed({TX(7253), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2024}), listed({TX(1809), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7533), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2025}), listed({TX(7730), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2027}), listed({TX(7555), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2027})})); t140359->put(NM(1431), listed({listed({TX(7583), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2027})})); Value{t140359}; }), ({ Obj* t140362 = object(49); copyInto(t140362, mojave_64161); t140362->put(NM(64), TX(7740)); t140362->put(NM(499), Value(1.5)); t140362->put(NM(422), Value((G.RIVER_2014 + 5.4))); t140362->put(NM(70), Value(2400.0)); t140362->put(NM(474), Value(0.8)); t140362->put(NM(397), listed({Value(320.0), Value(460.0)})); t140362->put(NM(475), Value(1.6)); t140362->put(NM(288), Value(6.0)); t140362->put(NM(415), Value(50.0)); t140362->put(NM(416), Value(26.0)); t140362->put(NM(126), listed({Value(240.0), Value(1500.0)})); t140362->put(NM(437), Value(0.22)); t140362->put(NM(441), Value(20.0)); t140362->put(NM(273), Value(3.0)); t140362->put(NM(423), Value((G.RIVER_2014 + 4.5))); t140362->put(NM(350), Value((-0.5))); t140362->put(NM(421), made(SHAPE(1067), {Value(G.RIVER_2014)})); t140362->put(NM(340), G.BANK4_2022); t140362->put(NM(1536), TX(1903)); t140362->put(NM(537), get(G.SHAPE4_2021, NM(421), SITE(95266))); t140362->put(NM(468), Value(72.0)); t140362->put(NM(881), TX(1756)); t140362->put(NM(461), Value(false)); t140362->put(NM(1067), Value(false)); t140362->put(NM(338), Value(false)); t140362->put(NM(462), Value(true)); t140362->put(NM(449), Value(array())); t140362->put(NM(178), listed({Value(50.0), Value(220.0)})); t140362->put(NM(1468), Value(0.0)); t140362->put(NM(1347), listed({Value(160.0), Value(100.0), Value(78.0)})); t140362->put(NM(1423), Value(true)); t140362->put(NM(303), Value(1000.0)); t140362->put(NM(456), Value(1500.0)); t140362->put(NM(364), listed({Value(178.0), Value(128.0), Value(98.0)})); t140362->put(NM(850), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t140362->put(NM(1410), Value(0.0)); t140362->put(NM(339), listed({Value(164.0), Value(96.0), Value(74.0)})); t140362->put(NM(78), listed({Value(0.01), Value(60.0)})); t140362->put(NM(197), listed({listed({TX(7539), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7541), Value(0.3), Value(0.7), Value(0.08)})})); t140362->put(NM(219), Value(0.5)); t140362->put(NM(86), Value(0.0)); t140362->put(NM(1356), Value(0.1)); t140362->put(NM(1407), listed({Value(170.0), Value(150.0), Value(96.0)})); t140362->put(NM(892), Value(function(w10369, "species", 1, {}, 2))); t140362->put(NM(490), listed({listed({TX(7268), Value(2.0)}), listed({TX(7554), Value(1.4)}), listed({TX(6500), Value(2.0)}), listed({TX(6501), Value(1.0)})})); t140362->put(NM(455), listed({listed({TX(7741), Value(110.0), Value(130.0)}), listed({TX(7742), Value(43.0), Value(44.0)}), listed({TX(7741), Value(110.0), Value(130.0)}), listed({TX(7742), Value(43.0), Value(44.0)})})); t140362->put(NM(1133), listed({listed({TX(7743), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2024}), listed({TX(7552), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2024}), listed({TX(7571), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2027}), listed({TX(7613), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2024}), listed({TX(7566), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2027}), listed({TX(7551), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2026}), listed({TX(7533), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2025}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(777), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2028})})); t140362->put(NM(1431), listed({listed({TX(7572), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2027})})); Value{t140362}; })});
}
// megachurch 66332
Value w10445(const Call& c) { Globals& G = *now_; (void)c;     Value K_64644 = c[0]; Value i_64645 = c[1]; Value T4_64646 = c[2]; 
(void)({ const Value t141563[] = {K_64644, i_64645, Value(function(w10446, "", 0, {K_64644, T4_64646, i_64645}, 2))}; call(G.rooted_2051, undefined, t141563, uint32_t(3)); });
(void)({ const Value t141564[] = {K_64644, i_64645, Value(Jmax(53.0, (num(get(i_64645, NM(108), SITE(95975))) - 5.0))), ({ const Value t141565 = global(NM(154), SITE(95976)); ({ const Value t141566[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w10448, "", 2, {i_64645}, 2))}; invoke(t141565, NM(100), SITE(95977), t141566, uint32_t(2)); }); })}; call(G.cars2_2049, undefined, t141564, uint32_t(4)); });
return undefined;
}
// mudspires 66929
Value w10499(const Call& c) { Globals& G = *now_; (void)c;     Value K_64991 = c[0]; Value i_64992 = c[1]; Value T4_64993 = c[2]; 
Value P14_64994 = ({ const Value t142583[] = {K_64991, T4_64993}; call(G.kit3_2042, undefined, t142583, uint32_t(2)); }); Value s2_64995 = get(i_64992, NM(106), SITE(96583));
for (Walk t142584(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t142584.next();) { const Value t142585 = listOf(t142584.now()); Value a2_64996 = element(t142585, 0.0); Value h4_64997 = element(t142585, 1.0); Value w_64998 = element(t142585, 2.0); Value e_64999 = element(t142585, 3.0);
{
Value l_65000 = listed({listed({Value((num(a2_64996) - (num(w_64998) * 0.72))), Value((-2.0))})}); Value c2_65001 = get(K_64991, NM(128), SITE(96584)); double n3_65002 = 7.0; double q0_65003 = (((num(({ const Value t142586[] = {s2_64995, e_64999}; call(G.hash_226, undefined, t142586, uint32_t(2)); })) - 0.5) * 0.2) * num(w_64998));
{ double q2_65005 = 0.0;
for (; (q2_65005 <= n3_65002); (q2_65005 = (q2_65005 + 1.0))) {
(void)({ const Value t142588 = l_65000; ({ const Value t142589[] = {listed({Value(({ Value t142592 = add(a2_64996, Value(((q0_65003 * q2_65005) / n3_65002))); (num(t142592) - ({ double t142591 = (num(w_64998) * (0.62 - (0.55 * Jpow((q2_65005 / n3_65002), 1.25)))); (t142591 * (0.93 + (0.16 * num(({ const Value t142590[] = {s2_64995, e_64999, Value(q2_65005)}; call(G.hash_226, undefined, t142590, uint32_t(3)); }))))); })); })), Value((num(h4_64997) * (q2_65005 / n3_65002)))})}; invoke(t142588, NM(2), SITE(96585), t142589, uint32_t(1)); }); });
} }
{ double q2_65006 = n3_65002;
for (; (q2_65006 >= 0.0); (q2_65006 = (q2_65006 - 1.0))) {
(void)({ const Value t142594 = l_65000; ({ const Value t142595[] = {listed({({ Value t142598 = add(a2_64996, Value(((q0_65003 * q2_65006) / n3_65002))); add(t142598, Value(({ double t142597 = (num(w_64998) * (0.62 - (0.55 * Jpow((q2_65006 / n3_65002), 1.25)))); (t142597 * (0.93 + (0.16 * num(({ const Value t142596[] = {s2_64995, e_64999, Value((q2_65006 + 20.0))}; call(G.hash_226, undefined, t142596, uint32_t(3)); }))))); }))); }), Value(({ double t142600 = (num(h4_64997) * (q2_65006 / n3_65002)); (t142600 * (0.97 + (0.05 * num(({ const Value t142599[] = {s2_64995, Value(q2_65006)}; call(G.hash_226, undefined, t142599, uint32_t(2)); }))))); }))})}; invoke(t142594, NM(2), SITE(96586), t142595, uint32_t(1)); }); });
} }
(void)({ const Value t142601 = l_65000; ({ const Value t142602[] = {listed({add(a2_64996, Value((num(w_64998) * 0.72))), Value((-2.0))})}; invoke(t142601, NM(2), SITE(96587), t142602, uint32_t(1)); }); });
(void)({ const Value t142603 = P14_64994; ({ const Value t142604[] = {l_65000, ({ const Value t142605 = K_64991; ({ const Value t142606[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t142605, NM(281), SITE(96588), t142606, uint32_t(2)); }); })}; invoke(t142603, NM(245), SITE(96589), t142604, uint32_t(2)); }); });
(void)({ const Value t142607 = c2_65001; invoke(t142607, NM(31), SITE(96590), nullptr, uint32_t(0)); });
(void)({ const Value t142608 = P14_64994; ({ const Value t142609[] = {l_65000}; invoke(t142608, NM(244), SITE(96591), t142609, uint32_t(1)); }); });
(void)({ const Value t142610 = c2_65001; invoke(t142610, NM(290), SITE(96592), nullptr, uint32_t(0)); });
{ double q2_65007 = 0.0;
for (; (q2_65007 < 5.0); (q2_65007 = (q2_65007 + 1.0))) {
{
double y_65008 = (num(h4_64997) * ({ double t142613 = (q2_65007 * 0.19); (t142613 + (0.07 * num(({ const Value t142612[] = {s2_64995, Value(q2_65007)}; call(G.hash_226, undefined, t142612, uint32_t(2)); })))); })); double y2_65009 = (y_65008 + (num(h4_64997) * (0.04 + (0.07 * num(({ const Value t142614[] = {s2_64995, e_64999, Value((q2_65007 + 40.0))}; call(G.hash_226, undefined, t142614, uint32_t(3)); }))))));
(void)({ const Value t142615 = P14_64994; ({ const Value t142616[] = {listed({listed({Value((num(a2_64996) - num(w_64998))), Value(y_65008)}), listed({Value((num(a2_64996) - (num(w_64998) * 0.2))), Value((y_65008 + 0.3))}), listed({add(a2_64996, Value((num(w_64998) * 0.3))), Value((y_65008 - 0.2))}), listed({add(a2_64996, w_64998), Value((y_65008 + 0.2))}), listed({add(a2_64996, w_64998), Value(y2_65009)}), listed({a2_64996, Value((y2_65009 + 0.4))}), listed({Value((num(a2_64996) - num(w_64998))), Value(y2_65009)})}), ({ const Value t142617 = K_64991; ({ const Value t142618[] = {({ const Value t142619 = get(K_64991, NM(171), SITE(96593)); ({ const Value t142620[] = {({ Value t142621 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t142621, double(i32(num(add(Value(q2_65007), e_64999))) & i32(3.0))); })}; invoke(t142619, NM(267), SITE(96594), t142620, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_64991, NM(171), SITE(96595)), NM(263), SITE(96596)))))))}; invoke(t142617, NM(233), SITE(96597), t142618, uint32_t(2)); }); }), Value(false)}; invoke(t142615, NM(245), SITE(96598), t142616, uint32_t(3)); }); });
}
} }
(void)({ const Value t142622 = P14_64994; ({ const Value t142623[] = {listed({listed({add(add(a2_64996, Value((num(w_64998) * 0.06))), Value(q0_65003)), Value((num(h4_64997) * 1.1))}), listed({add(a2_64996, w_64998), Value((num(h4_64997) * 1.1))}), listed({add(a2_64996, w_64998), Value((-2.0))}), listed({add(a2_64996, Value((num(w_64998) * 0.16))), Value((-2.0))}), listed({add(a2_64996, Value((num(w_64998) * 0.22))), Value((num(h4_64997) * 0.3))})}), Value(0.15)}; invoke(t142622, NM(250), SITE(96599), t142623, uint32_t(2)); }); });
(void)({ const Value t142624 = c2_65001; invoke(t142624, NM(38), SITE(96600), nullptr, uint32_t(0)); });
Value p_65004 = Value(array());
{ double q2_65010 = 0.0;
for (; (q2_65010 < 6.0); (q2_65010 = (q2_65010 + 1.0))) {
{
double u_65011 = ({ double t142627 = ((q2_65010 - 2.5) / 3.0); (t142627 + (0.2 * (num(({ const Value t142626[] = {s2_64995, e_64999, Value((q2_65010 + 60.0))}; call(G.hash_226, undefined, t142626, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t142628 = p_65004; ({ const Value t142629[] = {listed({listed({({ Value t142630 = add(a2_64996, Value(q0_65003)); add(t142630, Value(((u_65011 * num(w_64998)) * 0.06))); }), Value((num(h4_64997) * 0.88))}), listed({({ Value t142631 = add(a2_64996, Value((q0_65003 * 0.5))); add(t142631, Value(((u_65011 * num(w_64998)) * 0.32))); }), Value((num(h4_64997) * 0.44))}), listed({add(a2_64996, Value(((u_65011 * num(w_64998)) * 0.55))), Value(0.0)})})}; invoke(t142628, NM(2), SITE(96601), t142629, uint32_t(1)); }); });
}
} }
(void)({ const Value t142632 = P14_64994; ({ const Value t142633[] = {p_65004, ({ const Value t142634 = K_64991; ({ const Value t142635[] = {get(get(K_64991, NM(171), SITE(96602)), NM(78), SITE(96603)), Value(0.24)}; invoke(t142634, NM(233), SITE(96604), t142635, uint32_t(2)); }); }), Value(0.8)}; invoke(t142632, NM(246), SITE(96605), t142633, uint32_t(3)); }); });
if ((equal(e_64999, Value(2.0)) || equal(e_64999, Value(1.0)))) {
(void)({ const Value t142636[] = {K_64991, P14_64994, add(a2_64996, Value(q0_65003)), Value((num(h4_64997) - 0.5)), Value((num(w_64998) * 0.16)), Value((num(h4_64997) * 0.1)), add(s2_64995, e_64999), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_2053, undefined, t142636, uint32_t(8)); });
}
}
}
return undefined;
}
// function 67122
Value w10520(const Call& c) { (void)c;   const double a2_65115 = num(c.fn->held_()[0]);  Value __65116 = c[0]; Value e_65117 = c[1]; 
return listed({listed({Value((a2_65115 + (num(e_65117) * 4.86))), Value(0.0)}), listed({Value((a2_65115 + (num(e_65117) * 4.86))), Value(4.4)})});
}
// mascots 67632
Value w10586(const Call& c) { Globals& G = *now_; (void)c;     Value K_65472 = c[0]; Value q2_65473 = c[1]; Value T4_65474 = c[2]; 
if (less(get(get(K_65472, NM(120), SITE(97340)), NM(103), SITE(97341)), Value(0.3), 1)) {
return undefined;
}
Value P14_65475 = f126(K_65472, T4_65474, undefined); Value c2_65476 = ({ Value t143729 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t143729, Jmod(std::fabs(num(get(q2_65473, NM(110), SITE(97342)))), 3.0)); });
(void)({ const Value t143730 = P14_65475; ({ const Value t143731[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_65476}; invoke(t143730, NM(245), SITE(97343), t143731, uint32_t(2)); }); });
(void)({ const Value t143732 = P14_65475; ({ const Value t143733[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_65476}; invoke(t143732, NM(231), SITE(97344), t143733, uint32_t(4)); }); });
(void)({ const Value t143734 = P14_65475; ({ const Value t143735[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_65476}; invoke(t143734, NM(231), SITE(97345), t143735, uint32_t(4)); }); });
(void)({ const Value t143736 = P14_65475; ({ const Value t143737[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_65476}; invoke(t143736, NM(231), SITE(97346), t143737, uint32_t(4)); }); });
(void)({ const Value t143738 = P14_65475; ({ const Value t143739[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t143738, NM(248), SITE(97347), t143739, uint32_t(6)); }); });
(void)({ const Value t143740 = P14_65475; ({ const Value t143741[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t143740, NM(231), SITE(97348), t143741, uint32_t(5)); }); });
(void)({ const Value t143742 = P14_65475; ({ const Value t143743[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t143742, NM(82), SITE(97349), t143743, uint32_t(5)); }); });
(void)({ const Value t143744 = P14_65475; ({ const Value t143745[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t143744, NM(82), SITE(97350), t143745, uint32_t(5)); }); });
(void)({ const Value t143746 = P14_65475; ({ const Value t143747[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t143746, NM(257), SITE(97351), t143747, uint32_t(6)); }); });
(void)({ const Value t143748 = P14_65475; ({ const Value t143749[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t143748, NM(257), SITE(97352), t143749, uint32_t(6)); }); });
(void)({ const Value t143750[] = {K_65472, q2_65473, Value(0.0), made(SHAPE(1673), {Value(0.7), Value(1.0), TX(959)})}; call(G.one4_2068, undefined, t143750, uint32_t(4)); });
(void)({ const Value t143751[] = {K_65472, q2_65473, Value(3.2), made(SHAPE(210), {TX(624), Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t143751, uint32_t(5)); });
return undefined;
}
// plain2 69327
Value w10745(const Call& c) { (void)c;     const Value t146221 = c[0]; needObject(t146221); Value t146222 = get(t146221, NM(197), SITE(98883)); if (t146222.undef()) t146222 = Value(420.0); Value near13_66406 = t146222; Value t146223 = get(t146221, NM(337), SITE(98884)); if (t146223.undef()) t146223 = Value(1000.0); Value far7_66407 = t146223; Value t146224 = get(t146221, NM(2156), SITE(98885)); if (t146224.undef()) t146224 = Value(0.016); Value fan3_66408 = t146224; Value t146225 = get(t146221, NM(4), SITE(98886)); if (t146225.undef()) t146225 = Value(9000.0); Value w_66409 = t146225; Value t146226 = get(t146221, NM(65), SITE(98887)); if (t146226.undef()) t146226 = Value(1.0); Value rough_66410 = t146226; Value t146227 = get(t146221, NM(84), SITE(98888)); if (t146227.undef()) t146227 = Value(0.0); Value side7_66411 = t146227; Value t146228 = get(t146221, NM(3013), SITE(98889)); if (t146228.undef()) t146228 = Value(0.0); Value crag2_66412 = t146228; 
return Value(function(w10746, "", 5, {side7_66411, rough_66410, fan3_66408, crag2_66412, near13_66406, far7_66407, w_66409}, 2));
}
// species 69618
Value w10754(const Call& c) { (void)c;     Value r_66439 = c[0]; 
return (less(r_66439, Value(0.4), 0) ? listed({TX(7719), Value(7.0), Value(12.0)}) : (less(r_66439, Value(0.7), 0) ? listed({TX(7539), Value(1.0), Value(2.0)}) : listed({TX(7540), Value(1.0), Value(2.0)})));
}
// function 70344
Value w10867(const Call& c) { (void)c;   const Value T4_66895 = c.fn->held_()[0]; const Value K_66893 = c.fn->held_()[1]; const Value q2_66894 = c.fn->held_()[2]; const Value P14_66896 = c.fn->held_()[3];  const Value t146862 = listOf(c[0]); Value a2_66899 = element(t146862, 0.0); Value b_66900 = element(t146862, 1.0); Value j_66901 = c[1]; 
return ({ const bool t146870 = less(({ const Value t146863 = T4_66895; ({ const Value t146864[] = {add(Value(9.0), j_66901)}; invoke(t146863, NM(126), SITE(99123), t146864, uint32_t(1)); }); }), Value(0.85), 0); !t146870 ? Value(t146870) : ({ const Value t146865 = K_66893; ({ const Value t146866[] = {TX(7947), add(get(q2_66894, NM(77), SITE(99124)), a2_66899), get(q2_66894, NM(108), SITE(99125)), made(SHAPE(1726), {Value((truthy(double(i32(num(j_66901)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t146867 = P14_66896; ({ const Value t146868[] = {b_66900}; invoke(t146867, NM(241), SITE(99126), t146868, uint32_t(1)); }); }), Value(((std::sin(({ double t146869 = (num(get(K_66893, NM(123), SITE(99127))) * 0.5); (t146869 + (num(j_66901) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t146865, NM(946), SITE(99128), t146866, uint32_t(4)); }); }); });
}
// rhinos 70391
Value w10879(const Call& c) { Globals& G = *now_; (void)c;     Value K_66942 = c[0]; Value q2_66943 = c[1]; Value T4_66944 = c[2]; 
(void)({ Value t146931 = ({ const Value t146930[] = {T4_66944, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t146930, uint32_t(4)); }); f2609(K_66942, q2_66943, T4_66944, TX(7952), t146931, 11.0, made(SHAPE(1721), {Value(1.4), Value(0.3)})); });
return undefined;
}
// school 71024
Value w10967(const Call& c) { Globals& G = *now_; (void)c;     Value K_67407 = c[0]; Value i_67408 = c[1]; Value T4_67409 = c[2]; 
if (!truthy(({ const Value t148285[] = {K_67407, i_67408, Value((-40.0)), Value(40.0)}; call(G.wide2_2182, undefined, t148285, uint32_t(4)); }))) {
return undefined;
}
Value P14_67410 = ({ const Value t148286[] = {K_67407, i_67408, T4_67409}; call(G.at5_2181, undefined, t148286, uint32_t(3)); }); Value wall4_67411 = element(G.STRONG_2152, 7.0); double lit6_67412 = (num(({ const Value t148287[] = {K_67407}; call(G.lampOn2_2179, undefined, t148287, uint32_t(1)); })) * 0.3);
for (Walk t148288(listed({Value((-22.0)), Value(2.0)})); t148288.next();) { Value x_67413 = t148288.now();
{
(void)({ const Value t148289[] = {K_67407, P14_67410, get(T4_67409, NM(240), SITE(100030)), add(get(i_67408, NM(106), SITE(100031)), x_67413), made(SHAPE(1749), {x_67413, Value(19.0), Value(3.0), wall4_67411, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit6_67412), Value(true)})}; call(G.tinhouse_6242, undefined, t148289, uint32_t(5)); });
(void)({ const Value t148290 = P14_67410; ({ const Value t148291[] = {x_67413, Value(0.0), Value(19.0), Value(0.9), ({ const Value t148292 = T4_67409; ({ const Value t148293[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t148292, NM(240), SITE(100032), t148293, uint32_t(1)); }); }), Value(false)}; invoke(t148290, NM(82), SITE(100033), t148291, uint32_t(6)); }); });
}
}
(void)({ const Value t148294 = P14_67410; ({ const Value t148295[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T4_67409, NM(48), SITE(100034)), Value(1.2)}; invoke(t148294, NM(246), SITE(100035), t148295, uint32_t(3)); }); });
{
double w_67414 = (num(get(K_67407, NM(123), SITE(100036))) * 3.0); Value l_67415 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_67416 = 0.0;
for (; (e_67416 <= 6.0); (e_67416 = (e_67416 + 1.0))) {
(void)({ const Value t148297 = l_67415; ({ const Value t148298[] = {listed({Value((24.0 + (e_67416 * 0.45))), Value((7.8 + (0.16 * std::sin((w_67414 - e_67416)))))})}; invoke(t148297, NM(2), SITE(100037), t148298, uint32_t(1)); }); });
} }
{ double e_67417 = 6.0;
for (; (e_67417 >= 0.0); (e_67417 = (e_67417 - 1.0))) {
(void)({ const Value t148300 = l_67415; ({ const Value t148301[] = {listed({Value((24.0 + (e_67417 * 0.45))), Value((6.4 + (0.16 * std::sin((w_67414 - e_67417)))))})}; invoke(t148300, NM(2), SITE(100038), t148301, uint32_t(1)); }); });
} }
(void)({ const Value t148302 = P14_67410; ({ const Value t148303[] = {l_67415, ({ const Value t148304 = T4_67409; ({ const Value t148305[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t148304, NM(240), SITE(100039), t148305, uint32_t(1)); }); })}; invoke(t148302, NM(245), SITE(100040), t148303, uint32_t(2)); }); });
}
if (less(({ const Value t148306 = T4_67409; ({ const Value t148307[] = {Value(2.0)}; invoke(t148306, NM(126), SITE(100041), t148307, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t148308 = P14_67410; ({ const Value t148309[] = {TX(7992), Value(11.5), Value(3.2), Value(1.05), ({ const Value t148310 = K_67407; ({ const Value t148311[] = {G.WHITE10_2149, Value(0.85)}; invoke(t148310, NM(233), SITE(100042), t148311, uint32_t(2)); }); })}; invoke(t148308, NM(37), SITE(100043), t148309, uint32_t(5)); }); });
}
(void)f2602(K_67407, P14_67410, get(T4_67409, NM(240), SITE(100044)), (-25.0), 0.8);
(void)({ double t148312 = (num(get(i_67408, NM(77), SITE(100045))) - 1.4); double t148313 = (num(get(i_67408, NM(108), SITE(100046))) - 3.0); Value t148314 = get(i_67408, NM(106), SITE(100047)); f2608(K_67407, TX(1978), Value(t148312), Value(t148313), Value(7.0), t148314, get(T4_67409, NM(240), SITE(100048)), undefined, undefined); });
(void)({ const Value t148315[] = {K_67407, ({ const Value t148316[] = {K_67407, get(i_67408, NM(106), SITE(100049)), Value(1.4)}; call(G.day10_2144, undefined, t148316, uint32_t(3)); }), Value(function(w10968, "", 0, {K_67407, i_67408}, 2))}; call(G.show_2146, undefined, t148315, uint32_t(3)); });
return undefined;
}
// nest 71078
Value w10974(const Call& c) { Globals& G = *now_; (void)c;     Value K_67441 = c[0]; Value i_67442 = c[1]; Value T4_67443 = c[2]; 
if (!truthy(({ const Value t148417[] = {K_67441, i_67442, Value((-9.0)), Value(9.0)}; call(G.wide2_2182, undefined, t148417, uint32_t(4)); }))) {
return undefined;
}
Value P14_67444 = ({ const Value t148418[] = {K_67441, i_67442, T4_67443}; call(G.at5_2181, undefined, t148418, uint32_t(3)); });
(void)({ Value t148421 = get(i_67442, NM(77), SITE(100117)); Value t148422 = get(i_67442, NM(108), SITE(100118)); double t148423 = (10.0 + (2.0 * num(({ const Value t148419 = T4_67443; ({ const Value t148420[] = {Value(1.0)}; invoke(t148419, NM(126), SITE(100119), t148420, uint32_t(1)); }); })))); Value t148424 = get(i_67442, NM(106), SITE(100120)); f2608(K_67441, TX(1972), t148421, t148422, Value(t148423), t148424, get(T4_67443, NM(240), SITE(100121)), undefined, undefined); });
(void)({ Value t148425 = get(T4_67443, NM(240), SITE(100122)); f2618(K_67441, P14_67444, t148425, (-0.9), 4.4, 2.7, 2.0, get(i_67442, NM(106), SITE(100123))); });
if (less(({ const Value t148426 = T4_67443; ({ const Value t148427[] = {Value(2.0)}; invoke(t148426, NM(126), SITE(100124), t148427, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t148428 = get(T4_67443, NM(240), SITE(100125)); f2618(K_67441, P14_67444, t148428, 3.0, 4.9, 1.3, 1.1, add(get(i_67442, NM(106), SITE(100126)), Value(1.0))); });
}
if (less(({ const Value t148429 = T4_67443; ({ const Value t148430[] = {Value(3.0)}; invoke(t148429, NM(126), SITE(100127), t148430, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148431[] = {K_67441, ({ const Value t148432[] = {K_67441, get(i_67442, NM(106), SITE(100128)), Value(0.0)}; call(G.day10_2144, undefined, t148432, uint32_t(3)); }), Value(function(w10975, "", 0, {K_67441, i_67442}, 2))}; call(G.show_2146, undefined, t148431, uint32_t(3)); });
}
return undefined;
}
// g 71317
Value f11000(Value z_67594, Value PY_67590, Value y_67591) { 
return ({ const Value t148974[] = {y_67591, z_67594}; call(PY_67590, undefined, t148974, uint32_t(2)); });
}
// function 72399
Value w11090(const Call& c) { (void)c;   const Value K_67997 = c.fn->held_()[0]; const Value S37_67993 = c.fn->held_()[1];   
return ({ const Value t150161 = K_67997; ({ const Value t150162[] = {add(get(S37_67993, NM(83), SITE(101283)), Value(0.7)), Value((num(get(S37_67993, NM(108), SITE(101284))) - 0.5)), ({ Obj* t150163 = object(6); copyInto(t150163, ({ const Value t150164 = K_67997; ({ const Value t150165[] = {Value(double(i32(num(get(S37_67993, NM(110), SITE(101285)))) & i32(1023.0)))}; invoke(t150164, NM(353), SITE(101286), t150165, uint32_t(1)); }); })); t150163->put(NM(113), TX(866)); t150163->put(NM(538), TX(928)); t150163->put(NM(114), Value((-1.0))); t150163->put(NM(143), Value(2.0)); t150163->put(NM(144), TX(1977)); Value{t150163}; })}; invoke(t150161, NM(125), SITE(101287), t150162, uint32_t(3)); }); });
}
// tea 72480
Value w11103(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68042 = c[0]; 
const Value t150327 = S37_68042; needObject(t150327); Value P14_68043 = get(t150327, NM(633), SITE(101401)); Value mat5_68044 = get(t150327, NM(240), SITE(101402)); Value K_68045 = get(t150327, NM(988), SITE(101403));
(void)({ const Value t150328[] = {S37_68042, Value(0.0), Value(3.4), Value(2.15), ({ const Value t150329 = S37_68042; ({ const Value t150330[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150329, NM(919), SITE(101404), t150330, uint32_t(2)); }); })}; call(G.tarp_6263, undefined, t150328, uint32_t(5)); });
(void)({ const Value t150331[] = {S37_68042, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_2209, undefined, t150331, uint32_t(4)); });
(void)({ const Value t150332 = P14_68043; ({ const Value t150333[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t150334[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_68044, undefined, t150334, uint32_t(1)); })}; invoke(t150332, NM(245), SITE(101405), t150333, uint32_t(2)); }); });
(void)({ const Value t150335 = S37_68042; ({ const Value t150336[] = {Value(function(w11104, "", 0, {P14_68043, S37_68042, K_68045}, 2))}; invoke(t150335, NM(1034), SITE(101406), t150336, uint32_t(1)); }); });
(void)f2679(S37_68042, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t150337 = S37_68042; ({ const Value t150338[] = {Value((-0.3)), Value(2.0)}; invoke(t150337, NM(1548), SITE(101407), t150338, uint32_t(2)); }); });
return undefined;
}
// mats 72610
Value w11120(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68101 = c[0]; 
const Value t150519 = S37_68101; needObject(t150519); Value P14_68102 = get(t150519, NM(633), SITE(101501)); Value mat5_68103 = get(t150519, NM(240), SITE(101502));
{ double e_68104 = 0.0;
for (; (e_68104 < 5.0); (e_68104 = (e_68104 + 1.0))) {
{
double x_68105 = ((-1.8) + (e_68104 * 0.5)); double h4_68106 = (1.5 + (0.3 * num(({ const Value t150521 = S37_68101; ({ const Value t150522[] = {Value((10.0 + e_68104))}; invoke(t150521, NM(126), SITE(101503), t150522, uint32_t(1)); }); }))));
(void)({ const Value t150523 = P14_68102; ({ const Value t150524[] = {listed({listed({Value((x_68105 - 0.17)), Value(0.0)}), listed({Value((x_68105 - 0.13)), Value(h4_68106)}), listed({Value((x_68105 + 0.15)), Value(h4_68106)}), listed({Value((x_68105 + 0.19)), Value(0.0)})}), ({ const Value t150525[] = {({ Value t150527 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t150527, Jmod(num(({ double t150526 = e_68104; add(Value(t150526), get(S37_68101, NM(110), SITE(101504))); })), 4.0)); })}; call(mat5_68103, undefined, t150525, uint32_t(1)); })}; invoke(t150523, NM(245), SITE(101505), t150524, uint32_t(2)); }); });
}
} }
(void)({ const Value t150528 = S37_68101; ({ const Value t150529[] = {Value(function(w11121, "", 0, {P14_68102, mat5_68103, S37_68101}, 2))}; invoke(t150528, NM(1034), SITE(101506), t150529, uint32_t(1)); }); });
(void)({ const Value t150530[] = {S37_68101, Value(0.4)}; call(G.seller_2218, undefined, t150530, uint32_t(2)); });
(void)({ const Value t150531[] = {S37_68101, listed({Value(3.0)})}; call(G.buyers_2219, undefined, t150531, uint32_t(2)); });
return undefined;
}
// function 72798
Value w11140(const Call& c) { (void)c;   const Value K_68161 = c.fn->held_()[0];  Value q2_68162 = c[0]; 
return ({ const Value t150715 = K_68161; ({ const Value t150716[] = {({ const Value t150717 = K_68161; ({ const Value t150718[] = {({ const Value t150719 = get(K_68161, NM(171), SITE(101619)); ({ const Value t150720[] = {q2_68162}; invoke(t150719, NM(267), SITE(101620), t150720, uint32_t(1)); }); }), get(get(K_68161, NM(171), SITE(101621)), NM(78), SITE(101622)), Value(0.14)}; invoke(t150717, NM(234), SITE(101623), t150718, uint32_t(3)); }); })}; invoke(t150715, NM(233), SITE(101624), t150716, uint32_t(1)); }); });
}
// reed 73087
Value w11187(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151106[] = {Value(5.0), G.reed2_2265}; call(G.set6_2249, undefined, t151106, uint32_t(2)); });
}
// roof4 76282
Value f11348(double a2_69719, double w_69720, double y_69721, double h4_69722, Value P14_69709, Value green4_69712, Value T4_69708) { 
(void)({ const Value t154999 = P14_69709; ({ const Value t155000[] = {listed({listed({Value((a2_69719 - w_69720)), Value((y_69721 + 0.5))}), listed({Value((a2_69719 - (w_69720 * 0.9))), Value(y_69721), Value((a2_69719 - (w_69720 * 0.74))), Value((y_69721 + h4_69722))}), listed({Value((a2_69719 + (w_69720 * 0.74))), Value((y_69721 + h4_69722))}), listed({Value((a2_69719 + (w_69720 * 0.9))), Value(y_69721), Value((a2_69719 + w_69720)), Value((y_69721 + 0.5))}), listed({Value((a2_69719 + (w_69720 * 0.88))), Value((y_69721 - 0.3))}), listed({Value((a2_69719 - (w_69720 * 0.88))), Value((y_69721 - 0.3))})}), green4_69712}; invoke(t154999, NM(481), SITE(104372), t155000, uint32_t(2)); }); });
for (Walk t155001(listed({Value((-1.0)), Value(1.0)})); t155001.next();) { Value d_69723 = t155001.now();
(void)({ const Value t155002 = P14_69709; ({ const Value t155003[] = {listed({listed({Value((a2_69719 + ((num(d_69723) * w_69720) * 0.7))), Value((y_69721 + h4_69722))}), listed({Value((a2_69719 + ((num(d_69723) * w_69720) * 0.5))), Value(((y_69721 + h4_69722) + 1.2)), Value((a2_69719 + ((num(d_69723) * w_69720) * 0.3))), Value(((y_69721 + h4_69722) + 0.5))}), listed({Value((a2_69719 + ((num(d_69723) * w_69720) * 0.16))), Value((y_69721 + h4_69722)), Value((a2_69719 + ((num(d_69723) * w_69720) * 0.1))), Value(((y_69721 + h4_69722) + 0.7))})}), null, ({ const Value t155004 = T4_69708; ({ const Value t155005[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t155004, NM(240), SITE(104373), t155005, uint32_t(1)); }); })}; invoke(t155002, NM(481), SITE(104374), t155003, uint32_t(3)); }); });
}
(void)({ const Value t155006 = P14_69709; ({ const Value t155007[] = {Value(a2_69719), Value(((y_69721 + h4_69722) + 0.7)), Value(0.32), ({ const Value t155008 = T4_69708; ({ const Value t155009[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t155008, NM(240), SITE(104375), t155009, uint32_t(1)); }); })}; invoke(t155006, NM(231), SITE(104376), t155007, uint32_t(4)); }); });
return undefined;
}
// function 76441
Value w11363(const Call& c) { (void)c;     Value __69839 = c[0]; Value e_69840 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_69840) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_69840) * 4.05))), Value(16.4)})});
}
// function 77901
Value w11468(const Call& c) { (void)c;     Value __70645 = c[0]; Value e_70646 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_70646) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_70646) * 8.0))), Value(2.6)})});
}
// rosehouses 77948
Value w11474(const Call& c) { Globals& G = *now_; (void)c;     Value K_70673 = c[0]; Value i_70674 = c[1]; Value T4_70675 = c[2]; 
Value P14_70676 = ({ const Value t157666[] = {K_70673, T4_70675}; call(G.P02_2350, undefined, t157666, uint32_t(2)); }); const Value t157667 = K_70673; needObject(t157667); Value L3_70677 = get(t157667, NM(171), SITE(105943));
{ double y_70678 = 1.0;
for (; (y_70678 >= 0.0); (y_70678 = (y_70678 - 1.0))) {
{ double e_70679 = 0.0;
for (; (e_70679 < 11.0); (e_70679 = (e_70679 + 1.0))) {
{
double a2_70680 = ({ double t157670 = ((-46.0) + (e_70679 * 8.4)); (t157670 + (y_70678 * 3.0)); }); double b_70681 = (y_70678 * 2.6);
(void)({ const Value t157671 = P14_70676; ({ const Value t157672[] = {listed({listed({Value(a2_70680), Value(b_70681)}), listed({Value(a2_70680), Value((b_70681 + 2.6))}), listed({Value((a2_70680 + 1.0)), Value((b_70681 + 4.6)), Value((a2_70680 + 4.2)), Value((b_70681 + 4.7))}), listed({Value((a2_70680 + 7.4)), Value((b_70681 + 4.6)), Value((a2_70680 + 8.4)), Value((b_70681 + 2.6))}), listed({Value((a2_70680 + 8.4)), Value(b_70681)})}), ({ const Value t157673 = K_70673; ({ const Value t157674[] = {({ const Value t157675 = K_70673; ({ const Value t157676[] = {({ const Value t157677 = K_70673; ({ const Value t157678[] = {({ const Value t157679 = L3_70677; ({ const Value t157680[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t157679, NM(267), SITE(105944), t157680, uint32_t(1)); }); }), get(L3_70677, NM(274), SITE(105945)), Value(0.2)}; invoke(t157677, NM(234), SITE(105946), t157678, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t157684 = (0.5 * num(get(L3_70677, NM(203), SITE(105947)))); (t157684 * num(({ const Value t157681 = L3_70677; ({ const Value t157682[] = {({ const Value t157683[] = {Value(e_70679), Value(y_70678), get(i_70674, NM(106), SITE(105948))}; call(G.hash_226, undefined, t157683, uint32_t(3)); }), Value(0.4)}; invoke(t157681, NM(269), SITE(105949), t157682, uint32_t(2)); }); }))); }))}; invoke(t157675, NM(234), SITE(105950), t157676, uint32_t(3)); }); })}; invoke(t157673, NM(233), SITE(105951), t157674, uint32_t(1)); }); })}; invoke(t157671, NM(481), SITE(105952), t157672, uint32_t(2)); }); });
}
} }
} }
{ double e_70682 = 0.0;
for (; (e_70682 < 11.0); (e_70682 = (e_70682 + 1.0))) {
{
double a2_70683 = ((-46.0) + (e_70682 * 8.4));
(void)({ const Value t157686 = P14_70676; ({ const Value t157687[] = {Value((a2_70683 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t157688 = T4_70675; ({ const Value t157689[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t157688, NM(240), SITE(105953), t157689, uint32_t(1)); }); }), Value(false)}; invoke(t157686, NM(82), SITE(105954), t157687, uint32_t(6)); }); });
{ double k_70684 = 0.0;
for (; (k_70684 < 11.0); (k_70684 = (k_70684 + 1.0))) {
(void)({ const Value t157691 = P14_70676; ({ const Value t157692[] = {Value(((a2_70683 + 1.3) + (k_70684 * 0.58))), Value((1.5 + (0.25 * double(i32(k_70684) & i32(1.0))))), Value(0.2), ({ const Value t157693 = T4_70675; ({ const Value t157694[] = {({ Value t157695 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t157695, Jmod(e_70682, 3.0)); })}; invoke(t157693, NM(240), SITE(105955), t157694, uint32_t(1)); }); }), Value(false)}; invoke(t157691, NM(231), SITE(105956), t157692, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t157696 = K_70673; ({ const Value t157697[] = {made(SHAPE(434), {TX(7857), Value((num(get(i_70674, NM(77), SITE(105957))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7984), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_70674, NM(108), SITE(105958))) - 1.0)), Value(function(w11475, "", 1, {K_70673, i_70674}, 2))}; invoke(t157696, NM(1476), SITE(105959), t157697, uint32_t(3)); }); });
return undefined;
}
// marabout 78002
Value w11479(const Call& c) { Globals& G = *now_; (void)c;     Value K_70724 = c[0]; Value i_70725 = c[1]; Value T4_70726 = c[2]; 
Value P14_70727 = ({ const Value t157803[] = {K_70724, T4_70726, Value(1.0), Value(1.0)}; call(G.P02_2350, undefined, t157803, uint32_t(4)); }); Value w_70728 = ({ const Value t157804 = T4_70726; ({ const Value t157805[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t157804, NM(240), SITE(106003), t157805, uint32_t(1)); }); });
(void)({ const Value t157806 = P14_70727; ({ const Value t157807[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_70728}; invoke(t157806, NM(82), SITE(106004), t157807, uint32_t(5)); }); });
for (Walk t157808(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t157808.next();) { Value a2_70729 = t157808.now();
(void)({ const Value t157809 = P14_70727; ({ const Value t157810[] = {listed({listed({a2_70729, Value(3.6)}), listed({add(a2_70729, Value(0.1)), Value(4.1)}), listed({add(a2_70729, Value(0.35)), Value(4.4)}), listed({add(a2_70729, Value(0.6)), Value(4.1)}), listed({add(a2_70729, Value(0.7)), Value(3.6)})}), w_70728}; invoke(t157809, NM(245), SITE(106005), t157810, uint32_t(2)); }); });
}
(void)({ const Value t157811 = P14_70727; ({ const Value t157812[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_70728}; invoke(t157811, NM(481), SITE(106006), t157812, uint32_t(2)); }); });
(void)({ const Value t157813 = P14_70727; ({ const Value t157814[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t157815 = T4_70726; ({ const Value t157816[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t157815, NM(240), SITE(106007), t157816, uint32_t(1)); }); })}; invoke(t157813, NM(231), SITE(106008), t157814, uint32_t(4)); }); });
(void)({ const Value t157817 = P14_70727; ({ const Value t157818[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t157819 = T4_70726; ({ const Value t157820[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t157819, NM(240), SITE(106009), t157820, uint32_t(1)); }); })}; invoke(t157817, NM(481), SITE(106010), t157818, uint32_t(2)); }); });
(void)({ const Value t157821 = P14_70727; ({ const Value t157822[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_70728}; invoke(t157821, NM(82), SITE(106011), t157822, uint32_t(5)); }); });
(void)({ const Value t157823 = P14_70727; ({ const Value t157824[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_70728}; invoke(t157823, NM(82), SITE(106012), t157824, uint32_t(5)); }); });
(void)({ Value t157825 = add(get(i_70725, NM(77), SITE(106013)), Value(7.0)); Value t157826 = add(get(i_70725, NM(108), SITE(106014)), Value(1.0)); double t157827 = double(i32(num(get(i_70725, NM(106), SITE(106015)))) & i32(7.0)); f2608(K_70724, TX(7991), t157825, t157826, Value(5.0), Value(t157827), get(T4_70726, NM(240), SITE(106016)), undefined, undefined); });
if (less(get(get(K_70724, NM(171), SITE(106017)), NM(203), SITE(106018)), Value(0.01), 1)) {
(void)({ const Value t157828[] = {K_70724, P14_70727, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2349, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t157828, uint32_t(6)); });
}
return undefined;
}
// function 80298
Value w11669(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71517 = c.fn->held_()[0]; const Value i_71523 = c.fn->held_()[1];  Value n3_71526 = c[0]; 
return (equal(n3_71526, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t159904[] = {sd_71517, Value(2101.0), i_71523}; call(G.hash_226, undefined, t159904, uint32_t(3)); }))))) : (equal(n3_71526, Value(7.0)) ? Value(0.9) : ({ const Value t159905[] = {sd_71517, add(Value(2100.0), n3_71526), i_71523}; call(G.hash_226, undefined, t159905, uint32_t(3)); })));
}
// tapthe 80397
Value w11679(const Call& c) { Globals& G = *now_; (void)c;     Value K_71589 = c[0]; Value i_71590 = c[1]; Value T4_71591 = c[2]; 
Value P14_71592 = ({ const Value t160113[] = {K_71589, T4_71591, i_71590}; call(G.P03_2436, undefined, t160113, uint32_t(3)); }); Value mat5_71593 = ({ const Value t160114[] = {K_71589}; call(G.near6_2238, undefined, t160114, uint32_t(1)); }); const Value t160115 = K_71589; needObject(t160115); Value L3_71594 = get(t160115, NM(171), SITE(107377)); Value sd_71595 = get(i_71590, NM(106), SITE(107378)); Value wall4_71596 = ({ const Value t160116[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_71593, undefined, t160116, uint32_t(1)); }); double W8_71597 = 46.0; double F6_71598 = 3.2;
(void)({ const Value t160117 = P14_71592; ({ const Value t160118[] = {Value(((-W8_71597) / 2.0)), Value(0.0), Value(W8_71597), Value(((F6_71598 * 5.0) + 1.0)), wall4_71596}; invoke(t160117, NM(82), SITE(107379), t160118, uint32_t(5)); }); });
(void)({ const Value t160119 = P14_71592; ({ const Value t160120[] = {Value((((-W8_71597) / 2.0) - 0.3)), Value(((F6_71598 * 5.0) + 0.8)), Value((W8_71597 + 0.6)), Value(0.5), ({ const Value t160121[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_71593, undefined, t160121, uint32_t(1)); })}; invoke(t160119, NM(82), SITE(107380), t160120, uint32_t(5)); }); });
for (Walk t160122(listed({Value((-8.0)), Value(8.0)})); t160122.next();) { Value a2_71599 = t160122.now();
{
(void)({ const Value t160123 = P14_71592; ({ const Value t160124[] = {Value((num(a2_71599) - 1.6)), Value(0.0), Value(3.2), Value(((F6_71598 * 5.0) + 3.0)), ({ const Value t160125[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_71593, undefined, t160125, uint32_t(1)); })}; invoke(t160123, NM(82), SITE(107381), t160124, uint32_t(5)); }); });
{ double f3_71600 = 0.0;
for (; (f3_71600 < 4.0); (f3_71600 = (f3_71600 + 1.0))) {
(void)({ const Value t160127 = P14_71592; ({ const Value t160128[] = {Value((num(a2_71599) - 0.8)), Value((3.4 + (f3_71600 * F6_71598))), Value(1.6), Value(1.5), ({ const Value t160129 = K_71589; ({ const Value t160130[] = {({ const Value t160131 = K_71589; ({ const Value t160132[] = {({ const Value t160133 = L3_71594; ({ const Value t160134[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t160133, NM(267), SITE(107382), t160134, uint32_t(1)); }); }), G.WARM11_2200, Value((0.5 * num(get(L3_71594, NM(203), SITE(107383)))))}; invoke(t160131, NM(234), SITE(107384), t160132, uint32_t(3)); }); })}; invoke(t160129, NM(233), SITE(107385), t160130, uint32_t(1)); }); })}; invoke(t160127, NM(82), SITE(107386), t160128, uint32_t(5)); }); });
} }
(void)({ const Value t160135 = P14_71592; ({ const Value t160136[] = {Value((num(a2_71599) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t160137 = K_71589; ({ const Value t160138[] = {G.BLACK10_2202, Value(0.5)}; invoke(t160137, NM(233), SITE(107387), t160138, uint32_t(2)); }); })}; invoke(t160135, NM(82), SITE(107388), t160136, uint32_t(5)); }); });
}
}
{ Box* f3_71601 = box(Value(1.0));
for (bool t160139 = false;; t160139 = true) { if (t160139) { f3_71601 = box(f3_71601->v); (f3_71601->v = Value((num(f3_71601->v) + 1.0)));
 } if (!less(f3_71601->v, Value(5.0), 0)) break;
{ Box* e_71602 = box(Value(0.0));
for (bool t160140 = false;; t160140 = true) { if (t160140) { e_71602 = box(e_71602->v); (e_71602->v = Value((num(e_71602->v) + 1.0)));
 } if (!less(e_71602->v, Value(11.0), 0)) break;
{
double x_71603 = ((((-W8_71597) / 2.0) + 0.6) + (num(e_71602->v) * 4.12)); double y_71605 = (num(f3_71601->v) * F6_71598);
if ((std::fabs((std::fabs((x_71603 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t160141 = P14_71592; ({ const Value t160142[] = {Value(x_71603), Value((y_71605 + 0.4)), Value(3.4), Value(2.2), ({ const Value t160143[] = {K_71589, f11680(1.0, sd_71595, f3_71601, e_71602)}; call(G.pane3_2240, undefined, t160143, uint32_t(2)); })}; invoke(t160141, NM(82), SITE(107389), t160142, uint32_t(5)); }); });
if (less(f11680(2.0, sd_71595, f3_71601, e_71602), Value(0.62), 0)) {
{
double o_71607 = (0.25 + (0.5 * num(f11680(3.0, sd_71595, f3_71601, e_71602))));
(void)({ const Value t160144 = P14_71592; ({ const Value t160145[] = {Value((x_71603 - 0.2)), Value((y_71605 - 0.15)), Value(3.8), Value(0.22), ({ const Value t160146[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_71593, undefined, t160146, uint32_t(1)); })}; invoke(t160144, NM(82), SITE(107390), t160145, uint32_t(5)); }); });
(void)({ const Value t160147 = P14_71592; ({ const Value t160148[] = {({ Arr* t160149 = array(3); t160149->push(listed({listed({Value((x_71603 - 0.2)), Value(y_71605)}), listed({Value((x_71603 - 0.2)), Value((y_71605 + 2.2))}), listed({Value((x_71603 + 3.6)), Value((y_71605 + 2.2))}), listed({Value((x_71603 + 3.6)), Value(y_71605)})})); spread(t160149, ({ const Value t160150 = global(NM(154), SITE(107391)); ({ const Value t160151[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11681, "", 2, {Value(x_71603), Value(y_71605)}, 2))}; invoke(t160150, NM(100), SITE(107392), t160151, uint32_t(2)); }); })); t160149->push(listed({listed({Value((x_71603 - 0.2)), Value((y_71605 + 1.1))}), listed({Value((x_71603 + 3.6)), Value((y_71605 + 1.1))})})); Value{t160149}; }), ({ const Value t160152[] = {({ Value t160153 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t160153, double(i32((num(f11680(4.0, sd_71595, f3_71601, e_71602)) * 3.0)) | i32(0.0))); })}; call(mat5_71593, undefined, t160152, uint32_t(1)); }), Value(0.9)}; invoke(t160147, NM(246), SITE(107393), t160148, uint32_t(3)); }); });
(void)({ const Value t160154 = P14_71592; ({ const Value t160155[] = {listed({listed({Value((x_71603 - 0.5)), Value((y_71605 + 2.5))}), listed({Value((x_71603 - 0.3)), Value((y_71605 + 2.75))}), listed({Value((x_71603 + 3.7)), Value((y_71605 + 2.75))}), listed({Value((x_71603 + 3.9)), Value((y_71605 + 2.5))})}), ({ const Value t160156[] = {({ Value t160157 = G.TIN2_2279; element(t160157, double(i32((num(f11680(5.0, sd_71595, f3_71601, e_71602)) * 5.0)) | i32(0.0))); })}; call(mat5_71593, undefined, t160156, uint32_t(1)); })}; invoke(t160154, NM(245), SITE(107394), t160155, uint32_t(2)); }); });
(void)({ o_71607; undefined; });
}
}
if (less(f11680(6.0, sd_71595, f3_71601, e_71602), Value(0.5), 0)) {
(void)({ const Value t160158 = P14_71592; ({ const Value t160159[] = {({ const Value t160160[] = {({ Value t160161 = e_71602->v; add(t160161, Value((num(f3_71601->v) * 9.0))); }), Value(((x_71603 + 0.6) + (2.0 * num(f11680(7.0, sd_71595, f3_71601, e_71602))))), Value((y_71605 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t160160, uint32_t(7)); }), ({ const Value t160162[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_71593, undefined, t160162, uint32_t(1)); })}; invoke(t160158, NM(245), SITE(107395), t160159, uint32_t(2)); }); });
}
if (less(f11680(8.0, sd_71595, f3_71601, e_71602), Value(0.4), 0)) {
(void)({ Value t160164 = made(SHAPE(450), {K_71589, P14_71592, mat5_71593, Value(double(i32(num(({ Value t160163 = add(sd_71595, Value((num(e_71602->v) * 5.0))); add(t160163, f3_71601->v); }))) & i32(4095.0)))}); f2678(t160164, (x_71603 + 1.7), (y_71605 + 1.9), 2.4, 4.0, G.CLOTHS_2204, 0.7); });
}
}
} }
} }
{ Box* e_71610 = box(Value(0.0));
for (bool t160165 = false;; t160165 = true) { if (t160165) { e_71610 = box(e_71610->v); (e_71610->v = Value((num(e_71610->v) + 1.0)));
 } if (!less(e_71610->v, Value(11.0), 0)) break;
{
double x_71611 = ((((-W8_71597) / 2.0) + 0.5) + (num(e_71610->v) * 4.12));
if ((std::fabs((std::fabs((x_71611 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t160166 = P14_71592; ({ const Value t160167[] = {Value(x_71611), Value(0.1), Value(3.6), Value(2.5), ({ const Value t160168 = K_71589; ({ const Value t160169[] = {({ const Value t160170 = K_71589; ({ const Value t160171[] = {({ const Value t160172 = L3_71594; ({ const Value t160173[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t160172, NM(267), SITE(107396), t160173, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_71594, NM(203), SITE(107397)))))}; invoke(t160170, NM(234), SITE(107398), t160171, uint32_t(3)); }); })}; invoke(t160168, NM(233), SITE(107399), t160169, uint32_t(1)); }); })}; invoke(t160166, NM(82), SITE(107400), t160167, uint32_t(5)); }); });
{ double k_71614 = 0.0;
for (; (k_71614 < 4.0); (k_71614 = (k_71614 + 1.0))) {
(void)({ const Value t160175 = P14_71592; ({ const Value t160176[] = {Value(((x_71611 + 0.2) + (k_71614 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f11682(k_71614, sd_71595, e_71610))))), ({ const Value t160177[] = {({ Value t160179 = G.FRUITS_2415; element(t160179, Jmod(num(({ double t160178 = (k_71614 * 3.0); add(Value(t160178), e_71610->v); })), 7.0)); })}; call(mat5_71593, undefined, t160177, uint32_t(1)); }), Value(false)}; invoke(t160175, NM(82), SITE(107401), t160176, uint32_t(6)); }); });
} }
(void)({ const Value t160180 = P14_71592; ({ const Value t160181[] = {listed({listed({Value((x_71611 - 0.2)), Value(2.9)}), listed({Value((x_71611 - 0.4)), Value(2.3)}), listed({Value((x_71611 + 4.0)), Value(2.3)}), listed({Value((x_71611 + 3.8)), Value(2.9)})}), ({ const Value t160182[] = {({ Value t160183 = G.CLOTHS_2204; element(t160183, double(i32((num(f11682(9.0, sd_71595, e_71610)) * 10.0)) | i32(0.0))); })}; call(mat5_71593, undefined, t160182, uint32_t(1)); })}; invoke(t160180, NM(245), SITE(107402), t160181, uint32_t(2)); }); });
}
} }
{ double e_71615 = 0.0;
for (; (e_71615 < 4.0); (e_71615 = (e_71615 + 1.0))) {
{
double x_71616 = ((-18.0) + (e_71615 * 12.0));
(void)({ const Value t160185 = P14_71592; ({ const Value t160186[] = {Value(x_71616), Value(((F6_71598 * 5.0) + 2.4)), Value(0.75), ({ const Value t160187[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71593, undefined, t160187, uint32_t(1)); })}; invoke(t160185, NM(231), SITE(107403), t160186, uint32_t(4)); }); });
(void)({ const Value t160188 = P14_71592; ({ const Value t160189[] = {Value((x_71616 - 0.75)), Value(((F6_71598 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t160190[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71593, undefined, t160190, uint32_t(1)); })}; invoke(t160188, NM(82), SITE(107404), t160189, uint32_t(5)); }); });
}
} }
return undefined;
}
// fireflies 83287
Value w11907(const Call& c) { Globals& G = *now_; (void)c;     Value K_72962 = c[0]; Value q2_72963 = c[1]; Value T4_72964 = c[2]; 
const Value t163932 = K_72962; needObject(t163932); Value c2_72965 = get(t163932, NM(128), SITE(109687)); Value css12_72966 = get(t163932, NM(233), SITE(109688)); Value L3_72967 = get(t163932, NM(171), SITE(109689)); Value time_72968 = get(t163932, NM(123), SITE(109690));
if (less(get(get(K_72962, NM(120), SITE(109691)), NM(103), SITE(109692)), Value(0.3), 1)) {
return undefined;
}
{ double j_72969 = 0.0;
for (; (j_72969 < 20.0); (j_72969 = (j_72969 + 1.0))) {
{
double p_72970 = ({ double t163938 = Jpow(Jmax(0.0, std::sin(({ double t163936 = (num(time_72968) * (0.7 + (0.5 * num(({ const Value t163934 = T4_72964; ({ const Value t163935[] = {Value(j_72969)}; invoke(t163934, NM(126), SITE(109693), t163935, uint32_t(1)); }); }))))); (t163936 + (j_72969 * 2.4)); }))), 6.0); (t163938 * num(({ const Value t163937[] = {get(L3_72967, NM(203), SITE(109694)), Value(0.6), Value(0.95)}; call(G.ease_225, undefined, t163937, uint32_t(3)); }))); });
if ((p_72970 < 0.03)) {
continue;
}
Value X_72971 = ({ Value t163943 = ({ Value t163941 = get(q2_72963, NM(77), SITE(109695)); add(t163941, Value(((num(({ const Value t163939 = T4_72964; ({ const Value t163940[] = {Value((20.0 + j_72969))}; invoke(t163939, NM(126), SITE(109696), t163940, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t163943, Value((0.8 * std::sin(({ double t163942 = (num(time_72968) * 0.5); (t163942 + j_72969); }))))); }); double z_72972 = ({ Value t163946 = get(q2_72963, NM(108), SITE(109697)); (num(t163946) - (5.0 * num(({ const Value t163944 = T4_72964; ({ const Value t163945[] = {Value((40.0 + j_72969))}; invoke(t163944, NM(126), SITE(109698), t163945, uint32_t(1)); }); })))); }); double m3_72973 = ({ Value t163947 = get(K_72962, NM(181), SITE(109699)); (num(t163947) / num(add(Value(z_72972), get(K_72962, NM(285), SITE(109700))))); }); Value x_72974 = ({ const Value t163948 = K_72962; ({ const Value t163949[] = {X_72971, Value(z_72972)}; invoke(t163948, NM(296), SITE(109701), t163949, uint32_t(2)); }); }); Value y_72975 = ({ const Value t163950 = K_72962; ({ const Value t163951[] = {({ Value t163956 = add(({ const Value t163952 = get(K_72962, NM(78), SITE(109702)); ({ const Value t163953[] = {X_72971, Value(z_72972)}; invoke(t163952, NM(53), SITE(109703), t163953, uint32_t(2)); }); }), Value(0.5)); add(t163956, Value((2.0 * num(({ const Value t163954 = T4_72964; ({ const Value t163955[] = {Value((60.0 + j_72969))}; invoke(t163954, NM(126), SITE(109704), t163955, uint32_t(1)); }); }))))); }), Value(z_72972)}; invoke(t163950, NM(297), SITE(109705), t163951, uint32_t(2)); }); });
(void)({ const Value t163957[] = {K_72962, x_72974, y_72975, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_72970))}; call(G.glow2_2242, undefined, t163957, uint32_t(6)); });
(void)({ const Value t163959 = ({ const Value t163958[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_72970)}; call(css12_72966, undefined, t163958, uint32_t(2)); }); set(c2_72965, NM(25), t163959, SITE(109706)); t163959; });
(void)({ const Value t163960 = c2_72965; ({ const Value t163961[] = {Value((num(x_72974) - 0.8)), Value((num(y_72975) - 0.8)), Value(1.6), Value(1.6)}; invoke(t163960, NM(44), SITE(109707), t163961, uint32_t(4)); }); });
(void)({ m3_72973; undefined; });
}
} }
return undefined;
}
// function 84782
Value w11996(const Call& c) { (void)c;     Value x_73500 = c[0]; 
return listed({listed({x_73500, Value(1.6)}), listed({x_73500, Value(4.6)})});
}
// function 86007
Value w12120(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74322 = c.fn->held_()[0];  Value i_74324 = c[0]; Value X_74325 = c[1]; Value m3_74326 = c[2]; 
double b_74327 = std::floor(({ Value t167986 = add(X_74325, Value(18.0)); (num(t167986) / G.BLOCK_2598); })); Value kind3_74328 = ({ const Value t167987[] = {get(get(K_74322, NM(119), SITE(111899)), NM(106), SITE(111900)), Value(b_74327)}; call(G.kindOf4_2600, undefined, t167987, uint32_t(2)); });
if (((((!truthy(({ const Value t167988[] = {K_74322, add(X_74325, Value(18.0))}; call(G.isCity_2602, undefined, t167988, uint32_t(2)); })) || !truthy(({ const Value t167989[] = {K_74322, add(X_74325, Value(18.0)), Value(130.0)}; call(G.inTown_2601, undefined, t167989, uint32_t(3)); }))) || equal(kind3_74328, TX(8377))) || ({ Value t167990 = f12121(1.0, K_74322, i_74324); less(t167990, Value((equal(kind3_74328, TX(94)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t167991[] = {K_74322, add(X_74325, Value(18.0)), Value(10.0)}; call(G.free_2604, undefined, t167991, uint32_t(3)); })))) {
return undefined;
}
double w_74330 = (17.0 + (10.0 * num(f12121(2.0, K_74322, i_74324))));
(void)({ const double t167992 = 0.9; set(get(K_74322, NM(128), SITE(111901)), NM(162), Value(t167992), SITE(111902)); t167992; });
(void)({ Value t168005 = ({ const Value t167993[] = {K_74322, ({ const Value t167994 = K_74322; ({ const Value t167995[] = {add(X_74325, Value((4.0 * num(f12121(3.0, K_74322, i_74324))))), Value(88.0)}; invoke(t167994, NM(296), SITE(111903), t167995, uint32_t(2)); }); }), add(({ const Value t167996 = K_74322; ({ const Value t167997[] = {({ const Value t167998 = get(K_74322, NM(78), SITE(111904)); ({ const Value t167999[] = {add(X_74325, Value(18.0)), Value(88.0)}; invoke(t167998, NM(53), SITE(111905), t167999, uint32_t(2)); }); }), Value(88.0)}; invoke(t167996, NM(297), SITE(111906), t167997, uint32_t(2)); }); }), Value(1.0)), m3_74326, ({ const Value t168000 = K_74322; ({ const Value t168001[] = {({ const Value t168002 = K_74322; ({ const Value t168003[] = {get(K_74322, NM(48), SITE(111907)), get(get(K_74322, NM(171), SITE(111908)), NM(274), SITE(111909)), Value(0.12)}; invoke(t168002, NM(234), SITE(111910), t168003, uint32_t(3)); }); }), Value(0.6)}; invoke(t168000, NM(233), SITE(111911), t168001, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t167993, uint32_t(5)); }); double t168006 = double(i32(num(i_74324)) & i32(4095.0)); f2988(K_74322, t168005, t168006, w_74330, (8.0 + double(i32(({ double t168004 = Jpow(num(f12121(4.0, K_74322, i_74324)), 1.3); (t168004 * (equal(kind3_74328, TX(94)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// function 86832
Value w12191(const Call& c) { (void)c;     Value e_74492 = c[0]; 
return Value(less(get(e_74492, NM(203), SITE(112103)), Value(0.1), 1));
}
// underAt 87485
Value w12235(const Call& c) { Globals& G = *now_; (void)c;     Value w_74622 = c[0]; Value s2_74623 = c[1]; 
Value t_74624 = get(({ const Value t168495[] = {w_74622, s2_74623}; call(G.chapter_2664, undefined, t168495, uint32_t(2)); }), NM(1290), SITE(112280));
return (truthy(({ const Value t168497 = ({ const Value t168496 = t_74624; !truthy(t168496) ? t168496 : Value(less(s2_74623, get(t_74624, NM(77), SITE(112281)), 3)); }); !truthy(t168497) ? t168497 : Value(less(s2_74623, get(t_74624, NM(75), SITE(112282)), 2)); })) ? t_74624 : null);
}
// function 89216
Value w12426(const Call& c) { Globals& G = *now_; (void)c;     Value k_75494 = c[0]; 
return element(G.BEASTS_952, k_75494);
}
// ROOF2 91366
Value w12510(const Call& c) { (void)c;     Value B12_75766 = c[0]; Value w_75767 = c[1]; Value h4_75768 = c[2]; Value sd_75769 = c[3]; 
(void)({ const Value t170892 = B12_75766; ({ const Value t170893[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t170892, NM(82), SITE(113593), t170893, uint32_t(6)); }); });
(void)({ const Value t170894 = B12_75766; ({ const Value t170895[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t170894, NM(82), SITE(113594), t170895, uint32_t(6)); }); });
{ double x_75771 = (-6.0);
for (; (x_75771 < 6.0); (void)(x_75771 = (x_75771 + 3.0))) {
(void)({ const Value t170897 = B12_75766; ({ const Value t170898[] = {listed({listed({Value(x_75771), Value(0.0)}), listed({Value(x_75771), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t170897, NM(48), SITE(113595), t170898, uint32_t(4)); }); });
} }
(void)({ const Value t170899 = B12_75766; ({ const Value t170900[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t170899, NM(48), SITE(113596), t170900, uint32_t(4)); }); });
(void)({ const Value t170901 = B12_75766; ({ const Value t170902[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t170901, NM(82), SITE(113597), t170902, uint32_t(6)); }); });
(void)({ const Value t170903 = B12_75766; ({ const Value t170904[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t170903, NM(82), SITE(113598), t170904, uint32_t(6)); }); });
double y_75770 = 1.5;
if ((Jmod(num(sd_75769), 3.0) == 0.0)) {
{
{ double x_75772 = (-4.6);
for (; (x_75772 < 4.6); (void)(x_75772 = (x_75772 + 0.5))) {
(void)({ const Value t170906 = B12_75766; ({ const Value t170907[] = {Value(x_75772), Value(y_75770), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t170906, NM(82), SITE(113599), t170907, uint32_t(6)); }); });
} }
(void)({ const Value t170908 = B12_75766; ({ const Value t170909[] = {Value((-4.7)), Value((y_75770 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t170908, NM(82), SITE(113600), t170909, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_75769), 3.0) == 1.0)) {
{
(void)({ const Value t170910 = B12_75766; ({ const Value t170911[] = {listed({listed({Value((-6.0)), Value((y_75770 + 0.32))}), listed({Value(6.0), Value((y_75770 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t170910, NM(48), SITE(113601), t170911, uint32_t(3)); }); });
(void)({ const Value t170912 = B12_75766; ({ const Value t170913[] = {listed({listed({Value((-6.0)), Value((y_75770 + 0.7))}), listed({Value(6.0), Value((y_75770 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t170912, NM(48), SITE(113602), t170913, uint32_t(3)); }); });
for (Walk t170914(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t170914.next();) { Value x_75773 = t170914.now();
(void)({ const Value t170915 = B12_75766; ({ const Value t170916[] = {x_75773, Value(y_75770), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t170915, NM(82), SITE(113603), t170916, uint32_t(5)); }); });
}
}
} else {
{ double j_75774 = 0.0;
for (; (j_75774 < 2.0); (j_75774 = (j_75774 + 1.0))) {
{ double i_75775 = 0.0;
for (; ({ double t170919 = i_75775; (t170919 < (9.0 - j_75774)); }); (i_75775 = (i_75775 + 1.0))) {
{
double x_75776 = ({ double t170920 = ((-5.0) + (i_75775 * 1.1)); (t170920 + (j_75774 * 0.55)); }); double Y_75777 = (y_75770 + (j_75774 * 0.36));
(void)({ const Value t170921 = B12_75766; ({ const Value t170922[] = {listed({listed({Value(x_75776), Value(Y_75777)}), listed({Value((x_75776 - 0.1)), Value((Y_75777 + 0.2))}), listed({Value((x_75776 + 0.1)), Value((Y_75777 + 0.38))}), listed({Value((x_75776 + 0.9)), Value((Y_75777 + 0.38))}), listed({Value((x_75776 + 1.06)), Value((Y_75777 + 0.18))}), listed({Value((x_75776 + 0.94)), Value(Y_75777)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t170921, NM(245), SITE(113604), t170922, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_75767; undefined; });
(void)({ h4_75768; undefined; });
return undefined;
}
// function 93274
Value w12635(const Call& c) { (void)c;   const Value A3_76488 = c.fn->held_()[0]; const Value B12_76489 = c.fn->held_()[1];  Value __76494 = c[0]; Value e_76495 = c[1]; 
return f12634(Value((num(e_76495) / 16.0)), A3_76488, B12_76489);
}
// oldrover 93422
Value w12648(const Call& c) { Globals& G = *now_; (void)c;     Value K_76601 = c[0]; Value q2_76602 = c[1]; 
(void)({ const Value t173197 = K_76601; ({ const Value t173198[] = {made(SHAPE(476), {TX(2202), get(q2_76602, NM(110), SITE(114951)), get(q2_76602, NM(77), SITE(114952)), Value((less(({ const Value t173199 = q2_76602; ({ const Value t173200[] = {Value(1.0)}; invoke(t173199, NM(126), SITE(114953), t173200, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(8530), Value(0.0), Value(1.0), Value(true)}), get(q2_76602, NM(108), SITE(114954)), Value(function(w12649, "", 1, {q2_76602, K_76601}, 2))}; invoke(t173197, NM(1476), SITE(114955), t173198, uint32_t(3)); }); });
if (less(({ const Value t173201 = q2_76602; ({ const Value t173202[] = {Value(2.0)}; invoke(t173201, NM(126), SITE(114956), t173202, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t173203[] = {K_76601, add(get(q2_76602, NM(77), SITE(114957)), Value(3.4)), get(q2_76602, NM(108), SITE(114958)), made(SHAPE(1288), {Value((-1.0)), TX(625)})}; call(G.who_2910, undefined, t173203, uint32_t(4)); });
}
return undefined;
}
// function 94117
Value w12724(const Call& c) { Globals& G = *now_; (void)c;   const Value x_76909 = c.fn->held_()[0]; const Value W8_76918 = c.fn->held_()[1]; const Value R3_76920 = c.fn->held_()[2]; const Value y_76911 = c.fn->held_()[3]; const Value h4_76912 = c.fn->held_()[4];  Value u_76940 = c[0]; 
return listed({listed({Value((num(x_76909) - num(({ const Value t173873[] = {W8_76918, R3_76920, u_76940}; call(G.mix3_223, undefined, t173873, uint32_t(3)); })))), add(y_76911, Value(((num(h4_76912) * num(u_76940)) * 0.96)))}), listed({add(x_76909, ({ const Value t173874[] = {W8_76918, R3_76920, u_76940}; call(G.mix3_223, undefined, t173874, uint32_t(3)); })), add(y_76911, Value(((num(h4_76912) * num(u_76940)) * 0.96)))})});
}
// routesign 98382
Value w12982(const Call& c) { Globals& G = *now_; (void)c;     Value K_78550 = c[0]; Value q2_78551 = c[1]; Value T4_78552 = c[2]; 
Value P14_78553 = ({ const Value t177644[] = {K_78550, T4_78552}; call(G.at7_3111, undefined, t177644, uint32_t(2)); }); Value f3_78554 = ({ const Value t177645[] = {K_78550}; call(G.near6_2238, undefined, t177645, uint32_t(1)); }); const Value t177648 = listOf(({ Value t177647 = G.ROUTES_3125; element(t177647, ({ const Value t177646[] = {get(q2_78551, NM(110), SITE(117234)), Value(8.0)}; call(G.mod2_3019, undefined, t177646, uint32_t(2)); })); })); Value near1_78555 = element(t177648, 0.0); Value far1_78556 = element(t177648, 1.0); Value gap3_78557 = element(t177648, 2.0); Value no_78558 = element(t177648, 3.0); Value n3_78559 = ({ Value t177650; t177650 = ({ const Value t177654 = ({ Value t177653 = get(get(get(K_78550, NM(119), SITE(117235)), NM(78), SITE(117236)), NM(392), SITE(117237)); element(t177653, get(({ const Value t177651 = get(K_78550, NM(119), SITE(117238)); ({ const Value t177652[] = {get(q2_78551, NM(77), SITE(117239))}; invoke(t177651, NM(53), SITE(117240), t177652, uint32_t(1)); }); }), NM(376), SITE(117241))); }); if (t177654.none()) goto L177649; get(t177654, NM(414), SITE(117242)); }); L177649: t177650; });
double w_78560 = 3.4; Value col_78561 = (truthy(n3_78559) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W8_78562 = ({ const Value t177655[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78554, undefined, t177655, uint32_t(1)); });
(void)({ const Value t177656 = P14_78553; ({ const Value t177657[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t177658[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_78554, undefined, t177658, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P14_78553, NM(235), SITE(117243))))))}; invoke(t177656, NM(246), SITE(117244), t177657, uint32_t(3)); }); });
(void)({ const Value t177659[] = {K_78550, P14_78553, Value(((-w_78560) / 2.0)), Value(2.3), Value(w_78560), Value(1.7), col_78561}; call(G.blue_3122, undefined, t177659, uint32_t(7)); });
{ double e_78563 = 0.0;
for (; (e_78563 < 2.0); (e_78563 = (e_78563 + 1.0))) {
{
const Value t177662 = listOf(({ Value t177661 = G.PLACES4_3124; element(t177661, (truthy(e_78563) ? far1_78556 : near1_78555)); })); Value jp_78564 = element(t177662, 0.0); Value en_78565 = element(t177662, 1.0); double y_78566 = (3.32 - (e_78563 * 0.74)); double km_78567 = ({ double t177664 = (3.0 + double(i32((num(({ const Value t177663[] = {get(q2_78551, NM(110), SITE(117245)), Value(8.0)}; call(G.hash_226, undefined, t177663, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t177664 + (e_78563 * num(gap3_78557))); });
(void)({ const Value t177665 = P14_78553; ({ const Value t177666[] = {jp_78564, Value((-1.5)), Value(y_78566), Value(0.42), W8_78562, TX(12)}; invoke(t177665, NM(37), SITE(117246), t177666, uint32_t(6)); }); });
(void)({ const Value t177667 = P14_78553; ({ const Value t177668[] = {en_78565, Value((-0.42)), Value((y_78566 + 0.04)), Value(0.22), W8_78562, TX(12)}; invoke(t177667, NM(37), SITE(117247), t177668, uint32_t(6)); }); });
(void)({ const Value t177669 = P14_78553; ({ const Value t177670[] = {add(Value(km_78567), TX(2)), Value(1.52), Value(y_78566), Value(0.36), W8_78562, TX(9)}; invoke(t177669, NM(37), SITE(117248), t177670, uint32_t(6)); }); });
}
} }
(void)({ const Value t177671 = P14_78553; ({ const Value t177672[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t177673[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_78554, undefined, t177673, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P14_78553, NM(235), SITE(117249))))))}; invoke(t177671, NM(246), SITE(117250), t177672, uint32_t(3)); }); });
(void)({ const Value t177674 = P14_78553; ({ const Value t177675[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t177676[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_78554, undefined, t177676, uint32_t(1)); })}; invoke(t177674, NM(245), SITE(117251), t177675, uint32_t(2)); }); });
(void)({ const Value t177677 = P14_78553; ({ const Value t177678[] = {Value(toStr(no_78558)), Value(0.0), Value(1.78), Value(0.27), W8_78562}; invoke(t177677, NM(37), SITE(117252), t177678, uint32_t(5)); }); });
return undefined;
}
// day16 99612
Value w13097(const Call& c) { (void)c;     Value e_79278 = c[0]; 
return Value(less(get(e_79278, NM(203), SITE(118434)), Value(0.6), 0));
}
// function 99618
Value w13105(const Call& c) { (void)c;   const Value a2_79284 = c.fn->held_()[0]; const Value b_79285 = c.fn->held_()[1]; const Value f3_79286 = c.fn->held_()[2];  Value e_79287 = c[0]; 
Value d_79288 = ({ const Value t179747 = ({ const Value t179746 = get(e_79287, NM(263), SITE(118442)); !t179746.none() ? t179746 : get(e_79287, NM(333), SITE(118443)); }); !t179747.none() ? t179747 : Value(0.0); });
return ({ const bool t179749 = (less(a2_79284, b_79285, 2) ? (less(d_79288, a2_79284, 3) && less(d_79288, b_79285, 2)) : (less(d_79288, a2_79284, 3) || less(d_79288, b_79285, 2))); !t179749 ? Value(t179749) : ({ const Value t179748[] = {e_79287}; call(f3_79286, undefined, t179748, uint32_t(1)); }); });
}
// snow 99718
Value w13126(const Call& c) { Globals& G = *now_; (void)c;     Value d_79398 = c[0]; 
Value l_79399 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_79400 = 1.0;
for (; ({ double t179861 = i_79400; less(Value(t179861), lengthOf(l_79399, SITE(118455)), 0); }); (i_79400 = (i_79400 + 1.0))) {
if (less(d_79398, element(element(l_79399, i_79400), 0.0), 2)) {
return ({ const Value t179862[] = {element(element(l_79399, (i_79400 - 1.0)), 1.0), element(element(l_79399, i_79400), 1.0), Value(({ double t179864 = (num(d_79398) - num(element(element(l_79399, (i_79400 - 1.0)), 0.0))); (t179864 / ({ Value t179863 = element(element(l_79399, i_79400), 0.0); (num(t179863) - num(element(element(l_79399, (i_79400 - 1.0)), 0.0))); })); }))}; call(G.mix3_223, undefined, t179862, uint32_t(3)); });
}
} }
return Value(320.0);
}
// size2 100609
Value f13179(double q2_79603, Value most_79540) { Globals& G = *now_; 
return ({ const Value t180217 = ({ const Value t180215 = G.STEPS2_3200; ({ const Value t180216[] = {Value(function(w13180, "", 1, {Value(q2_79603)}, 2))}; invoke(t180215, NM(355), SITE(118739), t180216, uint32_t(1)); }); }); truthy(t180217) ? t180217 : most_79540; });
}
// function 100609
Value w13180(const Call& c) { (void)c;   const double q2_79603 = num(c.fn->held_()[0]);  Value n3_79604 = c[0]; 
return Value(less(n3_79604, Value(q2_79603), 3));
}
// drum 103114
Value w13336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80445 = c[0]; Value d_80446 = c[1]; Value y02_80447 = c[2]; Value y12_80448 = c[3]; Value r_80449 = c[4]; Value c2_80450 = c[5]; Value top2_80451 = c[6]; 
if (!truthy(get(self, NM(1701), SITE(119589)))) {
{
(void)({ const Value t181507 = self; ({ const Value t181508[] = {Value((num(X_80445) - num(r_80449))), add(X_80445, r_80449), y02_80447, y12_80448, Value((num(d_80446) - num(r_80449))), ({ const Value t181509[] = {c2_80450, Value(0.92)}; call(G.dim6_3307, undefined, t181509, uint32_t(2)); })}; invoke(t181507, NM(341), SITE(119590), t181508, uint32_t(6)); }); });
(void)({ const Value t181510 = self; ({ const Value t181511[] = {add(X_80445, Value((num(r_80449) * 0.5))), add(X_80445, r_80449), y02_80447, y12_80448, Value(((num(d_80446) - num(r_80449)) - 0.005)), ({ const Value t181512[] = {c2_80450, Value(0.76)}; call(G.dim6_3307, undefined, t181512, uint32_t(2)); })}; invoke(t181510, NM(341), SITE(119591), t181511, uint32_t(6)); }); });
return undefined;
}
}
double n3_80452 = 8.0;
{ double i_80456 = 0.0;
for (; (i_80456 < n3_80452); (i_80456 = (i_80456 + 1.0))) {
(void)({ const Value t181514 = self; ({ const Value t181515[] = {listed({f13337(Value(i_80456), y02_80447, X_80445, r_80449, d_80446), f13337(Value((i_80456 + 1.0)), y02_80447, X_80445, r_80449, d_80446), f13337(Value((i_80456 + 1.0)), y12_80448, X_80445, r_80449, d_80446), f13337(Value(i_80456), y12_80448, X_80445, r_80449, d_80446)}), ({ const Value t181516[] = {c2_80450, Value((0.84 + (0.14 * std::cos((((i_80456 * M_PI) / 4.0) + 3.9)))))}; call(G.dim6_3307, undefined, t181516, uint32_t(2)); })}; invoke(t181514, NM(644), SITE(119592), t181515, uint32_t(2)); }); });
} }
if (truthy(top2_80451)) {
for (Walk t181517(listed({Value(0.0), Value(2.0), Value(4.0)})); t181517.next();) { Value i_80457 = t181517.now();
(void)({ const Value t181518 = self; ({ const Value t181519[] = {listed({f13337(i_80457, y12_80448, X_80445, r_80449, d_80446), f13337(add(i_80457, Value(1.0)), y12_80448, X_80445, r_80449, d_80446), f13337(add(i_80457, Value(2.0)), y12_80448, X_80445, r_80449, d_80446), (equal(i_80457, Value(4.0)) ? f13337(Value(7.0), y12_80448, X_80445, r_80449, d_80446) : f13337(add(i_80457, Value(3.0)), y12_80448, X_80445, r_80449, d_80446))}), ({ const Value t181520[] = {c2_80450, Value(1.06)}; call(G.dim6_3307, undefined, t181520, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181518, NM(644), SITE(119593), t181519, uint32_t(4)); }); });
}
}
return undefined;
}
// r 105564
double f13495(double i_81380, Value p_81376) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t184017[] = {p_81376, Value(i_81380), Value(32.0)}; call(G.hash_226, undefined, t184017, uint32_t(3)); }))));
}
// function 106087
Value w13595(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_81853 = c.fn->held_()[0]; const Value F6_81858 = c.fn->held_()[1]; const Value s2_81882 = c.fn->held_()[2]; const Value side7_81879 = c.fn->held_()[3];  Value v_81883 = c[0]; 
return ({ const Value t184978 = self; ({ const Value t184979[] = {h4_81853, ({ const Value t184980[] = {s2_81882}; call(F6_81858, undefined, t184980, uint32_t(1)); }), Value((num(side7_81879) * num(({ const Value t184981 = v_81883; truthy(t184981) ? t184981 : Value(0.01); }))))}; invoke(t184978, NM(249), SITE(121479), t184979, uint32_t(3)); }); });
}
// function 106186
Value w13617(const Call& c) { (void)c;     Value f3_82038 = c[0]; 
return add(get(f3_82038, NM(1678), SITE(121542)), Value(0.5));
}
// ground 106347
Value w13653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82255 = c[0]; Value l_82256 = c[1]; Value st4_82257 = c[2]; Value rows3_82258 = c[3]; Value deep4_82259 = c[4]; Value U2_82260 = c[5]; Value stopNear_82261 = c[6]; Value clip2_82262 = c[7]; 
const Value t185336 = k_82255; needObject(t185336); Value band5_82263 = get(t185336, NM(568), SITE(121644)); Value F6_82264 = get(t185336, NM(283), SITE(121645)); Value fine_82265 = get(t185336, NM(832), SITE(121646));
for (Walk t185337(listed({Value((-1.0)), Value(1.0)})); t185337.next();) { Value side7_82266 = t185337.now();
{
Value o_82267 = Value(function(w13654, "o", 1, {clip2_82262, side7_82266, k_82255}, 2)); Value pave2_82268 = get(st4_82257, NM(1609), SITE(121647)); Value lawn_82269 = ({ const Value t185338 = get(st4_82257, NM(887), SITE(121648)); truthy(t185338) ? t185338 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two7_82270 = ({ const Value t185339 = get(st4_82257, NM(1608), SITE(121649)); truthy(t185339) ? t185339 : lawn_82269; });
(void)({ const Value t185340[] = {l_82256, f13654(Value(35.6), clip2_82262, side7_82266, k_82255), Value(0.0), f13654(Value(36.0), clip2_82262, side7_82266, k_82255), Value(0.0), f13657(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_82266, stopNear_82261), add(U2_82260, Value(3.0))}; call(band5_82263, undefined, t185340, uint32_t(7)); });
(void)({ const Value t185341[] = {l_82256, f13654(Value(36.0), clip2_82262, side7_82266, k_82255), Value(0.0), f13654(Value(36.0), clip2_82262, side7_82266, k_82255), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_82260, Value(3.0))}; call(band5_82263, undefined, t185341, uint32_t(7)); });
(void)({ const Value t185342[] = {l_82256, f13654(Value(36.0), clip2_82262, side7_82266, k_82255), Value(0.1), f13654(Value(43.0), clip2_82262, side7_82266, k_82255), Value(0.1), f13657(pave2_82268, side7_82266, stopNear_82261), add(U2_82260, Value(5.0))}; call(band5_82263, undefined, t185342, uint32_t(7)); });
(void)({ const Value t185343[] = {l_82256, f13654(Value(43.0), clip2_82262, side7_82266, k_82255), Value(0.1), f13654(Value(50.5), clip2_82262, side7_82266, k_82255), Value(0.1), f13657(pave2_82268, side7_82266, stopNear_82261), add(U2_82260, Value(5.0))}; call(band5_82263, undefined, t185343, uint32_t(7)); });
(void)({ const Value t185344[] = {l_82256, f13654(Value(50.5), clip2_82262, side7_82266, k_82255), Value(0.1), f13654(Value(53.0), clip2_82262, side7_82266, k_82255), Value(0.08), f13657(two7_82270, side7_82266, stopNear_82261), add(U2_82260, Value((truthy(get(st4_82257, NM(1608), SITE(121650))) ? 5.0 : 0.0)))}; call(band5_82263, undefined, t185344, uint32_t(7)); });
(void)({ const Value t185345[] = {l_82256, f13654(Value(53.0), clip2_82262, side7_82266, k_82255), Value(0.08), f13654(Value(61.5), clip2_82262, side7_82266, k_82255), Value(0.02), f13657(lawn_82269, side7_82266, stopNear_82261), add(U2_82260, Value(((({ Value t185350 = ({ const Value t185346 = global(NM(14), SITE(121651)); ({ Arr* t185347 = array(1); spread(t185347, lawn_82269); const Value t185347r = invoke(t185346, NM(288), SITE(121652), t185347->a, uint32_t(t185347->n)); keep(t185347); t185347r; }); }); (num(t185350) - num(({ const Value t185348 = global(NM(14), SITE(121653)); ({ Arr* t185349 = array(1); spread(t185349, lawn_82269); const Value t185349r = invoke(t185348, NM(287), SITE(121654), t185349->a, uint32_t(t185349->n)); keep(t185349); t185349r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band5_82263, undefined, t185345, uint32_t(7)); });
(void)({ const Value t185351[] = {l_82256, f13654(Value(61.5), clip2_82262, side7_82266, k_82255), Value(0.02), f13654(Value(62.0), clip2_82262, side7_82266, k_82255), Value((-0.3)), lawn_82269, U2_82260}; call(band5_82263, undefined, t185351, uint32_t(7)); });
Value z_82272 = Value(62.0);
for (Walk t185352(rows3_82258); t185352.next();) { const Value t185353 = listOf(t185352.now()); Value z1_82281 = element(t185353, 0.0); Value q2_82282 = element(t185353, 1.0);
{
if (less(z1_82281, z_82272, 2)) {
continue;
}
double n3_82283 = (truthy(fine_82265) ? Jmax(1.0, Jround(((num(z1_82281) - num(z_82272)) / 60.0))) : 1.0);
if (truthy(q2_82282)) {
{ double e_82284 = 0.0;
for (; (e_82284 < n3_82283); (e_82284 = (e_82284 + 1.0))) {
(void)({ const Value t185355[] = {l_82256, f13654(({ const Value t185356[] = {z_82272, z1_82281, Value((e_82284 / n3_82283))}; call(G.mix3_223, undefined, t185356, uint32_t(3)); }), clip2_82262, side7_82266, k_82255), Value((-0.3)), f13654(({ const Value t185357[] = {z_82272, z1_82281, Value(((e_82284 + 1.0) / n3_82283))}; call(G.mix3_223, undefined, t185357, uint32_t(3)); }), clip2_82262, side7_82266, k_82255), Value((-0.3)), q2_82282, U2_82260}; call(band5_82263, undefined, t185355, uint32_t(7)); });
} }
} else {
(void)({ const Value t185358 = self; ({ const Value t185359[] = {k_82255, l_82256, o_82267, z_82272, z1_82281, U2_82260}; invoke(t185358, NM(1620), SITE(121655), t185359, uint32_t(6)); }); });
}
(void)(z_82272 = z1_82281);
if (less(z1_82281, deep4_82259, 3)) {
break;
}
}
}
(void)({ F6_82264; undefined; });
}
}
return undefined;
}
// rails 106504
Value w13719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82504 = c[0]; Value h4_82505 = c[1]; Value Q2_82506 = c[2]; Value l_82507 = c[3]; const Value t185660 = c[4]; needObject(t185660); Value z_82508 = get(t185660, NM(108), SITE(121881)); 
const Value t185661 = k_82504; needObject(t185661); Value band5_82509 = get(t185661, NM(568), SITE(121882)); Value fine_82510 = get(t185661, NM(832), SITE(121883)); Value m3_82511 = ({ const Value t185662 = l_82507; ({ const Value t185663[] = {Value(function(w13720, "", 1, {h4_82505}, 2))}; invoke(t185662, NM(52), SITE(121884), t185663, uint32_t(1)); }); });
if ((!truthy(fine_82510) || less(lengthOf(m3_82511, SITE(121885)), Value(2.0), 0))) {
return undefined;
}
Value o_82512 = Value(function(w13721, "o", 1, {Q2_82506, z_82508, self}, 2));
for (Walk t185664(listed({Value(0.85), Value(1.35)})); t185664.next();) { Value u_82516 = t185664.now();
(void)({ const Value t185665[] = {m3_82511, o_82512, u_82516, o_82512, add(u_82516, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3143), SITE(121886))}; call(band5_82509, undefined, t185665, uint32_t(7)); });
}
(void)({ const Value t185666[] = {m3_82511, o_82512, Value(0.1), o_82512, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3143), SITE(121887))}; call(band5_82509, undefined, t185666, uint32_t(7)); });
double s0_82513 = (std::ceil((num(element(m3_82511, 0.0)) / 5.0)) * 5.0);
{ Value s2_82517 = (less(Value(s0_82513), ({ const Value t185668 = m3_82511; ({ const Value t185669[] = {Value((-1.0))}; invoke(t185668, NM(53), SITE(121888), t185669, uint32_t(1)); }); }), 0) ? Value(s0_82513) : element(m3_82511, 0.0));
for (; ({ Value t185672 = s2_82517; less(t185672, ({ const Value t185670 = m3_82511; ({ const Value t185671[] = {Value((-1.0))}; invoke(t185670, NM(53), SITE(121889), t185671, uint32_t(1)); }); }), 0); }); (void)(s2_82517 = add(s2_82517, Value(5.0)))) {
(void)({ const Value t185673 = get(k_82504, NM(1146), SITE(121890)); ({ const Value t185674[] = {get(k_82504, NM(171), SITE(121891)), ({ const Value t185675 = k_82504; ({ const Value t185676[] = {s2_82517}; invoke(t185675, NM(283), SITE(121892), t185676, uint32_t(1)); }); }), Value(function(w13722, "", 3, {k_82504}, 2)), ({ const Value t185677[] = {({ const Value t185678 = k_82504; ({ const Value t185679[] = {s2_82517}; invoke(t185678, NM(283), SITE(121893), t185679, uint32_t(1)); }); })}; call(o_82512, undefined, t185677, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3143), SITE(121894))}; invoke(t185673, NM(882), SITE(121895), t185674, uint32_t(10)); }); });
} }
return undefined;
}
// v 106974
Value w13794(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_82931 = c.fn->held_()[0];  Value h4_82942 = c[0]; 
return Value(({ Value t186298 = ({ Value t186297 = get(d_82931, NM(8), SITE(122509)); add(t186297, Value(({ double t186296 = (num(element(get(d_82931, NM(82), SITE(122510)), 3.0)) - num(h4_82942)); (t186296 * num(get(d_82931, NM(554), SITE(122511)))); }))); }); (num(t186298) / num(get(self, NM(3148), SITE(122512)))); }));
}
// STRIP 108352
Value w13844(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3507;
}
// TREE 108353
Value w13845(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_3511);
}
// function 110045
Value w13920(const Call& c) { (void)c;   const Value sc_83354 = c.fn->held_()[0]; const Value out10_83355 = c.fn->held_()[1];  Value X_83360 = c[0]; 
return ({ const Value t187251 = sc_83354; ({ const Value t187252[] = {X_83360, out10_83355}; invoke(t187251, NM(173), SITE(123152), t187252, uint32_t(2)); }); });
}
// data 110413
Value w13942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t187354[] = {get(self, NM(96), SITE(123242)), Value(0.0), Value((num(get(self, NM(115), SITE(123243))) * 24.0))}; construct(global(NM(1137), SITE(123244)), t187354, uint32_t(3)); });
}
// function 111230
Value w14105(const Call& c) { (void)c;     Value i_84180 = c[0]; 
return Value(equal(get(i_84180, NM(56), SITE(124739)), TX(56)));
}
// X_ 111318
double f14121(double i_84278, Value slot_84279) { 
return ((i_84278 + 0.3) * num(slot_84279));
}
// function 111384
Value w14135(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value S03_84384 = c.fn->held_()[0]; const Value S110_84385 = c.fn->held_()[1]; const Value side7_84391 = c.fn->held_()[2]; const Value sd_84390 = c.fn->held_()[3]; const Value tun_84386 = c.fn->held_()[4]; const Value out10_84383 = c.fn->held_()[5]; const Value st4_84389 = c.fn->held_()[6]; const Value all6_84387 = c.fn->held_()[7];  Value z0_84392 = c[0]; Value e_84393 = c[1]; 
double G16_84394 = (9.0 + (num(e_84393) * 1.5));
{ double i_84395 = std::ceil((num(S03_84384) / G16_84394));
for (; less(Value((i_84395 * G16_84394)), S110_84385, 0); (i_84395 = (i_84395 + 1.0))) {
{
Value j_84396 = ({ Value t189263 = add(Value((i_84395 * 9.0)), e_84393); add(t189263, Value((less(side7_84391, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_84397 = ({ double t189266 = (num(S110_84385) - 0.01); Jmin(t189266, (({ double t189265 = i_84395; (t189265 + (0.8 * num(({ const Value t189264[] = {sd_84390, Value(86.0), j_84396}; call(G.hash_226, undefined, t189264, uint32_t(3)); })))); }) * G16_84394)); });
if (truthy(({ const Value t189270 = ({ const Value t189267 = tun_84386; ({ const Value t189268[] = {Value(function(w14136, "", 1, {Value(X_84397)}, 2))}; invoke(t189267, NM(55), SITE(124973), t189268, uint32_t(1)); }); }); truthy(t189270) ? t189270 : Value(less(({ const Value t189269 = get(out10_84383, NM(3191), SITE(124974)); truthy(t189269) ? t189269 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_84398 = (num(z0_84392) * (1.0 + (0.12 * num(({ const Value t189271[] = {sd_84390, Value(87.0), j_84396}; call(G.hash_226, undefined, t189271, uint32_t(3)); }))))); Value p_84399 = ({ const Value t189272 = self; ({ const Value t189273[] = {Value(X_84397), out10_84383}; invoke(t189272, NM(173), SITE(124975), t189273, uint32_t(2)); }); }); double lat2_84400 = (less(side7_84391, Value(0.0), 0) ? (30.0 - z_84398) : (num(add(get(p_84399, NM(1666), SITE(124976)), Value(z_84398))) - 47.5)); Value h4_84401 = ({ const Value t189274 = self; ({ const Value t189275[] = {p_84399, side7_84391, Value(std::fabs(lat2_84400)), Value(X_84397)}; invoke(t189274, NM(1166), SITE(124977), t189275, uint32_t(4)); }); });
if (((f3660(self, Value(X_84397), Value(z_84398), h4_84401, side7_84391) < 0.5) || (less(side7_84391, Value(0.0), 0) && !equal(({ const Value t189276 = self; ({ const Value t189277[] = {Value(X_84397), Value(z_84398), h4_84401}; invoke(t189276, NM(1472), SITE(124978), t189277, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_84402 = ({ const Value t189278[] = {Value(z_84398)}; call(G.rowOf2_3206, undefined, t189278, uint32_t(1)); }); double x__84403 = (X_84397 + (less(side7_84391, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_84404 = less(({ Value t189283 = ({ Value t189281 = ({ const Value t189279[] = {sd_84390, add(Value(3585.0), n3_84402), Value((x__84403 / 130.0))}; call(G.noise_227, undefined, t189279, uint32_t(3)); }); add(t189281, Value((0.3 * num(({ const Value t189280[] = {sd_84390, add(Value(3586.0), n3_84402), Value((x__84403 / 40.0))}; call(G.noise_227, undefined, t189280, uint32_t(3)); }))))); }); add(t189283, Value((0.4 * (num(({ const Value t189282[] = {sd_84390, Value(88.0), j_84396}; call(G.hash_226, undefined, t189282, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_84405 = ({ const Value t189284[] = {sd_84390, Value(89.0), j_84396}; call(G.hash_226, undefined, t189284, uint32_t(3)); }); Value q2_84406 = ({ const Value t189285 = st4_84389; ({ const Value t189286[] = {(leafy_84404 ? (less(k_84405, Value(0.7), 0) ? TX(8545) : TX(2260)) : TX(2330)), Value(std::floor((num(k_84405) * 4.0))), Value(double(i32(i_84395) & i32(1.0))), ({ Value t189288 = (less(get(self, NM(332), SITE(124979)), Value(0.25), 1) ? TX(2100) : TX(2)); add(t189288, ({ const Value t189287 = get(st4_84389, NM(1346), SITE(124980)); truthy(t189287) ? t189287 : TX(2); })); })}; invoke(t189285, NM(261), SITE(124981), t189286, uint32_t(4)); }); }); double T4_84407 = ({ double t189289 = (leafy_84404 ? (11.0 + (6.0 * num(k_84405))) : (17.0 + (9.0 * num(k_84405)))); (t189289 * (1.0 + (0.05 * num(e_84393)))); }); double half5_84408 = ((T4_84407 * 0.5) / num(get(q2_84406, NM(177), SITE(124982)))); Value lb_84409 = ({ const Value t189290[] = {p_84399, Value(lat2_84400)}; call(G.bow2_3193, undefined, t189290, uint32_t(2)); }); Value x_84410 = ({ Value t189291 = get(p_84399, NM(7), SITE(124983)); add(t189291, Value((num(get(p_84399, NM(128), SITE(124984))) * num(lb_84409)))); }); Value zq_84411 = ({ Value t189292 = get(p_84399, NM(108), SITE(124985)); add(t189292, Value((num(get(p_84399, NM(115), SITE(124986))) * num(lb_84409)))); }); double y02_84412 = (({ double t189293 = (num(h4_84401) - num(get(out10_84383, NM(8), SITE(124987)))); (t189293 - ((T4_84407 * 0.06) / num(get(q2_84406, NM(177), SITE(124988))))); }) - 0.3); double y12_84413 = (y02_84412 + (T4_84407 / num(get(q2_84406, NM(177), SITE(124989))))); Value a2_84414 = listed({Value((num(x_84410) - (num(get(p_84399, NM(128), SITE(124990))) * half5_84408))), Value(y02_84412), Value((num(zq_84411) - (num(get(p_84399, NM(115), SITE(124991))) * half5_84408)))}); Value b_84415 = listed({add(x_84410, Value((num(get(p_84399, NM(128), SITE(124992))) * half5_84408))), Value(y02_84412), add(zq_84411, Value((num(get(p_84399, NM(115), SITE(124993))) * half5_84408)))}); Value u0_84416 = add(get(q2_84406, NM(853), SITE(124994)), Value(0.001)); Value u1_84417 = add(get(q2_84406, NM(853), SITE(124995)), Value(0.124)); Value v0_84418 = add(get(q2_84406, NM(167), SITE(124996)), Value(0.124)); Value v1_84419 = add(get(q2_84406, NM(167), SITE(124997)), Value(0.001));
(void)({ const Value t189295 = add(({ const Value t189294 = get(out10_84383, NM(3191), SITE(124998)); truthy(t189294) ? t189294 : Value(0.0); }), Value(1.0)); set(out10_84383, NM(3191), t189295, SITE(124999)); t189295; });
(void)({ const Value t189296 = all6_84387; ({ const Value t189297[] = {listed({Value(X_84397), ({ Arr* t189298 = array(24); spread(t189298, a2_84414); t189298->push(u0_84416); t189298->push(v0_84418); spread(t189298, b_84415); t189298->push(u1_84417); t189298->push(v0_84418); t189298->push(element(b_84415, 0.0)); t189298->push(Value(y12_84413)); t189298->push(element(b_84415, 2.0)); t189298->push(u1_84417); t189298->push(v1_84419); spread(t189298, a2_84414); t189298->push(u0_84416); t189298->push(v0_84418); t189298->push(element(b_84415, 0.0)); t189298->push(Value(y12_84413)); t189298->push(element(b_84415, 2.0)); t189298->push(u1_84417); t189298->push(v1_84419); t189298->push(element(a2_84414, 0.0)); t189298->push(Value(y12_84413)); t189298->push(element(a2_84414, 2.0)); t189298->push(u0_84416); t189298->push(v1_84419); Value{t189298}; })})}; invoke(t189296, NM(2), SITE(125000), t189297, uint32_t(1)); }); });
}
} }
return undefined;
}
// one8 112190
Value w14236(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_85105 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_85101 = c.fn->held_()[1]; const Value c2_85095 = c.fn->held_()[2]; const Value W8_85097 = c.fn->held_()[3]; const Value H6_85098 = c.fn->held_()[4]; const Value q2_85094 = c.fn->held_()[5]; const Value F6_85099 = c.fn->held_()[6]; const Value a2_85096 = c.fn->held_()[7]; const double low9_85102 = num(c.fn->held_()[8]); Box* r_85103 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_85115 = c[0]; 
Value was_85116 = get(kind3_85105->v, NM(949), SITE(126830));
(void)({ const bool t190869 = true; set(kind3_85105->v, NM(949), Value(t190869), SITE(126831)); t190869; });
(void)({ const double t190870 = 0.0; set(get(stay_85101, NM(74), SITE(126832)), NM(54), Value(t190870), SITE(126833)); t190870; });
(void)({ const Value t190871 = c2_85095; invoke(t190871, NM(31), SITE(126834), nullptr, uint32_t(0)); });
{ Finally fin_190872([&] {
(void)({ const Value t190873 = c2_85095; invoke(t190873, NM(38), SITE(126835), nullptr, uint32_t(0)); });
(void)({ const Value t190874 = was_85116; set(kind3_85105->v, NM(949), t190874, SITE(126836)); t190874; });
});
{
(void)({ const Value t190875 = c2_85095; ({ const Value t190876[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t190875, NM(1039), SITE(126837), t190876, uint32_t(6)); }); });
if (truthy(dry6_85115)) {
{
(void)({ const Value t190877 = c2_85095; invoke(t190877, NM(159), SITE(126838), nullptr, uint32_t(0)); });
(void)({ const Value t190878 = c2_85095; ({ const Value t190879[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t190878, NM(214), SITE(126839), t190879, uint32_t(4)); }); });
(void)({ const Value t190880 = c2_85095; invoke(t190880, NM(290), SITE(126840), nullptr, uint32_t(0)); });
}
}
(void)(r_85103->v = ({ Value t190886 = made(SHAPE(1927), {Value(0.0), Value(0.0), W8_85097, H6_85098}); Value t190887 = get(self, NM(4), SITE(126841)); f1974(c2_85095, t190886, t190887, ({ Obj* t190881 = object(14); copyInto(t190881, get(q2_85094, NM(121), SITE(126842))); t190881->put(NM(123), ({ const Value t190882 = self; const Value t190884 = get(t190882, NM(1999), SITE(126843)); const Value t190885 = add(t190884, Value(0.2)); set(t190882, NM(1999), t190885, SITE(126844)); t190885; })); t190881->put(NM(1339), null); t190881->put(NM(53), Value(0.5)); t190881->put(NM(155), Value((num(F6_85099) / 30.0))); t190881->put(NM(1340), Value(1.0)); t190881->put(NM(197), Value(0.0)); t190881->put(NM(91), Value(0.0)); t190881->put(NM(854), Value(0.0)); t190881->put(NM(322), a2_85096); t190881->put(NM(295), TX(1268)); t190881->put(NM(450), Value(low9_85102)); t190881->put(NM(15), Value(true)); t190881->put(NM(914), stay_85101); Value{t190881}; })); }));
}
}
return undefined;
}
// size 112295
Value w14240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_85129 = c[0]; Value h4_85130 = c[1]; Value f3_85131 = c[2]; Value dpr2_85132 = c[3]; 
Value f1_85133 = ({ const Value t190914 = get(self, NM(88), SITE(126876)); truthy(t190914) ? t190914 : Value((less(w_85129, h4_85130, 1) ? (num(h4_85130) * 0.86) : (num(w_85129) * 0.76))); }); double wide4_85134 = Jmin(num(f3_85131), (num(f1_85133) * 0.85)); double up6_85135 = (((G.TOP7_3592 * num(h4_85130)) / wide4_85134) + 0.27); double half5_85136 = ({ double t190915 = std::atan(((num(w_85129) / 2.0) / wide4_85134)); (t190915 + G.EDGE3_3597); }); double B12_85137 = ((2.0 * half5_85136) * num(f1_85133)); double A3_85138 = ((up6_85135 + G.DOWN_3591) * num(f1_85133)); double q2_85139 = Jmin(Jmin(Jmin(num(dpr2_85132), 2.0), (2048.0 / B12_85137)), std::sqrt((2700000.0 / (A3_85138 * B12_85137)))); double W8_85140 = Jround((B12_85137 * q2_85139)); double H6_85141 = Jround((A3_85138 * q2_85139)); double F6_85142 = (num(f1_85133) * q2_85139);
if (truthy(({ const Value t190921 = ({ const Value t190920 = ({ const Value t190917 = ({ const Value t190916 = get(self, NM(770), SITE(126877)); !truthy(t190916) ? t190916 : Value((std::fabs((num(get(self, NM(770), SITE(126878))) - W8_85140)) < (W8_85140 * 0.1))); }); !truthy(t190917) ? t190917 : Value((std::fabs((num(get(self, NM(283), SITE(126879))) - F6_85142)) < (F6_85142 * 0.2))); }); !truthy(t190920) ? t190920 : Value((({ double t190919 = ({ Value t190918 = get(self, NM(200), SITE(126880)); (num(t190918) / num(get(self, NM(283), SITE(126881)))); }); (t190919 - G.DOWN_3591); }) > (up6_85135 - 0.1))); }); !truthy(t190921) ? t190921 : Value(less(get(self, NM(200), SITE(126882)), Value((H6_85141 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t190922 = W8_85140; set(self, NM(770), Value(t190922), SITE(126883)); t190922; });
(void)({ const double t190923 = H6_85141; set(self, NM(200), Value(t190923), SITE(126884)); t190923; });
(void)({ const double t190924 = F6_85142; set(self, NM(283), Value(t190924), SITE(126885)); t190924; });
(void)({ const bool t190925 = true; set(self, NM(3216), Value(t190925), SITE(126886)); t190925; });
return undefined;
}
// function 112372
Value w14246(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F6_85158 = c.fn->held_()[0]; const Value q2_85156 = c.fn->held_()[1]; const bool first3_85157 = truthy(c.fn->held_()[2]);  Value n3_85160 = c[0]; Value i_85161 = c[1]; 
Value t_85162 = ({ const Value t191009 = get(self, NM(1321), SITE(126980)); ({ const Value t191010[] = {get(n3_85160, NM(122), SITE(126981))}; invoke(t191009, NM(176), SITE(126982), t191010, uint32_t(1)); }); });
if (!truthy(t_85162)) {
return undefined;
}
Value e_85163 = ({ const Value t191011 = F6_85158; ({ const Value t191012[] = {get(n3_85160, NM(49), SITE(126983))}; invoke(t191011, NM(176), SITE(126984), t191012, uint32_t(1)); }); });
if (!truthy(e_85163)) {
(void)({ const Value t191013 = F6_85158; ({ const Value t191014[] = {get(n3_85160, NM(49), SITE(126985)), (e_85163 = made(SHAPE(2045), {({ Value t191015 = get(q2_85156, NM(95), SITE(126986)); add(t191015, get(n3_85160, NM(1203), SITE(126987))); }), get(n3_85160, NM(108), SITE(126988)), get(q2_85156, NM(77), SITE(126989)), t_85162, null, get(n3_85160, NM(122), SITE(126990)), Value(0.0), Value(0.0), (first3_85157 ? get(n3_85160, NM(272), SITE(126991)) : Value(0.0)), get(n3_85160, NM(221), SITE(126992)), ({ const Value t191016[] = {get(n3_85160, NM(221), SITE(126993))}; call(G.lifeOf_3598, undefined, t191016, uint32_t(1)); }), get(n3_85160, NM(4), SITE(126994)), get(n3_85160, NM(182), SITE(126995)), get(n3_85160, NM(1198), SITE(126996)), Value(0.0), Value(0.0)}))}; invoke(t191013, NM(179), SITE(126997), t191014, uint32_t(2)); }); });
} else {
{
(void)({ const Value t191017 = self; ({ const Value t191018[] = {e_85163, Value(({ Value t191019 = get(self, NM(53), SITE(126998)); (num(t191019) - num(get(e_85163, NM(77), SITE(126999)))); })), Value(0.0), get(self, NM(80), SITE(127000))}; invoke(t191017, NM(2504), SITE(127001), t191018, uint32_t(4)); }); });
double Z6_85164 = Jmax(600.0, ({ Value t191021 = get(n3_85160, NM(108), SITE(127002)); (num(t191021) - ({ Value t191020 = get(e_85163, NM(77), SITE(127003)); (num(t191020) - num(get(q2_85156, NM(77), SITE(127004)))); })); })); Value A3_85165 = ({ Value t191026 = get(self, NM(80), SITE(127005)); add(t191026, Value((({ Value t191025 = ({ const Value t191022[] = {Value(({ Value t191024 = ({ Value t191023 = get(q2_85156, NM(95), SITE(127006)); add(t191023, get(n3_85160, NM(1203), SITE(127007))); }); (num(t191024) - num(get(self, NM(80), SITE(127008)))); }))}; call(G.wrap_3593, undefined, t191022, uint32_t(1)); }); (num(t191025) * num(get(n3_85160, NM(108), SITE(127009)))); }) / Z6_85164))); });
(void)({ Value t191029 = e_85163; ({ const Value t191028 = ({ const Value t191027[] = {Value((num(A3_85165) - num(get(e_85163, NM(1385), SITE(127010)))))}; call(G.wrap_3593, undefined, t191027, uint32_t(1)); }); set(t191029, NM(926), t191028, SITE(127011)); t191028; }); });
(void)({ Value t191031 = e_85163; ({ const double t191030 = (Z6_85164 - num(get(e_85163, NM(108), SITE(127012)))); set(t191031, NM(533), Value(t191030), SITE(127013)); t191030; }); });
if (!equal(t_85162, ({ const Value t191032 = get(e_85163, NM(3228), SITE(127014)); truthy(t191032) ? t191032 : get(e_85163, NM(122), SITE(127015)); }))) {
{
if (truthy(get(e_85163, NM(3228), SITE(127016)))) {
{
(void)({ Value t191034 = e_85163; ({ const Value t191033 = get(e_85163, NM(3228), SITE(127017)); set(t191034, NM(122), t191033, SITE(127018)); t191033; }); });
(void)({ Value t191036 = e_85163; ({ const Value t191035 = get(e_85163, NM(2198), SITE(127019)); set(t191036, NM(110), t191035, SITE(127020)); t191035; }); });
}
}
(void)({ const Value t191037 = t_85162; set(e_85163, NM(3228), t191037, SITE(127021)); t191037; });
(void)({ Value t191039 = e_85163; ({ const Value t191038 = get(n3_85160, NM(122), SITE(127022)); set(t191039, NM(2198), t191038, SITE(127023)); t191038; }); });
(void)({ const double t191040 = 0.0; set(e_85163, NM(235), Value(t191040), SITE(127024)); t191040; });
}
}
}
}
(void)({ const Value t191041 = i_85161; set(e_85163, NM(115), t191041, SITE(127025)); t191041; });
(void)({ Value t191043 = e_85163; ({ const Value t191042 = get(n3_85160, NM(272), SITE(127026)); set(t191043, NM(101), t191042, SITE(127027)); t191042; }); });
(void)({ Value t191048 = e_85163; ({ const Value t191047 = ({ Value t191046 = get(n3_85160, NM(221), SITE(127028)); add(t191046, Value(({ double t191045 = ({ Value t191044 = get(e_85163, NM(77), SITE(127029)); (num(t191044) - num(get(q2_85156, NM(77), SITE(127030)))); }); (t191045 / num(get(n3_85160, NM(168), SITE(127031)))); }))); }); set(t191048, NM(221), t191047, SITE(127032)); t191047; }); });
(void)({ Value t191050 = e_85163; ({ const Value t191049 = get(n3_85160, NM(168), SITE(127033)); set(t191050, NM(168), t191049, SITE(127034)); t191049; }); });
(void)({ Value t191052 = e_85163; ({ const Value t191051 = get(n3_85160, NM(4), SITE(127035)); set(t191052, NM(3229), t191051, SITE(127036)); t191051; }); });
(void)({ Value t191054 = e_85163; ({ const Value t191053 = get(n3_85160, NM(182), SITE(127037)); set(t191054, NM(2920), t191053, SITE(127038)); t191053; }); });
(void)({ Value t191056 = e_85163; ({ const Value t191055 = get(n3_85160, NM(1198), SITE(127039)); set(t191056, NM(3230), t191055, SITE(127040)); t191055; }); });
(void)({ Value t191058 = e_85163; ({ const Value t191057 = get(n3_85160, NM(1175), SITE(127041)); set(t191058, NM(1175), t191057, SITE(127042)); t191057; }); });
return undefined;
}
// _ 112579
Value w14269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85272 = c[0]; Value col_85273 = c[1]; Value a2_85274 = c[2]; 
(void)({ Value t191380 = get(self, NM(128), SITE(127336)); ({ const Value t191379 = ({ const Value t191377 = self; ({ const Value t191378[] = {col_85273, a2_85274}; invoke(t191377, NM(233), SITE(127335), t191378, uint32_t(2)); }); }); set(t191380, NM(25), t191379, SITE(127337)); t191379; }); });
(void)({ const Value t191381 = get(self, NM(128), SITE(127338)); ({ const Value t191382[] = {p_85272}; invoke(t191381, NM(161), SITE(127339), t191382, uint32_t(1)); }); });
return undefined;
}
// need3 113872
double f14307(double q2_85415, Value b2_85416, Value h4_85408, Value y02_85410) { 
double a3_85417 = (-9.0);
{ double i_85418 = 3.0;
for (; ({ double t191634 = i_85418; less(Value(t191634), lengthOf(get(h4_85408, NM(404), SITE(127490)), SITE(127491)), 0); }); (i_85418 = (i_85418 + 1.0))) {
(void)(a3_85417 = ({ double t191637 = a3_85417; Jmax(t191637, (num(({ double t191636 = (q2_85415 * num(add(Value((i_85418 * 0.05)), b2_85416))); add(Value(t191636), ({ Value t191635 = get(h4_85408, NM(404), SITE(127492)); element(t191635, i_85418); })); })) - num(y02_85410))); }));
} }
return a3_85417;
}
// ov 113906
Value w14317(const Call& c) { Globals& G = *now_; (void)c;     Value x_85458 = c[0]; Value y_85459 = c[1]; Value a2_85460 = c[2]; Value t191671 = c[3]; if (t191671.undef()) t191671 = a2_85460; Value b_85461 = t191671; 
return glue({TX(1643), ({ const Value t191672[] = {Value((num(x_85458) - num(a2_85460)))}; call(G.N4_3625, undefined, t191672, uint32_t(1)); }), TX(1), ({ const Value t191673[] = {y_85459}; call(G.N4_3625, undefined, t191673, uint32_t(1)); }), TX(8823), ({ const Value t191674[] = {a2_85460}; call(G.N4_3625, undefined, t191674, uint32_t(1)); }), TX(1), ({ const Value t191675[] = {b_85461}; call(G.N4_3625, undefined, t191675, uint32_t(1)); }), TX(2595), ({ const Value t191676[] = {Value((2.0 * num(a2_85460)))}; call(G.N4_3625, undefined, t191676, uint32_t(1)); }), TX(8824), ({ const Value t191677[] = {a2_85460}; call(G.N4_3625, undefined, t191677, uint32_t(1)); }), TX(1), ({ const Value t191678[] = {b_85461}; call(G.N4_3625, undefined, t191678, uint32_t(1)); }), TX(2595), ({ const Value t191679[] = {Value(((-2.0) * num(a2_85460)))}; call(G.N4_3625, undefined, t191679, uint32_t(1)); }), TX(8825)});
}
// beam 114463
Value w14360(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85591 = c[0]; Value x_85592 = c[1]; Value y02_85593 = c[2]; Value y12_85594 = c[3]; Value l_85595 = c[4]; Value t192100 = c[5]; if (t192100.undef()) t192100 = l_85595; Value r_85596 = t192100; 
(void)({ const Value t192101 = P14_85591; ({ const Value t192102[] = {({ const Value t192103[] = {Value((-num(x_85592))), Value((num(y02_85593) - 3.0)), x_85592, add(y02_85593, Value(1.0)), Value(1.0)}; call(G.bx_3628, undefined, t192103, uint32_t(5)); }), TX(2510)}; invoke(t192101, NM(181), SITE(127623), t192102, uint32_t(2)); }); });
for (Walk t192104(listed({listed({Value((-1.0)), l_85595}), listed({Value(1.0), r_85596})})); t192104.next();) { const Value t192105 = listOf(t192104.now()); Value k_85597 = element(t192105, 0.0); Value col_85598 = element(t192105, 1.0);
{
Value d_85599 = (less(k_85597, Value(0.0), 0) ? ({ const Value t192106[] = {Value((-num(x_85592))), y02_85593, Value((-6.0)), y12_85594, Value(3.0)}; call(G.bx_3628, undefined, t192106, uint32_t(5)); }) : ({ const Value t192107[] = {Value(6.0), y02_85593, x_85592, y12_85594, Value(3.0)}; call(G.bx_3628, undefined, t192107, uint32_t(5)); }));
(void)({ const Value t192108 = P14_85591; ({ const Value t192109[] = {d_85599, col_85598}; invoke(t192108, NM(181), SITE(127624), t192109, uint32_t(2)); }); });
(void)({ const Value t192110 = P14_85591; ({ const Value t192111[] = {d_85599, y02_85593, y12_85594, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t192110, NM(236), SITE(127625), t192111, uint32_t(4)); }); });
(void)({ const Value t192112 = P14_85591; ({ const Value t192113[] = {d_85599, Value(0.4), TX(1424), Value(0.7)}; invoke(t192112, NM(183), SITE(127626), t192113, uint32_t(4)); }); });
}
}
(void)({ const Value t192114 = P14_85591; ({ const Value t192115[] = {({ const Value t192116[] = {Value((-6.0)), y02_85593, Value(6.0), Value((num(y12_85594) - 1.0)), Value(1.0)}; call(G.bx_3628, undefined, t192116, uint32_t(5)); }), TX(2549), Value(0.8)}; invoke(t192114, NM(181), SITE(127627), t192115, uint32_t(3)); }); });
return undefined;
}
// nose 116141
Value w14489(const Call& c) { (void)c;   const Value q2_85885 = c.fn->held_()[0];  Value P14_85886 = c[0]; 
(void)({ Value t193963 = get(q2_85885, NM(77), SITE(128134)); f4590(P14_85886, t193963, get(q2_85885, NM(2517), SITE(128135))); });
return undefined;
}
// first 118099
Value w14624(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86270 = c[0]; Value back5_86271 = c[1]; 
(void)({ const Value t196174 = P14_86270; ({ const Value t196175[] = {({ const Value t196176[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx_3628, undefined, t196176, uint32_t(5)); }), TX(2549)}; invoke(t196174, NM(96), SITE(128867), t196175, uint32_t(2)); }); });
(void)({ const Value t196177 = P14_86270; ({ const Value t196178[] = {TX(9117), Value(0.7), TX(1424), Value(0.4)}; invoke(t196177, NM(1805), SITE(128868), t196178, uint32_t(4)); }); });
if (!truthy(back5_86271)) {
{
(void)({ const Value t196179 = P14_86270; ({ const Value t196180[] = {({ const Value t196181[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx_3628, undefined, t196181, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t196179, NM(181), SITE(128869), t196180, uint32_t(2)); }); });
(void)({ Value t196182 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t196183 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4578(P14_86270, Value(0.0), Value(160.0), 1.0, t196182, t196183, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t196184 = P14_86270; ({ const Value t196185[] = {({ const Value t196186[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx_3628, undefined, t196186, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t196184, NM(96), SITE(128870), t196185, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t196187 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t196188 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4578(P14_86270, Value(0.0), Value(160.0), 1.0, t196187, t196188, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_86273 = ({ const Value t196189[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx_3628, undefined, t196189, uint32_t(5)); });
(void)({ const Value t196190 = P14_86270; ({ const Value t196191[] = {d_86273, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t196190, NM(181), SITE(128871), t196191, uint32_t(2)); }); });
(void)({ const Value t196192 = P14_86270; ({ const Value t196193[] = {d_86273, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196192, NM(236), SITE(128872), t196193, uint32_t(4)); }); });
(void)({ const Value t196194 = P14_86270; ({ const Value t196195[] = {d_86273, Value(0.6), TX(1424), Value(0.7)}; invoke(t196194, NM(183), SITE(128873), t196195, uint32_t(4)); }); });
}
}
Value r_86272 = ({ const Value t196196[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t196196, uint32_t(7)); });
(void)({ const Value t196197 = P14_86270; ({ const Value t196198[] = {r_86272, TX(2562)}; invoke(t196197, NM(181), SITE(128874), t196198, uint32_t(2)); }); });
(void)({ const Value t196199 = P14_86270; ({ const Value t196200[] = {r_86272, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196199, NM(236), SITE(128875), t196200, uint32_t(4)); }); });
(void)({ const Value t196201 = P14_86270; ({ const Value t196202[] = {r_86272, Value(0.5), TX(1424), Value(0.5)}; invoke(t196201, NM(183), SITE(128876), t196202, uint32_t(4)); }); });
return undefined;
}
// function 118551
Value w14665(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86354 = c.fn->held_()[0];   
return ({ const Value t196663[] = {P14_86354, listed({listed({Value((-50.0)), Value(268.0), Value(0.0)}), listed({Value(44.0), Value(270.0), Value(2.0)})}), Value(0.9)}; call(G.crowd2_3741, undefined, t196663, uint32_t(3)); });
}
// face 118743
Value w14683(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86389 = c[0]; 
(void)({ const Value t196855 = P14_86389; ({ const Value t196856[] = {({ const Value t196857[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3628, undefined, t196857, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196855, NM(181), SITE(129063), t196856, uint32_t(3)); }); });
return undefined;
}
// pts2 118914
Value w14701(const Call& c) { (void)c;     Value t_86418 = c[0]; 
return ({ const Value t197006 = ({ const Value t197004 = ({ const Value t197003 = t_86418; invoke(t197003, NM(1056), SITE(129104), nullptr, uint32_t(0)); }); ({ const Value t197005[] = {regex(TX(1388), "")}; invoke(t197004, NM(20), SITE(129105), t197005, uint32_t(1)); }); }); ({ const Value t197007[] = {Value(function(w14702, "", 1, {}, 2))}; invoke(t197006, NM(16), SITE(129106), t197007, uint32_t(1)); }); });
}
// vent6 120983
Value f14774(double x_86948, double y_86949, double r_86950, Value P14_86939) { Globals& G = *now_; 
(void)({ const Value t201361 = P14_86939; ({ const Value t201362[] = {({ const Value t201363[] = {Value(x_86948), Value(y_86949), Value((r_86950 + 1.2))}; call(G.ring3_3760, undefined, t201363, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t201361, NM(181), SITE(130621), t201362, uint32_t(2)); }); });
(void)({ const Value t201364 = P14_86939; ({ const Value t201365[] = {({ const Value t201366[] = {Value(x_86948), Value(y_86949), Value((r_86950 + 0.9))}; call(G.ring3_3760, undefined, t201366, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t201364, NM(183), SITE(130622), t201365, uint32_t(4)); }); });
(void)({ const Value t201367 = P14_86939; ({ const Value t201368[] = {({ const Value t201369[] = {Value(x_86948), Value(y_86949), Value((r_86950 + 0.1))}; call(G.ring3_3760, undefined, t201369, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t201367, NM(181), SITE(130623), t201368, uint32_t(2)); }); });
(void)({ const Value t201370 = P14_86939; ({ const Value t201371[] = {({ const Value t201372[] = {Value(x_86948), Value(y_86949), Value((r_86950 - 0.7))}; call(G.ring3_3760, undefined, t201372, uint32_t(3)); }), TX(2549)}; invoke(t201370, NM(181), SITE(130624), t201371, uint32_t(2)); }); });
(void)({ const Value t201373 = P14_86939; ({ const Value t201374[] = {({ const Value t201375[] = {Value(x_86948), Value(y_86949), Value((r_86950 - 1.4))}; call(G.ring3_3760, undefined, t201375, uint32_t(3)); }), TX(1424)}; invoke(t201373, NM(181), SITE(130625), t201374, uint32_t(2)); }); });
{ double q2_86951 = 0.0;
for (; (q2_86951 < 5.0); (q2_86951 = (q2_86951 + 1.0))) {
{
double a2_86952 = (((q2_86951 * M_PI) * 0.4) + 0.3);
(void)({ const Value t201377 = P14_86939; ({ const Value t201378[] = {glue({TX(1643), Value(x_86948), TX(1), Value(y_86949), TX(2502), Value((x_86948 + (std::cos(a2_86952) * (r_86950 - 1.6)))), TX(1), Value((y_86949 + (std::sin(a2_86952) * (r_86950 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t201377, NM(183), SITE(130626), t201378, uint32_t(4)); }); });
}
} }
return undefined;
}
// box7 123523
Value w14896(const Call& c) { (void)c;     Value x_87560 = c[0]; Value y_87561 = c[1]; Value w_87562 = c[2]; Value h4_87563 = c[3]; Value t206360 = c[4]; if (t206360.undef()) t206360 = Value(0.0); Value r_87564 = t206360; 
return glue({TX(1643), add(Value((num(x_87560) - (num(w_87562) / 2.0))), r_87564), TX(1), Value((num(y_87561) - (num(h4_87563) / 2.0))), TX(2506), Value((num(w_87562) - (2.0 * num(r_87564)))), TX(2613), r_87564, TX(2614), r_87564, TX(1), r_87564, TX(2507), Value((num(h4_87563) - (2.0 * num(r_87564)))), TX(9153), r_87564, TX(197), Value((-num(r_87564))), TX(1), r_87564, TX(2506), Value(((2.0 * num(r_87564)) - num(w_87562))), TX(2613), Value((-num(r_87564))), TX(2614), Value((-num(r_87564))), TX(1), Value((-num(r_87564))), TX(2507), Value(((2.0 * num(r_87564)) - num(h4_87563))), TX(9153), Value((-num(r_87564))), TX(197), r_87564, TX(1), Value((-num(r_87564))), TX(2503)});
}
// front 125227
Value w14985(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88055 = c[0]; 
(void)({ const Value t209217 = P14_88055; ({ const Value t209218[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t209217, NM(539), SITE(133428), t209218, uint32_t(3)); }); });
(void)({ const Value t209219 = P14_88055; ({ const Value t209220[] = {TX(11547), TX(1424)}; invoke(t209219, NM(181), SITE(133429), t209220, uint32_t(2)); }); });
Value O2_88056 = ({ const Value t209221[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull5_3865, undefined, t209221, uint32_t(1)); });
(void)({ const Value t209222[] = {P14_88055, O2_88056, Value(84.0), Value(137.0)}; call(G.shell3_3869, undefined, t209222, uint32_t(4)); });
(void)({ const Value t209223[] = {P14_88055, ({ const Value t209224[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3865, undefined, t209224, uint32_t(1)); }), ({ const Value t209225[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3865, undefined, t209225, uint32_t(1)); }), Value(89.0), Value(130.0), listed({listed({Value(17.0), Value(90.0), Value(20.0), Value(14.0)})})}; call(G.pane7_3870, undefined, t209223, uint32_t(6)); });
(void)({ const Value t209226 = P14_88055; ({ const Value t209227[] = {TX(11548), Value(0.9), TX(1424)}; invoke(t209226, NM(183), SITE(133430), t209227, uint32_t(3)); }); });
(void)({ const Value t209228 = P14_88055; ({ const Value t209229[] = {TX(11549), Value(0.9), TX(1424)}; invoke(t209228, NM(183), SITE(133431), t209229, uint32_t(3)); }); });
(void)({ const Value t209230 = P14_88055; ({ const Value t209231[] = {({ const Value t209232[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull5_3865, undefined, t209232, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.35), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t209230, NM(236), SITE(133432), t209231, uint32_t(4)); }); });
(void)({ const Value t209233 = P14_88055; ({ const Value t209234[] = {TX(11550), Value(0.55), TX(2505), Value(0.8)}; invoke(t209233, NM(1805), SITE(133433), t209234, uint32_t(4)); }); });
(void)({ const Value t209235 = P14_88055; ({ const Value t209236[] = {TX(11551), Value(0.6), TX(2505), Value(0.5)}; invoke(t209235, NM(1805), SITE(133434), t209236, uint32_t(4)); }); });
(void)({ const Value t209237 = P14_88055; ({ const Value t209238[] = {TX(11552), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.05)})})}; invoke(t209237, NM(1806), SITE(133435), t209238, uint32_t(4)); }); });
(void)({ const Value t209239 = P14_88055; ({ const Value t209240[] = {TX(11553), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t209239, NM(1806), SITE(133436), t209240, uint32_t(4)); }); });
Value G16_88057 = ({ const Value t209241[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3865, undefined, t209241, uint32_t(1)); });
(void)({ const Value t209242 = P14_88055; ({ const Value t209243[] = {G16_88057, TX(1424)}; invoke(t209242, NM(181), SITE(133437), t209243, uint32_t(2)); }); });
{ double y_88058 = 54.0;
for (; (y_88058 < 70.0); (void)(y_88058 = (y_88058 + 2.0))) {
(void)({ const Value t209245 = P14_88055; ({ const Value t209246[] = {glue({TX(11554), Value(y_88058), TX(2502), Value((((y_88058 < 57.0) || (y_88058 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_88058)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t209245, NM(1805), SITE(133438), t209246, uint32_t(4)); }); });
} }
(void)({ const Value t209247[] = {P14_88055, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_3875, undefined, t209247, uint32_t(4)); });
(void)({ const Value t209248[] = {P14_88055, Value(61.4), Value(61.4), Value(7.5), TX(180)}; call(G.glassRound_3875, undefined, t209248, uint32_t(5)); });
(void)({ const Value t209249 = P14_88055; ({ const Value t209250[] = {({ const Value t209251[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3867, undefined, t209251, uint32_t(5)); }), TX(1423)}; invoke(t209249, NM(96), SITE(133439), t209250, uint32_t(2)); }); });
(void)({ const Value t209252 = P14_88055; ({ const Value t209253[] = {({ const Value t209254[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3867, undefined, t209254, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t209252, NM(1806), SITE(133440), t209253, uint32_t(4)); }); });
(void)({ const Value t209255 = P14_88055; ({ const Value t209256[] = {({ const Value t209257[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_3867, undefined, t209257, uint32_t(5)); }), TX(1424)}; invoke(t209255, NM(96), SITE(133441), t209256, uint32_t(2)); }); });
for (Walk t209258(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t209258.next();) { Value x_88059 = t209258.now();
(void)({ const Value t209259 = P14_88055; ({ const Value t209260[] = {glue({TX(1643), x_88059, TX(11555), x_88059, TX(11556)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t209259, NM(1805), SITE(133442), t209260, uint32_t(4)); }); });
}
(void)({ const Value t209261 = P14_88055; ({ const Value t209262[] = {TX(11557), Value(1.0), TX(2505), Value(0.95)}; invoke(t209261, NM(183), SITE(133443), t209262, uint32_t(4)); }); });
(void)({ const Value t209263 = P14_88055; ({ const Value t209264[] = {({ const Value t209265[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull5_3865, undefined, t209265, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(1446), Value(0.0)}), listed({Value(0.75), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t209263, NM(236), SITE(133444), t209264, uint32_t(4)); }); });
(void)({ const Value t209266 = P14_88055; ({ const Value t209267[] = {TX(11558), TX(1424)}; invoke(t209266, NM(181), SITE(133445), t209267, uint32_t(2)); }); });
(void)({ const Value t209268 = P14_88055; ({ const Value t209269[] = {TX(11559), TX(1424)}; invoke(t209268, NM(96), SITE(133446), t209269, uint32_t(2)); }); });
(void)({ const Value t209270 = P14_88055; ({ const Value t209271[] = {({ const Value t209272[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_3867, undefined, t209272, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t209270, NM(96), SITE(133447), t209271, uint32_t(3)); }); });
(void)({ const Value t209273 = P14_88055; ({ const Value t209274[] = {TX(1857), ({ const Value t209275[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_3867, undefined, t209275, uint32_t(5)); })}; invoke(t209273, NM(257), SITE(133448), t209274, uint32_t(2)); }); });
for (Walk t209276(listed({Value(57.0), Value(60.4), Value(63.8)})); t209276.next();) { Value x_88060 = t209276.now();
(void)({ const Value t209277 = P14_88055; ({ const Value t209278[] = {glue({TX(1643), x_88060, TX(11560), x_88060, TX(11561)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t209277, NM(1805), SITE(133449), t209278, uint32_t(4)); }); });
}
(void)({ const Value t209279 = P14_88055; ({ const Value t209280[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t209279, NM(573), SITE(133450), t209280, uint32_t(4)); }); });
(void)({ const Value t209281 = P14_88055; ({ const Value t209282[] = {TX(11562), Value(0.5), TX(2505), Value(0.55)}; invoke(t209281, NM(183), SITE(133451), t209282, uint32_t(4)); }); });
(void)({ const Value t209283 = P14_88055; ({ const Value t209284[] = {({ const Value t209285[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_3867, undefined, t209285, uint32_t(5)); }), TX(1424)}; invoke(t209283, NM(96), SITE(133452), t209284, uint32_t(2)); }); });
(void)({ const Value t209286 = P14_88055; ({ const Value t209287[] = {({ const Value t209288[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_3867, undefined, t209288, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t209286, NM(96), SITE(133453), t209287, uint32_t(2)); }); });
{ double x_88061 = 56.4;
for (; (x_88061 < 69.0); (void)(x_88061 = (x_88061 + 1.8))) {
(void)({ const Value t209290 = P14_88055; ({ const Value t209291[] = {glue({TX(1643), Value(x_88061), TX(11563), Value(x_88061), TX(11564)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t209290, NM(1805), SITE(133454), t209291, uint32_t(4)); }); });
} }
for (Walk t209292(listed({Value(28.0), Value(30.4), Value(32.8)})); t209292.next();) { Value y_88062 = t209292.now();
(void)({ const Value t209293 = P14_88055; ({ const Value t209294[] = {glue({TX(11565), y_88062, TX(9903), y_88062}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t209293, NM(1805), SITE(133455), t209294, uint32_t(4)); }); });
}
(void)({ const Value t209295 = P14_88055; ({ const Value t209296[] = {({ const Value t209297[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_3867, undefined, t209297, uint32_t(5)); }), TX(1424)}; invoke(t209295, NM(181), SITE(133456), t209296, uint32_t(2)); }); });
(void)({ const Value t209298 = P14_88055; ({ const Value t209299[] = {({ const Value t209300[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3867, undefined, t209300, uint32_t(5)); }), TX(1424)}; invoke(t209298, NM(181), SITE(133457), t209299, uint32_t(2)); }); });
for (Walk t209301(listed({Value((-7.6)), Value(7.6)})); t209301.next();) { Value x_88063 = t209301.now();
(void)({ const Value t209302 = P14_88055; ({ const Value t209303[] = {glue({TX(1643), x_88063, TX(11566), x_88063, TX(11567)}), Value(0.7), TX(1446), Value(0.9)}; invoke(t209302, NM(183), SITE(133458), t209303, uint32_t(4)); }); });
}
(void)({ const Value t209304 = P14_88055; ({ const Value t209305[] = {({ const Value t209306[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull5_3865, undefined, t209306, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(0.55), TX(1446), Value(0.0)}), listed({Value(0.9), TX(1355), Value(0.32)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t209304, NM(236), SITE(133459), t209305, uint32_t(4)); }); });
(void)({ const Value t209307 = P14_88055; ({ const Value t209308[] = {({ const Value t209309[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3867, undefined, t209309, uint32_t(5)); }), TX(1424)}; invoke(t209307, NM(181), SITE(133460), t209308, uint32_t(2)); }); });
for (Walk t209310(listed({Value((-7.6)), Value(7.6)})); t209310.next();) { Value x_88064 = t209310.now();
(void)({ const Value t209311 = P14_88055; ({ const Value t209312[] = {glue({TX(1643), x_88064, TX(11566), x_88064, TX(11567)}), Value(0.7), TX(1416), Value(1.0)}; invoke(t209311, NM(183), SITE(133461), t209312, uint32_t(4)); }); });
}
return undefined;
}
// dash 125565
Value w14995(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88103 = c[0]; 
(void)({ const Value t209838[] = {P14_88103, TX(11695), Value((-28.0)), Value((-15.8))}; call(G.lid3_3879, undefined, t209838, uint32_t(4)); });
(void)({ const Value t209839 = P14_88103; ({ const Value t209840[] = {TX(11696), Value(0.5), TX(1424), Value(0.8)}; invoke(t209839, NM(183), SITE(133667), t209840, uint32_t(4)); }); });
(void)({ const Value t209841 = P14_88103; ({ const Value t209842[] = {TX(11697), Value(0.5), TX(1424), Value(0.7)}; invoke(t209841, NM(183), SITE(133668), t209842, uint32_t(4)); }); });
Value c2_88104 = TX(11698);
(void)({ const Value t209843 = P14_88103; ({ const Value t209844[] = {c2_88104, TX(1424)}; invoke(t209843, NM(181), SITE(133669), t209844, uint32_t(2)); }); });
(void)({ const Value t209845 = P14_88103; ({ const Value t209846[] = {c2_88104, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t209845, NM(236), SITE(133670), t209846, uint32_t(4)); }); });
(void)({ const Value t209847 = P14_88103; ({ const Value t209848[] = {c2_88104, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t209847, NM(183), SITE(133671), t209848, uint32_t(4)); }); });
(void)({ const Value t209849 = P14_88103; ({ const Value t209850[] = {TX(11699), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t209849, NM(181), SITE(133672), t209850, uint32_t(2)); }); });
(void)({ const Value t209851 = P14_88103; ({ const Value t209852[] = {TX(11700), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t209851, NM(181), SITE(133673), t209852, uint32_t(2)); }); });
(void)({ const Value t209853 = P14_88103; ({ const Value t209854[] = {TX(11701), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t209853, NM(183), SITE(133674), t209854, uint32_t(4)); }); });
(void)({ const Value t209855 = P14_88103; ({ const Value t209856[] = {({ const Value t209857[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_3867, undefined, t209857, uint32_t(5)); }), TX(1424)}; invoke(t209855, NM(181), SITE(133675), t209856, uint32_t(2)); }); });
(void)({ const Value t209858 = P14_88103; ({ const Value t209859[] = {({ const Value t209860[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_3867, undefined, t209860, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t209858, NM(236), SITE(133676), t209859, uint32_t(4)); }); });
(void)({ const Value t209861 = P14_88103; ({ const Value t209862[] = {({ const Value t209863[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_3868, undefined, t209863, uint32_t(3)); }), TX(2549)}; invoke(t209861, NM(181), SITE(133677), t209862, uint32_t(2)); }); });
(void)({ const Value t209864 = P14_88103; ({ const Value t209865[] = {({ const Value t209866[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_3868, undefined, t209866, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209864, NM(181), SITE(133678), t209865, uint32_t(2)); }); });
for (Walk t209867(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t209867.next();) { Value x_88105 = t209867.now();
(void)({ const Value t209868 = P14_88103; ({ const Value t209869[] = {({ const Value t209870[] = {Value((num(x_88105) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_3867, undefined, t209870, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t209868, NM(181), SITE(133679), t209869, uint32_t(2)); }); });
}
(void)({ const Value t209871[] = {P14_88103, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_3876, undefined, t209871, uint32_t(6)); });
(void)({ const Value t209872[] = {P14_88103, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent5_3876, undefined, t209872, uint32_t(6)); });
(void)({ const Value t209873[] = {P14_88103, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_3876, undefined, t209873, uint32_t(6)); });
(void)({ const Value t209874 = P14_88103; ({ const Value t209875[] = {({ const Value t209876[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_3867, undefined, t209876, uint32_t(5)); }), TX(1424)}; invoke(t209874, NM(181), SITE(133680), t209875, uint32_t(2)); }); });
{ double i_88106 = 0.0;
for (; (i_88106 < 6.0); (i_88106 = (i_88106 + 1.0))) {
(void)({ const Value t209878 = P14_88103; ({ const Value t209879[] = {({ const Value t209880[] = {Value(((-56.0) + (i_88106 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_3867, undefined, t209880, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209878, NM(181), SITE(133681), t209879, uint32_t(2)); }); });
} }
(void)({ const Value t209881 = P14_88103; ({ const Value t209882[] = {({ const Value t209883[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_3867, undefined, t209883, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t209881, NM(181), SITE(133682), t209882, uint32_t(2)); }); });
(void)({ const Value t209884 = P14_88103; ({ const Value t209885[] = {({ const Value t209886[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_3868, undefined, t209886, uint32_t(3)); }), TX(2549)}; invoke(t209884, NM(181), SITE(133683), t209885, uint32_t(2)); }); });
(void)({ const Value t209887 = P14_88103; ({ const Value t209888[] = {({ const Value t209889[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_3867, undefined, t209889, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t209887, NM(181), SITE(133684), t209888, uint32_t(2)); }); });
(void)({ const Value t209890[] = {P14_88103, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent5_3876, undefined, t209890, uint32_t(6)); });
(void)({ const Value t209891 = P14_88103; ({ const Value t209892[] = {TX(11702), Value(0.5), TX(1424), Value(0.7)}; invoke(t209891, NM(183), SITE(133685), t209892, uint32_t(4)); }); });
(void)({ const Value t209893[] = {P14_88103, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror8_3880, undefined, t209893, uint32_t(5)); });
return undefined;
}
// draw 129584
Value w15140(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89106 = c[0]; 
(void)({ const Value t217059[] = {P14_89106, Value(2.0), Value(25.0)}; call(G.stalks_3796, undefined, t217059, uint32_t(3)); });
Value c2_89107 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t217060(listed({Value((-1.0)), Value(1.0)})); t217060.next();) { Value k_89109 = t217060.now();
{
(void)({ const Value t217061[] = {P14_89106, listed({listed({Value((num(k_89109) * 6.0)), Value(1.8)}), listed({Value((num(k_89109) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_89107}; call(G.spoke2_3794, undefined, t217061, uint32_t(5)); });
(void)({ const Value t217062 = P14_89106; ({ const Value t217063[] = {({ const Value t217064[] = {Value((num(k_89109) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov2_3786, undefined, t217064, uint32_t(3)); }), TX(1424)}; invoke(t217062, NM(181), SITE(136367), t217063, uint32_t(2)); }); });
}
}
(void)({ const Value t217065[] = {P14_89106, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_89107}; call(G.spoke2_3794, undefined, t217065, uint32_t(5)); });
(void)({ const Value t217066 = P14_89106; ({ const Value t217067[] = {({ const Value t217068[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov2_3786, undefined, t217068, uint32_t(3)); }), TX(1424)}; invoke(t217066, NM(181), SITE(136368), t217067, uint32_t(2)); }); });
(void)({ const Value t217069[] = {P14_89106, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_3793, undefined, t217069, uint32_t(4)); });
Value h4_89108 = ({ const Value t217070[] = {TX(13084)}; call(G.shut_3784, undefined, t217070, uint32_t(1)); });
(void)({ const Value t217071 = P14_89106; ({ const Value t217072[] = {h4_89108, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t217071, NM(181), SITE(136369), t217072, uint32_t(2)); }); });
(void)({ const Value t217073 = P14_89106; ({ const Value t217074[] = {h4_89108, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217073, NM(236), SITE(136370), t217074, uint32_t(4)); }); });
(void)({ const Value t217075 = P14_89106; ({ const Value t217076[] = {h4_89108, Value(0.4), TX(1424), Value(0.7)}; invoke(t217075, NM(183), SITE(136371), t217076, uint32_t(4)); }); });
(void)({ const Value t217077 = P14_89106; ({ const Value t217078[] = {({ const Value t217079[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov2_3786, undefined, t217079, uint32_t(3)); }), TX(1424)}; invoke(t217077, NM(181), SITE(136372), t217078, uint32_t(2)); }); });
(void)({ const Value t217080 = P14_89106; ({ const Value t217081[] = {({ const Value t217082[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov2_3786, undefined, t217082, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t217080, NM(183), SITE(136373), t217081, uint32_t(4)); }); });
return undefined;
}
// draw 130724
Value w15222(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89591 = c[0]; Value L3_89592 = c[1]; Value X_89593 = c[2]; 
const Value t219124 = listOf(({ const Value t219123[] = {P14_89591, L3_89592, X_89593, made(SHAPE(2086), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap2_3956, undefined, t219123, uint32_t(4)); })); Value x_89594 = element(t219124, 0.0); Value y_89595 = element(t219124, 1.0);
(void)({ const Value t219125[] = {P14_89591, ({ const Value t219126[] = {Value((num(x_89594) * 0.44)), Value((num(L3_89592) * 0.2)), Value((num(x_89594) * 0.52)), Value((num(y_89595) - 4.0))}; call(G.two5_3965, undefined, t219126, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3958, undefined, t219125, uint32_t(4)); });
(void)({ const Value t219127[] = {P14_89591, ({ const Value t219128[] = {Value((num(x_89594) * 0.47)), Value((num(L3_89592) * 0.2)), Value((num(x_89594) * 0.55)), Value((num(y_89595) - 4.0))}; call(G.two5_3965, undefined, t219128, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim10_3955, undefined, t219127, uint32_t(4)); });
Value q2_89596 = listed({Value((num(x_89594) * 0.22)), Value((num(L3_89592) * 0.16)), Value((num(x_89594) * 0.6)), Value((num(L3_89592) * 0.34))});
(void)({ const Value t219129[] = {P14_89591, Value((num(x_89594) * 0.6)), Value((num(x_89594) * 0.6)), Value((num(L3_89592) * 0.16)), Value((num(L3_89592) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(2094), {Value(4.0), Value(4.0)})}; call(G.swell_3953, undefined, t219129, uint32_t(8)); });
(void)({ const Value t219130[] = {P14_89591, Value((num(x_89594) * 0.22)), Value((num(x_89594) * 0.22)), Value((num(L3_89592) * 0.16)), Value((num(L3_89592) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(2094), {Value(4.0), Value(4.0)})}; call(G.swell_3953, undefined, t219130, uint32_t(8)); });
(void)({ const Value t219131[] = {P14_89591, Value((num(x_89594) * 0.48)), Value((num(x_89594) * 0.56)), Value((num(L3_89592) * 0.2)), Value((num(y_89595) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(2102), {Value(30.0)})}; call(G.swell_3953, undefined, t219131, uint32_t(8)); });
if (!truthy(get(get(P14_89591, NM(112), SITE(137030)), NM(381), SITE(137031)))) {
(void)({ const Value t219132 = P14_89591; ({ const Value t219133[] = {({ Arr* t219134 = array(2); spread(t219134, q2_89596); t219134->push(Value(3.0)); const Value t219134r = call(G.box8_3962, undefined, t219134->a, uint32_t(t219134->n)); keep(t219134); t219134r; }), TX(1424), Value(0.3)}; invoke(t219132, NM(96), SITE(137032), t219133, uint32_t(3)); }); });
}
(void)({ const Value t219135 = P14_89591; ({ const Value t219136[] = {({ Arr* t219137 = array(2); spread(t219137, q2_89596); t219137->push(Value(3.0)); const Value t219137r = call(G.box8_3962, undefined, t219137->a, uint32_t(t219137->n)); keep(t219137); t219137r; }), Value(0.5), TX(1424), Value(0.7)}; invoke(t219135, NM(1805), SITE(137033), t219136, uint32_t(4)); }); });
(void)({ const Value t219138[] = {P14_89591, Value((num(x_89594) * 0.41)), Value((num(L3_89592) * 0.2)), Value((num(L3_89592) * 0.3)), Value((num(x_89594) * 0.13)), Value(4.0)}; call(G.slits_3961, undefined, t219138, uint32_t(6)); });
return undefined;
}
// function 131018
Value w15257(const Call& c) { (void)c;   const Value b_89765 = c.fn->held_()[0]; const Value k_89766 = c.fn->held_()[1];  Value v_89767 = c[0]; Value i_89768 = c[1]; 
return add(v_89767, Value((num(element(b_89765, i_89768)) * num(k_89766))));
}
// function 131127
Value w15296(const Call& c) { (void)c;   const Value z0_89902 = c.fn->held_()[0]; const Value z1_89903 = c.fn->held_()[1]; const double n3_89904 = num(c.fn->held_()[2]);  Value __89906 = c[0]; Value i_89907 = c[1]; 
return add(z0_89902, Value((((num(z1_89903) - num(z0_89902)) * num(i_89907)) / n3_89904)));
}
// stopsFor 131864
Value w15373(const Call& c) { (void)c;     Value level2_90177 = c[0]; 
return Value(less(level2_90177, Value(1.0), 2));
}
// paint 132011
Value w15399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_90276 = c[0]; Value q2_90277 = c[1]; 
Value c2_90278 = get(self, NM(128), SITE(138145)); double px3_90279 = (num(get(q2_90277, NM(1819), SITE(138146))) * 1.1); double size2_90280 = (((px3_90279 > 520.0) && !truthy(get(q2_90277, NM(523), SITE(138147)))) ? 1024.0 : ((px3_90279 > 220.0) ? 512.0 : ((px3_90279 > 90.0) ? 256.0 : 128.0))); Value old3_90281 = get(get(K_90276, NM(128), SITE(138148)), NM(1498), SITE(138149));
if (((!truthy(get(q2_90277, NM(122), SITE(138150))) || less(get(get(q2_90277, NM(122), SITE(138151)), NM(4), SITE(138152)), Value(size2_90280), 0)) || less(get(get(q2_90277, NM(122), SITE(138153)), NM(4), SITE(138154)), Value((size2_90280 * 2.0)), 1))) {
{
if (truthy(get(q2_90277, NM(122), SITE(138155)))) {
(void)({ const Value t220723 = get(self, NM(470), SITE(138156)); ({ const Value t220724[] = {get(q2_90277, NM(122), SITE(138157))}; invoke(t220723, NM(2), SITE(138158), t220724, uint32_t(1)); }); });
}
(void)({ const Value t220727 = ({ const Value t220725 = self; ({ const Value t220726[] = {Value(size2_90280)}; invoke(t220725, NM(1166), SITE(138159), t220726, uint32_t(1)); }); }); set(q2_90277, NM(122), t220727, SITE(138160)); t220727; });
}
}
Value S37_90282 = get(get(q2_90277, NM(122), SITE(138161)), NM(4), SITE(138162)); double M7_90283 = (num(S37_90282) / ({ Value t220729 = get(q2_90277, NM(299), SITE(138163)); Jmax(num(t220729), num(({ Value t220728 = get(q2_90277, NM(635), SITE(138164)); add(t220728, get(q2_90277, NM(764), SITE(138165))); }))); })); Value z_90284 = ({ const Value t220730 = get(q2_90277, NM(1760), SITE(138166)); !t220730.none() ? t220730 : get(q2_90277, NM(108), SITE(138167)); }); Value X_90285 = ({ const Value t220731 = get(q2_90277, NM(1759), SITE(138168)); !t220731.none() ? t220731 : get(q2_90277, NM(83), SITE(138169)); }); double m3_90286 = ({ Value t220733 = get(K_90276, NM(181), SITE(138170)); (num(t220733) / num(add(z_90284, ({ const Value t220732 = get(K_90276, NM(285), SITE(138171)); truthy(t220732) ? t220732 : Value(0.0); })))); }); double k_90287 = (M7_90283 / m3_90286); Value C5_90288 = get(K_90276, NM(128), SITE(138172));
double L3_90289 = Jmax(Jmax(512.0, num(get(old3_90281, NM(27), SITE(138173)))), size2_90280);
if (!equal(get(old3_90281, NM(27), SITE(138174)), Value(L3_90289))) {
(void)({ const double t220735 = ({ const double t220734 = L3_90289; set(old3_90281, NM(40), Value(t220734), SITE(138175)); t220734; }); set(old3_90281, NM(27), Value(t220735), SITE(138176)); t220735; });
}
double u_90290 = (truthy(get(q2_90277, NM(523), SITE(138180))) ? k_90287 : Jmin(k_90287, Jmax(1.0, ({ double t220737 = (num(({ const Value t220736 = get(global(NM(1111), SITE(138177)), NM(1112), SITE(138178)); truthy(t220736) ? t220736 : Value(2.0); })) * num(S37_90282)); (t220737 / Jmax(1.0, num(get(q2_90277, NM(1819), SITE(138179))))); }))));
(void)({ const Value t220738 = C5_90288; invoke(t220738, NM(31), SITE(138181), nullptr, uint32_t(0)); });
(void)({ const Value t220739 = C5_90288; ({ const Value t220740[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t220739, NM(1039), SITE(138182), t220740, uint32_t(6)); }); });
(void)({ const Value t220741 = C5_90288; ({ const Value t220742[] = {Value(0.0), Value(0.0), S37_90282, S37_90282}; invoke(t220741, NM(1771), SITE(138183), t220742, uint32_t(4)); }); });
Value x_90291 = ({ const Value t220743 = K_90276; ({ const Value t220744[] = {X_90285, z_90284}; invoke(t220743, NM(296), SITE(138184), t220744, uint32_t(2)); }); }); Value y_90292 = ({ const Value t220745 = K_90276; ({ const Value t220746[] = {({ const Value t220747[] = {K_90276, X_90285}; call(G.A__4022, undefined, t220747, uint32_t(2)); }), z_90284}; invoke(t220745, NM(297), SITE(138185), t220746, uint32_t(2)); }); });
(void)({ const Value t220748 = C5_90288; ({ const Value t220749[] = {Value(u_90290), Value(0.0), Value(0.0), Value(u_90290), Value(({ double t220750 = (num(S37_90282) / 2.0); (t220750 - (num(x_90291) * u_90290)); })), Value(({ double t220751 = (num(S37_90282) - (num(get(q2_90277, NM(764), SITE(138186))) * M7_90283)); (t220751 - (num(y_90292) * u_90290)); }))}; invoke(t220748, NM(1039), SITE(138187), t220749, uint32_t(6)); }); });
double r_90293 = (k_90287 / u_90290); const Value t220752 = K_90276; needObject(t220752); Value f3_90294 = get(t220752, NM(181), SITE(138188)); Value PX_90295 = get(t220752, NM(296), SITE(138189)); Value PY_90296 = get(t220752, NM(297), SITE(138190));
(void)({ const double t220753 = r_90293; set(G.FINE_863, NM(235), Value(t220753), SITE(138191)); t220753; });
(void)({ const double t220754 = (num(f3_90294) * r_90293); set(K_90276, NM(181), Value(t220754), SITE(138192)); t220754; });
(void)({ const Value t220755 = Value(function(w15400, "", 2, {x_90291, PX_90295, Value(r_90293)}, 2)); set(K_90276, NM(296), t220755, SITE(138193)); t220755; });
(void)({ const Value t220756 = Value(function(w15401, "", 2, {y_90292, PY_90296, Value(r_90293)}, 2)); set(K_90276, NM(297), t220756, SITE(138194)); t220756; });
{ Finally fin_220757([&] {
(void)({ const double t220758 = 1.0; set(G.FINE_863, NM(235), Value(t220758), SITE(138195)); t220758; });
(void)({ const Value t220759 = f3_90294; set(K_90276, NM(181), t220759, SITE(138196)); t220759; });
(void)({ const Value t220760 = PX_90295; set(K_90276, NM(296), t220760, SITE(138197)); t220760; });
(void)({ const Value t220761 = PY_90296; set(K_90276, NM(297), t220761, SITE(138198)); t220761; });
(void)({ const Value t220762 = C5_90288; invoke(t220762, NM(38), SITE(138199), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t220763 = q2_90277; invoke(t220763, NM(267), SITE(138200), nullptr, uint32_t(0)); });
}
}
(void)({ c2_90278; undefined; });
(void)({ const double t220764 = M7_90283; set(q2_90277, NM(1302), Value(t220764), SITE(138201)); t220764; });
(void)({ const Value t220765 = get(q2_90277, NM(764), SITE(138202)); set(q2_90277, NM(3267), t220765, SITE(138203)); t220765; });
(void)({ const double t220766 = 0.0; set(q2_90277, NM(1136), Value(t220766), SITE(138204)); t220766; });
if (equal(S37_90282, get(old3_90281, NM(27), SITE(138205)))) {
(void)({ const Value t220767 = get(self, NM(312), SITE(138206)); ({ const Value t220768[] = {get(q2_90277, NM(122), SITE(138207)), old3_90281}; invoke(t220767, NM(161), SITE(138208), t220768, uint32_t(2)); }); });
} else {
{
Value o_90301 = get(get(self, NM(128), SITE(138209)), NM(1498), SITE(138210));
if (!equal(get(o_90301, NM(27), SITE(138211)), S37_90282)) {
(void)({ const Value t220770 = ({ const Value t220769 = S37_90282; set(o_90301, NM(40), t220769, SITE(138212)); t220769; }); set(o_90301, NM(27), t220770, SITE(138213)); t220770; });
} else {
(void)({ const Value t220771 = get(self, NM(128), SITE(138214)); ({ const Value t220772[] = {Value(0.0), Value(0.0), S37_90282, S37_90282}; invoke(t220771, NM(1771), SITE(138215), t220772, uint32_t(4)); }); });
}
(void)({ const Value t220773 = get(self, NM(128), SITE(138216)); ({ const Value t220774[] = {old3_90281, Value(0.0), Value(0.0)}; invoke(t220773, NM(46), SITE(138217), t220774, uint32_t(3)); }); });
(void)({ const Value t220775 = get(self, NM(312), SITE(138218)); ({ const Value t220776[] = {get(q2_90277, NM(122), SITE(138219)), o_90301}; invoke(t220775, NM(161), SITE(138220), t220776, uint32_t(2)); }); });
}
}
return undefined;
}
// function 132249
Value w15433(const Call& c) { (void)c;     Value e_90473 = c[0]; 
return Value(equal(({ Value t221048; t221048 = ({ const Value t221050 = ({ const Value t221049 = e_90473; if (t221049.none()) goto L221047; get(t221049, NM(235), SITE(138423)); }); if (t221050.none()) goto L221047; get(t221050, NM(56), SITE(138424)); }); L221047: t221048; }), TX(8501)));
}
// bare6 133565
Value f15536(double X_91268, Value shut3_91260) { 
return ({ const Value t223122 = shut3_91260; ({ const Value t223123[] = {Value(function(w15537, "", 1, {Value(X_91268)}, 2))}; invoke(t223122, NM(55), SITE(140222), t223123, uint32_t(1)); }); });
}
// shine 134033
Value w15575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91412 = c[0]; Value r_91413 = c[1]; Value c2_91414 = c[2]; Value a2_91415 = c[3]; 
Value e_91416 = get(self, NM(805), SITE(140473)); double x_91417 = ({ Value t223438 = element(p_91412, 0.0); (num(t223438) - num(element(e_91416, 0.0))); }); double y_91418 = ({ Value t223439 = element(p_91412, 1.0); (num(t223439) - num(element(e_91416, 1.0))); }); double z_91419 = ({ Value t223440 = element(p_91412, 2.0); (num(t223440) - num(element(e_91416, 2.0))); }); double k_91420 = (1.0 - Jmin(0.12, (0.9 / ({ const double t223441 = Jhypot({x_91417, y_91418, z_91419}); truthy(t223441) ? t223441 : 1.0; }))));
(void)({ const Value t223442 = self; ({ const Value t223443[] = {listed({add(element(e_91416, 0.0), Value((x_91417 * k_91420))), add(element(e_91416, 1.0), Value((y_91418 * k_91420))), add(element(e_91416, 2.0), Value((z_91419 * k_91420)))}), Value((num(r_91413) * k_91420)), c2_91414, a2_91415}; invoke(t223442, NM(826), SITE(140474), t223443, uint32_t(4)); }); });
return undefined;
}
// also 135593
Value w15729(const Call& c) { (void)c;     Value P14_92280 = c[0]; Value near13_92281 = c[1]; Value far7_92282 = c[2]; 
Value b_92283 = ({ const Value t226104 = far7_92282; ({ const Value t226105[] = {TX(13540)}; invoke(t226104, NM(221), SITE(142468), t226105, uint32_t(1)); }); });
(void)({ const Value t226106 = P14_92280; ({ const Value t226107[] = {b_92283, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t226106, NM(181), SITE(142469), t226107, uint32_t(2)); }); });
(void)({ const Value t226108 = P14_92280; ({ const Value t226109[] = {b_92283, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), TX(1424), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t226108, NM(236), SITE(142470), t226109, uint32_t(4)); }); });
(void)({ const Value t226110 = P14_92280; ({ const Value t226111[] = {b_92283, Value(0.4), TX(1424), Value(0.8)}; invoke(t226110, NM(183), SITE(142471), t226111, uint32_t(4)); }); });
for (Walk t226112(listed({Value(67.0), Value(77.0)})); t226112.next();) { Value u_92284 = t226112.now();
(void)({ const Value t226113 = P14_92280; ({ const Value t226114[] = {({ const Value t226115 = far7_92282; ({ const Value t226116[] = {listed({listed({u_92284, Value((-37.6))}), listed({u_92284, Value((-49.4))})}), Value(false)}; invoke(t226115, NM(221), SITE(142472), t226116, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t226113, NM(183), SITE(142473), t226114, uint32_t(4)); }); });
}
return undefined;
}
// door 136021
Value w15763(const Call& c) { (void)c;     Value D9_92388 = c[0]; 
(void)({ const Value t226689 = D9_92388; ({ const Value t226690[] = {({ const Value t226691 = D9_92388; ({ const Value t226692[] = {Value(0.0), Value(60.0)}; invoke(t226691, NM(1169), SITE(142745), t226692, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), TX(1424), Value(0.42)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t226689, NM(236), SITE(142746), t226690, uint32_t(2)); }); });
Value I2_92389 = TX(13543);
(void)({ const Value t226693 = D9_92388; ({ const Value t226694[] = {I2_92389, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t226693, NM(181), SITE(142747), t226694, uint32_t(2)); }); });
(void)({ const Value t226695 = D9_92388; ({ const Value t226696[] = {I2_92389, listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.7), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t226695, NM(236), SITE(142748), t226696, uint32_t(2)); }); });
(void)({ const Value t226697 = D9_92388; ({ const Value t226698[] = {I2_92389, Value(0.5), TX(1424), Value(0.8)}; invoke(t226697, NM(47), SITE(142749), t226698, uint32_t(4)); }); });
(void)({ const Value t226699 = D9_92388; ({ const Value t226700[] = {TX(13613), Value(0.5), TX(1424), Value(0.7)}; invoke(t226699, NM(183), SITE(142750), t226700, uint32_t(4)); }); });
(void)({ const Value t226701 = D9_92388; ({ const Value t226702[] = {TX(13614), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t226701, NM(183), SITE(142751), t226702, uint32_t(4)); }); });
(void)({ const Value t226703 = D9_92388; ({ const Value t226704[] = {({ const Value t226705 = D9_92388; ({ const Value t226706[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t226705, NM(82), SITE(142752), t226706, uint32_t(5)); }); }), TX(1424)}; invoke(t226703, NM(181), SITE(142753), t226704, uint32_t(2)); }); });
(void)({ const Value t226707 = D9_92388; ({ const Value t226708[] = {TX(13615), Value(1.4), TX(2531), Value(1.0), Value(2.0)}; invoke(t226707, NM(183), SITE(142754), t226708, uint32_t(5)); }); });
(void)({ const Value t226709 = D9_92388; ({ const Value t226710[] = {TX(13616), Value(1.2), TX(1424), Value(1.0), Value(3.0)}; invoke(t226709, NM(183), SITE(142755), t226710, uint32_t(5)); }); });
return undefined;
}
// blank2 136608
Value w15792(const Call& c) { Globals& G = *now_; (void)c;     Value el2_92482 = c[0]; 
Value c2_92483 = ({ const Value t227367 = el2_92482; ({ const Value t227368[] = {TX(19), G.LIVE4_4153}; invoke(t227367, NM(41), SITE(143080), t227368, uint32_t(2)); }); });
(void)({ const Value t227369 = c2_92483; invoke(t227369, NM(31), SITE(143081), nullptr, uint32_t(0)); });
(void)({ const Value t227370 = c2_92483; ({ const Value t227371[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t227370, NM(1039), SITE(143082), t227371, uint32_t(6)); }); });
(void)({ const Value t227372 = c2_92483; ({ const Value t227373[] = {Value(0.0), Value(0.0), get(el2_92482, NM(27), SITE(143083)), get(el2_92482, NM(40), SITE(143084))}; invoke(t227372, NM(1771), SITE(143085), t227373, uint32_t(4)); }); });
return c2_92483;
}
// spraying 139091
Value w16004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_93483 = c[0]; Value dt_93484 = c[1]; 
Value e_93485 = ({ Value t230384 = get(self, NM(222), SITE(145445)); add(t230384, get(get(self, NM(128), SITE(145446)), NM(1916), SITE(145447))); }); double d_93486 = ((std::cos(num(get(a2_93483, NM(644), SITE(145448)))) < 0.0) ? (-1.0) : 1.0); Value from3_93487 = add(get(a2_93483, NM(7), SITE(145449)), Value((d_93486 * 0.62)));
if ((less(get(a2_93483, NM(122), SITE(145450)), Value(0.4), 2) || less(get(a2_93483, NM(122), SITE(145451)), Value(7.0), 3))) {
return undefined;
}
double high4_93488 = (equal(get(self, NM(56), SITE(145455)), TX(8796)) ? 1.5 : (0.8 - (truthy(get(self, NM(1982), SITE(145454))) ? (num(get(get(self, NM(1982), SITE(145452)), NM(2895), SITE(145453))) * 0.5) : 0.0))); double to_93489 = ((d_93486 > 0.0) ? Jmax(num(add(from3_93487, Value(0.45))), num(e_93485)) : Jmin((num(from3_93487) - 0.45), num(e_93485)));
(void)({ const Value t230385 = listed({from3_93487, Value(1.12), Value(to_93489), Value(high4_93488)}); set(self, NM(1406), t230385, SITE(145456)); t230385; });
{ Value n3_93490 = ({ const Value t230387 = self; ({ const Value t230388[] = {Value(4.0), Value(34.0), dt_93484}; invoke(t230387, NM(2796), SITE(145457), t230388, uint32_t(3)); }); });
for (; truthy(({ const double t230389 = num(n3_93490); n3_93490 = Value((t230389 - 1.0)); t230389; })); ) {
{
Value f3_93491 = (less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_3467, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t230390 = self; ({ const Value t230391[] = {Value(6.0), ({ Value t230393 = ({ const Value t230392[] = {from3_93487, Value(to_93489), f3_93491}; call(G.mix13_4207, undefined, t230392, uint32_t(3)); }); add(t230393, Value(((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_93491)))); }), ({ Value t230395 = ({ const Value t230394[] = {Value(1.12), Value(high4_93488), f3_93491}; call(G.mix13_4207, undefined, t230394, uint32_t(3)); }); add(t230395, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t230397 = (d_93486 * num(({ const Value t230396[] = {Value(0.2), Value(1.5)}; call(G.between3_3469, undefined, t230396, uint32_t(2)); }))); (t230397 * (1.3 - (num(f3_93491) * 0.5))); })), ({ const Value t230398[] = {Value((-0.4)), Value(0.7)}; call(G.between3_3469, undefined, t230398, uint32_t(2)); }), ({ const Value t230399[] = {Value(0.9), Value(2.2)}; call(G.between3_3469, undefined, t230399, uint32_t(2)); }), ({ const Value t230400[] = {Value(0.35), ({ const Value t230401[] = {Value(0.7), Value(1.3)}; call(G.between3_3469, undefined, t230401, uint32_t(2)); }), f3_93491}; call(G.mix13_4207, undefined, t230400, uint32_t(3)); })}; invoke(t230390, NM(795), SITE(145458), t230391, uint32_t(7)); }); });
}
} }
(void)({ const double t230403 = Jmin(1.0, num(({ Value t230402 = get(self, NM(3433), SITE(145459)); add(t230402, Value((num(dt_93484) / 5.5))); }))); set(self, NM(3433), Value(t230403), SITE(145460)); t230403; });
(void)({ const double t230404 = 1.0; set(self, NM(2241), Value(t230404), SITE(145461)); t230404; });
return undefined;
}
// ground 140477
Value w16087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94158 = c[0]; Value L3_94159 = c[1]; Value k_94160 = c[2]; Value u_94161 = c[3]; 
Value m3_94162 = get(self, NM(235), SITE(147218)); Value C5_94163 = get(self, NM(128), SITE(147219)); Value v_94164 = get(self, NM(899), SITE(147220)); double ca_94165 = std::cos(num(get(m3_94162, NM(95), SITE(147221)))); double sa_94166 = std::sin(num(get(m3_94162, NM(95), SITE(147222)))); double slip3_94167 = std::fabs(({ double t232281 = ((-num(get(m3_94162, NM(2648), SITE(147223)))) * sa_94166); (t232281 + (num(get(m3_94162, NM(3492), SITE(147224))) * ca_94165)); })); Value hot3_94168 = (equal(k_94160, TX(4985)) ? ({ const Value t232282[] = {Value((num(v_94164) / 14.0))}; call(G.clamp19_4282, undefined, t232282, uint32_t(1)); }) : ({ const Value t232283[] = {Value((slip3_94167 / 6.0))}; call(G.clamp19_4282, undefined, t232283, uint32_t(1)); }));
if (less(hot3_94168, Value(0.06), 1)) {
{
{ Value i_94169 = ({ const Value t232285 = L3_94159; ({ const Value t232286[] = {Value(3.0), Value((55.0 * num(hot3_94168))), dt_94158}; invoke(t232285, NM(2796), SITE(147225), t232286, uint32_t(3)); }); });
for (; truthy(({ const double t232287 = num(i_94169); i_94169 = Value((t232287 - 1.0)); t232287; })); ) {
(void)({ const Value t232288 = L3_94159; ({ const Value t232289[] = {Value(0.0), ({ Value t232290 = get(m3_94162, NM(7), SITE(147226)); add(t232290, Value((num((truthy(double(i32(num(i_94169)) & i32(1.0))) ? get(C5_94163, NM(359), SITE(147227)) : get(C5_94163, NM(555), SITE(147228)))) * ca_94165))); }), Value(0.06), Value((num(get(m3_94162, NM(2648), SITE(147229))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t232291[] = {({ double t232292 = (num(u_94161) * 50.0); add(Value(t232292), i_94169); })}; call(G.rand_4288, undefined, t232291, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_94168))))}; invoke(t232288, NM(795), SITE(147230), t232289, uint32_t(7)); }); });
} }
}
}
for (Walk t232293(({ const Value t232295 = listed({get(C5_94163, NM(359), SITE(147231)), get(C5_94163, NM(555), SITE(147232))}); invoke(t232295, NM(51), SITE(147233), nullptr, uint32_t(0)); })); t232293.next();) { const Value t232294 = listOf(t232293.now()); Value j_94170 = element(t232294, 0.0); Value d_94171 = element(t232294, 1.0);
for (Walk t232296(listed({Value((-1.0)), Value(1.0)})); t232296.next();) { Value s2_94172 = t232296.now();
{
double o_94173 = ((num(s2_94172) * num(get(C5_94163, NM(4), SITE(147234)))) * 0.42); double X_94174 = (num(({ Value t232297 = get(m3_94162, NM(7), SITE(147235)); add(t232297, Value((num(d_94171) * ca_94165))); })) - (o_94173 * sa_94166)); Value Z6_94175 = add(({ Value t232298 = get(m3_94162, NM(108), SITE(147236)); add(t232298, Value((num(d_94171) * sa_94166))); }), Value((o_94173 * ca_94165))); double n3_94176 = ({ double t232299 = (num(j_94170) * 2.0); (t232299 + (less(s2_94172, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_94177 = element(({ const Value t232301 = self; Value t232300 = get(t232301, NM(1271), SITE(147237)); if (!truthy(t232300)) { t232300 = Value(array()); set(t232301, NM(1271), t232300, SITE(147238)); } t232300; }), n3_94176); Value on13_94178 = ({ const bool t232304 = less(hot3_94168, Value(0.1), 1); t232304 ? Value(t232304) : ({ const Value t232303 = ({ const bool t232302 = equal(k_94160, TX(6746)); !t232302 ? Value(t232302) : j_94170; }); !truthy(t232303) ? t232303 : Value(less(s2_94172, Value(0.0), 1)); }); });
if (truthy(({ const Value t232307 = ({ const Value t232305 = on13_94178; !truthy(t232305) ? t232305 : was_94177; }); !truthy(t232307) ? t232307 : Value((({ double t232306 = (X_94174 - num(element(was_94177, 0.0))); Jhypot(t232306, (num(Z6_94175) - num(element(was_94177, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3489), SITE(147239)), SITE(147240)), Value(700.0), 0)) {
(void)({ const Value t232308 = get(self, NM(3489), SITE(147241)); ({ const Value t232309[] = {listed({element(was_94177, 0.0), element(was_94177, 1.0), Value(X_94174), Z6_94175, Value((equal(k_94160, TX(6746)) ? 0.7 : (0.35 + (0.5 * num(hot3_94168))))), Value((equal(k_94160, TX(6746)) ? 2.0 : 0.0))})}; invoke(t232308, NM(2), SITE(147242), t232309, uint32_t(1)); }); });
}
(void)({ Value t232311 = get(self, NM(1271), SITE(147243)); ({ const Value t232310 = listed({Value(X_94174), Z6_94175}); put(t232311, Value(n3_94176), t232310); t232310; }); });
}
} else {
if ((!truthy(on13_94178) || !truthy(was_94177))) {
(void)({ Value t232313 = get(self, NM(1271), SITE(147244)); ({ const Value t232312 = listed({Value(X_94174), Z6_94175}); put(t232313, Value(n3_94176), t232312); t232312; }); });
}
}
}
}
}
if (truthy(({ const Value t232314 = get(self, NM(3495), SITE(147245)); !truthy(t232314) ? t232314 : Value(less(v_94164, Value(3.0), 1)); }))) {
{ Value i_94179 = ({ const Value t232316 = L3_94159; ({ const Value t232317[] = {Value(1.0), Value((80.0 * num(({ const Value t232318[] = {Value((num(v_94164) / 20.0))}; call(G.clamp19_4282, undefined, t232318, uint32_t(1)); })))), dt_94158}; invoke(t232316, NM(2796), SITE(147246), t232317, uint32_t(3)); }); });
for (; truthy(({ const double t232319 = num(i_94179); i_94179 = Value((t232319 - 1.0)); t232319; })); ) {
(void)({ const Value t232320 = L3_94159; ({ const Value t232321[] = {element(get(self, NM(1326), SITE(147247)), 0.0), Value((0.3 + (0.4 * num(({ const Value t232322[] = {({ double t232323 = (num(u_94161) * 60.0); add(Value(t232323), i_94179); })}; call(G.rand_4288, undefined, t232322, uint32_t(1)); }))))), Value(({ Value t232325 = get(m3_94162, NM(2648), SITE(147248)); (num(t232325) * (0.5 + (0.4 * num(({ const Value t232324[] = {add(u_94161, i_94179)}; call(G.rand_4288, undefined, t232324, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t232326[] = {({ double t232327 = (num(u_94161) * 20.0); add(Value(t232327), i_94179); })}; call(G.rand_4288, undefined, t232326, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t232328[] = {i_94179}; call(G.rand_4288, undefined, t232328, uint32_t(1)); })))))}; invoke(t232320, NM(3163), SITE(147249), t232321, uint32_t(5)); }); });
} }
}
if (equal(k_94160, TX(1110))) {
{ Value i_94180 = ({ const Value t232330 = L3_94159; ({ const Value t232331[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_94161)) * 0.32)))), dt_94158}; invoke(t232330, NM(2796), SITE(147250), t232331, uint32_t(3)); }); });
for (; truthy(({ const double t232332 = num(i_94180); i_94180 = Value((t232332 - 1.0)); t232332; })); ) {
(void)({ const Value t232333 = L3_94159; ({ const Value t232334[] = {Value((less(({ const Value t232335[] = {({ double t232336 = (num(u_94161) * 70.0); add(Value(t232336), i_94180); })}; call(G.rand_4288, undefined, t232335, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t232337 = get(m3_94162, NM(7), SITE(147251)); add(t232337, get(C5_94163, NM(1916), SITE(147252))); }), Value((num(get(C5_94163, NM(182), SITE(147253))) * 0.5)), Value((num(v_94164) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t232333, NM(795), SITE(147254), t232334, uint32_t(7)); }); });
} }
}
if ((equal(k_94160, TX(13768)) || equal(k_94160, TX(6746)))) {
{ Value i_94181 = ({ const Value t232339 = L3_94159; ({ const Value t232340[] = {Value(1.0), Value((num(({ const Value t232341[] = {Value((num(v_94164) / 20.0))}; call(G.clamp19_4282, undefined, t232341, uint32_t(1)); })) * 70.0)), dt_94158}; invoke(t232339, NM(2796), SITE(147255), t232340, uint32_t(3)); }); });
for (; truthy(({ const double t232342 = num(i_94181); i_94181 = Value((t232342 - 1.0)); t232342; })); ) {
(void)({ const Value t232343 = L3_94159; ({ const Value t232344[] = {({ Value t232345 = get(m3_94162, NM(7), SITE(147256)); add(t232345, (equal(k_94160, TX(6746)) ? get(C5_94163, NM(555), SITE(147257)) : Value(0.0))); }), Value(0.03), Value((num(v_94164) * (0.5 + (0.4 * num(({ const Value t232346[] = {({ double t232347 = (num(u_94161) * 40.0); add(Value(t232347), i_94181); })}; call(G.rand_4288, undefined, t232346, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t232348[] = {({ double t232349 = (num(u_94161) * 17.0); add(Value(t232349), i_94181); })}; call(G.rand_4288, undefined, t232348, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t232350[] = {i_94181}; call(G.rand_4288, undefined, t232350, uint32_t(1)); })))))}; invoke(t232343, NM(3163), SITE(147258), t232344, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 141152
Value w16147(const Call& c) { (void)c;   const Value st4_94576 = c.fn->held_()[0];  Value q3_94599 = c[0]; 
return Value(((({ Value t233337 = get(q3_94599, NM(77), SITE(148222)); (num(t233337) - num(get(st4_94576, NM(77), SITE(148223)))); }) < 400.0) && (({ Value t233338 = get(q3_94599, NM(75), SITE(148224)); (num(t233338) - num(get(st4_94576, NM(77), SITE(148225)))); }) > (-40.0))));
}
// side7 141663
Value f16187(Value n3_94836) { 
return ({ Value t234216; t234216 = ({ const Value t234219 = ({ const Value t234217 = global(NM(5), SITE(149122)); ({ const Value t234218[] = {n3_94836}; invoke(t234217, NM(2369), SITE(149123), t234218, uint32_t(1)); }); }); if (t234219.none()) goto L234215; invoke(t234219, NM(11), SITE(149124), nullptr, uint32_t(0)); }); L234215: t234216; });
}
// function 141676
Value w16190(const Call& c) { (void)c;   const Value FIN_94841 = c.fn->held_()[0];  Value s2_94854 = c[0]; 
return Value(({ Value t234272 = element(s2_94854, 1.0); less(t234272, add(FIN_94841, Value(3.0)), 2); }));
}
// esc 141896
Value w16196(const Call& c) { (void)c;     Value s2_94911 = c[0]; 
return ({ const Value t234378 = ({ const Value t234376 = Value(toStr(s2_94911)); ({ const Value t234377[] = {regex(TX(13813), "g"), TX(13814)}; invoke(t234376, NM(1537), SITE(149262), t234377, uint32_t(2)); }); }); ({ const Value t234379[] = {regex(TX(13815), "g"), TX(13816)}; invoke(t234378, NM(1537), SITE(149263), t234379, uint32_t(2)); }); });
}
// function 142119
Value w16249(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_94977 = c.fn->held_()[0];  Value e_94978 = c[0]; 
Value b_94979 = ({ const Value t234578 = get(e_94978, NM(3548), SITE(149428)); ({ const Value t234579[] = {TX(13838)}; invoke(t234578, NM(3549), SITE(149429), t234579, uint32_t(1)); }); });
if (truthy(({ Value t234581; t234581 = get(({ const Value t234582 = b_94979; if (t234582.none()) goto L234580; get(t234582, NM(2362), SITE(149430)); }), NM(67), SITE(149431)); L234580: t234581; }))) {
{
(void)({ const Value t234583 = get(app_94977, NM(1519), SITE(149432)); ({ const Value t234584[] = {TX(13839), get(get(b_94979, NM(2362), SITE(149433)), NM(67), SITE(149434))}; invoke(t234583, NM(179), SITE(149435), t234584, uint32_t(2)); }); });
(void)({ const Value t234585 = self; ({ const Value t234586[] = {get(self, NM(110), SITE(149436))}; invoke(t234585, NM(371), SITE(149437), t234586, uint32_t(1)); }); });
}
} else {
if (truthy(b_94979)) {
{
(void)({ const Value t234587 = app_94977; ({ const Value t234588[] = {Value(num(get(get(b_94979, NM(2362), SITE(149438)), NM(110), SITE(149439))))}; invoke(t234587, NM(919), SITE(149440), t234588, uint32_t(1)); }); });
(void)({ const Value t234589 = self; ({ const Value t234590[] = {Value(num(get(get(b_94979, NM(2362), SITE(149441)), NM(110), SITE(149442))))}; invoke(t234589, NM(371), SITE(149443), t234590, uint32_t(1)); }); });
}
}
}
return undefined;
}
// pulledUp 143138
Value w16345(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_95238 = c[0]; 
Value n3_95239 = get(self, NM(939), SITE(150520));
if (truthy(get(n3_95239, NM(858), SITE(150521)))) {
return undefined;
}
if ((less(left_95238, Value(8.0), 0) && !truthy(get(n3_95239, NM(3615), SITE(150522))))) {
{
(void)({ const bool t235667 = true; set(n3_95239, NM(3615), Value(t235667), SITE(150523)); t235667; });
if (less(left_95238, Value(3.0), 0)) {
(void)({ const Value t235668 = self; ({ const Value t235669[] = {Value(2.0), TX(13988), made(SHAPE(2265), {Value(0.7)})}; invoke(t235668, NM(2767), SITE(150524), t235669, uint32_t(3)); }); });
} else {
(void)({ const Value t235670 = self; ({ const Value t235671[] = {Value(0.8), Value(2.0), listed({TX(13988), TX(731), TX(13975)}), made(SHAPE(2265), {Value(0.5)})}; invoke(t235670, NM(3596), SITE(150525), t235671, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t235673 = ({ const Value t235672 = get(n3_95239, NM(954), SITE(150526)); truthy(t235672) ? t235672 : get(n3_95239, NM(1931), SITE(150527)); }); !truthy(t235673) ? t235673 : Value(!truthy(get(n3_95239, NM(1206), SITE(150528)))); }))) {
return ({ const Value t235674 = self; invoke(t235674, NM(3606), SITE(150529), nullptr, uint32_t(0)); });
}
(void)({ const Value t235675 = self; ({ const Value t235676[] = {Value(0.25), Value(1.0), listed({TX(974), TX(1220)}), made(SHAPE(2270), {Value(0.15), Value(0.6)})}; invoke(t235675, NM(3596), SITE(150530), t235676, uint32_t(4)); }); });
return undefined;
}
// loop 143607
static Sleeper g16408(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_95454 = c[0]; 
Value L3_95455 = ({ const Value t236483 = get(get(self, NM(1506), SITE(151319)), NM(571), SITE(151320)); ({ const Value t236484[] = {Value(function(w16409, "", 1, {kind3_95454, self}, 2))}; invoke(t236483, NM(52), SITE(151321), t236484, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95455, SITE(151322)))) {
co_return null;
}
Value m3_95456 = element(L3_95455, double(i32(({ Value t236486 = ({ const Value t236485 = self; invoke(t236485, NM(1269), SITE(151323), nullptr, uint32_t(0)); }); (num(t236486) * num(lengthOf(L3_95455, SITE(151324)))); })) | i32(0.0))); Value b_95457 = made(SHAPE(2284), {kind3_95454, get(m3_95456, NM(49), SITE(151325)), Value(true)});
if (!truthy(element(G.LAYER_4385, kind3_95454))) {
(void)({ const Value t236487 = get(m3_95456, NM(49), SITE(151326)); set(self, NM(3656), t236487, SITE(151327)); t236487; });
}
(void)({ const Value t236490 = ({ const Value t236488 = self; ({ const Value t236489[] = {get(m3_95456, NM(49), SITE(151328))}; invoke(t236488, NM(3647), SITE(151329), t236489, uint32_t(1)); }); }); ({ const Value t236491[] = {Value(function(w16410, "", 1, {b_95457, m3_95456, self}, 2))}; invoke(t236490, NM(1219), SITE(151330), t236491, uint32_t(1)); }); });
co_return b_95457;
}
Value w16408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 143750
Value w16448(const Call& c) { (void)c;     Value e_95529 = c[0]; 
return Value(({ double t236892 = ({ double t236891 = ({ Value t236888 = ({ const Value t236884 = e_95529; ({ const Value t236885[] = {TX(1854)}; invoke(t236884, NM(53), SITE(151605), t236885, uint32_t(1)); }); }); (num(t236888) * num(({ const Value t236886 = e_95529; ({ const Value t236887[] = {Value(0.0), Value(5.0)}; invoke(t236886, NM(377), SITE(151606), t236887, uint32_t(2)); }); }))); }); (t236891 * (0.35 + (0.4 * num(({ const Value t236889 = e_95529; ({ const Value t236890[] = {Value(255.0), Value(310.0)}; invoke(t236889, NM(395), SITE(151607), t236890, uint32_t(2)); }); }))))); }); (t236892 * double(less(get(e_95529, NM(182), SITE(151608)), Value(1700.0), 0))); }));
}
// function 143768
Value w16465(const Call& c) { Globals& G = *now_; (void)c;     Value e_95546 = c[0]; 
return Value(({ double t237030 = ({ double t237028 = ({ Value t237025 = ({ Value t237022 = ({ const Value t237018[] = {e_95546, TX(1909)}; call(G.at12_4391, undefined, t237018, uint32_t(2)); }); add(t237022, Value(({ Value t237021 = ({ const Value t237019[] = {e_95546, TX(1907)}; call(G.at12_4391, undefined, t237019, uint32_t(2)); }); (num(t237021) * (truthy(({ const Value t237020 = get(e_95546, NM(1620), SITE(151671)); truthy(t237020) ? t237020 : get(e_95546, NM(1328), SITE(151672)); })) ? 1.0 : 0.3)); }))); }); (num(t237025) * num(({ Value t237024 = ({ Value t237023 = get(e_95546, NM(326), SITE(151673)); add(t237023, Value((0.7 * num(get(e_95546, NM(3664), SITE(151674)))))); }); add(t237024, Value((truthy(get(e_95546, NM(1328), SITE(151676))) ? (0.3 * num(get(e_95546, NM(263), SITE(151675)))) : 0.0))); }))); }); (t237028 * num(({ const Value t237026 = e_95546; ({ const Value t237027[] = {Value(25.0), Value(190.0)}; invoke(t237026, NM(395), SITE(151677), t237027, uint32_t(2)); }); }))); }); (t237030 * num(({ const Value t237029[] = {get(e_95546, NM(104), SITE(151678)), Value(2.0), Value(8.0)}; call(G.up3_4389, undefined, t237029, uint32_t(3)); }))); }));
}
// function 143882
Value w16570(const Call& c) { Globals& G = *now_; (void)c;     Value e_95651 = c[0]; 
return Value((({ double t237804 = ({ double t237801 = ({ Value t237797 = ({ Value t237795 = ({ Value t237792 = ({ const Value t237788 = e_95651; ({ const Value t237789[] = {Value(1500.0)}; invoke(t237788, NM(197), SITE(152024), t237789, uint32_t(1)); }); }); add(t237792, Value((0.5 * num(({ const Value t237790 = e_95651; ({ const Value t237791[] = {TX(52)}; invoke(t237790, NM(53), SITE(152025), t237791, uint32_t(1)); }); }))))); }); add(t237795, ({ const Value t237793 = e_95651; ({ const Value t237794[] = {TX(2388), Value(1000.0)}; invoke(t237793, NM(2193), SITE(152026), t237794, uint32_t(2)); }); })); }); (num(t237797) * num(({ const Value t237796[] = {e_95651}; call(G.week_4393, undefined, t237796, uint32_t(1)); }))); }); (t237801 * num(({ Value t237800 = ({ const Value t237798[] = {e_95651, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_4392, undefined, t237798, uint32_t(4)); }); add(t237800, ({ const Value t237799[] = {e_95651, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_4392, undefined, t237799, uint32_t(4)); })); }))); }); (t237804 * ((equal(get(e_95651, NM(78), SITE(152028)), TX(35)) || equal(get(e_95651, NM(78), SITE(152029)), TX(42))) ? (1.0 - num(({ const Value t237802 = e_95651; ({ const Value t237803[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t237802, NM(395), SITE(152027), t237803, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 143894
Value w16582(const Call& c) { Globals& G = *now_; (void)c;     Value e_95663 = c[0]; 
return Value((({ Value t237891 = ({ const Value t237888[] = {e_95663, TX(8427), TX(7355)}; call(G.at12_4391, undefined, t237888, uint32_t(3)); }); (num(t237891) * num(({ const Value t237889 = e_95663; ({ const Value t237890[] = {Value(6.0), Value(14.0)}; invoke(t237889, NM(377), SITE(152064), t237890, uint32_t(2)); }); }))); }) * 0.4));
}
// function 144078
Value w16703(const Call& c) { (void)c;     Value e_95792 = c[0]; 
return Value(({ Value t238564 = ({ const Value t238560 = e_95792; ({ const Value t238561[] = {TX(88), TX(1903), TX(7989), TX(1854), TX(1799)}; invoke(t238560, NM(53), SITE(152410), t238561, uint32_t(5)); }); }); (num(t238564) * ({ double t238563 = ({ double t238562 = (num(get(e_95792, NM(3663), SITE(152411))) * 1.6); (t238562 + (num(get(e_95792, NM(3664), SITE(152412))) * 1.3)); }); (t238563 + (0.2 * num(get(e_95792, NM(263), SITE(152413))))); })); }));
}
// function 144114
Value w16736(const Call& c) { (void)c;     Value e_95825 = c[0]; 
return Value((({ Value t238751 = ({ const Value t238747 = e_95825; ({ const Value t238748[] = {TX(52), TX(182), TX(1854)}; invoke(t238747, NM(53), SITE(152525), t238748, uint32_t(3)); }); }); (num(t238751) * num(({ const Value t238749 = e_95825; ({ const Value t238750[] = {Value((-2.0)), Value(3.0)}; invoke(t238749, NM(377), SITE(152526), t238750, uint32_t(2)); }); }))); }) * 1.1));
}
// function 144115
Value w16737(const Call& c) { (void)c;     Value e_95826 = c[0]; 
return Value(({ Value t238761 = ({ Value t238756 = ({ const Value t238752 = e_95826; ({ const Value t238753[] = {TX(52), TX(182)}; invoke(t238752, NM(53), SITE(152527), t238753, uint32_t(2)); }); }); add(t238756, Value((0.4 * num(({ const Value t238754 = e_95826; ({ const Value t238755[] = {TX(1854), TX(3334), TX(199)}; invoke(t238754, NM(53), SITE(152528), t238755, uint32_t(3)); }); }))))); }); (num(t238761) * ({ double t238760 = (0.75 * num(({ const Value t238757 = e_95826; ({ const Value t238758[] = {Value((-7.0)), Value((-1.0))}; invoke(t238757, NM(377), SITE(152529), t238758, uint32_t(2)); }); }))); (t238760 * num(({ Value t238759 = add(Value(0.6), get(e_95826, NM(3663), SITE(152530))); add(t238759, Value((0.8 * num(get(e_95826, NM(3664), SITE(152531)))))); }))); })); }));
}
// home 144261
Value w16804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_95920 = c[0]; 
return ({ const Value t239329 = get(self, NM(86), SITE(152885)); ({ const Value t239330[] = {Value(function(w16805, "", 1, {r_95920, self}, 2))}; invoke(t239329, NM(355), SITE(152886), t239330, uint32_t(1)); }); });
}
// function 144443
Value w16827(const Call& c) { (void)c;   const Value spl_96004 = c.fn->held_()[0];  Value q2_96014 = c[0]; 
return Value((({ Value t239773 = get(q2_96014, NM(3691), SITE(153330)); less(t239773, Value((num(spl_96004) - 9.0)), 1); }) && less(get(q2_96014, NM(3691), SITE(153331)), Value(40.0), 1)));
}
// long 144883
Value w16873(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96210 = c[0]; 
return ({ const Value t240398 = ({ Value t240396; t240396 = ({ const Value t240397 = element(get(self, NM(3577), SITE(153931)), k_96210); if (t240397.none()) goto L240395; get(t240397, NM(77), SITE(153932)); }); L240395: t240396; }); truthy(t240398) ? t240398 : Value(1.0); });
}
// function 145248
Value w16913(const Call& c) { (void)c;   const Value H6_96361 = c.fn->held_()[0];  Value k2_96373 = c[0]; 
return element(H6_96361, k2_96373);
}
// function 145250
Value w16920(const Call& c) { (void)c;   const Value late3_96366 = c.fn->held_()[0];  Value k2_96382 = c[0]; 
return Value(!equal(k2_96382, element(late3_96366, 0.0)));
}
// function 146448
Value w17080(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_96957 = c.fn->held_()[0];  Value q2_96969 = c[0]; 
return lengthOf(({ const Value t242955 = self; ({ const Value t242956[] = {q2_96969, fig_96957}; invoke(t242955, NM(80), SITE(156248), t242956, uint32_t(2)); }); }), SITE(156249));
}
// best 146884
Value w17144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_97165 = ({ const Value t243514 = ({ const Value t243512 = listed({get(self, NM(2194), SITE(156842)), get(self, NM(1271), SITE(156843))}); ({ const Value t243513[] = {Value(function(w17145, "", 1, {}, 2))}; invoke(t243512, NM(16), SITE(156844), t243513, uint32_t(1)); }); }); ({ const Value t243515[] = {Value(function(w17146, "", 1, {}, 2))}; invoke(t243514, NM(355), SITE(156845), t243515, uint32_t(1)); }); });
if ((!truthy(l_97165) || !truthy(get(self, NM(2098), SITE(156846))))) {
return null;
}
Value B12_97166 = ({ const Value t243516 = listed({Value(0.0), Value(1.0)}); ({ const Value t243517[] = {Value(function(w17148, "", 1, {l_97165}, 2))}; invoke(t243516, NM(16), SITE(156847), t243517, uint32_t(1)); }); }); Value own8_97167 = ({ const Value t243518[] = {get(self, NM(2098), SITE(156848))}; call(G.peaks_49, undefined, t243518, uint32_t(1)); });
return (truthy(({ const Value t243519 = B12_97166; ({ const Value t243520[] = {Value(function(w17150, "", 2, {own8_97167}, 2))}; invoke(t243519, NM(304), SITE(156849), t243520, uint32_t(1)); }); })) ? own8_97167 : B12_97166);
}
// inner 147930
Value w17214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97598 = c[0]; 
return ({ const Value t244966 = global(NM(50), SITE(157944)); ({ const Value t244967[] = {({ const Value t244968 = global(NM(50), SITE(157945)); ({ const Value t244969[] = {w_97598}; invoke(t244968, NM(1488), SITE(157946), t244969, uint32_t(1)); }); }), made(SHAPE(2382), {({ const Value t244970 = global(NM(50), SITE(157947)); ({ const Value t244971[] = {({ const Value t244972 = global(NM(50), SITE(157948)); ({ const Value t244973[] = {get(w_97598, NM(78), SITE(157949))}; invoke(t244972, NM(1488), SITE(157950), t244973, uint32_t(1)); }); }), made(SHAPE(2383), {G.hall3_4111, ({ 0.0; undefined; })})}; invoke(t244970, NM(427), SITE(157951), t244971, uint32_t(2)); }); }), null})}; invoke(t244966, NM(427), SITE(157952), t244967, uint32_t(2)); }); });
}
// X 148115
Value f17244(Value q2_97773, Value box10_97748, Value s2_97752, double m3_97755) { 
return ({ Value t245499 = ({ Value t245498 = get(box10_97748, NM(7), SITE(158422)); add(t245498, Value((num(get(box10_97748, NM(4), SITE(158423))) * 0.36))); }); add(t245499, Value(((num(q2_97773) - num(s2_97752)) * m3_97755))); });
}
Value w17244(const Call& c) { (void)c; const Value box10_97748 = c.fn->held_()[0]; const Value s2_97752 = c.fn->held_()[1]; const double m3_97755 = num(c.fn->held_()[2]); return Value(f17244(c[0], box10_97748, s2_97752, m3_97755)); }
// hz 148264
Value f17266(Value d_97910, Value here3_97873) { Globals& G = *now_; 
return ({ const Value t245748[] = {Value((1.0 - std::exp(({ double t245749 = ((-3.912) * num(add(Value(G.Z02_4488), d_97910))); (t245749 / num(get(here3_97873, NM(184), SITE(158624)))); }))))}; call(G.clamp4_222, undefined, t245748, uint32_t(1)); });
}
Value w17266(const Call& c) { (void)c; const Value here3_97873 = c.fn->held_()[0]; return Value(f17266(c[0], here3_97873)); }
// function 148461
Value w17292(const Call& c) { (void)c;     Value v_98081 = c[0]; 
return Value((num(v_98081) * 40.0));
}
// keepRight 148674
Value w17320(const Call& c) { Globals& G = *now_; (void)c;     Value D9_98229 = c[0]; Value T4_98230 = c[1]; Value v_98231 = c[2]; 
Value f3_98232 = get(D9_98229, NM(441), SITE(159029));
(void)({ const Value t246259 = ({ const bool t246258 = !truthy(get(D9_98229, NM(431), SITE(159030))); !t246258 ? Value(t246258) : ({ const bool t246257 = less(get(T4_98230, NM(924), SITE(159031)), Value(0.7), 1); t246257 ? Value(t246257) : ({ const bool t246256 = less(get(T4_98230, NM(924), SITE(159032)), Value(0.2), 1); !t246256 ? Value(t246256) : ({ const Value t246254 = get(T4_98230, NM(183), SITE(159033)); ({ const Value t246255[] = {Value(function(w17321, "", 1, {T4_98230, v_98231}, 2))}; invoke(t246254, NM(55), SITE(159034), t246255, uint32_t(1)); }); }); }); }); }); set(D9_98229, NM(1186), t246259, SITE(159035)); t246259; });
if (truthy(({ const Value t246262 = ({ const Value t246260 = get(D9_98229, NM(1186), SITE(159036)); !truthy(t246260) ? t246260 : get(D9_98229, NM(363), SITE(159037)); }); !truthy(t246262) ? t246262 : Value(({ Value t246261 = get(f3_98232, NM(3787), SITE(159038)); less(t246261, Value(Jmax(6.0, (num(v_98231) * 0.3))), 0); })); }))) {
(void)({ const Value t246263 = D9_98229; invoke(t246263, NM(417), SITE(159039), nullptr, uint32_t(0)); });
}
(void)({ const Value t246268 = ({ const bool t246267 = less(v_98231, Value(0.0), 1); !t246267 ? Value(t246267) : (truthy(get(D9_98229, NM(431), SITE(159046))) ? Value((less(get(D9_98229, NM(854), SITE(159040)), Value(2.6), 0) && ({ Value t246264 = get(f3_98232, NM(12), SITE(159041)); less(t246264, get(G.STOP_674, NM(504), SITE(159042)), 1); }))) : ({ const Value t246266 = get(D9_98229, NM(363), SITE(159043)); !truthy(t246266) ? t246266 : Value((equal(get(f3_98232, NM(520), SITE(159044)), TX(205)) || ({ Value t246265 = get(f3_98232, NM(3787), SITE(159045)); less(t246265, Value((num(v_98231) * 12.0)), 0); }))); })); }); set(T4_98230, NM(933), t246268, SITE(159047)); t246268; });
(void)({ const Value t246269 = (truthy(get(D9_98229, NM(431), SITE(159051))) ? (less(get(D9_98229, NM(854), SITE(159048)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T4_98230, NM(933), SITE(159050))) ? Value(Jmax(0.0, num(get(f3_98232, NM(3787), SITE(159049))))) : ({ 0.0; undefined; }))); set(T4_98230, NM(79), t246269, SITE(159052)); t246269; });
if (truthy(get(T4_98230, NM(933), SITE(159053)))) {
{
(void)({ const bool t246270 = false; set(T4_98230, NM(12), Value(t246270), SITE(159054)); t246270; });
(void)({ const double t246271 = 0.0; set(T4_98230, NM(918), Value(t246271), SITE(159055)); t246271; });
(void)({ const double t246272 = 0.0; set(get(T4_98230, NM(552), SITE(159056)), NM(519), Value(t246272), SITE(159057)); t246272; });
}
}
if (!truthy(({ const Value t246274 = get(T4_98230, NM(933), SITE(159058)); !truthy(t246274) ? t246274 : ({ const Value t246273 = get(D9_98229, NM(431), SITE(159059)); truthy(t246273) ? t246273 : Value(less(get(f3_98232, NM(3787), SITE(159060)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_98233 = null;
for (Walk t246275(get(T4_98230, NM(183), SITE(159061))); t246275.next();) { Value o_98235 = t246275.now();
if (((((less(get(o_98235, NM(114), SITE(159062)), Value(0.0), 1) && !truthy(get(o_98235, NM(523), SITE(159063)))) && less(get(o_98235, NM(53), SITE(159064)), Value(0.6), 0)) && less(get(o_98235, NM(53), SITE(159065)), Value((-1.3)), 1)) && ({ Value t246276 = get(o_98235, NM(77), SITE(159066)); less(t246276, get(T4_98230, NM(77), SITE(159067)), 1); }))) {
{
double d_98236 = ({ double t246279 = ({ Value t246277 = get(o_98235, NM(77), SITE(159068)); (num(t246277) - num(get(T4_98230, NM(77), SITE(159069)))); }); (t246279 - (num(({ Value t246278 = get(o_98235, NM(58), SITE(159070)); add(t246278, get(T4_98230, NM(58), SITE(159071))); })) / 2.0)); });
if (((d_98236 < 90.0) && (!truthy(r_98233) || less(Value(d_98236), get(r_98233, NM(217), SITE(159072)), 0)))) {
(void)(r_98233 = made(SHAPE(2397), {Value(d_98236), get(o_98235, NM(167), SITE(159073))}));
}
}
}
}
return r_98233;
}
// warm 149549
Value w17389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3520), SITE(160229)))) {
(void)({ const Value t247329 = ({ const Value t247327 = global(NM(2949), SITE(160230)); ({ const Value t247328[] = {G.ride_exports_4017}; invoke(t247327, NM(2950), SITE(160231), t247328, uint32_t(1)); }); }); ({ const Value t247330[] = {Value(function(w17390, "", 1, {self}, 2)), Value(function(w17391, "", 0, {}, 2))}; invoke(t247329, NM(1219), SITE(160232), t247330, uint32_t(2)); }); });
}
return undefined;
}
// draw 149978
Value w17434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98701 = c[0]; 
(void)({ const Value t248037 = get(self, NM(77), SITE(161153)); ({ const Value t248038[] = {Value(!truthy(({ const Value t248042 = get(self, NM(1701), SITE(161154)); !truthy(t248042) ? t248042 : ({ Value t248040; t248040 = ({ const Value t248041 = get(self, NM(1475), SITE(161155)); if (t248041.none()) goto L248039; get(t248041, NM(524), SITE(161156)); }); L248039: t248040; }); })))}; invoke(t248037, NM(2414), SITE(161157), t248038, uint32_t(1)); }); });
{ Finally fin_248043([&] {
(void)({ const Value t248044 = get(self, NM(77), SITE(161158)); invoke(t248044, NM(75), SITE(161159), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t248045 = self; ({ const Value t248046[] = {t_98701}; invoke(t248045, NM(267), SITE(161160), t248046, uint32_t(1)); }); });
}
}
return undefined;
}
// find 150595
Value w17502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_98990 = null;
for (Walk t248941(({ const Value t248942 = self; invoke(t248942, NM(176), SITE(162053), nullptr, uint32_t(0)); })); t248941.next();) { Value p_98991 = t248941.now();
if (truthy(({ const Value t248947 = ({ const Value t248944 = ({ const Value t248943 = p_98991; !truthy(t248943) ? t248943 : Value(!equal(get(p_98991, NM(3844), SITE(162054)), Value(false))); }); !truthy(t248944) ? t248944 : Value(less(lengthOf(get(p_98991, NM(2453), SITE(162055)), SITE(162056)), Value(6.0), 3)); }); !truthy(t248947) ? t248947 : Value((!truthy(best2_98990) || (({ Value t248945 = get(p_98991, NM(3845), SITE(162057)); less(t248945, get(best2_98990, NM(3845), SITE(162058)), 1); }) && (std::fabs(({ Value t248946 = get(p_98991, NM(3845), SITE(162059)); (num(t248946) - num(get(best2_98990, NM(3845), SITE(162060)))); })) > 4000.0)))); }))) {
(void)(best2_98990 = p_98991);
}
}
return best2_98990;
}
// function 150613
Value w17507(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_98996 = c[0]; 
return ({ const Value t248972 = self; ({ const Value t248973[] = {c2_98996}; invoke(t248972, NM(64), SITE(162077), t248973, uint32_t(1)); }); });
}
// function 151051
Value w17551(const Call& c) { (void)c;     Value n3_99116 = c[0]; Value x_99117 = c[1]; 
return add(n3_99116, get(x_99117, NM(1958), SITE(162424)));
}
// lines 151606
Value w17574(const Call& c) { Globals& G = *now_; (void)c;     Value x_99140 = c[0]; 
return ({ Arr* t249378 = array(6); t249378->push(listed({TX(2), TX(14415)})); t249378->push(listed({TX(2), TX(14416)})); t249378->push(listed({TX(1392), TX(14417)})); t249378->push(listed({TX(2453), TX(14418), TX(162)})); spread(t249378, (truthy(get(x_99140, NM(2007), SITE(162456))) ? listed({listed({TX(2), glue({TX(14419), ({ const Value t249379[] = {get(x_99140, NM(2007), SITE(162454))}; call(G.sec4_4577, undefined, t249379, uint32_t(1)); }), TX(2801)})}), listed({TX(2453), TX(14420), TX(162)}), listed({TX(2), glue({({ const Value t249380[] = {add(get(x_99140, NM(2007), SITE(162455)), Value(0.04))}; call(G.sec4_4577, undefined, t249380, uint32_t(1)); }), TX(14421)})})}) : listed({listed({TX(2), TX(14422)}), listed({TX(2453), TX(14423), TX(162)}), listed({TX(2), TX(14424)})}))); t249378->push(listed({TX(2453), TX(14425), TX(162)})); Value{t249378}; });
}
// tease 151719
Value w17610(const Call& c) { (void)c;      
return TX(14549);
}
// none 152248
Value w17762(const Call& c) { Globals& G = *now_; (void)c;     Value x_99320 = c[0]; Value D9_99321 = c[1]; 
Value was_99322 = ({ const Value t249508[] = {x_99320}; call(G.moved_4581, undefined, t249508, uint32_t(1)); });
if (!truthy(get(get(get(x_99320, NM(77), SITE(162662)), NM(1984), SITE(162663)), NM(75), SITE(162664)))) {
(void)({ const Value t249509 = TX(2965); set(get(get(x_99320, NM(77), SITE(162665)), NM(1984), SITE(162666)), NM(75), t249509, SITE(162667)); t249509; });
}
if (!truthy(was_99322)) {
(void)({ const Value t249510 = D9_99321; ({ const Value t249511[] = {get(x_99320, NM(77), SITE(162668))}; invoke(t249510, NM(2504), SITE(162669), t249511, uint32_t(1)); }); });
}
return (truthy(was_99322) ? TX(15176) : glue({TX(15177), G.FOOT2_4576, TX(15178)}));
}
// with 152258
Value w17763(const Call& c) { (void)c;     Value x_99323 = c[0]; 
return made(SHAPE(2451), {glue({TX(2451), (equal(get(get(get(x_99323, NM(77), SITE(162670)), NM(1984), SITE(162671)), NM(75), SITE(162672)), TX(2963)) ? TX(15179) : TX(2)), (equal(get(get(x_99323, NM(181), SITE(162673)), NM(1982), SITE(162674)), TX(2959)) ? TX(15180) : TX(2))})});
}
// ask 152276
Value w17766(const Call& c) { (void)c;     Value x_99326 = c[0]; 
return listed({TX(2), (truthy(get(get(x_99326, NM(181), SITE(162684)), NM(1194), SITE(162685))) ? listed({listed({TX(14372), TX(15209), TX(15210)}), listed({TX(9), TX(15211), TX(15212)})}) : listed({listed({TX(9), TX(15213), TX(15214)}), listed({TX(14372), TX(15215), TX(15216)})}))});
}
// lines 152290
Value w17772(const Call& c) { Globals& G = *now_; (void)c;     Value x_99333 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_99333, NM(181), SITE(162688)), NM(1982), SITE(162689)), TX(2959)) ? TX(15228) : (truthy(({ const Value t249517[] = {x_99333}; call(G.told2_4579, undefined, t249517, uint32_t(1)); })) ? TX(15229) : TX(15230)))}), listed({TX(2960), TX(15231), TX(15232)}), listed({TX(2), (truthy(get(get(x_99333, NM(181), SITE(162690)), NM(3867), SITE(162691))) ? TX(15233) : TX(15234))}), listed({TX(2480), (equal(get(get(x_99333, NM(181), SITE(162694)), NM(3867), SITE(162695)), TX(3680)) ? TX(15235) : (equal(get(get(x_99333, NM(181), SITE(162692)), NM(3867), SITE(162693)), TX(14904)) ? TX(15236) : TX(15237))), TX(15238)})});
}
// log 152318
Value w17782(const Call& c) { (void)c;     Value x_99346 = c[0]; Value k_99347 = c[1]; 
return (equal(k_99347, TX(2957)) ? TX(15281) : (equal(k_99347, TX(2482)) ? TX(15282) : TX(15283)));
}
// sellsFor 153431
Value w17999(const Call& c) { Globals& G = *now_; (void)c;     Value i_99686 = c[0]; Value l_99687 = c[1]; 
Value c2_99688 = element(G.CARS4_4615, i_99686); Value b_99689 = ({ const Value t250084[] = {i_99686}; call(G.bodyOf_89, undefined, t250084, uint32_t(1)); });
return ({ const bool t250088 = !truthy(element(l_99687, 2.0)); t250088 ? Value(t250088) : ({ const Value t250085 = l_99687; const Value t250086 = element(t250085, Value(2.0)); ({ const Value t250087[] = {made(SHAPE(2466), {b_99689, get(c2_99688, NM(56), SITE(163143)), get(c2_99688, NM(395), SITE(163144)), Value(less(get(c2_99688, NM(1918), SITE(163145)), Value(0.0), 1))})}; call(t250086, t250085, t250087, uint32_t(1)); }); }); });
}
// ok 153599
Value w18026(const Call& c) { (void)c;     Value s2_99730 = c[0]; 
return Value((Jmod(num(get(s2_99730, NM(1901), SITE(163206))), 2.0) == 0.0));
}
// text 153615
Value w18075(const Call& c) { (void)c;      
return TX(15420);
}
// function 153769
Value w18112(const Call& c) { (void)c;     Value x_99802 = c[0]; 
return get(x_99802, NM(181), SITE(163327));
}
// loanSizes 154552
Value w18213(const Call& c) { (void)c;     Value s2_100092 = c[0]; 
return ({ const Value t251478 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t251479[] = {Value(function(w18214, "", 1, {s2_100092}, 2))}; invoke(t251478, NM(52), SITE(164221), t251479, uint32_t(1)); }); });
}
// base9 155676
Value w18276(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100225 = c[0]; 
return ({ Arr* t251739 = array(3); t251739->push(listed({TX(3653), ({ const Value t251740[] = {get(s2_100225, NM(885), SITE(164483))}; call(G.money_4604, undefined, t251740, uint32_t(1)); })})); t251739->push(listed({TX(2850), Value(toStr(get(s2_100225, NM(1958), SITE(164484))))})); spread(t251739, (truthy(get(s2_100225, NM(1960), SITE(164487))) ? listed({listed({TX(15714), ({ const Value t251741[] = {get(get(s2_100225, NM(1960), SITE(164485)), NM(12), SITE(164486))}; call(G.money_4604, undefined, t251741, uint32_t(1)); })})}) : Value(array()))); Value{t251739}; });
}
// function 155685
Value w18285(const Call& c) { (void)c;   const Value s2_100234 = c.fn->held_()[0]; const Value x_100242 = c.fn->held_()[1];  Value r_100243 = c[0]; 
Value m3_100244 = f5086(s2_100234, get(x_100242, NM(135), SITE(164629)), r_100243);
return Value((!truthy(get(m3_100244, NM(854), SITE(164630))) || !truthy(({ const Value t251875 = regex(TX(15737), ""); ({ const Value t251876[] = {get(m3_100244, NM(854), SITE(164631))}; invoke(t251875, NM(210), SITE(164632), t251876, uint32_t(1)); }); }))));
}
// line 155752
Value w18309(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100307 = c[0]; 
Value r_100308 = f5123(s2_100307);
return made(SHAPE(2515), {TX(512), (truthy(get(r_100308, NM(1983), SITE(165019))) ? glue({get(get(r_100308, NM(1983), SITE(165017)), NM(64), SITE(165018))}) : TX(15884)), (truthy(get(r_100308, NM(2054), SITE(165033))) ? glue({TX(15885), ({ const Value t252230[] = {get(r_100308, NM(2054), SITE(165020))}; call(G.sec5_4606, undefined, t252230, uint32_t(1)); }), TX(15886), ({ const Value t252231[] = {get(get(r_100308, NM(1983), SITE(165021)), NM(2054), SITE(165022))}; call(G.sec5_4606, undefined, t252231, uint32_t(1)); }), TX(2762), (({ Value t252234 = get(get(r_100308, NM(856), SITE(165029)), NM(2059), SITE(165030)); less(t252234, get(get(r_100308, NM(856), SITE(165031)), NM(1983), SITE(165032)), 1); }) ? glue({TX(15887), ({ const Value t252232[] = {get(get(r_100308, NM(856), SITE(165023)), NM(2059), SITE(165024))}; call(G.sec5_4606, undefined, t252232, uint32_t(1)); }), TX(15888)}) : (truthy(get(get(r_100308, NM(856), SITE(165027)), NM(1983), SITE(165028))) ? glue({TX(15889), ({ const Value t252233[] = {get(get(r_100308, NM(856), SITE(165025)), NM(1983), SITE(165026))}; call(G.sec5_4606, undefined, t252233, uint32_t(1)); }), TX(15854)}) : TX(15890)))}) : TX(2)), Value(array()), Value(array()), r_100308});
}
// function 155774
Value w18330(const Call& c) { (void)c;     Value x_100346 = c[0]; 
return element(x_100346, 1.0);
}
// order 155847
Value w18386(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100444 = c[0]; Box* i_100445 = box(c[1]); 
if (looseEqual(i_100445->v, null)) {
return made(SHAPE(2542), {TX(16047), TX(16048), TX(16049), listed({TX(3634)}), ({ const Value t252868 = ({ const Value t252866 = ({ const Value t252864 = ({ const Value t252862 = ({ const Value t252860 = global(NM(50), SITE(165616)); ({ const Value t252861[] = {G.CARS4_4615}; invoke(t252860, NM(442), SITE(165617), t252861, uint32_t(1)); }); }); ({ const Value t252863[] = {global(NM(1043), SITE(165618))}; invoke(t252862, NM(16), SITE(165619), t252863, uint32_t(1)); }); }); ({ const Value t252865[] = {Value(function(w18387, "", 1, {s2_100444}, 2))}; invoke(t252864, NM(52), SITE(165620), t252865, uint32_t(1)); }); }); ({ const Value t252867[] = {Value(function(w18388, "", 2, {}, 2))}; invoke(t252866, NM(67), SITE(165621), t252867, uint32_t(1)); }); }); ({ const Value t252869[] = {Value(function(w18389, "", 1, {s2_100444}, 2))}; invoke(t252868, NM(16), SITE(165622), t252869, uint32_t(1)); }); })});
}
(void)(i_100445->v = Value(num(i_100445->v)));
Value p_100446 = ({ const Value t252870[] = {s2_100444, i_100445->v}; call(G.newPrice_4696, undefined, t252870, uint32_t(2)); });
return made(SHAPE(2539), {TX(16047), glue({TX(16050), ({ const Value t252871[] = {i_100445->v}; call(G.carName_4621, undefined, t252871, uint32_t(1)); })}), glue({({ const Value t252872[] = {p_100446}; call(G.money_4604, undefined, t252872, uint32_t(1)); }), TX(16051)}), i_100445->v, Value(0.0), listed({TX(16047)}), listed({made(SHAPE(2540), {i_100445->v, TX(2), ({ const Value t252874 = ({ Value t252873 = G.PAINTS_1257; element(t252873, i_100445->v); }); ({ const Value t252875[] = {Value(function(w18390, "", 2, {Value(reinterpret_cast<uint64_t>(i_100445), 0), p_100446, s2_100444}, 2))}; invoke(t252874, NM(16), SITE(165623), t252875, uint32_t(1)); }); })})})});
}
// won 156215
Value w18480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_100667 = c[0]; 
Value run9_100668 = get(self, NM(336), SITE(166501));
return (truthy(({ Value t253568; t253568 = ({ const Value t253569 = run9_100668; if (t253569.none()) goto L253567; get(t253569, NM(1983), SITE(166509)); }); L253567: t253568; })) ? ({ const Value t253566[] = {made(SHAPE(759), {get(res_100667, NM(1471), SITE(166502)), get(res_100667, NM(2052), SITE(166503)), get(run9_100668, NM(2054), SITE(166504))}), get(run9_100668, NM(1983), SITE(166505)), made(SHAPE(809), {get(run9_100668, NM(2053), SITE(166506)), get(run9_100668, NM(926), SITE(166507)), get(run9_100668, NM(857), SITE(166508))})}; call(G.decide_6773, undefined, t253566, uint32_t(3)); }) : null);
}
// star2 157793
Value w18680(const Call& c) { Globals& G = *now_; (void)c;     Value p_101087 = c[0]; Value t254634 = c[1]; if (t254634.undef()) t254634 = Value(0.0); Value a2_101088 = t254634; 
double R3_101089 = 0.55;
(void)({ const Value t254635 = p_101087; ({ const Value t254636[] = {Value(0.0), Value(0.0), Value(0.3), TX(218)}; invoke(t254635, NM(112), SITE(167508), t254636, uint32_t(4)); }); });
{ double n3_101090 = 0.0;
for (; (n3_101090 < 9.0); (n3_101090 = (n3_101090 + 1.0))) {
(void)({ const Value t254638 = p_101087; ({ const Value t254639[] = {Value(0.0), Value(0.0), Value(function(w18681, "", 1, {Value(R3_101089)}, 2)), add(Value((({ double t254640 = n3_101090; (t254640 * num(G.TAU71_4945)); }) / 9.0)), a2_101088)}; invoke(t254638, NM(431), SITE(167509), t254639, uint32_t(4)); }); });
} }
(void)({ const Value t254641 = p_101087; ({ const Value t254642[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t254643 = p_101087; ({ const Value t254644[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(6982)}), listed({Value(0.5), TX(6089)}), listed({Value(1.0), TX(1642)})}; invoke(t254643, NM(236), SITE(167510), t254644, uint32_t(7)); }); })}; invoke(t254641, NM(112), SITE(167511), t254642, uint32_t(4)); }); });
{ double n3_101094 = 0.0;
for (; (n3_101094 < 9.0); (n3_101094 = (n3_101094 + 1.0))) {
(void)({ const Value t254646 = p_101087; ({ const Value t254647[] = {Value((std::cos((({ double t254648 = n3_101094; (t254648 * num(G.TAU71_4945)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t254649 = n3_101094; (t254649 * num(G.TAU71_4945)); }) / 9.0)) * 0.16)), Value(0.011), TX(6987), Value(0.0)}; invoke(t254646, NM(112), SITE(167512), t254647, uint32_t(5)); }); });
} }
(void)({ const Value t254650 = p_101087; ({ const Value t254651[] = {Value(0.0), Value(0.0), Value(0.09), TX(1626)}; invoke(t254650, NM(112), SITE(167513), t254651, uint32_t(4)); }); });
(void)({ const Value t254652 = p_101087; ({ const Value t254653[] = {Value(0.0), Value(0.0), Value(0.035), TX(6978)}; invoke(t254652, NM(112), SITE(167514), t254653, uint32_t(4)); }); });
return undefined;
}
// function 158292
Value w18723(const Call& c) { (void)c;     Value c2_101222 = c[0]; 
return ({ const Value t255021 = c2_101222; ({ const Value t255022[] = {TX(3947), Value(function(w18724, "", 1, {c2_101222}, 2))}; invoke(t255021, NM(2212), SITE(167739), t255022, uint32_t(2)); }); });
}
// mine4 158475
Value w18757(const Call& c) { (void)c;     Value a2_101328 = c[0]; Value more7_101329 = c[1]; 
return ({ Obj* t255237 = object(3); copyInto(t255237, a2_101328); t255237->put(NM(246), ({ const Value t255238 = get(a2_101328, NM(246), SITE(167954)); ({ const Value t255239[] = {Value(function(w18758, "", 1, {}, 2))}; invoke(t255238, NM(16), SITE(167955), t255239, uint32_t(1)); }); })); t255237->put(NM(53), Value(function(w18759, "at", 1, {a2_101328, more7_101329}, 2))); Value{t255237}; });
}
// function 158504
Value w18763(const Call& c) { Globals& G = *now_; (void)c;   const Value i_101338 = c.fn->held_()[0]; const Value h4_101347 = c.fn->held_()[1]; const Value t_101342 = c.fn->held_()[2]; const Value pull2_101343 = c.fn->held_()[3]; const Value d_101345 = c.fn->held_()[4];  Value p2_101349 = c[0]; 
return ({ const Value t255260[] = {p2_101349, (equal(i_101338, ({ 0.0; undefined; })) ? Value(({ double t255261 = (G.BEAM2_4959 - 0.7); Jmin(t255261, num(add(h4_101347, Value(0.3)))); })) : h4_101347), Value(0.0), t_101342, pull2_101343, d_101345}; call(G.blockAt_4993, undefined, t255260, uint32_t(6)); });
}
// haul2 158509
Value w18765(const Call& c) { (void)c;     Value m3_101352 = c[0]; Value x_101353 = c[1]; Value t_101354 = c[2]; 
return ({ double t255263 = (1.42 + (0.24 * std::sin((num(t_101354) * 7.0)))); f5323(m3_101352, x_101353, Value(t255263), made(SHAPE(943), {Value(1.0), Value((-0.26))})); });
}
// function 159123
Value w18876(const Call& c) { (void)c;     Value c2_101486 = c[0]; 
double u_101487 = (Jmod(num(get(c2_101486, NM(122), SITE(168226))), 27.0) / 5.0); const Value t255646 = c2_101486; needObject(t255646); Value P14_101488 = get(t255646, NM(633), SITE(168227)); Value V3_101489 = get(t255646, NM(2206), SITE(168228)); Value X_101490 = get(t255646, NM(83), SITE(168229));
if (((u_101487 < 1.0) && !truthy(({ const Value t255647 = listed({TX(1966), TX(3316)}); ({ const Value t255648[] = {get(P14_101488, NM(929), SITE(168230))}; invoke(t255647, NM(277), SITE(168231), t255648, uint32_t(1)); }); })))) {
{
double L3_101491 = ({ Value t255649 = get(P14_101488, NM(300), SITE(168232)); (num(t255649) - num(get(P14_101488, NM(12), SITE(168233)))); });
(void)({ const Value t255650 = get(c2_101486, NM(7), SITE(168234)); invoke(t255650, NM(31), SITE(168235), nullptr, uint32_t(0)); });
(void)({ const Value t255651 = get(c2_101486, NM(7), SITE(168236)); invoke(t255651, NM(159), SITE(168237), nullptr, uint32_t(0)); });
Value z0_101492 = ({ const Value t255652[] = {Value(({ Value t255653 = element(get(P14_101488, NM(444), SITE(168238)), 0.0); (num(t255653) - (equal(get(P14_101488, NM(929), SITE(168239)), TX(1799)) ? 0.6 : 0.4)); }))}; call(X_101490, undefined, t255652, uint32_t(1)); }); Value bin_101493 = ({ const Value t255655 = get(get(P14_101488, NM(53), SITE(168240)), NM(3250), SITE(168241)); !truthy(t255655) ? t255655 : Value(Jmin(num(z0_101492), num(({ const Value t255654[] = {Value((num(get(get(get(P14_101488, NM(53), SITE(168242)), NM(3250), SITE(168243)), NM(7), SITE(168244))) - 0.04))}; call(X_101490, undefined, t255654, uint32_t(1)); })))); });
(void)({ const Value t255656 = get(c2_101486, NM(7), SITE(168245)); ({ const Value t255657[] = {Value(0.0), Value(0.0), ({ const Value t255658 = bin_101493; !t255658.none() ? t255658 : z0_101492; }), get(V3_101489, NM(88), SITE(168246))}; invoke(t255656, NM(214), SITE(168247), t255657, uint32_t(4)); }); });
if (truthy(({ const Value t255659 = bin_101493; !truthy(t255659) ? t255659 : Value(less(z0_101492, bin_101493, 1)); }))) {
(void)({ const Value t255660 = get(c2_101486, NM(7), SITE(168248)); ({ const Value t255661[] = {bin_101493, Value(0.0), Value((num(z0_101492) - num(bin_101493))), Value(({ Value t255662 = get(V3_101489, NM(88), SITE(168249)); (num(t255662) - (1.1 * num(get(V3_101489, NM(135), SITE(168250))))); }))}; invoke(t255660, NM(214), SITE(168251), t255661, uint32_t(4)); }); });
}
if (truthy(({ const Value t255663 = get(P14_101488, NM(2094), SITE(168252)); !truthy(t255663) ? t255663 : Value(!equal(get(P14_101488, NM(929), SITE(168253)), TX(1799))); }))) {
(void)({ const Value t255664 = get(c2_101486, NM(7), SITE(168254)); ({ const Value t255665[] = {({ const Value t255666[] = {add(element(get(P14_101488, NM(444), SITE(168255)), 1.0), Value(0.4))}; call(X_101490, undefined, t255666, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t255669 = ({ const Value t255667[] = {Value((num(get(P14_101488, NM(2094), SITE(168256))) - 0.12))}; call(X_101490, undefined, t255667, uint32_t(1)); }); (num(t255669) - num(({ const Value t255668[] = {add(element(get(P14_101488, NM(444), SITE(168257)), 1.0), Value(0.4))}; call(X_101490, undefined, t255668, uint32_t(1)); }))); }))), get(V3_101489, NM(88), SITE(168258))}; invoke(t255664, NM(214), SITE(168259), t255665, uint32_t(4)); }); });
}
(void)({ const Value t255670 = get(c2_101486, NM(7), SITE(168260)); invoke(t255670, NM(290), SITE(168261), nullptr, uint32_t(0)); });
(void)({ const Value t255671 = get(c2_101486, NM(221), SITE(168262)); ({ const Value t255672[] = {({ const Value t255673[] = {Value(0.0)}; call(X_101490, undefined, t255673, uint32_t(1)); }), Value(({ Value t255674 = get(V3_101489, NM(88), SITE(168263)); (num(t255674) - (0.55 * num(get(V3_101489, NM(135), SITE(168264))))); })), Value(function(w18877, "", 1, {c2_101486, P14_101488, Value(L3_101491), Value(u_101487)}, 2))}; invoke(t255671, NM(53), SITE(168265), t255672, uint32_t(3)); }); });
(void)({ const Value t255675 = TX(1443); set(get(c2_101486, NM(7), SITE(168266)), NM(25), t255675, SITE(168267)); t255675; });
(void)({ const Value t255676 = get(c2_101486, NM(7), SITE(168268)); invoke(t255676, NM(38), SITE(168269), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 159230
Value w18895(const Call& c) { (void)c;   const Value u_101551 = c.fn->held_()[0]; const Value c2_101549 = c.fn->held_()[1]; Box* n3_101550 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_101552 = c[0]; 
return ({ const Value t255829 = p_101552; ({ const Value t255830[] = {Value(({ double t255832 = (num(u_101551) * 0.5); (t255832 + (0.05 * std::sin(num(({ Value t255831 = get(c2_101549, NM(122), SITE(168428)); add(t255831, Value((num(n3_101550->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_101551) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_101551))))}; invoke(t255829, NM(314), SITE(168429), t255830, uint32_t(5)); }); });
}
// machine 159333
Value w18915(const Call& c) { (void)c;     Value p_101595 = c[0]; Value t_101596 = c[1]; Value t255922 = c[2]; if (t255922.undef()) t255922 = Value(object()); Value s2_101597 = t255922; 
double j_101598 = (truthy(get(s2_101597, NM(1592), SITE(168501))) ? (std::sin((num(t_101596) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t255923 = p_101595; ({ const Value t255924[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t255923, NM(315), SITE(168502), t255924, uint32_t(3)); }); });
(void)({ const Value t255925 = p_101595; ({ const Value t255926[] = {add(({ const Value t255927 = get(s2_101597, NM(3940), SITE(168503)); truthy(t255927) ? t255927 : Value(0.0); }), Value(j_101598)), Value(0.0), Value(function(w18916, "", 1, {t_101596, s2_101597}, 2))}; invoke(t255925, NM(431), SITE(168504), t255926, uint32_t(3)); }); });
return undefined;
}
// function 160619
Value w19090(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_102039 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_102042 = c[0]; 
(void)({ const Value t257345 = p_102042; ({ const Value t257346[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t257347 = listed({TX(4140), TX(1630), TX(3852), TX(4141), TX(1738)}); element(t257347, Jmod(num(n3_102039->v), 5.0)); }), G.INK13_5087, Value(0.06)}; invoke(t257345, NM(126), SITE(169435), t257346, uint32_t(7)); }); });
(void)({ const Value t257348 = p_102042; ({ const Value t257349[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t257350 = listed({TX(4142), TX(4143), TX(3834)}); element(t257350, Jmod(num(n3_102039->v), 3.0)); }), G.INK13_5087, Value(0.01)}; invoke(t257348, NM(112), SITE(169436), t257349, uint32_t(6)); }); });
(void)({ const Value t257351 = p_102042; ({ const Value t257352[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t257353 = listed({TX(6156), TX(16620), TX(4319)}); element(t257353, Jmod(num(n3_102039->v), 3.0)); }), Value(0.06)}; invoke(t257351, NM(175), SITE(169437), t257352, uint32_t(7)); }); });
if (equal(n3_102039->v, Value(4.0))) {
(void)({ const Value t257354 = p_102042; ({ const Value t257355[] = {Value(0.02), Value(0.54), Value(function(w19091, "", 1, {}, 2))}; invoke(t257354, NM(431), SITE(169438), t257355, uint32_t(3)); }); });
}
return undefined;
}
// function 160747
Value w19108(const Call& c) { Globals& G = *now_; (void)c;   const Value r_102114 = c.fn->held_()[0]; const Value t_102103 = c.fn->held_()[1];  Value p2_102115 = c[0]; 
(void)({ const Value t257538 = p2_102115; ({ const Value t257539[] = {Value(0.0), Value(0.0), r_102114, TX(1710)}; invoke(t257538, NM(112), SITE(169537), t257539, uint32_t(4)); }); });
(void)({ const Value t257540 = p2_102115; ({ const Value t257541[] = {Value(0.0), Value(0.0), Value((num(r_102114) * 0.55)), TX(3852)}; invoke(t257540, NM(112), SITE(169538), t257541, uint32_t(4)); }); });
(void)({ const Value t257542 = p2_102115; ({ const Value t257543[] = {Value(0.0), Value(0.0), Value((num(r_102114) * 0.16)), TX(1710), Value(0.0)}; invoke(t257542, NM(112), SITE(169539), t257543, uint32_t(5)); }); });
{ double n3_102116 = 0.0;
for (; (n3_102116 < 12.0); (n3_102116 = (n3_102116 + 1.0))) {
(void)({ const Value t257545 = p2_102115; ({ const Value t257546[] = {listed({listed({Value(((std::cos(({ double t257548 = (({ double t257547 = n3_102116; (t257547 * num(G.TAU74_5086)); }) / 12.0); (t257548 + (num(t_102103) * 0.5)); })) * num(r_102114)) * 0.78)), Value(((std::sin(({ double t257550 = (({ double t257549 = n3_102116; (t257549 * num(G.TAU74_5086)); }) / 12.0); (t257550 + (num(t_102103) * 0.5)); })) * num(r_102114)) * 0.78))}), listed({Value((std::cos((({ double t257552 = (({ double t257551 = n3_102116; (t257551 * num(G.TAU74_5086)); }) / 12.0); (t257552 + (num(t_102103) * 0.5)); }) + 0.12)) * num(r_102114))), Value((std::sin((({ double t257554 = (({ double t257553 = n3_102116; (t257553 * num(G.TAU74_5086)); }) / 12.0); (t257554 + (num(t_102103) * 0.5)); }) + 0.12)) * num(r_102114)))})}), TX(5360), Value(0.05)}; invoke(t257545, NM(183), SITE(169540), t257546, uint32_t(3)); }); });
} }
return undefined;
}
// bow3 161314
Value w19170(const Call& c) { Globals& G = *now_; (void)c;     Value p_102263 = c[0]; Value t257822 = c[1]; if (t257822.undef()) t257822 = Value(1.0); Value s2_102264 = t257822; 
for (Walk t257823(listed({Value((-1.0)), Value(1.0)})); t257823.next();) { Value d_102265 = t257823.now();
{
(void)({ const Value t257824 = p_102263; ({ const Value t257825[] = {glue({TX(1715), Value(((num(d_102265) * 0.07) * num(s2_102264))), TX(197), Value((0.09 * num(s2_102264))), TX(197), Value(((num(d_102265) * 0.13) * num(s2_102264))), TX(197), Value((0.05 * num(s2_102264))), TX(1525), Value(((num(d_102265) * 0.14) * num(s2_102264))), TX(197), Value(((-0.03) * num(s2_102264))), TX(16671)}), TX(16578), G.INK13_5087, Value(0.005)}; invoke(t257824, NM(217), SITE(169691), t257825, uint32_t(4)); }); });
(void)({ const Value t257826 = p_102263; ({ const Value t257827[] = {glue({TX(1715), Value(((num(d_102265) * 0.03) * num(s2_102264))), TX(197), Value(((-0.08) * num(s2_102264))), TX(197), Value(((num(d_102265) * 0.08) * num(s2_102264))), TX(197), Value(((-0.13) * num(s2_102264))), TX(1894), Value(((num(d_102265) * 0.045) * num(s2_102264))), TX(197), Value(((-0.14) * num(s2_102264))), TX(1525), Value(((num(d_102265) * 0.01) * num(s2_102264))), TX(197), Value(((-0.07) * num(s2_102264))), TX(16671)}), TX(16672), G.INK13_5087, Value(0.004)}; invoke(t257826, NM(217), SITE(169692), t257827, uint32_t(4)); }); });
}
}
(void)({ const Value t257828 = p_102263; ({ const Value t257829[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_102264))), TX(16673), G.INK13_5087, Value(0.004)}; invoke(t257828, NM(112), SITE(169693), t257829, uint32_t(6)); }); });
return undefined;
}
// at 162422
Value w19260(const Call& c) { (void)c;   const Value h4_102501 = c.fn->held_()[0]; const Value a2_102500 = c.fn->held_()[1]; const Value P14_102499 = c.fn->held_()[2];  Value t_102504 = c[0]; 
return made(SHAPE(2589), {({ const Value t258249 = h4_102501; ({ const Value t258250[] = {t_102504}; invoke(t258249, NM(53), SITE(170036), t258250, uint32_t(1)); }); }), listed({Value(function(w19261, "", 1, {t_102504, a2_102500, P14_102499}, 2))})});
}
// function 162427
Value w19262(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102509 = c[0]; 
const Value t258256 = c2_102509; needObject(t258256); Value P14_102510 = get(t258256, NM(633), SITE(170039)); double x_102511 = (num(element(get(P14_102510, NM(258), SITE(170040)), 0.0)) - 0.25); Value w_102512 = ({ const Value t258257[] = {TX(2884), get(P14_102510, NM(447), SITE(170041)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258257, uint32_t(3)); });
(void)({ const Value t258260 = ({ const Value t258258 = w_102512; ({ const Value t258259[] = {Value(x_102511), Value(1.15), made(SHAPE(104), {TX(626)})}; invoke(t258258, NM(918), SITE(170042), t258259, uint32_t(3)); }); }); ({ const Value t258261[] = {Value(1.0)}; invoke(t258260, NM(644), SITE(170043), t258261, uint32_t(1)); }); });
Value t0_102513 = get(w_102512, NM(122), SITE(170044));
(void)({ const Value t258268 = ({ const Value t258266 = ({ const Value t258264 = ({ const Value t258262 = w_102512; ({ const Value t258263[] = {TX(790), Value(1.8), made(SHAPE(2635), {Value(1.0)})}; invoke(t258262, NM(922), SITE(170045), t258263, uint32_t(3)); }); }); ({ const Value t258265[] = {TX(762), Value(2.6), made(SHAPE(104), {TX(626)})}; invoke(t258264, NM(922), SITE(170046), t258265, uint32_t(3)); }); }); ({ const Value t258267[] = {get(P14_102510, NM(447), SITE(170047)), Value(1.15), made(SHAPE(104), {TX(626)})}; invoke(t258266, NM(918), SITE(170048), t258267, uint32_t(3)); }); }); invoke(t258268, NM(75), SITE(170049), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102512, NM(122), SITE(170050)), listed({listed({add(t0_102513, Value(2.2)), TX(2884), TX(16689)})}), ({ const Value t258269 = listed({Value(0.462), Value(1.386)}); ({ const Value t258270[] = {Value(function(w19263, "", 1, {t0_102513}, 2))}; invoke(t258269, NM(16), SITE(170051), t258270, uint32_t(1)); }); }), Value(function(w19264, "at", 1, {w_102512, t0_102513, Value(x_102511)}, 2))});
}
// function 162502
Value w19281(const Call& c) { (void)c;   const Value u_102571 = c.fn->held_()[0]; const Value t_102568 = c.fn->held_()[1];  Value p_102572 = c[0]; 
return ({ const Value t258430 = p_102572; ({ const Value t258431[] = {u_102571, Value(0.0), Value(function(w19282, "", 1, {t_102568}, 2))}; invoke(t258430, NM(431), SITE(170173), t258431, uint32_t(3)); }); });
}
// at 162532
Value w19291(const Call& c) { (void)c;   const Value h4_102597 = c.fn->held_()[0]; const Value k_102596 = c.fn->held_()[1];  Value t_102600 = c[0]; 
return made(SHAPE(2590), {({ const Value t258518 = h4_102597; ({ const Value t258519[] = {t_102600}; invoke(t258518, NM(53), SITE(170238), t258519, uint32_t(1)); }); }), listed({({ const Value t258520 = k_102596; ({ const Value t258521[] = {t_102600}; invoke(t258520, NM(53), SITE(170239), t258521, uint32_t(1)); }); })})});
}
// function 162652
Value w19339(const Call& c) { (void)c;      
return Value(1.0);
}
// tune 163154
Value w19395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102843 = c[0]; Value b_102844 = c[1]; 
return undefined;
Value f3_102845 = ({ const Value t259196 = b_102844; ({ const Value t259197[] = {Value(0.0)}; invoke(t259196, NM(3747), SITE(170829), t259197, uint32_t(1)); }); }); double n3_102846 = double(i32((num(get(b_102844, NM(3745), SITE(170830))) * 0.003)) | i32(0.0)); Value e_102847 = Value(array());
Box* top2_102848 = box(Value(0.0));
{ double i_102853 = 0.0;
for (; ({ double t259199 = (i_102853 + n3_102846); less(Value(t259199), lengthOf(f3_102845, SITE(170831)), 2); }); (void)(i_102853 = (i_102853 + n3_102846))) {
{
double s2_102854 = 0.0;
{ double j_102855 = i_102853;
for (; ({ double t259201 = j_102855; (t259201 < (i_102853 + n3_102846)); }); (j_102855 = (j_102855 + 1.0))) {
(void)(s2_102854 = ({ double t259203 = s2_102854; (t259203 + ({ Value t259202 = element(f3_102845, j_102855); (num(t259202) * num(element(f3_102845, j_102855))); })); }));
} }
(void)({ const Value t259204 = e_102847; ({ const Value t259205[] = {Value(s2_102854)}; invoke(t259204, NM(2), SITE(170832), t259205, uint32_t(1)); }); });
if (({ double t259206 = s2_102854; less(Value(t259206), top2_102848->v, 1); })) {
(void)(top2_102848->v = Value(s2_102854));
}
}
} }
double at14_102849 = (num(({ const Value t259207 = e_102847; ({ const Value t259208[] = {Value(function(w19396, "", 1, {Value(reinterpret_cast<uint64_t>(top2_102848), 0)}, 2))}; invoke(t259207, NM(500), SITE(170833), t259208, uint32_t(1)); }); })) * 0.003); Value d_102850 = ({ double t259211 = (at14_102849 - num(get(({ const Value t259209 = self; ({ const Value t259210[] = {k_102843}; invoke(t259209, NM(3968), SITE(170834), t259210, uint32_t(1)); }); }), NM(182), SITE(170835)))); add(Value(t259211), get(self, NM(926), SITE(170836))); });
if ((std::fabs(num(d_102850)) < 0.1)) {
(void)({ const Value t259212 = get(self, NM(2024), SITE(170837)); ({ const Value t259213[] = {d_102850}; invoke(t259212, NM(2), SITE(170838), t259213, uint32_t(1)); }); });
}
Value l_102851 = ({ const Value t259215 = ({ Arr* t259214 = array(1); spread(t259214, get(self, NM(2024), SITE(170839))); Value{t259214}; }); ({ const Value t259216[] = {Value(function(w19397, "", 2, {}, 2))}; invoke(t259215, NM(67), SITE(170840), t259216, uint32_t(1)); }); }); Value m3_102852 = ({ const Value t259217 = element(l_102851, double(i32(num(lengthOf(l_102851, SITE(170841)))) >> (u32(1.0) & 31))); truthy(t259217) ? t259217 : Value(0.0); });
(void)({ const Value t259218 = ((std::fabs(num(m3_102852)) > 0.006) ? m3_102852 : Value(0.0)); set(self, NM(926), t259218, SITE(170842)); t259218; });
}
// function 163444
Value w19422(const Call& c) { (void)c;     Value id_102945 = c[0]; Value n3_102946 = c[1]; 
return made(SHAPE(2657), {id_102945, Value((truthy(n3_102946) ? 38.0 : 8.5))});
}
// function 163884
Value w19499(const Call& c) { (void)c;   const Value run9_103084 = c.fn->held_()[0];  Value b_103171 = c[0]; 
return Value((std::fabs((num(get(run9_103084, NM(853), SITE(172163))) - num(b_103171))) * 1.6));
}
// function 164077
Value w19541(const Call& c) { (void)c;   const Value c2_103283 = c.fn->held_()[0];  Value q2_103289 = c[0]; 
return Value(({ Value t260886 = get(q2_103289, NM(110), SITE(172520)); equal(t260886, get(c2_103283, NM(110), SITE(172521))); }));
}
// box 165028
Value w19704(const Call& c) { (void)c;     Value v_103717 = c[0]; 
return listed({Value((((-num(v_103717)) / 2.0) - 0.4)), Value(((num(v_103717) / 2.0) + 0.4))});
}
// function 166524
Value w19880(const Call& c) { (void)c;   const double w_104529 = num(c.fn->held_()[0]); const double h4_104530 = num(c.fn->held_()[1]); const Value col_104554 = c.fn->held_()[2]; const Value line8_104555 = c.fn->held_()[3];  Value p2_104557 = c[0]; 
(void)({ const Value t264153 = p2_104557; ({ const Value t264154[] = {listed({listed({Value(((-w_104529) / 2.0)), Value((((-h4_104530) / 2.0) + 0.003))}), listed({Value((((-w_104529) / 2.0) + 0.004)), Value(((-h4_104530) / 2.0))}), listed({Value(((w_104529 / 2.0) - 0.003)), Value(((-h4_104530) / 2.0))}), listed({Value((w_104529 / 2.0)), Value((((-h4_104530) / 2.0) + 0.004))}), listed({Value((w_104529 / 2.0)), Value((h4_104530 / 2.0))}), listed({Value(((-w_104529) / 2.0)), Value((h4_104530 / 2.0))})}), col_104554, line8_104555, Value(0.001)}; invoke(t264153, NM(221), SITE(175021), t264154, uint32_t(4)); }); });
return undefined;
}
// function 167074
Value w19967(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_104833 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_104834 = c[0]; 
return ({ const Value t264861 = self; ({ const Value t264862[] = {p2_104834, i_104833->v}; invoke(t264861, NM(818), SITE(175547), t264862, uint32_t(2)); }); });
}
// at14 167242
Value f19984(Value c2_104902, Value f3_104903, double g_104894, double w_104892, double h4_104893) { Globals& G = *now_; 
return ({ const Value t265073 = ({ const Value t265070[] = {({ const Value t265071 = c2_104902; ({ const Value t265072[] = {TX(19)}; invoke(t265071, NM(41), SITE(175672), t265072, uint32_t(1)); }); }), Value(g_104894)}; construct(G.Pen7_5389, t265070, uint32_t(2)); }); ({ const Value t265074[] = {Value((w_104892 / 2.0)), Value((h4_104893 - (G.DOWN3_5398 * g_104894))), f3_104903}; invoke(t265073, NM(53), SITE(175673), t265074, uint32_t(3)); }); });
}
// function 167532
Value w20028(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_105147 = c.fn->held_()[0];  Value p2_105149 = c[0]; 
(void)({ const Value t265480 = p2_105149; ({ const Value t265481[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17265), G.INK20_5413, Value(0.03)}; invoke(t265480, NM(126), SITE(175913), t265481, uint32_t(7)); }); });
(void)({ const Value t265482 = p2_105149; ({ const Value t265483[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t265484 = p2_105149; ({ const Value t265485[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5449)}), listed({Value(0.3), TX(14332)}), listed({Value(1.0), TX(17266)})}; invoke(t265484, NM(236), SITE(175914), t265485, uint32_t(7)); }); }), G.INK20_5413, Value(0.03)}; invoke(t265482, NM(126), SITE(175915), t265483, uint32_t(7)); }); });
(void)({ const Value t265486 = p2_105149; ({ const Value t265487[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(16857)}; invoke(t265486, NM(126), SITE(175916), t265487, uint32_t(5)); }); });
(void)({ const Value t265488 = p2_105149; ({ const Value t265489[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17267), G.INK20_5413, Value(0.02)}; invoke(t265488, NM(126), SITE(175917), t265489, uint32_t(7)); }); });
for (Walk t265490(listed({listed({Value(1.3), TX(17268)}), listed({Value(1.12), TX(17269)})})); t265490.next();) { const Value t265491 = listOf(t265490.now()); Value y2_105150 = element(t265491, 0.0); Value s2_105151 = element(t265491, 1.0);
{
(void)({ const Value t265492 = p2_105149; ({ const Value t265493[] = {Value((-0.22)), y2_105150, Value(0.44), Value(0.13), TX(17270), Value(0.0)}; invoke(t265492, NM(126), SITE(175918), t265493, uint32_t(6)); }); });
(void)({ const Value t265494 = p2_105149; ({ const Value t265495[] = {s2_105151, Value(0.18), add(y2_105150, Value(0.025)), Value(0.1), TX(17271), TX(9), Value(600.0)}; invoke(t265494, NM(122), SITE(175919), t265495, uint32_t(7)); }); });
}
}
for (Walk t265496(listed({listed({Value((-0.16)), TX(17272)}), listed({Value(0.02), TX(4480)}), listed({Value(0.2), TX(16857)})})); t265496.next();) { const Value t265497 = listOf(t265496.now()); Value b_105152 = element(t265497, 0.0); Value c2_105153 = element(t265497, 1.0);
{
(void)({ const Value t265498 = p2_105149; ({ const Value t265499[] = {Value((num(b_105152) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_105153, G.INK20_5413, Value(0.02)}; invoke(t265498, NM(126), SITE(175920), t265499, uint32_t(7)); }); });
(void)({ const Value t265500 = p2_105149; ({ const Value t265501[] = {listed({listed({b_105152, Value(0.68)}), listed({add(b_105152, Value(0.03)), Value(0.44)}), listed({add(b_105152, Value(0.12)), Value(0.4)})}), TX(5180), Value(0.022)}; invoke(t265500, NM(255), SITE(175921), t265501, uint32_t(3)); }); });
}
}
(void)({ const Value t265502 = p2_105149; ({ const Value t265503[] = {Value(0.0), Value(1.84), Value(0.16), TX(17273), G.INK20_5413}; invoke(t265502, NM(112), SITE(175922), t265503, uint32_t(5)); }); });
(void)({ const Value t265504 = p2_105149; ({ const Value t265505[] = {Value(toStr(n3_105147)), Value(0.0), Value(1.76), Value(0.2), TX(16857)}; invoke(t265504, NM(122), SITE(175923), t265505, uint32_t(5)); }); });
return undefined;
}
// till 167603
Value w20034(const Call& c) { (void)c;     Value p_105182 = c[0]; Value a2_105183 = c[1]; 
return ({ const Value t265606 = p_105182; ({ const Value t265607[] = {a2_105183, Value(0.99), Value(function(w20035, "", 1, {}, 2))}; invoke(t265606, NM(431), SITE(175962), t265607, uint32_t(3)); }); });
}
// grass2 169152
Value w20251(const Call& c) { Globals& G = *now_; (void)c;     Value p_105790 = c[0]; Value w_105791 = c[1]; Value y_105792 = c[2]; Value t267268 = c[3]; if (t267268.undef()) t267268 = TX(16808); Value a2_105793 = t267268; Value t267269 = c[4]; if (t267269.undef()) t267269 = TX(17545); Value b_105794 = t267269; Value t267270 = c[5]; if (t267270.undef()) t267270 = Value(60.0); Value n3_105795 = t267270; Value t267271 = c[6]; if (t267271.undef()) t267271 = Value(0.8); Value low9_105796 = t267271; 
(void)({ const Value t267272 = p_105790; ({ const Value t267273[] = {Value((-0.1)), Value((-num(low9_105796))), add(w_105791, Value(0.2)), add(low9_105796, y_105792), ({ const Value t267274 = p_105790; ({ const Value t267275[] = {Value(0.0), y_105792, Value(0.0), Value(((-num(low9_105796)) * 0.7)), listed({Value(0.0), a2_105793}), listed({Value(1.0), b_105794})}; invoke(t267274, NM(236), SITE(176714), t267275, uint32_t(6)); }); }), Value(0.0)}; invoke(t267272, NM(126), SITE(176715), t267273, uint32_t(6)); }); });
{ double i_105797 = 0.0;
for (; less(Value(i_105797), n3_105795, 0); (i_105797 = (i_105797 + 1.0))) {
{
double x_105798 = (num(({ const Value t267277[] = {Value(1.0), Value(i_105797)}; call(G.hash_226, undefined, t267277, uint32_t(2)); })) * num(w_105791)); double q2_105799 = ({ double t267280 = (num(y_105792) - 0.03); (t267280 - ({ Value t267279 = ({ const Value t267278[] = {Value(2.0), Value(i_105797)}; call(G.hash_226, undefined, t267278, uint32_t(2)); }); (num(t267279) * num(add(y_105792, Value((num(low9_105796) * 0.6))))); })); }); double h4_105800 = (0.05 + (0.07 * num(({ const Value t267281[] = {Value(3.0), Value(i_105797)}; call(G.hash_226, undefined, t267281, uint32_t(2)); }))));
(void)({ const Value t267282 = p_105790; ({ const Value t267283[] = {listed({listed({Value(x_105798), Value(q2_105799)}), listed({Value((x_105798 - 0.02)), Value((q2_105799 + h4_105800))})}), (truthy(Jmod(i_105797, 3.0)) ? TX(17546) : TX(17547)), Value(0.012)}; invoke(t267282, NM(183), SITE(176716), t267283, uint32_t(3)); }); });
(void)({ const Value t267284 = p_105790; ({ const Value t267285[] = {listed({listed({Value(x_105798), Value(q2_105799)}), listed({Value((x_105798 + 0.025)), Value((q2_105799 + (h4_105800 * 0.8)))})}), (truthy(Jmod(i_105797, 2.0)) ? TX(17548) : TX(17549)), Value(0.012)}; invoke(t267284, NM(183), SITE(176717), t267285, uint32_t(3)); }); });
}
} }
return undefined;
}
// fridge 169597
Value w20331(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267939[] = {Value(0.82), Value(0.04), Value(function(w20332, "", 4, {}, 2)), made(SHAPE(2779), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4408), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT2_5511, undefined, t267939, uint32_t(4)); });
}
// function 169752
Value w20360(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106151 = c.fn->held_()[0];  Value p2_106152 = c[0]; 
return ({ const Value t268196[] = {p2_106152, q2_106151, Value(59.0)}; call(G.under10_5502, undefined, t268196, uint32_t(3)); });
}
// function 170344
Value w20460(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106389 = c[0]; 
(void)({ const Value t269005 = p2_106389; ({ const Value t269006[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(17839), G.INK21_5468, Value(0.02)}; invoke(t269005, NM(126), SITE(177480), t269006, uint32_t(7)); }); });
(void)({ const Value t269007 = p2_106389; ({ const Value t269008[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(17839), G.INK21_5468, Value(0.006)}; invoke(t269007, NM(126), SITE(177481), t269008, uint32_t(7)); }); });
return undefined;
}
// live 170559
Value w20499(const Call& c) { Globals& G = *now_; (void)c;     Value p_106516 = c[0]; Value t_106517 = c[1]; Value q3_106518 = c[2]; 
double y_106519 = (num(get(q3_106518, NM(200), SITE(177597))) / 2.0); Value no_106520 = (equal(get(q3_106518, NM(919), SITE(177598)), TX(3231)) ? ({ const Value t269231[] = {({ const Value t269232[] = {q3_106518, t_106517}; call(G.now3_5517, undefined, t269232, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5370, undefined, t269231, uint32_t(3)); }) : Value(0.0)); Value yes_106521 = (equal(get(q3_106518, NM(919), SITE(177599)), TX(14870)) ? ({ const Value t269233[] = {({ const Value t269234[] = {q3_106518, t_106517}; call(G.now3_5517, undefined, t269234, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5370, undefined, t269233, uint32_t(3)); }) : Value(0.0)); double d_106522 = (0.012 * num(({ const Value t269235[] = {Value((num(t_106517) * 0.9))}; call(G.sin11_5471, undefined, t269235, uint32_t(1)); }))); double x_106523 = (0.3 - (0.05 * num(no_106520))); double e_106524 = (0.56 + (0.06 * num(yes_106521)));
(void)({ const Value t269236 = p_106516; ({ const Value t269237[] = {listed({listed({Value((x_106523 + 0.07)), Value((y_106519 - 0.055))}), listed({Value(e_106524), Value(((y_106519 - 0.05) + d_106522))}), listed({Value(e_106524), Value(((y_106519 - 0.025) + d_106522))}), listed({Value((x_106523 + 0.07)), Value((y_106519 - 0.03))})}), TX(17671), G.INK21_5468, Value(0.002)}; invoke(t269236, NM(221), SITE(177600), t269237, uint32_t(4)); }); });
{ double i_106525 = 1.0;
for (; (i_106525 < 12.0); (i_106525 = (i_106525 + 1.0))) {
(void)({ const Value t269239 = p_106516; ({ const Value t269240[] = {listed({listed({({ const Value t269241[] = {Value((x_106523 + 0.08)), Value(e_106524), Value((i_106525 / 12.0))}; call(G.mix39_5470, undefined, t269241, uint32_t(3)); }), Value((y_106519 - 0.03))}), listed({({ const Value t269242[] = {Value((x_106523 + 0.08)), Value(e_106524), Value((i_106525 / 12.0))}; call(G.mix39_5470, undefined, t269242, uint32_t(3)); }), Value(((y_106519 - 0.036) - (truthy(Jmod(i_106525, 2.0)) ? 0.0 : 0.006)))})}), TX(5340), Value(0.0014)}; invoke(t269239, NM(183), SITE(177601), t269240, uint32_t(3)); }); });
} }
(void)({ const Value t269243 = p_106516; ({ const Value t269244[] = {Value((e_106524 - 0.004)), Value(((y_106519 - 0.062) + d_106522)), Value(0.008), Value(0.042), TX(1661), G.INK21_5468, Value(0.001), Value(0.0014)}; invoke(t269243, NM(126), SITE(177602), t269244, uint32_t(8)); }); });
(void)({ double t269245 = (0.13 - (0.05 * num(no_106520))); f5993(p_106516, TX(4680), Value(t269245), Value((y_106519 - 0.02)), Value(0.06), 1.15, get(G.CUFF_5520, NM(2002), SITE(177603))); });
(void)({ const Value t269246 = p_106516; ({ const Value t269247[] = {Value(x_106523), Value(y_106519), Value(0.092), TX(17879), G.INK21_5468, Value(0.003)}; invoke(t269246, NM(112), SITE(177604), t269247, uint32_t(6)); }); });
(void)({ const Value t269248 = p_106516; ({ const Value t269249[] = {Value(x_106523), Value(y_106519), Value(0.07), TX(17880), TX(17881), Value(0.002)}; invoke(t269248, NM(112), SITE(177605), t269249, uint32_t(6)); }); });
(void)({ const Value t269250 = p_106516; ({ const Value t269251[] = {Value(x_106523), Value(y_106519), Value(0.02), TX(1661), G.INK21_5468, Value(0.002)}; invoke(t269250, NM(112), SITE(177606), t269251, uint32_t(6)); }); });
(void)({ const Value t269252 = p_106516; ({ const Value t269253[] = {listed({listed({Value(x_106523), Value(y_106519)}), listed({Value((x_106523 + (0.05 * num(({ const Value t269254[] = {Value((num(t_106517) * 0.2))}; call(G.cos10_5472, undefined, t269254, uint32_t(1)); }))))), Value((y_106519 + 0.05))})}), TX(1661), Value(0.009)}; invoke(t269252, NM(255), SITE(177607), t269253, uint32_t(3)); }); });
(void)({ const Value t269255 = p_106516; ({ const Value t269256[] = {TX(17882), Value(x_106523), Value((y_106519 - 0.05)), Value(0.03), TX(17591)}; invoke(t269255, NM(122), SITE(177608), t269256, uint32_t(5)); }); });
(void)({ Value t269259 = (truthy(yes_106521) ? TX(4712) : TX(205)); double t269260 = ({ double t269257 = (0.77 + (0.1 * num(no_106520))); (t269257 - (0.03 * num(yes_106521))); }); double t269261 = (((y_106519 - 0.05) + d_106522) - (0.04 * num(no_106520))); double t269262 = ((-0.05) + (0.1 * num(no_106520))); f5993(p_106516, t269259, Value(t269260), Value(t269261), Value(t269262), 1.05, ({ Obj* t269258 = object(2); copyInto(t269258, get(G.CUFF_5520, NM(2059), SITE(177609))); t269258->put(NM(114), Value((-1.0))); Value{t269258}; })); });
return undefined;
}
// all 171602
Value w20695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_107120 = 0.0;
(void)({ const bool t270878 = true; set(self, NM(1194), Value(t270878), SITE(178626)); t270878; });
while (truthy(({ const Value t270880 = lengthOf(get(self, NM(246), SITE(178627)), SITE(178628)); !truthy(t270880) ? t270880 : Value((({ const double t270879 = n3_107120; n3_107120 = (t270879 + 1.0); t270879; }) < 60.0)); }))) {
{
Value told5_107121 = get(self, NM(2340), SITE(178629));
(void)({ const Value t270881 = self; invoke(t270881, NM(494), SITE(178630), nullptr, uint32_t(0)); });
if (!equal(told5_107121, get(self, NM(2340), SITE(178631)))) {
break;
}
}
}
(void)({ const bool t270882 = false; set(self, NM(1194), Value(t270882), SITE(178632)); t270882; });
(void)({ Value t270884; t270884 = ({ const Value t270885 = get(get(self, NM(3526), SITE(178633)), NM(2158), SITE(178634)); if (t270885.none()) goto L270883; invoke(t270885, NM(944), SITE(178635), nullptr, uint32_t(0)); }); L270883: t270884; });
return undefined;
}
// near12 171677
Value w20707(const Call& c) { (void)c;     Value v_107136 = c[0]; 
return ({ const Value t270973 = Value((less(v_107136, Value(1000.0), 3) ? (Jround((num(v_107136) / 1000.0)) * 1000.0) : (less(v_107136, Value(100.0), 3) ? (Jround((num(v_107136) / 10.0)) * 10.0) : Jround(num(v_107136))))); ({ const Value t270974[] = {TX(1839)}; invoke(t270973, NM(1455), SITE(178748), t270974, uint32_t(1)); }); });
}
// box 172170
Value w20792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_107285 = c[0]; Value t271715 = c[1]; if (t271715.undef()) t271715 = get(g_107285, NM(1953), SITE(179574)); Value rows3_107286 = t271715; 
if (equal(get(g_107285, NM(56), SITE(179575)), TX(2949))) {
return ({ const Value t271716 = self; ({ const Value t271717[] = {g_107285}; invoke(t271716, NM(4037), SITE(179576), t271717, uint32_t(1)); }); });
}
return glue({TX(18169), (truthy(get(g_107285, NM(1338), SITE(179577))) ? TX(18170) : TX(2)), TX(4798), (truthy(get(g_107285, NM(1939), SITE(179579))) ? glue({TX(18171), ({ const Value t271718[] = {get(g_107285, NM(1939), SITE(179578))}; call(G.h3_5544, undefined, t271718, uint32_t(1)); }), TX(18172)}) : TX(2)), (truthy(get(g_107285, NM(37), SITE(179581))) ? glue({TX(2707), ({ const Value t271719[] = {get(g_107285, NM(37), SITE(179580))}; call(G.h3_5544, undefined, t271719, uint32_t(1)); }), TX(2649)}) : TX(2)), ({ const Value t271722 = ({ const Value t271720 = rows3_107286; ({ const Value t271721[] = {Value(function(w20793, "", 1, {self}, 2))}; invoke(t271720, NM(16), SITE(179582), t271721, uint32_t(1)); }); }); ({ const Value t271723[] = {TX(2)}; invoke(t271722, NM(17), SITE(179583), t271723, uint32_t(1)); }); }), TX(2694)});
}
// function 172235
Value w20825(const Call& c) { (void)c;     Value c2_107364 = c[0]; 
return get(c2_107364, NM(1962), SITE(179853));
}
// paced 172854
Value w20969(const Call& c) { (void)c;     Value g_107626 = c[0]; Value k_107627 = c[1]; 
return (equal(k_107627, Value(1.0)) ? g_107626 : ({ const Value t272859 = global(NM(154), SITE(180720)); ({ const Value t272860[] = {made(SHAPE(11), {Value((std::floor(((num(lengthOf(g_107626, SITE(180721))) - 1.0) / num(k_107627))) + 1.0))}), Value(function(w20970, "", 2, {g_107626, k_107627}, 2))}; invoke(t272859, NM(100), SITE(180722), t272860, uint32_t(2)); }); }));
}
// handTo 173360
Value w21000(const Call& c) { Globals& G = *now_; (void)c;     Value to_107693 = c[0]; Value e_107694 = c[1]; 
(void)(G.passing_5645 = true);
(void)({ const Value t273257 = to_107693; ({ const Value t273258[] = {({ const Value t273259[] = {TX(4810), made(SHAPE(2896), {get(e_107694, NM(2358), SITE(181049)), get(e_107694, NM(2352), SITE(181050)), get(e_107694, NM(2353), SITE(181051)), get(e_107694, NM(2450), SITE(181052)), Value(true)})}; construct(global(NM(2454), SITE(181053)), t273259, uint32_t(2)); })}; invoke(t273257, NM(2456), SITE(181054), t273258, uint32_t(1)); }); });
(void)(G.passing_5645 = false);
return undefined;
}
// function 173792
Value w21061(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273588 = G.host3_5565; ({ const Value t273589[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(1.0)})}; invoke(t273588, NM(2318), SITE(181393), t273589, uint32_t(2)); }); });
}
// padPage 174281
Value w21182(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_107879 = ({ const Value t274170 = G.store4_4339; ({ const Value t274171[] = {TX(93), Value(object())}; invoke(t274170, NM(176), SITE(182018), t274171, uint32_t(2)); }); }); Value w_107880 = ({ const Value t274173 = G.chosen_5799; !truthy(t274173) ? t274173 : ({ const Value t274172[] = {G.chosen_5799}; call(G.doing_5801, undefined, t274172, uint32_t(1)); }); });
return glue({TX(18791), (truthy(get(G.pad2_5854, NM(101), SITE(182020))) ? (truthy(get(G.pad2_5854, NM(2441), SITE(182019))) ? TX(18792) : TX(18793)) : TX(18794)), TX(18795), ({ const Value t274174[] = {TX(18796), TX(18797), G.STEER_4554, ({ const Value t274175 = get(c2_107879, NM(2384), SITE(182021)); truthy(t274175) ? t274175 : Value(0.0); }), TX(18798)}; call(G.ask_5792, undefined, t274174, uint32_t(5)); }), ({ const Value t274176[] = {TX(18799), TX(18800), G.PEDALS_4555, ({ const Value t274177 = get(c2_107879, NM(2383), SITE(182022)); truthy(t274177) ? t274177 : Value(0.0); }), glue({TX(18801)})}; call(G.ask_5792, undefined, t274176, uint32_t(5)); }), (equal(call(G.feet2_5813, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(18802) : TX(2)), (truthy(get(G.pad2_5854, NM(101), SITE(182023))) ? call(G.rumbleAsk_5807, undefined, nullptr, uint32_t(0)) : TX(2)), TX(18803), ({ const Value t274178[] = {TX(12)}; call(G.padRow_5803, undefined, t274178, uint32_t(1)); }), TX(18804), G.PADPIC_5804, ({ const Value t274181 = ({ const Value t274179 = get(G.PLACES5_4552, NM(12), SITE(182024)); ({ const Value t274180[] = {Value(function(w21183, "", 2, {}, 2))}; invoke(t274179, NM(16), SITE(182025), t274180, uint32_t(1)); }); }); ({ const Value t274182[] = {TX(2)}; invoke(t274181, NM(17), SITE(182026), t274182, uint32_t(1)); }); }), ({ const Value t274185 = ({ const Value t274183 = get(G.PLACES5_4552, NM(300), SITE(182027)); ({ const Value t274184[] = {Value(function(w21184, "", 2, {}, 2))}; invoke(t274183, NM(16), SITE(182028), t274184, uint32_t(1)); }); }); ({ const Value t274186[] = {TX(2)}; invoke(t274185, NM(17), SITE(182029), t274186, uint32_t(1)); }); }), TX(18805), ({ const Value t274187[] = {TX(9)}; call(G.padRow_5803, undefined, t274187, uint32_t(1)); }), TX(18806), ({ const Value t274190 = ({ const Value t274188 = listed({listed({TX(14348), Value(0.0)}), listed({TX(14349), Value(2.0)})}); ({ const Value t274189[] = {Value(function(w21185, "", 1, {}, 2))}; invoke(t274188, NM(16), SITE(182030), t274189, uint32_t(1)); }); }); ({ const Value t274191[] = {TX(2)}; invoke(t274190, NM(17), SITE(182031), t274191, uint32_t(1)); }); }), TX(4786), (truthy(G.chosen_5799) ? glue({TX(18807), ({ const Value t274192 = G.pad2_5854; ({ const Value t274193[] = {G.chosen_5799}; invoke(t274192, NM(64), SITE(182032), t274193, uint32_t(1)); }); }), TX(2765), ({ const Value t274196 = ({ const Value t274194 = w_107880; ({ const Value t274195[] = {TX(2680)}; invoke(t274194, NM(17), SITE(182033), t274195, uint32_t(1)); }); }); truthy(t274196) ? t274196 : TX(3625); }), TX(18808), ({ const Value t274199 = ({ const Value t274197 = G.ACTIONS_4550; ({ const Value t274198[] = {Value(function(w21189, "", 1, {}, 2))}; invoke(t274197, NM(16), SITE(182034), t274198, uint32_t(1)); }); }); ({ const Value t274200[] = {TX(2)}; invoke(t274199, NM(17), SITE(182035), t274200, uint32_t(1)); }); }), TX(18809), (truthy(lengthOf(w_107880, SITE(182036))) ? TX(2) : TX(2415)), TX(18810)}) : TX(2)), TX(18614), ({ const Value t274201[] = {TX(18811), TX(18812), listed({listed({TX(1442), TX(18813)}), listed({TX(18814), TX(18815)}), listed({TX(18816), TX(18817)})}), (equal(get(G.pad2_5854, NM(387), SITE(182038)), TX(18818)) ? TX(1442) : get(G.pad2_5854, NM(387), SITE(182037)))}; call(G.ask_5792, undefined, t274201, uint32_t(4)); }), ({ const Value t274202[] = {TX(18819), TX(18820), listed({TX(18821), TX(18822), TX(18823)}), get(G.pad2_5854, NM(481), SITE(182039)), TX(18824)}; call(G.ask_5792, undefined, t274202, uint32_t(5)); }), TX(18825), ({ const Value t274205 = ({ const Value t274203 = G.ACTIONS_4550; ({ const Value t274204[] = {Value(function(w21190, "", 1, {}, 2))}; invoke(t274203, NM(16), SITE(182040), t274204, uint32_t(1)); }); }); ({ const Value t274206[] = {TX(2)}; invoke(t274205, NM(17), SITE(182041), t274206, uint32_t(1)); }); }), TX(2694), (truthy(lengthOf(({ const Value t274207 = global(NM(50), SITE(182042)); ({ const Value t274208[] = {({ const Value t274209 = get(c2_107879, NM(16), SITE(182043)); truthy(t274209) ? t274209 : Value(object()); })}; invoke(t274207, NM(442), SITE(182044), t274208, uint32_t(1)); }); }), SITE(182045))) ? TX(18826) : TX(2)), TX(18827), ({ const Value t274210 = G.pad2_5854; ({ const Value t274211[] = {add(TX(572), ({ const Value t274212 = G.pad2_5854; invoke(t274212, NM(1946), SITE(182046), nullptr, uint32_t(0)); }))}; invoke(t274210, NM(64), SITE(182047), t274211, uint32_t(1)); }); }), TX(18828), ({ const Value t274213 = G.pad2_5854; ({ const Value t274214[] = {add(TX(572), ({ const Value t274215 = G.pad2_5854; invoke(t274215, NM(1186), SITE(182048), nullptr, uint32_t(0)); }))}; invoke(t274213, NM(64), SITE(182049), t274214, uint32_t(1)); }); }), TX(18829), ({ const Value t274216 = G.pad2_5854; ({ const Value t274217[] = {TX(18830)}; invoke(t274216, NM(64), SITE(182050), t274217, uint32_t(1)); }); }), TX(3505), ({ const Value t274218 = G.pad2_5854; ({ const Value t274219[] = {TX(18831)}; invoke(t274218, NM(64), SITE(182051), t274219, uint32_t(1)); }); }), TX(18832), (truthy(get(({ const Value t274225[] = {TX(18860)}; call(global(NM(4060), SITE(182055)), undefined, t274225, uint32_t(1)); }), NM(2365), SITE(182056))) ? glue({TX(18833), ({ const Value t274223 = ({ const Value t274221 = ({ Arr* t274220 = array(21); t274220->push(listed({TX(18834), TX(4952)})); t274220->push(listed({TX(18835), TX(18836)})); t274220->push(listed({TX(18837), TX(18838)})); t274220->push(listed({TX(18839), TX(18840)})); t274220->push(listed({TX(932), TX(4847)})); t274220->push(listed({TX(1622), TX(18475)})); t274220->push(listed({TX(1891), TX(15975)})); t274220->push(listed({TX(1894), TX(18841)})); t274220->push(listed({TX(8712), TX(18842)})); t274220->push(listed({TX(18843), TX(18844)})); t274220->push(listed({TX(1893), TX(4938)})); t274220->push(listed({TX(1525), TX(18845)})); t274220->push(listed({TX(1440), TX(4944)})); t274220->push(listed({TX(16), TX(18846)})); t274220->push(listed({TX(1643), TX(18847)})); t274220->push(listed({TX(18848), TX(18849)})); t274220->push(listed({TX(18850), TX(18851)})); t274220->push(listed({TX(6696), TX(18852)})); t274220->push(listed({TX(18853), TX(18854)})); spread(t274220, (truthy(get(G.tour_5829, NM(1701), SITE(182052))) ? listed({listed({TX(18855), TX(18856)})}) : listed({listed({TX(18857), TX(18858)})}))); t274220->push(listed({TX(6401), TX(18859)})); Value{t274220}; }); ({ const Value t274222[] = {Value(function(w21191, "", 1, {}, 2))}; invoke(t274221, NM(16), SITE(182053), t274222, uint32_t(1)); }); }); ({ const Value t274224[] = {TX(2)}; invoke(t274223, NM(17), SITE(182054), t274224, uint32_t(1)); }); }), TX(18354)}) : TX(2))});
}
// function 174286
Value w21185(const Call& c) { (void)c;     const Value t274228 = listOf(c[0]); Value n3_107885 = element(t274228, 0.0); Value i_107886 = element(t274228, 1.0); 
return glue({TX(2700), n3_107885, TX(2701), ({ const Value t274235 = ({ const Value t274233 = ({ const Value t274231 = ({ const Value t274229 = listed({listed({TX(12), i_107886, TX(1372)}), listed({TX(9), i_107886, TX(4795)}), listed({TX(790), add(i_107886, Value(1.0)), TX(1372)}), listed({TX(2724), add(i_107886, Value(1.0)), TX(4795)})}); ({ const Value t274230[] = {Value(function(w21186, "", 1, {}, 2))}; invoke(t274229, NM(16), SITE(182057), t274230, uint32_t(1)); }); }); ({ const Value t274232[] = {Value(function(w21187, "", 1, {}, 2))}; invoke(t274231, NM(52), SITE(182058), t274232, uint32_t(1)); }); }); ({ const Value t274234[] = {Value(function(w21188, "", 1, {}, 2))}; invoke(t274233, NM(16), SITE(182059), t274234, uint32_t(1)); }); }); ({ const Value t274236[] = {TX(2)}; invoke(t274235, NM(17), SITE(182060), t274236, uint32_t(1)); }); }), TX(2702)});
}
// function 174889
Value w21298(const Call& c) { Globals& G = *now_; (void)c;     Value e_107993 = c[0]; 
Value k_107994 = get(e_107993, NM(1258), SITE(182533));
if ((!truthy(({ const Value t274788 = G.held4_5839; ({ const Value t274789[] = {k_107994}; invoke(t274788, NM(496), SITE(182534), t274789, uint32_t(1)); }); })) || !truthy(get(G.S36_5584, NM(2337), SITE(182535))))) {
return undefined;
}
if ((equal(k_107994, TX(18912)) || equal(k_107994, TX(18908)))) {
(void)({ const Value t274790[] = {Value(0.0)}; call(G.setGas_5642, undefined, t274790, uint32_t(1)); });
}
if ((equal(k_107994, TX(18913)) || equal(k_107994, TX(18909)))) {
(void)({ const Value t274791[] = {Value(0.0)}; call(G.setBrake_5643, undefined, t274791, uint32_t(1)); });
}
if ((equal(k_107994, TX(18914)) || equal(k_107994, TX(18911)))) {
(void)call(G.upUp_5669, undefined, nullptr, uint32_t(0));
}
if ((equal(k_107994, TX(18915)) || equal(k_107994, TX(18910)))) {
(void)call(G.downUp_5740, undefined, nullptr, uint32_t(0));
}
if (equal(k_107994, TX(18930))) {
(void)({ const Value t274792[] = {Value(false)}; call(G.crank6_5727, undefined, t274792, uint32_t(1)); });
}
if (equal(k_107994, TX(18918))) {
(void)call(G.handUp_5689, undefined, nullptr, uint32_t(0));
}
if (equal(k_107994, TX(18919))) {
(void)({ const Value t274793[] = {Value(false)}; call(G.horn2_5700, undefined, t274793, uint32_t(1)); });
}
if (equal(k_107994, TX(18920))) {
(void)f6075();
}
if (equal(k_107994, TX(18921))) {
(void)call(G.lampUp_5707, undefined, nullptr, uint32_t(0));
}
if (equal(k_107994, TX(18843))) {
(void)call(G.aUp_5723, undefined, nullptr, uint32_t(0));
}
if (equal(k_107994, TX(18916))) {
{
(void)(G.byKey_5666 = 0.0);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 174983
Value w21334(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_5707, undefined, nullptr, uint32_t(0));
}
// function 174997
Value w21343(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5584, NM(1019), SITE(182596)), TX(2201)) && !truthy(({ const Value t274892 = get(G.body2_5558, NM(18), SITE(182597)); ({ const Value t274893[] = {TX(4929)}; invoke(t274892, NM(2345), SITE(182598), t274893, uint32_t(1)); }); })))) {
return call(G.togDemo_5770, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t274894[] = {G.againT_5849}; call(global(NM(1214), SITE(182599)), undefined, t274894, uint32_t(1)); });
if (((equal(get(G.S36_5584, NM(1019), SITE(182600)), TX(38)) && less(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_5849 = ({ const Value t274895[] = {G.again2_5852, Value(600.0)}; call(global(NM(1030), SITE(182601)), undefined, t274895, uint32_t(2)); }));
} else {
(void)call(G.again2_5852, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 175585
Value w21373(const Call& c) { Globals& G = *now_; (void)c;   const Value k_108056 = c.fn->held_()[0];   
(void)({ const Value t275027 = k_108056; set(G.WARM_37, NM(135), t275027, SITE(182753)); t275027; });
return undefined;
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f8, "clocks.js:199 ringed"},
{(const void*)f53, "townfolk.js:65 poly2"},
{(const void*)f157, "germanykit.js:48 faces"},
{(const void*)f209, "germanyview.js:120 x"},
{(const void*)f396, "road.js:49 drawn2"},
{(const void*)f408, "road.js:170 blend4"}, {(const void*)w408, "road.js:170 blend4"},
{(const void*)w548, "figure.js:174 function"},
{(const void*)w573, "figure.js:207 bowl"},
{(const void*)w585, "figure.js:210 shovel"},
{(const void*)w638, "figure.js:215 pipe"},
{(const void*)w648, "figure.js:215 tyre"},
{(const void*)w667, "fauna.js:182 function"},
{(const void*)w784, "stationroom.js:83 function"},
{(const void*)w940, "stationlocal.js:70 function"},
{(const void*)g1024, "stationlocal.js:124 function"}, {(const void*)w1024, "stationlocal.js:124 function"},
{(const void*)g1051, "stationlocal.js:139 function"}, {(const void*)w1051, "stationlocal.js:139 function"},
{(const void*)w1081, "stationlocal.js:160 function"},
{(const void*)w1104, "stationwild.js:17 function"},
{(const void*)w1149, "stationwild.js:33 function"},
{(const void*)g1246, "stationrest.js:35 toilet"}, {(const void*)w1246, "stationrest.js:35 toilet"},
{(const void*)g1295, "stationrest.js:63 function"}, {(const void*)w1295, "stationrest.js:63 function"},
{(const void*)w1296, "stationrest.js:63 function"},
{(const void*)g1343, "stationmoonrest.js:32 function"}, {(const void*)w1343, "stationmoonrest.js:32 function"},
{(const void*)g1352, "stationmoonrest.js:36 function"}, {(const void*)w1352, "stationmoonrest.js:36 function"},
{(const void*)g1378, "stationplays.js:25 chat"}, {(const void*)w1378, "stationplays.js:25 chat"},
{(const void*)w1458, "stationmoon.js:35 function"},
{(const void*)w1591, "carart.js:1234 function"},
{(const void*)f1603, "carart.js:1241 spokes"},
{(const void*)f1641, "carart.js:1360 crown3"},
{(const void*)f1674, "carart.js:1431 ring6"},
{(const void*)w1676, "carart.js:1431 function"},
{(const void*)w1794, "roadcut.js:18 function"},
{(const void*)w1798, "roadcut.js:19 function"},
{(const void*)w1852, "roadpaint.js:30 function"},
{(const void*)f1994, "roadview.js:325 across2"}, {(const void*)w1994, "roadview.js:325 across2"},
{(const void*)f2011, "roadview.js:352 headland"},
{(const void*)f2018, "roadview.js:362 end"},
{(const void*)f2020, "roadview.js:365 homes"},
{(const void*)w2038, "roadview.js:410 function"},
{(const void*)f2098, "roadview.js:509 dim12"},
{(const void*)f2147, "roadview.js:611 lift6"},
{(const void*)f2199, "roadview.js:724 verge5"},
{(const void*)w2241, "roadview.js:183 function"},
{(const void*)f2430, "nevadaview.js:130 free4"},
{(const void*)f2516, "nevadaland.js:145 fronts5"}, {(const void*)w2516, "nevadaland.js:145 fronts5"},
{(const void*)f2529, "nevadaland.js:169 r"},
{(const void*)f2552, "nevadacanyon.js:54 parapet"},
{(const void*)f2572, "nevadacity.js:150 carpet"},
{(const void*)w2667, "stalls.js:27 function"},
{(const void*)w2711, "asiaview.js:86 function"},
{(const void*)f2910, "floridaview.js:117 at14"},
{(const void*)w2983, "floridaplaces.js:128 function"},
{(const void*)w3007, "moonlock.js:46 function"},
{(const void*)f3043, "mooncity.js:28 put"},
{(const void*)f3071, "mooncity.js:63 t"}, {(const void*)w3071, "mooncity.js:63 t"},
{(const void*)w3087, "mooncity.js:95 function"},
{(const void*)w3134, "mooncity.js:129 function"},
{(const void*)w3227, "mooncity.js:247 PY"},
{(const void*)w3375, "dreamview.js:183 function"},
{(const void*)f3476, "japantokyo.js:142 oldshop_"}, {(const void*)w3476, "japantokyo.js:142 oldshop_"},
{(const void*)f3503, "japantokyo.js:176 up6"},
{(const void*)w3536, "japantokyo.js:231 function"},
{(const void*)f3653, "coarse.js:12 plot2"},
{(const void*)w3671, "coarse.js:46 function"},
{(const void*)w3831, "sites.js:313 function"},
{(const void*)f3936, "form3.js:50 depth"},
{(const void*)w3985, "form3.js:151 function"},
{(const void*)w3992, "form3.js:109 function"},
{(const void*)f4157, "meet.js:8 height"}, {(const void*)w4157, "meet.js:8 height"},
{(const void*)w4347, "skin.js:29 function"},
{(const void*)f4422, "solid.js:57 put6"}, {(const void*)w4422, "solid.js:57 put6"},
{(const void*)w4426, "solid.js:61 function"},
{(const void*)w4457, "solid.js:75 f3"},
{(const void*)f4482, "solid.js:83 flip4"}, {(const void*)w4482, "solid.js:83 flip4"},
{(const void*)f4495, "solid.js:93 N8"},
{(const void*)f4507, "solid.js:109 b"},
{(const void*)w4555, "traffic.js:26 lam"},
{(const void*)f4826, "builder.js:81 week2"}, {(const void*)w4826, "builder.js:81 week2"},
{(const void*)f4878, "builder.js:34 start3"},
{(const void*)w4897, "builder.js:51 function"},
{(const void*)f4988, "career.js:256 you"},
{(const void*)f5066, "career.js:518 job"},
{(const void*)w5097, "career.js:717 function"},
{(const void*)f5242, "shoprudy.js:10 put6"},
{(const void*)w5424, "shopollie.js:141 at"},
{(const void*)w5464, "shopdrive.js:42 function"},
{(const void*)w5500, "shophome.js:56 function"},
{(const void*)w5501, "shophome.js:56 function"},
{(const void*)w5537, "shophome.js:71 function"},
{(const void*)w5616, "shopshed.js:186 fx"},
{(const void*)w5702, "shopshed.js:272 function"},
{(const void*)w5812, "shopacts.js:82 at"},
{(const void*)w5889, "shopdeal.js:27 function"},
{(const void*)w5922, "shopdeal.js:114 function"},
{(const void*)w5947, "shopbig.js:34 fx"},
{(const void*)w6041, "main.js:186 function"},
{(const void*)f6057, "main.js:334 setRule"}, {(const void*)w6057, "main.js:334 setRule"},
{(const void*)w6135, "draw.js:7 fix"},
{(const void*)w6151, "draw.js:61 layer"},
{(const void*)w6167, "draw.js:110 function"},
{(const void*)w6249, "draw.js:267 function"},
{(const void*)w6361, "dials2.js:268 max"},
{(const void*)w6363, "dials2.js:276 live"},
{(const void*)w6424, "dials2.js:413 function"},
{(const void*)f6497, "dials.js:99 shape11"},
{(const void*)w6552, "dials.js:189 back"},
{(const void*)w6694, "dials.js:445 cell"},
{(const void*)w6723, "dials.js:515 each"},
{(const void*)f6751, "dials.js:584 lamp8"},
{(const void*)w6836, "clocks.js:225 set"},
{(const void*)w6975, "roadshape.js:47 usual"},
{(const void*)w6987, "motion.js:34 rnd"},
{(const void*)w7288, "alpsview.js:7 sun"},
{(const void*)w7312, "alpsview.js:50 redtrain"},
{(const void*)f7317, "alpsview.js:60 soil"},
{(const void*)w7353, "alpsview.js:123 cows"},
{(const void*)w7454, "germanysights.js:110 sailboats"},
{(const void*)w7472, "germanysights.js:143 kirk"},
{(const void*)w7499, "germanyland.js:20 lignite"},
{(const void*)w7570, "germanyregions.js:7 blossom"},
{(const void*)w7651, "germanylittles.js:101 function"},
{(const void*)w7658, "germanylittles.js:111 breakdown"},
{(const void*)w7723, "roadcars.js:68 caravan"},
{(const void*)w7731, "roadcars.js:85 canoe"},
{(const void*)w8074, "figure.js:44 sitsip"},
{(const void*)w8174, "fauna.js:11 function"},
{(const void*)w8182, "fauna.js:108 reach_"},
{(const void*)w8236, "roadside.js:25 much"},
{(const void*)g8464, "stationrest.js:28 function"}, {(const void*)w8464, "stationrest.js:28 function"},
{(const void*)g8507, "stationplays.js:85 function"}, {(const void*)w8507, "stationplays.js:85 function"},
{(const void*)g8510, "stationplays.js:87 function"}, {(const void*)w8510, "stationplays.js:87 function"},
{(const void*)w8548, "stationplays.js:106 function"},
{(const void*)w8560, "stationplays.js:115 function"},
{(const void*)w8664, "stationlife.js:139 run"},
{(const void*)w8828, "roadsky.js:40 come"},
{(const void*)w8910, "paint.js:77 function"},
{(const void*)w8978, "carart.js:1322 mix5"},
{(const void*)w9036, "shopthings.js:1 Pen"},
{(const void*)w9116, "roadage.js:59 h4"},
{(const void*)f9139, "roadage.js:88 line8"}, {(const void*)w9139, "roadage.js:88 line8"},
{(const void*)w9189, "roadage.js:157 bumps"},
{(const void*)w9265, "clouds.js:79 function"},
{(const void*)w9436, "weatherview.js:57 held"},
{(const void*)w9559, "shopthings.js:116 jacket"},
{(const void*)w9575, "shopthings.js:130 head2"},
{(const void*)w9582, "shopthings.js:134 function"},
{(const void*)w9592, "shopwrecks.js:4 function"},
{(const void*)w9638, "shopwrecks.js:107 state"},
{(const void*)w9756, "roadview.js:86 tan"},
{(const void*)w9778, "roadview.js:118 branches"},
{(const void*)w9886, "alpsvillage.js:16 has"},
{(const void*)w9924, "alpsvillage.js:83 snow"},
{(const void*)w9981, "alpsregions.js:5 autumn"},
{(const void*)w10138, "nevadaview.js:90 dusk"},
{(const void*)w10167, "nevadaview.js:218 function"},
{(const void*)w10228, "nevadaview.js:293 dino"},
{(const void*)w10232, "nevadaview.js:295 function"},
{(const void*)w10366, "nevadathird.js:5 regions6"},
{(const void*)w10445, "nevadasights.js:81 megachurch"},
{(const void*)w10499, "nevadasights.js:144 mudspires"},
{(const void*)w10520, "nevadasights.js:163 function"},
{(const void*)w10586, "nevadalittles.js:86 mascots"},
{(const void*)w10745, "nevada.js:7 plain2"},
{(const void*)w10754, "nevada.js:52 species"},
{(const void*)w10867, "africalittles.js:41 function"},
{(const void*)w10879, "africalittles.js:47 rhinos"},
{(const void*)w10967, "africaview.js:30 school"},
{(const void*)w10974, "africaview.js:35 nest"},
{(const void*)f11000, "africaview.js:59 g"},
{(const void*)w11090, "africamarket.js:21 function"},
{(const void*)w11103, "africamarket.js:31 tea"},
{(const void*)w11120, "africamarket.js:44 mats"},
{(const void*)w11140, "asiaview.js:9 function"},
{(const void*)w11187, "asiaview.js:53 reed"},
{(const void*)f11348, "asiaplaces.js:170 roof4"},
{(const void*)w11363, "asiaplaces.js:187 function"},
{(const void*)w11468, "africaplaces.js:142 function"},
{(const void*)w11474, "africaplaces.js:148 rosehouses"},
{(const void*)w11479, "africaplaces.js:154 marabout"},
{(const void*)w11669, "asiabazaar.js:58 function"},
{(const void*)w11679, "asiabazaar.js:75 tapthe"},
{(const void*)w11907, "floridaview.js:292 fireflies"},
{(const void*)w11996, "floridaplaces.js:181 function"},
{(const void*)w12120, "floridacity.js:23 function"},
{(const void*)w12191, "florida.js:89 function"},
{(const void*)w12235, "moonplace.js:26 underAt"},
{(const void*)w12426, "mooncity.js:65 function"},
{(const void*)w12510, "moonlockview.js:64 ROOF2"},
{(const void*)w12635, "dreamview.js:122 function"},
{(const void*)w12648, "dreamview.js:146 oldrover"},
{(const void*)w12724, "japankit.js:66 function"},
{(const void*)w12982, "japanlittles.js:64 routesign"},
{(const void*)w13097, "japan.js:4 day16"},
{(const void*)w13105, "japan.js:5 function"},
{(const void*)w13126, "japan.js:43 snow"},
{(const void*)f13179, "stamps.js:27 size2"},
{(const void*)w13180, "stamps.js:27 function"},
{(const void*)w13336, "sites.js:76 drum"},
{(const void*)f13495, "close.js:17 r"},
{(const void*)w13595, "moon.js:91 function"},
{(const void*)w13617, "moon.js:112 function"},
{(const void*)w13653, "moon.js:138 ground"},
{(const void*)w13719, "moon.js:162 rails"},
{(const void*)w13794, "moon.js:244 v"},
{(const void*)w13844, "meet.js:1 STRIP"},
{(const void*)w13845, "meet.js:1 TREE"},
{(const void*)w13920, "tokyo.js:12 function"},
{(const void*)w13942, "scene.js:25 data"},
{(const void*)w14105, "scene.js:181 function"},
{(const void*)f14121, "scene.js:195 X_"},
{(const void*)w14135, "scene.js:215 function"},
{(const void*)w14236, "sky.js:16 one8"},
{(const void*)w14240, "sky.js:30 size"},
{(const void*)w14246, "sky.js:45 function"},
{(const void*)w14269, "pen.js:24 _"},
{(const void*)f14307, "solid.js:156 need3"},
{(const void*)w14317, "traffic.js:10 ov"},
{(const void*)w14360, "traffic.js:115 beam"},
{(const void*)w14489, "traffic.js:345 nose"},
{(const void*)w14624, "traffic.js:595 first"},
{(const void*)w14665, "traffic.js:649 function"},
{(const void*)w14683, "traffic.js:666 face"},
{(const void*)w14701, "eight.js:4 pts2"},
{(const void*)f14774, "v12.js:70 vent6"},
{(const void*)w14896, "street.js:7 box7"},
{(const void*)w14985, "icons.js:80 front"},
{(const void*)w14995, "icons.js:228 dash"},
{(const void*)w15140, "cars2.js:386 draw"},
{(const void*)w15222, "hoods.js:77 draw"},
{(const void*)w15257, "out.js:6 function"},
{(const void*)w15296, "out.js:43 function"},
{(const void*)w15373, "rules.js:41 stopsFor"},
{(const void*)w15399, "herd.js:32 paint"},
{(const void*)w15433, "moonview.js:61 function"},
{(const void*)f15536, "rear.js:13 bare6"},
{(const void*)w15575, "view.js:22 shine"},
{(const void*)w15729, "street.js:60 also"},
{(const void*)w15763, "icons.js:42 door"},
{(const void*)w15792, "cab.js:6 blank2"},
{(const void*)w16004, "scene.js:479 spraying"},
{(const void*)w16087, "crash.js:58 ground"},
{(const void*)w16147, "ride.js:65 function"},
{(const void*)f16187, "strip.js:80 side7"},
{(const void*)w16190, "strip.js:86 function"},
{(const void*)w16196, "carbook.js:13 esc"},
{(const void*)w16249, "garage.js:20 function"},
{(const void*)w16345, "crowd.js:157 pulledUp"},
{(const void*)g16408, "crowd.js:288 loop"}, {(const void*)w16408, "crowd.js:288 loop"},
{(const void*)w16448, "surroundlife.js:36 function"},
{(const void*)w16465, "surroundlife.js:54 function"},
{(const void*)w16570, "surroundlife.js:165 function"},
{(const void*)w16582, "surroundlife.js:177 function"},
{(const void*)w16703, "surround.js:94 function"},
{(const void*)w16736, "surround.js:129 function"},
{(const void*)w16737, "surround.js:130 function"},
{(const void*)w16804, "surround.js:190 home"},
{(const void*)w16827, "surround.js:229 function"},
{(const void*)w16873, "station.js:37 long"},
{(const void*)w16913, "station.js:126 function"},
{(const void*)w16920, "station.js:127 function"},
{(const void*)w17080, "announcer.js:94 function"},
{(const void*)w17144, "stage.js:75 best"},
{(const void*)w17214, "venue.js:49 inner"},
{(const void*)f17244, "venue.js:103 X"}, {(const void*)w17244, "venue.js:103 X"},
{(const void*)f17266, "venue.js:121 hz"}, {(const void*)w17266, "venue.js:121 hz"},
{(const void*)w17292, "venue.js:157 function"},
{(const void*)w17320, "roaddock.js:14 keepRight"},
{(const void*)w17389, "tour.js:63 warm"},
{(const void*)w17434, "tour.js:174 draw"},
{(const void*)w17502, "pad.js:27 find"},
{(const void*)w17507, "pad.js:31 function"},
{(const void*)w17551, "builder.js:10 function"},
{(const void*)w17574, "story.js:62 lines"},
{(const void*)w17610, "story.js:127 tease"},
{(const void*)w17762, "story.js:387 none"},
{(const void*)w17763, "story.js:391 with"},
{(const void*)w17766, "story.js:401 ask"},
{(const void*)w17772, "story.js:411 lines"},
{(const void*)w17782, "story.js:426 log"},
{(const void*)w17999, "career.js:411 sellsFor"},
{(const void*)w18026, "career.js:487 ok"},
{(const void*)w18075, "career.js:500 text"},
{(const void*)w18112, "career.js:553 function"},
{(const void*)w18213, "career.js:649 loanSizes"},
{(const void*)w18276, "career.js:956 base9"},
{(const void*)w18285, "career.js:963 function"},
{(const void*)w18309, "career.js:996 line"},
{(const void*)w18330, "career.js:1006 function"},
{(const void*)w18386, "career.js:1038 order"},
{(const void*)w18480, "careerrun.js:103 won"},
{(const void*)w18680, "shopollie.js:33 star2"},
{(const void*)w18723, "shopollie.js:104 function"},
{(const void*)w18757, "shopollie.js:137 mine4"},
{(const void*)w18763, "shopollie.js:148 function"},
{(const void*)w18765, "shopollie.js:149 haul2"},
{(const void*)w18876, "shopdrive.js:59 function"},
{(const void*)w18895, "shopdrive.js:66 function"},
{(const void*)w18915, "shophome.js:25 machine"},
{(const void*)w19090, "shopshed.js:72 function"},
{(const void*)w19108, "shopshed.js:94 function"},
{(const void*)w19170, "shopshed.js:291 bow3"},
{(const void*)w19260, "shoplife.js:31 at"},
{(const void*)w19262, "shoplife.js:32 function"},
{(const void*)w19281, "shoplife.js:37 function"},
{(const void*)w19291, "shoplife.js:40 at"},
{(const void*)w19339, "shoplife.js:57 function"},
{(const void*)w19395, "shopsound.js:36 tune"},
{(const void*)w19422, "shop.js:22 function"},
{(const void*)w19499, "shop.js:97 function"},
{(const void*)w19541, "shopview.js:26 function"},
{(const void*)w19704, "firstplaces.js:29 box"},
{(const void*)w19880, "firstevening.js:178 function"},
{(const void*)w19967, "tin.js:115 function"},
{(const void*)f19984, "lastweek.js:51 at14"},
{(const void*)w20028, "weekcard.js:37 function"},
{(const void*)w20034, "weekcard.js:52 till"},
{(const void*)w20251, "storyart.js:20 grass2"},
{(const void*)w20331, "storyart.js:91 fridge"},
{(const void*)w20360, "storyart.js:101 function"},
{(const void*)w20460, "storyart.js:148 function"},
{(const void*)w20499, "storyart.js:179 live"},
{(const void*)w20695, "storyview.js:54 all"},
{(const void*)w20707, "careerview.js:11 near12"},
{(const void*)w20792, "careerview.js:157 box"},
{(const void*)w20825, "careerview.js:193 function"},
{(const void*)w20969, "main.js:111 paced"},
{(const void*)w21000, "main.js:225 handTo"},
{(const void*)w21061, "main.js:287 function"},
{(const void*)w21182, "main.js:389 padPage"},
{(const void*)w21185, "main.js:392 function"},
{(const void*)w21298, "main.js:487 function"},
{(const void*)w21334, "main.js:501 function"},
{(const void*)w21343, "main.js:502 function"},
{(const void*)w21373, "main.js:625 function"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
