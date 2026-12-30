#include "game.hpp"
// function 9337
Value w41(const Call& c) { (void)c;   const Value K_7295 = c.fn->held_()[0]; const Value p_7301 = c.fn->held_()[1]; const Value w_7298 = c.fn->held_()[2]; const Value q2_7300 = c.fn->held_()[3];   
return ({ const Value t400 = K_7295; ({ const Value t401[] = {get(p_7301, NM(83), SITE(305)), get(p_7301, NM(108), SITE(306)), ({ Obj* t402 = object(5); copyInto(t402, ({ Value t404 = get(w_7298, NM(78), SITE(307)); Value t405 = get(p_7301, NM(115), SITE(308)); f47(t404, t405, ({ Obj* t403 = object(2); copyInto(t403, q2_7300); t403->put(NM(103), Value(0.0)); Value{t403}; })); })); t402->put(NM(114), get(p_7301, NM(114), SITE(309))); t402->put(NM(111), get(p_7301, NM(111), SITE(310))); t402->put(NM(113), get(p_7301, NM(113), SITE(311))); t402->put(NM(49), add(Value(600000.0), get(p_7301, NM(110), SITE(312)))); Value{t402}; })}; invoke(t400, NM(125), SITE(313), t401, uint32_t(3)); }); });
}
// faces 10658
Value f157(Value K_8132, Value n3_8133, Value z_8134, Value i0_8135, Value N8_8136, Value x02_8137, Value dx_8138, Value SP_8139, Value Y_8140, Value o_8141) { Globals& G = *now_; 
const Value t1543 = K_8132; needObject(t1543); Value c2_8142 = get(t1543, NM(128), SITE(967)); Value css12_8143 = get(t1543, NM(233), SITE(968)); Value mixc16_8144 = get(t1543, NM(234), SITE(969)); Value L3_8145 = get(t1543, NM(171), SITE(970)); Value world_8146 = get(t1543, NM(119), SITE(971)); Value tone3_8147 = get(t1543, NM(284), SITE(972)); Value sd_8148 = ({ Value t1545 = get(world_8146, NM(106), SITE(973)); add(t1545, ({ const Value t1544 = get(o_8141, NM(193), SITE(974)); truthy(t1544) ? t1544 : Value(0.0); })); }); double m3_8149 = ({ Value t1546 = get(K_8132, NM(181), SITE(975)); (num(t1546) / num(add(z_8134, get(K_8132, NM(285), SITE(976))))); }); Value l_8150 = Value(array());
bool any2_8151 = false;
{ double i_8156 = 0.0;
for (; less(Value(i_8156), N8_8136, 0); (i_8156 = (i_8156 + 1.0))) {
{
double X_8157 = (num(add(i0_8135, Value(i_8156))) * num(dx_8138)); Value q2_8158 = ({ const Value t1548 = o_8141; ({ const Value t1549[] = {Value(X_8157), z_8134}; invoke(t1548, NM(60), SITE(977), t1549, uint32_t(2)); }); }); double d_8159 = (less(q2_8158, Value(0.01), 2) ? 0.0 : ({ double t1553 = ((num(q2_8158) * num(get(o_8141, NM(127), SITE(978)))) * m3_8149); (t1553 * ({ double t1552 = (0.72 + (0.5 * num(({ const Value t1550[] = {sd_8148, add(Value(1610.0), n3_8133), Value((X_8157 / ((num(z_8134) * 0.09) + 20.0)))}; call(G.noise_225, undefined, t1550, uint32_t(3)); })))); (t1552 + (0.3 * (num(({ const Value t1551[] = {sd_8148, Value(1611.0), add(i0_8135, Value(i_8156))}; call(G.hash_224, undefined, t1551, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t1554 = l_8150; ({ const Value t1555[] = {Value(Jmax(0.0, d_8159))}; invoke(t1554, NM(2), SITE(979), t1555, uint32_t(1)); }); });
if ((d_8159 > 2.0)) {
(void)(any2_8151 = true);
}
}
} }
if (!any2_8151) {
return undefined;
}
Value base10_8152 = ({ const Value t1556 = L3_8145; ({ const Value t1557[] = {(equal(Value(kindOf(get(o_8141, NM(173), SITE(982)))), TX(111)) ? ({ const Value t1558 = o_8141; ({ const Value t1559[] = {z_8134}; invoke(t1558, NM(173), SITE(980), t1559, uint32_t(1)); }); }) : get(o_8141, NM(173), SITE(981)))}; invoke(t1556, NM(267), SITE(983), t1557, uint32_t(1)); }); }); Value rock3_8153 = ({ const Value t1560[] = {z_8134, ({ const Value t1561 = K_8132; ({ const Value t1562[] = {base10_8152, Value(0.3)}; invoke(t1561, NM(281), SITE(984), t1562, uint32_t(2)); }); })}; call(tone3_8147, undefined, t1560, uint32_t(2)); }); Value sideY_8154 = listed({({ const Value t1563 = global(NM(14), SITE(985)); ({ Arr* t1564 = array(1); spread(t1564, ({ const Value t1565 = Y_8140; ({ const Value t1566[] = {Value(0.0), N8_8136}; invoke(t1565, NM(286), SITE(986), t1566, uint32_t(2)); }); })); const Value t1564r = invoke(t1563, NM(287), SITE(987), t1564->a, uint32_t(t1564->n)); keep(t1564); t1564r; }); }), ({ const Value t1567 = global(NM(14), SITE(988)); ({ Arr* t1568 = array(1); spread(t1568, ({ const Value t1569 = global(NM(154), SITE(989)); ({ const Value t1570[] = {l_8150, Value(function(w158, "", 2, {Y_8140}, 2))}; invoke(t1569, NM(100), SITE(990), t1570, uint32_t(2)); }); })); const Value t1568r = invoke(t1567, NM(288), SITE(991), t1568->a, uint32_t(t1568->n)); keep(t1568); t1568r; }); })});
double a2_8155 = (-1.0);
{ double i_8162 = 0.0;
for (; less(Value(i_8162), N8_8136, 2); (i_8162 = (i_8162 + 1.0))) {
{
bool on13_8163 = (less(Value(i_8162), N8_8136, 0) && less(element(l_8150, i_8162), Value(1.2), 1));
if ((on13_8163 && (a2_8155 < 0.0))) {
(void)(a2_8155 = i_8162);
}
if ((on13_8163 || (a2_8155 < 0.0))) {
continue;
}
double b_8164 = (i_8162 - 1.0);
if (((b_8164 - a2_8155) > 1.0)) {
{
(void)({ const Value t1572 = c2_8142; invoke(t1572, NM(159), SITE(992), nullptr, uint32_t(0)); });
{ double e_8167 = a2_8155;
for (; (e_8167 <= b_8164); (e_8167 = (e_8167 + 1.0))) {
(void)({ const Value t1574 = c2_8142; ({ const Value t1575[] = {add(x02_8137, Value((e_8167 * num(SP_8139)))), element(Y_8140, e_8167)}; invoke(t1574, NM(165), SITE(993), t1575, uint32_t(2)); }); });
} }
{ double e_8168 = b_8164;
for (; ({ double t1577 = e_8168; (t1577 >= a2_8155); }); (e_8168 = (e_8168 - 1.0))) {
(void)({ const Value t1578 = c2_8142; ({ const Value t1579[] = {add(x02_8137, Value((e_8168 * num(SP_8139)))), ({ Value t1580 = element(Y_8140, e_8168); add(t1580, element(l_8150, e_8168)); })}; invoke(t1578, NM(165), SITE(994), t1579, uint32_t(2)); }); });
} }
(void)({ const Value t1581 = c2_8142; invoke(t1581, NM(164), SITE(995), nullptr, uint32_t(0)); });
Value g_8165 = ({ const Value t1582 = c2_8142; ({ const Value t1583[] = {Value(0.0), element(sideY_8154, 0.0), Value(0.0), element(sideY_8154, 1.0)}; invoke(t1582, NM(265), SITE(996), t1583, uint32_t(4)); }); });
(void)({ const Value t1584 = g_8165; ({ const Value t1585[] = {Value(0.0), ({ const Value t1586[] = {({ const Value t1587[] = {rock3_8153, (less(get(L3_8145, NM(263), SITE(998)), Value(0.3), 1) ? ({ const Value t1588 = L3_8145; ({ const Value t1589[] = {base10_8152}; invoke(t1588, NM(204), SITE(997), t1589, uint32_t(1)); }); }) : rock3_8153), Value((0.35 * num(get(L3_8145, NM(282), SITE(999)))))}; call(mixc16_8144, undefined, t1587, uint32_t(3)); })}; call(css12_8143, undefined, t1586, uint32_t(1)); })}; invoke(t1584, NM(43), SITE(1000), t1585, uint32_t(2)); }); });
(void)({ const Value t1590 = g_8165; ({ const Value t1591[] = {Value(1.0), ({ const Value t1592[] = {({ const Value t1593[] = {rock3_8153, get(L3_8145, NM(78), SITE(1001)), Value(0.22)}; call(mixc16_8144, undefined, t1593, uint32_t(3)); })}; call(css12_8143, undefined, t1592, uint32_t(1)); })}; invoke(t1590, NM(43), SITE(1002), t1591, uint32_t(2)); }); });
(void)({ const Value t1594 = g_8165; set(c2_8142, NM(25), t1594, SITE(1003)); t1594; });
(void)({ const Value t1595 = c2_8142; invoke(t1595, NM(161), SITE(1004), nullptr, uint32_t(0)); });
if (truthy(get(o_8141, NM(289), SITE(1005)))) {
{
(void)({ const Value t1596 = c2_8142; invoke(t1596, NM(31), SITE(1006), nullptr, uint32_t(0)); });
(void)({ const Value t1597 = c2_8142; invoke(t1597, NM(290), SITE(1007), nullptr, uint32_t(0)); });
{ double q2_8169 = 1.0;
for (; ({ double t1599 = q2_8169; less(Value(t1599), get(o_8141, NM(289), SITE(1008)), 0); }); (q2_8169 = (q2_8169 + 1.0))) {
{
double up6_8170 = (({ double t1601 = ({ double t1600 = q2_8169; (t1600 / num(get(o_8141, NM(289), SITE(1009)))); }); (t1601 * num(get(o_8141, NM(127), SITE(1010)))); }) * m3_8149); Value tint4_8171 = ({ const Value t1605 = ({ const Value t1604 = get(o_8141, NM(291), SITE(1011)); !truthy(t1604) ? t1604 : ({ Value t1603 = get(o_8141, NM(291), SITE(1012)); element(t1603, ({ double t1602 = q2_8169; Jmod(t1602, num(lengthOf(get(o_8141, NM(291), SITE(1013)), SITE(1014)))); })); }); }); truthy(t1605) ? t1605 : null; });
(void)({ const Value t1606 = c2_8142; invoke(t1606, NM(159), SITE(1015), nullptr, uint32_t(0)); });
{ double e_8172 = a2_8155;
for (; (e_8172 <= b_8164); (e_8172 = (e_8172 + 1.0))) {
(void)({ const Value t1608 = c2_8142; ({ const Value t1609[] = {add(x02_8137, Value((e_8172 * num(SP_8139)))), ({ Value t1611 = add(element(Y_8140, e_8172), Value(up6_8170)); add(t1611, Value((1.6 * num(({ const Value t1610[] = {sd_8148, Value((1612.0 + q2_8169)), Value((num(add(i0_8135, Value(e_8172))) / 5.0))}; call(G.noise_225, undefined, t1610, uint32_t(3)); }))))); })}; invoke(t1608, NM(165), SITE(1016), t1609, uint32_t(2)); }); });
} }
if (truthy(tint4_8171)) {
{
double th2_8173 = (({ double t1612 = (num(get(o_8141, NM(127), SITE(1017))) * m3_8149); (t1612 / num(get(o_8141, NM(289), SITE(1018)))); }) * 0.8);
{ double e_8174 = b_8164;
for (; ({ double t1614 = e_8174; (t1614 >= a2_8155); }); (e_8174 = (e_8174 - 1.0))) {
(void)({ const Value t1615 = c2_8142; ({ const Value t1616[] = {add(x02_8137, Value((e_8174 * num(SP_8139)))), add(add(element(Y_8140, e_8174), Value(up6_8170)), Value(th2_8173))}; invoke(t1615, NM(165), SITE(1019), t1616, uint32_t(2)); }); });
} }
(void)({ const Value t1623 = ({ const Value t1617[] = {({ const Value t1618[] = {z_8134, ({ const Value t1619 = K_8132; ({ const Value t1620[] = {({ const Value t1621 = L3_8145; ({ const Value t1622[] = {tint4_8171}; invoke(t1621, NM(267), SITE(1020), t1622, uint32_t(1)); }); }), Value(0.3)}; invoke(t1619, NM(281), SITE(1021), t1620, uint32_t(2)); }); })}; call(tone3_8147, undefined, t1618, uint32_t(2)); }), Value(0.8)}; call(css12_8143, undefined, t1617, uint32_t(2)); }); set(c2_8142, NM(25), t1623, SITE(1022)); t1623; });
(void)({ const Value t1624 = c2_8142; invoke(t1624, NM(161), SITE(1023), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t1629 = ({ const Value t1625[] = {({ const Value t1626[] = {rock3_8153, G.BLACK2_393, Value(0.5)}; call(mixc16_8144, undefined, t1626, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t1627 = K_8132; ({ const Value t1628[] = {z_8134}; invoke(t1627, NM(292), SITE(1024), t1628, uint32_t(1)); }); })))))}; call(css12_8143, undefined, t1625, uint32_t(2)); }); set(c2_8142, NM(158), t1629, SITE(1025)); t1629; });
(void)({ const double t1630 = 0.8; set(c2_8142, NM(162), Value(t1630), SITE(1026)); t1630; });
(void)({ const Value t1631 = c2_8142; invoke(t1631, NM(163), SITE(1027), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t1632 = c2_8142; invoke(t1632, NM(38), SITE(1028), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1633 = c2_8142; invoke(t1633, NM(159), SITE(1029), nullptr, uint32_t(0)); });
double G16_8166 = Jmax(1.0, Jround((num(({ const Value t1634 = get(o_8141, NM(293), SITE(1030)); truthy(t1634) ? t1634 : Value(14.0); })) / num(dx_8138))));
{ double e_8175 = (a2_8155 + 1.0);
for (; (e_8175 < b_8164); (e_8175 = (e_8175 + 1.0))) {
if (((Jmod(num(add(i0_8135, Value(e_8175))), G16_8166) == 0.0) || less(({ const Value t1636[] = {sd_8148, Value(1613.0), add(i0_8135, Value(e_8175))}; call(G.hash_224, undefined, t1636, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_8176 = ({ const Value t1637[] = {sd_8148, Value(1614.0), add(i0_8135, Value(e_8175))}; call(G.hash_224, undefined, t1637, uint32_t(3)); }); Value x_8177 = ({ Value t1638 = add(x02_8137, Value((e_8175 * num(SP_8139)))); add(t1638, Value(((num(h4_8176) - 0.5) * num(SP_8139)))); });
(void)({ const Value t1639 = c2_8142; ({ const Value t1640[] = {x_8177, ({ Value t1641 = element(Y_8140, e_8175); add(t1641, Value((num(element(l_8150, e_8175)) * 0.06))); })}; invoke(t1639, NM(166), SITE(1031), t1640, uint32_t(2)); }); });
(void)({ const Value t1642 = c2_8142; ({ const Value t1643[] = {add(x_8177, Value(((num(({ const Value t1644[] = {sd_8148, Value(1615.0), add(i0_8135, Value(e_8175))}; call(G.hash_224, undefined, t1644, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t1646 = element(Y_8140, e_8175); add(t1646, Value(({ Value t1645 = element(l_8150, e_8175); (num(t1645) * (0.45 + (0.5 * num(h4_8176)))); }))); })}; invoke(t1642, NM(165), SITE(1032), t1643, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1652 = ({ const Value t1647[] = {({ const Value t1648[] = {rock3_8153, G.BLACK2_393, Value(0.6)}; call(mixc16_8144, undefined, t1648, uint32_t(3)); }), Value(({ double t1651 = (0.42 * (1.0 - num(({ const Value t1649 = K_8132; ({ const Value t1650[] = {z_8134}; invoke(t1649, NM(292), SITE(1033), t1650, uint32_t(1)); }); })))); (t1651 * (0.4 + (0.6 * num(get(L3_8145, NM(263), SITE(1034)))))); }))}; call(css12_8143, undefined, t1647, uint32_t(2)); }); set(c2_8142, NM(158), t1652, SITE(1035)); t1652; });
(void)({ const double t1653 = (less(z_8134, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_8142, NM(162), Value(t1653), SITE(1036)); t1653; });
(void)({ const Value t1654 = c2_8142; invoke(t1654, NM(163), SITE(1037), nullptr, uint32_t(0)); });
(void)({ const Value t1655 = c2_8142; invoke(t1655, NM(159), SITE(1038), nullptr, uint32_t(0)); });
{ double e_8178 = (a2_8155 + 1.0);
for (; (e_8178 < b_8164); (e_8178 = (e_8178 + 1.0))) {
if ((less(({ const Value t1657[] = {sd_8148, Value(1616.0), add(i0_8135, Value(e_8178))}; call(G.hash_224, undefined, t1657, uint32_t(3)); }), Value(0.3), 0) && less(element(l_8150, e_8178), Value(5.0), 1))) {
{
Value x_8179 = add(x02_8137, Value((e_8178 * num(SP_8139)))); double w_8180 = (num(SP_8139) * (1.0 + (2.0 * num(({ const Value t1658[] = {sd_8148, Value(1617.0), add(i0_8135, Value(e_8178))}; call(G.hash_224, undefined, t1658, uint32_t(3)); })))));
(void)({ const Value t1659 = c2_8142; ({ const Value t1660[] = {x_8179, add(element(Y_8140, e_8178), Value(1.0))}; invoke(t1659, NM(166), SITE(1039), t1660, uint32_t(2)); }); });
(void)({ const Value t1661 = c2_8142; ({ const Value t1662[] = {add(x_8179, Value((w_8180 * 0.8))), add(element(Y_8140, Jmin(b_8164, (e_8178 + 1.0))), Value(1.0))}; invoke(t1661, NM(165), SITE(1040), t1662, uint32_t(2)); }); });
(void)({ const Value t1663 = c2_8142; ({ const Value t1664[] = {add(x_8179, Value((w_8180 * 0.6))), ({ Value t1665 = element(Y_8140, e_8178); add(t1665, Value((num(element(l_8150, e_8178)) * 0.8))); })}; invoke(t1663, NM(165), SITE(1041), t1664, uint32_t(2)); }); });
(void)({ const Value t1666 = c2_8142; ({ const Value t1667[] = {add(x_8179, Value((w_8180 * 0.1))), ({ Value t1668 = element(Y_8140, e_8178); add(t1668, Value((num(element(l_8150, e_8178)) * 0.9))); })}; invoke(t1666, NM(165), SITE(1042), t1667, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1673 = ({ const Value t1669[] = {G.BLACK2_393, Value(({ double t1672 = (0.14 * (1.0 - num(({ const Value t1670 = K_8132; ({ const Value t1671[] = {z_8134}; invoke(t1670, NM(292), SITE(1043), t1671, uint32_t(1)); }); })))); (t1672 * (0.3 + (0.7 * num(get(L3_8145, NM(263), SITE(1044)))))); }))}; call(css12_8143, undefined, t1669, uint32_t(2)); }); set(c2_8142, NM(25), t1673, SITE(1045)); t1673; });
(void)({ const Value t1674 = c2_8142; invoke(t1674, NM(161), SITE(1046), nullptr, uint32_t(0)); });
}
}
(void)(a2_8155 = (-1.0));
}
} }
return undefined;
}
// function 10752
Value w162(const Call& c) { (void)c;   const double A3_8214 = num(c.fn->held_()[0]); const Value G16_8209 = c.fn->held_()[1];  Value q2_8222 = c[0]; 
return Value(((equal(get(q2_8222, NM(56), SITE(1128)), TX(52)) && ({ Value t1770 = add(Value(A3_8214), G16_8209); less(t1770, Value((num(get(q2_8222, NM(77), SITE(1129))) - 60.0)), 1); })) && less(Value(A3_8214), add(get(q2_8222, NM(75), SITE(1130)), Value(60.0)), 0)));
}
// waves 11390
Value w175(const Call& c) { Globals& G = *now_; (void)c;     Value K_8294 = c[0]; const Value t1910 = c[1]; needObject(t1910); Value H6_8295 = get(t1910, NM(200), SITE(1256)); Value z0_8296 = get(t1910, NM(109), SITE(1257)); Value z1_8297 = get(t1910, NM(328), SITE(1258)); Value t1911 = get(t1910, NM(49), SITE(1259)); if (t1911.undef()) t1911 = Value(0.0); Value id_8298 = t1911; Value t1912 = get(t1910, NM(65), SITE(1260)); if (t1912.undef()) t1912 = ({ const Value t1913[] = {K_8294}; call(G.roughOf_453, undefined, t1913, uint32_t(1)); }); Value rough_8299 = t1912; Value t1914 = get(t1910, NM(291), SITE(1261)); if (t1914.undef()) t1914 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_8300 = t1914; Value t1915 = get(t1910, NM(95), SITE(1262)); if (t1915.undef()) t1915 = Value(1.0); Value a2_8301 = t1915; 
const Value t1916 = K_8294; needObject(t1916); Value c2_8302 = get(t1916, NM(128), SITE(1263)); Value css12_8303 = get(t1916, NM(233), SITE(1264)); Value mixc16_8304 = get(t1916, NM(234), SITE(1265)); Value L3_8305 = get(t1916, NM(171), SITE(1266)); Value PX_8306 = get(t1916, NM(296), SITE(1267)); Value PY_8307 = get(t1916, NM(297), SITE(1268)); Value box10_8308 = get(t1916, NM(82), SITE(1269)); Value right_8309 = get(t1916, NM(300), SITE(1270)); Value s2_8310 = get(t1916, NM(77), SITE(1271)); Value f3_8311 = get(t1916, NM(181), SITE(1272)); Value dz_8312 = get(t1916, NM(285), SITE(1273)); Value time_8313 = get(t1916, NM(123), SITE(1274)); Value here3_8314 = get(t1916, NM(120), SITE(1275)); Value y02_8315 = ({ const Value t1917[] = {H6_8295, z1_8297}; call(PY_8307, undefined, t1917, uint32_t(2)); }); Value y12_8316 = ({ const Value t1918[] = {H6_8295, z0_8296}; call(PY_8307, undefined, t1918, uint32_t(2)); }); double tall2_8317 = (num(y12_8316) - num(y02_8315));
if ((tall2_8317 < 1.5)) {
return undefined;
}
const Value t1919 = f172(K_8294); needObject(t1919); Value S37_8318 = get(t1919, NM(77), SITE(1276)); Value M7_8319 = get(t1919, NM(235), SITE(1277)); double wind_8320 = ((-num(({ const Value t1920 = get(here3_8314, NM(273), SITE(1278)); truthy(t1920) ? t1920 : Value(0.0); }))) * 0.22); Value gone2_8321 = f174(K_8294); Value light4_8322 = ({ const Value t1921[] = {({ const Value t1922[] = {get(L3_8305, NM(274), SITE(1279)), get(L3_8305, NM(48), SITE(1280)), Value(0.3)}; call(mixc16_8304, undefined, t1922, uint32_t(3)); }), G.WHITE3_449, Value((0.22 + (0.22 * num(get(L3_8305, NM(263), SITE(1281))))))}; call(mixc16_8304, undefined, t1921, uint32_t(3)); }); Value dark5_8323 = ({ const Value t1923[] = {({ const Value t1924[] = {get(L3_8305, NM(13), SITE(1282)), ({ const Value t1925 = L3_8305; ({ const Value t1926[] = {tint4_8300}; invoke(t1925, NM(267), SITE(1283), t1926, uint32_t(1)); }); }), Value(0.3)}; call(mixc16_8304, undefined, t1924, uint32_t(3)); }), G.BLACK3_450, Value(0.34)}; call(mixc16_8304, undefined, t1923, uint32_t(3)); }); double calm2_8324 = (1.0 - num(rough_8299)); Value D9_8325 = Value(array()); Value W8_8326 = Value(array()); Value G16_8327 = Value(array()); Value C5_8328 = Value(array()); double many4_8329 = (0.42 + (0.5 * num(rough_8299)));
{ double i_8331 = std::ceil(({ double t1928 = std::log((num(z0_8296) / G.AT0_456)); (t1928 / std::log(G.ROW_455)); })); double i1_8332 = std::floor(({ double t1929 = std::log((num(z1_8297) / G.AT0_456)); (t1929 / std::log(G.ROW_455)); }));
for (; (i_8331 <= i1_8332); (i_8331 = (i_8331 + 1.0))) {
{
double lev_8333 = 0.0;
while (((lev_8333 < 7.0) && !truthy(double(i32(({ double t1930 = i_8331; double(i32(t1930) >> (u32(lev_8333) & 31)); })) & i32(1.0))))) {
(lev_8333 = (lev_8333 + 1.0));
}
double z_8334 = ({ double t1932 = G.AT0_456; (t1932 * ({ double t1931 = G.ROW_455; Jpow(t1931, i_8331); })); }); Value y_8335 = ({ const Value t1933[] = {H6_8295, Value(z_8334)}; call(PY_8307, undefined, t1933, uint32_t(2)); }); double room8_8336 = ({ double t1935 = (num(({ const Value t1934[] = {H6_8295, Value((z_8334 / G.ROW_455))}; call(PY_8307, undefined, t1934, uint32_t(2)); })) - num(y_8335)); (t1935 * Jpow(2.0, lev_8333)); }); Value show4_8337 = ({ const Value t1936[] = {Value(((room8_8336 - 1.3) / 1.3))}; call(G.clamp4_220, undefined, t1936, uint32_t(1)); });
if (less(show4_8337, Value(0.05), 0)) {
continue;
}
double m3_8338 = (num(f3_8311) / num(add(Value(z_8334), dz_8312))); double gap3_8339 = Jmax(9.0, (z_8334 * (0.1 + (0.16 * num(({ const Value t1937[] = {id_8298, Value(3102.0), Value(i_8331)}; call(G.hash_224, undefined, t1937, uint32_t(3)); })))))); double sh3_8340 = (num(gone2_8321) * (0.7 + (0.6 * num(({ const Value t1938[] = {id_8298, Value(3103.0), Value(i_8331)}; call(G.hash_224, undefined, t1938, uint32_t(3)); }))))); double a0_8341 = (std::floor((((num(s2_8310) - (({ Value t1940 = ({ const Value t1939[] = {s2_8310, Value(z_8334)}; call(PX_8306, undefined, t1939, uint32_t(2)); }); (num(t1940) - num(get(box10_8308, NM(7), SITE(1284)))); }) / m3_8338)) - sh3_8340) / gap3_8339)) - 1.0); double b0_8342 = (std::ceil(((num(add(s2_8310, Value(((num(right_8309) - num(({ const Value t1941[] = {s2_8310, Value(z_8334)}; call(PX_8306, undefined, t1941, uint32_t(2)); }))) / m3_8338)))) - sh3_8340) / gap3_8339)) + 1.0);
if (((b0_8342 - a0_8341) > 90.0)) {
continue;
}
{ double j_8343 = a0_8341;
for (; (j_8343 <= b0_8342); (j_8343 = (j_8343 + 1.0))) {
{
Value r_8344 = ({ const Value t1943[] = {add(id_8298, Value(i_8331)), Value(3104.0), Value(j_8343)}; call(G.hash_224, undefined, t1943, uint32_t(3)); });
if (less(r_8344, Value(many4_8329), 1)) {
continue;
}
double big3_8345 = (num(show4_8337) * num(({ const Value t1944[] = {Value((((many4_8329 - num(r_8344)) / 0.05) + 0.2))}; call(G.clamp4_220, undefined, t1944, uint32_t(1)); }))); double X_8346 = ((({ double t1946 = j_8343; (t1946 + (0.8 * num(({ const Value t1945[] = {add(id_8298, Value(i_8331)), Value(3105.0), Value(j_8343)}; call(G.hash_224, undefined, t1945, uint32_t(3)); })))); }) * gap3_8339) + sh3_8340); Value x_8347 = ({ const Value t1947[] = {Value(X_8346), Value(z_8334)}; call(PX_8306, undefined, t1947, uint32_t(2)); }); double wl_8348 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t1948[] = {add(id_8298, Value(i_8331)), Value(3106.0), Value(j_8343)}; call(G.hash_224, undefined, t1948, uint32_t(3)); })))) + (5.0 * calm2_8324)) * Jmin((m3_8338 * 1.4), 6.0))) * (0.3 + (0.7 * big3_8345))); double bob_8349 = ({ double t1951 = (num(rough_8299) * 0.5); (t1951 * std::sin(({ double t1950 = ({ double t1949 = (num(time_8313) * num(add(Value(1.1), r_8344))); (t1949 + (j_8343 * 2.1)); }); (t1950 + i_8331); }))); }); double th2_8350 = (Jmax(0.7, Jmin(2.4, (m3_8338 * (0.1 + (0.22 * num(rough_8299)))))) * big3_8345); double px3_8351 = ({ Value t1954 = element(S37_8318, 1.0); (num(t1954) * std::exp((-Jpow(({ double t1953 = (num(x_8347) - num(element(S37_8318, 0.0))); (t1953 / ({ double t1952 = (10.0 + ((num(y_8335) - num(y02_8315)) * 0.7)); (t1952 + (26.0 * num(rough_8299))); })); }), 2.0)))); }); double pm_8352 = ({ Value t1957 = element(M7_8319, 1.0); (num(t1957) * std::exp((-Jpow(({ double t1956 = (num(x_8347) - num(element(M7_8319, 0.0))); (t1956 / ({ double t1955 = (9.0 + ((num(y_8335) - num(y02_8315)) * 0.6)); (t1955 + (18.0 * num(rough_8299))); })); }), 2.0)))); }); double g_8353 = Jmax(px3_8351, pm_8352);
if ((g_8353 > 0.06)) {
(void)({ const Value t1958 = G16_8327; ({ const Value t1959[] = {listed({Value((num(x_8347) - (wl_8348 / 2.0))), add(y_8335, Value(bob_8349)), Value(wl_8348), Value(th2_8350), Value(g_8353), Value((px3_8351 > pm_8352))})}; invoke(t1958, NM(2), SITE(1285), t1959, uint32_t(1)); }); });
} else {
(void)({ const Value t1960 = ((Jmod((num(r_8344) * 97.0), 1.0) < 0.5) ? D9_8325 : W8_8326); ({ const Value t1961[] = {listed({Value((num(x_8347) - (wl_8348 / 2.0))), add(y_8335, Value(bob_8349)), Value(wl_8348), Value(th2_8350)})}; invoke(t1960, NM(2), SITE(1286), t1961, uint32_t(1)); }); });
}
if ((less(rough_8299, Value(0.62), 1) && (z_8334 < 2600.0))) {
{
double k_8354 = Jmod(({ double t1963 = (num(time_8313) * 0.35); (t1963 + (num(({ const Value t1962[] = {add(id_8298, Value(i_8331)), Value(3107.0), Value(j_8343)}; call(G.hash_224, undefined, t1962, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t1967 = ({ const Value t1964[] = {add(id_8298, Value(i_8331)), Value(3108.0), Value(j_8343), Value(std::floor(({ double t1966 = (num(time_8313) * 0.35); (t1966 + (num(({ const Value t1965[] = {add(id_8298, Value(i_8331)), Value(3107.0), Value(j_8343)}; call(G.hash_224, undefined, t1965, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_224, undefined, t1964, uint32_t(4)); }); less(t1967, Value(((num(rough_8299) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t1968 = C5_8328; ({ const Value t1969[] = {listed({add(x_8347, Value(((wind_8320 * k_8354) * m3_8338))), Value((num(y_8335) - 0.5)), Value(Jmax(2.0, ((wl_8348 * 0.5) * std::sin((k_8354 * M_PI))))), Value(Jmax(1.0, (th2_8350 * 1.1)))})}; invoke(t1968, NM(2), SITE(1287), t1969, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f176(D9_8325, dark5_8323, (num(a2_8301) * (0.1 + (0.28 * num(rough_8299)))), c2_8302, css12_8303);
(void)f176(W8_8326, light4_8322, ({ double t1970 = (num(a2_8301) * (0.14 + (0.2 * num(rough_8299)))); (t1970 * (0.35 + (0.65 * num(get(L3_8305, NM(263), SITE(1288)))))); }), c2_8302, css12_8303);
for (Walk t1971(listed({Value(true), Value(false)})); t1971.next();) { Value sun_8362 = t1971.now();
for (Walk t1972(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t1972.next();) { const Value t1973 = listOf(t1972.now()); Value lo_8363 = element(t1973, 0.0); Value hi_8364 = element(t1973, 1.0);
(void)({ Value t1978 = ({ const Value t1974 = G16_8327; ({ const Value t1975[] = {Value(function(w177, "", 1, {sun_8362, lo_8363, hi_8364}, 2))}; invoke(t1974, NM(52), SITE(1289), t1975, uint32_t(1)); }); }); Value t1979 = (truthy(sun_8362) ? ({ const Value t1976[] = {get(L3_8305, NM(231), SITE(1290)), G.WHITE3_449, Value(0.25)}; call(mixc16_8304, undefined, t1976, uint32_t(3)); }) : ({ const Value t1977[] = {get(L3_8305, NM(48), SITE(1291)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc16_8304, undefined, t1977, uint32_t(3)); })); f176(t1978, t1979, (num(a2_8301) * (less(lo_8363, Value(0.1), 0) ? 0.35 : 0.8)), c2_8302, css12_8303); });
}
}
(void)({ Value t1981 = ({ const Value t1980[] = {get(L3_8305, NM(78), SITE(1292)), G.WHITE3_449, Value((0.25 + (0.7 * num(get(L3_8305, NM(263), SITE(1293))))))}; call(mixc16_8304, undefined, t1980, uint32_t(3)); }); f176(C5_8328, t1981, (num(a2_8301) * 0.85), c2_8302, css12_8303); });
return undefined;
}
// r 13243
Value f232(double n3_8876, Value o_8845) { Globals& G = *now_; 
return ({ const Value t3077[] = {get(o_8845, NM(106), SITE(1960)), Value(n3_8876)}; call(G.hash_224, undefined, t3077, uint32_t(2)); });
}
// nameOf2 19042
Value f392(Value t_9876) { Globals& G = *now_; 
return ({ const Value t5114 = element(G.SAME_365, t_9876); truthy(t5114) ? t5114 : t_9876; });
}
// each4 19587
Value f434(double a2_10010, Value b_10011, Value f3_10012, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { 
Value c2_10013 = f405(Value(a2_10010), here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456);
while (true) {
{
(void)({ const Value t5297[] = {c2_10013}; call(f3_10012, undefined, t5297, uint32_t(1)); });
if (less(get(c2_10013, NM(75), SITE(3398)), b_10011, 3)) {
break;
}
(void)(c2_10013 = f405(add(get(c2_10013, NM(75), SITE(3399)), Value(0.01)), here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456));
}
}
return undefined;
}
// tubes 20075
Value f469(Value c2_10261, Value l_10262, Value T4_10263, Value paint4_10264, Value w_10265) { Globals& G = *now_; 
(void)({ const Value t5811 = TX(82); set(c2_10261, NM(157), t5811, SITE(3748)); t5811; });
for (Walk t5812(l_10262); t5812.next();) { const Value t5813 = listOf(t5812.now()); Value a2_10266 = element(t5813, 0.0); Value b_10267 = element(t5813, 1.0); Value x_10268 = element(t5813, 2.0); Value y_10269 = element(t5813, 3.0); Value t_10270 = element(t5813, 4.0); Value col_10271 = element(t5813, 5.0);
{
(void)({ const Value t5815 = (truthy(col_10271) ? ({ const Value t5814[] = {col_10271}; call(T4_10263, undefined, t5814, uint32_t(1)); }) : paint4_10264); set(c2_10261, NM(158), t5815, SITE(3749)); t5815; });
(void)({ const Value t5817 = ({ const Value t5816[] = {t_10270, Value((num(w_10265) * 0.9))}; call(G.max_685, undefined, t5816, uint32_t(2)); }); set(c2_10261, NM(162), t5817, SITE(3750)); t5817; });
(void)({ const Value t5818[] = {c2_10261, listed({listed({a2_10266, b_10267}), listed({x_10268, y_10269})})}; call(G.line2_697, undefined, t5818, uint32_t(2)); });
(void)({ const Value t5819 = c2_10261; invoke(t5819, NM(163), SITE(3751), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pouch 25604
Value w562(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value it_10987 = c.fn->held_()[3]; const Value S37_10982 = c.fn->held_()[4]; const Value tint4_10977 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7]; const Value line8_10978 = c.fn->held_()[8];   
(void)({ const Value t7778[] = {listed({listed({Value((num(x_10985) - 0.05)), Value((num(y_10986) - 0.07))}), listed({add(x_10985, Value(0.07)), Value((num(y_10986) - 0.07))}), listed({add(x_10985, Value(0.055)), add(y_10986, Value(0.07))}), listed({add(x_10985, Value(0.025)), add(y_10986, Value(0.1))}), listed({Value((num(x_10985) - 0.005)), add(y_10986, Value(0.1))}), listed({Value((num(x_10985) - 0.035)), add(y_10986, Value(0.07))})}), it_10987}; call(area5_10980, undefined, t7778, uint32_t(2)); });
(void)({ Value t7779 = add(x_10985, Value(0.01)); f558(t7779, add(y_10986, Value(0.1)), S37_10982, tint4_10977, c2_10974, w_10975, line8_10978); });
return undefined;
}
// hammer 25788
Value w610(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t7985 = listed({listed({Value((num(x_10985) - 0.02)), Value((num(y_10986) - 0.04))}), listed({add(x_10985, Value(0.16)), add(y_10986, Value(0.2))})}); f556(t7985, 0.03, ({ const Value t7984[] = {TX(393)}; call(tint4_10977, undefined, t7984, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t7987 = listed({listed({add(x_10985, Value(0.1)), add(y_10986, Value(0.23))}), listed({add(x_10985, Value(0.22)), add(y_10986, Value(0.14))})}); f556(t7987, 0.07, ({ const Value t7986[] = {TX(81)}; call(tint4_10977, undefined, t7986, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// tint4 27391
Value f695(Value v_11517, Value o_11431) { 
return (truthy(get(o_11431, NM(291), SITE(6662))) ? ({ const Value t10191 = o_11431; ({ const Value t10192[] = {v_11517}; invoke(t10191, NM(291), SITE(6661), t10192, uint32_t(1)); }); }) : v_11517);
}
// q2 28570
Value f735(double u_11882, double v_11883, double X_11877, Value dx_11873, double L3_11872, double nx_11875, double w_11879, double Y_11878, Value dy_11874, Value ny_11876) { 
return listed({Value(((X_11877 + ((num(dx_11873) * L3_11872) * u_11882)) + ((nx_11875 * w_11879) * v_11883))), Value(({ double t11453 = (Y_11878 + ((num(dy_11874) * L3_11872) * u_11882)); (t11453 + ((num(ny_11876) * w_11879) * v_11883)); }))});
}
// function 29035
Value w747(const Call& c) { (void)c;     Value q2_12004 = c[0]; 
return f743(q2_12004, false);
}
// function 31492
static Sleeper g906(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12875 = c[0]; 
Value a2_12876 = ({ const Value t14074 = S37_12875; ({ const Value t14075[] = {({ const Value t14076 = S37_12875; ({ const Value t14077[] = {TX(39), TX(886), TX(672)}; invoke(t14076, NM(919), SITE(8932), t14077, uint32_t(3)); }); }), ({ const Value t14078 = S37_12875; ({ const Value t14079[] = {TX(12), TX(9)}; invoke(t14078, NM(919), SITE(8933), t14079, uint32_t(2)); }); })}; invoke(t14074, NM(920), SITE(8934), t14075, uint32_t(2)); }); });
(void)({ const double t14080 = 1.0; set(a2_12876, NM(145), Value(t14080), SITE(8935)); t14080; });
(void)({ const Value t14081 = TX(928); set(a2_12876, NM(57), t14081, SITE(8936)); t14081; });
(void)({ const Value t14083 = ({ const Value t14082 = TX(929); set(a2_12876, NM(113), t14082, SITE(8937)); t14082; }); set(a2_12876, NM(458), t14083, SITE(8938)); t14083; });
(void)(co_await Each{({ const Value t14084 = a2_12876; ({ const Value t14085[] = {get(S37_12875, NM(7), SITE(8939)), get(S37_12875, NM(108), SITE(8940)), made(SHAPE(186), {Value(true), Value(0.9)})}; invoke(t14084, NM(918), SITE(8941), t14085, uint32_t(3)); }); })});
Value c2_12877 = ({ const Value t14086 = S37_12875; ({ const Value t14087[] = {TX(930), add(get(S37_12875, NM(7), SITE(8942)), Value(0.8)), get(S37_12875, NM(108), SITE(8943))}; invoke(t14086, NM(927), SITE(8944), t14087, uint32_t(3)); }); });
(void)({ const Value t14088 = ({ 0.0; undefined; }); set(a2_12876, NM(57), t14088, SITE(8945)); t14088; });
(void)({ const double t14089 = 0.0; set(a2_12876, NM(458), Value(t14089), SITE(8946)); t14089; });
{ double i_12878 = 0.0;
for (; (i_12878 < 5.0); (i_12878 = (i_12878 + 1.0))) {
{
(void)(co_await Each{({ const Value t14091 = a2_12876; ({ const Value t14092[] = {TX(180), Value(1.3), made(SHAPE(187), {Value(1.0), TX(814)})}; invoke(t14091, NM(922), SITE(8947), t14092, uint32_t(3)); }); })});
(void)({ const Value t14093 = S37_12875; ({ const Value t14094[] = {TX(931), Value((-20.0)), c2_12877}; invoke(t14093, NM(902), SITE(8948), t14094, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t14095 = a2_12876; ({ const Value t14096[] = {TX(686), Value(1.6)}; invoke(t14095, NM(922), SITE(8949), t14096, uint32_t(2)); }); })});
(void)({ const bool t14097 = true; set(c2_12877, NM(928), Value(t14097), SITE(8950)); t14097; });
(void)(co_await Each{({ const Value t14098 = a2_12876; ({ const Value t14099[] = {Value(6.0)}; invoke(t14098, NM(360), SITE(8951), t14099, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14100 = a2_12876; ({ const Value t14101[] = {TX(762), Value(2.0)}; invoke(t14100, NM(922), SITE(8952), t14101, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14102 = a2_12876; invoke(t14102, NM(924), SITE(8953), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w906(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g906(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31658
static Sleeper g936(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12941 = c[0]; 
Value l_12942 = ({ const Value t14446[] = {S37_12941, Value(function(w937, "", 1, {}, 2)), Value(2.0)}; call(G.group_1107, undefined, t14446, uint32_t(3)); });
(void)(co_await Each{({ const Value t14447 = S37_12941; ({ Arr* t14448 = array(1); spread(t14448, ({ const Value t14449 = l_12942; ({ const Value t14450[] = {Value(function(w938, "", 2, {S37_12941}, 2))}; invoke(t14449, NM(16), SITE(9182), t14450, uint32_t(1)); }); })); const Value t14448r = invoke(t14447, NM(270), SITE(9183), t14448->a, uint32_t(t14448->n)); keep(t14448); t14448r; }); })});
(void)(co_await Each{({ const Value t14451 = element(l_12942, 0.0); ({ const Value t14452[] = {TX(960), Value(5.0), made(SHAPE(104), {TX(960)})}; invoke(t14451, NM(922), SITE(9184), t14452, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14453 = element(l_12942, 1.0); ({ const Value t14454[] = {TX(470), Value(3.0)}; invoke(t14453, NM(922), SITE(9185), t14454, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14455 = S37_12941; ({ Arr* t14456 = array(1); spread(t14456, ({ const Value t14457 = l_12942; ({ const Value t14458[] = {Value(function(w939, "", 1, {}, 2))}; invoke(t14457, NM(16), SITE(9186), t14458, uint32_t(1)); }); })); const Value t14456r = invoke(t14455, NM(270), SITE(9187), t14456->a, uint32_t(t14456->n)); keep(t14456); t14456r; }); })});
(void)(co_await Each{({ const Value t14459 = S37_12941; ({ Arr* t14460 = array(1); spread(t14460, ({ const Value t14461 = l_12942; ({ const Value t14462[] = {Value(function(w940, "", 1, {}, 2))}; invoke(t14461, NM(16), SITE(9188), t14462, uint32_t(1)); }); })); const Value t14460r = invoke(t14459, NM(270), SITE(9189), t14460->a, uint32_t(t14460->n)); keep(t14460); t14460r; }); })});
(void)(co_await Each{({ const Value t14463 = S37_12941; ({ Arr* t14464 = array(1); spread(t14464, ({ const Value t14465 = l_12942; ({ const Value t14466[] = {Value(function(w941, "", 1, {}, 2))}; invoke(t14465, NM(16), SITE(9190), t14466, uint32_t(1)); }); })); const Value t14464r = invoke(t14463, NM(270), SITE(9191), t14464->a, uint32_t(t14464->n)); keep(t14464); t14464r; }); })});
co_return undefined;
}
Value w936(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g936(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33483
Value w1192(const Call& c) { (void)c;   const Value f3_13498 = c.fn->held_()[0]; const Value S37_13495 = c.fn->held_()[1];  Value b_13504 = c[0]; 
return ({ const Value t18483 = Value(function(w1193, "", 0, {b_13504, f3_13498, S37_13495}, 0)); call(t18483, undefined, nullptr, uint32_t(0)); });
}
// function 33536
static Sleeper g1201(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_13509 = c.fn->held_()[0]; const Value S37_13508 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18552 = e_13509; ({ const Value t18553[] = {add(element(get(S37_13508, NM(322), SITE(11983)), 1.0), Value(6.0)), get(S37_13508, NM(108), SITE(11984)), made(SHAPE(181), {Value(1.2)})}; invoke(t18552, NM(918), SITE(11985), t18553, uint32_t(3)); }); })});
(void)({ const bool t18554 = true; set(e_13509, NM(928), Value(t18554), SITE(11986)); t18554; });
co_return undefined;
}
Value w1201(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1201(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33547
static Sleeper g1205(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13515 = c[0]; 
Value D9_13516 = ({ const Value t18563[] = {S37_13515}; call(G.door_1109, undefined, t18563, uint32_t(1)); }); Value g_13517 = ({ const Value t18564 = S37_13515; ({ const Value t18565[] = {TX(996), null, made(SHAPE(199), {Value((num(element(get(S37_13515, NM(322), SITE(11993)), 0.0)) - 3.0)), get(G.Z_1125, NM(111), SITE(11994)), Value(1.15), Value(3.0)})}; invoke(t18564, NM(921), SITE(11995), t18565, uint32_t(3)); }); });
(void)({ const double t18566 = 1.0; set(g_13517, NM(114), Value(t18566), SITE(11996)); t18566; });
(void)({ const Value t18567 = S37_13515; ({ const Value t18568[] = {({ const Value t18569 = g_13517; ({ const Value t18570[] = {Value((num(D9_13516) - 2.2)), get(G.Z_1125, NM(111), SITE(11997)), made(SHAPE(181), {Value(0.8)})}; invoke(t18569, NM(918), SITE(11998), t18570, uint32_t(3)); }); })}; invoke(t18567, NM(317), SITE(11999), t18568, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18571 = S37_13515; ({ const Value t18572[] = {Value(6.0)}; invoke(t18571, NM(856), SITE(12000), t18572, uint32_t(1)); }); })});
Value a2_13518 = ({ const Value t18573 = S37_13515; ({ const Value t18574[] = {TX(684), TX(687)}; invoke(t18573, NM(920), SITE(12001), t18574, uint32_t(2)); }); });
(void)({ const Value t18575 = TX(623); set(a2_13518, NM(57), t18575, SITE(12002)); t18575; });
(void)(co_await Each{({ const Value t18576 = a2_13518; ({ const Value t18577[] = {D9_13516, get(G.Z_1125, NM(111), SITE(12003))}; invoke(t18576, NM(918), SITE(12004), t18577, uint32_t(2)); }); })});
(void)({ const double t18578 = (-1.0); set(a2_13518, NM(114), Value(t18578), SITE(12005)); t18578; });
(void)(co_await Each{({ const Value t18579 = a2_13518; ({ const Value t18580[] = {TX(674), Value(4.0), made(SHAPE(104), {TX(623)})}; invoke(t18579, NM(922), SITE(12006), t18580, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18581 = S37_13515; ({ const Value t18582[] = {Value(function(w1206, "", 0, {g_13517}, 2)), Value(40.0)}; invoke(t18581, NM(935), SITE(12007), t18582, uint32_t(2)); }); })});
(void)({ const Value t18583 = S37_13515; ({ const Value t18584[] = {TX(996), Value((-8.0)), g_13517}; invoke(t18583, NM(902), SITE(12008), t18584, uint32_t(3)); }); });
(void)({ const Value t18585 = ({ 0.0; undefined; }); set(a2_13518, NM(57), t18585, SITE(12009)); t18585; });
(void)({ const Value t18586 = S37_13515; ({ const Value t18587[] = {TX(986), Value((-8.0)), a2_13518}; invoke(t18586, NM(902), SITE(12010), t18587, uint32_t(3)); }); });
(void)({ const Value t18588 = TX(950); set(a2_13518, NM(113), t18588, SITE(12011)); t18588; });
(void)(co_await Each{({ const Value t18589 = S37_13515; ({ const Value t18590[] = {Value(0.8)}; invoke(t18589, NM(856), SITE(12012), t18590, uint32_t(1)); }); })});
if (truthy(get(get(S37_13515, NM(873), SITE(12013)), NM(419), SITE(12014)))) {
(void)({ const Value t18591 = S37_13515; ({ const Value t18592[] = {({ const Value t18593 = Value(function(w1207, "", 0, {a2_13518, D9_13516}, 0)); call(t18593, undefined, nullptr, uint32_t(0)); })}; invoke(t18591, NM(317), SITE(12015), t18592, uint32_t(1)); }); });
} else {
(void)({ const bool t18594 = true; set(a2_13518, NM(952), Value(t18594), SITE(12016)); t18594; });
}
(void)({ const Value t18595 = S37_13515; ({ const Value t18596[] = {TX(1136), Value((-12.0)), a2_13518}; invoke(t18595, NM(902), SITE(12017), t18596, uint32_t(3)); }); });
Value l_13519 = listed({({ const Value t18597 = S37_13515; ({ const Value t18598[] = {TX(684), TX(9)}; invoke(t18597, NM(920), SITE(12018), t18598, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18599 = element(l_13519, 0.0); ({ const Value t18600[] = {add(D9_13516, Value(4.0)), get(G.Z_1125, NM(111), SITE(12019))}; invoke(t18599, NM(918), SITE(12020), t18600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18601 = element(l_13519, 0.0); ({ const Value t18602[] = {TX(620), Value(4.0), made(SHAPE(210), {TX(59), Value((-1.0))})}; invoke(t18601, NM(922), SITE(12021), t18602, uint32_t(3)); }); })});
Value w_13520 = ({ const Value t18603 = S37_13515; ({ const Value t18604[] = {({ Obj* t18605 = object(6); copyInto(t18605, ({ const Value t18606 = S37_13515; ({ const Value t18607[] = {TX(672)}; invoke(t18606, NM(909), SITE(12022), t18607, uint32_t(1)); }); })); t18605->put(NM(130), TX(1152)); t18605->put(NM(131), TX(1153)); t18605->put(NM(143), Value(2.0)); t18605->put(NM(144), TX(1153)); t18605->put(NM(139), Value(1.0)); Value{t18605}; }), TX(12)}; invoke(t18603, NM(920), SITE(12023), t18604, uint32_t(2)); }); });
(void)({ const Value t18608 = TX(825); set(w_13520, NM(57), t18608, SITE(12024)); t18608; });
(void)(co_await Each{({ const Value t18609 = w_13520; ({ const Value t18610[] = {Value((num(get(g_13517, NM(7), SITE(12025))) - 2.4)), get(G.Z_1125, NM(111), SITE(12026))}; invoke(t18609, NM(918), SITE(12027), t18610, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18611 = w_13520; ({ const Value t18612[] = {TX(789), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18611, NM(922), SITE(12028), t18612, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18613 = w_13520; ({ const Value t18614[] = {TX(927), Value(4.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18613, NM(922), SITE(12029), t18614, uint32_t(3)); }); })});
(void)({ const Value t18615 = S37_13515; ({ const Value t18616[] = {TX(1145), Value((-12.0)), g_13517}; invoke(t18615, NM(902), SITE(12030), t18616, uint32_t(3)); }); });
(void)({ const double t18617 = (-1.0); set(g_13517, NM(114), Value(t18617), SITE(12031)); t18617; });
(void)(co_await Each{({ const Value t18618 = S37_13515; ({ const Value t18619[] = {({ const Value t18620 = w_13520; ({ const Value t18621[] = {Value((num(element(get(S37_13515, NM(322), SITE(12032)), 0.0)) - 4.0)), get(G.Z_1125, NM(111), SITE(12033)), made(SHAPE(181), {Value(0.9)})}; invoke(t18620, NM(918), SITE(12034), t18621, uint32_t(3)); }); }), ({ const Value t18622 = Value(function(w1208, "", 0, {S37_13515, g_13517}, 0)); call(t18622, undefined, nullptr, uint32_t(0)); })}; invoke(t18618, NM(270), SITE(12035), t18619, uint32_t(2)); }); })});
(void)({ const bool t18624 = ({ const bool t18623 = true; set(w_13520, NM(928), Value(t18623), SITE(12036)); t18623; }); set(g_13517, NM(928), Value(t18624), SITE(12037)); t18624; });
(void)({ const bool t18625 = false; set(a2_13518, NM(952), Value(t18625), SITE(12038)); t18625; });
(void)({ const double t18626 = 0.0; set(a2_13518, NM(458), Value(t18626), SITE(12039)); t18626; });
(void)(co_await Each{({ const Value t18627 = a2_13518; ({ const Value t18628[] = {add(D9_13516, Value(0.6)), get(G.Z_1125, NM(111), SITE(12040))}; invoke(t18627, NM(918), SITE(12041), t18628, uint32_t(2)); }); })});
(void)({ const Value t18629 = S37_13515; ({ const Value t18630[] = {TX(965), Value((-14.0)), a2_13518}; invoke(t18629, NM(902), SITE(12042), t18630, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18631 = S37_13515; ({ const Value t18632[] = {({ const Value t18633 = a2_13518; ({ const Value t18634[] = {TX(974), Value(3.0)}; invoke(t18633, NM(922), SITE(12043), t18634, uint32_t(2)); }); }), ({ const Value t18635 = element(l_13519, 0.0); ({ const Value t18636[] = {TX(816), Value(2.0)}; invoke(t18635, NM(922), SITE(12044), t18636, uint32_t(2)); }); })}; invoke(t18631, NM(270), SITE(12045), t18632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18637 = S37_13515; ({ const Value t18638[] = {({ const Value t18639 = a2_13518; ({ const Value t18640[] = {Value(1.0)}; invoke(t18639, NM(924), SITE(12046), t18640, uint32_t(1)); }); }), ({ const Value t18641 = element(l_13519, 0.0); ({ const Value t18642[] = {Value(1.0)}; invoke(t18641, NM(924), SITE(12047), t18642, uint32_t(1)); }); })}; invoke(t18637, NM(270), SITE(12048), t18638, uint32_t(2)); }); })});
co_return undefined;
}
Value w1205(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1205(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34057
static Sleeper g1262(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13655 = c.fn->held_()[0]; const Value i_13656 = c.fn->held_()[1]; const Value l_13651 = c.fn->held_()[2]; const Value S37_13649 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t19499 = a2_13655; ({ const Value t19500[] = {Value(({ double t19501 = (num(get(G.WC_1083, NM(861), SITE(12600))) - 1.1); (t19501 - (num(i_13656) * 0.75)); })), get(G.Z_1125, NM(341), SITE(12601))}; invoke(t19499, NM(918), SITE(12602), t19500, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_13657 = lengthOf(({ const Value t19503 = l_13651; ({ const Value t19504[] = {Value(function(w1263, "", 1, {a2_13655}, 2))}; invoke(t19503, NM(52), SITE(12603), t19504, uint32_t(1)); }); }), SITE(12604));
if (!truthy(k_13657)) {
break;
}
(void)(co_await Each{({ const Value t19505 = a2_13655; ({ const Value t19506[] = {({ const Value t19507 = S37_13649; ({ const Value t19508[] = {TX(60), TX(708), TX(59), TX(941)}; invoke(t19507, NM(919), SITE(12605), t19508, uint32_t(4)); }); }), ({ const Value t19509 = S37_13649; ({ const Value t19510[] = {Value(2.0), Value(4.0)}; invoke(t19509, NM(115), SITE(12606), t19510, uint32_t(2)); }); })}; invoke(t19505, NM(922), SITE(12607), t19506, uint32_t(2)); }); })});
double to_13658 = (({ double t19511 = (num(get(G.WC_1083, NM(861), SITE(12608))) - 1.1); (t19511 - (num(k_13657) * 0.75)); }) + 0.75);
if (((to_13658 - num(get(a2_13655, NM(7), SITE(12609)))) > 0.3)) {
(void)(co_await Each{({ const Value t19512 = a2_13655; ({ const Value t19513[] = {Value(to_13658), get(G.Z_1125, NM(341), SITE(12610))}; invoke(t19512, NM(918), SITE(12611), t19513, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t19514[] = {S37_13649, a2_13655, ({ const Value t19515 = S37_13649; ({ const Value t19516[] = {Value(9.0), Value(18.0)}; invoke(t19515, NM(115), SITE(12612), t19516, uint32_t(2)); }); })}; call(G.toilet_6062, undefined, t19514, uint32_t(3)); })});
(void)({ const bool t19517 = true; set(a2_13655, NM(860), Value(t19517), SITE(12613)); t19517; });
(void)({ const Value t19518 = a2_13655; const Value t19520 = get(t19518, NM(7), SITE(12614)); const Value t19521 = add(t19520, Value(0.1)); set(t19518, NM(7), t19521, SITE(12615)); t19521; });
(void)(co_await Each{({ const Value t19522 = a2_13655; ({ const Value t19523[] = {add(get(a2_13655, NM(7), SITE(12616)), Value(0.8)), get(G.Z_1125, NM(111), SITE(12617))}; invoke(t19522, NM(918), SITE(12618), t19523, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19524 = a2_13655; ({ const Value t19525[] = {Value(1.0)}; invoke(t19524, NM(924), SITE(12619), t19525, uint32_t(1)); }); })});
co_return undefined;
}
Value w1262(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1262(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34685
static Sleeper g1334(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13880 = c[0]; 
Value T4_13881 = ({ const Value t20859 = get(S37_13880, NM(873), SITE(13493)); ({ const Value t20860[] = {S37_13880, get(S37_13880, NM(7), SITE(13494))}; invoke(t20859, NM(959), SITE(13495), t20860, uint32_t(2)); }); });
if (!truthy(T4_13881)) {
co_return undefined;
}
Value m3_13882 = ({ const Value t20861 = S37_13880; ({ const Value t20862[] = {({ const Value t20863 = S37_13880; ({ const Value t20864[] = {TX(886), TX(672)}; invoke(t20863, NM(919), SITE(13496), t20864, uint32_t(2)); }); }), TX(12)}; invoke(t20861, NM(920), SITE(13497), t20862, uint32_t(2)); }); }); Value k_13883 = ({ const Value t20865 = S37_13880; ({ const Value t20866[] = {TX(1121), TX(12)}; invoke(t20865, NM(920), SITE(13498), t20866, uint32_t(2)); }); }); const Value t20868 = listOf(({ const Value t20867[] = {T4_13881}; call(G.seats_1113, undefined, t20867, uint32_t(1)); })); Value p_13884 = element(t20868, 0.0); Value q2_13885 = element(t20868, 1.0);
(void)({ const Value t20869 = ({ 0.0; undefined; }); set(m3_13882, NM(57), t20869, SITE(13499)); t20869; });
(void)({ const Value t20870 = k_13883; const Value t20872 = get(t20870, NM(7), SITE(13500)); const double t20873 = (num(t20872) - 0.7); set(t20870, NM(7), Value(t20873), SITE(13501)); t20873; });
(void)(co_await Each{({ const Value t20874 = S37_13880; ({ const Value t20875[] = {({ const Value t20876 = m3_13882; ({ const Value t20877[] = {element(p_13884, 0.0), element(p_13884, 1.0), G.slow2_1119}; invoke(t20876, NM(918), SITE(13502), t20877, uint32_t(3)); }); }), ({ const Value t20878 = k_13883; ({ const Value t20879[] = {add(get(T4_13881, NM(7), SITE(13503)), Value(1.7)), Value((G.TZ_1082 - 0.3)), G.slow2_1119}; invoke(t20878, NM(918), SITE(13504), t20879, uint32_t(3)); }); })}; invoke(t20874, NM(270), SITE(13505), t20875, uint32_t(2)); }); })});
(void)({ const Value t20880 = element(p_13884, 2.0); set(m3_13882, NM(114), t20880, SITE(13506)); t20880; });
(void)({ const Value t20882 = ({ const Value t20881 = TX(866); set(m3_13882, NM(113), t20881, SITE(13507)); t20881; }); set(m3_13882, NM(458), t20882, SITE(13508)); t20882; });
(void)({ const double t20883 = (-1.0); set(k_13883, NM(114), Value(t20883), SITE(13509)); t20883; });
{ double i_13886 = 0.0;
for (; (i_13886 < 4.0); (i_13886 = (i_13886 + 1.0))) {
{
(void)(co_await Each{({ const Value t20885 = S37_13880; ({ const Value t20886[] = {({ const Value t20887 = m3_13882; ({ const Value t20888[] = {({ const Value t20889 = S37_13880; ({ const Value t20890[] = {TX(1274), TX(1010), TX(866)}; invoke(t20889, NM(919), SITE(13510), t20890, uint32_t(3)); }); }), Value(4.0), made(SHAPE(107), {TX(694), TX(1275)})}; invoke(t20887, NM(922), SITE(13511), t20888, uint32_t(3)); }); }), ({ const Value t20891 = k_13883; ({ const Value t20892[] = {({ const Value t20893 = S37_13880; ({ const Value t20894[] = {TX(950), TX(621), TX(791), TX(180)}; invoke(t20893, NM(919), SITE(13512), t20894, uint32_t(4)); }); }), Value(4.0), made(SHAPE(107), {(truthy(({ const Value t20895 = S37_13880; ({ const Value t20896[] = {Value(0.5)}; invoke(t20895, NM(221), SITE(13513), t20896, uint32_t(1)); }); })) ? TX(694) : ({ 0.0; undefined; })), TX(1276)})}; invoke(t20891, NM(922), SITE(13514), t20892, uint32_t(3)); }); })}; invoke(t20885, NM(270), SITE(13515), t20886, uint32_t(2)); }); })});
if (truthy(({ const Value t20897 = S37_13880; ({ const Value t20898[] = {Value(0.6)}; invoke(t20897, NM(221), SITE(13516), t20898, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20899[] = {S37_13880, k_13883, ({ Value t20902 = get(T4_13881, NM(7), SITE(13517)); add(t20902, ({ const Value t20900 = S37_13880; ({ const Value t20901[] = {Value(1.7), Value(3.2)}; invoke(t20900, NM(115), SITE(13518), t20901, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_6065, undefined, t20899, uint32_t(4)); })});
}
}
} }
(void)({ q2_13885; undefined; });
(void)({ const double t20903 = 0.0; set(m3_13882, NM(458), Value(t20903), SITE(13519)); t20903; });
(void)({ const Value t20904 = TX(61); set(m3_13882, NM(113), t20904, SITE(13520)); t20904; });
(void)(co_await Each{({ const Value t20905 = m3_13882; ({ const Value t20906[] = {add(get(T4_13881, NM(7), SITE(13521)), Value(1.2)), Value(24.2), G.slow2_1119}; invoke(t20905, NM(918), SITE(13522), t20906, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20907 = S37_13880; ({ const Value t20908[] = {({ const Value t20909 = m3_13882; ({ const Value t20910[] = {Value(1.0), G.slow2_1119}; invoke(t20909, NM(924), SITE(13523), t20910, uint32_t(2)); }); }), ({ const Value t20911 = k_13883; ({ const Value t20912[] = {Value(1.0), G.slow2_1119}; invoke(t20911, NM(924), SITE(13524), t20912, uint32_t(2)); }); })}; invoke(t20907, NM(270), SITE(13525), t20908, uint32_t(2)); }); })});
co_return undefined;
}
Value w1334(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1334(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34885
Value w1361(const Call& c) { (void)c;   const Value S37_13943 = c.fn->held_()[0];  Value q2_13950 = c[0]; 
(void)({ const bool t21394 = true; set(q2_13950, NM(928), Value(t21394), SITE(13810)); t21394; });
(void)({ const Value t21395 = S37_13943; ({ const Value t21396[] = {TX(89), get(q2_13950, NM(7), SITE(13811)), get(q2_13950, NM(108), SITE(13812)), Value(90.0), made(SHAPE(269), {get(q2_13950, NM(177), SITE(13813)), get(q2_13950, NM(149), SITE(13814))})}; invoke(t21395, NM(933), SITE(13815), t21396, uint32_t(5)); }); });
return undefined;
}
// function 39442
Value w1506(const Call& c) { (void)c;   const double W8_14575 = num(c.fn->held_()[0]); const Value c2_14489 = c.fn->held_()[1]; const Value q2_14495 = c.fn->held_()[2];   
(void)({ const double t23909 = W8_14575; set(c2_14489, NM(162), Value(t23909), SITE(15630)); t23909; });
(void)({ const Value t23910 = c2_14489; ({ const Value t23911[] = {get(q2_14495, NM(96), SITE(15631))}; invoke(t23910, NM(163), SITE(15632), t23911, uint32_t(1)); }); });
return undefined;
}
// ink 41585
Value f1553(Value v_15033) { 
return glue({TX(1371), v_15033, TX(21)});
}
// function 44190
Value w1573(const Call& c) { (void)c;   const Value items_15165 = c.fn->held_()[0];  Value t_15208 = c[0]; Value i_15209 = c[1]; 
if (!truthy(get(t_15208, NM(101), SITE(16577)))) {
return undefined;
}
Value a2_15210 = element(items_15165, (num(i_15209) - 1.0)); Value z_15211 = element(items_15165, (num(i_15209) - 2.0));
double h4_15212 = (truthy(get(a2_15210, NM(1025), SITE(16583))) ? std::atan2((-1.0), 0.0) : ({ double t25263 = ({ double t25262 = ({ Value t25260 = get(a2_15210, NM(8), SITE(16578)); (num(t25260) - num(get(z_15211, NM(8), SITE(16579)))); }); std::atan2(t25262, ({ Value t25261 = get(a2_15210, NM(7), SITE(16580)); (num(t25261) - num(get(z_15211, NM(7), SITE(16581)))); })); }); (t25263 + (2.0 * std::atan(num(get(a2_15210, NM(96), SITE(16582)))))); }));
double q2_15213 = (({ double t25266 = ({ Value t25264 = get(t_15208, NM(8), SITE(16584)); (num(t25264) - num(get(a2_15210, NM(8), SITE(16585)))); }); std::atan2(t25266, ({ Value t25265 = get(t_15208, NM(7), SITE(16586)); (num(t25265) - num(get(a2_15210, NM(7), SITE(16587)))); })); }) - h4_15212);
(void)(q2_15213 = ({ double t25267 = std::sin(q2_15213); std::atan2(t25267, std::cos(q2_15213)); }));
(void)({ const double t25268 = std::tan((q2_15213 / 2.0)); set(t_15208, NM(96), Value(t25268), SITE(16588)); t25268; });
return undefined;
}
// go4 44312
Value f1589(Value P14_15332, Value Q2_15333, double d2_15334) { 
double l_15335 = ({ const double t25475 = ({ double t25474 = ({ Value t25472 = element(Q2_15333, 0.0); (num(t25472) - num(element(P14_15332, 0.0))); }); Jhypot(t25474, ({ Value t25473 = element(Q2_15333, 1.0); (num(t25473) - num(element(P14_15332, 1.0))); })); }); truthy(t25475) ? t25475 : 1.0; }); double m3_15336 = (Jmin(d2_15334, (l_15335 * 0.4)) / l_15335);
return listed({({ Value t25477 = element(P14_15332, 0.0); add(t25477, Value((({ Value t25476 = element(Q2_15333, 0.0); (num(t25476) - num(element(P14_15332, 0.0))); }) * m3_15336))); }), ({ Value t25479 = element(P14_15332, 1.0); add(t25479, Value((({ Value t25478 = element(Q2_15333, 1.0); (num(t25478) - num(element(P14_15332, 1.0))); }) * m3_15336))); })});
}
// spokes 44390
Value f1603(Value st4_15400) { Globals& G = *now_; 
if (truthy(({ const Value t25585 = st4_15400; ({ const Value t25586[] = {TX(1288)}; invoke(t25585, NM(354), SITE(16773), t25586, uint32_t(1)); }); }))) {
return f1606(st4_15400);
}
const Value t25589 = listOf(({ const Value t25587 = st4_15400; ({ const Value t25588[] = {TX(197)}; invoke(t25587, NM(20), SITE(16774), t25588, uint32_t(1)); }); })); Value kind3_15401 = element(t25589, 0.0); Value v_15402 = tail(t25589, 1); Value a2_15403 = ({ const Value t25590 = v_15402; ({ const Value t25591[] = {global(NM(1043), SITE(16775))}; invoke(t25590, NM(16), SITE(16776), t25591, uint32_t(1)); }); }); Value p_15404 = construct(global(NM(369), SITE(16777)), nullptr, uint32_t(0)); Value q2_15405 = construct(global(NM(369), SITE(16778)), nullptr, uint32_t(0));
if (equal(kind3_15401, TX(1399))) {
{
const Value t25592 = listOf(a2_15403); Value n3_15418 = element(t25592, 0.0); Value w0_15419 = element(t25592, 1.0); Value w1_15420 = element(t25592, 2.0); Value t25593 = element(t25592, 3.0); if (t25593.undef()) t25593 = Value(0.0); Value twin_15421 = t25593;
{ double i_15422 = 0.0;
for (; less(Value(i_15422), n3_15418, 0); (i_15422 = (i_15422 + 1.0))) {
{
double t_15423 = (({ double t25595 = i_15422; (t25595 * G.TAU22_1284); }) / num(n3_15418));
for (Walk t25596((truthy(twin_15421) ? listed({Value((-num(twin_15421))), twin_15421}) : listed({Value(0.0)}))); t25596.next();) { Value o_15424 = t25596.now();
{
(void)({ double t25597 = ((num(o_15424) * 0.4) - num(w0_15419)); f1604(p_15404, t_15423, 0.2, Value(t25597), Value(0.95), Value((num(o_15424) - num(w1_15420)))); });
(void)({ Value t25598 = add(Value((num(o_15424) * 0.4)), w0_15419); f1604(p_15404, t_15423, 0.2, t25598, Value(0.95), add(o_15424, w1_15420)); });
}
}
(void)f1604(q2_15405, t_15423, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_15401, TX(1400))) {
{
const Value t25599 = listOf(a2_15403); Value n3_15425 = element(t25599, 0.0); Value t25600 = element(t25599, 1.0); if (t25600.undef()) t25600 = Value(0.0); Value lean5_15426 = t25600;
{ double i_15427 = 0.0;
for (; less(Value(i_15427), n3_15425, 0); (i_15427 = (i_15427 + 1.0))) {
{
double t_15428 = (({ double t25602 = i_15427; (t25602 * G.TAU22_1284); }) / num(n3_15425));
(void)f1604(p_15404, t_15428, 0.22, Value(0.0), Value(0.95), lean5_15426);
if (((Jmod(i_15427, 2.0) == 0.0) || less(n3_15425, Value(9.0), 0))) {
(void)f1604(q2_15405, t_15428, 0.2, Value(0.0), Value(0.95), lean5_15426);
}
}
} }
}
}
if (equal(kind3_15401, TX(1401))) {
{
const Value t25603 = listOf(a2_15403); Value n3_15429 = element(t25603, 0.0); Value t25604 = element(t25603, 1.0); if (t25604.undef()) t25604 = Value(0.98); Value R3_15430 = t25604;
if (less(R3_15430, Value(0.98), 0)) {
{
(void)({ const Value t25605 = p_15404; ({ const Value t25606[] = {R3_15430, Value(0.0)}; invoke(t25605, NM(166), SITE(16779), t25606, uint32_t(2)); }); });
(void)({ const Value t25607 = p_15404; ({ const Value t25608[] = {Value(0.0), Value(0.0), R3_15430, Value(0.0), Value(G.TAU22_1284)}; invoke(t25607, NM(175), SITE(16780), t25608, uint32_t(5)); }); });
}
}
{ double i_15431 = 0.0;
for (; less(Value(i_15431), n3_15429, 0); (i_15431 = (i_15431 + 1.0))) {
{
double t_15432 = (({ double t25610 = i_15431; (t25610 * G.TAU22_1284); }) / num(n3_15429));
(void)({ double t25611 = (truthy(Jmod(i_15431, 2.0)) ? 0.13 : (-0.13)); f1604(p_15404, t_15432, 0.13, Value(t25611), R3_15430, Value((truthy(Jmod(i_15431, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_15431, 4.0) == 0.0)) {
(void)f1604(q2_15405, t_15432, 0.1, Value(0.0), R3_15430, Value(0.0));
}
}
} }
return ({ const Value t25612 = global(NM(50), SITE(16781)); ({ const Value t25613[] = {listed({p_15404, q2_15405}), made(SHAPE(303), {R3_15430})}; invoke(t25612, NM(427), SITE(16782), t25613, uint32_t(2)); }); });
}
}
if (equal(kind3_15401, TX(1402))) {
{
const Value t25614 = listOf(a2_15403); Value n3_15433 = element(t25614, 0.0); Value r_15434 = element(t25614, 1.0); Value h4_15435 = element(t25614, 2.0); Value ring6_15436 = element(t25614, 3.0);
if (truthy(ring6_15436)) {
{
(void)({ const Value t25615 = p_15404; ({ const Value t25616[] = {ring6_15436, Value(0.0)}; invoke(t25615, NM(166), SITE(16783), t25616, uint32_t(2)); }); });
(void)({ const Value t25617 = p_15404; ({ const Value t25618[] = {Value(0.0), Value(0.0), ring6_15436, Value(0.0), Value(G.TAU22_1284)}; invoke(t25617, NM(175), SITE(16784), t25618, uint32_t(5)); }); });
}
}
{ double i_15437 = 0.0;
for (; less(Value(i_15437), n3_15433, 0); (i_15437 = (i_15437 + 1.0))) {
{
double t_15438 = (({ double t25620 = i_15437; (t25620 * G.TAU22_1284); }) / num(n3_15433));
(void)({ const Value t25621 = p_15404; ({ const Value t25622[] = {add(Value((num(r_15434) * std::cos(t_15438))), h4_15435), Value((num(r_15434) * std::sin(t_15438)))}; invoke(t25621, NM(166), SITE(16785), t25622, uint32_t(2)); }); });
(void)({ const Value t25623 = p_15404; ({ const Value t25624[] = {Value((num(r_15434) * std::cos(t_15438))), Value((num(r_15434) * std::sin(t_15438))), h4_15435, Value(0.0), Value(G.TAU22_1284)}; invoke(t25623, NM(175), SITE(16786), t25624, uint32_t(5)); }); });
if ((Jmod(i_15437, 2.0) == 0.0)) {
(void)({ double t25625 = (num(r_15434) - num(h4_15435)); f1604(q2_15405, t_15438, t25625, Value(0.0), add(r_15434, h4_15435), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_15401, TX(1403))) {
{
(void)f1581(p_15404, q2_15405, ({ const Value t25626 = st4_15400; ({ const Value t25627[] = {Value(4.0)}; invoke(t25626, NM(211), SITE(16787), t25627, uint32_t(1)); }); }), undefined);
Value plate5_15439 = construct(global(NM(369), SITE(16788)), nullptr, uint32_t(0)); Value hole5_15440 = construct(global(NM(369), SITE(16789)), nullptr, uint32_t(0));
(void)({ const Value t25628 = plate5_15439; ({ const Value t25629[] = {Value(1.0), Value(0.0)}; invoke(t25628, NM(166), SITE(16790), t25629, uint32_t(2)); }); });
(void)({ const Value t25630 = plate5_15439; ({ const Value t25631[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t25630, NM(175), SITE(16791), t25631, uint32_t(5)); }); });
(void)({ const Value t25632 = plate5_15439; invoke(t25632, NM(164), SITE(16792), nullptr, uint32_t(0)); });
(void)f1581(plate5_15439, hole5_15440, element(({ const Value t25635 = ({ const Value t25633 = st4_15400; ({ const Value t25634[] = {Value(4.0)}; invoke(t25633, NM(211), SITE(16793), t25634, uint32_t(1)); }); }); ({ const Value t25636[] = {TX(488)}; invoke(t25635, NM(20), SITE(16794), t25636, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_15404, q2_15405, Value(1.0), plate5_15439});
}
}
if (equal(kind3_15401, TX(205))) {
return f1590(({ const Value t25637 = st4_15400; ({ const Value t25638[] = {Value(5.0)}; invoke(t25637, NM(211), SITE(16795), t25638, uint32_t(1)); }); }));
}
if (equal(kind3_15401, TX(1404))) {
{
const Value t25639 = listOf(a2_15403); Value n3_15441 = element(t25639, 0.0); Value lean5_15442 = element(t25639, 1.0); Value wide4_15443 = element(t25639, 2.0); Value X_15444 = construct(global(NM(369), SITE(16796)), nullptr, uint32_t(0));
{ double i_15445 = 0.0;
for (; less(Value(i_15445), n3_15441, 0); (i_15445 = (i_15445 + 1.0))) {
for (Walk t25641(listed({Value((-num(lean5_15442))), lean5_15442})); t25641.next();) { Value g_15446 = t25641.now();
{
double t_15447 = (({ double t25642 = i_15445; (t25642 * G.TAU22_1284); }) / num(n3_15441));
(void)({ const Value t25643 = X_15444; ({ const Value t25644[] = {Value((0.26 * std::cos(t_15447))), Value((0.26 * std::sin(t_15447)))}; invoke(t25643, NM(166), SITE(16797), t25644, uint32_t(2)); }); });
(void)({ const Value t25645 = X_15444; ({ const Value t25646[] = {Value((0.9 * std::cos(num(add(Value(t_15447), g_15446))))), Value((0.9 * std::sin(num(add(Value(t_15447), g_15446)))))}; invoke(t25645, NM(165), SITE(16798), t25646, uint32_t(2)); }); });
if ((Jmod(i_15445, 2.0) == 0.0)) {
{
(void)({ const Value t25647 = q2_15405; ({ const Value t25648[] = {Value((0.2 * std::cos(t_15447))), Value((0.2 * std::sin(t_15447)))}; invoke(t25647, NM(166), SITE(16799), t25648, uint32_t(2)); }); });
(void)({ const Value t25649 = q2_15405; ({ const Value t25650[] = {Value((0.92 * std::cos(num(add(Value(t_15447), g_15446))))), Value((0.92 * std::sin(num(add(Value(t_15447), g_15446)))))}; invoke(t25649, NM(165), SITE(16800), t25650, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_15444, q2_15405, Value(1.0), null, wide4_15443});
}
}
if (equal(kind3_15401, TX(1405))) {
{
(void)({ const Value t25651 = p_15404; ({ const Value t25652[] = {Value(0.55), Value(0.0)}; invoke(t25651, NM(166), SITE(16801), t25652, uint32_t(2)); }); });
(void)({ const Value t25653 = p_15404; ({ const Value t25654[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU22_1284)}; invoke(t25653, NM(175), SITE(16802), t25654, uint32_t(5)); }); });
(void)f1604(p_15404, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1604(p_15404, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1604(q2_15405, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_15401, TX(1406))) {
{
{ double i_15448 = 0.0;
for (; (i_15448 < 3.0); (i_15448 = (i_15448 + 1.0))) {
(void)f1604(p_15404, (({ double t25656 = i_15448; (t25656 * G.TAU22_1284); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f1604(q2_15405, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t25657 = p_15404; ({ const Value t25658[] = {Value(0.17), Value(0.0)}; invoke(t25657, NM(166), SITE(16803), t25658, uint32_t(2)); }); });
(void)({ const Value t25659 = p_15404; ({ const Value t25660[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU22_1284)}; invoke(t25659, NM(175), SITE(16804), t25660, uint32_t(5)); }); });
return listed({p_15404, q2_15405, Value((equal(kind3_15401, TX(1402)) ? (truthy(element(a2_15403, 3.0)) ? 2.0 : (less(element(a2_15403, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// function 44667
Value w1628(const Call& c) { (void)c;     Value f3_15543 = c[0]; 
return get(f3_15543, NM(244), SITE(16958));
}
// function 44831
Value w1642(const Call& c) { (void)c;     Value h4_15649 = c[0]; 
return ({ const Value t26202[] = {h4_15649, Value(16.0)}; call(global(NM(1106), SITE(17269)), undefined, t26202, uint32_t(2)); });
}
// function 45516
Value w1678(const Call& c) { (void)c;   const Value A3_15855 = c.fn->held_()[0]; const Value B12_15856 = c.fn->held_()[1]; const Value base10_15585 = c.fn->held_()[2]; const Value ctx_15557 = c.fn->held_()[3]; const Value line8_15844 = c.fn->held_()[4]; const Value tone3_15575 = c.fn->held_()[5]; const double u_15583 = num(c.fn->held_()[6]);   
(void)f1674(A3_15855, B12_15856, ctx_15557);
(void)({ const Value t27128 = base10_15585; set(ctx_15557, NM(45), t27128, SITE(17978)); t27128; });
(void)({ const Value t27129 = f1675(listed({TX(1552), TX(1553), TX(1554), TX(1555)}), A3_15855, ctx_15557, tone3_15575); set(ctx_15557, NM(25), t27129, SITE(17979)); t27129; });
(void)({ const Value t27130 = ctx_15557; ({ const Value t27131[] = {TX(207)}; invoke(t27130, NM(161), SITE(17980), t27131, uint32_t(1)); }); });
(void)f1635(Value(0.6), Value(0.8), u_15583, ctx_15557, base10_15585);
(void)({ const Value t27132 = line8_15844; set(ctx_15557, NM(158), t27132, SITE(17981)); t27132; });
(void)({ const Value t27133 = ctx_15557; invoke(t27133, NM(163), SITE(17982), nullptr, uint32_t(0)); });
return undefined;
}
// f3 47329
Value w1711(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_16250 = c.fn->held_()[0]; const Value t1_16251 = c.fn->held_()[1]; const double W8_16234 = num(c.fn->held_()[2]); const Value size2_16253 = c.fn->held_()[3]; const Value q2_16249 = c.fn->held_()[4]; const Value wide4_16252 = c.fn->held_()[5]; const Value seed2_16230 = c.fn->held_()[6]; const Value ends4_16254 = c.fn->held_()[7]; const Value p_16232 = c.fn->held_()[8];  Value x_16255 = c[0]; Value y_16256 = c[1]; 
double t_16257 = Jmax(0.02, num(({ const Value t27926[] = {t0_16250, t1_16251, y_16256}; call(G.mix3_221, undefined, t27926, uint32_t(3)); }))); double Z6_16258 = (1.0 / t_16257); double u_16259 = (((num(x_16255) / W8_16234) * 2.0) - 1.0); Value lod_16260 = ({ const Value t27927[] = {Value((t_16257 * num(size2_16253))), Value(0.05), Value(0.2)}; call(G.ease_223, undefined, t27927, uint32_t(3)); });
(void)({ const Value t27928[] = {Value((((u_16259 * num(wide4_16252)) * Z6_16258) * num(size2_16253))), Value((Z6_16258 * num(size2_16253))), lod_16260}; call(q2_16249, undefined, t27928, uint32_t(3)); });
double U2_16261 = std::fabs(u_16259); double e_16262 = ({ double t27942 = ({ double t27939 = (1.0 - num(({ const Value t27929[] = {Value(({ double t27936 = (U2_16261 + (0.22 * num(({ const Value t27930[] = {Value(({ double t27931 = (num(x_16255) * 0.16); (t27931 + (num(seed2_16230) * 0.137)); })), Value(((num(y_16256) * 0.22) + 0.5))}; call(G.fb_1376, undefined, t27930, uint32_t(2)); })))); (t27936 + ((U2_16261 > 0.3) ? ({ double t27935 = (0.34 * num(({ const Value t27932[] = {Value(U2_16261), Value(0.3), Value(0.7)}; call(G.ease_223, undefined, t27932, uint32_t(3)); }))); (t27935 * num(({ const Value t27933[] = {Value(({ double t27934 = (num(x_16255) * 0.5); (t27934 + (num(seed2_16230) * 0.071)); })), Value(((num(y_16256) * 2.6) + (0.4 * u_16259)))}; call(G.fb_1376, undefined, t27933, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_16254) * 3.0))), Value(0.97)}; call(G.ease_223, undefined, t27929, uint32_t(3)); }))); (t27939 * num(({ const Value t27937[] = {y_16256, Value((-0.02)), ({ const Value t27938 = get(p_16232, NM(450), SITE(18311)); !t27938.none() ? t27938 : Value(0.22); })}; call(G.ease_223, undefined, t27937, uint32_t(3)); }))); }); (t27942 * (1.0 - num(({ const Value t27940[] = {y_16256, ({ const Value t27941 = get(p_16232, NM(428), SITE(18312)); !t27941.none() ? t27941 : Value(0.86); }), Value(1.02)}; call(G.ease_223, undefined, t27940, uint32_t(3)); })))); });
(void)(G.A_1378 = Value((num(({ const Value t27943[] = {Value(({ double t27944 = (num(G.A_1378) * ((1.25 * e_16262) - (0.25 * (1.0 - e_16262)))); (t27944 - ((0.35 * (1.0 - e_16262)) * (1.0 - num(G.A_1378)))); }))}; call(G.clamp4_220, undefined, t27943, uint32_t(1)); })) * Jmin(1.0, (e_16262 * 4.0)))));
return undefined;
}
// n3 49093
Value f1750(Value x_16934) { 
return (truthy(({ const Value t29083 = global(NM(1043), SITE(19037)); ({ const Value t29084[] = {x_16934}; invoke(t29083, NM(1222), SITE(19038), t29084, uint32_t(1)); }); })) ? x_16934 : Value(0.0));
}
// function 52610
Value w1824(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_17429 = c.fn->held_()[0]; const Value PY_17362 = c.fn->held_()[1]; const Value z_17354 = c.fn->held_()[2]; const Value z2_17355 = c.fn->held_()[3]; const Value box10_17369 = c.fn->held_()[4]; const Value right_17370 = c.fn->held_()[5]; const Value c2_17357 = c.fn->held_()[6];  Value p_17430 = c[0]; Value x_17431 = c[1]; Value y_17432 = c[2]; Value __17433 = c[3]; Value k_17434 = c[4]; 
if ((!equal(get(p_17430, NM(84), SITE(19548)), side7_17429) || less(get(p_17430, NM(356), SITE(19549)), Value(0.62), 1))) {
return undefined;
}
Value y2_17435 = ({ const Value t30154[] = {({ const Value t30155[] = {element(get(p_17430, NM(426), SITE(19550)), 0.0), z_17354}; call(PY_17362, undefined, t30155, uint32_t(2)); }), ({ const Value t30156[] = {element(get(p_17430, NM(426), SITE(19551)), 1.0), z2_17355}; call(PY_17362, undefined, t30156, uint32_t(2)); }), get(p_17430, NM(853), SITE(19552))}; call(G.mix3_221, undefined, t30154, uint32_t(3)); }); double w_17436 = (num(get(p_17430, NM(770), SITE(19553))) * num(k_17434)); double h4_17437 = ({ double t30160 = ((({ double t30157 = (0.9 + (2.2 * num(get(p_17430, NM(356), SITE(19554))))); Jmin(t30157, (num(get(p_17430, NM(770), SITE(19555))) * 0.16)); }) * num(k_17434)) * 0.62); double t30161 = ((num(y_17432) - num(({ const Value t30158[] = {element(get(p_17430, NM(200), SITE(19556)), 0.0), z_17354}; call(PY_17362, undefined, t30158, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t30160, t30161), ((num(y2_17435) - num(({ const Value t30159[] = {element(get(p_17430, NM(426), SITE(19557)), 0.0), z_17354}; call(PY_17362, undefined, t30159, uint32_t(2)); }))) / 1.35)); });
if (((((h4_17437 < 0.35) || ({ Value t30162 = add(x_17431, Value(w_17436)); less(t30162, get(box10_17369, NM(7), SITE(19558)), 0); })) || less(x_17431, right_17370, 1)) || (std::fabs((num(y2_17435) - num(y_17432))) > (w_17436 * 0.6)))) {
return undefined;
}

(void)({ const Value t30163 = c2_17357; ({ const Value t30164[] = {x_17431, y_17432}; invoke(t30163, NM(166), SITE(19559), t30164, uint32_t(2)); }); });
for (Walk t30165(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_17430, NM(356), SITE(19560))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t30165.next();) { const Value t30166 = listOf(t30165.now()); Value u_17440 = element(t30166, 0.0); Value v_17441 = element(t30166, 1.0);
(void)({ const Value t30167 = c2_17357; ({ const Value t30168[] = {add(x_17431, Value((num(u_17440) * w_17436))), Value(({ Value t30169 = f1825(u_17440, y_17432, y2_17435); (num(t30169) - (num(v_17441) * h4_17437)); }))}; invoke(t30167, NM(165), SITE(19561), t30168, uint32_t(2)); }); });
}
(void)({ const Value t30170 = c2_17357; ({ const Value t30171[] = {add(x_17431, Value(w_17436)), y2_17435}; invoke(t30170, NM(165), SITE(19562), t30171, uint32_t(2)); }); });
for (Walk t30172(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_17430, NM(356), SITE(19563))))))}), listed({Value(0.24), Value(0.5)})})); t30172.next();) { const Value t30173 = listOf(t30172.now()); Value u_17442 = element(t30173, 0.0); Value v_17443 = element(t30173, 1.0);
(void)({ const Value t30174 = c2_17357; ({ const Value t30175[] = {add(x_17431, Value((num(u_17442) * w_17436))), ({ Value t30176 = f1825(u_17442, y_17432, y2_17435); add(t30176, Value((num(v_17443) * h4_17437))); })}; invoke(t30174, NM(165), SITE(19564), t30175, uint32_t(2)); }); });
}
(void)({ const Value t30177 = c2_17357; invoke(t30177, NM(164), SITE(19565), nullptr, uint32_t(0)); });
return undefined;
}
// bare6 52621
Value f1826(Value p_17444, Value x_17445, Value y_17446, Value k_17447, double d_17448, double g_17449, Value c2_17357) { 
double w_17450 = (((0.8 + (1.7 * num(get(p_17444, NM(356), SITE(19566))))) * num(k_17447)) * g_17449); double h4_17451 = (w_17450 * 0.2);
(void)({ const Value t30179 = c2_17357; ({ const Value t30180[] = {Value((num(x_17445) - w_17450)), add(y_17446, Value(d_17448))}; invoke(t30179, NM(166), SITE(19567), t30180, uint32_t(2)); }); });
(void)({ const Value t30181 = c2_17357; ({ const Value t30182[] = {Value((num(x_17445) - (w_17450 * 0.5))), Value((num(add(y_17446, Value(d_17448))) - h4_17451))}; invoke(t30181, NM(165), SITE(19568), t30182, uint32_t(2)); }); });
(void)({ const Value t30183 = c2_17357; ({ const Value t30184[] = {add(x_17445, Value((w_17450 * 0.2))), Value((num(add(y_17446, Value(d_17448))) - (h4_17451 * 0.8)))}; invoke(t30183, NM(165), SITE(19569), t30184, uint32_t(2)); }); });
(void)({ const Value t30185 = c2_17357; ({ const Value t30186[] = {add(x_17445, Value((w_17450 * 0.95))), Value((num(add(y_17446, Value(d_17448))) - (h4_17451 * 0.1)))}; invoke(t30185, NM(165), SITE(19570), t30186, uint32_t(2)); }); });
(void)({ const Value t30187 = c2_17357; ({ const Value t30188[] = {add(x_17445, Value((w_17450 * 0.5))), add(add(y_17446, Value(d_17448)), Value((h4_17451 * 0.8)))}; invoke(t30187, NM(165), SITE(19571), t30188, uint32_t(2)); }); });
(void)({ const Value t30189 = c2_17357; ({ const Value t30190[] = {Value((num(x_17445) - (w_17450 * 0.35))), add(add(y_17446, Value(d_17448)), Value(h4_17451))}; invoke(t30189, NM(165), SITE(19572), t30190, uint32_t(2)); }); });
(void)({ const Value t30191 = c2_17357; invoke(t30191, NM(164), SITE(19573), nullptr, uint32_t(0)); });
return undefined;
}
// function 53243
Value w1908(const Call& c) { (void)c;   const Value Q2_17727 = c.fn->held_()[0];  Value i_17864 = c[0]; 
return Value(f1905(element(Q2_17727, i_17864)));
}
// put6 53868
Value f1948(Value o_18274, Value M7_18275, double grey_18121, Value land_18145, Value dusty2_18123, Value share__18130) { Globals& G = *now_; 
double g_18276 = (num(({ Value t31666 = ({ Value t31665 = element(o_18274, 0.0); add(t31665, element(o_18274, 1.0)); }); add(t31666, element(o_18274, 2.0)); })) / 3.0); double r_18277 = ({ Value t31668 = ({ const Value t31667[] = {element(o_18274, 0.0), Value(g_18276), Value(grey_18121)}; call(G.mix3_221, undefined, t31667, uint32_t(3)); }); (num(t31668) * num(element(M7_18275, 0.0))); }); double e_18278 = ({ Value t31670 = ({ const Value t31669[] = {element(o_18274, 1.0), Value(g_18276), Value(grey_18121)}; call(G.mix3_221, undefined, t31669, uint32_t(3)); }); (num(t31670) * num(element(M7_18275, 1.0))); }); double b_18279 = ({ Value t31672 = ({ const Value t31671[] = {element(o_18274, 2.0), Value(g_18276), Value(grey_18121)}; call(G.mix3_221, undefined, t31671, uint32_t(3)); }); (num(t31672) * num(element(M7_18275, 2.0))); });
return listed({({ const Value t31673[] = {element(land_18145, 0.0), (truthy(dusty2_18123) ? ({ const Value t31674[] = {Value(r_18277), Value((g_18276 * 0.8)), Value((num(dusty2_18123) * 0.5))}; call(G.mix3_221, undefined, t31674, uint32_t(3)); }) : Value(r_18277)), share__18130}; call(G.mix3_221, undefined, t31673, uint32_t(3)); }), ({ const Value t31675[] = {element(land_18145, 1.0), (truthy(dusty2_18123) ? ({ const Value t31676[] = {Value(e_18278), Value((g_18276 * 0.62)), Value((num(dusty2_18123) * 0.5))}; call(G.mix3_221, undefined, t31676, uint32_t(3)); }) : Value(e_18278)), share__18130}; call(G.mix3_221, undefined, t31675, uint32_t(3)); }), ({ const Value t31677[] = {element(land_18145, 2.0), (truthy(dusty2_18123) ? ({ const Value t31678[] = {Value(b_18279), Value((g_18276 * 0.4)), Value((num(dusty2_18123) * 0.5))}; call(G.mix3_221, undefined, t31678, uint32_t(3)); }) : Value(b_18279)), share__18130}; call(G.mix3_221, undefined, t31677, uint32_t(3)); })});
}
// homes 56135
Value f2020(double n3_19217, Value z_19218, double dx_19219, double i0_19220, double N8_19221, Value x02_19222, Box* f3_18588, Box* dz_18580, Value world_18569, Box* B12_18726, Box* Y_18725, Box* land_18585, Box* PY_18604, Box* water5_18682, Value seaAt_18679, Value rill_18647, Box* win3_18646, Box* airy2_18664, Box* PX_18603, Box* keep4_18677, Box* c2_18567, Box* tone3_18666, Box* L3_18624, Box* white2_18618, Box* line8_18662, Box* yh_18600, Box* H0_18597, Value st4_18570, Box* here3_18595, Box* carX_18598, Box* s2_18590, Value STILL_18675, Value still__18676, Value box10_18568, Box* ground5_18659, Box* RG_18581, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* right_18602, Box* v_18577, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* pale2_18661, Box* here__18622, Box* time_18582, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* frost_18656, Box* dry6_18657, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; 
double every_19223 = 6.0; double m3_19224 = (num(f3_18588->v) / num(add(z_19218, dz_18580->v))); bool solid3_19225 = less(z_19218, Value(1000.0), 0); double G16_19226 = (((every_19223 * G.STEP7_1694) * num(z_19218)) / 600.0); double wide4_19227 = (solid3_19225 ? std::ceil((42.0 / G16_19226)) : 0.0);
{ Box* i_19228 = box(Value((std::floor(((i0_19220 * dx_19219) / G16_19226)) - wide4_19227)));
for (bool t34331 = false;; t34331 = true) { if (t34331) { i_19228 = box(i_19228->v); (i_19228->v = Value((num(i_19228->v) + 1.0)));
 } if (!((num(i_19228->v) * G16_19226) < ((i0_19220 + N8_19221) * dx_19219))) break;
{
double X_19229 = (num(i_19228->v) * G16_19226); Value r_19230 = ({ const Value t34332[] = {get(world_18569, NM(106), SITE(22112)), Value((760.0 + n3_19217)), i_19228->v}; call(G.hash_224, undefined, t34332, uint32_t(3)); });
if (less(r_19230, Value(0.85), 1)) {
continue;
}
double p_19231 = ({ Value t34335 = ({ const Value t34333 = world_18569; ({ const Value t34334[] = {Value(X_19229), Value(function(w2021, "", 1, {}, 2))}; invoke(t34333, NM(302), SITE(22113), t34334, uint32_t(2)); }); }); (num(t34335) * (less(z_19218, Value(3000.0), 1) ? 1.7 : (solid3_19225 ? 0.8 : 1.0))); });
if (less(r_19230, Value(p_19231), 1)) {
continue;
}
double j_19232 = (std::floor((X_19229 / dx_19219)) - i0_19220);
if ((((j_19232 >= N8_19221) || ((j_19232 < 0.0) && !solid3_19225)) || (!solid3_19225 && (({ Value t34336 = element(B12_18726->v, j_19232); (num(t34336) - num(element(Y_18725->v, j_19232))); }) < 1.0)))) {
continue;
}
Value R3_19233 = element(get(land_18585->v, NM(611), SITE(22114)), n3_19217); Value q0_19234 = ({ const Value t34337 = land_18585->v; ({ const Value t34338[] = {Value(n3_19217), f3_18588->v, Value((i0_19220 + j_19232))}; invoke(t34337, NM(1380), SITE(22115), t34338, uint32_t(3)); }); }); Value y02_19235 = ((j_19232 < 0.0) ? Value(f2217(element(get(R3_19233, NM(182), SITE(22116)), q0_19234), z_19218, yh_18600, H0_18597, f3_18588, dz_18580)) : element(Y_18725->v, j_19232));
if (truthy(({ const Value t34345 = ({ const bool t34342 = solid3_19225; !t34342 ? Value(t34342) : ({ const Value t34341 = element(get(R3_19233, NM(459), SITE(22117)), q0_19234); truthy(t34341) ? t34341 : ({ const Value t34340 = ({ const Value t34339 = water5_18682->v; !truthy(t34339) ? t34339 : Value(less(z_19218, Value(200.0), 1)); }); !truthy(t34340) ? t34340 : Value(f2254(Value(X_19229), land_18585, world_18569, RG_18581)); }); }); }); !truthy(t34345) ? t34345 : Value(((({ Value t34344 = element(get(R3_19233, NM(182), SITE(22118)), q0_19234); (num(t34344) - num(({ const Value t34343 = rill_18647; truthy(t34343) ? t34343 : Value(0.0); }))); }) * m3_19224) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t34346 = get(land_18585->v, NM(334), SITE(22119)); ({ const Value t34347[] = {Value(X_19229), z_19218}; invoke(t34346, NM(488), SITE(22120), t34347, uint32_t(2)); }); }))) {
continue;
}
double on13_19236 = ({ double t34352 = ({ Value t34351 = ({ const Value t34348[] = {({ const Value t34349[] = {get(world_18569, NM(106), SITE(22121)), Value(761.0), i_19228->v, Value(n3_19217)}; call(G.hash_224, undefined, t34349, uint32_t(4)); }), ({ const Value t34350[] = {get(world_18569, NM(106), SITE(22122)), Value(759.0), i_19228->v, Value(n3_19217)}; call(G.hash_224, undefined, t34350, uint32_t(4)); })}; call(win3_18646->v, undefined, t34348, uint32_t(2)); }); (num(t34351) * (0.9 - (0.6 * f2234(z_19218, st4_18570, here3_18595)))); }); (t34352 * (0.55 + ((0.45 * num(r_19230)) / p_19231))); }); bool awake_19237 = (on13_19236 > 0.01); Value sz_19238 = ({ const Value t34353[] = {Value((1.6 * m3_19224)), Value(1.0), Value(2.2)}; call(G.clamp4_220, undefined, t34353, uint32_t(3)); }); Value x12_19239 = f2216(Value(X_19229), z_19218, carX_18598, s2_18590, f3_18588, dz_18580);
if (solid3_19225) {
{
if (less(({ const Value t34354 = land_18585->v; ({ const Value t34355[] = {Value(X_19229), z_19218}; invoke(t34354, NM(306), SITE(22123), t34355, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_19242 = Jmax(num(y02_19235), f2217(({ double t34356 = (truthy(get(get(world_18569, NM(78), SITE(22124)), NM(1413), SITE(22125))) ? (-14.0) : 0.0); f2024(n3_19217, dx_19219, X_19229, t34356, (truthy(get(get(world_18569, NM(78), SITE(22126)), NM(1413), SITE(22127))) ? 27.0 : 33.0), land_18585, f3_18588, rill_18647); }), z_19218, yh_18600, H0_18597, f3_18588, dz_18580));
if (truthy(get(get(world_18569, NM(78), SITE(22128)), NM(1413), SITE(22129)))) {
{
(void)({ Value t34357 = add(Value((n3_19217 * 1000000.0)), i_19228->v); Value t34358 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2249(t34357, x12_19239, Value((yj_19242 + 1.5)), Value(m3_19224), t34358, Value(function(w2022, "", 1, {world_18569, x12_19239, Value(yj_19242), Value(m3_19224), Value(reinterpret_cast<uint64_t>(i_19228), 0), Value(n3_19217), z_19218, Value(X_19229), Value(awake_19237), Value(on13_19236), r_19230, Value(p_19231)}, 2)), undefined, STILL_18675, c2_18567, still__18676, box10_18568, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); });
continue;
}
}
double W8_19243 = ((9.0 + (5.0 * num(({ const Value t34359[] = {get(world_18569, NM(106), SITE(22130)), Value(763.0), i_19228->v}; call(G.hash_224, undefined, t34359, uint32_t(3)); })))) * m3_19224); double H6_19244 = (5.0 * m3_19224); double y_19245 = (yj_19242 + 1.5);
(void)({ const Value t34360 = c2_18567->v; invoke(t34360, NM(159), SITE(22131), nullptr, uint32_t(0)); });
(void)({ const Value t34361 = c2_18567->v; ({ const Value t34362[] = {x12_19239, Value(y_19245)}; invoke(t34361, NM(166), SITE(22132), t34362, uint32_t(2)); }); });
(void)({ const Value t34363 = c2_18567->v; ({ const Value t34364[] = {x12_19239, Value((y_19245 - H6_19244))}; invoke(t34363, NM(165), SITE(22133), t34364, uint32_t(2)); }); });
(void)({ const Value t34365 = c2_18567->v; ({ const Value t34366[] = {add(x12_19239, Value((W8_19243 * 0.5))), Value(((y_19245 - H6_19244) - (3.4 * m3_19224)))}; invoke(t34365, NM(165), SITE(22134), t34366, uint32_t(2)); }); });
(void)({ const Value t34367 = c2_18567->v; ({ const Value t34368[] = {add(x12_19239, Value(W8_19243)), Value((y_19245 - H6_19244))}; invoke(t34367, NM(165), SITE(22135), t34368, uint32_t(2)); }); });
(void)({ const Value t34369 = c2_18567->v; ({ const Value t34370[] = {add(x12_19239, Value(W8_19243)), Value(y_19245)}; invoke(t34369, NM(165), SITE(22136), t34370, uint32_t(2)); }); });
if (less(r_19230, Value((p_19231 * 0.5)), 0)) {
{
(void)({ const Value t34371 = c2_18567->v; ({ const Value t34372[] = {add(x12_19239, Value((W8_19243 * 1.12))), Value(y_19245)}; invoke(t34371, NM(165), SITE(22137), t34372, uint32_t(2)); }); });
(void)({ const Value t34373 = c2_18567->v; ({ const Value t34374[] = {add(x12_19239, Value((W8_19243 * 1.12))), Value((y_19245 - (H6_19244 * 0.8)))}; invoke(t34373, NM(165), SITE(22138), t34374, uint32_t(2)); }); });
(void)({ const Value t34375 = c2_18567->v; ({ const Value t34376[] = {add(x12_19239, Value((W8_19243 * 2.4))), Value((y_19245 - (H6_19244 * 0.8)))}; invoke(t34375, NM(165), SITE(22139), t34376, uint32_t(2)); }); });
(void)({ const Value t34377 = c2_18567->v; ({ const Value t34378[] = {add(x12_19239, Value((W8_19243 * 2.4))), Value(y_19245)}; invoke(t34377, NM(165), SITE(22140), t34378, uint32_t(2)); }); });
}
}
(void)({ const Value t34379 = c2_18567->v; invoke(t34379, NM(164), SITE(22141), nullptr, uint32_t(0)); });
Value q2_19246 = ({ const Value t34380[] = {get(world_18569, NM(106), SITE(22142)), Value(764.0), i_19228->v}; call(G.hash_224, undefined, t34380, uint32_t(3)); }); Value wall4_19247 = (less(q2_19246, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_19246, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t34382 = c2_18567->v; ({ const Value t34381 = f2023(wall4_19247, tone3_18666, z_19218, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t34382, NM(25), t34381, SITE(22143)); t34381; }); });
(void)({ const Value t34383 = c2_18567->v; invoke(t34383, NM(161), SITE(22144), nullptr, uint32_t(0)); });
if (less(get(L3_18624->v, NM(263), SITE(22145)), Value(0.1), 1)) {
{
(void)({ const Value t34384 = c2_18567->v; invoke(t34384, NM(159), SITE(22146), nullptr, uint32_t(0)); });
(void)({ const Value t34385 = c2_18567->v; ({ const Value t34386[] = {x12_19239, Value((y_19245 - H6_19244))}; invoke(t34385, NM(166), SITE(22147), t34386, uint32_t(2)); }); });
(void)({ const Value t34387 = c2_18567->v; ({ const Value t34388[] = {add(x12_19239, Value((W8_19243 * 0.5))), Value(((y_19245 - H6_19244) - (3.4 * m3_19224)))}; invoke(t34387, NM(165), SITE(22148), t34388, uint32_t(2)); }); });
(void)({ const Value t34389 = c2_18567->v; ({ const Value t34390[] = {add(x12_19239, Value(W8_19243)), Value((y_19245 - H6_19244))}; invoke(t34389, NM(165), SITE(22149), t34390, uint32_t(2)); }); });
(void)({ const Value t34391 = c2_18567->v; invoke(t34391, NM(164), SITE(22150), nullptr, uint32_t(0)); });
if (less(r_19230, Value((p_19231 * 0.5)), 0)) {
{
(void)({ const Value t34392 = c2_18567->v; ({ const Value t34393[] = {add(x12_19239, Value((W8_19243 * 1.12))), Value((y_19245 - (H6_19244 * 0.8))), Value((W8_19243 * 1.28)), Value((H6_19244 * 0.3))}; invoke(t34392, NM(214), SITE(22151), t34393, uint32_t(4)); }); });
}
}
(void)({ Value t34402 = c2_18567->v; ({ const Value t34401 = (less(white2_18618->v, Value(0.3), 1) ? ({ const Value t34394[] = {({ const Value t34395[] = {f2236(z_19218, ({ const Value t34396[] = {get(L3_18624->v, NM(78), SITE(22152)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L3_18624->v, NM(263), SITE(22153))))))}; call(G.mixc2_1626, undefined, t34396, uint32_t(3)); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(22154)), Value((0.3 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22155))))))}; call(G.mixc2_1626, undefined, t34395, uint32_t(3)); })}; call(G.css2_1625, undefined, t34394, uint32_t(1)); }) : ({ const Value t34397[] = {({ const Value t34398[] = {f2236(z_19218, ({ const Value t34399 = L3_18624->v; ({ const Value t34400[] = {(less(q2_19246, Value(0.7), 0) ? G.ROOF_1705 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t34399, NM(377), SITE(22156), t34400, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(22157)), Value((0.2 + (0.5 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22158)))))))}; call(G.mixc2_1626, undefined, t34398, uint32_t(3)); })}; call(G.css2_1625, undefined, t34397, uint32_t(1)); })); set(t34402, NM(25), t34401, SITE(22159)); t34401; }); });
(void)({ const Value t34403 = c2_18567->v; invoke(t34403, NM(161), SITE(22160), nullptr, uint32_t(0)); });
(void)({ const Value t34404 = c2_18567->v; invoke(t34404, NM(159), SITE(22161), nullptr, uint32_t(0)); });
(void)({ const Value t34405 = c2_18567->v; ({ const Value t34406[] = {x12_19239, Value(y_19245)}; invoke(t34405, NM(166), SITE(22162), t34406, uint32_t(2)); }); });
(void)({ const Value t34407 = c2_18567->v; ({ const Value t34408[] = {x12_19239, Value((y_19245 - H6_19244))}; invoke(t34407, NM(165), SITE(22163), t34408, uint32_t(2)); }); });
(void)({ const Value t34409 = c2_18567->v; ({ const Value t34410[] = {add(x12_19239, Value((W8_19243 * 0.5))), Value(((y_19245 - H6_19244) - (3.4 * m3_19224)))}; invoke(t34409, NM(165), SITE(22164), t34410, uint32_t(2)); }); });
(void)({ const Value t34411 = c2_18567->v; ({ const Value t34412[] = {add(x12_19239, Value(W8_19243)), Value((y_19245 - H6_19244))}; invoke(t34411, NM(165), SITE(22165), t34412, uint32_t(2)); }); });
(void)({ const Value t34413 = c2_18567->v; ({ const Value t34414[] = {add(x12_19239, Value(W8_19243)), Value(y_19245)}; invoke(t34413, NM(165), SITE(22166), t34414, uint32_t(2)); }); });
}
}
(void)({ Value t34418 = c2_18567->v; ({ const Value t34417 = ({ const Value t34415[] = {({ const Value t34416[] = {line8_18662->v, get(L3_18624->v, NM(274), SITE(22167)), Value(f2234(z_19218, st4_18570, here3_18595))}; call(G.mixc2_1626, undefined, t34416, uint32_t(3)); }), Value(0.5)}; call(G.css2_1625, undefined, t34415, uint32_t(2)); }); set(t34418, NM(158), t34417, SITE(22168)); t34417; }); });
(void)({ const double t34419 = 0.8; set(c2_18567->v, NM(162), Value(t34419), SITE(22169)); t34419; });
(void)({ const Value t34420 = c2_18567->v; invoke(t34420, NM(163), SITE(22170), nullptr, uint32_t(0)); });
if (awake_19237) {
{
(void)({ Value t34423 = c2_18567->v; ({ const Value t34422 = ({ const Value t34421[] = {G.WARM8_1698, Value(on13_19236)}; call(G.css2_1625, undefined, t34421, uint32_t(2)); }); set(t34423, NM(25), t34422, SITE(22171)); t34422; }); });
(void)({ const Value t34424 = c2_18567->v; ({ const Value t34425[] = {add(x12_19239, Value((W8_19243 * 0.22))), Value((y_19245 - (H6_19244 * 0.62))), sz_19238, Value((num(sz_19238) * 1.1))}; invoke(t34424, NM(44), SITE(22172), t34425, uint32_t(4)); }); });
if (less(r_19230, Value((p_19231 * 0.6)), 0)) {
(void)({ const Value t34426 = c2_18567->v; ({ const Value t34427[] = {add(x12_19239, Value((W8_19243 * 0.6))), Value((y_19245 - (H6_19244 * 0.62))), sz_19238, Value((num(sz_19238) * 1.1))}; invoke(t34426, NM(44), SITE(22173), t34427, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_19237) {
continue;
}
(void)({ Value t34430 = c2_18567->v; ({ const Value t34429 = ({ const Value t34428[] = {G.WARM8_1698, Value(on13_19236)}; call(G.css2_1625, undefined, t34428, uint32_t(2)); }); set(t34430, NM(25), t34429, SITE(22174)); t34429; }); });
Value y12_19240 = ({ Value t34434 = add(element(Y_18725->v, j_19232), Value(1.0)); add(t34434, Value(({ double t34433 = Jmin(14.0, (({ Value t34431 = element(B12_18726->v, j_19232); (num(t34431) - num(element(Y_18725->v, j_19232))); }) * 0.3)); (t34433 * num(({ const Value t34432[] = {get(world_18569, NM(106), SITE(22175)), Value(762.0), i_19228->v}; call(G.hash_224, undefined, t34432, uint32_t(3)); }))); }))); });
(void)({ const Value t34435 = c2_18567->v; ({ const Value t34436[] = {x12_19239, y12_19240, sz_19238, sz_19238}; invoke(t34435, NM(44), SITE(22176), t34436, uint32_t(4)); }); });
if (less(r_19230, Value((p_19231 * 0.35)), 0)) {
(void)({ const Value t34437 = c2_18567->v; ({ const Value t34438[] = {add(x12_19239, Value((num(sz_19238) * 2.4))), add(y12_19240, Value(0.4)), sz_19238, sz_19238}; invoke(t34437, NM(44), SITE(22177), t34438, uint32_t(4)); }); });
}
if (less(r_19230, Value((p_19231 * 0.15)), 0)) {
(void)({ const Value t34439 = c2_18567->v; ({ const Value t34440[] = {add(x12_19239, Value((num(sz_19238) * 6.0))), add(y12_19240, sz_19238), sz_19238, sz_19238}; invoke(t34439, NM(44), SITE(22178), t34440, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 56437
Value w2037(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34933 = c2_18567->v; invoke(t34933, NM(161), SITE(22493), nullptr, uint32_t(0)); });
}
// footLow 56662
Value f2064(Value what_19555, Value X_19556, Value z_19557, Value st4_18570, Box* land_18585) { Globals& G = *now_; 
Value w2_19558 = (truthy(get(st4_18570, NM(242), SITE(22632))) ? Value(0.0) : element(G.SPAN2_1730, what_19555));
if (!truthy(w2_19558)) {
return ({ const Value t35175 = land_18585->v; ({ const Value t35176[] = {X_19556, z_19557}; invoke(t35175, NM(53), SITE(22633), t35176, uint32_t(2)); }); });
}
double low9_19559 = 1000000000.0;
{ double e_19560 = (-4.0);
for (; (e_19560 <= 4.0); (e_19560 = (e_19560 + 1.0))) {
(void)(low9_19559 = ({ double t35180 = low9_19559; Jmin(t35180, num(({ const Value t35178 = land_18585->v; ({ const Value t35179[] = {add(X_19556, Value(((e_19560 * num(w2_19558)) / 4.0))), z_19557}; invoke(t35178, NM(53), SITE(22634), t35179, uint32_t(2)); }); }))); }));
} }
return Value(low9_19559);
}
// lit6 56672
Value f2069(Value a2_19583, Value j_19584, Box* L3_18624, Value r_19565, Box* win3_18646, double haze2_19566, Value i_19561) { Globals& G = *now_; if (missing(a2_19583)) a2_19583 = Value(1.0); 
return ({ const Value t35807[] = {G.WARM8_1698, Value(((num((equal(j_19584, ({ 0.0; undefined; })) ? ({ const Value t35808[] = {get(L3_18624->v, NM(352), SITE(22998)), f2066(Value(58.0), undefined, i_19561), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1661, undefined, t35808, uint32_t(5)); }) : ({ const Value t35809[] = {f2066(Value(60.0), j_19584, i_19561), f2066(Value(61.0), j_19584, i_19561)}; call(win3_18646->v, undefined, t35809, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_19566))) * num(a2_19583)))}; call(G.css2_1625, undefined, t35807, uint32_t(2)); });
}
Value w2069(const Call& c) { (void)c; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_19565 = c.fn->held_()[1]; Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_19566 = num(c.fn->held_()[3]); const Value i_19561 = c.fn->held_()[4]; return Value(f2069(c[0], c[1], L3_18624, r_19565, win3_18646, haze2_19566, i_19561)); }
// verge5 58644
Value f2199(Value R02_20496, Value world_18569, Value V3_18705, Box* X02_18701, double dX_18700, double M7_18703, Value bridges_18710, Box* tunnels_18711, Box* near13_18709, Box* smear_18667, Box* RG_18581, Box* stop2_18713, Box* s2_18590, Value off3_18578, Box* bare6_18615, Box* frost_18656, Box* L3_18624, Box* dry6_18657, Box* now4_18648, Box* ground5_18659, Box* carX_18598, Value box10_18568, Box* dz_18580, Box* f3_18588, Box* right_18602, Box* bot_18601, Box* yh_18600, Box* PY_18604, Box* c2_18567, Box* PX_18603, Value N__18707, Value edge5_18782, Value back5_18783, Value P14_18704, Box* line8_18662, Box* eye4_18596, Box* time_18582, Box* here3_18595, Box* pale2_18661, Box* white2_18618, Box* autumn2_18614, Box* rock3_18660, Box* LEAFS2_18651, Box* stations_18712, Box* doy_18613, Box* snowy7_18655, Box* H0_18597, Box* tone3_18666, Box* airy2_18664, Value st4_18570, Value rested_18765, Box* X12_18702, Box* glare_18641, Box* land_18585, Box* sunEl_18607, Box* rests_18571, Box* SOFT8_18627, Box* herd_18775, Box* dust2_18776, Box* veh_18817, Box* turn5_18584, Box* blinkOn_18777, Box* folk3_18771, Box* looks_18770, Box* v_18577, Box* stroll2_18772, Box* keep4_18677, Box* big3_18670, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* vel_18576, Box* k_18587, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* ride5_18815, Box* lives_18767, Box* animal_18773, Box* headlamp_18819, Box* clearOf_18716, Box* kit__18673, Box* WX_18625, Box* note2_18671, Box* gone__18583, Box* mo_18574, Box* need3_18632, Box* facing_18611, Box* w_18572) { Globals& G = *now_; 
Value q2_20498 = ({ const Value t38038[] = {Value(((num(smear_18667->v) - 0.35) / 1.1))}; call(G.clamp4_220, undefined, t38038, uint32_t(1)); }); Value RR_20499 = element(RG_18581->v, R02_20496); bool town2_20500 = (!!truthy(get(RR_20499, NM(99), SITE(24325))) && !truthy(get(RR_20499, NM(445), SITE(24326)))); Value open__20501 = (truthy(({ const bool t38039 = town2_20500; !t38039 ? Value(t38039) : stop2_18713->v; })) ? add(get(G.STOP_672, NM(100), SITE(24327)), Value(40.0)) : Value(0.0)); bool dryland_20503 = !!truthy(get(RR_20499, NM(478), SITE(24328))); bool stony_20504 = ((!!truthy(get(RR_20499, NM(1422), SITE(24329))) || dryland_20503) || !!truthy(get(RR_20499, NM(1408), SITE(24330)))); double zA_20505 = ((num(f2260(s2_18590->v, world_18569)) - 0.9) - num(off3_18578)); double summer3_20506 = (1.0 - num(bare6_18615->v));
Value leaf4_20507 = f2232(({ const Value t38040 = L3_18624->v; ({ const Value t38041[] = {f2233(({ const Value t38042 = f2228(get(RR_20499, NM(1406), SITE(24331)), doy_18613); truthy(t38042) ? t38042 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_18569, bare6_18615)}; invoke(t38040, NM(267), SITE(24332), t38041, uint32_t(1)); }); }), undefined, snowy7_18655, white2_18618); Value lo_20508 = ({ const Value t38043[] = {leaf4_20507, ground5_18659->v, Value(0.35)}; call(G.mixc2_1626, undefined, t38043, uint32_t(3)); }); Value blade_20509 = Value(array());
if (town2_20500) {
{
if (truthy(open__20501)) {
{
Value zt_20536 = add(f2260(s2_18590->v, world_18569), Value(1.0)); double zl_20537 = (Jmax(3.0, ({ double t38044 = (4.6 * num(f3_18588->v)); (t38044 / Jmax(1.0, (num(bot_18601->v) - num(yh_18600->v)))); })) - num(dz_18580->v)); double y_20538 = (f2217(({ const Value t38045 = world_18569; ({ const Value t38046[] = {s2_18590->v}; invoke(t38045, NM(40), SITE(24333), t38046, uint32_t(1)); }); }), zt_20536, yh_18600, H0_18597, f3_18588, dz_18580) - 30.0);
(void)({ const Value t38047 = c2_18567->v; invoke(t38047, NM(31), SITE(24334), nullptr, uint32_t(0)); });
(void)({ const Value t38048 = c2_18567->v; invoke(t38048, NM(159), SITE(24335), nullptr, uint32_t(0)); });
if ((({ Value t38049 = f2216(Value((num(get(stop2_18713->v, NM(77), SITE(24336))) - num(open__20501))), zt_20536, carX_18598, s2_18590, f3_18588, dz_18580); less(t38049, get(box10_18568, NM(7), SITE(24337)), 1); }) || ({ Value t38050 = f2216(Value((num(get(stop2_18713->v, NM(77), SITE(24338))) - num(open__20501))), Value(zl_20537), carX_18598, s2_18590, f3_18588, dz_18580); less(t38050, get(box10_18568, NM(7), SITE(24339)), 1); }))) {
(void)f2203(Value((num(get(stop2_18713->v, NM(77), SITE(24340))) - num(open__20501))), (-1.0), c2_18567, box10_18568, right_18602, y_20538, PX_18603, zt_20536, PY_18604, world_18569, zl_20537, bot_18601, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
}
if ((less(f2216(add(get(stop2_18713->v, NM(77), SITE(24341)), open__20501), zt_20536, carX_18598, s2_18590, f3_18588, dz_18580), right_18602->v, 0) || less(f2216(add(get(stop2_18713->v, NM(77), SITE(24342)), open__20501), Value(zl_20537), carX_18598, s2_18590, f3_18588, dz_18580), right_18602->v, 0))) {
(void)f2203(add(get(stop2_18713->v, NM(77), SITE(24343)), open__20501), 1.0, c2_18567, box10_18568, right_18602, y_20538, PX_18603, zt_20536, PY_18604, world_18569, zl_20537, bot_18601, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
}
(void)({ const Value t38051 = c2_18567->v; invoke(t38051, NM(290), SITE(24344), nullptr, uint32_t(0)); });
}
}
Value E2_20526 = ({ const Value t38053 = G.drawRoad_6183; Value t38052 = get(t38053, NM(1464), SITE(24345)); if (!truthy(t38052)) { t38052 = ({ const Value t38054[] = {Value(400.0)}; construct(global(NM(510), SITE(24347)), t38054, uint32_t(1)); }); set(t38053, NM(1464), t38052, SITE(24346)); } t38052; }); Value E3_20527 = ({ const Value t38056 = G.drawRoad_6183; Value t38055 = get(t38056, NM(1465), SITE(24348)); if (!truthy(t38055)) { t38055 = ({ const Value t38057[] = {Value(400.0)}; construct(global(NM(510), SITE(24350)), t38057, uint32_t(1)); }); set(t38056, NM(1465), t38055, SITE(24349)); } t38055; }); double z2_20528 = (zA_20505 + 0.3); double zb_20529 = (Jmax(3.0, ({ double t38058 = (4.6 * num(f3_18588->v)); (t38058 / Jmax(1.0, (num(bot_18601->v) - num(yh_18600->v)))); })) - num(dz_18580->v)); Value own__20530 = f2228(({ const Value t38059 = get(RR_20499, NM(1414), SITE(24351)); !t38059.none() ? t38059 : get(get(world_18569, NM(78), SITE(24352)), NM(1414), SITE(24353)); }), doy_18613); Value floor__20531 = (truthy(({ const Value t38060 = global(NM(154), SITE(24354)); ({ const Value t38061[] = {own__20530}; invoke(t38060, NM(1466), SITE(24355), t38061, uint32_t(1)); }); })) ? own__20530 : listed({Value(138.0), Value(134.0), Value(126.0)})); bool slabs2_20532 = (({ Value t38066 = ({ const Value t38062 = global(NM(14), SITE(24356)); ({ Arr* t38063 = array(1); spread(t38063, floor__20531); const Value t38063r = invoke(t38062, NM(288), SITE(24357), t38063->a, uint32_t(t38063->n)); keep(t38063); t38063r; }); }); (num(t38066) - num(({ const Value t38064 = global(NM(14), SITE(24358)); ({ Arr* t38065 = array(1); spread(t38065, floor__20531); const Value t38065r = invoke(t38064, NM(287), SITE(24359), t38065->a, uint32_t(t38065->n)); keep(t38065); t38065r; }); }))); }) < 34.0);
{ double i_20542 = 0.0;
for (; (i_20542 <= M7_18703); (i_20542 = (i_20542 + 1.0))) {
{
(void)({ double t38069 = i_20542; ({ const double t38068 = (num(element(N__18707, i_20542)) - 0.6); put(E2_20526, Value(t38069), Value(t38068)); t38068; }); });
(void)({ double t38071 = i_20542; ({ const double t38070 = (num(element(N__18707, i_20542)) - 1.1); put(E3_20527, Value(t38071), Value(t38070)); t38070; }); });
}
} }
(void)({ const Value t38072 = c2_18567->v; invoke(t38072, NM(159), SITE(24360), nullptr, uint32_t(0)); });
(void)f2299(E2_20526, Value(0.12), M7_18703, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
(void)f2300(E3_20527, undefined, M7_18703, c2_18567, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
(void)({ const Value t38073 = c2_18567->v; invoke(t38073, NM(164), SITE(24361), nullptr, uint32_t(0)); });
(void)({ Value t38078 = c2_18567->v; ({ const Value t38077 = ({ const Value t38074[] = {({ const Value t38075 = L3_18624->v; ({ const Value t38076[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t38075, NM(267), SITE(24362), t38076, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t38074, uint32_t(1)); }); set(t38078, NM(25), t38077, SITE(24363)); t38077; }); });
(void)({ const Value t38079 = c2_18567->v; invoke(t38079, NM(161), SITE(24364), nullptr, uint32_t(0)); });
(void)({ const Value t38080 = c2_18567->v; invoke(t38080, NM(159), SITE(24365), nullptr, uint32_t(0)); });
(void)f2299(E3_20527, Value(0.12), M7_18703, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
{ double i_20543 = M7_18703;
for (; (i_20543 >= 0.0); (i_20543 = (i_20543 - 1.0))) {
(void)({ const Value t38082 = c2_18567->v; ({ const Value t38083[] = {f2216(add(X02_18701->v, Value((i_20543 * dX_18700))), Value(zb_20529), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(element(P14_18704, i_20543), Value(0.12)), Value(zb_20529), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t38082, NM(165), SITE(24366), t38083, uint32_t(2)); }); });
} }
(void)({ const Value t38084 = c2_18567->v; invoke(t38084, NM(164), SITE(24367), nullptr, uint32_t(0)); });
(void)({ Value t38091 = c2_18567->v; ({ const Value t38090 = ({ const Value t38085[] = {f2232(({ const Value t38086 = L3_18624->v; ({ const Value t38087[] = {({ const Value t38088 = floor__20531; ({ const Value t38089[] = {Value(function(w2204, "", 1, {}, 2))}; invoke(t38088, NM(16), SITE(24368), t38089, uint32_t(1)); }); })}; invoke(t38086, NM(267), SITE(24369), t38087, uint32_t(1)); }); }), Value(0.6), snowy7_18655, white2_18618)}; call(G.css2_1625, undefined, t38085, uint32_t(1)); }); set(t38091, NM(25), t38090, SITE(24370)); t38090; }); });
(void)({ const Value t38092 = c2_18567->v; invoke(t38092, NM(161), SITE(24371), nullptr, uint32_t(0)); });
const Value t38093 = listOf(f2202(z2_20528, s2_18590, carX_18598, box10_18568, dz_18580, f3_18588, right_18602)); Value a3_20533 = element(t38093, 0.0); Value b2_20534 = element(t38093, 1.0);
double j_20535 = (1.0 - num(({ const Value t38094[] = {Value(((num(smear_18667->v) - 0.3) / 0.3))}; call(G.clamp4_220, undefined, t38094, uint32_t(1)); })));
if (slabs2_20532) {
{
(void)({ const Value t38095 = c2_18567->v; invoke(t38095, NM(159), SITE(24372), nullptr, uint32_t(0)); });
{ double e_20545 = 1.0;
for (; (e_20545 < 6.0); (e_20545 = (e_20545 + 1.0))) {
{
double zl_20546 = ((z2_20528 - 0.5) - (e_20545 * 1.5));
if ((zl_20546 < zb_20529)) {
break;
}
{ double i_20547 = 0.0;
for (; (i_20547 <= M7_18703); (i_20547 = (i_20547 + 1.0))) {
(void)({ const Value t38098 = c2_18567->v; const Value t38099 = element(t38098, (truthy(i_20547) ? TX(102) : TX(103))); ({ const Value t38100[] = {f2216(add(X02_18701->v, Value((i_20547 * dX_18700))), Value(zl_20546), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(element(P14_18704, i_20547), Value(0.12)), Value(zl_20546), yh_18600, H0_18597, f3_18588, dz_18580))}; call(t38099, t38098, t38100, uint32_t(2)); }); });
} }
}
} }
(void)({ Value t38104 = c2_18567->v; ({ const Value t38103 = ({ const Value t38101[] = {({ const Value t38102[] = {line8_18662->v, G.BLACK7_1702, Value(0.4)}; call(G.mixc2_1626, undefined, t38102, uint32_t(3)); }), Value(0.3)}; call(G.css2_1625, undefined, t38101, uint32_t(2)); }); set(t38104, NM(158), t38103, SITE(24373)); t38103; }); });
(void)({ const double t38105 = 0.8; set(c2_18567->v, NM(162), Value(t38105), SITE(24374)); t38105; });
(void)({ const Value t38106 = c2_18567->v; invoke(t38106, NM(163), SITE(24375), nullptr, uint32_t(0)); });
}
}
if ((slabs2_20532 && (j_20535 > 0.05))) {
{
double to_20548 = Jmax(zb_20529, (z2_20528 - 8.0));
(void)({ const Value t38107 = c2_18567->v; invoke(t38107, NM(159), SITE(24376), nullptr, uint32_t(0)); });
{ double X_20549 = (std::floor((num(a3_20533) / 1.5)) * 1.5);
for (; less(Value(X_20549), b2_20534, 0); (void)(X_20549 = (X_20549 + 1.5))) {
{
(void)({ const Value t38109 = c2_18567->v; ({ const Value t38110[] = {f2216(Value(X_20549), Value((z2_20528 - 0.5)), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(({ const Value t38111 = world_18569; ({ const Value t38112[] = {Value(X_20549)}; invoke(t38111, NM(40), SITE(24377), t38112, uint32_t(1)); }); }), Value(0.12)), Value((z2_20528 - 0.5)), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t38109, NM(166), SITE(24378), t38110, uint32_t(2)); }); });
(void)({ const Value t38113 = c2_18567->v; ({ const Value t38114[] = {f2216(Value(X_20549), Value(to_20548), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(({ const Value t38115 = world_18569; ({ const Value t38116[] = {Value(X_20549)}; invoke(t38115, NM(40), SITE(24379), t38116, uint32_t(1)); }); }), Value(0.12)), Value(to_20548), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t38113, NM(165), SITE(24380), t38114, uint32_t(2)); }); });
}
} }
(void)({ Value t38120 = c2_18567->v; ({ const Value t38119 = ({ const Value t38117[] = {({ const Value t38118[] = {line8_18662->v, G.BLACK7_1702, Value(0.4)}; call(G.mixc2_1626, undefined, t38118, uint32_t(3)); }), Value((0.45 * j_20535))}; call(G.css2_1625, undefined, t38117, uint32_t(2)); }); set(t38120, NM(158), t38119, SITE(24381)); t38119; }); });
(void)({ const double t38121 = 0.8; set(c2_18567->v, NM(162), Value(t38121), SITE(24382)); t38121; });
(void)({ const Value t38122 = c2_18567->v; invoke(t38122, NM(163), SITE(24383), nullptr, uint32_t(0)); });
}
}
if (truthy(open__20501)) {
(void)({ const Value t38123 = c2_18567->v; invoke(t38123, NM(38), SITE(24384), nullptr, uint32_t(0)); });
}
}
}
if (town2_20500) {
(void)({ double t38126 = (num(f2260(s2_18590->v, world_18569)) - 0.1); double t38127 = ({ double t38125 = (7.0 - num(dz_18580->v)); Jmax(t38125, (({ double t38124 = (4.6 * num(f3_18588->v)); (t38124 / Jmax(1.0, (num(bot_18601->v) - num(yh_18600->v)))); }) - num(dz_18580->v))); }); Value t38128 = get(world_18569, NM(40), SITE(24385)); f2001(Value(t38126), Value(t38127), t38128, get(world_18569, NM(40), SITE(24386)), near13_18709, box10_18568, right_18602, c2_18567, tone3_18666, line8_18662, L3_18624, airy2_18664, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, frost_18656, snowy7_18655, white2_18618, ground5_18659, st4_18570, here3_18595); });
}
if (town2_20500) {
(void)f2197(rested_18765, X02_18701, X12_18702, near13_18709, f3_18588, dz_18580, smear_18667, PX_18603, PY_18604, world_18569, L3_18624, line8_18662, c2_18567, box10_18568, glare_18641, land_18585, white2_18618, here3_18595, bare6_18615, autumn2_18614, sunEl_18607, doy_18613, rests_18571, airy2_18664, tone3_18666, SOFT8_18627, herd_18775, time_18582, dust2_18776, veh_18817, turn5_18584, blinkOn_18777, folk3_18771, looks_18770, RG_18581, v_18577, s2_18590, frost_18656, LEAFS2_18651, stroll2_18772, carX_18598, yh_18600, H0_18597, st4_18570, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, right_18602, vel_18576, k_18587, bot_18601, pale2_18661, here__18622, sky2_18606, lamps3_18637, lampK_18634, thick_18643, win3_18646, hour_18642, dew_18669, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, dry6_18657, ground5_18659, rock3_18660, ride5_18815, lives_18767, animal_18773, headlamp_18819, clearOf_18716, kit__18673, WX_18625, note2_18671, gone__18583, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
}
double z0_20511 = zA_20505; double zMin_20512 = Jmax(8.5, (({ double t38129 = (num(eye4_18596->v) * num(f3_18588->v)); (t38129 / Jmax(1.0, (num(bot_18601->v) - num(yh_18600->v)))); }) - 1.0));
if (truthy(({ const bool t38130 = !town2_20500; t38130 ? Value(t38130) : open__20501; }))) {
{ double e_20551 = 0.0;
for (; (e_20551 < 12.0); (e_20551 = (e_20551 + 1.0))) {
{
double z2_20552 = f2205(e_20551, z0_20511); double m4_20553 = (num(f3_18588->v) / num(add(Value(z2_20552), dz_18580->v))); const Value t38132 = listOf(f2202(z2_20552, s2_18590, carX_18598, box10_18568, dz_18580, f3_18588, right_18602)); Value a3_20554 = element(t38132, 0.0); Value b2_20555 = element(t38132, 1.0);
if ((less(add(Value(z2_20552), dz_18580->v), Value(zMin_20512), 0) || (less(add(Value(z2_20552), dz_18580->v), Value(19.0), 0) && less(dz_18580->v, Value(0.0), 1)))) {
continue;
}
double gap3_20556 = ((dryland_20503 ? 2.2 : (stony_20504 ? 1.0 : 0.62)) * ((e_20551 > 4.0) ? 0.82 : 1.0)); double i0_20557 = std::floor((num(a3_20554) / gap3_20556)); double i1_20558 = std::ceil((num(b2_20555) / gap3_20556));
if ((less(q2_20498, Value(0.97), 0) && !truthy(get(RR_20499, NM(1408), SITE(24387))))) {
{
for (Walk t38133(listed({Value(0.0), Value(1.0)})); t38133.next();) { Value two7_20559 = t38133.now();
{
(void)({ const Value t38134 = c2_18567->v; invoke(t38134, NM(159), SITE(24388), nullptr, uint32_t(0)); });
{ double i_20560 = i0_20557;
for (; (i_20560 <= i1_20558); (i_20560 = (i_20560 + 1.0))) {
{
Value r_20561 = ({ const Value t38136[] = {get(world_18569, NM(106), SITE(24389)), Value((700.0 + e_20551)), Value(i_20560)}; call(G.hash_224, undefined, t38136, uint32_t(3)); }); double some2_20562 = (dryland_20503 ? 0.5 : (stony_20504 ? 0.7 : 1.0));
if ((!equal(Value(double(less(({ const Value t38137[] = {get(world_18569, NM(106), SITE(24390)), Value((704.0 + e_20551)), Value(i_20560)}; call(G.hash_224, undefined, t38137, uint32_t(3)); }), Value(0.5), 0))), two7_20559) || less(r_20561, Value(some2_20562), 1))) {
continue;
}
double X_20563 = (({ double t38138 = i_20560; (t38138 + (num(r_20561) / some2_20562)); }) * gap3_20556);
if (f2200(X_20563, z2_20552, world_18569, V3_18705, X02_18701, dX_18700, M7_18703, bridges_18710, tunnels_18711, town2_20500, near13_18709, open__20501, stop2_18713)) {
continue;
}
double zi_20564 = ((e_20551 > 2.0) ? (z2_20552 * (1.0 - (0.11 * num(({ const Value t38139[] = {get(world_18569, NM(106), SITE(24391)), Value(703.0), Value(i_20560)}; call(G.hash_224, undefined, t38139, uint32_t(3)); }))))) : z2_20552); Value x_20565 = f2216(Value(X_20563), Value(zi_20564), carX_18598, s2_18590, f3_18588, dz_18580); double y_20566 = (f2217(({ const Value t38140 = world_18569; ({ const Value t38141[] = {Value(X_20563)}; invoke(t38140, NM(40), SITE(24392), t38141, uint32_t(1)); }); }), Value(zi_20564), yh_18600, H0_18597, f3_18588, dz_18580) + 1.5); double t_20567 = (((0.12 + (0.34 * Jpow(num(({ const Value t38142[] = {get(world_18569, NM(106), SITE(24393)), Value((706.0 + e_20551)), Value(i_20560)}; call(G.hash_224, undefined, t38142, uint32_t(3)); })), 1.6))) * m4_20553) * (dryland_20503 ? 1.2 : 1.0)); double sway2_20568 = ({ double t38145 = ({ double t38144 = (std::sin(({ double t38143 = (num(time_18582->v) * 1.6); (t38143 + (i_20560 * 0.9)); })) * 0.7); (t38144 - (num(get(here3_18595->v, NM(273), SITE(24394))) * 0.12)); }); (t38145 - (num(q2_20498) * 10.0)); }); double nb_20569 = (3.0 + double(i32((i_20560 * 7.0)) & i32(3.0)));
{ double j_20570 = 0.0;
for (; (j_20570 < nb_20569); (j_20570 = (j_20570 + 1.0))) {
{
Value u_20571 = ({ const Value t38147[] = {Value(i_20560), Value(j_20570), Value(e_20551)}; call(G.hash_224, undefined, t38147, uint32_t(3)); }); Value X13_20572 = add(x_20565, Value(((((num(u_20571) - 0.5) * gap3_20556) * m4_20553) * 0.7))); double T5_20573 = (t_20567 * (0.55 + (0.6 * num(({ const Value t38148[] = {Value(i_20560), Value(j_20570), Value(9.0)}; call(G.hash_224, undefined, t38148, uint32_t(3)); })))));
(void)({ const Value t38149 = c2_18567->v; ({ const Value t38150[] = {X13_20572, Value(y_20566)}; invoke(t38149, NM(166), SITE(24395), t38150, uint32_t(2)); }); });
(void)({ const Value t38151 = c2_18567->v; ({ const Value t38152[] = {X13_20572, Value((y_20566 - (T5_20573 * 0.7))), ({ Value t38153 = add(X13_20572, Value(sway2_20568)); add(t38153, Value(((num(u_20571) - 0.5) * 5.0))); }), Value((y_20566 - T5_20573))}; invoke(t38151, NM(212), SITE(24396), t38152, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t38158 = c2_18567->v; ({ const Value t38157 = ({ const Value t38154[] = {(truthy(two7_20559) ? leaf4_20507 : ({ const Value t38155[] = {leaf4_20507, (truthy(double(i32(e_20551) & i32(1.0))) ? G.BLACK7_1702 : pale2_18661->v), Value((truthy(double(i32(e_20551) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc2_1626, undefined, t38155, uint32_t(3)); })), Value(({ double t38156 = (0.6 + (0.3 * num(get(L3_18624->v, NM(263), SITE(24397))))); (t38156 * (1.0 - num(q2_20498))); }))}; call(G.css2_1625, undefined, t38154, uint32_t(2)); }); set(t38158, NM(158), t38157, SITE(24398)); t38157; }); });
(void)({ const double t38159 = 1.0; set(c2_18567->v, NM(162), Value(t38159), SITE(24399)); t38159; });
(void)({ const Value t38160 = c2_18567->v; invoke(t38160, NM(163), SITE(24400), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_20498, Value(0.03), 1)) {
{
(void)({ const Value t38161 = c2_18567->v; invoke(t38161, NM(159), SITE(24401), nullptr, uint32_t(0)); });
double g2_20574 = (gap3_20556 * 2.2);
{ double i_20575 = std::floor(((num(a3_20554) - num(smear_18667->v)) / g2_20574));
for (; ({ double t38163 = i_20575; (t38163 <= ((num(b2_20555) / g2_20574) + 1.0)); }); (i_20575 = (i_20575 + 1.0))) {
{
Value r_20576 = ({ const Value t38164[] = {get(world_18569, NM(106), SITE(24402)), Value((712.0 + e_20551)), Value(i_20575)}; call(G.hash_224, undefined, t38164, uint32_t(3)); });
if (less(r_20576, Value(0.8), 1)) {
continue;
}
double X_20577 = (({ double t38165 = i_20575; (t38165 + (num(r_20576) / 0.8)); }) * g2_20574);
if (f2200(X_20577, z2_20552, world_18569, V3_18705, X02_18701, dX_18700, M7_18703, bridges_18710, tunnels_18711, town2_20500, near13_18709, open__20501, stop2_18713)) {
continue;
}
double y_20578 = ({ double t38169 = f2217(({ const Value t38166 = world_18569; ({ const Value t38167[] = {Value(X_20577)}; invoke(t38166, NM(40), SITE(24403), t38167, uint32_t(1)); }); }), Value(z2_20552), yh_18600, H0_18597, f3_18588, dz_18580); (t38169 - ((0.08 + (0.3 * num(({ const Value t38168[] = {get(world_18569, NM(106), SITE(24404)), Value((718.0 + e_20551)), Value(i_20575)}; call(G.hash_224, undefined, t38168, uint32_t(3)); })))) * m4_20553)); }); double W8_20579 = (num(smear_18667->v) * (0.5 + (0.72 * num(({ const Value t38170[] = {get(world_18569, NM(106), SITE(24405)), Value((719.0 + e_20551)), Value(i_20575)}; call(G.hash_224, undefined, t38170, uint32_t(3)); })))));
(void)({ const Value t38171 = c2_18567->v; ({ const Value t38172[] = {f2216(Value((X_20577 - W8_20579)), Value(z2_20552), carX_18598, s2_18590, f3_18588, dz_18580), Value((y_20578 - (({ Value t38177 = ({ const Value t38173 = world_18569; ({ const Value t38174[] = {Value((X_20577 - W8_20579))}; invoke(t38173, NM(40), SITE(24406), t38174, uint32_t(1)); }); }); (num(t38177) - num(({ const Value t38175 = world_18569; ({ const Value t38176[] = {Value(X_20577)}; invoke(t38175, NM(40), SITE(24407), t38176, uint32_t(1)); }); }))); }) * m4_20553)))}; invoke(t38171, NM(166), SITE(24408), t38172, uint32_t(2)); }); });
(void)({ const Value t38178 = c2_18567->v; ({ const Value t38179[] = {f2216(Value((X_20577 + W8_20579)), Value(z2_20552), carX_18598, s2_18590, f3_18588, dz_18580), Value((y_20578 - (({ Value t38184 = ({ const Value t38180 = world_18569; ({ const Value t38181[] = {Value((X_20577 + W8_20579))}; invoke(t38180, NM(40), SITE(24409), t38181, uint32_t(1)); }); }); (num(t38184) - num(({ const Value t38182 = world_18569; ({ const Value t38183[] = {Value(X_20577)}; invoke(t38182, NM(40), SITE(24410), t38183, uint32_t(1)); }); }))); }) * m4_20553)))}; invoke(t38178, NM(165), SITE(24411), t38179, uint32_t(2)); }); });
}
} }
(void)({ Value t38188 = c2_18567->v; ({ const Value t38187 = ({ const Value t38185[] = {(truthy(double(i32(e_20551) & i32(1.0))) ? leaf4_20507 : lo_20508), Value(({ double t38186 = (0.62 * num(q2_20498)); (t38186 * (0.4 + (0.6 * Jmax(num(get(L3_18624->v, NM(263), SITE(24412))), 0.35)))); }))}; call(G.css2_1625, undefined, t38185, uint32_t(2)); }); set(t38188, NM(158), t38187, SITE(24413)); t38187; }); });
(void)({ const double t38189 = 1.5; set(c2_18567->v, NM(162), Value(t38189), SITE(24414)); t38189; });
(void)({ const Value t38190 = c2_18567->v; invoke(t38190, NM(163), SITE(24415), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t38198 = ({ const Value t38197 = ({ const Value t38196 = ({ const Value t38195 = ({ const Value t38194 = ({ const Value t38193 = ({ const Value t38192 = ({ const bool t38191 = !town2_20500; t38191 ? Value(t38191) : open__20501; }); !truthy(t38192) ? t38192 : Value(!dryland_20503); }); !truthy(t38193) ? t38193 : Value(!truthy(get(RR_20499, NM(1408), SITE(24416)))); }); !truthy(t38194) ? t38194 : Value(less(white2_18618->v, Value(0.15), 0)); }); !truthy(t38195) ? t38195 : Value((summer3_20506 > 0.3)); }); !truthy(t38196) ? t38196 : Value(less(autumn2_18614->v, Value(0.7), 0)); }); !truthy(t38197) ? t38197 : Value(less(q2_20498, Value(0.55), 0)); }); !truthy(t38198) ? t38198 : Value(less(get(L3_18624->v, NM(203), SITE(24417)), Value(0.99), 0)); }))) {
{
Value cols_20580 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_20581 = 0.0;
for (; (e_20581 < 9.0); (e_20581 = (e_20581 + 1.0))) {
{
double z2_20582 = ((e_20581 < 3.0) ? ((zA_20505 - 1.0) - (e_20581 * 2.0)) : (f2205((e_20581 + 2.0), z0_20511) - 0.3));
if (less(add(Value(z2_20582), dz_18580->v), Value(zMin_20512), 0)) {
break;
}
double m4_20583 = (num(f3_18588->v) / num(add(Value(z2_20582), dz_18580->v))); const Value t38200 = listOf(f2202(z2_20582, s2_18590, carX_18598, box10_18568, dz_18580, f3_18588, right_18602)); Value a3_20584 = element(t38200, 0.0); Value b2_20585 = element(t38200, 1.0);
{ double i_20586 = std::floor((num(a3_20584) / 1.3));
for (; ({ double t38202 = i_20586; (t38202 < (num(b2_20585) / 1.3)); }); (i_20586 = (i_20586 + 1.0))) {
{
Value r_20587 = ({ const Value t38203[] = {get(world_18569, NM(106), SITE(24418)), Value((724.0 + e_20581)), Value(i_20586)}; call(G.hash_224, undefined, t38203, uint32_t(3)); }); double X_20588 = (num(add(Value(i_20586), r_20587)) * 1.3);
if ((less(r_20587, Value(({ double t38206 = (0.1 + (0.4 * num(({ const Value t38204[] = {get(world_18569, NM(106), SITE(24419)), Value(727.0), Value((X_20588 / 60.0))}; call(G.noise_225, undefined, t38204, uint32_t(3)); })))); (t38206 * num(({ const Value t38205 = get(RR_20499, NM(1289), SITE(24420)); !t38205.none() ? t38205 : Value(1.0); }))); })), 1) || f2200(X_20588, z2_20582, world_18569, V3_18705, X02_18701, dX_18700, M7_18703, bridges_18710, tunnels_18711, town2_20500, near13_18709, open__20501, stop2_18713))) {
continue;
}
(void)({ Value t38216 = c2_18567->v; ({ const Value t38215 = ({ const Value t38207[] = {({ const Value t38208 = L3_18624->v; ({ const Value t38209[] = {element(cols_20580, double(i32(num(({ double t38212 = ((num(({ const Value t38210[] = {get(world_18569, NM(106), SITE(24421)), Value(728.0), Value((X_20588 / 90.0))}; call(G.noise_225, undefined, t38210, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t38212), ({ const Value t38211[] = {get(world_18569, NM(106), SITE(24422)), Value(729.0), Value(i_20586)}; call(G.hash_224, undefined, t38211, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t38208, NM(267), SITE(24423), t38209, uint32_t(1)); }); }), Value(({ double t38214 = (0.9 * (1.0 - (num(q2_20498) / 0.55))); (t38214 * (1.0 - num(({ const Value t38213[] = {get(L3_18624->v, NM(203), SITE(24424)), Value(0.4), Value(0.99)}; call(G.ease_223, undefined, t38213, uint32_t(3)); })))); }))}; call(G.css2_1625, undefined, t38207, uint32_t(2)); }); set(t38216, NM(25), t38215, SITE(24425)); t38215; }); });
Value x_20589 = f2216(Value(X_20588), Value(z2_20582), carX_18598, s2_18590, f3_18588, dz_18580); double y_20590 = f2217(({ const Value t38217 = world_18569; ({ const Value t38218[] = {Value(X_20588)}; invoke(t38217, NM(40), SITE(24426), t38218, uint32_t(1)); }); }), Value(z2_20582), yh_18600, H0_18597, f3_18588, dz_18580); double up6_20591 = ((0.22 + (((e_20581 < 3.0) ? 0.4 : 0.2) * num(r_20587))) * m4_20583);
if (((m4_20583 > 16.0) && less(q2_20498, Value(0.3), 0))) {
{
(void)({ const Value t38219 = c2_18567->v; invoke(t38219, NM(159), SITE(24427), nullptr, uint32_t(0)); });
(void)({ const Value t38220 = c2_18567->v; ({ const Value t38221[] = {add(x_20589, Value(((num(r_20587) - 0.3) * 5.0))), Value(y_20590)}; invoke(t38220, NM(166), SITE(24428), t38221, uint32_t(2)); }); });
(void)({ const Value t38222 = c2_18567->v; ({ const Value t38223[] = {x_20589, Value((y_20590 - (up6_20591 * 0.5))), x_20589, Value((y_20590 - up6_20591))}; invoke(t38222, NM(212), SITE(24429), t38223, uint32_t(4)); }); });
(void)({ Value t38226 = c2_18567->v; ({ const Value t38225 = ({ const Value t38224[] = {lo_20508, Value(0.8)}; call(G.css2_1625, undefined, t38224, uint32_t(2)); }); set(t38226, NM(158), t38225, SITE(24430)); t38225; }); });
(void)({ const double t38227 = 1.0; set(c2_18567->v, NM(162), Value(t38227), SITE(24431)); t38227; });
(void)({ const Value t38228 = c2_18567->v; invoke(t38228, NM(163), SITE(24432), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38229 = c2_18567->v; invoke(t38229, NM(159), SITE(24433), nullptr, uint32_t(0)); });
(void)({ const Value t38230 = c2_18567->v; ({ const Value t38231[] = {x_20589, Value((y_20590 - up6_20591)), Value(Jmax(1.3, (0.055 * m4_20583))), Value(0.0), Value(G.TAU33_1688)}; invoke(t38230, NM(175), SITE(24434), t38231, uint32_t(5)); }); });
(void)({ const Value t38232 = c2_18567->v; invoke(t38232, NM(161), SITE(24435), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t38234 = stony_20504; !t38234 ? Value(t38234) : ({ const bool t38233 = !town2_20500; t38233 ? Value(t38233) : open__20501; }); }))) {
{
Value tops2_20592 = Value(array());
(void)({ const Value t38235 = c2_18567->v; invoke(t38235, NM(159), SITE(24436), nullptr, uint32_t(0)); });
{ double e_20593 = 0.0;
for (; (e_20593 < 7.0); (e_20593 = (e_20593 + 1.0))) {
{
double z2_20594 = ((e_20593 < 3.0) ? ((zA_20505 - 0.6) - (e_20593 * 2.1)) : (f2205((e_20593 + 3.0), z0_20511) - 0.5));
if (less(add(Value(z2_20594), dz_18580->v), Value(zMin_20512), 0)) {
break;
}
double m4_20595 = (num(f3_18588->v) / num(add(Value(z2_20594), dz_18580->v))); const Value t38237 = listOf(f2202(z2_20594, s2_18590, carX_18598, box10_18568, dz_18580, f3_18588, right_18602)); Value a3_20596 = element(t38237, 0.0); Value b2_20597 = element(t38237, 1.0);
{ double i_20598 = std::floor((num(a3_20596) / 2.3));
for (; ({ double t38239 = i_20598; (t38239 < (num(b2_20597) / 2.3)); }); (i_20598 = (i_20598 + 1.0))) {
{
Value r_20599 = ({ const Value t38240[] = {get(world_18569, NM(106), SITE(24437)), Value((734.0 + e_20593)), Value(i_20598)}; call(G.hash_224, undefined, t38240, uint32_t(3)); }); double X_20600 = (num(add(Value(i_20598), r_20599)) * 2.3);
if ((less(r_20599, Value(0.45), 1) || f2200(X_20600, z2_20594, world_18569, V3_18705, X02_18701, dX_18700, M7_18703, bridges_18710, tunnels_18711, town2_20500, near13_18709, open__20501, stop2_18713))) {
continue;
}
Value x_20601 = f2216(Value(X_20600), Value(z2_20594), carX_18598, s2_18590, f3_18588, dz_18580); double y_20602 = (f2217(({ const Value t38241 = world_18569; ({ const Value t38242[] = {Value(X_20600)}; invoke(t38241, NM(40), SITE(24438), t38242, uint32_t(1)); }); }), Value(z2_20594), yh_18600, H0_18597, f3_18588, dz_18580) + 1.0); double u_20603 = (((0.12 + (((0.8 * num(r_20599)) * num(r_20599)) * 2.0)) * m4_20595) * 0.6); double W8_20604 = (u_20603 + ((num(smear_18667->v) * m4_20595) * 0.25));
if ((u_20603 > 1.0)) {
(void)({ const Value t38243 = tops2_20592; ({ const Value t38244[] = {x_20601, Value(y_20602), Value(u_20603), Value(W8_20604)}; invoke(t38243, NM(2), SITE(24439), t38244, uint32_t(4)); }); });
}
(void)({ const Value t38245 = c2_18567->v; ({ const Value t38246[] = {Value((num(x_20601) - W8_20604)), Value(y_20602)}; invoke(t38245, NM(166), SITE(24440), t38246, uint32_t(2)); }); });
(void)({ const Value t38247 = c2_18567->v; ({ const Value t38248[] = {Value((num(x_20601) - (W8_20604 * 0.6))), Value((y_20602 - (u_20603 * 0.75)))}; invoke(t38247, NM(165), SITE(24441), t38248, uint32_t(2)); }); });
(void)({ const Value t38249 = c2_18567->v; ({ const Value t38250[] = {add(x_20601, Value((W8_20604 * 0.3))), Value((y_20602 - (u_20603 * 0.9)))}; invoke(t38249, NM(165), SITE(24442), t38250, uint32_t(2)); }); });
(void)({ const Value t38251 = c2_18567->v; ({ const Value t38252[] = {add(x_20601, Value(W8_20604)), Value((y_20602 - (u_20603 * 0.2)))}; invoke(t38251, NM(165), SITE(24443), t38252, uint32_t(2)); }); });
(void)({ const Value t38253 = c2_18567->v; ({ const Value t38254[] = {add(x_20601, Value((W8_20604 * 0.9))), Value(y_20602)}; invoke(t38253, NM(165), SITE(24444), t38254, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t38258 = c2_18567->v; ({ const Value t38257 = ({ const Value t38255[] = {({ const Value t38256[] = {rock3_18660->v, G.BLACK7_1702, Value(0.16)}; call(G.mixc2_1626, undefined, t38256, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_20498))))}; call(G.css2_1625, undefined, t38255, uint32_t(2)); }); set(t38258, NM(25), t38257, SITE(24445)); t38257; }); });
(void)({ const Value t38259 = c2_18567->v; invoke(t38259, NM(161), SITE(24446), nullptr, uint32_t(0)); });
(void)({ Value t38262 = c2_18567->v; ({ const Value t38261 = ({ const Value t38260[] = {line8_18662->v, Value((0.35 * (1.0 - num(q2_20498))))}; call(G.css2_1625, undefined, t38260, uint32_t(2)); }); set(t38262, NM(158), t38261, SITE(24447)); t38261; }); });
(void)({ const double t38263 = 0.8; set(c2_18567->v, NM(162), Value(t38263), SITE(24448)); t38263; });
(void)({ const Value t38264 = c2_18567->v; invoke(t38264, NM(163), SITE(24449), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_20592, SITE(24450)))) {
{
(void)({ const Value t38265 = c2_18567->v; invoke(t38265, NM(159), SITE(24451), nullptr, uint32_t(0)); });
{ double i_20605 = 0.0;
for (; ({ double t38267 = i_20605; less(Value(t38267), lengthOf(tops2_20592, SITE(24452)), 0); }); (void)(i_20605 = (i_20605 + 4.0))) {
{
Value x_20606 = element(tops2_20592, i_20605); Value y_20607 = element(tops2_20592, (i_20605 + 1.0)); Value u_20608 = element(tops2_20592, (i_20605 + 2.0)); Value W8_20609 = element(tops2_20592, (i_20605 + 3.0));
(void)({ const Value t38268 = c2_18567->v; ({ const Value t38269[] = {Value((num(x_20606) - (num(W8_20609) * 0.6))), Value((num(y_20607) - (num(u_20608) * 0.75)))}; invoke(t38268, NM(166), SITE(24453), t38269, uint32_t(2)); }); });
(void)({ const Value t38270 = c2_18567->v; ({ const Value t38271[] = {add(x_20606, Value((num(W8_20609) * 0.3))), Value((num(y_20607) - (num(u_20608) * 0.9)))}; invoke(t38270, NM(165), SITE(24454), t38271, uint32_t(2)); }); });
(void)({ const Value t38272 = c2_18567->v; ({ const Value t38273[] = {add(x_20606, W8_20609), Value((num(y_20607) - (num(u_20608) * 0.2)))}; invoke(t38272, NM(165), SITE(24455), t38273, uint32_t(2)); }); });
(void)({ const Value t38274 = c2_18567->v; ({ const Value t38275[] = {add(x_20606, Value((num(W8_20609) * 0.25))), Value((num(y_20607) - (num(u_20608) * 0.52)))}; invoke(t38274, NM(165), SITE(24456), t38275, uint32_t(2)); }); });
(void)({ const Value t38276 = c2_18567->v; ({ const Value t38277[] = {Value((num(x_20606) - (num(W8_20609) * 0.55))), Value((num(y_20607) - (num(u_20608) * 0.5)))}; invoke(t38276, NM(165), SITE(24457), t38277, uint32_t(2)); }); });
(void)({ const Value t38278 = c2_18567->v; invoke(t38278, NM(164), SITE(24458), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t38282 = c2_18567->v; ({ const Value t38281 = ({ const Value t38279[] = {({ const Value t38280[] = {rock3_18660->v, pale2_18661->v, Value((0.13 + (0.15 * num(get(L3_18624->v, NM(263), SITE(24459))))))}; call(G.mixc2_1626, undefined, t38280, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_20498))))}; call(G.css2_1625, undefined, t38279, uint32_t(2)); }); set(t38282, NM(25), t38281, SITE(24460)); t38281; }); });
(void)({ const Value t38283 = c2_18567->v; invoke(t38283, NM(161), SITE(24461), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t38285 = ({ const Value t38284 = get(RR_20499, NM(197), SITE(24462)); !truthy(t38284) ? t38284 : Value(!town2_20500); }); !truthy(t38285) ? t38285 : Value(less(q2_20498, Value(0.97), 0)); }))) {
for (Walk t38286(get(RR_20499, NM(197), SITE(24463))); t38286.next();) { const Value t38287 = listOf(t38286.now()); Value name_20610 = element(t38287, 0.0); Value lo2_20611 = element(t38287, 1.0); Value hi_20612 = element(t38287, 2.0); Value share6_20613 = element(t38287, 3.0); Value col_20614 = element(t38287, 4.0);
{
Value G17_20615 = element(G.SHAPES2_1729, name_20610); Value C5_20616 = ({ const Value t38289 = ({ const Value t38288 = f2228(col_20614, doy_18613); truthy(t38288) ? t38288 : element(LEAFS2_18651->v, name_20610); }); truthy(t38289) ? t38289 : get(LEAFS2_18651->v, NM(888), SITE(24464)); });
{ double e_20617 = 3.0;
for (; (e_20617 < 12.0); (e_20617 = (e_20617 + 1.0))) {
{
double z2_20618 = (f2205(e_20617, z0_20511) - 0.7); double m4_20619 = (num(f3_18588->v) / num(add(Value(z2_20618), dz_18580->v))); const Value t38291 = listOf(f2202(z2_20618, s2_18590, carX_18598, box10_18568, dz_18580, f3_18588, right_18602)); Value a3_20620 = element(t38291, 0.0); Value b2_20621 = element(t38291, 1.0); double gap3_20622 = 3.1; double grow3_20623 = Jmin(1.0, ((num(add(Value(z2_20618), dz_18580->v)) - zMin_20512) / 0.8));
if ((grow3_20623 <= 0.0)) {
break;
}
(void)({ const Value t38292 = c2_18567->v; invoke(t38292, NM(159), SITE(24465), nullptr, uint32_t(0)); });
{ double i_20624 = std::floor(((num(a3_20620) - (num(hi_20612) * 1.5)) / gap3_20622));
for (; ({ double t38294 = i_20624; (t38294 <= (num(add(b2_20621, Value((num(hi_20612) * 1.5)))) / gap3_20622)); }); (i_20624 = (i_20624 + 1.0))) {
{
Value r_20625 = ({ const Value t38295[] = {get(world_18569, NM(106), SITE(24466)), Value(({ double t38296 = (760.0 + e_20617); (t38296 + (num(lo2_20611) * 90.0)); })), Value(i_20624)}; call(G.hash_224, undefined, t38295, uint32_t(3)); });
if (less(r_20625, Value((num(share6_20613) * ((0.35 + (1.3 * num(({ const Value t38297[] = {get(world_18569, NM(106), SITE(24467)), Value(758.0), Value(({ double t38298 = (i_20624 / 9.0); (t38298 + (e_20617 * 3.3)); }))}; call(G.noise_225, undefined, t38297, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_20626 = (({ double t38299 = i_20624; (t38299 + (num(r_20625) / num(share6_20613))); }) * gap3_20622);
if (f2200(X_20626, z2_20618, world_18569, V3_18705, X02_18701, dX_18700, M7_18703, bridges_18710, tunnels_18711, town2_20500, near13_18709, open__20501, stop2_18713)) {
continue;
}
double zi_20627 = (z2_20618 * (1.0 - (0.1 * num(({ const Value t38300[] = {get(world_18569, NM(106), SITE(24468)), Value(759.0), Value(i_20624)}; call(G.hash_224, undefined, t38300, uint32_t(3)); }))))); double T5_20628 = (num(({ const Value t38301[] = {lo2_20611, hi_20612, ({ const Value t38302[] = {get(world_18569, NM(106), SITE(24469)), Value((757.0 + e_20617)), Value(i_20624)}; call(G.hash_224, undefined, t38302, uint32_t(3)); })}; call(G.mix3_221, undefined, t38301, uint32_t(3)); })) * m4_20619);
(void)({ const Value t38303[] = {c2_18567->v, ({ const Value t38307 = ({ const bool t38305 = (T5_20628 < 44.0); !t38305 ? Value(t38305) : get(element(G17_20615, double(i32(({ double t38304 = (i_20624 * 3.0); (t38304 + e_20617); })) & i32(3.0))), NM(553), SITE(24470)); }); truthy(t38307) ? t38307 : element(G17_20615, double(i32(({ double t38306 = (i_20624 * 3.0); (t38306 + e_20617); })) & i32(3.0))); }), f2216(Value(X_20626), Value(zi_20627), carX_18598, s2_18590, f3_18588, dz_18580), Value((f2217(({ const Value t38308 = world_18569; ({ const Value t38309[] = {Value(X_20626)}; invoke(t38308, NM(40), SITE(24471), t38309, uint32_t(1)); }); }), Value(zi_20627), yh_18600, H0_18597, f3_18588, dz_18580) + 2.0)), Value((T5_20628 * grow3_20623)), Value((1.15 + (((num(smear_18667->v) * m4_20619) * 0.3) / T5_20628)))}; call(G.poly_1739, undefined, t38303, uint32_t(6)); });
}
} }
(void)({ Value t38315 = c2_18567->v; ({ const Value t38314 = ({ const Value t38310[] = {({ const Value t38311[] = {f2232(({ const Value t38312 = L3_18624->v; ({ const Value t38313[] = {C5_20616}; invoke(t38312, NM(267), SITE(24472), t38313, uint32_t(1)); }); }), Value(0.8), snowy7_18655, white2_18618), get(L3_18624->v, NM(78), SITE(24473)), Value((0.3 * (1.0 - num(get(L3_18624->v, NM(263), SITE(24474))))))}; call(G.mixc2_1626, undefined, t38311, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_20498))))}; call(G.css2_1625, undefined, t38310, uint32_t(2)); }); set(t38315, NM(25), t38314, SITE(24475)); t38314; }); });
(void)({ const Value t38316 = c2_18567->v; invoke(t38316, NM(161), SITE(24476), nullptr, uint32_t(0)); });
if ((less(q2_20498, Value(0.5), 0) && !truthy(get(G17_20615, NM(276), SITE(24477))))) {
{
(void)({ Value t38319 = c2_18567->v; ({ const Value t38318 = ({ const Value t38317[] = {line8_18662->v, Value((0.3 * (1.0 - (2.0 * num(q2_20498)))))}; call(G.css2_1625, undefined, t38317, uint32_t(2)); }); set(t38319, NM(158), t38318, SITE(24478)); t38318; }); });
(void)({ const double t38320 = 0.8; set(c2_18567->v, NM(162), Value(t38320), SITE(24479)); t38320; });
(void)({ const Value t38321 = c2_18567->v; invoke(t38321, NM(163), SITE(24480), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
}
double G16_20514 = 340.0; double z_20515 = Jmin((zA_20505 - 3.6), (21.6 - num(off3_18578))); double m3_20516 = (num(f3_18588->v) / num(add(Value(z_20515), dz_18580->v))); const Value t38322 = listOf(f2202(z_20515, s2_18590, carX_18598, box10_18568, dz_18580, f3_18588, right_18602)); Value a2_20517 = element(t38322, 0.0); Value b_20518 = element(t38322, 1.0);
{ Box* j_20629 = box(Value(std::floor((num(a2_20517) / G16_20514))));
for (bool t38323 = false;; t38323 = true) { if (t38323) { j_20629 = box(j_20629->v); (j_20629->v = Value((num(j_20629->v) + 1.0)));
 } if (!({ Value t38324 = j_20629->v; less(t38324, Value(std::floor((num(b_20518) / G16_20514))), 2); })) break;
{
Value r_20630 = ({ const Value t38325[] = {get(world_18569, NM(106), SITE(24481)), Value(740.0), j_20629->v}; call(G.hash_224, undefined, t38325, uint32_t(3)); }); Value RF_20631 = element(RG_18581->v, get(({ const Value t38326 = world_18569; ({ const Value t38327[] = {Value((num(add(j_20629->v, Value(0.5))) * G16_20514)), Value(12.0)}; invoke(t38326, NM(53), SITE(24482), t38327, uint32_t(2)); }); }), NM(376), SITE(24483))); bool dryland2_20632 = !!truthy(get(RF_20631, NM(478), SITE(24484)));
if (truthy(({ const Value t38334 = ({ const Value t38331 = ({ const Value t38329 = ({ const Value t38328 = get(RF_20631, NM(99), SITE(24485)); !truthy(t38328) ? t38328 : Value(!truthy(get(RF_20631, NM(445), SITE(24486)))); }); truthy(t38329) ? t38329 : Value(town2_20500); }); truthy(t38331) ? t38331 : Value(less(r_20630, ({ const Value t38330 = get(RF_20631, NM(1467), SITE(24487)); !t38330.none() ? t38330 : Value((dryland2_20632 ? 0.55 : (less(get(RF_20631, NM(219), SITE(24488)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t38334) ? t38334 : ({ const Value t38332 = stations_18712->v; ({ const Value t38333[] = {Value(function(w2206, "", 1, {Value(reinterpret_cast<uint64_t>(j_20629), 0), Value(G16_20514)}, 2))}; invoke(t38332, NM(55), SITE(24489), t38333, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_20633 = (truthy(get(RF_20631, NM(1422), SITE(24490))) ? (less(r_20630, Value(0.3), 0) ? TX(1078) : TX(1854)) : ((dryland2_20632 || less(r_20630, Value(0.36), 0)) ? TX(1401) : TX(1854))); Value runs5_20635 = Value(array());
{
double A4_20638 = ((num(j_20629->v) * G16_20514) + 12.0); double B13_20639 = ({ double t38336 = (((num(j_20629->v) * G16_20514) + G16_20514) - 12.0); (t38336 - (90.0 * num(({ const Value t38335[] = {get(world_18569, NM(106), SITE(24491)), Value(741.0), j_20629->v}; call(G.hash_224, undefined, t38335, uint32_t(3)); })))); });
Value from3_20640 = null;
{ double X_20641 = A4_20638;
for (; (X_20641 < (B13_20639 + 12.0)); (void)(X_20641 = (X_20641 + 12.0))) {
{
bool ok2_20642 = ((((X_20641 + 12.0) <= B13_20639) && !f2200(X_20641, MISSING, world_18569, V3_18705, X02_18701, dX_18700, M7_18703, bridges_18710, tunnels_18711, town2_20500, near13_18709, open__20501, stop2_18713)) && !f2200((X_20641 + 12.0), MISSING, world_18569, V3_18705, X02_18701, dX_18700, M7_18703, bridges_18710, tunnels_18711, town2_20500, near13_18709, open__20501, stop2_18713));
if ((ok2_20642 && equal(from3_20640, null))) {
(void)(from3_20640 = Value(X_20641));
}
if ((!ok2_20642 && !equal(from3_20640, null))) {
{
double g_20643 = (equal(kind3_20633, TX(1078)) ? 0.0 : (equal(kind3_20633, TX(1401)) ? 3.2 : 2.4)); Value A5_20644 = (truthy(g_20643) ? Value((std::ceil((num(from3_20640) / g_20643)) * g_20643)) : from3_20640); double B14_20645 = (truthy(g_20643) ? (std::floor((X_20641 / g_20643)) * g_20643) : X_20641);
if ((less(Value(B14_20645), a2_20517, 1) && less(A5_20644, b_20518, 0))) {
(void)({ const Value t38338 = runs5_20635; ({ const Value t38339[] = {listed({Value(Jmax(num(A5_20644), num(a2_20517))), Value(Jmin(B14_20645, num(b_20518))), A5_20644, Value(B14_20645)})}; invoke(t38338, NM(2), SITE(24492), t38339, uint32_t(1)); }); });
}
(void)(from3_20640 = null);
}
}
}
} }
}
for (Walk t38340(runs5_20635); t38340.next();) { const Value t38341 = listOf(t38340.now()); Value xa_20646 = element(t38341, 0.0); Value xb_20647 = element(t38341, 1.0); Value A4_20648 = element(t38341, 2.0); Value B13_20649 = element(t38341, 3.0);
{
if (((num(xb_20647) - num(xa_20646)) < 0.1)) {
continue;
}
double n3_20650 = Jmax(2.0, std::ceil(((num(xb_20647) - num(xa_20646)) / 3.0)));
if (equal(kind3_20633, TX(1078))) {
{
Value XS_20661 = Value(array());
{
Value X_20669 = xa_20646;
while (less(X_20669, xb_20647, 0)) {
{
(void)({ const Value t38342 = XS_20661; ({ const Value t38343[] = {X_20669}; invoke(t38342, NM(2), SITE(24493), t38343, uint32_t(1)); }); });
double st5_20670 = ((std::floor(((num(X_20669) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_20498, Value(0.6), 0) && less(Value(st5_20670), xb_20647, 0))) {
(void)({ const Value t38344 = XS_20661; ({ const Value t38345[] = {Value((st5_20670 - 0.05))}; invoke(t38344, NM(2), SITE(24494), t38345, uint32_t(1)); }); });
}
(void)(X_20669 = (less(q2_20498, Value(0.6), 0) ? Value(st5_20670) : add(X_20669, Value(1.86))));
}
}
(void)({ const Value t38346 = XS_20661; ({ const Value t38347[] = {xb_20647}; invoke(t38346, NM(2), SITE(24495), t38347, uint32_t(1)); }); });
}

(void)({ const Value t38348 = c2_18567->v; invoke(t38348, NM(159), SITE(24496), nullptr, uint32_t(0)); });
(void)({ const Value t38349 = XS_20661; ({ const Value t38350[] = {Value(function(w2213, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), world_18569, q2_20498, A4_20648, B13_20649, Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(z_20515), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(m3_20516), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2))}; invoke(t38349, NM(21), SITE(24497), t38350, uint32_t(1)); }); });
{ double i_20679 = (num(lengthOf(XS_20661, SITE(24498))) - 1.0);
for (; (i_20679 >= 0.0); (i_20679 = (i_20679 - 1.0))) {
{
const Value t38352 = listOf(f2211(element(XS_20661, i_20679), Value(0.0), PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597)); Value x_20680 = element(t38352, 0.0); Value y_20681 = element(t38352, 1.0);
(void)({ const Value t38353 = c2_18567->v; ({ const Value t38354[] = {x_20680, add(y_20681, Value(2.0))}; invoke(t38353, NM(165), SITE(24499), t38354, uint32_t(2)); }); });
}
} }
(void)({ const Value t38355 = c2_18567->v; invoke(t38355, NM(164), SITE(24500), nullptr, uint32_t(0)); });
(void)({ Value t38359 = c2_18567->v; ({ const Value t38358 = ({ const Value t38356[] = {({ const Value t38357[] = {rock3_18660->v, G.BLACK7_1702, Value(0.1)}; call(G.mixc2_1626, undefined, t38357, uint32_t(3)); })}; call(G.css2_1625, undefined, t38356, uint32_t(1)); }); set(t38359, NM(25), t38358, SITE(24501)); t38358; }); });
(void)({ const Value t38360 = c2_18567->v; invoke(t38360, NM(161), SITE(24502), nullptr, uint32_t(0)); });
(void)({ const Value t38361 = c2_18567->v; invoke(t38361, NM(159), SITE(24503), nullptr, uint32_t(0)); });
(void)({ const Value t38362 = XS_20661; ({ const Value t38363[] = {Value(function(w2214, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), world_18569, q2_20498, A4_20648, B13_20649, Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(z_20515), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(m3_20516), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2))}; invoke(t38362, NM(21), SITE(24504), t38363, uint32_t(1)); }); });
(void)({ Value t38368 = c2_18567->v; ({ const Value t38367 = ({ const Value t38364[] = {(less(white2_18618->v, Value(0.3), 1) ? ({ const Value t38365[] = {get(L3_18624->v, NM(78), SITE(24505)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L3_18624->v, NM(263), SITE(24506))))))}; call(G.mixc2_1626, undefined, t38365, uint32_t(3)); }) : ({ const Value t38366[] = {rock3_18660->v, pale2_18661->v, Value((0.16 + (0.16 * num(get(L3_18624->v, NM(263), SITE(24507))))))}; call(G.mixc2_1626, undefined, t38366, uint32_t(3)); })), Value(0.9)}; call(G.css2_1625, undefined, t38364, uint32_t(2)); }); set(t38368, NM(158), t38367, SITE(24508)); t38367; }); });
(void)({ Value t38370 = c2_18567->v; ({ const double t38369 = Jmax(1.0, ((less(white2_18618->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_20516)); set(t38370, NM(162), Value(t38369), SITE(24509)); t38369; }); });
(void)({ const Value t38371 = c2_18567->v; invoke(t38371, NM(163), SITE(24510), nullptr, uint32_t(0)); });
(void)f2212(0.2, ({ const Value t38372[] = {rock3_18660->v, G.BLACK7_1702, Value(0.5)}; call(G.mixc2_1626, undefined, t38372, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_20516)), c2_18567, XS_20661, world_18569, q2_20498, A4_20648, B13_20649, PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
(void)f2212(0.44, ({ const Value t38373[] = {rock3_18660->v, G.BLACK7_1702, Value(0.45)}; call(G.mixc2_1626, undefined, t38373, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_20516)), c2_18567, XS_20661, world_18569, q2_20498, A4_20648, B13_20649, PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
if (less(q2_20498, Value(0.2), 1)) {
{
(void)({ Value t38375 = ({ const Value t38374[] = {rock3_18660->v, G.BLACK7_1702, Value(0.3)}; call(G.mixc2_1626, undefined, t38374, uint32_t(3)); }); f2212(0.1, t38375, (0.5 * num(q2_20498)), (0.06 * m3_20516), c2_18567, XS_20661, world_18569, q2_20498, A4_20648, B13_20649, PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597); });
(void)({ Value t38377 = ({ const Value t38376[] = {rock3_18660->v, pale2_18661->v, Value(0.2)}; call(G.mixc2_1626, undefined, t38376, uint32_t(3)); }); f2212(0.32, t38377, (0.4 * num(q2_20498)), (0.08 * m3_20516), c2_18567, XS_20661, world_18569, q2_20498, A4_20648, B13_20649, PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597); });
(void)({ Value t38379 = ({ const Value t38378[] = {rock3_18660->v, G.BLACK7_1702, Value(0.24)}; call(G.mixc2_1626, undefined, t38378, uint32_t(3)); }); f2212(0.55, t38379, (0.5 * num(q2_20498)), (0.05 * m3_20516), c2_18567, XS_20661, world_18569, q2_20498, A4_20648, B13_20649, PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597); });
}
}
if (less(q2_20498, Value(0.8), 0)) {
{
(void)({ const Value t38380 = c2_18567->v; invoke(t38380, NM(159), SITE(24511), nullptr, uint32_t(0)); });
{ double i_20684 = std::floor((num(xa_20646) / 0.62));
for (; ({ double t38382 = i_20684; (t38382 < (num(xb_20647) / 0.62)); }); (i_20684 = (i_20684 + 1.0))) {
{ double e_20685 = 0.0;
for (; (e_20685 < 3.0); (e_20685 = (e_20685 + 1.0))) {
{
double X_20686 = (({ double t38386 = ({ double t38384 = i_20684; (t38384 + (0.5 * double(i32(e_20685) & i32(1.0)))); }); (t38386 + (0.3 * num(({ const Value t38385[] = {get(world_18569, NM(106), SITE(24512)), Value((744.0 + e_20685)), Value(i_20684)}; call(G.hash_224, undefined, t38385, uint32_t(3)); })))); }) * 0.62); Value u_20687 = ({ Value t38387 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t38387, e_20685); }); double t_20688 = f2210(Value(X_20686), world_18569, q2_20498, A4_20648, B13_20649);
if ((less(Value(X_20686), xa_20646, 0) || less(Value(t_20688), add(u_20687, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t38388 = c2_18567->v; ({ Arr* t38389 = array(1); spread(t38389, f2211(Value(X_20686), u_20687, PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597)); const Value t38389r = invoke(t38388, NM(166), SITE(24513), t38389->a, uint32_t(t38389->n)); keep(t38389); t38389r; }); });
(void)({ const Value t38390 = c2_18567->v; ({ Arr* t38391 = array(1); spread(t38391, f2211(Value((X_20686 + 0.05)), Value(Jmin(t_20688, num(add(u_20687, Value(((e_20685 == 1.0) ? 0.24 : 0.2)))))), PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597)); const Value t38391r = invoke(t38390, NM(165), SITE(24514), t38391->a, uint32_t(t38391->n)); keep(t38391); t38391r; }); });
}
} }
} }
(void)({ Value t38395 = c2_18567->v; ({ const Value t38394 = ({ const Value t38392[] = {({ const Value t38393[] = {rock3_18660->v, G.BLACK7_1702, Value(0.6)}; call(G.mixc2_1626, undefined, t38393, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_20498))))}; call(G.css2_1625, undefined, t38392, uint32_t(2)); }); set(t38395, NM(158), t38394, SITE(24515)); t38394; }); });
(void)({ const double t38396 = 1.0; set(c2_18567->v, NM(162), Value(t38396), SITE(24516)); t38396; });
(void)({ const Value t38397 = c2_18567->v; invoke(t38397, NM(163), SITE(24517), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38398 = c2_18567->v; invoke(t38398, NM(159), SITE(24518), nullptr, uint32_t(0)); });
for (Walk t38399(listed({listed({A4_20648, Value(1.0)}), listed({B13_20649, Value((-1.0))})})); t38399.next();) { const Value t38400 = listOf(t38399.now()); Value E2_20689 = element(t38400, 0.0); Value d_20690 = element(t38400, 1.0);
{ double e_20691 = 0.0;
for (; (e_20691 < 7.0); (e_20691 = (e_20691 + 1.0))) {
{
Value X_20692 = add(E2_20689, Value((num(d_20690) * ((9.0 * num(({ const Value t38402[] = {get(world_18569, NM(106), SITE(24519)), Value(747.0), Value(e_20691)}; call(G.hash_224, undefined, t38402, uint32_t(3)); }))) - 2.2)))); double u_20693 = (0.1 + (0.16 * num(({ const Value t38403[] = {get(world_18569, NM(106), SITE(24520)), Value(748.0), Value(e_20691)}; call(G.hash_224, undefined, t38403, uint32_t(3)); })))); double w2_20694 = ((u_20693 * 1.5) + (num(smear_18667->v) * 0.25));
if ((less(X_20692, Value((num(xa_20646) - 3.0)), 0) || less(X_20692, add(xb_20647, Value(3.0)), 1))) {
continue;
}
const Value t38404 = listOf(f2211(X_20692, Value(0.0), PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597)); Value x_20695 = element(t38404, 0.0); Value y_20696 = element(t38404, 1.0);
(void)({ const Value t38405 = c2_18567->v; ({ const Value t38406[] = {Value((num(x_20695) - (w2_20694 * m3_20516))), add(y_20696, Value(2.0))}; invoke(t38405, NM(166), SITE(24521), t38406, uint32_t(2)); }); });
(void)({ const Value t38407 = c2_18567->v; ({ const Value t38408[] = {Value((num(x_20695) - (u_20693 * m3_20516))), Value((num(y_20696) - ((u_20693 * m3_20516) * 0.8)))}; invoke(t38407, NM(165), SITE(24522), t38408, uint32_t(2)); }); });
(void)({ const Value t38409 = c2_18567->v; ({ const Value t38410[] = {add(x_20695, Value(((u_20693 * 0.5) * m3_20516))), Value((num(y_20696) - (u_20693 * m3_20516)))}; invoke(t38409, NM(165), SITE(24523), t38410, uint32_t(2)); }); });
(void)({ const Value t38411 = c2_18567->v; ({ const Value t38412[] = {add(x_20695, Value((w2_20694 * m3_20516))), add(y_20696, Value(2.0))}; invoke(t38411, NM(165), SITE(24524), t38412, uint32_t(2)); }); });
}
} }
}
(void)({ Value t38416 = c2_18567->v; ({ const Value t38415 = ({ const Value t38413[] = {({ const Value t38414[] = {rock3_18660->v, G.BLACK7_1702, Value(0.04)}; call(G.mixc2_1626, undefined, t38414, uint32_t(3)); })}; call(G.css2_1625, undefined, t38413, uint32_t(1)); }); set(t38416, NM(25), t38415, SITE(24525)); t38415; }); });
(void)({ const Value t38417 = c2_18567->v; invoke(t38417, NM(161), SITE(24526), nullptr, uint32_t(0)); });
}
} else {
{
Value wood4_20697 = ({ const Value t38418 = L3_18624->v; ({ const Value t38419[] = {(equal(kind3_20633, TX(1401)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t38418, NM(267), SITE(24527), t38419, uint32_t(1)); }); }); double gap3_20698 = (equal(kind3_20633, TX(1401)) ? 3.2 : 2.4); double W8_20699 = ((equal(kind3_20633, TX(1401)) ? 0.08 : 0.12) * m3_20516); double sm_20700 = ((num(smear_18667->v) * m3_20516) * 0.12);
if (equal(kind3_20633, TX(1401))) {
for (Walk t38420(listed({Value(0.35), Value(0.62), Value(0.88)})); t38420.next();) { Value u_20701 = t38420.now();
(void)f2208(u_20701, Jmax(0.8, (0.028 * m3_20516)), ({ const Value t38421 = L3_18624->v; ({ const Value t38422[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t38421, NM(267), SITE(24528), t38422, uint32_t(1)); }); }), 0.7, c2_18567, n3_20650, xa_20646, xb_20647, PX_18603, z_20515, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597);
}
} else {
for (Walk t38423(listed({Value(0.42), Value(0.8)})); t38423.next();) { Value u_20702 = t38423.now();
(void)f2208(u_20702, (0.11 * m3_20516), wood4_20697, 0.95, c2_18567, n3_20650, xa_20646, xb_20647, PX_18603, z_20515, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597);
}
}
(void)({ const Value t38424 = c2_18567->v; invoke(t38424, NM(159), SITE(24529), nullptr, uint32_t(0)); });
{ double X_20703 = (std::ceil(((num(xa_20646) / gap3_20698) - 0.001)) * gap3_20698);
for (; ({ double t38426 = X_20703; less(Value(t38426), add(xb_20647, Value(0.01)), 0); }); (void)(X_20703 = (X_20703 + gap3_20698))) {
{
Value x_20704 = f2216(Value(X_20703), Value(z_20515), carX_18598, s2_18590, f3_18588, dz_18580); double y_20705 = f2217(Value(f2207(Value(X_20703), world_18569)), Value(z_20515), yh_18600, H0_18597, f3_18588, dz_18580);
(void)({ const Value t38427 = c2_18567->v; ({ const Value t38428[] = {Value(((num(x_20704) - (W8_20699 / 2.0)) - (sm_20700 / 2.0))), Value((y_20705 - (0.98 * m3_20516))), Value((W8_20699 + sm_20700)), Value(((0.98 * m3_20516) + 2.0))}; invoke(t38427, NM(214), SITE(24530), t38428, uint32_t(4)); }); });
}
} }
(void)({ Value t38431 = c2_18567->v; ({ const Value t38430 = ({ const Value t38429[] = {wood4_20697, Value(Jmax(0.7, (W8_20699 / (W8_20699 + (sm_20700 * 0.8)))))}; call(G.css2_1625, undefined, t38429, uint32_t(2)); }); set(t38431, NM(25), t38430, SITE(24531)); t38430; }); });
(void)({ const Value t38432 = c2_18567->v; invoke(t38432, NM(161), SITE(24532), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// zOf2 58717
double f2205(double e_20550, double z0_20511) { 
return ((e_20550 < 5.0) ? (z0_20511 - (e_20550 * 1.45)) : ((z0_20511 - 5.8) * Jpow(0.88, (e_20550 - 4.0))));
}
// fore2 55693
Value f2291(Value k2_20981, Value R22_20970, Box* land_18585, Box* n3_20934, Box* f3_18588, double u2_20974, double q2_20975) { 
return ({ Value t38874 = get(R22_20970, NM(459), SITE(24795)); element(t38874, ({ const Value t38872 = land_18585->v; ({ const Value t38873[] = {add(n3_20934->v, Value(1.0)), f3_18588->v, Value(Jround((u2_20974 + (num(k2_20981) * q2_20975))))}; invoke(t38872, NM(1380), SITE(24796), t38873, uint32_t(3)); }); })); });
}
// function 64507
Value w2515(const Call& c) { (void)c;     Value q2_22413 = c[0]; 
return Value(equal(get(q2_22413, NM(56), SITE(26574)), TX(52)));
}
// tinhouse 69997
Value w2596(const Call& c) { Globals& G = *now_; (void)c;     Value K_22928 = c[0]; Value P14_22929 = c[1]; Value mat5_22930 = c[2]; Value s2_22931 = c[3]; Value t42799 = c[4]; if (t42799.undef()) t42799 = Value(object()); const Value t42800 = t42799; needObject(t42800); Value t42801 = get(t42800, NM(7), SITE(27320)); if (t42801.undef()) t42801 = Value(0.0); Value x_22932 = t42801; Value t42802 = get(t42800, NM(4), SITE(27321)); if (t42802.undef()) t42802 = Value(7.0); Value w_22933 = t42802; Value t42803 = get(t42800, NM(182), SITE(27322)); if (t42803.undef()) t42803 = Value(2.6); Value h4_22934 = t42803; Value t42804 = get(t42800, NM(341), SITE(27323)); if (t42804.undef()) t42804 = ({ Value t42806 = G.STRONG_2149; element(t42806, double(i32((num(({ const Value t42805[] = {s2_22931, Value(1.0)}; call(G.hash_224, undefined, t42805, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall4_22935 = t42804; Value roof4_22936 = get(t42800, NM(249), SITE(27324)); Value t42807 = get(t42800, NM(204), SITE(27325)); if (t42807.undef()) t42807 = Value(0.0); Value lit6_22937 = t42807; Value t42808 = get(t42800, NM(1543), SITE(27326)); if (t42808.undef()) t42808 = Value(less(({ const Value t42809[] = {s2_22931, Value(2.0)}; call(G.hash_224, undefined, t42809, uint32_t(2)); }), Value(0.5), 0)); Value veranda_22938 = t42808; 
Value rc_22940 = ({ const Value t42811 = roof4_22936; truthy(t42811) ? t42811 : ({ Value t42810 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t42810, double(i32((num(f2597(3.0, s2_22931)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t42812 = P14_22929; ({ const Value t42813[] = {x_22932, Value(0.0), w_22933, h4_22934, ({ const Value t42814[] = {wall4_22935}; call(mat5_22930, undefined, t42814, uint32_t(1)); })}; invoke(t42812, NM(82), SITE(27327), t42813, uint32_t(5)); }); });
if (truthy(({ const Value t42815[] = {P14_22929}; call(G.all2_2153, undefined, t42815, uint32_t(1)); }))) {
(void)({ const Value t42816 = P14_22929; ({ const Value t42817[] = {x_22932, Value(0.0), w_22933, Value(0.45), ({ const Value t42818 = K_22928; ({ const Value t42819[] = {G.BLACK9_2148, Value(0.16)}; invoke(t42818, NM(233), SITE(27328), t42819, uint32_t(2)); }); }), Value(false)}; invoke(t42816, NM(82), SITE(27329), t42817, uint32_t(6)); }); });
}
(void)f2598((num(w_22933) * 0.12), 11.0, K_22928, P14_22929, x_22932, mat5_22930, s2_22931, lit6_22937);
if (less(w_22933, Value(6.0), 1)) {
(void)f2598((num(w_22933) * 0.72), 12.0, K_22928, P14_22929, x_22932, mat5_22930, s2_22931, lit6_22937);
}
(void)({ const Value t42820 = P14_22929; ({ const Value t42821[] = {add(x_22932, Value((num(w_22933) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t42822[] = {({ Value t42823 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t42823, double(i32((num(f2597(5.0, s2_22931)) * 3.0)) | i32(0.0))); })}; call(mat5_22930, undefined, t42822, uint32_t(1)); })}; invoke(t42820, NM(82), SITE(27330), t42821, uint32_t(5)); }); });
(void)({ const Value t42824 = P14_22929; ({ const Value t42825[] = {listed({listed({Value((num(x_22932) - 0.4)), Value((num(h4_22934) - 0.05))}), listed({add(x_22932, Value(0.5)), add(h4_22934, Value(1.15))}), listed({Value((num(add(x_22932, w_22933)) - 0.5)), add(h4_22934, Value(1.15))}), listed({add(add(x_22932, w_22933), Value(0.4)), Value((num(h4_22934) - 0.05))})}), ({ const Value t42826[] = {rc_22940}; call(mat5_22930, undefined, t42826, uint32_t(1)); })}; invoke(t42824, NM(245), SITE(27331), t42825, uint32_t(2)); }); });
if (truthy(({ const Value t42827[] = {P14_22929}; call(G.all2_2153, undefined, t42827, uint32_t(1)); }))) {
{
Value l_22945 = Value(array());
{ double a2_22946 = 1.0;
for (; less(Value(a2_22946), w_22933, 0); (void)(a2_22946 = (a2_22946 + 0.7))) {
(void)({ const Value t42829 = l_22945; ({ const Value t42830[] = {listed({listed({add(x_22932, Value(a2_22946)), h4_22934}), listed({add(x_22932, ({ const Value t42831[] = {Value(0.5), Value((num(w_22933) - 0.5)), Value((a2_22946 / num(w_22933)))}; call(G.mix3_221, undefined, t42831, uint32_t(3)); })), add(h4_22934, Value(1.1))})})}; invoke(t42829, NM(2), SITE(27332), t42830, uint32_t(1)); }); });
} }
(void)({ const Value t42832 = P14_22929; ({ const Value t42833[] = {l_22945, ({ const Value t42834 = K_22928; ({ const Value t42835[] = {G.BLACK9_2148, Value(0.17)}; invoke(t42834, NM(233), SITE(27333), t42835, uint32_t(2)); }); }), Value(0.6)}; invoke(t42832, NM(246), SITE(27334), t42833, uint32_t(3)); }); });
if (less(f2597(6.0, s2_22931), Value(0.5), 0)) {
(void)({ const Value t42836 = P14_22929; ({ const Value t42837[] = {listed({listed({add(x_22932, Value((num(w_22933) * 0.3))), add(h4_22934, Value(0.5))}), listed({add(x_22932, Value((num(w_22933) * 0.34))), add(h4_22934, Value(0.85))}), listed({add(x_22932, Value((num(w_22933) * 0.46))), add(h4_22934, Value(0.8))}), listed({add(x_22932, Value((num(w_22933) * 0.42))), add(h4_22934, Value(0.45))})}), ({ const Value t42838 = K_22928; ({ const Value t42839[] = {G.BLACK9_2148, Value(0.14)}; invoke(t42838, NM(233), SITE(27335), t42839, uint32_t(2)); }); }), Value(false)}; invoke(t42836, NM(245), SITE(27336), t42837, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_22938)) {
{
(void)({ const Value t42840 = P14_22929; ({ const Value t42841[] = {listed({listed({Value((num(x_22932) - 0.3)), Value((num(h4_22934) - 0.3))}), listed({add(x_22932, Value(0.1)), add(h4_22934, Value(0.15))}), listed({Value((num(add(x_22932, w_22933)) - 0.1)), add(h4_22934, Value(0.15))}), listed({add(add(x_22932, w_22933), Value(0.3)), Value((num(h4_22934) - 0.3))})}), ({ const Value t42842[] = {rc_22940}; call(mat5_22930, undefined, t42842, uint32_t(1)); })}; invoke(t42840, NM(245), SITE(27337), t42841, uint32_t(2)); }); });
(void)({ const Value t42843 = P14_22929; ({ const Value t42844[] = {({ const Value t42845 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t42846[] = {Value(function(w2599, "", 1, {x_22932, w_22933, h4_22934}, 2))}; invoke(t42845, NM(16), SITE(27338), t42846, uint32_t(1)); }); }), ({ const Value t42847[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_22930, undefined, t42847, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_22929, NM(235), SITE(27339))))))}; invoke(t42843, NM(246), SITE(27340), t42844, uint32_t(3)); }); });
}
}
return undefined;
}
// function 73597
Value w2758(const Call& c) { (void)c;     Value q2_24153 = c[0]; 
return Value((truthy(get(q2_24153, NM(1067), SITE(28869))) ? 1.0 : 0.0));
}
// P14 87196
Value f2998(Value i2_26482, Value lo_26477, Value q2_26475, Value hi_26478, Value S37_26476) { 
return (less(i2_26482, Value(0.0), 0) ? lo_26477 : (less(i2_26482, get(q2_26475, NM(1585), SITE(31638)), 3) ? hi_26478 : element(get(S37_26476, NM(221), SITE(31637)), i2_26482)));
}
// who 88783
Value w3029(const Call& c) { (void)c;   const Value K_26681 = c.fn->held_()[0]; const double X_26685 = num(c.fn->held_()[1]); const double z_26686 = num(c.fn->held_()[2]); const Value Q2_26682 = c.fn->held_()[3]; const Value i_26688 = c.fn->held_()[4];  Value k_26699 = c[0]; Value x_26700 = c[1]; Value t50953 = c[2]; if (t50953.undef()) t50953 = Value(object()); Value o_26701 = t50953; Value t50954 = c[3]; if (t50954.undef()) t50954 = Value(0.0); Value up6_26702 = t50954; Value t50955 = c[4]; if (t50955.undef()) t50955 = Value(0.0); Value dz_26703 = t50955; 
Value q2_26704 = ({ Obj* t50956 = object(3); copyInto(t50956, f3065(Value(f3026(k_26699, Q2_26682, i_26688)))); copyInto(t50956, o_26701); t50956->put(NM(49), Value(Jmod(f3026(k_26699, Q2_26682, i_26688), 97.0))); Value{t50956}; });
if ((({ Value t50957 = get(o_26701, NM(135), SITE(32048)); equal(t50957, ({ 0.0; undefined; })); }) && less(get(q2_26704, NM(135), SITE(32049)), Value(0.8), 0))) {
(void)({ const double t50958 = 0.94; set(q2_26704, NM(135), Value(t50958), SITE(32050)); t50958; });
}
(void)({ Value t50960 = add(Value(X_26685), x_26700); double t50961 = (num(add(Value(z_26686), dz_26703)) - 0.15); f3068(K_26681, t50960, Value(t50961), q2_26704, (num(add(add(({ const Value t50959 = get(o_26701, NM(635), SITE(32051)); truthy(t50959) ? t50959 : Value(0.0); }), up6_26702), Value(0.3))) - 0.3)); });
return undefined;
}
// t 90131
Value f3177(Value q2_27644, Value K_27626) { 
return ({ const Value t53299 = K_27626; ({ const Value t53300[] = {({ const Value t53301 = K_27626; ({ const Value t53302[] = {({ const Value t53303 = get(K_27626, NM(171), SITE(33455)); ({ const Value t53304[] = {q2_27644}; invoke(t53303, NM(267), SITE(33456), t53304, uint32_t(1)); }); }), get(get(K_27626, NM(171), SITE(33457)), NM(78), SITE(33458)), Value(0.14)}; invoke(t53301, NM(234), SITE(33459), t53302, uint32_t(3)); }); })}; invoke(t53299, NM(233), SITE(33460), t53300, uint32_t(1)); }); });
}
// G16 91393
Value f3273(double X_28377, Value K_28366) { 
return ({ const Value t54774 = get(K_28366, NM(119), SITE(34426)); ({ const Value t54775[] = {Value(X_28377)}; invoke(t54774, NM(40), SITE(34427), t54775, uint32_t(1)); }); });
}
// lockhouse 92524
Value f3311(Value K_28621, Value B12_28622, Value look7_28623, Value P14_28624, Value warm15_28625, Value i_28626, Value WC2_28627) { Globals& G = *now_; 
const Value t55352 = K_28621; needObject(t55352); Value c2_28628 = get(t55352, NM(128), SITE(34763)); Value L3_28629 = get(t55352, NM(171), SITE(34764)); const Value t55353 = WC2_28627; needObject(t55353); Value a2_28630 = get(t55353, NM(95), SITE(34765)); Value b_28631 = get(t55353, NM(96), SITE(34766)); Value m3_28632 = get(B12_28622, NM(235), SITE(34767)); Value n3_28633 = get(L3_28629, NM(203), SITE(34768)); Value state4_28634 = ({ const Value t55354[] = {K_28621, i_28626}; call(G.doors_2879, undefined, t55354, uint32_t(2)); }); double H6_28635 = 2.75;
for (Walk t55355(listed({add(a2_28630, Value(0.5)), Value((num(b_28631) - 0.5))})); t55355.next();) { Value x_28637 = t55355.now();
(void)({ const Value t55356 = B12_28622; ({ const Value t55357[] = {Value((num(x_28637) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t55358[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P14_28624, undefined, t55358, uint32_t(1)); })}; invoke(t55356, NM(214), SITE(34769), t55357, uint32_t(5)); }); });
}
(void)({ const Value t55359 = B12_28622; ({ const Value t55360[] = {listed({listed({add(a2_28630, Value(0.2)), Value(0.24)}), listed({a2_28630, Value(0.6)}), listed({a2_28630, Value(2.2)}), listed({add(a2_28630, Value(0.3)), Value((H6_28635 - 0.1))}), listed({Value((num(b_28631) - 0.3)), Value((H6_28635 - 0.1))}), listed({b_28631, Value(2.2)}), listed({b_28631, Value(0.6)}), listed({Value((num(b_28631) - 0.2)), Value(0.24)})}), ({ const Value t55361[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_28624, undefined, t55361, uint32_t(1)); })}; invoke(t55359, NM(278), SITE(34770), t55360, uint32_t(2)); }); });
(void)({ const Value t55362 = B12_28622; ({ const Value t55363[] = {a2_28630, Value(0.24), Value((num(b_28631) - num(a2_28630))), Value(0.4), ({ const Value t55364[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P14_28624, undefined, t55364, uint32_t(1)); }), Value(false)}; invoke(t55362, NM(214), SITE(34771), t55363, uint32_t(6)); }); });
(void)({ const Value t55365 = B12_28622; ({ const Value t55366[] = {add(a2_28630, Value(0.02)), Value(1.98), Value(((num(b_28631) - num(a2_28630)) - 0.04)), Value(0.13), ({ const Value t55367[] = {get(look7_28623, NM(568), SITE(34772))}; call(P14_28624, undefined, t55367, uint32_t(1)); }), Value(false)}; invoke(t55365, NM(214), SITE(34773), t55366, uint32_t(6)); }); });
(void)({ const Value t55368 = B12_28622; ({ const Value t55369[] = {({ const Value t55370 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t55371[] = {Value(function(w3312, "", 1, {a2_28630, b_28631, Value(H6_28635)}, 2))}; invoke(t55370, NM(16), SITE(34774), t55371, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t55368, NM(246), SITE(34775), t55369, uint32_t(3)); }); });
double N8_28636 = 11.0;
(void)({ const Value t55372[] = {B12_28622, P14_28624, ({ const Value t55373 = global(NM(154), SITE(34776)); ({ const Value t55374[] = {made(SHAPE(11), {Value(N8_28636)}), Value(function(w3313, "", 2, {Value(N8_28636), a2_28630, b_28631, Value(H6_28635)}, 2))}; invoke(t55373, NM(100), SITE(34777), t55374, uint32_t(2)); }); }), Value(0.62), ({ const Value t55375 = get(i_28626, NM(106), SITE(34778)); truthy(t55375) ? t55375 : Value(1.0); })}; call(G.sacks_2878, undefined, t55372, uint32_t(5)); });
for (Walk t55376(listed({listed({Value((num(get(WC2_28627, NM(861), SITE(34779))) - 0.5)), Value(0.0)}), listed({add(get(WC2_28627, NM(861), SITE(34780)), Value(1.6)), Value(1.0)})})); t55376.next();) { const Value t55377 = listOf(t55376.now()); Value x_28642 = element(t55377, 0.0); Value who4_28643 = element(t55377, 1.0);
{
const Value t55379 = listOf(({ const Value t55378[] = {add(x_28642, Value(0.5))}; call(state4_28634, undefined, t55378, uint32_t(1)); })); Value open11_28644 = element(t55379, 0.0); Value busy3_28645 = element(t55379, 1.0); double r_28646 = 0.16;
(void)({ const Value t55380 = B12_28622; ({ const Value t55381[] = {f3314(0.1, 0.02, 2.24, x_28642, r_28646), ({ const Value t55382[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P14_28624, undefined, t55382, uint32_t(1)); })}; invoke(t55380, NM(278), SITE(34781), t55381, uint32_t(2)); }); });
(void)({ const Value t55383 = B12_28622; ({ const Value t55384[] = {f3314(0.0, 0.06, 2.14, x_28642, r_28646), (less(open11_28644, Value(0.02), 1) ? ({ const Value t55385 = K_28621; ({ const Value t55386[] = {({ const Value t55387[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P14_28624, undefined, t55387, uint32_t(1)); }), G.WARM20_2873, Value(0.5)}; invoke(t55385, NM(234), SITE(34782), t55386, uint32_t(3)); }); }) : ({ const Value t55388[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P14_28624, undefined, t55388, uint32_t(1)); }))}; invoke(t55383, NM(278), SITE(34783), t55384, uint32_t(2)); }); });
if (less(open11_28644, Value(0.02), 1)) {
{
(void)({ const Value t55389 = B12_28622; ({ const Value t55390[] = {listed({listed({listed({add(x_28642, Value(0.16)), Value(0.5)}), listed({add(x_28642, Value(0.16)), Value(1.7)})}), listed({listed({add(x_28642, Value(0.84)), Value(0.5)}), listed({add(x_28642, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t55389, NM(246), SITE(34784), t55390, uint32_t(3)); }); });
(void)({ const Value t55391 = B12_28622; ({ const Value t55392[] = {add(x_28642, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t55393[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P14_28624, undefined, t55393, uint32_t(1)); }), Value(false)}; invoke(t55391, NM(214), SITE(34785), t55392, uint32_t(6)); }); });
}
}
double w_28648 = (1.0 - num(open11_28644));
if ((w_28648 > 0.03)) {
{
(void)({ const Value t55394 = B12_28622; ({ const Value t55395[] = {listed({listed({add(x_28642, open11_28644), Value(0.06)}), listed({add(x_28642, open11_28644), Value((2.14 - (less(open11_28644, Value(0.1), 0) ? r_28646 : 0.0)))}), listed({add(add(x_28642, open11_28644), Value(Jmin(r_28646, (w_28648 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_28642, Value(1.0))) - Jmin(r_28646, (w_28648 * 0.4)))), Value(2.14)}), listed({add(x_28642, Value(1.0)), Value((2.14 - r_28646))}), listed({add(x_28642, Value(1.0)), Value(0.06)})}), ({ const Value t55396[] = {(truthy(who4_28643) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P14_28624, undefined, t55396, uint32_t(1)); })}; invoke(t55394, NM(278), SITE(34786), t55395, uint32_t(2)); }); });
if ((w_28648 > 0.6)) {
{
Value X2_28655 = add(add(x_28642, open11_28644), Value((w_28648 / 2.0)));
(void)({ const Value t55397 = B12_28622; ({ const Value t55398[] = {X2_28655, Value(1.56), Value(0.15), ({ const Value t55399 = K_28621; ({ const Value t55400[] = {({ const Value t55401 = K_28621; ({ const Value t55402[] = {({ const Value t55403[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P14_28624, undefined, t55403, uint32_t(1)); }), G.WARM20_2873, Value((0.35 + (0.6 * num(n3_28633))))}; invoke(t55401, NM(234), SITE(34787), t55402, uint32_t(3)); }); })}; invoke(t55399, NM(233), SITE(34788), t55400, uint32_t(1)); }); })}; invoke(t55397, NM(231), SITE(34789), t55398, uint32_t(4)); }); });
(void)({ const Value t55404 = B12_28622; ({ const Value t55405[] = {X2_28655, Value(0.98), Value(0.075), ({ const Value t55406 = K_28621; ({ const Value t55407[] = {G.WHITE21_2875, Value(0.9)}; invoke(t55406, NM(233), SITE(34790), t55407, uint32_t(2)); }); })}; invoke(t55404, NM(231), SITE(34791), t55405, uint32_t(4)); }); });
(void)({ const Value t55408 = B12_28622; ({ const Value t55409[] = {(truthy(who4_28643) ? listed({listed({X2_28655, Value(0.9)}), listed({Value((num(X2_28655) - 0.15)), Value(0.52)}), listed({add(X2_28655, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_28655) - 0.12)), Value(0.88)}), listed({add(X2_28655, Value(0.12)), Value(0.88)}), listed({add(X2_28655, Value(0.07)), Value(0.52)}), listed({Value((num(X2_28655) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t55408, NM(278), SITE(34792), t55409, uint32_t(3)); }); });
}
}
}
}
Value X_28649 = ({ const Value t55410 = B12_28622; ({ const Value t55411[] = {add(x_28642, Value(0.5))}; invoke(t55410, NM(83), SITE(34793), t55411, uint32_t(1)); }); }); Value Y_28650 = ({ const Value t55412 = B12_28622; ({ const Value t55413[] = {Value(2.34), x_28642}; invoke(t55412, NM(241), SITE(34794), t55413, uint32_t(2)); }); }); Value q2_28651 = (truthy(busy3_28645) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t55416 = ({ const Value t55414 = K_28621; ({ const Value t55415[] = {q2_28651}; invoke(t55414, NM(233), SITE(34795), t55415, uint32_t(1)); }); }); set(c2_28628, NM(25), t55416, SITE(34796)); t55416; });
(void)({ const Value t55417 = c2_28628; ({ const Value t55418[] = {Value((num(X_28649) - (0.16 * num(m3_28632)))), Value((num(Y_28650) - (0.04 * num(m3_28632)))), Value((0.32 * num(m3_28632))), Value(Jmax(1.6, (0.07 * num(m3_28632))))}; invoke(t55417, NM(44), SITE(34797), t55418, uint32_t(4)); }); });
if (less(n3_28633, Value(0.02), 1)) {
(void)({ const Value t55419[] = {K_28621, X_28649, Y_28650, Value((0.8 * num(m3_28632))), q2_28651, Value((0.32 * num(n3_28633)))}; call(G.glowAt_2877, undefined, t55419, uint32_t(6)); });
}
}
}
for (Walk t55420(listed({add(a2_28630, Value(0.34)), Value((num(b_28631) - 0.98))})); t55420.next();) { Value x_28656 = t55420.now();
{
(void)({ const Value t55421 = B12_28622; ({ const Value t55422[] = {x_28656, Value(1.14), Value(0.62), Value(0.62), ({ const Value t55423 = K_28621; ({ const Value t55424[] = {({ const Value t55425 = K_28621; ({ const Value t55426[] = {({ const Value t55427[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P14_28624, undefined, t55427, uint32_t(1)); }), G.WARM20_2873, Value((0.16 + (0.7 * num(n3_28633))))}; invoke(t55425, NM(234), SITE(34798), t55426, uint32_t(3)); }); })}; invoke(t55423, NM(233), SITE(34799), t55424, uint32_t(1)); }); })}; invoke(t55421, NM(214), SITE(34800), t55422, uint32_t(5)); }); });
(void)({ const Value t55428 = B12_28622; ({ const Value t55429[] = {listed({listed({listed({add(x_28656, Value(0.31)), Value(1.14)}), listed({add(x_28656, Value(0.31)), Value(1.76)})})})}; invoke(t55428, NM(246), SITE(34801), t55429, uint32_t(1)); }); });
if (less(n3_28633, Value(0.02), 1)) {
(void)({ const Value t55430[] = {K_28621, ({ const Value t55431 = B12_28622; ({ const Value t55432[] = {add(x_28656, Value(0.31))}; invoke(t55431, NM(83), SITE(34802), t55432, uint32_t(1)); }); }), ({ const Value t55433 = B12_28622; ({ const Value t55434[] = {Value(1.45), x_28656}; invoke(t55433, NM(241), SITE(34803), t55434, uint32_t(2)); }); }), Value((1.5 * num(m3_28632))), G.WARM20_2873, Value((0.2 * num(n3_28633)))}; call(G.glowAt_2877, undefined, t55430, uint32_t(6)); });
}
}
}
(void)({ const Value t55435 = B12_28622; ({ const Value t55436[] = {Value((num(add(a2_28630, Value(((num(b_28631) - num(a2_28630)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t55437 = K_28621; ({ const Value t55438[] = {({ const Value t55439[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P14_28624, undefined, t55439, uint32_t(1)); })}; invoke(t55437, NM(233), SITE(34804), t55438, uint32_t(1)); }); })}; invoke(t55435, NM(214), SITE(34805), t55436, uint32_t(5)); }); });
(void)({ const Value t55440 = B12_28622; ({ const Value t55441[] = {TX(2198), add(a2_28630, Value(((num(b_28631) - num(a2_28630)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t55442 = K_28621; ({ const Value t55443[] = {({ const Value t55444 = K_28621; ({ const Value t55445[] = {({ const Value t55446[] = {G.WHITE21_2875}; call(P14_28624, undefined, t55446, uint32_t(1)); }), G.COOL4_2874, Value(0.6)}; invoke(t55444, NM(234), SITE(34806), t55445, uint32_t(3)); }); }), Value(0.95)}; invoke(t55442, NM(233), SITE(34807), t55443, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t55440, NM(37), SITE(34808), t55441, uint32_t(7)); }); });
for (Walk t55447(listed({listed({add(b_28631, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_28631, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t55447.next();) { const Value t55448 = listOf(t55447.now()); Value x_28657 = element(t55448, 0.0); Value q2_28658 = element(t55448, 1.0);
(void)({ const Value t55449 = B12_28622; ({ const Value t55450[] = {listed({listed({Value((num(x_28657) - 0.11)), Value(0.0)}), listed({Value((num(x_28657) - 0.11)), Value(1.05)}), listed({Value((num(x_28657) - 0.05)), Value(1.18)}), listed({add(x_28657, Value(0.05)), Value(1.18)}), listed({add(x_28657, Value(0.11)), Value(1.05)}), listed({add(x_28657, Value(0.11)), Value(0.0)})}), ({ const Value t55451[] = {q2_28658}; call(P14_28624, undefined, t55451, uint32_t(1)); })}; invoke(t55449, NM(278), SITE(34809), t55450, uint32_t(2)); }); });
}
(void)({ const Value t55452 = B12_28622; ({ const Value t55453[] = {add(b_28631, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t55454[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P14_28624, undefined, t55454, uint32_t(1)); })}; invoke(t55452, NM(214), SITE(34810), t55453, uint32_t(5)); }); });
(void)({ const Value t55455 = B12_28622; ({ const Value t55456[] = {listed({listed({listed({add(b_28631, Value(0.87)), Value(1.0)}), listed({add(b_28631, Value(1.16)), Value(0.8)}), listed({add(b_28631, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_28632)))), Value(1.0), ({ const Value t55457[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P14_28624, undefined, t55457, uint32_t(1)); })}; invoke(t55455, NM(246), SITE(34811), t55456, uint32_t(4)); }); });
(void)({ const Value t55458 = B12_28622; ({ const Value t55459[] = {TX(2199), add(b_28631, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t55460 = K_28621; ({ const Value t55461[] = {({ const Value t55462[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P14_28624, undefined, t55462, uint32_t(1)); })}; invoke(t55460, NM(233), SITE(34812), t55461, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t55458, NM(37), SITE(34813), t55459, uint32_t(7)); }); });
if (less(n3_28633, Value(0.01), 1)) {
(void)({ const Value t55463[] = {K_28621, ({ const Value t55464 = B12_28622; ({ const Value t55465[] = {add(get(WC2_28627, NM(861), SITE(34814)), Value(0.8))}; invoke(t55464, NM(83), SITE(34815), t55465, uint32_t(1)); }); }), ({ const Value t55466 = B12_28622; ({ const Value t55467[] = {Value(2.3), get(WC2_28627, NM(861), SITE(34816))}; invoke(t55466, NM(241), SITE(34817), t55467, uint32_t(2)); }); }), Value((3.4 * num(m3_28632))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_28633)))}; call(G.glowAt_2877, undefined, t55463, uint32_t(6)); });
}
return undefined;
}
Value w3311(const Call& c) { (void)c;  return Value(f3311(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 92573
Value w3316(const Call& c) { (void)c;   const double N8_28667 = num(c.fn->held_()[0]); const Value x_28663 = c.fn->held_()[1];  Value __28670 = c[0]; Value q2_28671 = c[1]; 
double u_28672 = (((num(q2_28671) / (N8_28667 - 1.0)) * 2.0) - 1.0);
return listed({add(x_28663, Value((u_28672 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_28672 * u_28672)))))});
}
// r 92771
Value f3331(double q2_28812, Value sd_28759, Value n3_28732, Box* e_28800, Box* i_28799) { Globals& G = *now_; 
return ({ const Value t55851[] = {sd_28759, add(({ double t55852 = (3020.0 + (num(n3_28732) * 4.0)); add(Value(t55852), e_28800->v); }), Value((q2_28812 * 50.0))), i_28799->v}; call(G.hash_224, undefined, t55851, uint32_t(3)); });
}
// function 92772
Value w3332(const Call& c) { (void)c;     Value R4_28813 = c[0]; 
return Value((truthy(get(R4_28813, NM(99), SITE(35058))) ? 1.0 : 0.0));
}
// wob 94593
double f3394(Value i_29279, Value sd_29243, Value n3_29226, Value i0_29228, Value dx_29231, Value z_29227) { Globals& G = *now_; 
return (0.35 * num(({ const Value t56765[] = {sd_29243, add(Value(3510.0), n3_29226), Value(({ double t56766 = (num(add(i0_29228, i_29279)) * num(dx_29231)); (t56766 / (30.0 + (num(z_29227) * 0.1))); }))}; call(G.noise_225, undefined, t56765, uint32_t(3)); })));
}
// h4 94686
Value f3410(double e_29398, Value sd_29328, Value n3_29310, Box* i_29387, Box* q2_29385, Value H_2_29389) { Globals& G = *now_; 
return ({ const Value t57022 = H_2_29389; const Value t57023 = Value(((num(q2_29385->v) * 8.0) + e_29398)); Value t57021 = element(t57022, t57023); if (t57021.none()) { t57021 = ({ const Value t57024[] = {sd_29328, Value(((3590.0 + e_29398) + (num(n3_29310) * 7.0))), ({ double t57025 = (num(i_29387->v) * 5.0); add(Value(t57025), q2_29385->v); })}; call(G.hash_224, undefined, t57024, uint32_t(3)); }); put(t57022, t57023, t57021); } t57021; });
}
// function 95997
Value w3542(const Call& c) { (void)c;     Value q2_30331 = c[0]; 
return Value((num(({ const Value t59257 = ({ const Value t59256 = get(q2_30331, NM(1569), SITE(36938)); truthy(t59256) ? t59256 : get(q2_30331, NM(1638), SITE(36939)); }); truthy(t59257) ? t59257 : Value(0.0); })) * 0.7));
}
// function 96260
Value w3563(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30475 = c[0]; Value P14_30476 = c[1]; Value r_30477 = c[2]; Value i_30478 = c[3]; Value G16_30479 = c[4]; Value X_30480 = c[5]; 
double n3_30481 = std::fabs(num(i_30478));
if (less(({ const Value t59655[] = {Value(1.0)}; call(r_30477, undefined, t59655, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t59656[] = {K2_30475, P14_30476, Value((num(G16_30479) * 0.4)), Value(7.0), TX(2293), ({ const Value t59657[] = {Value(n3_30481), Value(6.0)}; call(G.mod2_3016, undefined, t59657, uint32_t(2)); })}; call(G.grow2_3003, undefined, t59656, uint32_t(6)); });
(void)({ const Value t59658[] = {K2_30475, P14_30476, Value((num(G16_30479) * 0.78)), Value(2.0)}; call(G.lantern_3063, undefined, t59658, uint32_t(4)); });
(void)({ const Value t59659 = P14_30476; ({ const Value t59660[] = {({ Arr* t59661 = array(3); t59661->push(listed({listed({Value(0.0), Value(0.5)}), listed({G16_30479, Value(0.5)})})); t59661->push(listed({listed({Value(0.0), Value(1.0)}), listed({G16_30479, Value(1.0)})})); spread(t59661, ({ const Value t59662 = global(NM(154), SITE(37095)); ({ const Value t59663[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3564, "", 2, {G16_30479}, 2))}; invoke(t59662, NM(100), SITE(37096), t59663, uint32_t(2)); }); })); Value{t59661}; }), ({ const Value t59665 = ({ const Value t59664[] = {K2_30475}; call(G.near6_2235, undefined, t59664, uint32_t(1)); }); ({ const Value t59666[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t59665, undefined, t59666, uint32_t(1)); }); }), Value(1.3)}; invoke(t59659, NM(246), SITE(37097), t59660, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t59667[] = {Value(1.0)}; call(r_30477, undefined, t59667, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t59668[] = {K2_30475, P14_30476, Value(0.6), Value((num(G16_30479) - 1.4)), Value(n3_30481)}; call(G.storehouse_3068, undefined, t59668, uint32_t(5)); });
} else {
(void)f3557(K2_30475, P14_30476, 0.2, (num(G16_30479) - 0.5), n3_30481, X_30480);
}
}
return undefined;
}
// lanterngate 96583
Value f3581(Value K_30628, Value i_30629, Value T4_30630) { Globals& G = *now_; 
Value P14_30631 = ({ const Value t60194[] = {K_30628, T4_30630}; call(G.at6_3069, undefined, t60194, uint32_t(2)); }); Value s2_30632 = get(i_30629, NM(106), SITE(37327));
(void)f3548(K_30628, P14_30631, 0.0, 11.6, made(SHAPE(554), {Value(1.0), TX(2310), TX(2311), s2_30632}));
for (Walk t60195(listed({Value((-1.0)), Value(1.0)})); t60195.next();) { Value d_30634 = t60195.now();
{
(void)({ const Value t60196[] = {K_30628, P14_30631, Value((num(d_30634) * 9.0)), Value(2.4)}; call(G.lantern_3063, undefined, t60196, uint32_t(4)); });
}
}
Value t_30633 = ({ const Value t60197[] = {K_30628}; call(G.hourOf_2951, undefined, t60197, uint32_t(1)); });
if ((less(t_30633, Value(6.0), 1) && less(t_30633, Value(22.0), 0))) {
{
{ double e_30635 = 0.0;
for (; (e_30635 < 5.0); (e_30635 = (e_30635 + 1.0))) {
(void)({ const Value t60199[] = {K_30628, get(i_30629, NM(77), SITE(37328)), Value(({ double t60200 = (num(get(i_30629, NM(108), SITE(37329))) - 0.7); (t60200 - (0.2 * Jmod(e_30635, 3.0))); })), Value(({ double t60201 = (num(s2_30632) * 5.0); (t60201 + e_30635); })), Value(24.0), Value((0.7 + (0.1 * e_30635))), ((Jmod(e_30635, 3.0) == 0.0) ? made(SHAPE(553), {TX(2312)}) : Value(object()))}; call(G.goes_3073, undefined, t60199, uint32_t(7)); });
} }
(void)({ const Value t60202[] = {K_30628, add(get(i_30629, NM(77), SITE(37330)), Value(7.0)), Value((num(get(i_30629, NM(108), SITE(37331))) - 0.7)), Value(2.0), s2_30632, Value(5.0), made(SHAPE(104), {TX(624)})}; call(G.crowd_3071, undefined, t60202, uint32_t(7)); });
}
}
return undefined;
}
Value w3581(const Call& c) { (void)c;  return Value(f3581(c[0], c[1], c[2])); }
// hut7 96971
Value f3610(Value K_30918, Value x_30919, Value y_30920, Value m3_30921, Value o_30922) { Globals& G = *now_; 
double s2_30923 = std::fabs(({ double t61101 = (num(get(o_30922, NM(110), SITE(37760))) * 7.0); (t61101 + (num(get(o_30922, NM(115), SITE(37761))) * 3.0)); })); Value P14_30925 = ({ const Value t61102[] = {K_30918, x_30919, y_30920, m3_30921, ({ const Value t61103 = K_30918; ({ const Value t61104[] = {get(K_30918, NM(48), SITE(37762)), Value(0.5)}; invoke(t61103, NM(233), SITE(37763), t61104, uint32_t(2)); }); })}; call(G.pen6_2953, undefined, t61102, uint32_t(5)); }); bool snow2_30927 = (equal(get(({ const Value t61105 = get(K_30918, NM(119), SITE(37764)); ({ const Value t61106[] = {get(o_30922, NM(83), SITE(37765))}; invoke(t61105, NM(53), SITE(37766), t61106, uint32_t(1)); }); }), NM(376), SITE(37767)), TX(2355)) && less(f3611(1.0, s2_30923), Value(0.6), 0)); double w_30928 = (11.0 + (4.0 * num(f3611(2.0, s2_30923)))); bool white2_30929 = less(get(K_30918, NM(332), SITE(37768)), Value(0.3), 1);
(void)({ const double t61107 = 0.7; set(get(K_30918, NM(128), SITE(37769)), NM(162), Value(t61107), SITE(37770)); t61107; });
(void)({ const Value t61108 = P14_30925; ({ const Value t61109[] = {Value(((-w_30928) / 2.0)), Value(0.0), Value(w_30928), Value(3.2), f3612(G.PLASTER3_3059, K_30918, o_30922)}; invoke(t61108, NM(82), SITE(37771), t61109, uint32_t(5)); }); });
(void)({ const Value t61110 = P14_30925; ({ const Value t61111[] = {Value(((-w_30928) / 2.0)), Value(0.0), Value(w_30928), Value(1.1), f3612(element(G.WOOD4_3058, Jmod(s2_30923, 3.0)), K_30918, o_30922)}; invoke(t61110, NM(82), SITE(37772), t61111, uint32_t(5)); }); });
Value col_30930 = f3612((white2_30929 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_30927 ? G.THATCH2_3084 : ({ Value t61112 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t61112, double(i32((num(f3611(3.0, s2_30923)) * 4.0)) | i32(0.0))); }))), K_30918, o_30922);
if (snow2_30927) {
(void)({ const Value t61113 = P14_30925; ({ const Value t61114[] = {listed({listed({Value((((-w_30928) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_30928) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_30928 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_30928 / 2.0) + 0.8)), Value(2.8)})}), col_30930}; invoke(t61113, NM(245), SITE(37773), t61114, uint32_t(2)); }); });
} else {
(void)({ const Value t61115[] = {K_30918, P14_30925, Value(0.0), Value(w_30928), Value(3.1), Value(3.2), col_30930, made(SHAPE(543), {Value(1.0), Value(true), Value(false)})}; call(G.roof2_2971, undefined, t61115, uint32_t(8)); });
}
if (truthy(get(o_30922, NM(30), SITE(37774)))) {
{
(void)({ const Value t61116 = P14_30925; ({ const Value t61117[] = {Value(((w_30928 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3612(listed({Value(232.0), Value(230.0), Value(222.0)}), K_30918, o_30922)}; invoke(t61116, NM(82), SITE(37775), t61117, uint32_t(5)); }); });
(void)({ const Value t61118 = P14_30925; ({ const Value t61119[] = {listed({listed({Value(((w_30928 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_30928 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_30928 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_30928 / 2.0) + 7.4)), Value(4.1)})}), f3612((white2_30929 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K_30918, o_30922)}; invoke(t61118, NM(245), SITE(37776), t61119, uint32_t(2)); }); });
(void)({ const Value t61120 = P14_30925; ({ const Value t61121[] = {Value((((-w_30928) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3612(listed({Value(130.0), Value(120.0), Value(108.0)}), K_30918, o_30922)}; invoke(t61120, NM(82), SITE(37777), t61121, uint32_t(5)); }); });
}
}
if (less(get(o_30922, NM(204), SITE(37778)), Value(0.02), 1)) {
{
(void)({ Value t61125 = get(K_30918, NM(128), SITE(37781)); ({ const Value t61124 = ({ const Value t61122 = K_30918; ({ const Value t61123[] = {G.WARM22_2943, get(o_30922, NM(204), SITE(37779))}; invoke(t61122, NM(233), SITE(37780), t61123, uint32_t(2)); }); }); set(t61125, NM(25), t61124, SITE(37782)); t61124; }); });
(void)({ const Value t61126 = get(K_30918, NM(128), SITE(37783)); ({ const Value t61127[] = {({ const Value t61128 = P14_30925; ({ const Value t61129[] = {Value(((-w_30928) * 0.3))}; invoke(t61128, NM(83), SITE(37784), t61129, uint32_t(1)); }); }), ({ const Value t61130 = P14_30925; ({ const Value t61131[] = {Value(2.4)}; invoke(t61130, NM(241), SITE(37785), t61131, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_30921)))), Value(Jmax(1.2, (1.1 * num(m3_30921))))}; invoke(t61126, NM(44), SITE(37786), t61127, uint32_t(4)); }); });
(void)({ const Value t61132 = get(K_30918, NM(128), SITE(37787)); ({ const Value t61133[] = {({ const Value t61134 = P14_30925; ({ const Value t61135[] = {Value((w_30928 * 0.1))}; invoke(t61134, NM(83), SITE(37788), t61135, uint32_t(1)); }); }), ({ const Value t61136 = P14_30925; ({ const Value t61137[] = {Value(2.4)}; invoke(t61136, NM(241), SITE(37789), t61137, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_30921)))), Value(Jmax(1.2, (1.1 * num(m3_30921))))}; invoke(t61132, NM(44), SITE(37790), t61133, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3610(const Call& c) { (void)c;  return Value(f3610(c[0], c[1], c[2], c[3], c[4])); }
// koinobori 97009
Value f3615(Value K_30944, Value P14_30945, double a2_30946, double h4_30947, Value s2_30948) { Globals& G = *now_; 
Value f3_30949 = ({ const Value t61189[] = {K_30944}; call(G.near6_2235, undefined, t61189, uint32_t(1)); }); Value w_30950 = ({ const Value t61190[] = {Value((num(({ const Value t61191 = get(get(K_30944, NM(120), SITE(37810)), NM(273), SITE(37811)); truthy(t61191) ? t61191 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_220, undefined, t61190, uint32_t(3)); }); Value wheel5_30951 = ({ const Value t61192 = K_30944; ({ const Value t61193[] = {add(TX(2357), Value(Jmod(num(s2_30948), 9.0))), Value((0.6 + (num(w_30950) * 4.0)))}; invoke(t61192, NM(363), SITE(37812), t61193, uint32_t(2)); }); });
(void)({ const Value t61194 = P14_30945; ({ const Value t61195[] = {listed({listed({listed({Value(a2_30946), Value(0.0)}), listed({Value(a2_30946), Value(h4_30947)})})}), ({ const Value t61196[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_30949, undefined, t61196, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_30945, NM(235), SITE(37813))))))}; invoke(t61194, NM(246), SITE(37814), t61195, uint32_t(3)); }); });
(void)({ const Value t61197 = P14_30945; ({ const Value t61198[] = {({ const Value t61199 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61200[] = {Value(function(w3616, "", 1, {Value(a2_30946), wheel5_30951, Value(h4_30947)}, 2))}; invoke(t61199, NM(16), SITE(37815), t61200, uint32_t(1)); }); }), ({ const Value t61201[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_30949, undefined, t61201, uint32_t(1)); }), Value(1.0)}; invoke(t61197, NM(246), SITE(37816), t61198, uint32_t(3)); }); });
(void)({ const Value t61202 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t61203[] = {Value(function(w3617, "", 2, {Value(h4_30947), w_30950, K_30944, s2_30948, Value(a2_30946), P14_30945, f3_30949}, 2))}; invoke(t61202, NM(21), SITE(37817), t61203, uint32_t(1)); }); });
return undefined;
}
// strollers 98206
Value f3636(Value K_31101) { Globals& G = *now_; 
Value t_31102 = ({ const Value t61550[] = {K_31101}; call(G.hourOf_2951, undefined, t61550, uint32_t(1)); }); double G16_31103 = 3.6; const Value t61551 = K_31101; needObject(t61551); Value c2_31104 = get(t61551, NM(128), SITE(38012)); Value world_31105 = get(t61551, NM(119), SITE(38013)); Value d_31106 = ({ const Value t61552[] = {K_31101}; call(G.dayOf2_2950, undefined, t61552, uint32_t(1)); }); bool dress8_31107 = less(get(get(K_31101, NM(120), SITE(38014)), NM(103), SITE(38015)), Value(0.1), 0);
double any2_31108 = 0.0;
for (Walk t61553(listed({get(K_31101, NM(117), SITE(38016)), get(K_31101, NM(77), SITE(38017)), get(K_31101, NM(118), SITE(38018))})); t61553.next();) { Value X_31109 = t61553.now();
if (truthy(({ Value t61558 = G.CROWD_3124; element(t61558, ({ Value t61555; t61555 = ({ const Value t61557 = ({ const Value t61556[] = {K_31101, X_31109}; call(G.lookAt2_3019, undefined, t61556, uint32_t(2)); }); if (t61557.none()) goto L61554; get(t61557, NM(91), SITE(38019)); }); L61554: t61555; })); }))) {
(void)(any2_31108 = 1.0);
}
}
if (!truthy(any2_31108)) {
return undefined;
}
{ double row7_31110 = 0.0;
for (; (row7_31110 < 3.0); (row7_31110 = (row7_31110 + 1.0))) {
{ double i_31111 = std::floor(((num(get(K_31101, NM(117), SITE(38020))) - 26.0) / G16_31103)); double e_31112 = std::ceil((num(add(get(K_31101, NM(118), SITE(38021)), Value(26.0))) / G16_31103));
for (; (i_31111 <= e_31112); (i_31111 = (i_31111 + 1.0))) {
{
double s2_31113 = ({ double t61561 = (i_31111 * 3.0); (t61561 + row7_31110); }); Value h4_31114 = ({ const Value t61562[] = {Value(s2_31113), Value(71.0)}; call(G.hash_224, undefined, t61562, uint32_t(2)); }); double X02_31115 = (num(({ double t61564 = i_31111; add(Value(t61564), ({ const Value t61563[] = {Value(s2_31113), Value(72.0)}; call(G.hash_224, undefined, t61563, uint32_t(2)); })); })) * G16_31103); Value look7_31116 = ({ Value t61566; t61566 = ({ const Value t61568 = ({ const Value t61567[] = {K_31101, Value(X02_31115)}; call(G.lookAt2_3019, undefined, t61567, uint32_t(2)); }); if (t61568.none()) goto L61565; get(t61568, NM(91), SITE(38022)); }); L61565: t61566; }); Value n3_31117 = element(G.CROWD_3124, look7_31116);
if (!truthy(n3_31117)) {
continue;
}
Value on13_31118 = ({ const Value t61569[] = {Value((((({ double t61574 = (num(n3_31117) * num(({ const Value t61571 = ({ const Value t61570 = element(G.BUSY_3126, look7_31116); truthy(t61570) ? t61570 : G.DAYTIME_3127; }); ({ const Value t61572[] = {t_31102}; call(t61571, undefined, t61572, uint32_t(1)); }); }))); (t61574 * (1.0 - (0.45 * num(({ const Value t61573[] = {Value((num(get(get(K_31101, NM(120), SITE(38023)), NM(103), SITE(38024))) * 2.0))}; call(G.clamp4_220, undefined, t61573, uint32_t(1)); }))))); }) * 0.62) - num(h4_31114)) * 45.0))}; call(G.clamp4_220, undefined, t61569, uint32_t(1)); });
if ((((((less(on13_31118, Value(0.02), 0) || less(({ const Value t61575 = world_31105; ({ const Value t61576[] = {Value((X02_31115 - 24.0))}; invoke(t61575, NM(401), SITE(38025), t61576, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t61577 = world_31105; ({ const Value t61578[] = {Value(X02_31115)}; invoke(t61577, NM(401), SITE(38026), t61578, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t61579 = world_31105; ({ const Value t61580[] = {Value((X02_31115 + 24.0))}; invoke(t61579, NM(401), SITE(38027), t61580, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t61582; t61582 = ({ const Value t61584 = ({ const Value t61583[] = {K_31101, Value((X02_31115 - 25.0))}; call(G.lookAt2_3019, undefined, t61583, uint32_t(2)); }); if (t61584.none()) goto L61581; get(t61584, NM(91), SITE(38028)); }); L61581: t61582; }))) || !truthy(({ Value t61586; t61586 = ({ const Value t61588 = ({ const Value t61587[] = {K_31101, Value((X02_31115 + 25.0))}; call(G.lookAt2_3019, undefined, t61587, uint32_t(2)); }); if (t61588.none()) goto L61585; get(t61588, NM(91), SITE(38029)); }); L61585: t61586; })))) {
continue;
}
double dir_31119 = (less(({ const Value t61589[] = {Value(s2_31113), Value(73.0)}; call(G.hash_224, undefined, t61589, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still12_31120 = less(({ const Value t61590[] = {Value(s2_31113), Value(74.0)}; call(G.hash_224, undefined, t61590, uint32_t(2)); }), Value(0.14), 0); const Value t61594 = listOf((still12_31120 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t61591[] = {get(K_31101, NM(123), SITE(38030)), Value((0.8 + (0.75 * num(({ const Value t61592[] = {Value(s2_31113), Value(75.0)}; call(G.hash_224, undefined, t61592, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t61593[] = {Value(s2_31113), Value(76.0)}; call(G.hash_224, undefined, t61593, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3013, undefined, t61591, uint32_t(5)); }))); Value u_31121 = element(t61594, 0.0); Value a2_31122 = element(t61594, 1.0);
if (((num(a2_31122) * num(on13_31118)) < 0.03)) {
continue;
}
Value g_31123 = get(c2_31104, NM(45), SITE(38031)); double z_31124 = ({ double t61596 = (46.2 - (row7_31110 * 1.35)); (t61596 + (0.5 * num(({ const Value t61595[] = {Value(s2_31113), Value(77.0)}; call(G.hash_224, undefined, t61595, uint32_t(2)); })))); }); double X_31125 = (X02_31115 + (dir_31119 * num(u_31121))); bool pair3_31126 = (!still12_31120 && less(({ const Value t61597[] = {Value(s2_31113), Value(78.0)}; call(G.hash_224, undefined, t61597, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t61598 = ((num(g_31123) * num(a2_31122)) * num(on13_31118)); set(c2_31104, NM(45), Value(t61598), SITE(38032)); t61598; });

if (pair3_31126) {
(void)f3637((X_31125 - (dir_31119 * 0.75)), (s2_31113 + 50021.0), still12_31120, u_31121, look7_31116, dress8_31107, t_31102, K_31101, z_31124, d_31106, dir_31119);
}
(void)f3637(X_31125, s2_31113, still12_31120, u_31121, look7_31116, dress8_31107, t_31102, K_31101, z_31124, d_31106, dir_31119);
(void)({ const Value t61599 = g_31123; set(c2_31104, NM(45), t61599, SITE(38033)); t61599; });
}
} }
} }
return undefined;
}
// plot2 100903
Value f3651(Value sc_31258, Value X_31259, Value n3_31260, Value side7_31261) { Globals& G = *now_; 
Value w_31262 = get(sc_31258, NM(4), SITE(38160)); Value id_31263 = get(get(w_31262, NM(78), SITE(38161)), NM(49), SITE(38162)); Value T4_31264 = element(G.PLOTS_3202, id_31263); Value W8_31265 = ({ Value t61872; t61872 = ({ const Value t61873 = T4_31264; if (t61873.none()) goto L61871; element(t61873, element(G.Z4_3199, n3_31260)); }); L61871: t61872; });
if (((!truthy(W8_31265) || less(element(G.Z4_3199, n3_31260), Value(900.0), 1)) || less(({ const Value t61874 = w_31262; ({ const Value t61875[] = {X_31259, Value(function(w3652, "", 1, {}, 2))}; invoke(t61874, NM(302), SITE(38163), t61875, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_31266 = equal(id_31263, TX(70)); double k_31267 = (less(side7_31261, Value(0.0), 1) ? G.OTHER_3200 : 0.0); Value sd_31268 = get(w_31262, NM(106), SITE(38164));
Box* i_31269 = box(Value(std::floor((num(X_31259) / num(W8_31265)))));
if (less(({ const Value t61876[] = {w_31262, i_31269->v, W8_31265, n3_31260, Value(asia2_31266), Value(k_31267)}; call(G.cross2_3205, undefined, t61876, uint32_t(6)); }), X_31259, 1)) {
(i_31269->v = Value((num(i_31269->v) - 1.0)));
}

Value a2_31271 = ({ const Value t61877[] = {w_31262, i_31269->v, W8_31265, n3_31260, Value(asia2_31266), Value(k_31267)}; call(G.cross2_3205, undefined, t61877, uint32_t(6)); }); Value b_31272 = ({ const Value t61878[] = {w_31262, add(i_31269->v, Value(1.0)), W8_31265, n3_31260, Value(asia2_31266), Value(k_31267)}; call(G.cross2_3205, undefined, t61878, uint32_t(6)); });
if ((less(f3653(0.0, sd_31268, asia2_31266, i_31269, k_31267, n3_31260), Value((asia2_31266 ? 0.93 : 0.9)), 1) || less(({ const Value t61879 = get(sc_31258, NM(78), SITE(38165)); ({ const Value t61880[] = {X_31259, element(G.Z4_3199, n3_31260)}; invoke(t61879, NM(306), SITE(38166), t61880, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t61884 = listOf(({ const Value t61881 = (asia2_31266 ? G.crop_6267 : G.crop2_2956); ({ const Value t61882[] = {({ Value t61883 = get(sc_31258, NM(333), SITE(38167)); add(t61883, Value(((num(f3653(1.0, sd_31268, asia2_31266, i_31269, k_31267, n3_31260)) - 0.5) * (asia2_31266 ? 34.0 : 16.0)))); })}; call(t61881, undefined, t61882, uint32_t(1)); }); })); Value c2_31273 = element(t61884, 0.0); Value u_31274 = element(t61884, 1.0);
if ((!asia2_31266 && less(f3653(7.0, sd_31268, asia2_31266, i_31269, k_31267, n3_31260), Value(0.1), 0))) {
(void)(c2_31273 = TX(2203));
}
Value q2_31275 = (equal(c2_31273, TX(2203)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_31273, TX(57)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_31273, TX(36)) ? ({ const Value t61885[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_31274))))}; call(G.mixc5_3201, undefined, t61885, uint32_t(3)); }) : (equal(c2_31273, TX(43)) ? (asia2_31266 ? ({ const Value t61886[] = {({ const Value t61887[] = {listed({Value(134.0), Value(162.0), Value(66.0)}), listed({Value(84.0), Value(132.0), Value(52.0)}), u_31274}; call(G.mixc5_3201, undefined, t61887, uint32_t(3)); }), listed({Value(120.0), Value(150.0), Value(60.0)}), Value((num(f3653(3.0, sd_31268, asia2_31266, i_31269, k_31267, n3_31260)) * 0.5))}; call(G.mixc5_3201, undefined, t61886, uint32_t(3)); }) : ({ const Value t61888[] = {({ const Value t61889[] = {listed({Value(124.0), Value(164.0), Value(66.0)}), listed({Value(78.0), Value(128.0), Value(50.0)}), ({ const Value t61890[] = {u_31274, Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t61890, uint32_t(3)); })}; call(G.mixc5_3201, undefined, t61889, uint32_t(3)); }), listed({Value(142.0), Value(156.0), Value(66.0)}), Value(({ double t61892 = (num(({ const Value t61891[] = {u_31274, Value(0.7), Value(1.0)}; call(G.ease_223, undefined, t61891, uint32_t(3)); })) * 0.7); (t61892 + (num(f3653(3.0, sd_31268, asia2_31266, i_31269, k_31267, n3_31260)) * 0.12)); }))}; call(G.mixc5_3201, undefined, t61888, uint32_t(3)); })) : (equal(c2_31273, TX(1983)) ? (asia2_31266 ? ({ const Value t61893[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t61894[] = {add(u_31274, Value((0.3 * (num(f3653(3.0, sd_31268, asia2_31266, i_31269, k_31267, n3_31260)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_223, undefined, t61894, uint32_t(3)); })}; call(G.mixc5_3201, undefined, t61893, uint32_t(3)); }) : ({ const Value t61895[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t61896[] = {add(u_31274, Value((0.3 * (num(f3653(3.0, sd_31268, asia2_31266, i_31269, k_31267, n3_31260)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t61896, uint32_t(3)); })}; call(G.mixc5_3201, undefined, t61895, uint32_t(3)); })) : (asia2_31266 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t61897[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3653(4.0, sd_31268, asia2_31266, i_31269, k_31267, n3_31260)}; call(G.mixc5_3201, undefined, t61897, uint32_t(3)); })))))));
return listed({(asia2_31266 ? ({ const Value t61898 = sc_31258; ({ const Value t61899[] = {f742(q2_31275, undefined)}; invoke(t61898, NM(350), SITE(38168), t61899, uint32_t(1)); }); }) : f742(q2_31275, undefined)), Value((equal(c2_31273, TX(57)) && less(get(sc_31258, NM(332), SITE(38169)), Value(0.35), 0))), a2_31271, b_31272});
}
// function 101074
Value w3683(const Call& c) { (void)c;     Value R4_31519 = c[0]; 
return get(R4_31519, NM(86), SITE(38326));
}
// free4 102191
bool f3761(Value e_32158, Value s2_32159, Value list5_31895) { 
return !truthy(({ const Value t63315 = list5_31895; ({ const Value t63316[] = {Value(function(w3762, "", 1, {e_32158, s2_32159}, 2))}; invoke(t63315, NM(55), SITE(38867), t63316, uint32_t(1)); }); }));
}
// drop 102293
double f3767(Value w_32235, Value land_32236, Value X_32237, Value z_32238, Value side7_32239) { Globals& G = *now_; 
Value b_32240 = ({ const Value t63333[] = {w_32235, X_32237}; call(G.at8_3282, undefined, t63333, uint32_t(2)); });
if (!truthy(b_32240)) {
return 0.0;
}
double e_32241 = ({ double t63334 = (num(X_32237) - num(get(b_32240, NM(77), SITE(38877)))); Jmin(t63334, (num(get(b_32240, NM(75), SITE(38878))) - num(X_32237))); });
return ({ Value t63340 = ({ const Value t63335 = land_32236; ({ const Value t63336[] = {X_32237, z_32238, side7_32239}; invoke(t63335, NM(306), SITE(38879), t63336, uint32_t(3)); }); }); Jmax(num(t63340), ((e_32241 < 2.0) ? 0.0 : ({ double t63339 = ({ Value t63337 = get(b_32240, NM(451), SITE(38880)); Jmin(num(t63337), (G.HEAD2_3280 + ((e_32241 - 2.0) * 0.62))); }); (t63339 * (1.0 - num(({ const Value t63338[] = {Value(std::fabs((num(z_32238) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_223, undefined, t63338, uint32_t(3)); })))); }))); });
}
// crane2 104614
Value f3820(Value K_32619, Value X_32620, double d_32621) { Globals& G = *now_; 
Value c2_32622 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_32623 = ({ const Value t63880[] = {c2_32622, Value(0.84)}; call(G.dim6_3304, undefined, t63880, uint32_t(2)); });
for (Walk t63881(listed({Value(0.0), Value(16.0)})); t63881.next();) { Value e_32624 = t63881.now();
{
(void)({ const Value t63882 = K_32619; ({ const Value t63883[] = {add(X_32620, e_32624), add(add(X_32620, e_32624), Value(1.2)), Value(d_32621), Value((d_32621 + 1.2)), Value(0.0), Value(30.0), c2_32622}; invoke(t63882, NM(82), SITE(39194), t63883, uint32_t(7)); }); });
(void)({ const Value t63884 = K_32619; ({ const Value t63885[] = {add(X_32620, e_32624), add(add(X_32620, e_32624), Value(1.2)), Value((d_32621 + 16.0)), Value((d_32621 + 17.2)), Value(0.0), Value(30.0), c22_32623}; invoke(t63884, NM(82), SITE(39195), t63885, uint32_t(7)); }); });
(void)({ const Value t63886 = K_32619; ({ const Value t63887[] = {Value((num(add(X_32620, e_32624)) - 0.4)), add(add(X_32620, e_32624), Value(1.6)), Value((d_32621 - 0.6)), Value((d_32621 + 1.8)), Value(0.0), Value(1.1), get(G.C2_3305, NM(203), SITE(39196))}; invoke(t63886, NM(82), SITE(39197), t63887, uint32_t(7)); }); });
}
}
(void)({ const Value t63888 = K_32619; ({ const Value t63889[] = {X_32620, add(X_32620, Value(17.2)), Value(10.0), Value(11.4), Value(d_32621), c2_32622}; invoke(t63888, NM(341), SITE(39198), t63889, uint32_t(6)); }); });
(void)({ const Value t63890 = K_32619; ({ const Value t63891[] = {X_32620, add(X_32620, Value(17.2)), Value(28.6), Value(30.4), Value(d_32621), c2_32622}; invoke(t63890, NM(341), SITE(39199), t63891, uint32_t(6)); }); });
(void)({ const Value t63892 = K_32619; ({ const Value t63893[] = {add(X_32620, Value(1.2)), Value(11.4), Value((d_32621 + 0.1)), add(X_32620, Value(16.0)), Value(28.0), Value((d_32621 + 0.1)), Value(0.5), c22_32623}; invoke(t63892, NM(576), SITE(39200), t63893, uint32_t(8)); }); });
(void)({ const Value t63894 = K_32619; ({ const Value t63895[] = {add(X_32620, Value(6.6)), add(X_32620, Value(8.0)), Value((d_32621 - 6.0)), Value((d_32621 + 34.0)), Value(30.4), Value(32.0), c2_32622}; invoke(t63894, NM(82), SITE(39201), t63895, uint32_t(7)); }); });
(void)({ const Value t63896 = K_32619; ({ const Value t63897[] = {add(X_32620, Value(9.2)), add(X_32620, Value(10.6)), Value((d_32621 - 6.0)), Value((d_32621 + 34.0)), Value(30.4), Value(32.0), c2_32622}; invoke(t63896, NM(82), SITE(39202), t63897, uint32_t(7)); }); });
(void)({ const Value t63898 = K_32619; ({ const Value t63899[] = {add(X_32620, Value(7.0)), Value(32.0), Value(d_32621), add(X_32620, Value(8.4)), Value(42.0), Value((d_32621 + 8.0)), Value(0.5), c22_32623}; invoke(t63898, NM(576), SITE(39203), t63899, uint32_t(8)); }); });
(void)({ const Value t63900 = K_32619; ({ const Value t63901[] = {add(X_32620, Value(6.8)), add(X_32620, Value(10.4)), Value((d_32621 + 2.0)), Value((d_32621 + 6.0)), Value(27.0), Value(29.4), get(G.C2_3305, NM(332), SITE(39204))}; invoke(t63900, NM(82), SITE(39205), t63901, uint32_t(7)); }); });
(void)({ const Value t63902 = K_32619; ({ const Value t63903[] = {add(X_32620, Value(7.2)), add(X_32620, Value(10.0)), Value(27.6), Value(28.8), Value((d_32621 + 1.96)), get(G.C2_3305, NM(266), SITE(39206))}; invoke(t63902, NM(341), SITE(39207), t63903, uint32_t(6)); }); });
(void)({ const Value t63904 = K_32619; ({ const Value t63905[] = {add(X_32620, Value(8.0)), add(X_32620, Value(8.4)), Value(41.6), Value(42.0), Value((d_32621 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t63904, NM(341), SITE(39208), t63905, uint32_t(7)); }); });
{ double i_32625 = 0.0;
for (; (i_32625 < 3.0); (i_32625 = (i_32625 + 1.0))) {
(void)({ const Value t63907 = K_32619; ({ const Value t63908[] = {add(X_32620, Value(2.4)), Value((d_32621 + 3.0)), Value((i_32625 * 2.6)), ({ const Value t63909 = K_32619; ({ const Value t63910[] = {G.BOXES2_3307}; invoke(t63909, NM(919), SITE(39209), t63910, uint32_t(1)); }); })}; invoke(t63907, NM(1699), SITE(39210), t63908, uint32_t(4)); }); });
} }
return undefined;
}
// function 104723
Value w3839(const Call& c) { (void)c;   const Value X_32722 = c.fn->held_()[0]; const double n3_32730 = num(c.fn->held_()[1]); const double e_32732 = num(c.fn->held_()[2]); const Value h4_32727 = c.fn->held_()[3]; const Value o_32724 = c.fn->held_()[4]; const double w_32725 = num(c.fn->held_()[5]); const bool whole3_32729 = truthy(c.fn->held_()[6]);  Value u_32742 = c[0]; Value k_32743 = c[1]; 
return listed({({ Value t64099 = add(X_32722, u_32742); add(t64099, Value((equal(k_32743, Value(n3_32730)) ? (-e_32732) : (truthy(k_32743) ? (0.2 * (num(({ const Value t64098[] = {Value(94.0), k_32743}; call(h4_32727, undefined, t64098, uint32_t(2)); })) - 0.5)) : (e_32732 * 0.5))))); }), ({ Value t64100 = add(o_32724, Value(w_32725)); add(t64100, Value(f3837(k_32743, 1.0, whole3_32729, h4_32727, w_32725))); })});
}
// island 108272
Value f4101(Value f3_34381, Value at14_34382, Value t_34383, Value V3_34384) { Globals& G = *now_; 
double n3_34385 = 36.0; double cx_34386 = (num(({ Value t66834 = get(f3_34381, NM(222), SITE(41372)); add(t66834, get(f3_34381, NM(223), SITE(41373))); })) / 2.0); double cb_34387 = (num(({ Value t66835 = get(f3_34381, NM(1715), SITE(41374)); add(t66835, get(f3_34381, NM(1716), SITE(41375))); })) / 2.0); Value soil_34388 = ({ const Value t66836 = get(t_34383, NM(78), SITE(41376)); ({ const Value t66837[] = {Value(function(w4102, "", 2, {t_34383}, 2))}; invoke(t66836, NM(16), SITE(41377), t66837, uint32_t(1)); }); }); Value up6_34389 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_34390 = listed({Value(0.0), Value(0.0)});
Value top2_34392 = f4103(11.0, 0.0, n3_34385, cx_34386, at14_34382, f3_34381, cb_34387); Value foot8_34393 = f4103(14.0, (-1.6), n3_34385, cx_34386, at14_34382, f3_34381, cb_34387); Value m3_34394 = ({ const Value t66838[] = {Value(cx_34386), Value(0.0), Value(cb_34387)}; call(at14_34382, undefined, t66838, uint32_t(3)); });
{ double e_34405 = 0.0;
for (; (e_34405 < n3_34385); (e_34405 = (e_34405 + 1.0))) {
{
double g_34406 = Jmod((e_34405 + 1.0), n3_34385);
for (Walk t66840(listed({m3_34394, element(top2_34392, e_34405), element(top2_34392, g_34406)})); t66840.next();) { Value p_34407 = t66840.now();
(void)({ const Value t66841 = V3_34384; ({ const Value t66842[] = {p_34407, no_34390, get(t_34383, NM(78), SITE(41378)), Value(G.PLAIN4_3428), up6_34389}; invoke(t66841, NM(448), SITE(41379), t66842, uint32_t(5)); }); });
}
for (Walk t66843(listed({element(top2_34392, e_34405), element(foot8_34393, e_34405), element(foot8_34393, g_34406), element(top2_34392, e_34405), element(foot8_34393, g_34406), element(top2_34392, g_34406)})); t66843.next();) { Value p_34408 = t66843.now();
(void)({ const Value t66844 = V3_34384; ({ const Value t66845[] = {p_34408, no_34390, soil_34388, Value(G.PLAIN4_3428), up6_34389}; invoke(t66844, NM(448), SITE(41380), t66845, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// made 109354
Value w4163(const Call& c) { (void)c;      
return TX(38);
}
// function 113101
Value w4394(const Call& c) { (void)c;     Value v_36166 = c[0]; 
return Value((num(v_36166) * 0.5));
}
// quad2 113568
Value f4494(Value q2_36680, Value f3_36681, double k_36682, double md_36683, Value n4_36684, Value put6_36142, Value V3_36141, Value len2_36103) { 
for (Walk t70993(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t70993.next();) { Value i_36685 = t70993.now();
(void)({ Value t70995 = element(q2_36680, i_36685); f4420(t70995, ({ const Value t70994[] = {element(q2_36680, i_36685)}; call(f3_36681, undefined, t70994, uint32_t(1)); }), Value(k_36682), Value(md_36683), n4_36684, V3_36141, len2_36103); });
}
return undefined;
}
// function 113931
Value w4550(const Call& c) { (void)c;     Value p_37066 = c[0]; 
return element(p_37066, 0.0);
}
// function 114080
Value w4572(const Call& c) { (void)c;   const Value q2_37141 = c.fn->held_()[0]; const Value P14_37157 = c.fn->held_()[1];   
return ({ Value t71440; t71440 = ({ const Value t71441 = q2_37141; const Value t71442 = get(t71441, NM(644), SITE(44064)); if (t71442.none()) goto L71439; ({ const Value t71443[] = {P14_37157}; call(t71442, t71441, t71443, uint32_t(1)); }); }); L71439: t71440; });
}
// function 116154
Value w4590(const Call& c) { (void)c;     Value v_37230 = c[0]; 
return Value((num(v_37230) * 0.45));
}
// rename 141974
Value f4754(Value c2_38276, Value v_38277) { Globals& G = *now_; 
Value n3_38278 = call(G.all5_4340, undefined, nullptr, uint32_t(0)); Value t_38279 = ({ const Value t74045[] = {v_38277}; call(G.clean2_4341, undefined, t74045, uint32_t(1)); });
if ((!truthy(t_38279) || equal(t_38279, get(get(c2_38276, NM(1169), SITE(45581)), NM(64), SITE(45582))))) {
(void)eraseAt(n3_38278, get(c2_38276, NM(110), SITE(45583)));
} else {
(void)({ const Value t74046 = t_38279; put(n3_38278, get(c2_38276, NM(110), SITE(45584)), t74046); t74046; });
}
(void)({ const Value t74047 = G.store4_4336; ({ const Value t74048[] = {TX(2711), n3_38278}; invoke(t74047, NM(179), SITE(45585), t74048, uint32_t(2)); }); });
return ({ const Value t74049[] = {c2_38276}; call(G.called_4343, undefined, t74049, uint32_t(1)); });
}
// D9 142478
Value f4772(Value x2_38385, Value n3_38378, double hold4_38377) { 
Value o_38386 = ({ const Value t74290[] = {n3_38378}; construct(global(NM(424), SITE(45726)), t74290, uint32_t(1)); });
{ double i_38387 = 0.0;
for (; ({ double t74292 = i_38387; (t74292 < (num(n3_38378) - 3.0)); }); (i_38387 = (i_38387 + 1.0))) {
{
double e_38388 = (hold4_38377 * ({ double t74295 = ({ double t74294 = ({ Value t74293 = element(x2_38385, (i_38387 + 3.0)); (num(t74293) - (3.0 * num(element(x2_38385, (i_38387 + 2.0))))); }); (t74294 + (3.0 * num(element(x2_38385, (i_38387 + 1.0))))); }); (t74295 - num(element(x2_38385, i_38387))); }));
(void)({ const Value t74296 = o_38386; const Value t74297 = Value(i_38387); const Value t74298 = element(t74296, t74297); const double t74299 = (num(t74298) - e_38388); put(t74296, t74297, Value(t74299)); t74299; });
(void)({ const Value t74300 = o_38386; const Value t74301 = Value((i_38387 + 1.0)); const Value t74302 = element(t74300, t74301); const Value t74303 = add(t74302, Value((3.0 * e_38388))); put(t74300, t74301, t74303); t74303; });
(void)({ const Value t74304 = o_38386; const Value t74305 = Value((i_38387 + 2.0)); const Value t74306 = element(t74304, t74305); const double t74307 = (num(t74306) - (3.0 * e_38388)); put(t74304, t74305, Value(t74307)); t74307; });
(void)({ const Value t74308 = o_38386; const Value t74309 = Value((i_38387 + 3.0)); const Value t74310 = element(t74308, t74309); const Value t74311 = add(t74310, Value(e_38388)); put(t74308, t74309, t74311); t74311; });
}
} }
{ double i_38389 = 0.0;
for (; less(Value(i_38389), n3_38378, 0); (i_38389 = (i_38389 + 1.0))) {
(void)({ const Value t74313 = o_38386; const Value t74314 = Value(i_38389); const Value t74315 = element(t74313, t74314); const Value t74316 = add(t74315, element(x2_38385, i_38389)); put(t74313, t74314, t74316); t74316; });
} }
return o_38386;
}
// week2 151294
Value f4824(Value s2_38700, Box* stamp3_38568, Box* die2_38574, Box* own8_38569, Box* fell_38624, Box* note2_38561, Box* cap4_38586, Box* RIVALS2_38560, Box* he2_38584, Box* his2_38585, Box* a2_38582) { Globals& G = *now_; 
Value now4_38701 = ({ const Value t74769[] = {s2_38700}; call(stamp3_38568->v, undefined, t74769, uint32_t(1)); }); Value f3_38702 = get(s2_38700, NM(1925), SITE(46187)); Value d_38703 = get(f3_38702, NM(1928), SITE(46188));
if (truthy(d_38703)) {
{
Value D9_38707 = ({ Value t74770 = G.DOOMED_91; element(t74770, get(d_38703, NM(135), SITE(46189))); }); Value c2_38708 = ({ const Value t74771[] = {s2_38700, get(d_38703, NM(49), SITE(46190))}; call(own8_38569->v, undefined, t74771, uint32_t(2)); });
if (truthy(({ const Value t74776 = ({ const Value t74775 = ({ Value t74773; t74773 = ({ const Value t74774 = c2_38708; if (t74774.none()) goto L74772; get(t74774, NM(1928), SITE(46191)); }); L74772: t74773; }); !truthy(t74775) ? t74775 : Value(equal(get(d_38703, NM(1492), SITE(46192)), TX(662))); }); !truthy(t74776) ? t74776 : Value((less(get(c2_38708, NM(1839), SITE(46193)), Value(0.0), 2) || less(get(c2_38708, NM(1846), SITE(46194)), Value(0.0), 2))); }))) {
(void)f4817(s2_38700, c2_38708, TX(2787), stamp3_38568, note2_38561);
}
if ((!truthy(c2_38708) && !equal(get(d_38703, NM(1492), SITE(46195)), TX(2783)))) {
{
if ((equal(get(d_38703, NM(1492), SITE(46196)), TX(662)) || equal(get(d_38703, NM(1492), SITE(46197)), TX(2753)))) {
(void)f4818(s2_38700, get(d_38703, NM(135), SITE(46198)));
} else {
(void)({ const Value t74777 = null; set(f3_38702, NM(1928), t74777, SITE(46199)); t74777; });
}
}
} else {
if (equal(get(d_38703, NM(1492), SITE(46200)), TX(2753))) {
(void)({ const Value t74778 = made(SHAPE(702), {TX(2782), get(d_38703, NM(135), SITE(46201)), get(D9_38707, NM(1940), SITE(46202)), get(D9_38707, NM(1941), SITE(46203)), listed({TX(2788), TX(2789)}), listed({TX(2790), TX(2791)})}); set(s2_38700, NM(769), t74778, SITE(46204)); t74778; });
} else {
if (truthy(({ const bool t74779 = ((equal(get(d_38703, NM(1492), SITE(46205)), TX(2792)) && less(get(d_38703, NM(53), SITE(46206)), now4_38701, 2)) && !truthy(get(s2_38700, NM(769), SITE(46207)))); !t74779 ? Value(t74779) : f4911(s2_38700, own8_38569, stamp3_38568); }))) {
(void)({ const Value t74780 = made(SHAPE(702), {TX(2767), get(d_38703, NM(135), SITE(46208)), (equal(get(D9_38707, NM(1505), SITE(46209)), TX(2795)) ? TX(2793) : TX(2794)), get(D9_38707, NM(1942), SITE(46210)), listed({TX(2796), get(D9_38707, NM(1943), SITE(46211))}), listed({TX(2797), TX(2798)})}); set(s2_38700, NM(769), t74780, SITE(46212)); t74780; });
} else {
if ((equal(get(d_38703, NM(1492), SITE(46213)), TX(2783)) && less(get(d_38703, NM(53), SITE(46214)), now4_38701, 2))) {
{
Value l_38709 = ({ const Value t74783 = ({ const Value t74781 = global(NM(50), SITE(46215)); ({ const Value t74782[] = {get(s2_38700, NM(1944), SITE(46216))}; invoke(t74781, NM(1296), SITE(46217), t74782, uint32_t(1)); }); }); invoke(t74783, NM(637), SITE(46218), nullptr, uint32_t(0)); }); Value n3_38710 = ({ const Value t74788 = ({ Value t74785; t74785 = ({ const Value t74787 = element(l_38709, std::floor(({ Value t74786 = f4825(Value(5.0), die2_38574, s2_38700, now4_38701); (num(t74786) * num(lengthOf(l_38709, SITE(46219)))); }))); if (t74787.none()) goto L74784; get(t74787, NM(115), SITE(46220)); }); L74784: t74785; }); truthy(t74788) ? t74788 : TX(2799); });
(void)({ const Value t74789[] = {s2_38700, glue({TX(2800), n3_38710, TX(2762), ({ const Value t74790[] = {get(D9_38707, NM(140), SITE(46221))}; call(cap4_38586->v, undefined, t74790, uint32_t(1)); }), TX(197), get(D9_38707, NM(1945), SITE(46222)), TX(2801)})}; call(note2_38561->v, undefined, t74789, uint32_t(2)); });
(void)f4818(s2_38700, get(d_38703, NM(135), SITE(46223)));
}
}
}
}
}
}
}
Value t_38705 = ({ Value t74792; t74792 = ({ const Value t74793 = get(f3_38702, NM(1935), SITE(46224)); if (t74793.none()) goto L74791; ({ const Value t74794[] = {Value(function(w4826, "", 1, {now4_38701}, 2))}; invoke(t74793, NM(355), SITE(46225), t74794, uint32_t(1)); }); }); L74791: t74792; });
if (truthy(t_38705)) {
{
(void)({ const Value t74795[] = {s2_38700, ({ Value t74801 = get(({ Value t74796 = G.DOOMED_91; element(t74796, get(t_38705, NM(135), SITE(46226))); }), NM(1946), SITE(46227)); element(t74801, ({ const Value t74797 = t_38705; const double t74799 = num(get(t74797, NM(115), SITE(46228))); const double t74800 = (t74799 + 1.0); set(t74797, NM(115), Value(t74800), SITE(46229)); t74799; })); })}; call(note2_38561->v, undefined, t74795, uint32_t(2)); });
(void)({ const Value t74803 = ({ Value t74802 = add(now4_38701, Value(5.0)); add(t74802, Value(std::floor((num(f4825(Value(6.0), die2_38574, s2_38700, now4_38701)) * 6.0)))); }); set(t_38705, NM(53), t74803, SITE(46230)); t74803; });
}
}
if ((!truthy(get(s2_38700, NM(769), SITE(46231))) && less(now4_38701, Value(3.0), 1))) {
for (Keys t74804(G.KITS_90); t74804.next();) { Value k_38712 = t74804.now();
{
if (truthy(({ const Value t74811 = ({ const Value t74809 = element(f4859(s2_38700), k_38712); truthy(t74809) ? t74809 : Value(less(({ const Value t74808 = ({ Value t74806; t74806 = ({ const Value t74807 = get(f3_38702, NM(1937), SITE(46232)); if (t74807.none()) goto L74805; element(t74807, k_38712); }); L74805: t74806; }); truthy(t74808) ? t74808 : Value(0.0); }), now4_38701, 1)); }); truthy(t74811) ? t74811 : Value(({ Value t74810 = get(s2_38700, NM(64), SITE(46233)); less(t74810, Value((12.0 * num(get(element(G.KITS_90, k_38712), NM(1947), SITE(46234))))), 0); })); }))) {
continue;
}
Value mine5_38713 = ({ const Value t74812 = get(s2_38700, NM(1391), SITE(46235)); ({ const Value t74813[] = {Value(function(w4827, "", 1, {k_38712}, 2))}; invoke(t74812, NM(55), SITE(46236), t74813, uint32_t(1)); }); });
if (({ Value t74816 = f4825(get(element(G.KITS_90, k_38712), NM(6), SITE(46237)), die2_38574, s2_38700, now4_38701); less(t74816, Value((truthy(mine5_38713) ? 0.4 : (0.25 / num(lengthOf(({ const Value t74814 = global(NM(50), SITE(46238)); ({ const Value t74815[] = {G.KITS_90}; invoke(t74814, NM(442), SITE(46239), t74815, uint32_t(1)); }); }), SITE(46240)))))), 1); })) {
continue;
}
Value r_38714 = ({ const Value t74819 = ({ const Value t74817 = global(NM(50), SITE(46241)); ({ const Value t74818[] = {RIVALS2_38560->v}; invoke(t74817, NM(442), SITE(46242), t74818, uint32_t(1)); }); }); ({ const Value t74820[] = {Value(function(w4828, "", 1, {s2_38700}, 2))}; invoke(t74819, NM(52), SITE(46243), t74820, uint32_t(1)); }); }); Value ways2_38715 = ({ Arr* t74821 = array(4); t74821->push(TX(2420)); spread(t74821, (less(get(get(s2_38700, NM(1948), SITE(46244)), NM(1949), SITE(46245)), Value(0.0), 0) ? listed({TX(1136)}) : Value(array()))); spread(t74821, (truthy(lengthOf(get(s2_38700, NM(1391), SITE(46246)), SITE(46247))) ? listed({TX(204)}) : Value(array()))); spread(t74821, (truthy(lengthOf(r_38714, SITE(46248))) ? listed({TX(2802)}) : Value(array()))); Value{t74821}; }); Value w_38716 = element(ways2_38715, std::floor(({ Value t74822 = f4825(Value(9.0), die2_38574, s2_38700, now4_38701); (num(t74822) * num(lengthOf(ways2_38715, SITE(46249)))); }))); Value R3_38717 = element(RIVALS2_38560->v, element(r_38714, std::floor(({ Value t74823 = f4825(Value(11.0), die2_38574, s2_38700, now4_38701); (num(t74823) * num(lengthOf(r_38714, SITE(46250)))); })))); const Value t74824 = listOf(element(get(element(G.KITS_90, k_38712), NM(1895), SITE(46251)), w_38716)); Value title_38719 = element(t74824, 0.0); Value text2_38720 = element(t74824, 1.0);
(void)({ const Value t74826 = made(SHAPE(704), {TX(2763), k_38712, f4829(title_38719, R3_38717, he2_38584, his2_38585), f4829(text2_38720, R3_38717, he2_38584, his2_38585), listed({TX(2803), (truthy(mine5_38713) ? TX(2804) : glue({TX(2805), ({ const Value t74825[] = {get(element(G.KITS_90, k_38712), NM(6), SITE(46252))}; call(a2_38582->v, undefined, t74825, uint32_t(1)); }), TX(2801)}))}), listed({TX(2806), TX(2807)})}); set(s2_38700, NM(769), t74826, SITE(46253)); t74826; });
break;
}
}
}
return undefined;
}
Value w4824(const Call& c) { (void)c; Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_38574 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_38624 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_38560 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_38584 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_38585 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_38582 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f4824(c[0], stamp3_38568, die2_38574, own8_38569, fell_38624, note2_38561, cap4_38586, RIVALS2_38560, he2_38584, his2_38585, a2_38582)); }
// unswap 151166
Value w4896(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38594 = c.fn->held_()[0]; Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38565 = c.fn->held_()[2]; Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38563 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38562 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_38555 = c.fn->held_()[6];  Value s2_38907 = c[0]; Value id_38908 = c[1]; 
(void)({ const Value t75371[] = {s2_38907}; call(free4_38594, undefined, t75371, uint32_t(1)); });
Value c2_38909 = ({ const Value t75372[] = {s2_38907, id_38908}; call(own8_38569->v, undefined, t75372, uint32_t(2)); });
(void)({ const Value t75373[] = {({ const Value t75385 = ({ const Value t75381 = ({ const Value t75378 = ({ const Value t75377 = ({ Value t75375; t75375 = ({ const Value t75376 = c2_38909; if (t75376.none()) goto L75374; get(t75376, NM(385), SITE(46792)); }); L75374: t75375; }); !truthy(t75377) ? t75377 : get(c2_38909, NM(449), SITE(46793)); }); !truthy(t75378) ? t75378 : Value(!truthy(get(c2_38909, NM(1928), SITE(46794)))); }); !truthy(t75381) ? t75381 : Value(({ Value t75380 = get(c2_38909, NM(924), SITE(46795)); less(t75380, ({ const Value t75379[] = {s2_38907}; call(stamp3_38568->v, undefined, t75379, uint32_t(1)); }), 2); })); }); !truthy(t75385) ? t75385 : Value(!truthy(({ Value t75383; t75383 = ({ const Value t75384 = get(c2_38909, NM(1914), SITE(46796)); if (t75384.none()) goto L75382; get(t75384, NM(12), SITE(46797)); }); L75382: t75383; }))); }), TX(2811)}; call(need3_38565, undefined, t75373, uint32_t(2)); });
(void)({ const Value t75386[] = {Value(!truthy(get(c2_38909, NM(1958), SITE(46798)))), TX(2824)}; call(need3_38565, undefined, t75386, uint32_t(2)); });
(void)({ const Value t75387[] = {Value(less(lengthOf(f4852(s2_38907), SITE(46799)), Value(2.0), 0)), TX(2914)}; call(need3_38565, undefined, t75387, uint32_t(2)); });
(void)({ const Value t75388[] = {Value(less(get(s2_38907, NM(1957), SITE(46800)), Value(0.0), 1)), TX(2925)}; call(need3_38565, undefined, t75388, uint32_t(2)); });
double p_38910 = (truthy(f4857(c2_38909)) ? 0.0 : G.GASKETS_4566);
(void)({ const Value t75389[] = {s2_38907, Value(p_38910)}; call(cash3_38563->v, undefined, t75389, uint32_t(2)); });
if (truthy(p_38910)) {
(void)({ const Value t75390[] = {s2_38907, Value((-p_38910)), TX(2919)}; call(pay2_38562->v, undefined, t75390, uint32_t(3)); });
}
(void)({ const Value t75393 = ({ const Value t75391 = get(s2_38907, NM(1934), SITE(46801)); ({ const Value t75392[] = {Value(function(w4897, "", 1, {c2_38909}, 2))}; invoke(t75391, NM(52), SITE(46802), t75392, uint32_t(1)); }); }); set(s2_38907, NM(1934), t75393, SITE(46803)); t75393; });
(void)({ const Value t75394 = made(SHAPE(727), {TX(2742), TX(662), Value((truthy(f4857(c2_38909)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_38909, NM(1914), t75394, SITE(46804)); t75394; });
(void)({ const Value t75395 = get(K_38555, NM(1976), SITE(46805)); ({ const Value t75396[] = {s2_38907, id_38908}; invoke(t75395, NM(1977), SITE(46806), t75396, uint32_t(2)); }); });
return undefined;
}
// week2 152475
Value f4936(Value s2_39030, Box* begin4_38984, Box* ctx_38976, Value D9_38974, Box* CATCH_38979, Box* SPARE_38981, Box* TELL_38980, Box* FIXED_38982, Box* n3_38975) { 
(void)f4932(s2_39030, CATCH_38979, D9_38974, SPARE_38981, TELL_38980, FIXED_38982);
Value x_39031 = f4949(s2_39030, n3_38975, D9_38974);
if (truthy(({ const Value t75636 = ({ const bool t75635 = (less(get(x_39031, NM(115), SITE(47038)), Value(8.0), 3) && less(get(x_39031, NM(115), SITE(47039)), Value(18.0), 0)); !t75635 ? Value(t75635) : get(get(x_39031, NM(181), SITE(47040)), NM(74), SITE(47041)); }); !truthy(t75636) ? t75636 : Value(!truthy(get(get(x_39031, NM(181), SITE(47042)), NM(881), SITE(47043)))); }))) {
{
(void)({ const double t75637 = 1.0; set(get(x_39031, NM(181), SITE(47044)), NM(881), Value(t75637), SITE(47045)); t75637; });
(void)({ const Value t75638 = D9_38974; ({ const Value t75639[] = {s2_39030, TX(2984)}; invoke(t75638, NM(476), SITE(47046), t75639, uint32_t(2)); }); });
}
}
return undefined;
}
Value w4936(const Call& c) { (void)c; Box* begin4_38984 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38974 = c.fn->held_()[2]; Box* CATCH_38979 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE_38981 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_38980 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_38982 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f4936(c[0], begin4_38984, ctx_38976, D9_38974, CATCH_38979, SPARE_38981, TELL_38980, FIXED_38982, n3_38975)); }
// bark2 152502
Value f4940(Value s2_39041, Value id_39042, Value how_39043, Value m3_39044, Box* ctx_38976, Box* n3_38975, Value D9_38974) { Globals& G = *now_; if (missing(m3_39044)) m3_39044 = Value(object()); 
Value l_39045 = ({ Value t75667; t75667 = ({ const Value t75668 = element(G.BARKS_4590, id_39042); if (t75668.none()) goto L75666; element(t75668, how_39043); }); L75666: t75667; });
if (!truthy(l_39045)) {
return TX(2);
}
Value st4_39046 = get(s2_39041, NM(1983), SITE(47073)); Value x_39047 = ({ Obj* t75669 = object(4); copyInto(t75669, f4949(s2_39041, n3_38975, D9_38974)); t75669->put(NM(1997), ({ Value t75672 = ({ const Value t75670 = get(m3_39044, NM(4), SITE(47074)); truthy(t75670) ? t75670 : Value(0.0); }); add(t75672, ({ const Value t75671 = get(m3_39044, NM(183), SITE(47075)); truthy(t75671) ? t75671 : Value(0.0); })); })); t75669->put(NM(336), ({ const Value t75673 = get(m3_39044, NM(336), SITE(47076)); truthy(t75673) ? t75673 : Value(0.0); })); t75669->put(NM(1337), ({ const Value t75674 = get(m3_39044, NM(1337), SITE(47077)); !t75674.none() ? t75674 : Value(2.0); })); Value{t75669}; }); Value q2_39048 = (truthy(st4_39046) ? ({ const Value t75676 = get(st4_39046, NM(554), SITE(47078)); const Value t75677 = add(id_39042, how_39043); Value t75675 = element(t75676, t75677); if (!truthy(t75675)) { t75675 = Value(array()); put(t75676, t75677, t75675); } t75675; }) : Value(array())); Value can5_39049 = ({ const Value t75680 = ({ const Value t75678 = l_39045; ({ const Value t75679[] = {Value(function(w4941, "", 2, {}, 2))}; invoke(t75678, NM(16), SITE(47079), t75679, uint32_t(1)); }); }); ({ const Value t75681[] = {Value(function(w4942, "", 1, {l_39045, x_39047}, 2))}; invoke(t75680, NM(52), SITE(47080), t75681, uint32_t(1)); }); });
Value free4_39050 = ({ const Value t75682 = can5_39049; ({ const Value t75683[] = {Value(function(w4943, "", 1, {q2_39048}, 2))}; invoke(t75682, NM(52), SITE(47081), t75683, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_39050, SITE(47082)))) {
{
(void)({ const Value t75684 = q2_39048; ({ const Value t75685[] = {Value(0.0), Value((num(lengthOf(q2_39048, SITE(47083))) - 1.0))}; invoke(t75684, NM(318), SITE(47084), t75685, uint32_t(2)); }); });
(void)(free4_39050 = ({ const Value t75686 = can5_39049; ({ const Value t75687[] = {Value(function(w4944, "", 1, {q2_39048}, 2))}; invoke(t75686, NM(52), SITE(47085), t75687, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_39050, SITE(47086)))) {
(void)(free4_39050 = can5_39049);
}
}
}
Value own8_39051 = ({ const Value t75688 = free4_39050; ({ const Value t75689[] = {Value(function(w4945, "", 1, {l_39045}, 2))}; invoke(t75688, NM(52), SITE(47087), t75689, uint32_t(1)); }); }); Value k_39052 = (truthy(lengthOf(own8_39051, SITE(47095))) ? element(own8_39051, 0.0) : ({ Value t75696 = free4_39050; element(t75696, std::floor(({ Value t75695 = ({ const Value t75690[] = {({ const Value t75691 = get(s2_39041, NM(106), SITE(47088)); truthy(t75691) ? t75691 : Value(1.0); }), get(x_39047, NM(1342), SITE(47089)), get(get(s2_39041, NM(1912), SITE(47090)), NM(962), SITE(47091)), ({ Value t75694 = lengthOf(id_39042, SITE(47092)); add(t75694, ({ const Value t75692 = how_39043; ({ const Value t75693[] = {Value(0.0)}; invoke(t75692, NM(150), SITE(47093), t75693, uint32_t(1)); }); })); })}; call(G.hash_224, undefined, t75690, uint32_t(4)); }); (num(t75695) * num(lengthOf(free4_39050, SITE(47094)))); }))); }));
(void)({ const Value t75697 = q2_39048; ({ const Value t75698[] = {k_39052}; invoke(t75697, NM(2), SITE(47096), t75698, uint32_t(1)); }); });
return element(element(l_39045, k_39052), 0.0);
}
Value w4940(const Call& c) { (void)c; Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38974 = c.fn->held_()[2]; return Value(f4940(c[0], c[1], c[2], c[3], ctx_38976, n3_38975, D9_38974)); }
// known4 152516
Value f4946(Value s2_39059, Box* ctx_38976, Box* n3_38975, Value D9_38974) { Globals& G = *now_; 
Value x_39060 = f4949(s2_39059, n3_38975, D9_38974); Value l_39061 = Value(array()); Value f3_39063 = get(x_39060, NM(181), SITE(47099)); Value d_39064 = get(x_39060, NM(217), SITE(47100));
if (!truthy(get(s2_39059, NM(1983), SITE(47101)))) {
return l_39061;
}
(void)f4947(get(d_39064, NM(490), SITE(47102)), TX(2985), l_39061);
(void)({ Value t75707 = get(d_39064, NM(1998), SITE(47103)); f4947(t75707, (truthy(get(f3_39063, NM(1194), SITE(47104))) ? TX(2986) : TX(2987)), l_39061); });
(void)f4947(get(d_39064, NM(1467), SITE(47105)), TX(2988), l_39061);
(void)f4947(({ const Value t75709 = get(d_39064, NM(273), SITE(47106)); truthy(t75709) ? t75709 : Value(({ Value t75708 = get(f3_39063, NM(63), SITE(47107)); !equal(t75708, ({ 0.0; undefined; })); })); }), TX(2989), l_39061);
(void)({ Value t75713 = ({ const Value t75710 = get(x_39060, NM(447), SITE(47108)); !truthy(t75710) ? t75710 : get(x_39060, NM(337), SITE(47109)); }); f4947(t75713, glue({TX(2990), ({ const Value t75711[] = {get(x_39060, NM(447), SITE(47110))}; call(G.sec4_4572, undefined, t75711, uint32_t(1)); }), TX(2991), ({ const Value t75712[] = {get(x_39060, NM(337), SITE(47111))}; call(G.sec4_4572, undefined, t75712, uint32_t(1)); }), TX(2992)}), l_39061); });
(void)f4947(get(d_39064, NM(505), SITE(47112)), TX(2993), l_39061);
(void)f4947(get(f3_39063, NM(1999), SITE(47113)), TX(2994), l_39061);
(void)f4947(({ const Value t75714 = get(f3_39063, NM(1583), SITE(47114)); !truthy(t75714) ? t75714 : Value(!truthy(get(f3_39063, NM(1999), SITE(47115)))); }), TX(2995), l_39061);
(void)({ Value t75715 = get(d_39064, NM(1992), SITE(47116)); f4947(t75715, (truthy(get(f3_39063, NM(539), SITE(47117))) ? TX(2996) : TX(2997)), l_39061); });
(void)f4947(get(d_39064, NM(422), SITE(47118)), TX(2998), l_39061);
(void)f4947(({ const Value t75716 = get(f3_39063, NM(1904), SITE(47119)); !truthy(t75716) ? t75716 : Value(!truthy(get(f3_39063, NM(2000), SITE(47120)))); }), TX(2999), l_39061);
(void)f4947(({ const Value t75717 = get(d_39064, NM(85), SITE(47121)); !truthy(t75717) ? t75717 : Value(!truthy(get(f3_39063, NM(2000), SITE(47122)))); }), TX(3000), l_39061);
(void)({ Value t75718 = get(f3_39063, NM(2000), SITE(47123)); f4947(t75718, glue({TX(3001), (truthy(get(get(get(x_39060, NM(77), SITE(47124)), NM(1983), SITE(47125)), NM(48), SITE(47126))) ? TX(3002) : TX(3003)), TX(197), G.FOOT2_4571, TX(3004)}), l_39061); });
(void)f4947(get(f3_39063, NM(1985), SITE(47127)), TX(3005), l_39061);
(void)f4947(({ const Value t75719 = get(f3_39063, NM(2001), SITE(47128)); !truthy(t75719) ? t75719 : get(f3_39063, NM(2000), SITE(47129)); }), TX(3006), l_39061);
(void)f4947(get(f3_39063, NM(2002), SITE(47130)), TX(3007), l_39061);
(void)f4947(get(f3_39063, NM(2003), SITE(47131)), TX(3008), l_39061);
(void)f4947(({ const Value t75720 = get(f3_39063, NM(2004), SITE(47132)); !truthy(t75720) ? t75720 : get(d_39064, NM(2005), SITE(47133)); }), TX(3009), l_39061);
(void)f4947(get(get(s2_39059, NM(1983), SITE(47134)), NM(48), SITE(47135)), TX(3010), l_39061);
return l_39061;
}
Value w4946(const Call& c) { (void)c; Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38974 = c.fn->held_()[2]; return Value(f4946(c[0], ctx_38976, n3_38975, D9_38974)); }
// needs 152967
Value f4985(Value s2_39190, Value car3_39191, Value et_39192, Value trap_39193, Value mine5_39194) { Globals& G = *now_; if (missing(mine5_39194)) mine5_39194 = Value(true); 
Value c2_39195 = ({ Value t76100 = G.CARS4_4610; element(t76100, get(car3_39191, NM(110), SITE(47453))); }); bool bike2_39196 = equal(get(c2_39195, NM(56), SITE(47454)), TX(1226)); Value y_39197 = get(c2_39195, NM(395), SITE(47455)); Value out10_39198 = Value(array());
if (bike2_39196) {
(void)f4986(TX(3029), s2_39190, out10_39198);
}
if (less(et_39192, Value(14.0), 0)) {
(void)f4986(TX(2620), s2_39190, out10_39198);
}
if ((less(et_39192, Value(10.0), 0) || less(trap_39193, Value(217.3), 1))) {
(void)f4986(TX(3030), s2_39190, out10_39198);
}
if (((bike2_39196 || equal(get(c2_39195, NM(56), SITE(47456)), TX(1159))) || equal(get(c2_39195, NM(56), SITE(47457)), TX(1285)))) {
return out10_39198;
}
bool spared_39201 = (((less(y_39197, Value(2014.0), 3) && less(et_39192, Value(9.0), 3)) && less(trap_39193, Value(240.0), 2)) || ((less(y_39197, Value(2008.0), 3) && less(et_39192, Value(10.0), 3)) && less(trap_39193, Value(217.3), 2)));
if ((equal(get(get(car3_39191, NM(1695), SITE(47458)), NM(56), SITE(47459)), TX(3031)) && less(et_39192, Value(14.0), 0))) {
(void)f4987(TX(3032), mine5_39194, car3_39191, out10_39198);
}
if (!spared_39201) {
{
if (less(et_39192, Value(12.0), 0)) {
(void)f4987(TX(3033), mine5_39194, car3_39191, out10_39198);
}
if ((less(et_39192, Value(10.0), 0) || less(trap_39193, Value(217.3), 1))) {
(void)f4987(TX(3034), mine5_39194, car3_39191, out10_39198);
} else {
if ((less(et_39192, Value(11.5), 0) && !truthy(get(get(car3_39191, NM(2047), SITE(47460)), NM(2049), SITE(47461))))) {
(void)f4987(TX(3035), mine5_39194, car3_39191, out10_39198);
}
}
}
}
if (less(trap_39193, Value(240.0), 1)) {
(void)f4987(TX(3036), mine5_39194, car3_39191, out10_39198);
}
return out10_39198;
}
Value w4985(const Call& c) { (void)c;  return Value(f4985(c[0], c[1], c[2], c[3], c[4])); }
// function 153310
Value w5030(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39348 = c.fn->held_()[0]; const Value i_39349 = c.fn->held_()[1];  Value m3_39357 = c[0]; Value x_39358 = c[1]; 
return add(m3_39357, Value((truthy(({ const bool t76635 = less(get(({ Value t76633 = G.FAULTS_4632; element(t76633, get(x_39358, NM(181), SITE(47899))); }), NM(525), SITE(47900)), Value(0.05), 1); !t76635 ? Value(t76635) : ({ const Value t76634[] = {s2_39348, Value(0.6)}; call(G.hit_4606, undefined, t76634, uint32_t(2)); }); })) ? (({ Value t76632 = get(({ Value t76627 = G.FAULTS_4632; element(t76627, get(x_39358, NM(181), SITE(47895))); }), NM(525), SITE(47896)); (num(t76632) * num(({ const Value t76631 = ({ Value t76630 = ({ const Value t76628[] = {i_39349}; call(G.baseOf2_4683, undefined, t76628, uint32_t(1)); }); element(t76630, get(({ Value t76629 = G.FAULTS_4632; element(t76629, get(x_39358, NM(181), SITE(47897))); }), NM(1785), SITE(47898))); }); truthy(t76631) ? t76631 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// function 153374
Value w5046(const Call& c) { Globals& G = *now_; (void)c;     Value i_39392 = c[0]; 
return made(SHAPE(778), {i_39392, ({ const Value t76768[] = {Value(((num(get(element(G.CARS4_4610, i_39392), NM(2015), SITE(48024))) * 0.0075) + 45.0))}; call(G.round52_4600, undefined, t76768, uint32_t(1)); }), ({ const Value t76769[] = {Value(Jmax(150.0, (num(get(element(G.CARS4_4610, i_39392), NM(2015), SITE(48025))) * 0.12)))}; call(G.round52_4600, undefined, t76769, uint32_t(1)); })});
}
// function 155455
Value w5168(const Call& c) { Globals& G = *now_; (void)c;     Value l_39863 = c[0]; 
return Value(!truthy(({ const Value t78753 = G.GONE_4317; ({ const Value t78754[] = {get(get(l_39863, NM(930), SITE(50061)), NM(110), SITE(50062))}; invoke(t78753, NM(57), SITE(50063), t78754, uint32_t(1)); }); })));
}
// page 156196
Value f5218(Value p_39963, Value m3_39964, Value o_39965) { Globals& G = *now_; if (missing(o_39965)) o_39965 = Value(object()); 
const Value t79113 = listOf(element(G.PAGES_4879, m3_39964)); Value i_39966 = element(t79113, 0.0); Value coat3_39967 = element(t79113, 1.0); Value words2_39968 = element(t79113, 2.0); Value A3_39969 = element(G.ART_1313, i_39966); double S37_39970 = ({ double t79114 = (0.33 / num(lengthOf(A3_39969, SITE(50403)))); Jmin(t79114, (0.17 / num(get(A3_39969, NM(40), SITE(50404))))); }); double W8_39971 = 0.374; double H6_39972 = 0.285; double x02_39973 = 0.023; double y02_39974 = 0.3;
(void)({ const Value t79115 = p_39963; ({ const Value t79116[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3681)}; invoke(t79115, NM(126), SITE(50405), t79116, uint32_t(5)); }); });
{ double n4_39978 = 0.0;
for (; (n4_39978 < 9.0); (n4_39978 = (n4_39978 + 1.0))) {
(void)({ const Value t79118 = p_39963; ({ const Value t79119[] = {Value((0.05 + (n4_39978 * 0.04))), Value(0.607), Value(0.006), TX(1636), Value(0.0)}; invoke(t79118, NM(112), SITE(50406), t79119, uint32_t(5)); }); });
} }
(void)({ const Value t79120 = p_39963; ({ const Value t79121[] = {Value(0.21), Value(0.632), Value(0.009), TX(1697)}; invoke(t79120, NM(112), SITE(50407), t79121, uint32_t(4)); }); });
(void)({ const Value t79122 = p_39963; ({ const Value t79123[] = {Value(x02_39973), Value(y02_39974), Value(W8_39971), Value(H6_39972), Value(function(w5219, "", 1, {A3_39969, Value(x02_39973), Value(W8_39971), Value(S37_39970), Value(y02_39974), Value(H6_39972), i_39966, coat3_39967, m3_39964}, 2))}; invoke(t79122, NM(290), SITE(50408), t79123, uint32_t(5)); }); });
(void)({ const Value t79124 = p_39963; ({ const Value t79125[] = {Value(x02_39973), Value(y02_39974), Value(W8_39971), Value(H6_39972), Value(0.0), TX(3682), Value(0.0), Value(0.003)}; invoke(t79124, NM(126), SITE(50409), t79125, uint32_t(8)); }); });
(void)({ const Value t79126 = p_39963; ({ const Value t79127[] = {add(TX(3683), ({ const Value t79128 = element(G.MONTHS_4878, m3_39964); invoke(t79128, NM(1563), SITE(50410), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3684)}; invoke(t79126, NM(122), SITE(50411), t79127, uint32_t(5)); }); });
(void)({ const Value t79129 = p_39963; ({ const Value t79130[] = {words2_39968, Value(0.21), Value(0.222), Value(0.0235), TX(3685), TX(11), Value(500.0)}; invoke(t79129, NM(122), SITE(50412), t79130, uint32_t(7)); }); });
Value n3_39975 = element(G.DAYS_4880, m3_39964); double first3_39976 = Jmod(num(add(({ const Value t79133 = ({ const Value t79131[] = {({ const Value t79132 = get(o_39965, NM(395), SITE(50413)); truthy(t79132) ? t79132 : Value(2026.0); }), m3_39964, Value(1.0)}; construct(global(NM(511), SITE(50414)), t79131, uint32_t(3)); }); invoke(t79133, NM(2166), SITE(50415), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_39977 = ({ const Value t79134 = get(o_39965, NM(263), SITE(50416)); truthy(t79134) ? t79134 : Value(12.0); });
{ double d_40032 = 1.0;
for (; less(Value(d_40032), n3_39975, 2); (d_40032 = (d_40032 + 1.0))) {
{
double q2_40033 = ((d_40032 + first3_39976) - 1.0); double a2_40034 = (0.057 + (Jmod(q2_40033, 7.0) * 0.051)); double b_40035 = (0.178 - (double(i32((q2_40033 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t79136 = p_39963; ({ const Value t79137[] = {Value(toStr(Value(d_40032))), Value(a2_40034), Value(b_40035), Value(0.022), ((Jmod(q2_40033, 7.0) == 6.0) ? TX(3686) : TX(3687)), TX(11), Value(600.0)}; invoke(t79136, NM(122), SITE(50417), t79137, uint32_t(7)); }); });
if (less(Value(d_40032), t_39977, 0)) {
(void)({ const Value t79138 = p_39963; ({ const Value t79139[] = {listed({listed({Value((a2_40034 - 0.012)), Value((b_40035 - 0.001))}), listed({Value((a2_40034 + 0.012)), Value((b_40035 + 0.016))})}), TX(3688), Value(0.0025)}; invoke(t79138, NM(183), SITE(50418), t79139, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// floor9 156202
Value f5221(Value c2_39990, double h4_39991, Value p2_39979, double x02_39973, double y02_39974, double W8_39971) { if (missing(h4_39991)) h4_39991 = 0.062; 
return ({ const Value t79281 = p2_39979; ({ const Value t79282[] = {Value(x02_39973), Value(y02_39974), Value(W8_39971), Value(h4_39991), c2_39990, Value(0.0)}; invoke(t79281, NM(126), SITE(50500), t79282, uint32_t(6)); }); });
}
// extras 158344
Value f5408(Value c2_40678, Value where_40679, Value at14_40680) { 
const Value t80735 = c2_40678; needObject(t80735); Value p_40681 = get(t80735, NM(221), SITE(51336)); Value P14_40682 = get(t80735, NM(633), SITE(51337)); Value V3_40683 = get(t80735, NM(2205), SITE(51338)); Value X_40684 = get(t80735, NM(83), SITE(51339)); Value s2_40685 = get(t80735, NM(77), SITE(51340)); Value t_40686 = get(t80735, NM(122), SITE(51341)); Value k_40687 = get(V3_40683, NM(135), SITE(51342)); Value G16_40688 = get(c2_40678, NM(425), SITE(51343));
if (equal(where_40679, TX(1078))) {
{
if (truthy(get(s2_40685, NM(2206), SITE(51344)))) {
(void)({ const Value t80736[] = {add(get(get(get(P14_40682, NM(53), SITE(51345)), NM(2207), SITE(51346)), NM(7), SITE(51347)), Value(0.1)), Value((num(get(get(get(P14_40682, NM(53), SITE(51348)), NM(2207), SITE(51349)), NM(8), SITE(51350))) - 0.2)), Value(function(w5409, "", 1, {}, 2))}; call(at14_40680, undefined, t80736, uint32_t(3)); });
}
if (truthy(get(s2_40685, NM(2171), SITE(51351)))) {
(void)({ const Value t80737[] = {add(add(add(get(get(get(P14_40682, NM(53), SITE(51352)), NM(2208), SITE(51353)), NM(7), SITE(51354)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P14_40682, NM(53), SITE(51355)), NM(2208), SITE(51356)), NM(8), SITE(51357)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w5410, "", 1, {}, 2))}; call(at14_40680, undefined, t80737, uint32_t(3)); });
}
}
}
if (equal(where_40679, TX(664))) {
{
if (truthy(({ const bool t80738 = equal(get(s2_40685, NM(2209), SITE(51358)), TX(1109)); !t80738 ? Value(t80738) : get(s2_40685, NM(670), SITE(51359)); }))) {
{
const Value t80739 = listOf(get(s2_40685, NM(670), SITE(51360))); Value x_40692 = element(t80739, 0.0); Value y_40693 = element(t80739, 1.0); Value r_40694 = element(t80739, 2.0);
(void)({ const Value t80740 = p_40681; ({ const Value t80741[] = {({ const Value t80742[] = {x_40692}; call(X_40684, undefined, t80742, uint32_t(1)); }), Value(({ Value t80744 = get(V3_40683, NM(8), SITE(51361)); (num(t80744) - (num(add(y_40693, ({ const Value t80743 = get(c2_40678, NM(635), SITE(51362)); truthy(t80743) ? t80743 : Value(0.0); }))) * num(k_40687))); })), Value(function(w5412, "", 1, {t_40686, s2_40685, r_40694}, 2))}; invoke(t80740, NM(53), SITE(51363), t80741, uint32_t(3)); }); });
}
}
if (truthy(get(s2_40685, NM(2210), SITE(51364)))) {
(void)({ const Value t80745 = c2_40678; ({ const Value t80746[] = {TX(3950), Value(function(w5414, "", 1, {}, 2))}; invoke(t80745, NM(2211), SITE(51365), t80746, uint32_t(2)); }); });
}
if (truthy(get(s2_40685, NM(2212), SITE(51366)))) {
(void)({ const Value t80747 = c2_40678; ({ const Value t80748[] = {TX(3940), Value(function(w5416, "", 1, {}, 2))}; invoke(t80747, NM(2211), SITE(51367), t80748, uint32_t(2)); }); });
}
if (truthy(({ const Value t80749 = get(s2_40685, NM(326), SITE(51368)); !truthy(t80749) ? t80749 : Value(!truthy(get(c2_40678, NM(336), SITE(51369)))); }))) {
(void)({ const Value t80750 = c2_40678; ({ const Value t80751[] = {TX(3940), Value(function(w5418, "", 1, {t_40686}, 2))}; invoke(t80750, NM(2211), SITE(51370), t80751, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w5408(const Call& c) { (void)c;  return Value(f5408(c[0], c[1], c[2])); }
// function 158398
Value w5425(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_40707 = c.fn->held_()[0]; const double down5_40716 = num(c.fn->held_()[1]);  Value p2_40726 = c[0]; 
return ({ const Value t80824[] = {p2_40726, made(SHAPE(850), {get(G16_40707, NM(116), SITE(51404)), Value((down5_40716 > 0.5))})}; call(G.gearbox_1514, undefined, t80824, uint32_t(2)); });
}
// put6 158680
Value f5435(Value id_40790, double x_40791, double y_40792, Value on13_40793, Value more7_40794, Value W8_40787) { if (missing(more7_40794)) more7_40794 = Value(object()); 
return ({ const Value t80934 = W8_40787; ({ const Value t80935[] = {({ Obj* t80936 = object(7); t80936->put(NM(49), id_40790); t80936->put(NM(7), Value(x_40791)); t80936->put(NM(8), Value(y_40792)); t80936->put(NM(4), element(get(more7_40794, NM(177), SITE(51460)), 0.0)); t80936->put(NM(182), element(get(more7_40794, NM(177), SITE(51461)), 1.0)); t80936->put(NM(101), on13_40793); copyInto(t80936, more7_40794); Value{t80936}; })}; invoke(t80934, NM(2), SITE(51462), t80935, uint32_t(1)); }); });
}
// function 158871
Value w5463(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p3_40895 = c[0]; 
(void)({ const Value t81315 = p3_40895; ({ const Value t81316[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t81317[] = {TX(4137)}; call(dim12_40810, undefined, t81317, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t81315, NM(126), SITE(51665), t81316, uint32_t(7)); }); });
(void)({ const Value t81318 = p3_40895; ({ const Value t81319[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t81320[] = {TX(4138)}; call(dim12_40810, undefined, t81320, uint32_t(1)); })}; invoke(t81318, NM(126), SITE(51666), t81319, uint32_t(5)); }); });
return undefined;
}
// function 159577
Value w5502(const Call& c) { (void)c;     Value p2_41023 = c[0]; 
(void)({ const Value t81842 = p2_41023; ({ const Value t81843[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4247)}; invoke(t81842, NM(126), SITE(51933), t81843, uint32_t(5)); }); });
(void)({ const Value t81844 = p2_41023; ({ const Value t81845[] = {TX(4248), Value(0.15), Value(0.11), Value(0.07), TX(4217)}; invoke(t81844, NM(122), SITE(51934), t81845, uint32_t(5)); }); });
(void)({ const Value t81846 = p2_41023; ({ const Value t81847[] = {TX(4249), Value(0.15), Value(0.05), Value(0.05), TX(4217)}; invoke(t81846, NM(122), SITE(51935), t81847, uint32_t(5)); }); });
return undefined;
}
// function 159642
Value w5515(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_41046 = c.fn->held_()[0]; const double L3_41045 = num(c.fn->held_()[1]);   
return ({ const Value t81955[] = {p3_41046, Value(L3_41045), TX(4177)}; call(G.spanner_1527, undefined, t81955, uint32_t(3)); });
}
// function 160242
Value w5563(const Call& c) { Globals& G = *now_; (void)c;   const Value u_41170 = c.fn->held_()[0]; const Value n3_41175 = c.fn->held_()[1]; const double x_41171 = num(c.fn->held_()[2]); const Value t_41173 = c.fn->held_()[3]; const double y_41172 = num(c.fn->held_()[4]);  const Value t82300 = listOf(c[0]); Value a2_41177 = element(t82300, 0.0); Value b_41178 = element(t82300, 1.0); Value i_41179 = c[1]; 
Value e_41180 = ({ const Value t82301[] = {Value(({ double t82302 = (num(u_41170) * 1.6); (t82302 - ((1.0 - (less(i_41179, Value(9.0), 0) ? (num(i_41179) / 8.0) : ((num(n3_41175) - num(i_41179)) / 5.0))) * 0.6)); }))}; call(G.clamp38_5079, undefined, t82301, uint32_t(1)); }); double g_41181 = ((num(i_41179) * num(G.TAU74_5081)) / num(n3_41175)); Value f3_41182 = ({ const Value t82303[] = {e_41180}; call(G.ease17_5080, undefined, t82303, uint32_t(1)); });
return listed({({ Value t82306 = ({ const Value t82304[] = {a2_41177, Value((x_41171 + (0.17 * std::cos(g_41181)))), f3_41182}; call(G.mix25_5078, undefined, t82304, uint32_t(3)); }); add(t82306, Value((({ double t82305 = ((0.02 * std::sin(num(add(Value((num(t_41173) * 7.0)), i_41179)))) * num(u_41170)); (t82305 * (1.0 - num(u_41170))); }) * 4.0))); }), ({ Value t82308 = ({ const Value t82307[] = {b_41178, Value(((y_41172 - 0.16) + ((0.3 * std::sin(g_41181)) * 0.8))), f3_41182}; call(G.mix25_5078, undefined, t82307, uint32_t(3)); }); add(t82308, Value((0.34 * std::sin((M_PI * num(f3_41182)))))); })});
}
// function 161140
Value w5701(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41571 = c[0]; 
(void)({ const Value t83079 = p2_41571; ({ const Value t83080[] = {Value(0.0), Value(0.0), Value(0.1), TX(1661)}; invoke(t83079, NM(112), SITE(52687), t83080, uint32_t(4)); }); });
(void)({ const Value t83081 = p2_41571; ({ const Value t83082[] = {Value(0.0), Value(0.0), Value(0.03), TX(1710), Value(0.0)}; invoke(t83081, NM(112), SITE(52688), t83082, uint32_t(5)); }); });
{ double n3_41572 = 0.0;
for (; (n3_41572 < 5.0); (n3_41572 = (n3_41572 + 1.0))) {
(void)({ const Value t83084 = p2_41571; ({ const Value t83085[] = {listed({listed({Value((std::cos((({ double t83086 = n3_41572; (t83086 * num(G.TAU74_5081)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t83087 = n3_41572; (t83087 * num(G.TAU74_5081)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t83088 = n3_41572; (t83088 * num(G.TAU74_5081)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t83089 = n3_41572; (t83089 * num(G.TAU74_5081)); }) / 5.0)) * 0.085))})}), TX(1636), Value(0.012)}; invoke(t83084, NM(183), SITE(52689), t83085, uint32_t(3)); }); });
} }
return undefined;
}
// function 161231
Value w5724(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41647 = c[0]; 
return ({ const Value t83232[] = {p2_41647, Value(0.6)}; call(G.sack_1576, undefined, t83232, uint32_t(2)); });
}
// function 161690
Value w5818(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42039 = c[0]; 
return ({ const Value t83942[] = {p2_42039}; call(G.silencer_1517, undefined, t83942, uint32_t(1)); });
}
// fx 161788
Value w5837(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_42099 = c.fn->held_()[0]; const Value wux_42101 = c.fn->held_()[1]; const Value wy_42096 = c.fn->held_()[2]; const Value t_42098 = c.fn->held_()[3]; const Value gr_42103 = c.fn->held_()[4]; const Value gx_42104 = c.fn->held_()[5];  Value x_42107 = c[0]; Value V3_42108 = c[1]; Value X_42109 = c[2]; 
if (truthy(arc2_42099)) {
(void)({ const Value t84056[] = {x_42107, ({ const Value t84057[] = {wux_42101}; call(X_42109, undefined, t84057, uint32_t(1)); }), Value(({ Value t84058 = get(V3_42108, NM(8), SITE(53262)); (num(t84058) - (num(wy_42096) * num(get(V3_42108, NM(135), SITE(53263))))); })), get(V3_42108, NM(135), SITE(53264)), t_42098, Value(22.0), Value(0.7)}; call(G.sparks2_4903, undefined, t84056, uint32_t(7)); });
}
if (truthy(gr_42103)) {
(void)({ const Value t84059[] = {x_42107, ({ const Value t84060[] = {gx_42104}; call(X_42109, undefined, t84060, uint32_t(1)); }), Value(({ Value t84062 = get(V3_42108, NM(8), SITE(53265)); (num(t84062) - ({ Value t84061 = add(wy_42096, Value(0.045)); (num(t84061) * num(get(V3_42108, NM(135), SITE(53266)))); })); })), get(V3_42108, NM(135), SITE(53267)), t_42098, wy_42096}; call(G.stream5_5153, undefined, t84059, uint32_t(6)); });
}
return undefined;
}
// function 164310
Value w5896(const Call& c) { (void)c;   const Value P14_42390 = c.fn->held_()[0]; const double w_42407 = num(c.fn->held_()[1]);  Value p_42408 = c[0]; 
return ({ const Value t84596 = p_42408; ({ const Value t84597[] = {Value((num(get(P14_42390, NM(128), SITE(53656))) - 0.9)), Value(0.02), Value(function(w5897, "", 1, {Value(w_42407)}, 2))}; invoke(t84596, NM(431), SITE(53657), t84597, uint32_t(3)); }); });
}
// fx 164454
Value w5931(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42517 = c.fn->held_()[0]; const Value e_42511 = c.fn->held_()[1];  Value x_42520 = c[0]; Value V3_42521 = c[1]; 
{ double n3_42522 = 0.0;
for (; (n3_42522 < 8.0); (n3_42522 = (n3_42522 + 1.0))) {
{
Value f3_42523 = f58(t_42517, 0.9, n3_42522, Value(8.0), undefined);
(void)({ const Value t84823[] = {x_42520, Value(({ Value t84827 = ({ const Value t84824 = V3_42521; ({ const Value t84825[] = {get(e_42511, NM(7), SITE(53841))}; invoke(t84824, NM(83), SITE(53842), t84825, uint32_t(1)); }); }); (num(t84827) - ({ double t84826 = (num(f3_42523) * 0.9); (t84826 * num(get(V3_42521, NM(135), SITE(53843)))); })); })), Value(({ Value t84830 = get(V3_42521, NM(8), SITE(53844)); (num(t84830) - ({ Value t84829 = ({ Value t84828 = get(e_42511, NM(8), SITE(53845)); add(t84828, Value((num(f3_42523) * 0.35))); }); (num(t84829) * num(get(V3_42521, NM(135), SITE(53846)))); })); })), Value(({ double t84831 = (0.05 + (num(f3_42523) * 0.2)); (t84831 * num(get(V3_42521, NM(135), SITE(53847)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_42523))))}; call(G.puff2_5255, undefined, t84823, uint32_t(6)); });
}
} }
return undefined;
}
// back 170270
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const double held5_42832 = num(c.fn->held_()[0]);  Value p_42833 = c[0]; Value w_42834 = c[1]; Value h4_42835 = c[2]; 
(void)({ const Value t85433[] = {p_42833, w_42834, h4_42835, ({ Obj* t85434 = object(4); copyInto(t85434, G.NIGHTFIELD_5505); t85434->put(NM(2298), Value(1.0)); t85434->put(NM(2299), Value(0.8)); t85434->put(NM(2300), Value(0.22)); Value{t85434}; })}; call(G.strip3_5500, undefined, t85433, uint32_t(4)); });
if (truthy(held5_42832)) {
{
(void)({ const Value t85435[] = {p_42833, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_5476, undefined, t85435, uint32_t(4)); });
(void)({ const Value t85436[] = {p_42833, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_5476, undefined, t85436, uint32_t(4)); });
(void)({ const Value t85437 = p_42833; ({ const Value t85438[] = {TX(4718), ({ const Value t85439 = p_42833; ({ const Value t85440[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(4719)}), listed({Value(0.45), TX(4720)}), listed({Value(1.0), TX(1625)})}; invoke(t85439, NM(236), SITE(54321), t85440, uint32_t(7)); }); })}; invoke(t85437, NM(217), SITE(54322), t85438, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t85441[] = {p_42833, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5476, undefined, t85441, uint32_t(5)); });
(void)({ const Value t85442[] = {p_42833, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5476, undefined, t85442, uint32_t(5)); });
(void)({ const Value t85443 = p_42833; ({ const Value t85444[] = {Value(1.7), Value(0.62), Value(function(w5998, "", 1, {}, 2)), Value((-0.55))}; invoke(t85443, NM(431), SITE(54323), t85444, uint32_t(4)); }); });
(void)({ const Value t85445 = p_42833; ({ const Value t85446[] = {Value(4.1), Value(0.62), Value(function(w5999, "", 1, {}, 2)), Value(0.5)}; invoke(t85445, NM(431), SITE(54324), t85446, uint32_t(4)); }); });
}
}
(void)({ const Value t85447[] = {p_42833, w_42834, Value(0.08), TX(4721), TX(4722), Value(80.0)}; call(G.grass2_5471, undefined, t85447, uint32_t(6)); });
return undefined;
}
// function 170284
Value w6001(const Call& c) { (void)c;     Value p2_42841 = c[0]; 
(void)({ const Value t85460 = p2_42841; ({ const Value t85461[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t85460, NM(315), SITE(54331), t85461, uint32_t(4)); }); });
(void)({ const Value t85462 = p2_42841; ({ const Value t85463[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1040), {Value(1.0), Value(1.0), Value(false)})}; invoke(t85462, NM(930), SITE(54332), t85463, uint32_t(5)); }); });
return undefined;
}
// function 547
Value w6175(const Call& c) { (void)c;   const double rows3_43342 = num(c.fn->held_()[0]); Box* row7_43327 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_43347 = c[0]; Value i_43348 = c[1]; 
return ({ Obj* t87899 = object(3); copyInto(t87899, it_43347); t87899->put(NM(173), Value(double(i32((num(i_43348) / rows3_43342)) | i32(0.0)))); t87899->put(NM(8), Value(({ double t87900 = Jmod(num(i_43348), rows3_43342); (t87900 * num(row7_43327->v)); }))); Value{t87899}; });
}
// pastel 671
Value w6190(const Call& c) { Globals& G = *now_; (void)c;      
Value p_43400 = get(G.EYE_73, NM(32), SITE(57121));
return (less(p_43400, Value(0.02), 0) ? get(G.C_30, NM(857), SITE(57122)) : glue({TX(2404), Value(Jround((185.0 + (52.0 * num(p_43400))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_43400))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_43400))))), TX(21)}));
}
// pos 806
double f6215(Value q2_43528, Value lowest_43516, Value top2_43513, Value cw_43482) { Globals& G = *now_; 
return (num(({ const Value t88256[] = {Value(({ double t88257 = (num(q2_43528) - num(lowest_43516)); (t88257 / (num(top2_43513) - num(lowest_43516))); }))}; call(G.clamp_34, undefined, t88256, uint32_t(1)); })) * num(cw_43482));
}
// live 1481
Value w6294(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43690 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value clamp52_43686 = c.fn->held_()[3]; const Value num22_43693 = c.fn->held_()[4]; const Value DIN3_43697 = c.fn->held_()[5]; const Value TOP13_43706 = c.fn->held_()[6]; const Value bodyOf3_43696 = c.fn->held_()[7]; const Value U2_43695 = c.fn->held_()[8];  Value p_43940 = c[0]; Value S37_43941 = c[1]; Value D9_43942 = c[2]; Value v_43943 = c[3]; 
Value t_43944 = get(v_43943, NM(122), SITE(57995)); Value R3_43945 = TX(5331);
(void)({ const Value t89202 = p_43940; ({ const Value t89203[] = {element(get(self, NM(83), SITE(57996)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t89204[] = {t_43944, D9_43942}; call(fuel2_43690, undefined, t89204, uint32_t(2)); }), R3_43945}; invoke(t89202, NM(2513), SITE(57997), t89203, uint32_t(7)); }); });
(void)({ const Value t89205 = p_43940; ({ const Value t89206[] = {element(get(self, NM(83), SITE(57998)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t89207[] = {t_43944}; call(water5_43689, undefined, t89207, uint32_t(1)); }), R3_43945}; invoke(t89205, NM(2513), SITE(57999), t89206, uint32_t(7)); }); });
Value a2_43946 = ({ const Value t89208[] = {Value((218.0 - (76.0 * num(({ const Value t89209[] = {Value(((num(({ const Value t89210 = get(t_43944, NM(2322), SITE(58000)); !t89210.none() ? t89210 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp52_43686, undefined, t89209, uint32_t(1)); })))))}; call(clk2_43684, undefined, t89208, uint32_t(1)); }); double c2_43947 = std::cos(num(a2_43946)); double s2_43948 = std::sin(num(a2_43946));
(void)({ const Value t89211 = p_43940; ({ const Value t89212[] = {R3_43945, Value(2.4), Value((60.0 + (c2_43947 * 55.0))), Value(((-14.0) + (s2_43948 * 55.0))), Value((60.0 + (c2_43947 * 42.0))), Value(((-14.0) + (s2_43948 * 42.0)))}; invoke(t89211, NM(48), SITE(58001), t89212, uint32_t(6)); }); });
(void)({ const Value t89213[] = {p_43940, get(v_43943, NM(899), SITE(58002)), Value((-60.0)), Value(21.5), Value(16.0), TX(5319), Value(32.0)}; call(num22_43693, undefined, t89213, uint32_t(7)); });
(void)({ const Value t89214 = p_43940; ({ const Value t89215[] = {get(v_43943, NM(35), SITE(58003)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t89216 = v_43943; ({ const Value t89217[] = {TX(5319), TX(5332)}; invoke(t89216, NM(239), SITE(58004), t89217, uint32_t(2)); }); }), ({ Obj* t89218 = object(2); copyInto(t89218, DIN3_43697); t89218->put(NM(2462), Value(18.0)); Value{t89218}; })}; invoke(t89214, NM(2507), SITE(58005), t89215, uint32_t(6)); }); });
(void)({ const Value t89219 = p_43940; ({ const Value t89220[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5229), ({ const Value t89221 = get(v_43943, NM(101), SITE(58006)); !truthy(t89221) ? t89221 : Value(!truthy(get(t_43944, NM(2321), SITE(58007)))); }), TX(5230)}; invoke(t89219, NM(257), SITE(58008), t89220, uint32_t(6)); }); });
for (Walk t89222(listed({listed({Value((-60.0)), ({ const Value t89224[] = {Value(((-128.0) + (256.0 * num(f6259(v_43943, f6255(D9_43942, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89224, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t89225 = p_43940; ({ const Value t89226[] = {S37_43941, get(v_43943, NM(0), SITE(58009))}; invoke(t89225, NM(1385), SITE(58010), t89226, uint32_t(2)); }); })})})); t89222.next();) { const Value t89223 = listOf(t89222.now()); Value x_43949 = element(t89223, 0.0); Value w_43950 = element(t89223, 1.0);
{
(void)({ const Value t89227 = p_43940; ({ const Value t89228[] = {x_43949, Value((-14.0)), w_43950, TX(934), Value(52.0), Value(3.0), R3_43945, Value(0.0)}; invoke(t89227, NM(552), SITE(58011), t89228, uint32_t(8)); }); });
(void)({ const Value t89229 = p_43940; ({ const Value t89230[] = {x_43949, Value((-14.0)), Value(10.5), TX(5333)}; invoke(t89229, NM(231), SITE(58012), t89230, uint32_t(4)); }); });
(void)({ const Value t89231 = p_43940; ({ const Value t89232[] = {x_43949, Value((-14.0)), Value(10.5), Value(1.0), TX(5334)}; invoke(t89231, NM(47), SITE(58013), t89232, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2753
Value w6394(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44690 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44695 = c.fn->held_()[3]; const Value H6_44696 = c.fn->held_()[4];  Value f3_44697 = c[0]; Value i_44698 = c[1]; 
const Value t91127 = listOf(element(get(self, NM(1154), SITE(59107)), i_44698)); Value x_44699 = element(t91127, 0.0); Value y_44700 = element(t91127, 1.0); double r_44701 = (less(i_44698, Value(3.0), 1) ? 13.4 : (truthy(i_44698) ? 9.2 : 12.6));
(void)({ const Value t91128 = p_44690; ({ const Value t91129[] = {x_44699, y_44700, ({ const Value t91130[] = {Value(((-52.0) + (104.0 * num(({ const Value t91131[] = {f3_44697, Value((-0.03)), Value(1.05)}; call(clamp52_43686, undefined, t91131, uint32_t(3)); })))))}; call(clk2_43684, undefined, t91130, uint32_t(1)); }), TX(5207), Value(r_44701), Value(1.9), N8_44695, Value(3.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91128, NM(552), SITE(59108), t91129, uint32_t(9)); }); });
(void)({ const Value t91132 = p_44690; ({ const Value t91133[] = {x_44699, y_44700, Value(2.6), H6_44696}; invoke(t91132, NM(231), SITE(59109), t91133, uint32_t(4)); }); });
return undefined;
}
// alias 3208
Value w6439(const Call& c) { Globals& G = *now_; (void)c;     Value t_44992 = c[0]; 
for (Keys t91797(G.ROWS_86); t91797.next();) { Value i_44993 = t91797.now();
if (({ Value t91798 = element(t_44992, element(element(G.ROWS_86, i_44993), 0.0)); !equal(t91798, ({ 0.0; undefined; })); })) {
(void)({ const Value t91799 = global(NM(50), SITE(59497)); ({ const Value t91800[] = {t_44992, i_44993, made(SHAPE(1150), {element(t_44992, element(element(G.ROWS_86, i_44993), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t91799, NM(1489), SITE(59498), t91800, uint32_t(3)); }); });
}
}
return t_44992;
}
// shape11 4237
Value f6494(Value x_45343, Value kind3_45337, Value T4_45344, double h4_45345, Value L3_45338, Value w_45339, Value o_45342) { 
(void)({ const Value t92323 = x_45343; invoke(t92323, NM(159), SITE(59857), nullptr, uint32_t(0)); });
if (equal(kind3_45337, TX(5178))) {
{
(void)({ const Value t92324 = x_45343; ({ const Value t92325[] = {Value((-num(T4_45344))), Value(((-h4_45345) * 1.15))}; invoke(t92324, NM(166), SITE(59858), t92325, uint32_t(2)); }); });
(void)({ const Value t92326 = x_45343; ({ const Value t92327[] = {L3_45338, Value((-0.5))}; invoke(t92326, NM(165), SITE(59859), t92327, uint32_t(2)); }); });
(void)({ const Value t92328 = x_45343; ({ const Value t92329[] = {L3_45338, Value(0.5)}; invoke(t92328, NM(165), SITE(59860), t92329, uint32_t(2)); }); });
(void)({ const Value t92330 = x_45343; ({ const Value t92331[] = {Value((-num(T4_45344))), Value((h4_45345 * 1.15))}; invoke(t92330, NM(165), SITE(59861), t92331, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45337, TX(5207))) {
{
(void)({ const Value t92332 = x_45343; ({ const Value t92333[] = {Value((-num(T4_45344))), Value((-h4_45345))}; invoke(t92332, NM(166), SITE(59862), t92333, uint32_t(2)); }); });
(void)({ const Value t92334 = x_45343; ({ const Value t92335[] = {Value((num(L3_45338) - num(w_45339))), Value((-h4_45345))}; invoke(t92334, NM(165), SITE(59863), t92335, uint32_t(2)); }); });
(void)({ const Value t92336 = x_45343; ({ const Value t92337[] = {L3_45338, Value(0.0)}; invoke(t92336, NM(165), SITE(59864), t92337, uint32_t(2)); }); });
(void)({ const Value t92338 = x_45343; ({ const Value t92339[] = {Value((num(L3_45338) - num(w_45339))), Value(h4_45345)}; invoke(t92338, NM(165), SITE(59865), t92339, uint32_t(2)); }); });
(void)({ const Value t92340 = x_45343; ({ const Value t92341[] = {Value((-num(T4_45344))), Value(h4_45345)}; invoke(t92340, NM(165), SITE(59866), t92341, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45337, TX(934))) {
{
(void)({ const Value t92342 = x_45343; ({ const Value t92343[] = {Value((-num(T4_45344))), Value((-h4_45345)), add(L3_45338, T4_45344), w_45339}; invoke(t92342, NM(214), SITE(59867), t92343, uint32_t(4)); }); });
}
} else {
if (equal(kind3_45337, TX(5253))) {
{
(void)({ const Value t92344 = x_45343; ({ const Value t92345[] = {Value((-num(T4_45344))), Value((-h4_45345))}; invoke(t92344, NM(166), SITE(59868), t92345, uint32_t(2)); }); });
(void)({ const Value t92346 = x_45343; ({ const Value t92347[] = {Value(((-num(T4_45344)) * 0.5)), Value(((-h4_45345) * 0.4))}; invoke(t92346, NM(165), SITE(59869), t92347, uint32_t(2)); }); });
(void)({ const Value t92348 = x_45343; ({ const Value t92349[] = {Value((num(L3_45338) * 0.56)), Value(((-h4_45345) * 0.4))}; invoke(t92348, NM(165), SITE(59870), t92349, uint32_t(2)); }); });
(void)({ const Value t92350 = x_45343; ({ const Value t92351[] = {Value((num(L3_45338) * 0.66)), Value((-h4_45345))}; invoke(t92350, NM(165), SITE(59871), t92351, uint32_t(2)); }); });
(void)({ const Value t92352 = x_45343; ({ const Value t92353[] = {L3_45338, Value(0.0)}; invoke(t92352, NM(165), SITE(59872), t92353, uint32_t(2)); }); });
(void)({ const Value t92354 = x_45343; ({ const Value t92355[] = {Value((num(L3_45338) * 0.66)), Value(h4_45345)}; invoke(t92354, NM(165), SITE(59873), t92355, uint32_t(2)); }); });
(void)({ const Value t92356 = x_45343; ({ const Value t92357[] = {Value((num(L3_45338) * 0.56)), Value((h4_45345 * 0.4))}; invoke(t92356, NM(165), SITE(59874), t92357, uint32_t(2)); }); });
(void)({ const Value t92358 = x_45343; ({ const Value t92359[] = {Value(((-num(T4_45344)) * 0.5)), Value((h4_45345 * 0.4))}; invoke(t92358, NM(165), SITE(59875), t92359, uint32_t(2)); }); });
(void)({ const Value t92360 = x_45343; ({ const Value t92361[] = {Value((-num(T4_45344))), Value(h4_45345)}; invoke(t92360, NM(165), SITE(59876), t92361, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45337, TX(5776))) {
{
(void)({ const Value t92362 = x_45343; ({ const Value t92363[] = {Value((-num(T4_45344))), Value(0.0)}; invoke(t92362, NM(166), SITE(59877), t92363, uint32_t(2)); }); });
(void)({ const Value t92364 = x_45343; ({ const Value t92365[] = {Value(0.0), Value(((-h4_45345) * 0.5))}; invoke(t92364, NM(165), SITE(59878), t92365, uint32_t(2)); }); });
(void)({ const Value t92366 = x_45343; ({ const Value t92367[] = {Value((num(L3_45338) * 0.62)), Value(((-h4_45345) * 0.35))}; invoke(t92366, NM(165), SITE(59879), t92367, uint32_t(2)); }); });
(void)({ const Value t92368 = x_45343; ({ const Value t92369[] = {Value((num(L3_45338) * 0.74)), Value(((-h4_45345) * 1.7)), L3_45338, Value(0.0)}; invoke(t92368, NM(212), SITE(59880), t92369, uint32_t(4)); }); });
(void)({ const Value t92370 = x_45343; ({ const Value t92371[] = {Value((num(L3_45338) * 0.74)), Value((h4_45345 * 1.7)), Value((num(L3_45338) * 0.62)), Value((h4_45345 * 0.35))}; invoke(t92370, NM(212), SITE(59881), t92371, uint32_t(4)); }); });
(void)({ const Value t92372 = x_45343; ({ const Value t92373[] = {Value(0.0), Value((h4_45345 * 0.5))}; invoke(t92372, NM(165), SITE(59882), t92373, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45337, TX(4628))) {
{
Value q2_45347 = ({ const Value t92374 = get(o_45342, NM(100), SITE(59883)); !t92374.none() ? t92374 : Value((num(L3_45338) * 0.6)); });
(void)({ const Value t92375 = x_45343; ({ const Value t92376[] = {q2_45347, Value((-h4_45345))}; invoke(t92375, NM(166), SITE(59884), t92376, uint32_t(2)); }); });
(void)({ const Value t92377 = x_45343; ({ const Value t92378[] = {L3_45338, Value((-0.7))}; invoke(t92377, NM(165), SITE(59885), t92378, uint32_t(2)); }); });
(void)({ const Value t92379 = x_45343; ({ const Value t92380[] = {L3_45338, Value(0.7)}; invoke(t92379, NM(165), SITE(59886), t92380, uint32_t(2)); }); });
(void)({ const Value t92381 = x_45343; ({ const Value t92382[] = {q2_45347, Value(h4_45345)}; invoke(t92381, NM(165), SITE(59887), t92382, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// fuel 4486
Value w6534(const Call& c) { Globals& G = *now_; (void)c;     Value t_45534 = c[0]; Value D9_45535 = c[1]; 
return ({ const Value t92693[] = {Value(({ Value t92699 = ({ const Value t92694 = get(t_45534, NM(2379), SITE(60103)); truthy(t92694) ? t92694 : Value(0.0); }); (num(t92699) / num(({ const Value t92698 = ({ Value t92696; t92696 = ({ const Value t92697 = get(get(D9_45535, NM(930), SITE(60104)), NM(518), SITE(60105)); if (t92697.none()) goto L92695; get(t92697, NM(288), SITE(60106)); }); L92695: t92696; }); truthy(t92698) ? t92698 : Value(60.0); }))); }))}; call(G.clamp2_96, undefined, t92693, uint32_t(1)); });
}
// function 5728
Value w6635(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_46063 = num(c.fn->held_()[0]); const Value p_46059 = c.fn->held_()[1];  Value i_46066 = c[0]; Value f3_46067 = c[1]; 
if (less(f3_46067, Value(k_46063), 2)) {
(void)({ const Value t94572 = self; ({ const Value t94573[] = {p_46059, f3_46067, TX(6153)}; invoke(t94572, NM(450), SITE(61287), t94573, uint32_t(3)); }); });
}
return undefined;
}
// unit 6439
Value w6714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_21, NM(115), SITE(61951));
}
// function 6548
Value w6726(const Call& c) { (void)c;   const double m3_46480 = num(c.fn->held_()[0]);  Value n3_46481 = c[0]; 
return Value(Jround(((9.0 * num(n3_46481)) / m3_46480)));
}
// tank 7424
Value w6824(const Call& c) { Globals& G = *now_; (void)c;     Value i_46882 = c[0]; Value C5_46883 = c[1]; 
Value c2_46884 = ({ const Value t96582 = ({ const Value t96581[] = {i_46882}; call(G.norm_181, undefined, t96581, uint32_t(1)); }); ({ const Value t96583[] = {Value(function(w6825, "", 1, {}, 2))}; invoke(t96582, NM(355), SITE(62984), t96583, uint32_t(1)); }); }); Value D9_46885 = ({ const Value t96584[] = {i_46882, C5_46883}; call(G.chief_192, undefined, t96584, uint32_t(2)); });
return (truthy(c2_46884) ? listed({Value(({ Value t96585 = get(c2_46884, NM(7), SITE(62985)); (num(t96585) - num((truthy(get(c2_46884, NM(82), SITE(62988))) ? Value((num(element(get(c2_46884, NM(82), SITE(62986)), 0.0)) / 2.0)) : get(c2_46884, NM(126), SITE(62987))))); })), ({ Value t96586 = get(c2_46884, NM(7), SITE(62989)); add(t96586, (truthy(get(c2_46884, NM(82), SITE(62992))) ? Value((num(element(get(c2_46884, NM(82), SITE(62990)), 0.0)) / 2.0)) : get(c2_46884, NM(126), SITE(62991)))); })}) : (truthy(({ const Value t96587 = G.TOLD_188; ({ const Value t96588[] = {i_46882}; invoke(t96587, NM(57), SITE(62995), t96588, uint32_t(1)); }); })) ? listed({Value((num(get(D9_46885, NM(7), SITE(62993))) - 4.0)), add(get(D9_46885, NM(7), SITE(62994)), Value(4.0))}) : null));
}
// function 7669
Value w6856(const Call& c) { (void)c;   const Value a2_47019 = c.fn->held_()[0]; const Value b_47020 = c.fn->held_()[1]; const Value f3_47021 = c.fn->held_()[2];  Value c2_47022 = c[0]; Value i_47023 = c[1]; 
Value p_47024 = element(a2_47019, i_47023); Value q2_47025 = ({ Value t96930; t96930 = ({ const Value t96931 = b_47020; if (t96931.none()) goto L96929; element(t96931, i_47023); }); L96929: t96930; });
if (!truthy(p_47024)) {
return undefined;
}
Value l_47026 = (((!truthy(q2_47025) || ({ Value t96934 = lengthOf(q2_47025, SITE(63321)); !equal(t96934, lengthOf(p_47024, SITE(63322))); })) || less(f3_47021, Value(0.004), 2)) ? p_47024 : ({ const Value t96932 = p_47024; ({ const Value t96933[] = {Value(function(w6857, "", 2, {q2_47025, f3_47021}, 2))}; invoke(t96932, NM(16), SITE(63320), t96933, uint32_t(1)); }); }));
Box* n3_47027 = box(Value(0.0));
if (truthy(get(c2_47022, NM(1183), SITE(63323)))) {
(void)({ const Value t96937 = ({ const Value t96935 = get(c2_47022, NM(1183), SITE(63324)); ({ const Value t96936[] = {Value(function(w6858, "", 0, {l_47026, Value(reinterpret_cast<uint64_t>(n3_47027), 0)}, 2))}; invoke(t96935, NM(16), SITE(63325), t96936, uint32_t(1)); }); }); set(c2_47022, NM(1183), t96937, SITE(63326)); t96937; });
}
Value col_47028 = element(l_47026, ({ const double t96938 = num(n3_47027->v); n3_47027->v = Value((t96938 + 1.0)); t96938; })); Value win3_47029 = element(l_47026, ({ const double t96939 = num(n3_47027->v); n3_47027->v = Value((t96939 + 1.0)); t96939; }));
if (truthy(get(c2_47022, NM(173), SITE(63327)))) {
(void)({ const Value t96940 = col_47028; set(c2_47022, NM(173), t96940, SITE(63328)); t96940; });
}
if (truthy(({ Value t96942; t96942 = ({ const Value t96943 = get(c2_47022, NM(269), SITE(63329)); if (t96943.none()) goto L96941; get(t96943, NM(173), SITE(63330)); }); L96941: t96942; }))) {
(void)({ const Value t96944 = win3_47029; set(get(c2_47022, NM(269), SITE(63331)), NM(173), t96944, SITE(63332)); t96944; });
}
if (truthy(({ Value t96946; t96946 = ({ const Value t96947 = get(c2_47022, NM(2562), SITE(63333)); if (t96947.none()) goto L96945; get(t96947, NM(173), SITE(63334)); }); L96945: t96946; }))) {
(void)({ Value t96951 = get(c2_47022, NM(2562), SITE(63338)); ({ const Value t96950 = ({ const Value t96948 = get(get(c2_47022, NM(2562), SITE(63335)), NM(173), SITE(63336)); ({ const Value t96949[] = {Value(function(w6859, "", 0, {l_47026, Value(reinterpret_cast<uint64_t>(n3_47027), 0)}, 2))}; invoke(t96948, NM(16), SITE(63337), t96949, uint32_t(1)); }); }); set(t96951, NM(173), t96950, SITE(63339)); t96950; }); });
}
return undefined;
}
// function 8040
Value w6896(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_47270 = c[0]; 
return ({ const Value t97578 = self; ({ const Value t97579[] = {TX(6431), t_47270}; invoke(t97578, NM(2600), SITE(63958), t97579, uint32_t(2)); }); });
}
// function 8223
Value w6926(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows3_47338 = c.fn->held_()[0];  Value e_47342 = c[0]; 
if (((!equal(e_47342, Value(403.0)) && !equal(e_47342, Value(404.0))) && !equal(e_47342, Value(405.0)))) {
(void)({ const Value t97854 = get(self, NM(611), SITE(64233)); ({ Arr* t97855 = array(1); spread(t97855, ({ const Value t97856 = rows3_47338; ({ const Value t97857[] = {Value((-G.MOST_197))}; invoke(t97856, NM(211), SITE(64234), t97857, uint32_t(1)); }); })); const Value t97855r = invoke(t97854, NM(974), SITE(64235), t97855->a, uint32_t(t97855->n)); keep(t97855); t97855r; }); });
}
({ const Value t97858 = self; const Value t97860 = get(t97858, NM(2574), SITE(64236)); const double t97861 = (num(t97860) + 1.0); set(t97858, NM(2574), Value(t97861), SITE(64237)); t97861; });
(void)({ const Value t97863 = ({ Value t97862 = call(G.now_198, undefined, nullptr, uint32_t(0)); add(t97862, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2574), SITE(64238)))))))); }); set(self, NM(856), t97863, SITE(64239)); t97863; });
return undefined;
}
// known 8502
Value w6968(const Call& c) { Globals& G = *now_; (void)c;     Value land_47465 = c[0]; 
if (truthy(get(land_47465, NM(2640), SITE(64442)))) {
return undefined;
}
(void)({ const bool t98131 = true; set(land_47465, NM(2640), Value(t98131), SITE(64443)); t98131; });
for (Walk t98132(({ const Value t98134 = global(NM(50), SITE(64444)); ({ const Value t98135[] = {({ const Value t98137 = ({ Value t98136 = G.TOWNS_246; element(t98136, get(land_47465, NM(49), SITE(64445))); }); truthy(t98137) ? t98137 : Value(object()); })}; invoke(t98134, NM(51), SITE(64446), t98135, uint32_t(1)); }); })); t98132.next();) { const Value t98133 = listOf(t98132.now()); Value id_47466 = element(t98133, 0.0); Value q2_47467 = element(t98133, 1.0);
{
Value R3_47468 = ({ Value t98139; t98139 = ({ const Value t98140 = get(land_47465, NM(392), SITE(64447)); if (t98140.none()) goto L98138; element(t98140, id_47466); }); L98138: t98139; });
if (!truthy(R3_47468)) {
continue;
}
(void)({ const Value t98142 = R3_47468; Value t98141 = get(t98142, NM(72), SITE(64448)); if (t98141.none()) { t98141 = get(q2_47467, NM(72), SITE(64450)); set(t98142, NM(72), t98141, SITE(64449)); } t98141; });
if (truthy(({ const Value t98143 = get(q2_47467, NM(2641), SITE(64451)); !truthy(t98143) ? t98143 : Value(!truthy(get(R3_47468, NM(407), SITE(64452)))); }))) {
(void)({ const Value t98145 = R3_47468; Value t98144 = get(t98145, NM(2641), SITE(64453)); if (t98144.none()) { t98144 = get(q2_47467, NM(2641), SITE(64455)); set(t98145, NM(2641), t98144, SITE(64454)); } t98144; });
}
}
}
return undefined;
}
// pace 8804
Value w6990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_47573 = c[0]; Value dt_47574 = c[1]; 
Value v_47575 = ((less(dt_47574, Value(0.0), 1) && !looseEqual(get(self, NM(2649), SITE(64686)), null)) ? ({ const Value t98442[] = {Value(((num(pos_47573) - num(get(self, NM(2649), SITE(64685)))) / num(dt_47574))), Value((-20.0)), Value(160.0)}; call(G.clamp4_220, undefined, t98442, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t98443 = pos_47573; set(self, NM(2649), t98443, SITE(64687)); t98443; });
(void)({ const Value t98448 = ({ Value t98447 = ({ const Value t98444 = get(self, NM(2045), SITE(64688)); truthy(t98444) ? t98444 : Value(0.0); }); add(t98447, Value(({ double t98446 = (num(v_47575) - num(({ const Value t98445 = get(self, NM(2045), SITE(64689)); truthy(t98445) ? t98445 : Value(0.0); }))); (t98446 * (1.0 - std::exp(((-num(dt_47574)) * 12.0)))); }))); }); set(self, NM(2045), t98448, SITE(64690)); t98448; });
return get(self, NM(2045), SITE(64691));
}
// toFro 10652
Value w7078(const Call& c) { (void)c;     Value K_48114 = c[0]; Value reach7_48115 = c[1]; Value speed_48116 = c[2]; Value t99248 = c[3]; if (t99248.undef()) t99248 = Value(0.0); Value ph_48117 = t99248; 
double T4_48118 = ((num(reach7_48115) * 2.0) / num(speed_48116)); double u_48119 = Jmod(num(add(Value((num(get(K_48114, NM(123), SITE(65320))) / T4_48118)), ph_48117)), 2.0); double go4_48120 = ((u_48119 < 1.0) ? u_48119 : (2.0 - u_48119));
return made(SHAPE(1228), {Value((((go4_48120 - 0.5) * 2.0) * num(reach7_48115))), Value(((u_48119 < 1.0) ? 1.0 : (-1.0))), Value(((go4_48120 * num(reach7_48115)) * 2.0))});
}
// mirrorPx 10763
Value w7081(const Call& c) { Globals& G = *now_; (void)c;     Value K_48125 = c[0]; Value x02_48126 = c[1]; Value x12_48127 = c[2]; Value y02_48128 = c[3]; Value H6_48129 = c[4]; Value t99253 = c[5]; if (t99253.undef()) t99253 = Value(1.0); Value m3_48130 = t99253; 
const Value t99254 = K_48125; needObject(t99254); Value c2_48131 = get(t99254, NM(128), SITE(65326)); Value css12_48132 = get(t99254, NM(233), SITE(65327)); Value mixc16_48133 = get(t99254, NM(234), SITE(65328)); Value L3_48134 = get(t99254, NM(171), SITE(65329)); Value q2_48135 = ({ const Value t99255[] = {get(L3_48134, NM(78), SITE(65330)), G.BLACK2_393, Value(0.3)}; call(mixc16_48133, undefined, t99255, uint32_t(3)); }); double n3_48136 = 9.0;
(void)({ const Value t99256 = c2_48131; invoke(t99256, NM(159), SITE(65331), nullptr, uint32_t(0)); });
(void)({ const Value t99257 = c2_48131; ({ const Value t99258[] = {x02_48126, y02_48128}; invoke(t99257, NM(166), SITE(65332), t99258, uint32_t(2)); }); });
(void)({ const Value t99259 = c2_48131; ({ const Value t99260[] = {x12_48127, y02_48128}; invoke(t99259, NM(165), SITE(65333), t99260, uint32_t(2)); }); });
if (less(H6_48129, Value(4.0), 0)) {
{
(void)({ const Value t99261 = c2_48131; ({ const Value t99262[] = {x12_48127, add(y02_48128, H6_48129)}; invoke(t99261, NM(165), SITE(65334), t99262, uint32_t(2)); }); });
(void)({ const Value t99263 = c2_48131; ({ const Value t99264[] = {x02_48126, add(y02_48128, H6_48129)}; invoke(t99263, NM(165), SITE(65335), t99264, uint32_t(2)); }); });
}
} else {
{
{ double e_48138 = 0.0;
for (; (e_48138 <= n3_48136); (e_48138 = (e_48138 + 1.0))) {
{
double v_48139 = (e_48138 / n3_48136); double d_48140 = (((truthy(double(i32(e_48138) & i32(1.0))) ? 0.8 : 2.6) * v_48139) * num(m3_48130));
(void)({ const Value t99266 = c2_48131; ({ const Value t99267[] = {Value((num(x12_48127) - d_48140)), add(y02_48128, Value((num(H6_48129) * v_48139)))}; invoke(t99266, NM(165), SITE(65336), t99267, uint32_t(2)); }); });
}
} }
{ double e_48141 = n3_48136;
for (; (e_48141 >= 0.0); (e_48141 = (e_48141 - 1.0))) {
{
double v_48142 = (e_48141 / n3_48136); double d_48143 = (((truthy(double(i32(e_48141) & i32(1.0))) ? 0.8 : 2.6) * v_48142) * num(m3_48130));
(void)({ const Value t99269 = c2_48131; ({ const Value t99270[] = {add(x02_48126, Value(d_48143)), add(y02_48128, Value((num(H6_48129) * v_48142)))}; invoke(t99269, NM(165), SITE(65337), t99270, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t99271 = c2_48131; invoke(t99271, NM(164), SITE(65338), nullptr, uint32_t(0)); });
Value G16_48137 = ({ const Value t99272 = c2_48131; ({ const Value t99273[] = {Value(0.0), y02_48128, Value(0.0), add(y02_48128, H6_48129)}; invoke(t99272, NM(265), SITE(65339), t99273, uint32_t(4)); }); });
(void)({ const Value t99274 = G16_48137; ({ const Value t99275[] = {Value(0.0), ({ const Value t99276[] = {q2_48135, Value(0.34)}; call(css12_48132, undefined, t99276, uint32_t(2)); })}; invoke(t99274, NM(43), SITE(65340), t99275, uint32_t(2)); }); });
(void)({ const Value t99277 = G16_48137; ({ const Value t99278[] = {Value(1.0), ({ const Value t99279[] = {q2_48135, Value((less(H6_48129, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_48132, undefined, t99279, uint32_t(2)); })}; invoke(t99277, NM(43), SITE(65341), t99278, uint32_t(2)); }); });
(void)({ const Value t99280 = G16_48137; set(c2_48131, NM(25), t99280, SITE(65342)); t99280; });
(void)({ const Value t99281 = c2_48131; invoke(t99281, NM(161), SITE(65343), nullptr, uint32_t(0)); });
return undefined;
}
// sure 12789
Value w7252(const Call& c) { Globals& G = *now_; (void)c;   const Value K_48996 = c.fn->held_()[0]; const Value z_48998 = c.fn->held_()[1];  Value g_49011 = c[0]; 
return ({ const Value t101301[] = {K_48996, Value((equal(z_48998, Value(900.0)) ? 620.0 : 330.0)), g_49011, Value(104.0)}; call(G.kindAt_503, undefined, t101301, uint32_t(4)); });
}
// anglers 14867
Value w7391(const Call& c) { Globals& G = *now_; (void)c;     Value K_50009 = c[0]; Value q2_50010 = c[1]; Value T4_50011 = c[2]; 
const Value t104292 = K_50009; needObject(t104292); Value c2_50012 = get(t104292, NM(128), SITE(68888)); Value css12_50013 = get(t104292, NM(233), SITE(68889)); Value L3_50014 = get(t104292, NM(171), SITE(68890)); const Value t104293 = T4_50011; needObject(t104293); Value m3_50015 = get(t104293, NM(235), SITE(68891));
{
const Value t104296 = listOf(({ const Value t104294 = T4_50011; ({ const Value t104295[] = {add(get(q2_50010, NM(77), SITE(68892)), Value(6.0))}; invoke(t104294, NM(53), SITE(68893), t104295, uint32_t(1)); }); })); Value x_50016 = element(t104296, 0.0); Value y_50017 = element(t104296, 1.0);
(void)({ const Value t104297 = c2_50012; invoke(t104297, NM(159), SITE(68894), nullptr, uint32_t(0)); });
(void)({ const Value t104298 = c2_50012; ({ const Value t104299[] = {x_50016, add(y_50017, Value((0.25 * num(m3_50015)))), Value((9.0 * num(m3_50015))), Value((1.15 * num(m3_50015))), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t104298, NM(160), SITE(68895), t104299, uint32_t(7)); }); });
(void)({ const Value t104305 = ({ const Value t104300[] = {({ const Value t104301 = K_50009; ({ const Value t104302[] = {get(L3_50014, NM(274), SITE(68896)), ({ const Value t104303 = L3_50014; ({ const Value t104304[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t104303, NM(267), SITE(68897), t104304, uint32_t(1)); }); }), Value(0.5)}; invoke(t104301, NM(234), SITE(68898), t104302, uint32_t(3)); }); })}; call(css12_50013, undefined, t104300, uint32_t(1)); }); set(c2_50012, NM(25), t104305, SITE(68899)); t104305; });
(void)({ const Value t104306 = c2_50012; invoke(t104306, NM(161), SITE(68900), nullptr, uint32_t(0)); });
(void)({ const Value t104310 = ({ const Value t104307[] = {({ const Value t104308 = K_50009; ({ const Value t104309[] = {get(L3_50014, NM(274), SITE(68901)), G.WHITE5_538, Value(0.3)}; invoke(t104308, NM(234), SITE(68902), t104309, uint32_t(3)); }); }), Value(0.5)}; call(css12_50013, undefined, t104307, uint32_t(2)); }); set(c2_50012, NM(158), t104310, SITE(68903)); t104310; });
(void)({ const double t104311 = 0.8; set(c2_50012, NM(162), Value(t104311), SITE(68904)); t104311; });
(void)({ const Value t104312 = c2_50012; invoke(t104312, NM(163), SITE(68905), nullptr, uint32_t(0)); });
}
for (Walk t104313(listed({Value(0.0), Value(5.0)})); t104313.next();) { Value e_50018 = t104313.now();
{
const Value t104316 = listOf(({ const Value t104314 = T4_50011; ({ const Value t104315[] = {add(get(q2_50010, NM(77), SITE(68906)), e_50018)}; invoke(t104314, NM(53), SITE(68907), t104315, uint32_t(1)); }); })); Value x_50019 = element(t104316, 0.0); Value y_50020 = element(t104316, 1.0);
(void)({ const Value t104317 = K_50009; ({ const Value t104318[] = {add(get(q2_50010, NM(77), SITE(68908)), e_50018), get(q2_50010, NM(108), SITE(68909)), ({ Obj* t104319 = object(5); copyInto(t104319, ({ const Value t104320 = K_50009; ({ const Value t104321[] = {add(get(q2_50010, NM(110), SITE(68910)), e_50018)}; invoke(t104320, NM(353), SITE(68911), t104321, uint32_t(1)); }); })); t104319->put(NM(113), TX(866)); t104319->put(NM(538), TX(1044)); t104319->put(NM(143), Value(2.0)); t104319->put(NM(144), TX(6570)); Value{t104319}; })}; invoke(t104317, NM(125), SITE(68912), t104318, uint32_t(3)); }); });
(void)({ const Value t104322 = get(T4_50011, NM(239), SITE(68913)); set(c2_50012, NM(158), t104322, SITE(68914)); t104322; });
(void)({ const double t104323 = 0.8; set(c2_50012, NM(162), Value(t104323), SITE(68915)); t104323; });
(void)({ const Value t104324 = c2_50012; invoke(t104324, NM(159), SITE(68916), nullptr, uint32_t(0)); });
(void)({ const Value t104325 = c2_50012; ({ const Value t104326[] = {add(x_50019, Value((0.4 * num(m3_50015)))), Value((num(y_50020) - (0.8 * num(m3_50015))))}; invoke(t104325, NM(166), SITE(68917), t104326, uint32_t(2)); }); });
(void)({ const Value t104327 = c2_50012; ({ const Value t104328[] = {add(x_50019, Value((2.0 * num(m3_50015)))), Value((num(y_50020) - (2.2 * num(m3_50015)))), add(x_50019, Value((3.4 * num(m3_50015)))), Value((num(y_50020) - (2.0 * num(m3_50015))))}; invoke(t104327, NM(212), SITE(68918), t104328, uint32_t(4)); }); });
(void)({ const Value t104329 = c2_50012; ({ const Value t104330[] = {add(x_50019, Value((3.5 * num(m3_50015)))), y_50020}; invoke(t104329, NM(165), SITE(68919), t104330, uint32_t(2)); }); });
(void)({ const Value t104331 = c2_50012; invoke(t104331, NM(163), SITE(68920), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// smock 15570
Value w7423(const Call& c) { Globals& G = *now_; (void)c;     Value K_50301 = c[0]; Value i_50302 = c[1]; Value T4_50303 = c[2]; 
Value P14_50304 = f126(K_50301, T4_50303, made(SHAPE(1240), {Value(0.2)})); Value w_50305 = (less(({ const Value t105087 = T4_50303; ({ const Value t105088[] = {Value(1.0)}; invoke(t105087, NM(126), SITE(69372), t105088, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_50306 = ({ const Value t105089 = K_50301; ({ const Value t105090[] = {add(TX(6571), get(i_50302, NM(77), SITE(69373))), Value((num(({ const Value t105091[] = {({ const Value t105092 = get(get(K_50301, NM(120), SITE(69374)), NM(319), SITE(69375)); truthy(t105092) ? t105092 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_220, undefined, t105091, uint32_t(3)); })) * 0.09))}; invoke(t105089, NM(363), SITE(69376), t105090, uint32_t(2)); }); }); bool go4_50307 = less(get(get(K_50301, NM(120), SITE(69377)), NM(104), SITE(69378)), Value((-9.0)), 1);
(void)({ const Value t105093 = P14_50304; ({ const Value t105094[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t105093, NM(82), SITE(69379), t105094, uint32_t(5)); }); });
(void)({ const Value t105095 = P14_50304; ({ const Value t105096[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_50302, NM(106), SITE(69380))}; invoke(t105095, NM(254), SITE(69381), t105096, uint32_t(9)); }); });
(void)({ const Value t105097 = P14_50304; ({ const Value t105098[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t105097, NM(82), SITE(69382), t105098, uint32_t(5)); }); });
(void)({ const Value t105099 = P14_50304; ({ const Value t105100[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_50305}; invoke(t105099, NM(245), SITE(69383), t105100, uint32_t(2)); }); });
(void)({ const Value t105101 = P14_50304; ({ const Value t105102[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t105101, NM(250), SITE(69384), t105102, uint32_t(2)); }); });
(void)({ const Value t105103 = P14_50304; ({ const Value t105104[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t105103, NM(245), SITE(69385), t105104, uint32_t(2)); }); });
if (less(get(K_50301, NM(332), SITE(69386)), Value(0.4), 1)) {
(void)({ const Value t105105 = P14_50304; ({ const Value t105106[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t105107 = P14_50304; ({ const Value t105108[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t105107, NM(249), SITE(69387), t105108, uint32_t(1)); }); }), Value(false)}; invoke(t105105, NM(245), SITE(69388), t105106, uint32_t(3)); }); });
}
(void)({ const Value t105109 = P14_50304; ({ const Value t105110[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_50302, NM(106), SITE(69389)), Value(1.0))}; invoke(t105109, NM(254), SITE(69390), t105110, uint32_t(9)); }); });
(void)({ const Value t105111 = P14_50304; ({ const Value t105112[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_50304, NM(239), SITE(69391)), Value(0.7)}; invoke(t105111, NM(246), SITE(69392), t105112, uint32_t(3)); }); });
Value l_50308 = Value(array()); Value s2_50309 = Value(array());
{ double e_50310 = 0.0;
for (; (e_50310 < 4.0); (e_50310 = (e_50310 + 1.0))) {
{
Value q2_50311 = add((go4_50307 ? t_50306 : Value(0.6)), Value(((e_50310 * M_PI) / 2.0))); double u_50312 = std::cos(num(q2_50311)); double v_50313 = std::sin(num(q2_50311));
(void)({ const Value t105114 = l_50308; ({ const Value t105115[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_50312 * 12.0)), Value((17.0 + (v_50313 * 12.0)))})})}; invoke(t105114, NM(2), SITE(69393), t105115, uint32_t(1)); }); });
{ double k_50314 = 0.0;
for (; (k_50314 <= 6.0); (k_50314 = (k_50314 + 1.0))) {
{
double r_50315 = (2.6 + (k_50314 * 1.55));
(void)({ const Value t105117 = s2_50309; ({ const Value t105118[] = {listed({listed({Value((u_50312 * r_50315)), Value((17.0 + (v_50313 * r_50315)))}), listed({Value(((u_50312 * r_50315) - (v_50313 * 1.9))), Value(((17.0 + (v_50313 * r_50315)) + (u_50312 * 1.9)))})})}; invoke(t105117, NM(2), SITE(69394), t105118, uint32_t(1)); }); });
}
} }
(void)({ const Value t105119 = s2_50309; ({ const Value t105120[] = {listed({listed({Value(((u_50312 * 2.6) - (v_50313 * 1.9))), Value(((17.0 + (v_50313 * 2.6)) + (u_50312 * 1.9)))}), listed({Value(((u_50312 * 11.9) - (v_50313 * 1.9))), Value(((17.0 + (v_50313 * 11.9)) + (u_50312 * 1.9)))})})}; invoke(t105119, NM(2), SITE(69395), t105120, uint32_t(1)); }); });
}
} }
(void)({ const Value t105121 = P14_50304; ({ const Value t105122[] = {s2_50309, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T4_50303, NM(235), SITE(69396))))))}; invoke(t105121, NM(246), SITE(69397), t105122, uint32_t(3)); }); });
(void)({ const Value t105123 = P14_50304; ({ const Value t105124[] = {l_50308, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T4_50303, NM(235), SITE(69398))))))}; invoke(t105123, NM(246), SITE(69399), t105124, uint32_t(3)); }); });
(void)({ const Value t105125 = P14_50304; ({ const Value t105126[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t105125, NM(231), SITE(69400), t105126, uint32_t(4)); }); });
return undefined;
}
// houseboats 16040
Value w7454(const Call& c) { Globals& G = *now_; (void)c;     Value K_50575 = c[0]; Value i_50576 = c[1]; Value T4_50577 = c[2]; 
Value R3_50578 = ({ const Value t105970[] = {K_50575}; call(G.river2_569, undefined, t105970, uint32_t(1)); });
if (!truthy(R3_50578)) {
return undefined;
}
Value y_50579 = ({ const Value t105971 = K_50575; ({ const Value t105972[] = {get(R3_50578, NM(422), SITE(69897)), get(i_50576, NM(108), SITE(69898))}; invoke(t105971, NM(297), SITE(69899), t105972, uint32_t(2)); }); }); double n3_50580 = 4.0;
{ double e_50582 = 0.0;
for (; (e_50582 < n3_50580); (e_50582 = (e_50582 + 1.0))) {
{
Value P15_50583 = ({ Value t105975 = ({ Obj* t105974 = object(2); copyInto(t105974, T4_50577); t105974->put(NM(8), y_50579); Value{t105974}; }); f126(K_50575, t105975, made(SHAPE(1277), {Value(((e_50582 - (n3_50580 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_50584 = ({ Value t105977 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t105977, Jmod(num(({ double t105976 = e_50582; add(Value(t105976), get(i_50576, NM(106), SITE(69900))); })), 4.0)); }); double b_50585 = (0.08 * std::sin(({ double t105978 = (num(get(K_50575, NM(123), SITE(69901))) * 0.7); (t105978 + (e_50582 * 2.0)); })));
(void)({ const Value t105979 = P15_50583; ({ const Value t105980[] = {Value((-6.0)), Value(b_50585), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t105979, NM(82), SITE(69902), t105980, uint32_t(5)); }); });
(void)({ const Value t105981 = P15_50583; ({ const Value t105982[] = {Value((-4.6)), Value((0.8 + b_50585)), Value(8.6), Value(2.5), q2_50584}; invoke(t105981, NM(82), SITE(69903), t105982, uint32_t(5)); }); });
(void)({ const Value t105983 = P15_50583; ({ const Value t105984[] = {Value((-5.0)), Value((3.3 + b_50585)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t105983, NM(82), SITE(69904), t105984, uint32_t(5)); }); });
(void)({ const Value t105985 = P15_50583; ({ const Value t105986[] = {Value((-4.0)), Value((1.4 + b_50585)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t105987 = get(i_50576, NM(106), SITE(69905)); add(t105987, Value(e_50582)); })}; invoke(t105985, NM(254), SITE(69906), t105986, uint32_t(9)); }); });
(void)({ const Value t105988 = P15_50583; ({ const Value t105989[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_50585))}), listed({Value(4.2), Value((1.8 + b_50585))}), listed({Value(6.2), Value((1.8 + b_50585))}), listed({Value(6.2), Value((0.8 + b_50585))})})}), get(P15_50583, NM(239), SITE(69907)), Value(0.7)}; invoke(t105988, NM(246), SITE(69908), t105989, uint32_t(3)); }); });
if (((less(({ const Value t105990 = T4_50577; ({ const Value t105991[] = {Value(3.0), Value(e_50582)}; invoke(t105990, NM(126), SITE(69909), t105991, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_50575, NM(120), SITE(69910)), NM(104), SITE(69911)), Value(12.0), 1)) && less(get(get(K_50575, NM(171), SITE(69912)), NM(352), SITE(69913)), Value((-3.0)), 1))) {
{
(void)({ const Value t105992 = P15_50583; ({ const Value t105993[] = {Value((-1.0)), Value((3.6 + b_50585)), Value(0.6), Value(1.5), ({ Value t105994 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t105994, double(i32(e_50582) & i32(1.0))); }), Value(false)}; invoke(t105992, NM(82), SITE(69914), t105993, uint32_t(6)); }); });
(void)({ const Value t105995 = P15_50583; ({ const Value t105996[] = {Value((-0.7)), Value((5.4 + b_50585)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t105995, NM(231), SITE(69915), t105996, uint32_t(5)); }); });
}
}
(void)({ const Value t105997[] = {K_50575, P15_50583, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_403, undefined, t105997, uint32_t(5)); });
}
} }
Value P14_50581 = f126(K_50575, ({ Obj* t105998 = object(2); copyInto(t105998, T4_50577); t105998->put(NM(8), y_50579); Value{t105998}; }), undefined);
(void)({ const Value t105999 = P14_50581; ({ const Value t106000[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t105999, NM(82), SITE(69916), t106000, uint32_t(5)); }); });
return undefined;
}
// function 16316
Value w7474(const Call& c) { (void)c;     Value v_50737 = c[0]; 
return Value((num(v_50737) * 0.9));
}
// function 16386
Value w7477(const Call& c) { (void)c;     Value a2_50759 = c[0]; 
return listed({listed({a2_50759, Value(0.0)}), listed({a2_50759, Value(7.0)})});
}
// mesa 16437
Value w7487(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50800 = c[0]; Value X_50801 = c[1]; Value z_50802 = c[2]; 
return ({ const Value t106757[] = {({ Value t106760 = ({ const Value t106758[] = {sd_50800, Value((1660.0 + double(i32((num(z_50802) / 700.0)) | i32(0.0)))), Value((num(X_50801) / ((num(z_50802) * 0.5) + 260.0)))}; call(G.noise_225, undefined, t106758, uint32_t(3)); }); add(t106760, Value((0.12 * num(({ const Value t106759[] = {sd_50800, Value(1661.0), Value((num(X_50801) / ((num(z_50802) * 0.06) + 40.0)))}; call(G.noise_225, undefined, t106759, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_223, undefined, t106757, uint32_t(3)); });
}
// function 16765
Value w7519(const Call& c) { Globals& G = *now_; (void)c;   const Value name_51051 = c.fn->held_()[0];  Value K_51052 = c[0]; Value l_51053 = c[1]; Value T4_51054 = c[2]; 
Value p_51055 = element(l_51053, 0.0);
if (less(({ const Value t107272 = get(K_51052, NM(78), SITE(70643)); ({ const Value t107273[] = {get(p_51055, NM(83), SITE(70644)), get(T4_51054, NM(108), SITE(70645))}; invoke(t107272, NM(371), SITE(70646), t107273, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G16_51056 = ({ Value t107274 = G.ROWG_598; element(t107274, add(name_51051, get(T4_51054, NM(108), SITE(70647)))); }); Value church3_51057 = ({ const Value t107277 = ({ const Value t107275 = G16_51056; !truthy(t107275) ? t107275 : Value(!truthy(get(K_51052, NM(1593), SITE(70648)))); }); !truthy(t107277) ? t107277 : ({ const Value t107276[] = {K_51052, get(T4_51054, NM(108), SITE(70649)), get(T4_51054, NM(236), SITE(70650)), G16_51056}; call(G.kindAt_503, undefined, t107276, uint32_t(4)); }); });
if (truthy(church3_51057)) {
{
Value w_51060 = get(element(G.CHURCH_496, church3_51057), NM(4), SITE(70651)); Value P15_51061 = f126(K_51052, made(SHAPE(33), {Value(({ Value t107279 = get(p_51055, NM(7), SITE(70652)); (num(t107279) - ({ double t107278 = (num(w_51060) / 2.0); (t107278 * num(get(T4_51054, NM(235), SITE(70653)))); })); })), get(p_51055, NM(8), SITE(70654)), get(T4_51054, NM(235), SITE(70655)), ({ const Value t107280[] = {K_51052, get(T4_51054, NM(108), SITE(70656))}; call(G.near22_600, undefined, t107280, uint32_t(2)); }), get(T4_51054, NM(239), SITE(70657)), get(T4_51054, NM(126), SITE(70658))}), undefined);
(void)({ const Value t107281 = element(G.CHURCH_496, church3_51057); ({ const Value t107282[] = {P15_51061, get(T4_51054, NM(126), SITE(70659)), Value(double(i32(num(get(T4_51054, NM(236), SITE(70660)))) & i32(4095.0)))}; invoke(t107281, NM(307), SITE(70661), t107282, uint32_t(3)); }); });
return undefined;
}
}
Value k_51058 = ({ Value t107288 = element(G.SET_597, name_51051); element(t107288, ({ Value t107287 = ({ double t107286 = ({ double t107285 = ({ double t107284 = (num(get(T4_51054, NM(236), SITE(70662))) * 5.0); (t107284 + double(i32((num(({ const Value t107283[] = {get(get(K_51052, NM(119), SITE(70663)), NM(106), SITE(70664)), add(Value(1790.0), get(T4_51054, NM(108), SITE(70665))), Value(double(i32((num(get(T4_51054, NM(236), SITE(70666))) / 11.0)) | i32(0.0)))}; call(G.hash_224, undefined, t107283, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t107285, num(lengthOf(element(G.SET_597, name_51051), SITE(70667)))); }); add(Value(t107286), lengthOf(element(G.SET_597, name_51051), SITE(70668))); }); Jmod(num(t107287), num(lengthOf(element(G.SET_597, name_51051), SITE(70669)))); })); }); Value P14_51059 = ({ Value t107292 = made(SHAPE(33), {get(p_51055, NM(7), SITE(70670)), get(p_51055, NM(8), SITE(70671)), get(T4_51054, NM(235), SITE(70672)), ({ const Value t107289[] = {K_51052, get(T4_51054, NM(108), SITE(70673))}; call(G.near22_600, undefined, t107289, uint32_t(2)); }), get(T4_51054, NM(239), SITE(70674)), get(T4_51054, NM(126), SITE(70675))}); f126(K_51052, t107292, made(SHAPE(183), {Value((less(({ const Value t107290 = T4_51054; ({ const Value t107291[] = {Value(9.0)}; invoke(t107290, NM(126), SITE(70676), t107291, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t107293 = get(T4_51054, NM(235), SITE(70677)); set(P14_51059, NM(235), t107293, SITE(70678)); t107293; });
(void)({ const Value t107294 = G.KIND5_596; const Value t107295 = element(t107294, k_51058); ({ const Value t107296[] = {P14_51059, get(T4_51054, NM(126), SITE(70679)), Value(double(i32(num(get(T4_51054, NM(236), SITE(70680)))) & i32(4095.0)))}; call(t107295, t107294, t107296, uint32_t(3)); }); });
return undefined;
}
// species 17428
Value w7576(const Call& c) { (void)c;     Value r_51265 = c[0]; 
return (less(r_51265, Value(0.4), 0) ? listed({TX(1773), Value(12.0), Value(18.0)}) : (less(r_51265, Value(0.75), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : listed({TX(88), Value(1.0), Value(3.0)})));
}
// function 18966
Value w7684(const Call& c) { (void)c;   const Value r_51824 = c.fn->held_()[0]; const Value a2_51820 = c.fn->held_()[1]; const Value b_51821 = c.fn->held_()[2]; const Value c2_51822 = c.fn->held_()[3]; Box* n3_51823 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_51827 = c[0]; 
return element(l_51827, std::floor(({ Value t109097 = f7682(a2_51820, b_51821, c2_51822, n3_51823); (num(t109097) * num(lengthOf(l_51827, SITE(71816)))); })));
}
// bikes 20218
Value w7723(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51916 = c[0]; Value a2_51917 = c[1]; Value b_51918 = c[2]; Value y_51919 = c[3]; 
double m3_51920 = (num(add(a2_51917, b_51918)) / 2.0); double r_51921 = 0.3;
for (Walk t109235(listed({Value((m3_51920 - 0.48)), Value((m3_51920 + 0.48))})); t109235.next();) { Value x_51922 = t109235.now();
{
(void)({ const Value t109236 = c2_51916; ({ const Value t109237[] = {add(x_51922, Value(r_51921)), add(y_51919, Value(0.38))}; invoke(t109236, NM(166), SITE(71887), t109237, uint32_t(2)); }); });
(void)({ const Value t109238 = c2_51916; ({ const Value t109239[] = {x_51922, add(y_51919, Value(0.38)), Value(r_51921), Value(0.0), Value(G.TAU13_710)}; invoke(t109238, NM(175), SITE(71888), t109239, uint32_t(5)); }); });
}
}
(void)({ const Value t109240 = c2_51916; ({ const Value t109241[] = {Value((m3_51920 - 0.48)), add(y_51919, Value(0.38))}; invoke(t109240, NM(166), SITE(71889), t109241, uint32_t(2)); }); });
(void)({ const Value t109242 = c2_51916; ({ const Value t109243[] = {Value((m3_51920 - 0.15)), add(y_51919, Value(0.82))}; invoke(t109242, NM(165), SITE(71890), t109243, uint32_t(2)); }); });
(void)({ const Value t109244 = c2_51916; ({ const Value t109245[] = {Value((m3_51920 + 0.36)), add(y_51919, Value(0.86))}; invoke(t109244, NM(165), SITE(71891), t109245, uint32_t(2)); }); });
(void)({ const Value t109246 = c2_51916; ({ const Value t109247[] = {Value(m3_51920), add(y_51919, Value(0.36))}; invoke(t109246, NM(165), SITE(71892), t109247, uint32_t(2)); }); });
(void)({ const Value t109248 = c2_51916; invoke(t109248, NM(164), SITE(71893), nullptr, uint32_t(0)); });
(void)({ const Value t109249 = c2_51916; ({ const Value t109250[] = {Value((m3_51920 - 0.18)), add(y_51919, Value(0.92))}; invoke(t109249, NM(166), SITE(71894), t109250, uint32_t(2)); }); });
(void)({ const Value t109251 = c2_51916; ({ const Value t109252[] = {Value(m3_51920), add(y_51919, Value(0.36))}; invoke(t109251, NM(165), SITE(71895), t109252, uint32_t(2)); }); });
(void)({ const Value t109253 = c2_51916; ({ const Value t109254[] = {Value((m3_51920 + 0.3)), add(y_51919, Value(0.98))}; invoke(t109253, NM(166), SITE(71896), t109254, uint32_t(2)); }); });
(void)({ const Value t109255 = c2_51916; ({ const Value t109256[] = {Value((m3_51920 + 0.48)), add(y_51919, Value(0.38))}; invoke(t109255, NM(165), SITE(71897), t109256, uint32_t(2)); }); });
(void)({ const Value t109257 = c2_51916; ({ const Value t109258[] = {Value((m3_51920 - 0.28)), add(y_51919, Value(0.92))}; invoke(t109257, NM(166), SITE(71898), t109258, uint32_t(2)); }); });
(void)({ const Value t109259 = c2_51916; ({ const Value t109260[] = {Value((m3_51920 - 0.06)), add(y_51919, Value(0.92))}; invoke(t109259, NM(165), SITE(71899), t109260, uint32_t(2)); }); });
(void)({ const Value t109261 = c2_51916; ({ const Value t109262[] = {a2_51917, add(y_51919, Value(0.06))}; invoke(t109261, NM(166), SITE(71900), t109262, uint32_t(2)); }); });
(void)({ const Value t109263 = c2_51916; ({ const Value t109264[] = {add(b_51918, Value(0.1)), add(y_51919, Value(0.06))}; invoke(t109263, NM(165), SITE(71901), t109264, uint32_t(2)); }); });
return undefined;
}
// hold4 21459
Value f7794(Value V3_52203, Value c2_52194) { 
{ double i_52204 = 1.0;
for (; ({ double t110103 = i_52204; less(Value(t110103), lengthOf(get(c2_52194, NM(183), SITE(72772)), SITE(72773)), 0); }); (i_52204 = (i_52204 + 1.0))) {
{
Value p_52205 = ({ Value t110104 = get(c2_52194, NM(183), SITE(72774)); element(t110104, (i_52204 - 1.0)); }); Value o_52206 = ({ Value t110105 = get(c2_52194, NM(183), SITE(72775)); element(t110105, i_52204); }); double g_52207 = ({ double t110109 = ({ double t110107 = ({ Value t110106 = get(p_52205, NM(77), SITE(72776)); (num(t110106) - num(get(o_52206, NM(77), SITE(72777)))); }); (t110107 * num(get(c2_52194, NM(114), SITE(72778)))); }); (t110109 - (num(({ Value t110108 = get(p_52205, NM(58), SITE(72779)); add(t110108, get(o_52206, NM(58), SITE(72780))); })) / 2.0)); });
if (truthy(get(o_52206, NM(578), SITE(72781)))) {
(void)({ const double t110112 = ({ const double t110111 = Jmax(4.0, ({ Value t110110 = add(V3_52203, Value(2.5)); Jmin(num(t110110), num(add(get(p_52205, NM(167), SITE(72782)), Value(((g_52207 - 24.0) * 0.3))))); })); set(o_52206, NM(596), Value(t110111), SITE(72783)); t110111; }); set(o_52206, NM(470), Value(t110112), SITE(72784)); t110112; });
}
}
} }
return undefined;
}
// between 22878
Value w7941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52965 = c[0]; Value rel_52966 = c[1]; Value g_52967 = c[2]; 
Value T4_52968 = get(self, NM(830), SITE(74614)); double at14_52969 = Jmax((-0.82), num(({ const Value t111903 = T4_52968; ({ const Value t111904[] = {o_52965}; invoke(t111903, NM(419), SITE(74615), t111904, uint32_t(1)); }); }))); Value E2_52970 = ({ const Value t111905 = get(self, NM(601), SITE(74616)); ({ const Value t111906[] = {o_52965, Value(1.0)}; invoke(t111905, NM(1305), SITE(74617), t111906, uint32_t(2)); }); }); double z_52971 = ({ double t111907 = G.OURS_228; (t111907 + (G.LANE_227 * at14_52969)); }); double far7_52972 = Jmin((num(add(get(E2_52970, NM(624), SITE(74618)), Value(0.2))) - 0.95), (z_52971 + 6.0)); Value gap3_52973 = made(SHAPE(1347), {o_52965, get(self, NM(519), SITE(74619)), ({ Value t111912 = get(self, NM(519), SITE(74620)); add(t111912, ({ const Value t111908[] = {Value(({ double t111911 = ({ double t111910 = ({ double t111909 = (less(get(get(T4_52968, NM(467), SITE(74621)), NM(115), SITE(74622)), Value(1.5), 0) ? ((z_52971 + far7_52972) / 2.0) : (z_52971 + 2.4)); (t111909 - G.OURS_228); }); (t111910 / G.LANE_227); }); (t111911 - num(get(self, NM(519), SITE(74623)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_220, undefined, t111908, uint32_t(3)); })); }), add(({ Value t111914 = get(T4_52968, NM(123), SITE(74624)); add(t111914, Value((num(add(({ Value t111913 = add(g_52967, get(o_52965, NM(58), SITE(74625))); add(t111913, get(T4_52968, NM(58), SITE(74626))); }), Value(4.0))) / Jmax(3.0, num(rel_52966))))); }), Value(0.3))});
(void)({ const Value t111915 = gap3_52973; set(self, NM(303), t111915, SITE(74627)); t111915; });
(void)({ const double t111916 = at14_52969; set(o_52965, NM(2730), Value(t111916), SITE(74628)); t111916; });
(void)({ const Value t111917 = get(T4_52968, NM(833), SITE(74629)); ({ const Value t111918[] = {o_52965, Value(at14_52969), Value(({ Value t111919 = get(gap3_52973, NM(871), SITE(74630)); (num(t111919) - num(get(T4_52968, NM(123), SITE(74631)))); })), Value(true)}; invoke(t111917, NM(1993), SITE(74632), t111918, uint32_t(4)); }); });
(void)({ const double t111920 = 0.0; set(o_52965, NM(1919), Value(t111920), SITE(74633)); t111920; });
({ const Value t111921 = get(self, NM(2277), SITE(74634)); const Value t111923 = get(t111921, NM(303), SITE(74635)); const double t111924 = (num(t111923) + 1.0); set(t111921, NM(303), Value(t111924), SITE(74636)); t111924; });
(void)({ const double t111925 = 1.0; set(self, NM(2216), Value(t111925), SITE(74637)); t111925; });
(void)({ const Value t111926 = TX(1434); set(self, NM(1271), t111926, SITE(74638)); t111926; });
(void)({ const Value t111927 = self; ({ const Value t111928[] = {o_52965, Value(G.LONG_749), TX(6674), Value(0.05)}; invoke(t111927, NM(2111), SITE(74639), t111928, uint32_t(4)); }); });
if (less(get(get(T4_52968, NM(467), SITE(74640)), NM(115), SITE(74641)), Value(1.5), 0)) {
{
for (Walk t111929(get(T4_52968, NM(183), SITE(74642))); t111929.next();) { Value e_52974 = t111929.now();
if ((((less(get(e_52974, NM(114), SITE(74643)), Value(0.0), 0) && !truthy(get(e_52974, NM(523), SITE(74644)))) && ({ Value t111930 = get(e_52974, NM(77), SITE(74645)); less(t111930, Value((num(get(T4_52968, NM(77), SITE(74646))) - 10.0)), 1); })) && ({ double t111935 = ({ Value t111931 = get(e_52974, NM(77), SITE(74647)); (num(t111931) - num(get(T4_52968, NM(77), SITE(74648)))); }); (t111935 < ({ Value t111934 = ({ Value t111932 = get(T4_52968, NM(167), SITE(74649)); add(t111932, get(e_52974, NM(167), SITE(74650))); }); (num(t111934) * (({ Value t111933 = get(gap3_52973, NM(871), SITE(74651)); (num(t111933) - num(get(T4_52968, NM(123), SITE(74652)))); }) + 0.5)); })); }))) {
(void)({ const Value t111936 = get(T4_52968, NM(833), SITE(74653)); ({ const Value t111937[] = {e_52974, Value((-0.32)), Value((({ Value t111938 = get(gap3_52973, NM(871), SITE(74654)); (num(t111938) - num(get(T4_52968, NM(123), SITE(74655)))); }) + 0.3)), Value(true)}; invoke(t111936, NM(1993), SITE(74656), t111937, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// push 23441
Value w7975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53211 = c[0]; Value sure3_53212 = c[1]; 
if (({ Value t112769 = lengthOf(get(self, NM(1336), SITE(75546)), SITE(75547)); less(t112769, Value((truthy(sure3_53212) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t112770 = get(self, NM(1336), SITE(75548)); ({ const Value t112771[] = {q2_53211}; invoke(t112770, NM(2), SITE(75549), t112771, uint32_t(1)); }); });
}
return undefined;
}
// function 24198
Value w8016(const Call& c) { (void)c;   const Value o_53478 = c.fn->held_()[0]; const Value q2_53481 = c.fn->held_()[1];  Value x_53550 = c[0]; 
if (truthy(({ const Value t114110 = ({ const Value t114108 = ({ const bool t114106 = (equal(x_53550, o_53478) || ({ Value t114105 = get(x_53550, NM(114), SITE(77193)); !equal(t114105, get(o_53478, NM(114), SITE(77194))); })); t114106 ? Value(t114106) : get(x_53550, NM(523), SITE(77195)); }); truthy(t114108) ? t114108 : Value(({ Value t114107 = get(x_53550, NM(167), SITE(77196)); less(t114107, add(get(o_53478, NM(167), SITE(77197)), Value(2.0)), 0); })); }); truthy(t114110) ? t114110 : Value(less((less(get(x_53550, NM(114), SITE(77201)), Value(0.0), 1) ? get(x_53550, NM(53), SITE(77198)) : ({ Value t114109 = get(x_53550, NM(53), SITE(77199)); add(t114109, get(q2_53481, NM(235), SITE(77200))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_53551 = ({ double t114114 = ({ double t114112 = ({ Value t114111 = get(o_53478, NM(77), SITE(77202)); (num(t114111) - num(get(x_53550, NM(77), SITE(77203)))); }); (t114112 * num(get(o_53478, NM(114), SITE(77204)))); }); (t114114 - (num(({ Value t114113 = get(o_53478, NM(58), SITE(77205)); add(t114113, get(x_53550, NM(58), SITE(77206))); })) / 2.0)); });
return Value(((g_53551 > (-1.0)) && ((g_53551 / ({ Value t114115 = get(x_53550, NM(167), SITE(77207)); (num(t114115) - num(get(o_53478, NM(167), SITE(77208)))); })) < 3.2)));
}
// kick 24870
Value w8058(const Call& c) { Globals& G = *now_; (void)c;     Value t_53730 = c[0]; 
Value u_53731 = ({ const Value t114550[] = {t_53730, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_855, undefined, t114550, uint32_t(4)); });
return made(SHAPE(1371), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_53731)))), Value((0.04 + (0.14 * num(u_53731))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_53731)))});
}
// P6 27855
Value w8189(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53996 = c[0]; 
return (G.DOM4_925 ? ({ const Value t114979[] = {s2_53996}; construct(global(NM(369), SITE(77756)), t114979, uint32_t(1)); }) : s2_53996);
}
// monkey 28637
Value w8202(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54060 = c[0]; Value x_54061 = c[1]; Value y_54062 = c[2]; Value m3_54063 = c[3]; Value o_54064 = c[4]; 
return f713(c2_54060, x_54061, y_54062, m3_54063, o_54064, get(G.KINDS3_936, NM(2811), SITE(77811)), 0.0);
}
// macaqueWalk 28638
Value w8207(const Call& c) { (void)c;      
return Value(0.4);
}
// shut 29105
Value w8235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54168 = c[0]; Value side7_54169 = c[1]; Value t115269 = c[2]; if (t115269.undef()) t115269 = Value(0.0); Value r_54170 = t115269; 
Value w_54171 = get(self, NM(4), SITE(77935)); Value l_54172 = ({ const Value t115270 = w_54171; ({ const Value t115271[] = {Value((({ double t115272 = (num(X_54168) - num(r_54170)); (t115272 - num(get(G.STOP_672, NM(100), SITE(77936)))); }) - 60.0)), add(({ Value t115273 = add(X_54168, r_54170); add(t115273, get(G.STOP_672, NM(100), SITE(77937))); }), Value(60.0))}; invoke(t115270, NM(74), SITE(77938), t115271, uint32_t(2)); }); });
for (Walk t115274(l_54172); t115274.next();) { Value i_54174 = t115274.now();
{
Value k_54175 = get(i_54174, NM(56), SITE(77939));
if (((((equal(k_54175, TX(56)) || equal(k_54175, TX(47))) || equal(k_54175, TX(48))) || equal(k_54175, TX(316))) || equal(k_54175, TX(655)))) {
{
if ((({ Value t115275 = add(X_54168, r_54170); less(t115275, get(i_54174, NM(77), SITE(77940)), 1); }) && ({ double t115276 = (num(X_54168) - num(r_54170)); less(Value(t115276), get(i_54174, NM(75), SITE(77941)), 0); }))) {
return k_54175;
}
}
} else {
if (equal(k_54175, TX(52))) {
{
if ((({ Value t115277 = add(X_54168, r_54170); less(t115277, get(i_54174, NM(77), SITE(77942)), 1); }) && ({ double t115279 = (num(X_54168) - num(r_54170)); less(Value(t115279), ({ const Value t115278 = get(i_54174, NM(75), SITE(77943)); !t115278.none() ? t115278 : get(i_54174, NM(77), SITE(77944)); }), 0); }))) {
return k_54175;
}
}
} else {
if ((equal(k_54175, TX(40)) || equal(k_54175, TX(41)))) {
{
if (truthy((less(side7_54169, Value(0.0), 1) ? Value(({ double t115280 = std::fabs((num(X_54168) - num(get(i_54174, NM(77), SITE(77945))))); less(Value(t115280), add(add(get(G.STOP_672, NM(100), SITE(77946)), Value(45.0)), r_54170), 0); })) : ({ const Value t115282 = get(i_54174, NM(479), SITE(77947)); !truthy(t115282) ? t115282 : Value(({ double t115281 = std::fabs((num(X_54168) - num(get(i_54174, NM(77), SITE(77948))))); less(Value(t115281), add(Value(60.0), r_54170), 0); })); })))) {
return k_54175;
}
}
} else {
if (equal(k_54175, TX(196))) {
{
if (({ double t115283 = std::fabs((num(X_54168) - num(get(i_54174, NM(77), SITE(77949))))); less(Value(t115283), add(Value(30.0), r_54170), 0); })) {
return k_54175;
}
}
}
}
}
}
}
}
Value C5_54173 = get(w_54171, NM(1390), SITE(77950));
if (truthy(({ Value t115285; t115285 = ({ const Value t115286 = C5_54173; if (t115286.none()) goto L115284; get(t115286, NM(826), SITE(77951)); }); L115284: t115285; }))) {
{
double n3_54176 = std::floor((num(X_54168) / 6000.0));
{ double j_54177 = (n3_54176 - 1.0);
for (; (j_54177 <= (n3_54176 + 1.0)); (j_54177 = (j_54177 + 1.0))) {
{
Value q2_54178 = ({ const Value t115288 = C5_54173; ({ const Value t115289[] = {Value(j_54177)}; invoke(t115288, NM(826), SITE(77952), t115289, uint32_t(1)); }); });
if (truthy(({ const Value t115291 = q2_54178; !truthy(t115291) ? t115291 : Value(({ double t115290 = std::fabs((num(get(q2_54178, NM(77), SITE(77953))) - num(X_54168))); less(Value(t115290), add(Value(34.0), r_54170), 0); })); }))) {
return TX(6707);
}
}
} }
}
}
if (truthy(({ const Value t115292 = lengthOf(l_54172, SITE(77954)); !truthy(t115292) ? t115292 : Value(equal(r_54170, Value(0.0))); }))) {
{
for (Walk t115293(l_54172); t115293.next();) { Value i_54179 = t115293.now();
if ((((equal(get(i_54179, NM(56), SITE(77955)), TX(172)) && less(side7_54169, Value(0.0), 0)) && less(get(i_54179, NM(108), SITE(77956)), Value(130.0), 0)) && (std::fabs((num(get(i_54179, NM(77), SITE(77957))) - num(X_54168))) < 26.0))) {
return TX(172);
}
}
}
}
return TX(2);
}
// step 30469
Value w8361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_54616 = c[0]; 
(void)({ const Value t116570 = get(st4_54616, NM(939), SITE(78882)); set(self, NM(939), t116570, SITE(78883)); t116570; });
Value f3_54617 = get(st4_54616, NM(441), SITE(78884)); Value i_54618 = ({ Value t116572; t116572 = ({ const Value t116573 = f3_54617; if (t116573.none()) goto L116571; get(t116573, NM(522), SITE(78885)); }); L116571: t116572; }); Value dt_54619 = ({ const Value t116574[] = {Value(({ Value t116576 = get(st4_54616, NM(123), SITE(78886)); (num(t116576) - num(({ const Value t116575 = get(self, NM(123), SITE(78887)); !t116575.none() ? t116575 : get(st4_54616, NM(123), SITE(78888)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_220, undefined, t116574, uint32_t(3)); });
(void)({ const Value t116577 = get(st4_54616, NM(123), SITE(78889)); set(self, NM(123), t116577, SITE(78890)); t116577; });
if ((!truthy(i_54618) || (std::fabs(({ Value t116578 = get(st4_54616, NM(77), SITE(78891)); (num(t116578) - num(get(i_54618, NM(77), SITE(78892)))); })) > 420.0))) {
{
(void)({ const double t116579 = 0.0; set(get(self, NM(183), SITE(78893)), NM(54), Value(t116579), SITE(78894)); t116579; });
(void)({ const Value t116580 = null; set(self, NM(110), t116580, SITE(78895)); t116580; });
(void)({ const double t116581 = 0.0; set(self, NM(101), Value(t116581), SITE(78896)); t116581; });
return undefined;
}
}
if (!equal(i_54618, get(self, NM(110), SITE(78897)))) {
{
(void)({ const Value t116582 = i_54618; set(self, NM(110), t116582, SITE(78898)); t116582; });
(void)({ const double t116583 = 0.0; set(get(self, NM(183), SITE(78899)), NM(54), Value(t116583), SITE(78900)); t116583; });
(void)({ const double t116584 = 0.0; set(self, NM(101), Value(t116584), SITE(78901)); t116584; });
(void)({ const double t116585 = 0.0; set(self, NM(494), Value(t116585), SITE(78902)); t116585; });
(void)({ const double t116586 = Jmod(std::floor(num(get(st4_54616, NM(123), SITE(78903)))), 9973.0); set(self, NM(115), Value(t116586), SITE(78904)); t116586; });
(void)({ const Value t116589 = ({ Value t116587 = get(i_54618, NM(56), SITE(78905)); Value t116588 = get(i_54618, NM(77), SITE(78906)); f759(t116587, t116588, get(get(get(self, NM(4), SITE(78907)), NM(78), SITE(78908)), NM(49), SITE(78909))); }); set(self, NM(756), t116589, SITE(78910)); t116589; });
if (equal(get(i_54618, NM(56), SITE(78911)), TX(41))) {
(void)({ const Value t116590 = self; invoke(t116590, NM(2406), SITE(78912), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t116592 = ({ const Value t116591 = get(f3_54617, NM(883), SITE(78913)); !t116591.none() ? t116591 : Value((-1.0)); }); set(self, NM(883), t116592, SITE(78914)); t116592; });
(void)({ const Value t116596 = (less(get(st4_54616, NM(854), SITE(78920)), Value(0.8), 1) ? made(SHAPE(1423), {get(st4_54616, NM(77), SITE(78915)), get(st4_54616, NM(854), SITE(78916)), ({ const Value t116593 = get(st4_54616, NM(58), SITE(78917)); truthy(t116593) ? t116593 : Value(4.5); }), Value(1.9), ({ const Value t116594 = get(st4_54616, NM(167), SITE(78918)); truthy(t116594) ? t116594 : Value(0.0); }), ({ const Value t116595 = get(st4_54616, NM(602), SITE(78919)); truthy(t116595) ? t116595 : Value(0.0); }), Value(true)}) : null); set(self, NM(846), t116596, SITE(78921)); t116596; });
if (truthy(get(self, NM(846), SITE(78922)))) {
(void)({ Value t116605 = get(self, NM(846), SITE(78934)); ({ const Value t116604 = ({ const Value t116597[] = {get(st4_54616, NM(77), SITE(78923)), get(st4_54616, NM(854), SITE(78924)), get(get(self, NM(846), SITE(78925)), NM(58), SITE(78926)), Value(1.9), ({ Value t116603 = get(get(self, NM(846), SITE(78927)), NM(602), SITE(78928)); add(t116603, ({ const Value t116598[] = {Value(({ Value t116599 = get(st4_54616, NM(77), SITE(78929)); (num(t116599) - num(get(i_54618, NM(77), SITE(78930)))); })), Value(({ Value t116602 = get(st4_54616, NM(854), SITE(78931)); (num(t116602) / Jmax(0.05, num(({ const Value t116600[] = {Value(({ Value t116601 = get(st4_54616, NM(77), SITE(78932)); (num(t116601) - num(get(i_54618, NM(77), SITE(78933)))); }))}; call(G.slip_677, undefined, t116600, uint32_t(1)); })))); }))}; call(G.slope_1009, undefined, t116598, uint32_t(2)); })); })}; call(G.box3_1012, undefined, t116597, uint32_t(5)); }); set(t116605, NM(82), t116604, SITE(78935)); t116604; }); });
}
if (truthy(get(st4_54616, NM(120), SITE(78936)))) {
{
(void)({ const Value t116606 = self; const Value t116608 = get(t116606, NM(101), SITE(78937)); const Value t116609 = add(t116608, dt_54619); set(t116606, NM(101), t116609, SITE(78938)); t116609; });
if (!truthy(get(self, NM(494), SITE(78939)))) {
(void)({ const double t116611 = (4.0 + (5.0 * num(({ const Value t116610 = self; invoke(t116610, NM(126), SITE(78940), nullptr, uint32_t(0)); })))); set(self, NM(494), Value(t116611), SITE(78941)); t116611; });
}
Value here3_54621 = lengthOf(({ const Value t116612 = get(self, NM(183), SITE(78942)); ({ const Value t116613[] = {Value(function(w8362, "", 1, {}, 2))}; invoke(t116612, NM(52), SITE(78943), t116613, uint32_t(1)); }); }), SITE(78944));
(void)({ const bool t116616 = (({ Value t116614 = get(self, NM(101), SITE(78945)); less(t116614, get(self, NM(494), SITE(78946)), 1); }) && less(here3_54621, ({ const Value t116615 = get(self, NM(3), SITE(78947)); truthy(t116615) ? t116615 : Value(5.0); }), 0)); set(self, NM(2710), Value(t116616), SITE(78948)); t116616; });
if (truthy(({ const Value t116617 = get(self, NM(2710), SITE(78949)); !truthy(t116617) ? t116617 : Value(!truthy(get(self, NM(2378), SITE(78950)))); }))) {
{
(void)({ const bool t116618 = false; set(self, NM(2710), Value(t116618), SITE(78951)); t116618; });
(void)({ const Value t116623 = ({ Value t116622 = get(self, NM(101), SITE(78952)); add(t116622, Value(({ double t116621 = (11.0 + (26.0 * Jpow(num(({ const Value t116619 = self; invoke(t116619, NM(126), SITE(78953), nullptr, uint32_t(0)); })), 2.0))); (t116621 * num(({ const Value t116620 = get(self, NM(948), SITE(78954)); truthy(t116620) ? t116620 : Value(1.0); }))); }))); }); set(self, NM(494), t116623, SITE(78955)); t116623; });
(void)({ const Value t116624 = self; invoke(t116624, NM(2822), SITE(78956), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_54620 = ({ const Value t116630 = ({ const Value t116629 = ({ Value t116626; t116626 = ({ const Value t116627 = self; const Value t116628 = get(t116627, NM(125), SITE(78957)); if (t116628.none()) goto L116625; call(t116628, t116627, nullptr, uint32_t(0)); }); L116625: t116626; }); truthy(t116629) ? t116629 : Value(array()); }); ({ const Value t116631[] = {Value(function(w8363, "", 1, {}, 2))}; invoke(t116630, NM(16), SITE(78958), t116631, uint32_t(1)); }); });
for (Walk t116632(get(self, NM(183), SITE(78959))); t116632.next();) { Value g_54624 = t116632.now();
(void)({ const Value t116634 = ({ const Value t116633[] = {g_54624, get(i_54618, NM(77), SITE(78960))}; call(G.bodyOf2_1025, undefined, t116633, uint32_t(2)); }); set(g_54624, NM(82), t116634, SITE(78961)); t116634; });
}
{ double q2_54625 = 0.0; double n3_54626 = Jmax(1.0, std::ceil((num(dt_54619) / 0.12)));
for (; (q2_54625 < n3_54626); (q2_54625 = (q2_54625 + 1.0))) {
{ double q3_54627 = (num(lengthOf(get(self, NM(183), SITE(78962)), SITE(78963))) - 1.0);
for (; (q3_54627 >= 0.0); (q3_54627 = (q3_54627 - 1.0))) {
(void)({ const Value t116637 = self; ({ const Value t116638[] = {({ Value t116639 = get(self, NM(183), SITE(78964)); element(t116639, q3_54627); }), i_54618, st4_54616, f3_54617, Value((num(dt_54619) / n3_54626)), Value(q3_54627), walkers4_54620}; invoke(t116637, NM(2503), SITE(78965), t116638, uint32_t(7)); }); });
} }
} }
return undefined;
}
// function 33879
static Sleeper g8458(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_54964 = c.fn->held_()[0]; Value S37_54965 = c[0]; 
Value T4_54966 = ({ const Value t117922 = get(S37_54965, NM(873), SITE(80147)); ({ const Value t117923[] = {S37_54965, get(S37_54965, NM(7), SITE(80148))}; invoke(t117922, NM(959), SITE(80149), t117923, uint32_t(2)); }); });
if (!truthy(T4_54966)) {
co_return undefined;
}
Value n3_54967 = (truthy(get(o_54964, NM(115), SITE(80153))) ? ({ const Value t117924 = S37_54965; ({ const Value t117925[] = {get(o_54964, NM(115), SITE(80150))}; invoke(t117924, NM(919), SITE(80151), t117925, uint32_t(1)); }); }) : ({ const Value t117926 = S37_54965; ({ const Value t117927[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t117926, NM(919), SITE(80152), t117927, uint32_t(5)); }); })); Value from3_54968 = ({ const Value t117930 = get(o_54964, NM(100), SITE(80154)); truthy(t117930) ? t117930 : ({ const Value t117928 = S37_54965; ({ const Value t117929[] = {TX(12), TX(9)}; invoke(t117928, NM(919), SITE(80155), t117929, uint32_t(2)); }); }); }); Value Q2_54969 = ({ const Value t117931[] = {T4_54966}; call(G.seats_1113, undefined, t117931, uint32_t(1)); }); Value l_54970 = ({ const Value t117932 = global(NM(154), SITE(80156)); ({ const Value t117933[] = {made(SHAPE(11), {n3_54967}), Value(function(w8459, "", 2, {S37_54965, o_54964, from3_54968}, 2))}; invoke(t117932, NM(100), SITE(80157), t117933, uint32_t(2)); }); });
if (truthy(({ const Value t117934 = S37_54965; ({ const Value t117935[] = {Value(0.7)}; invoke(t117934, NM(221), SITE(80158), t117935, uint32_t(1)); }); }))) {
{
(void)({ const double t117936 = 1.0; set(element(l_54970, 0.0), NM(145), Value(t117936), SITE(80159)); t117936; });
(void)({ const Value t117937 = TX(382); set(element(l_54970, 0.0), NM(146), t117937, SITE(80160)); t117937; });
}
}
(void)(co_await Each{({ const Value t117938 = S37_54965; ({ Arr* t117939 = array(1); spread(t117939, ({ const Value t117940 = l_54970; ({ const Value t117941[] = {Value(function(w8460, "", 2, {Q2_54969}, 2))}; invoke(t117940, NM(16), SITE(80161), t117941, uint32_t(1)); }); })); const Value t117939r = invoke(t117938, NM(270), SITE(80162), t117939->a, uint32_t(t117939->n)); keep(t117939); t117939r; }); })});
Value food_54971 = listed({({ const Value t117942 = S37_54965; ({ const Value t117943[] = {(truthy(get(o_54964, NM(2832), SITE(80163))) ? TX(1297) : TX(321)), add(get(T4_54966, NM(7), SITE(80164)), Value(0.1)), Value((G.TZ_1082 - 0.05)), made(SHAPE(205), {Value(0.77), ({ const Value t117944 = S37_54965; ({ const Value t117945[] = {TX(382), TX(829), TX(961)}; invoke(t117944, NM(919), SITE(80165), t117945, uint32_t(3)); }); })})}; invoke(t117942, NM(927), SITE(80166), t117943, uint32_t(4)); }); })});
(void)({ const double t117946 = 0.0; set(element(l_54970, 0.0), NM(145), Value(t117946), SITE(80167)); t117946; });
(void)({ const double t117947 = 0.0; set(element(l_54970, 0.0), NM(458), Value(t117947), SITE(80168)); t117947; });
(void)(co_await Each{({ const Value t117948 = element(l_54970, 0.0); ({ const Value t117949[] = {TX(180), Value(2.0)}; invoke(t117948, NM(922), SITE(80169), t117949, uint32_t(2)); }); })});
(void)({ const Value t117950 = l_54970; ({ const Value t117951[] = {Value(function(w8462, "", 1, {}, 2))}; invoke(t117950, NM(21), SITE(80170), t117951, uint32_t(1)); }); });
(void)({ const Value t117952 = food_54971; ({ const Value t117953[] = {({ const Value t117954 = S37_54965; ({ const Value t117955[] = {({ const Value t117956 = S37_54965; ({ const Value t117957[] = {TX(694), TX(832)}; invoke(t117956, NM(919), SITE(80171), t117957, uint32_t(2)); }); }), Value((num(get(T4_54966, NM(7), SITE(80172))) - 0.3)), Value((G.TZ_1082 - 0.07)), made(SHAPE(247), {Value(0.77)})}; invoke(t117954, NM(927), SITE(80173), t117955, uint32_t(4)); }); })}; invoke(t117952, NM(2), SITE(80174), t117953, uint32_t(1)); }); });
Value eat_54972 = ({ const Value t117960 = ({ const Value t117959 = get(o_54964, NM(963), SITE(80175)); truthy(t117959) ? t117959 : ({ Value t117958 = G.FARE_1114; element(t117958, get(get(S37_54965, NM(939), SITE(80176)), NM(78), SITE(80177))); }); }); truthy(t117960) ? t117960 : get(G.FARE_1114, NM(536), SITE(80178)); });
{ double r_54980 = 0.0;
for (; ({ double t117965 = r_54980; less(Value(t117965), ({ const Value t117962 = S37_54965; ({ const Value t117963[] = {({ const Value t117964 = get(o_54964, NM(962), SITE(80179)); truthy(t117964) ? t117964 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t117962, NM(919), SITE(80180), t117963, uint32_t(1)); }); }), 0); }); (r_54980 = (r_54980 + 1.0))) {
{
(void)(co_await Each{({ const Value t117966 = S37_54965; ({ Arr* t117967 = array(1); spread(t117967, ({ const Value t117968 = l_54970; ({ const Value t117969[] = {Value(function(w8463, "", 1, {S37_54965, eat_54972}, 2))}; invoke(t117968, NM(16), SITE(80181), t117969, uint32_t(1)); }); })); const Value t117967r = invoke(t117966, NM(270), SITE(80182), t117967->a, uint32_t(t117967->n)); keep(t117967); t117967r; }); })});
if (truthy(({ const bool t117972 = less(n3_54967, Value(1.0), 1); !t117972 ? Value(t117972) : ({ const Value t117970 = S37_54965; ({ const Value t117971[] = {Value(0.3)}; invoke(t117970, NM(221), SITE(80183), t117971, uint32_t(1)); }); }); }))) {
(void)({ const Value t117973 = S37_54965; ({ const Value t117974[] = {({ const Value t117975 = S37_54965; ({ const Value t117976[] = {TX(732), TX(1034)}; invoke(t117975, NM(919), SITE(80184), t117976, uint32_t(2)); }); }), Value((-23.0)), element(l_54970, 0.0)}; invoke(t117973, NM(902), SITE(80185), t117974, uint32_t(3)); }); });
}
if (truthy(({ const Value t117977 = S37_54965; ({ const Value t117978[] = {Value(0.08)}; invoke(t117977, NM(221), SITE(80186), t117978, uint32_t(1)); }); }))) {
(void)({ const Value t117979 = S37_54965; ({ const Value t117980[] = {TX(936), Value((-25.0)), element(l_54970, 0.0)}; invoke(t117979, NM(902), SITE(80187), t117980, uint32_t(3)); }); });
}
if (truthy(({ const Value t117983 = get(o_54964, NM(964), SITE(80188)); !truthy(t117983) ? t117983 : ({ const Value t117981 = S37_54965; ({ const Value t117982[] = {Value(0.45)}; invoke(t117981, NM(221), SITE(80189), t117982, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t117984 = o_54964; ({ const Value t117985[] = {S37_54965, l_54970, T4_54966}; invoke(t117984, NM(964), SITE(80190), t117985, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t117986 = 0.0; set(element(l_54970, 0.0), NM(458), Value(t117986), SITE(80191)); t117986; });
(void)(co_await Each{({ const Value t117987 = element(l_54970, 0.0); ({ const Value t117988[] = {TX(180), Value(2.4)}; invoke(t117987, NM(922), SITE(80192), t117988, uint32_t(2)); }); })});
if (less(n3_54967, Value(1.0), 1)) {
(void)({ Value t117991 = element(l_54970, 0.0); ({ const Value t117990 = ({ const Value t117989 = TX(866); set(element(l_54970, 0.0), NM(113), t117989, SITE(80193)); t117989; }); set(t117991, NM(458), t117990, SITE(80194)); t117990; }); });
}
(void)({ const Value t117992 = food_54971; ({ const Value t117993[] = {Value(function(w8464, "", 1, {}, 2))}; invoke(t117992, NM(21), SITE(80195), t117993, uint32_t(1)); }); });
Value w_54973 = element(l_54970, (num(n3_54967) - 1.0));
(void)({ const double t117994 = 0.0; set(w_54973, NM(458), Value(t117994), SITE(80196)); t117994; });
(void)({ const Value t117995 = TX(61); set(w_54973, NM(113), t117995, SITE(80197)); t117995; });
if (truthy(({ const Value t117996 = S37_54965; ({ const Value t117997[] = {Value(0.65)}; invoke(t117996, NM(221), SITE(80198), t117997, uint32_t(1)); }); }))) {
{
(void)({ const Value t117998 = TX(693); set(w_54973, NM(57), t117998, SITE(80199)); t117998; });
(void)(co_await Each{({ const Value t117999 = w_54973; ({ const Value t118000[] = {Value(G.BIN_1085), get(G.Z_1125, NM(341), SITE(80200))}; invoke(t117999, NM(918), SITE(80201), t118000, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118001 = w_54973; ({ const Value t118002[] = {TX(935), Value(1.2), made(SHAPE(104), {TX(693)})}; invoke(t118001, NM(922), SITE(80202), t118002, uint32_t(3)); }); })});
(void)({ const Value t118003 = S37_54965; ({ const Value t118004[] = {({ const Value t118005 = S37_54965; ({ const Value t118006[] = {TX(4378), TX(4378), TX(6726)}; invoke(t118005, NM(919), SITE(80203), t118006, uint32_t(3)); }); }), Value((-24.0)), w_54973}; invoke(t118003, NM(902), SITE(80204), t118004, uint32_t(3)); }); });
(void)({ const Value t118007 = ({ 0.0; undefined; }); set(w_54973, NM(57), t118007, SITE(80205)); t118007; });
}
}
(void)({ const Value t118008 = l_54970; ({ const Value t118009[] = {Value(function(w8465, "", 1, {}, 2))}; invoke(t118008, NM(21), SITE(80206), t118009, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118010 = S37_54965; ({ Arr* t118011 = array(1); spread(t118011, ({ const Value t118012 = l_54970; ({ const Value t118013[] = {Value(function(w8466, "", 1, {from3_54968}, 2))}; invoke(t118012, NM(16), SITE(80207), t118013, uint32_t(1)); }); })); const Value t118011r = invoke(t118010, NM(270), SITE(80208), t118011->a, uint32_t(t118011->n)); keep(t118011); t118011r; }); })});
co_return undefined;
}
Value w8458(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8458(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35453
static Sleeper g8490(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55051 = c[0]; 
Value o_55052 = ({ const Value t118353 = S37_55051; ({ const Value t118354[] = {TX(684), ({ const Value t118355 = S37_55051; ({ const Value t118356[] = {TX(12), TX(9)}; invoke(t118355, NM(919), SITE(80463), t118356, uint32_t(2)); }); })}; invoke(t118353, NM(920), SITE(80464), t118354, uint32_t(2)); }); }); Value d_55053 = ({ const Value t118357 = S37_55051; ({ const Value t118358[] = {({ const Value t118359[] = {S37_55051}; call(G.breed_1128, undefined, t118359, uint32_t(1)); }), o_55052}; invoke(t118357, NM(921), SITE(80465), t118358, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118360 = o_55052; ({ const Value t118361[] = {Value(({ Value t118362 = get(S37_55051, NM(7), SITE(80466)); (num(t118362) - num(get(o_55052, NM(114), SITE(80467)))); })), get(S37_55051, NM(108), SITE(80468))}; invoke(t118360, NM(918), SITE(80469), t118361, uint32_t(2)); }); })});
(void)({ const Value t118365 = ({ const Value t118363 = S37_55051; ({ const Value t118364[] = {TX(59), TX(60), TX(762)}; invoke(t118363, NM(919), SITE(80470), t118364, uint32_t(3)); }); }); set(o_55052, NM(113), t118365, SITE(80471)); t118365; });
(void)({ const Value t118366 = (equal(get(o_55052, NM(113), SITE(80472)), TX(59)) ? TX(59) : ({ 0.0; undefined; })); set(o_55052, NM(57), t118366, SITE(80473)); t118366; });
(void)(co_await Each{({ const Value t118367[] = {S37_55051, d_55053, ({ const Value t118368 = S37_55051; ({ const Value t118369[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t118368, NM(919), SITE(80474), t118369, uint32_t(3)); }); })}; call(G.sniff_6067, undefined, t118367, uint32_t(3)); })});
(void)(co_await Each{({ const Value t118370[] = {S37_55051, d_55053}; call(G.pee_6068, undefined, t118370, uint32_t(2)); })});
if (truthy(({ const Value t118371 = S37_55051; ({ const Value t118372[] = {Value(0.3)}; invoke(t118371, NM(221), SITE(80475), t118372, uint32_t(1)); }); }))) {
{
(void)({ const bool t118373 = true; set(d_55053, NM(923), Value(t118373), SITE(80476)); t118373; });
(void)(co_await Each{({ const Value t118374 = d_55053; ({ const Value t118375[] = {TX(61), Value(0.5)}; invoke(t118374, NM(922), SITE(80477), t118375, uint32_t(2)); }); })});
(void)({ const double t118376 = (-num(get(d_55053, NM(114), SITE(80478)))); set(d_55053, NM(114), Value(t118376), SITE(80479)); t118376; });
(void)({ const Value t118377 = S37_55051; ({ const Value t118378[] = {TX(1794), get(d_55053, NM(7), SITE(80480)), get(d_55053, NM(108), SITE(80481)), made(SHAPE(948), {Value(1.0)})}; invoke(t118377, NM(927), SITE(80482), t118378, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t118379 = S37_55051; ({ const Value t118380[] = {Value(1.2)}; invoke(t118379, NM(856), SITE(80483), t118380, uint32_t(1)); }); })});
(void)({ const bool t118381 = false; set(d_55053, NM(923), Value(t118381), SITE(80484)); t118381; });
}
}
(void)({ const Value t118382 = TX(61); set(o_55052, NM(113), t118382, SITE(80485)); t118382; });
(void)({ const Value t118383 = ({ 0.0; undefined; }); set(o_55052, NM(57), t118383, SITE(80486)); t118383; });
(void)(co_await Each{({ const Value t118384 = o_55052; ({ const Value t118385[] = {Value((equal(get(o_55052, NM(100), SITE(80487)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t118384, NM(924), SITE(80488), t118385, uint32_t(1)); }); })});
co_return undefined;
}
Value w8490(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8490(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36247
Value w8564(const Call& c) { (void)c;   const Value S37_55259 = c.fn->held_()[0];  Value a2_55267 = c[0]; 
return ({ const Value t119998 = a2_55267; ({ const Value t119999[] = {({ const Value t120000 = S37_55259; ({ const Value t120001[] = {TX(61), TX(959), TX(762), TX(816)}; invoke(t120000, NM(919), SITE(81619), t120001, uint32_t(4)); }); }), Value(5.0)}; invoke(t119998, NM(922), SITE(81620), t119999, uint32_t(2)); }); });
}
// function 37841
Value w8694(const Call& c) { (void)c;     Value q2_55681 = c[0]; 
return element(get(q2_55681, NM(182), SITE(82929)), 1.0);
}
// at14 38028
Value w8735(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P14_55839 = c.fn->held_()[0]; const Value K_55837 = c.fn->held_()[1]; const Value out10_55838 = c.fn->held_()[2];  Value a2_55841 = c[0]; 
if (truthy(({ const Value t121806 = ({ const Value t121804 = ({ const Value t121803 = get(a2_55841, NM(952), SITE(83236)); truthy(t121803) ? t121803 : get(a2_55841, NM(928), SITE(83237)); }); truthy(t121804) ? t121804 : get(a2_55841, NM(431), SITE(83238)); }); truthy(t121806) ? t121806 : ({ const Value t121805 = get(a2_55841, NM(977), SITE(83239)); !truthy(t121805) ? t121805 : Value(less(get(a2_55841, NM(108), SITE(83240)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_55842 = ({ Value t121807 = get(P14_55839, NM(77), SITE(83241)); add(t121807, get(a2_55841, NM(7), SITE(83242))); }); double m3_55843 = ({ Value t121809 = get(K_55837, NM(181), SITE(83243)); (num(t121809) / num(({ Value t121808 = get(a2_55841, NM(108), SITE(83244)); add(t121808, get(K_55837, NM(285), SITE(83245))); }))); }); Value x_55844 = ({ const Value t121810 = K_55837; ({ const Value t121811[] = {X_55842, get(a2_55841, NM(108), SITE(83246))}; invoke(t121810, NM(296), SITE(83247), t121811, uint32_t(2)); }); }); Value y_55845 = ({ const Value t121812 = K_55837; ({ const Value t121813[] = {({ Value t121817 = ({ const Value t121814 = get(K_55837, NM(119), SITE(83248)); ({ const Value t121815[] = {X_55842}; invoke(t121814, NM(40), SITE(83249), t121815, uint32_t(1)); }); }); add(t121817, ({ const Value t121816 = get(a2_55841, NM(635), SITE(83250)); truthy(t121816) ? t121816 : Value(0.0); })); }), get(a2_55841, NM(108), SITE(83251))}; invoke(t121812, NM(297), SITE(83252), t121813, uint32_t(2)); }); });
if ((less(x_55844, Value(({ double t121819 = (num(get(get(K_55837, NM(82), SITE(83253)), NM(7), SITE(83254))) - 60.0); (t121819 - (num(({ const Value t121818 = get(a2_55841, NM(299), SITE(83255)); truthy(t121818) ? t121818 : Value(0.0); })) * m3_55843)); })), 0) || less(x_55844, ({ Value t121821 = add(get(K_55837, NM(300), SITE(83256)), Value(60.0)); add(t121821, Value((num(({ const Value t121820 = get(a2_55841, NM(299), SITE(83257)); truthy(t121820) ? t121820 : Value(0.0); })) * m3_55843))); }), 1))) {
return undefined;
}
(void)({ const Value t121822 = out10_55838; ({ const Value t121823[] = {listed({Value(({ Value t121825 = get(a2_55841, NM(108), SITE(83258)); (num(t121825) - num(({ const Value t121824 = get(a2_55841, NM(2470), SITE(83259)); truthy(t121824) ? t121824 : Value(0.0); }))); })), Value(function(w8736, "", 0, {K_55837, a2_55841, x_55844, y_55845, Value(m3_55843), self}, 2))})}; invoke(t121822, NM(2), SITE(83260), t121823, uint32_t(1)); }); });
return undefined;
}
// blanket 38275
Value w8774(const Call& c) { Globals& G = *now_; (void)c;     Value K_56068 = c[0]; Value a2_56069 = c[1]; Value x_56070 = c[2]; Value y_56071 = c[3]; Value m3_56072 = c[4]; Value t_56073 = c[5]; 
Value P14_56074 = ({ const Value t122129[] = {K_56068, a2_56069, x_56070, y_56071, m3_56072}; call(G.pen2_1184, undefined, t122129, uint32_t(5)); });
(void)({ const Value t122130 = P14_56074; ({ const Value t122131[] = {Value(0.0), Value(0.01), ({ const Value t122132 = get(a2_56069, NM(177), SITE(83412)); truthy(t122132) ? t122132 : Value(1.1); }), Value(0.055), ({ const Value t122133[] = {({ const Value t122134 = get(a2_56069, NM(149), SITE(83413)); truthy(t122134) ? t122134 : TX(1213); })}; call(t_56073, undefined, t122133, uint32_t(1)); })}; invoke(t122130, NM(248), SITE(83414), t122131, uint32_t(5)); }); });
return undefined;
}
// pieces 39906
Value w8870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56708 = c[0]; 
Value out10_56709 = Value(array());
for (Walk t123572(({ const Value t123573 = get(self, NM(790), SITE(84493)); invoke(t123573, NM(1296), SITE(84494), nullptr, uint32_t(0)); })); t123572.next();) { Value g_56710 = t123572.now();
{
double X_56711 = ({ Value t123574 = get(g_56710, NM(77), SITE(84495)); (num(t123574) - G.SIGN2_1212); });
if ((std::fabs((X_56711 - num(get(K_56708, NM(77), SITE(84496))))) < 80.0)) {
(void)({ const Value t123575 = out10_56709; ({ const Value t123576[] = {listed({Value(36.9), Value(function(w8871, "", 0, {K_56708, Value(X_56711), g_56710}, 2))})}; invoke(t123575, NM(2), SITE(84497), t123576, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t123577 = get(g_56710, NM(77), SITE(84498)); (num(t123577) - num(get(K_56708, NM(77), SITE(84499)))); })) > 90.0)) {
continue;
}
const Value t123578 = g_56710; needObject(t123578); Value T4_56712 = get(t123578, NM(988), SITE(84500));
for (Walk t123579(get(g_56710, NM(183), SITE(84501))); t123579.next();) { Value q2_56714 = t123579.now();
{
Value p_56715 = f1516(g_56710, q2_56714, K_56708);
if (truthy(p_56715)) {
(void)({ const Value t123580 = out10_56709; ({ const Value t123581[] = {listed({get(q2_56714, NM(108), SITE(84502)), Value(function(w8872, "", 0, {K_56708, p_56715, q2_56714}, 2))})}; invoke(t123580, NM(2), SITE(84503), t123581, uint32_t(1)); }); });
}
}
}
double up6_56713 = (truthy(get(g_56710, NM(1658), SITE(84507))) ? (1.0 - num(({ const Value t123582 = get(K_56708, NM(171), SITE(84504)); ({ const Value t123583[] = {({ const Value t123584[] = {Value(double(i32(num(get(g_56710, NM(77), SITE(84505)))) | i32(0.0))), Value(771.0)}; call(G.hash_224, undefined, t123584, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t123582, NM(101), SITE(84506), t123583, uint32_t(4)); }); }))) : 0.0);
if ((up6_56713 > 0.01)) {
{
Value m3_56716 = get(g_56710, NM(1658), SITE(84508));
(void)({ const Value t123585 = out10_56709; ({ const Value t123586[] = {listed({get(m3_56716, NM(108), SITE(84509)), Value(function(w8873, "", 0, {K_56708, Value(up6_56713), m3_56716}, 2))})}; invoke(t123585, NM(2), SITE(84510), t123586, uint32_t(1)); }); });
}
}
}
}
return out10_56709;
}
// function 44720
Value w8969(const Call& c) { (void)c;     Value a2_57117 = c[0]; 
return ({ const Value t124353 = ({ const Value t124351 = a2_57117; ({ const Value t124352[] = {TX(1)}; invoke(t124351, NM(20), SITE(84920), t124352, uint32_t(1)); }); }); ({ const Value t124354[] = {global(NM(1043), SITE(84921))}; invoke(t124353, NM(16), SITE(84922), t124354, uint32_t(1)); }); });
}
// function 44768
Value w9003(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_57175 = c.fn->held_()[0];  Value q2_57179 = c[0]; 
return Value(less(({ const Value t124535[] = {element(q2_57179, 0.0), c2_57175}; call(G.apart2_1331, undefined, t124535, uint32_t(2)); }), Value(125.0), 1));
}
// ridge 46112
Value w9022(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_1575;
}
// function 46618
Value w9179(const Call& c) { Globals& G = *now_; (void)c;     Value v_57658 = c[0]; Value i_57659 = c[1]; 
return ({ const Value t125423[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_57659)) / num(v_57658))), Value(0.8), Value(1.5)}; call(G.clamp4_220, undefined, t125423, uint32_t(3)); });
}
// fb 46730
Value w9197(const Call& c) { Globals& G = *now_; (void)c;     Value x_57732 = c[0]; Value y_57733 = c[1]; 
return ({ const Value t125499[] = {G.F3_1368, x_57732, y_57733}; call(G.read2_1375, undefined, t125499, uint32_t(3)); });
}
// drop 48023
Value w9280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_58394 = c[0]; Value q2_58395 = c[1]; 
(void)({ const Value t126515 = get(self, NM(440), SITE(85758)); ({ const Value t126516[] = {key7_58394}; invoke(t126515, NM(496), SITE(85759), t126516, uint32_t(1)); }); });
if (truthy(get(q2_58395, NM(494), SITE(85760)))) {
{
(void)({ const Value t126517 = get(self, NM(440), SITE(85761)); ({ const Value t126518[] = {get(get(q2_58395, NM(494), SITE(85762)), NM(193), SITE(85763))}; invoke(t126517, NM(496), SITE(85764), t126518, uint32_t(1)); }); });
(void)({ const Value t126519 = self; ({ const Value t126520[] = {get(q2_58395, NM(494), SITE(85765))}; invoke(t126519, NM(470), SITE(85766), t126520, uint32_t(1)); }); });
(void)({ const Value t126521 = null; set(q2_58395, NM(494), t126521, SITE(85767)); t126521; });
}
}
(void)({ const Value t126522 = self; ({ const Value t126523[] = {q2_58395}; invoke(t126522, NM(470), SITE(85768), t126523, uint32_t(1)); }); });
return undefined;
}
// cone 49466
Value w9362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58830 = c[0]; Value e_58831 = c[1]; Value c2_58832 = c[2]; Value P14_58833 = c[3]; Value t_58834 = c[4]; 
(void)({ const Value t128117 = c2_58832; ({ const Value t128118[] = {Value(0.0), Value(0.28)}; invoke(t128117, NM(180), SITE(87220), t128118, uint32_t(2)); }); });
(void)({ const Value t128119 = c2_58832; ({ const Value t128120[] = {Value(({ double t128121 = ((-num(t_58834)) * 5.0); (t128121 * Jsign(num(get(e_58831, NM(2918), SITE(87221))))); }))}; invoke(t128119, NM(556), SITE(87222), t128120, uint32_t(1)); }); });
(void)({ const Value t128123 = ({ const Value t128122[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P14_58833, undefined, t128122, uint32_t(1)); }); set(c2_58832, NM(25), t128123, SITE(87223)); t128123; });
(void)({ const Value t128124 = c2_58832; invoke(t128124, NM(159), SITE(87224), nullptr, uint32_t(0)); });
(void)({ const Value t128125 = c2_58832; ({ const Value t128126[] = {Value((-0.3)), Value((-0.35))}; invoke(t128125, NM(166), SITE(87225), t128126, uint32_t(2)); }); });
(void)({ const Value t128127 = c2_58832; ({ const Value t128128[] = {Value(0.3), Value((-0.35))}; invoke(t128127, NM(165), SITE(87226), t128128, uint32_t(2)); }); });
(void)({ const Value t128129 = c2_58832; ({ const Value t128130[] = {Value(0.3), Value((-0.28))}; invoke(t128129, NM(165), SITE(87227), t128130, uint32_t(2)); }); });
(void)({ const Value t128131 = c2_58832; ({ const Value t128132[] = {Value(0.2), Value((-0.28))}; invoke(t128131, NM(165), SITE(87228), t128132, uint32_t(2)); }); });
(void)({ const Value t128133 = c2_58832; ({ const Value t128134[] = {Value(0.05), Value(0.4)}; invoke(t128133, NM(165), SITE(87229), t128134, uint32_t(2)); }); });
(void)({ const Value t128135 = c2_58832; ({ const Value t128136[] = {Value((-0.05)), Value(0.4)}; invoke(t128135, NM(165), SITE(87230), t128136, uint32_t(2)); }); });
(void)({ const Value t128137 = c2_58832; ({ const Value t128138[] = {Value((-0.2)), Value((-0.28))}; invoke(t128137, NM(165), SITE(87231), t128138, uint32_t(2)); }); });
(void)({ const Value t128139 = c2_58832; ({ const Value t128140[] = {Value((-0.3)), Value((-0.28))}; invoke(t128139, NM(165), SITE(87232), t128140, uint32_t(2)); }); });
(void)({ const Value t128141 = c2_58832; invoke(t128141, NM(164), SITE(87233), nullptr, uint32_t(0)); });
(void)({ const Value t128142 = c2_58832; invoke(t128142, NM(161), SITE(87234), nullptr, uint32_t(0)); });
(void)({ const Value t128144 = ({ const Value t128143[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P14_58833, undefined, t128143, uint32_t(1)); }); set(c2_58832, NM(25), t128144, SITE(87235)); t128144; });
(void)({ const Value t128145 = c2_58832; ({ const Value t128146[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t128145, NM(44), SITE(87236), t128146, uint32_t(4)); }); });
return undefined;
}
// gears 51850
Value w9581(const Call& c) { Globals& G = *now_; (void)c;     Value p_60367 = c[0]; 
(void)({ const Value t131643 = p_60367; ({ const Value t131644[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL3_1494, Value(0.02)}; invoke(t131643, NM(255), SITE(89881), t131644, uint32_t(3)); }); });
(void)({ const Value t131645 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t131646[] = {Value(function(w9582, "", 1, {p_60367}, 2))}; invoke(t131645, NM(21), SITE(89882), t131646, uint32_t(1)); }); });
return undefined;
}
// still 52195
Value w9633(const Call& c) { Globals& G = *now_; (void)c;     Value x_60500 = c[0]; Value V3_60501 = c[1]; Value P14_60502 = c[2]; Value s2_60503 = c[3]; 
const Value t131895 = V3_60501; needObject(t131895); Value k_60504 = get(t131895, NM(135), SITE(90025)); Value X_60505 = get(t131895, NM(83), SITE(90026)); Value g_60506 = get(t131895, NM(8), SITE(90027)); Value w_60507 = get(t131895, NM(4), SITE(90028)); Value h4_60508 = get(t131895, NM(182), SITE(90029)); Value B12_60509 = get(V3_60501, NM(88), SITE(90030)); Value R3_60510 = ({ const Value t131896[] = {Value(37.0)}; call(G.rng_1559, undefined, t131896, uint32_t(1)); }); Value p_60511 = ({ const Value t131897[] = {x_60500, k_60504}; construct(G.Pen2_1493, t131897, uint32_t(2)); }); double L3_60512 = (num(w_60507) / num(k_60504));
Value G16_60513 = ({ const Value t131898 = x_60500; ({ const Value t131899[] = {Value(0.0), Value(0.0), Value(0.0), B12_60509}; invoke(t131898, NM(265), SITE(90031), t131899, uint32_t(4)); }); });
(void)({ const Value t131900 = G16_60513; ({ const Value t131901[] = {Value(0.0), TX(7210)}; invoke(t131900, NM(43), SITE(90032), t131901, uint32_t(2)); }); });
(void)({ const Value t131902 = G16_60513; ({ const Value t131903[] = {Value(1.0), TX(7211)}; invoke(t131902, NM(43), SITE(90033), t131903, uint32_t(2)); }); });
(void)({ const Value t131904 = G16_60513; set(x_60500, NM(25), t131904, SITE(90034)); t131904; });
(void)({ const Value t131905 = x_60500; ({ const Value t131906[] = {Value(0.0), Value(0.0), w_60507, B12_60509}; invoke(t131905, NM(44), SITE(90035), t131906, uint32_t(4)); }); });
(void)({ const Value t131907 = p_60511; ({ const Value t131908[] = {Value(0.0), B12_60509, Value(function(w9634, "", 1, {Value(L3_60512), R3_60510}, 2))}; invoke(t131907, NM(53), SITE(90036), t131908, uint32_t(3)); }); });
(void)(G16_60513 = ({ const Value t131909 = x_60500; ({ const Value t131910[] = {Value(0.0), B12_60509, Value(0.0), g_60506}; invoke(t131909, NM(265), SITE(90037), t131910, uint32_t(4)); }); }));
(void)({ const Value t131911 = G16_60513; ({ const Value t131912[] = {Value(0.0), TX(7212)}; invoke(t131911, NM(43), SITE(90038), t131912, uint32_t(2)); }); });
(void)({ const Value t131913 = G16_60513; ({ const Value t131914[] = {Value(1.0), TX(7213)}; invoke(t131913, NM(43), SITE(90039), t131914, uint32_t(2)); }); });
(void)({ const Value t131915 = G16_60513; set(x_60500, NM(25), t131915, SITE(90040)); t131915; });
(void)({ const Value t131916 = x_60500; ({ const Value t131917[] = {Value(0.0), B12_60509, w_60507, Value((num(h4_60508) - num(B12_60509)))}; invoke(t131916, NM(44), SITE(90041), t131917, uint32_t(4)); }); });
{ double n3_60521 = 0.0;
for (; (n3_60521 < (L3_60512 * 110.0)); (n3_60521 = (n3_60521 + 1.0))) {
{
(void)({ const Value t131919 = (less(call(R3_60510, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(7214) : TX(7215)); set(x_60500, NM(25), t131919, SITE(90042)); t131919; });
(void)({ const Value t131920 = x_60500; ({ const Value t131921[] = {Value((num(call(R3_60510, undefined, nullptr, uint32_t(0))) * num(w_60507))), add(B12_60509, Value(({ Value t131922 = call(R3_60510, undefined, nullptr, uint32_t(0)); (num(t131922) * (num(h4_60508) - num(B12_60509))); }))), Value(2.0), Value(1.4)}; invoke(t131920, NM(44), SITE(90043), t131921, uint32_t(4)); }); });
}
} }
(void)({ const Value t131923 = TX(7216); set(x_60500, NM(158), t131923, SITE(90044)); t131923; });
for (Walk t131924(listed({Value(0.2), Value(0.04)})); t131924.next();) { Value y_60522 = t131924.now();
{
(void)({ const double t131925 = (0.1 * num(k_60504)); set(x_60500, NM(162), Value(t131925), SITE(90045)); t131925; });
(void)({ const Value t131926 = x_60500; invoke(t131926, NM(159), SITE(90046), nullptr, uint32_t(0)); });
(void)({ const Value t131927 = x_60500; ({ const Value t131928[] = {Value(0.0), Value((num(g_60506) - (num(y_60522) * num(k_60504))))}; invoke(t131927, NM(166), SITE(90047), t131928, uint32_t(2)); }); });
(void)({ const Value t131929 = x_60500; ({ const Value t131930[] = {({ const Value t131931[] = {Value((num(get(P14_60502, NM(341), SITE(90048))) - 0.5))}; call(X_60505, undefined, t131931, uint32_t(1)); }), Value((num(g_60506) - (num(y_60522) * num(k_60504))))}; invoke(t131929, NM(165), SITE(90049), t131930, uint32_t(2)); }); });
(void)({ const Value t131932 = x_60500; invoke(t131932, NM(163), SITE(90050), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mixc_ 52924
Value w9676(const Call& c) { (void)c;     Value K_60744 = c[0]; Value q2_60745 = c[1]; Value t_60746 = c[2]; 
return ({ const Value t132371 = K_60744; ({ const Value t132372[] = {({ const Value t132373 = K_60744; ({ const Value t132374[] = {({ const Value t132375 = get(K_60744, NM(171), SITE(90386)); ({ const Value t132376[] = {q2_60745}; invoke(t132375, NM(267), SITE(90387), t132376, uint32_t(1)); }); }), Value(0.3)}; invoke(t132373, NM(281), SITE(90388), t132374, uint32_t(2)); }); }), get(get(K_60744, NM(171), SITE(90389)), NM(48), SITE(90390)), t_60746}; invoke(t132371, NM(234), SITE(90391), t132372, uint32_t(3)); }); });
}
// seen2 54605
bool f9752(Value q2_61108, Value tall3_61109, Value tan_61104) { 
double top2_61110 = (-9.0);
{ double p_61111 = 50.0;
for (; ({ double t133146 = p_61111; (t133146 < (num(q2_61108) - 1.0)); }); (void)(p_61111 = (p_61111 * 1.05))) {
(void)(top2_61110 = ({ double t133148 = top2_61110; Jmax(t133148, num(({ const Value t133147[] = {Value(p_61111)}; call(tan_61104, undefined, t133147, uint32_t(1)); }))); }));
} }
return ({ Value t133151 = ({ const Value t133149[] = {q2_61108}; call(tan_61104, undefined, t133149, uint32_t(1)); }); less(t133151, Value(({ double t133150 = top2_61110; (t133150 - ((0.06 * num(tall3_61109)) / num(q2_61108))); })), 3); });
}
// jags 60503
Value w9923(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62164 = c[0]; Value k_62165 = c[1]; Value X_62166 = c[2]; Value z_62167 = c[3]; 
return Value(({ double t135812 = (Jmax(0.0, num(({ const Value t135810[] = {sd_62164, add(Value(1664.0), k_62165), Value((num(X_62166) / (num(z_62167) * 0.055)))}; call(G.noise_225, undefined, t135810, uint32_t(3)); }))) * 1.5); (t135812 + (0.5 * num(({ const Value t135811[] = {sd_62164, add(Value(1666.0), k_62165), Value((num(X_62166) / (num(z_62167) * 0.02)))}; call(G.noise_225, undefined, t135811, uint32_t(3)); })))); }));
}
// lungolago 61257
Value w10016(const Call& c) { Globals& G = *now_; (void)c;     Value K_62538 = c[0]; Value q2_62539 = c[1]; Value T4_62540 = c[2]; 
Value P14_62541 = ({ const Value t136413[] = {K_62538, T4_62540}; call(G.Pk_1861, undefined, t136413, uint32_t(2)); });
(void)({ const Value t136414 = P14_62541; ({ const Value t136415[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t136414, NM(82), SITE(92868), t136415, uint32_t(5)); }); });
for (Walk t136416(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t136416.next();) { const Value t136417 = listOf(t136416.now()); Value a2_62542 = element(t136417, 0.0); Value h4_62543 = element(t136417, 1.0);
(void)({ const Value t136418[] = {P14_62541, a2_62542, Value(0.4), h4_62543, Value(double(i32(num(add(get(q2_62539, NM(110), SITE(92869)), a2_62542))) & i32(15.0)))}; call(G.palm_1770, undefined, t136418, uint32_t(5)); });
}
for (Walk t136419(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t136419.next();) { Value a2_62544 = t136419.now();
{
(void)({ const Value t136420 = P14_62541; ({ const Value t136421[] = {Value((num(a2_62544) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t136420, NM(82), SITE(92870), t136421, uint32_t(5)); }); });
(void)({ const Value t136422 = P14_62541; ({ const Value t136423[] = {a2_62544, Value(0.95), Value(1.35), TX(88), Value(double(i32(num(add(a2_62544, Value(9.0)))) | i32(0.0)))}; invoke(t136422, NM(261), SITE(92871), t136423, uint32_t(5)); }); });
if (less(get(K_62538, NM(276), SITE(92872)), Value(0.5), 0)) {
{ double e_62545 = 0.0;
for (; (e_62545 < 7.0); (e_62545 = (e_62545 + 1.0))) {
{
Value v_62546 = ({ const Value t136425[] = {Value(e_62545), add(a2_62544, Value(9.0)), Value(1.0)}; call(G.hash_224, undefined, t136425, uint32_t(3)); });
(void)({ const Value t136426 = P14_62541; ({ const Value t136427[] = {Value(({ double t136430 = (num(a2_62544) - (0.5 * (1.1 - num(v_62546)))); (t136430 + ({ Value t136429 = ({ const Value t136428[] = {Value(e_62545), add(a2_62544, Value(9.0))}; call(G.hash_224, undefined, t136428, uint32_t(2)); }); (num(t136429) * (1.1 - num(v_62546))); })); })), Value((1.25 + (0.8 * num(v_62546)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t136426, NM(231), SITE(92873), t136427, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t136431[] = {K_62538}; call(G.out4_1853, undefined, t136431, uint32_t(1)); }))) {
{
(void)({ const Value t136432[] = {K_62538, q2_62539, Value((-8.4)), made(SHAPE(1600), {TX(866), Value(1.0), TX(623)})}; call(G.one3_1856, undefined, t136432, uint32_t(4)); });
(void)({ const Value t136433[] = {K_62538, q2_62539, Value((-7.7)), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one3_1856, undefined, t136433, uint32_t(5)); });
(void)({ const Value t136434 = K_62538; ({ const Value t136435[] = {({ Obj* t136436 = object(2); copyInto(t136436, q2_62539); t136436->put(NM(77), add(get(q2_62539, NM(77), SITE(92874)), Value(3.0))); Value{t136436}; }), Value(10.0), Value(0.9), ({ const Value t136437 = K_62538; ({ const Value t136438[] = {add(get(q2_62539, NM(110), SITE(92875)), Value(5.0))}; invoke(t136437, NM(353), SITE(92876), t136438, uint32_t(1)); }); }), (less(({ const Value t136439 = T4_62540; ({ const Value t136440[] = {Value(3.0)}; invoke(t136439, NM(126), SITE(92877), t136440, uint32_t(1)); }); }), Value(0.4), 0) ? TX(513) : Value(0.0)), (less(({ const Value t136443 = T4_62540; ({ const Value t136444[] = {Value(4.0)}; invoke(t136443, NM(126), SITE(92880), t136444, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t136441 = K_62538; ({ const Value t136442[] = {add(get(q2_62539, NM(110), SITE(92878)), Value(6.0))}; invoke(t136441, NM(353), SITE(92879), t136442, uint32_t(1)); }); }) : Value(0.0))}; invoke(t136434, NM(1477), SITE(92881), t136435, uint32_t(6)); }); });
}
}
return undefined;
}
// flick 62134
Value w10101(const Call& c) { Globals& G = *now_; (void)c;     Value K_62913 = c[0]; Value id_62914 = c[1]; 
if (less(({ const Value t137283[] = {id_62914, Value(3.0)}; call(G.hash_224, undefined, t137283, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_62915 = ({ double t137284 = (num(get(K_62913, NM(123), SITE(93398))) * 1.1); (t137284 + (num(id_62914) * 7.0)); }); double n3_62916 = std::floor((t_62915 * 9.0));
return Value(((less(({ const Value t137285[] = {id_62914, Value(5.0), Value((t_62915 * 0.4))}; call(G.noise_225, undefined, t137285, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t137286[] = {id_62914, Value(6.0), Value(n3_62916)}; call(G.hash_224, undefined, t137286, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// dusk 62394
Value w10132(const Call& c) { Globals& G = *now_; (void)c;     Value K_63040 = c[0]; 
double e_63041 = (num(get(get(get(K_63040, NM(321), SITE(93436)), NM(262), SITE(93437)), NM(324), SITE(93438))) / 0.01745);
return Value(({ double t137446 = ({ Value t137445 = ({ const Value t137443[] = {Value(e_63041), Value((-2.5)), Value(1.0)}; call(G.ease_223, undefined, t137443, uint32_t(3)); }); (num(t137445) * (1.0 - num(({ const Value t137444[] = {Value(e_63041), Value(5.0), Value(13.0)}; call(G.ease_223, undefined, t137444, uint32_t(3)); })))); }); (t137446 * (1.0 - (num(get(get(K_63040, NM(120), SITE(93439)), NM(186), SITE(93440))) * 0.8))); }));
}
// function 63152
Value w10170(const Call& c) { (void)c;   const Value K_63320 = c.fn->held_()[0]; const Value i_63321 = c.fn->held_()[1]; Box* e_63332 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_63323 = c.fn->held_()[3];   
return ({ const Value t138598 = K_63320; ({ const Value t138599[] = {TX(1235), Value(({ double t138602 = ({ double t138600 = (num(get(i_63321, NM(77), SITE(94127))) - 26.0); (t138600 + (num(e_63332->v) * 3.0)); }); (t138602 + (1.4 * std::sin(num(({ double t138601 = (num(get(K_63320, NM(123), SITE(94128))) * 0.07); add(Value(t138601), e_63332->v); }))))); })), Value(({ double t138603 = (num(get(i_63321, NM(108), SITE(94129))) - 2.0); (t138603 + double(i32(num(e_63332->v)) & i32(1.0))); })), made(SHAPE(1621), {Value((less(({ const Value t138604[] = {add(Value(20.0), e_63332->v)}; call(r_63323, undefined, t138604, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(7426), TX(7427), get(K_63320, NM(123), SITE(94130))})}; invoke(t138598, NM(946), SITE(94131), t138599, uint32_t(4)); }); });
}
// LIT3 64311
Value w10293(const Call& c) { (void)c;     Value K_63961 = c[0]; Value P14_63962 = c[1]; Value l_63963 = c[2]; Value col_63964 = c[3]; Value t140039 = c[4]; if (t140039.undef()) t140039 = Value(0.5); Value al_63965 = t140039; 
double v_63966 = (num(get(get(K_63961, NM(171), SITE(95041)), NM(203), SITE(95042))) * num(al_63965));
if ((v_63966 < 0.02)) {
return undefined;
}
double a0_63967 = 1000000000.0; double a1_63968 = (-1000000000.0);
for (Walk t140040(l_63963); t140040.next();) { const Value t140041 = listOf(t140040.now()); Value b_63970 = element(t140041, 1.0);
{
(void)(a0_63967 = Jmin(a0_63967, Jmax(0.0, num(b_63970))));
(void)(a1_63968 = Jmax(a1_63968, num(b_63970)));
}
}
Value g_63969 = ({ const Value t140042 = get(K_63961, NM(128), SITE(95043)); ({ const Value t140043[] = {Value(0.0), ({ const Value t140044 = P14_63962; ({ const Value t140045[] = {Value(a0_63967)}; invoke(t140044, NM(241), SITE(95044), t140045, uint32_t(1)); }); }), Value(0.0), ({ const Value t140046 = P14_63962; ({ const Value t140047[] = {Value(a1_63968)}; invoke(t140046, NM(241), SITE(95045), t140047, uint32_t(1)); }); })}; invoke(t140042, NM(265), SITE(95046), t140043, uint32_t(4)); }); });
(void)({ const Value t140048 = g_63969; ({ const Value t140049[] = {Value(0.0), ({ const Value t140050 = K_63961; ({ const Value t140051[] = {col_63964, Value(v_63966)}; invoke(t140050, NM(233), SITE(95047), t140051, uint32_t(2)); }); })}; invoke(t140048, NM(43), SITE(95048), t140049, uint32_t(2)); }); });
(void)({ const Value t140052 = g_63969; ({ const Value t140053[] = {Value(0.5), ({ const Value t140054 = K_63961; ({ const Value t140055[] = {col_63964, Value((v_63966 * 0.5))}; invoke(t140054, NM(233), SITE(95049), t140055, uint32_t(2)); }); })}; invoke(t140052, NM(43), SITE(95050), t140053, uint32_t(2)); }); });
(void)({ const Value t140056 = g_63969; ({ const Value t140057[] = {Value(1.0), ({ const Value t140058 = K_63961; ({ const Value t140059[] = {col_63964, Value((v_63966 * 0.26))}; invoke(t140058, NM(233), SITE(95051), t140059, uint32_t(2)); }); })}; invoke(t140056, NM(43), SITE(95052), t140057, uint32_t(2)); }); });
(void)({ const Value t140060 = P14_63962; ({ const Value t140061[] = {l_63963}; invoke(t140060, NM(244), SITE(95053), t140061, uint32_t(1)); }); });
(void)({ const Value t140062 = g_63969; set(get(K_63961, NM(128), SITE(95054)), NM(25), t140062, SITE(95055)); t140062; });
(void)({ const Value t140063 = get(K_63961, NM(128), SITE(95056)); invoke(t140063, NM(161), SITE(95057), nullptr, uint32_t(0)); });
return undefined;
}
// regions6 65477
Value w10360(const Call& c) { Globals& G = *now_; (void)c;     Value R3_64131 = c[0]; Value plain11_64132 = c[1]; 
const Value t140301 = R3_64131; needObject(t140301); Value basin2_64133 = get(t140301, NM(2990), SITE(95229)); Value mojave_64134 = get(t140301, NM(2991), SITE(95230)); Value town2_64135 = get(t140301, NM(99), SITE(95231)); Value interstate_64136 = get(t140301, NM(2986), SITE(95232)); Value strip5_64137 = get(t140301, NM(1169), SITE(95233)); Value suburb_64138 = get(t140301, NM(1648), SITE(95234));
return made(SHAPE(1639), {({ Obj* t140302 = object(27); copyInto(t140302, interstate_64136); t140302->put(NM(64), TX(7723)); t140302->put(NM(422), Value(640.0)); t140302->put(NM(70), Value(9000.0)); t140302->put(NM(474), Value(30.0)); t140302->put(NM(397), listed({Value(700.0), Value(1100.0)})); t140302->put(NM(475), Value(3.0)); t140302->put(NM(288), Value(4.0)); t140302->put(NM(1067), Value(false)); t140302->put(NM(441), Value(12.0)); t140302->put(NM(1539), Value(3600.0)); t140302->put(NM(537), get(G.SHAPE3_1951, NM(389), SITE(95235))); t140302->put(NM(364), listed({Value(170.0), Value(142.0), Value(106.0)})); t140302->put(NM(850), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t140302->put(NM(86), Value(0.16)); t140302->put(NM(219), Value(0.3)); t140302->put(NM(1356), Value(0.0)); t140302->put(NM(197), listed({listed({TX(7538), Value(0.5), Value(1.0), Value(0.12)})})); t140302->put(NM(303), Value(900.0)); t140302->put(NM(456), Value(1500.0)); t140302->put(NM(588), TX(174)); t140302->put(NM(449), listed({listed({TX(56), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t140302->put(NM(892), Value(function(w10361, "species", 1, {}, 2))); t140302->put(NM(455), listed({listed({TX(7724), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7592), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(7725), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7523), Value(1700.0), Value(2700.0)}), listed({TX(7726), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(7724), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7591), Value(80.0), Value(110.0), Value(1.0)})})); t140302->put(NM(490), listed({listed({TX(6821), Value(3.0)}), listed({TX(6822), Value(1.6)}), listed({TX(7267), Value(1.0)}), listed({TX(6500), Value(1.0)})})); t140302->put(NM(1133), listed({listed({TX(1807), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1794), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2024}), listed({TX(7499), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(967), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7727), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7728), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(7729), Value(1.0), Value(0.0), Value(0.0)})})); t140302->put(NM(1430), listed({listed({TX(7661), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2021})})); Value{t140302}; }), ({ Obj* t140303 = object(14); copyInto(t140303, strip5_64137); t140303->put(NM(64), TX(7730)); t140303->put(NM(446), TX(38)); t140303->put(NM(3009), Value(true)); t140303->put(NM(577), Value(false)); t140303->put(NM(2162), Value(false)); t140303->put(NM(422), Value(610.0)); t140303->put(NM(437), Value(0.9)); t140303->put(NM(457), listed({Value(350.0), Value(600.0)})); t140303->put(NM(60), Value(1.7)); t140303->put(NM(1539), Value(480.0)); t140303->put(NM(455), listed({listed({TX(7731), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(6582), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7732), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(7733), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(7731), Value(63.0), Value(68.0), Value(1.0)})})); t140303->put(NM(1133), listed({listed({TX(4593), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7580), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6508), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7582), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7583), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7584), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7585), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7499), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7252), Value(1.4), Value(0.0), Value(0.0)})})); t140303->put(NM(1430), listed({listed({TX(7587), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7586), Value(1.0), Value(0.0), Value(0.0)})})); Value{t140303}; }), ({ Obj* t140304 = object(53); t140304->put(NM(2962), Value(true)); copyInto(t140304, basin2_64133); t140304->put(NM(64), TX(7734)); t140304->put(NM(499), Value(0.2)); t140304->put(NM(478), Value(false)); t140304->put(NM(422), Value(G.RIM2_2010)); t140304->put(NM(70), Value(5200.0)); t140304->put(NM(474), Value(9.0)); t140304->put(NM(397), listed({Value(420.0), Value(640.0)})); t140304->put(NM(475), Value(2.0)); t140304->put(NM(288), Value(4.4)); t140304->put(NM(415), Value(60.0)); t140304->put(NM(416), Value(30.0)); t140304->put(NM(126), listed({Value(320.0), Value(1900.0)})); t140304->put(NM(437), Value(0.34)); t140304->put(NM(441), Value(16.0)); t140304->put(NM(273), Value(4.4)); t140304->put(NM(350), Value((-0.1))); t140304->put(NM(1467), Value(0.0)); t140304->put(NM(1535), TX(1941)); t140304->put(NM(537), get(G.SHAPE4_2018, NM(206), SITE(95236))); t140304->put(NM(468), Value(72.0)); t140304->put(NM(881), TX(1756)); t140304->put(NM(461), Value(false)); t140304->put(NM(1407), Value(false)); t140304->put(NM(1422), Value(true)); t140304->put(NM(1067), Value(false)); t140304->put(NM(338), Value(false)); t140304->put(NM(423), Value(1500.0)); t140304->put(NM(421), made(SHAPE(1067), {Value(600.0)})); t140304->put(NM(1421), Value(3600.0)); t140304->put(NM(462), Value(true)); t140304->put(NM(655), Value(0.0)); t140304->put(NM(1347), listed({Value(128.0), Value(118.0), Value(92.0)})); t140304->put(NM(364), listed({Value(156.0), Value(142.0), Value(108.0)})); t140304->put(NM(850), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t140304->put(NM(1409), Value(0.0)); t140304->put(NM(339), listed({Value(206.0), Value(190.0), Value(160.0)})); t140304->put(NM(78), listed({Value(0.004), Value(60.0)})); t140304->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(7539), Value(0.3), Value(0.6), Value(0.05)})})); t140304->put(NM(219), Value(1.15)); t140304->put(NM(86), Value(0.0)); t140304->put(NM(1356), Value(0.0)); t140304->put(NM(1406), listed({Value(170.0), Value(160.0), Value(108.0)})); t140304->put(NM(449), Value(array())); t140304->put(NM(892), Value(function(w10362, "species", 3, {}, 2))); t140304->put(NM(490), ({ const Value t140305 = listed({listed({TX(7571), Value(0.0)}), listed({TX(7267), Value(2.0)}), listed({TX(7553), Value(1.6)}), listed({TX(6500), Value(2.0)}), listed({TX(6822), Value(0.6)}), listed({TX(6499), Value(1.4)})}); ({ const Value t140306[] = {Value(1.0)}; invoke(t140305, NM(211), SITE(95237), t140306, uint32_t(1)); }); })); t140304->put(NM(455), listed({listed({TX(7735), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7736), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7735), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7737), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7735), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7738), Value(42.0), Value(43.0), Value(1.0)})})); t140304->put(NM(457), listed({Value(900.0), Value(1500.0)})); t140304->put(NM(303), Value(1100.0)); t140304->put(NM(456), Value(1300.0)); t140304->put(NM(1133), listed({listed({TX(7625), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2021}), listed({TX(7626), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(7571), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2024}), listed({TX(620), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2024}), listed({TX(7689), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2024}), listed({TX(7252), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2021}), listed({TX(1809), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7532), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2022}), listed({TX(7729), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2024}), listed({TX(7554), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2024})})); t140304->put(NM(1430), listed({listed({TX(7582), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2024})})); Value{t140304}; }), ({ Obj* t140307 = object(49); copyInto(t140307, mojave_64134); t140307->put(NM(64), TX(7739)); t140307->put(NM(499), Value(1.5)); t140307->put(NM(422), Value((G.RIVER_2011 + 5.4))); t140307->put(NM(70), Value(2400.0)); t140307->put(NM(474), Value(0.8)); t140307->put(NM(397), listed({Value(320.0), Value(460.0)})); t140307->put(NM(475), Value(1.6)); t140307->put(NM(288), Value(6.0)); t140307->put(NM(415), Value(50.0)); t140307->put(NM(416), Value(26.0)); t140307->put(NM(126), listed({Value(240.0), Value(1500.0)})); t140307->put(NM(437), Value(0.22)); t140307->put(NM(441), Value(20.0)); t140307->put(NM(273), Value(3.0)); t140307->put(NM(423), Value((G.RIVER_2011 + 4.5))); t140307->put(NM(350), Value((-0.5))); t140307->put(NM(421), made(SHAPE(1067), {Value(G.RIVER_2011)})); t140307->put(NM(340), G.BANK4_2019); t140307->put(NM(1535), TX(1903)); t140307->put(NM(537), get(G.SHAPE4_2018, NM(421), SITE(95238))); t140307->put(NM(468), Value(72.0)); t140307->put(NM(881), TX(1756)); t140307->put(NM(461), Value(false)); t140307->put(NM(1067), Value(false)); t140307->put(NM(338), Value(false)); t140307->put(NM(462), Value(true)); t140307->put(NM(449), Value(array())); t140307->put(NM(178), listed({Value(50.0), Value(220.0)})); t140307->put(NM(1467), Value(0.0)); t140307->put(NM(1347), listed({Value(160.0), Value(100.0), Value(78.0)})); t140307->put(NM(1422), Value(true)); t140307->put(NM(303), Value(1000.0)); t140307->put(NM(456), Value(1500.0)); t140307->put(NM(364), listed({Value(178.0), Value(128.0), Value(98.0)})); t140307->put(NM(850), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t140307->put(NM(1409), Value(0.0)); t140307->put(NM(339), listed({Value(164.0), Value(96.0), Value(74.0)})); t140307->put(NM(78), listed({Value(0.01), Value(60.0)})); t140307->put(NM(197), listed({listed({TX(7538), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7540), Value(0.3), Value(0.7), Value(0.08)})})); t140307->put(NM(219), Value(0.5)); t140307->put(NM(86), Value(0.0)); t140307->put(NM(1356), Value(0.1)); t140307->put(NM(1406), listed({Value(170.0), Value(150.0), Value(96.0)})); t140307->put(NM(892), Value(function(w10363, "species", 1, {}, 2))); t140307->put(NM(490), listed({listed({TX(7267), Value(2.0)}), listed({TX(7553), Value(1.4)}), listed({TX(6499), Value(2.0)}), listed({TX(6500), Value(1.0)})})); t140307->put(NM(455), listed({listed({TX(7740), Value(110.0), Value(130.0)}), listed({TX(7741), Value(43.0), Value(44.0)}), listed({TX(7740), Value(110.0), Value(130.0)}), listed({TX(7741), Value(43.0), Value(44.0)})})); t140307->put(NM(1133), listed({listed({TX(7742), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2021}), listed({TX(7551), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2021}), listed({TX(7570), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2024}), listed({TX(7612), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2021}), listed({TX(7565), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2024}), listed({TX(7550), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2023}), listed({TX(7532), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2022}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(777), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2025})})); t140307->put(NM(1430), listed({listed({TX(7571), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2024})})); Value{t140307}; })});
}
// broad 65667
Value w10367(const Call& c) { (void)c;     Value h4_64159 = c[0]; Value t140322 = c[1]; if (t140322.undef()) t140322 = Value(0.2); Value beam2_64160 = t140322; 
return Value(((less(h4_64159, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_64160), std::fabs(num(h4_64159)))));
}
// wintry 65682
Value w10371(const Call& c) { Globals& G = *now_; (void)c;     Value K_64178 = c[0]; 
Value d_64179 = ({ const Value t140329[] = {K_64178}; call(G.doyOf_400, undefined, t140329, uint32_t(1)); });
return ((less(d_64179, Value(312.0), 1) || less(d_64179, Value(105.0), 0)) ? ({ const Value t140330 = global(NM(50), SITE(95243)); ({ const Value t140331[] = {({ const Value t140332 = global(NM(50), SITE(95244)); ({ const Value t140333[] = {K_64178}; invoke(t140332, NM(1487), SITE(95245), t140333, uint32_t(1)); }); }), made(SHAPE(861), {Value(1.0)})}; invoke(t140330, NM(427), SITE(95246), t140331, uint32_t(2)); }); }) : K_64178);
}
// speedboats 66429
Value w10449(const Call& c) { Globals& G = *now_; (void)c;     Value K_64671 = c[0]; Value i_64672 = c[1]; Value T4_64673 = c[2]; 
Value o_64674 = ({ const Value t141677[] = {K_64671, i_64672, T4_64673, Value(11.0), Value(760.0)}; call(G.afloat2_1767, undefined, t141677, uint32_t(5)); });
if (!truthy(o_64674)) {
return undefined;
}
Value P14_64675 = ({ const Value t141678[] = {K_64671, get(o_64674, NM(830), SITE(96053)), made(SHAPE(1583), {get(o_64674, NM(114), SITE(96054)), Value(Jmax(1.0, (2.0 / num(get(o_64674, NM(235), SITE(96055))))))})}; call(G.kit3_2039, undefined, t141678, uint32_t(3)); });
(void)({ const Value t141679 = P14_64675; ({ const Value t141680[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t141681 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t141681, Jmod(num(get(i_64672, NM(106), SITE(96056))), 3.0)); })}; invoke(t141679, NM(245), SITE(96057), t141680, uint32_t(2)); }); });
(void)({ const Value t141682 = P14_64675; ({ const Value t141683[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t141682, NM(245), SITE(96058), t141683, uint32_t(2)); }); });
if (truthy(({ const Value t141684[] = {K_64671}; call(G.day6_2040, undefined, t141684, uint32_t(1)); }))) {
{
(void)({ const Value t141685 = P14_64675; ({ const Value t141686[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t141685, NM(245), SITE(96059), t141686, uint32_t(2)); }); });
(void)({ const Value t141687 = P14_64675; ({ const Value t141688[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P14_64675, NM(235), SITE(96060))))))}; invoke(t141687, NM(246), SITE(96061), t141688, uint32_t(3)); }); });
(void)({ const Value t141689 = P14_64675; ({ const Value t141690[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t141689, NM(231), SITE(96062), t141690, uint32_t(4)); }); });
(void)({ const Value t141691 = P14_64675; ({ const Value t141692[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t141691, NM(245), SITE(96063), t141692, uint32_t(3)); }); });
(void)({ const Value t141693 = P14_64675; ({ const Value t141694[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t141693, NM(246), SITE(96064), t141694, uint32_t(3)); }); });
(void)({ const Value t141695 = P14_64675; ({ const Value t141696[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P14_64675, NM(235), SITE(96065))))))}; invoke(t141695, NM(246), SITE(96066), t141696, uint32_t(3)); }); });
(void)({ const Value t141697 = P14_64675; ({ const Value t141698[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t141697, NM(231), SITE(96067), t141698, uint32_t(5)); }); });
}
}
(void)({ const Value t141699 = P14_64675; ({ const Value t141700[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t141701 = K_64671; ({ const Value t141702[] = {({ const Value t141703 = K_64671; ({ const Value t141704[] = {get(get(K_64671, NM(171), SITE(96068)), NM(78), SITE(96069)), G.WHITE2_391, Value((0.3 + (0.5 * num(get(get(K_64671, NM(171), SITE(96070)), NM(263), SITE(96071))))))}; invoke(t141703, NM(234), SITE(96072), t141704, uint32_t(3)); }); }), Value(0.6)}; invoke(t141701, NM(233), SITE(96073), t141702, uint32_t(2)); }); }), Value(1.6)}; invoke(t141699, NM(246), SITE(96074), t141700, uint32_t(3)); }); });
(void)({ const double t141705 = 1.0; set(get(K_64671, NM(128), SITE(96075)), NM(45), Value(t141705), SITE(96076)); t141705; });
return undefined;
}
// pivot 66990
Value w10500(const Call& c) { Globals& G = *now_; (void)c;     Value K_65011 = c[0]; Value i_65012 = c[1]; Value T4_65013 = c[2]; 
Value P14_65014 = ({ const Value t142674[] = {K_65011, T4_65013, made(SHAPE(183), {Value((less(({ const Value t142675 = T4_65013; ({ const Value t142676[] = {Value(1.0)}; invoke(t142675, NM(126), SITE(96630), t142676, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142674, uint32_t(3)); }); double n3_65015 = 6.0; double W8_65016 = 26.0; bool wet__65017 = (less(get(get(K_65011, NM(120), SITE(96631)), NM(104), SITE(96632)), Value(4.0), 1) && less(get(({ const Value t142677 = get(K_65011, NM(119), SITE(96633)); ({ const Value t142678[] = {get(i_65012, NM(77), SITE(96634)), Value(12.0)}; invoke(t142677, NM(53), SITE(96635), t142678, uint32_t(2)); }); }), NM(104), SITE(96636)), Value(4.0), 1));
(void)({ const Value t142679 = P14_65014; ({ const Value t142680[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t142681 = K_65011; ({ const Value t142682[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t142681, NM(281), SITE(96637), t142682, uint32_t(2)); }); }), Value(false)}; invoke(t142679, NM(245), SITE(96638), t142680, uint32_t(3)); }); });
if (wet__65017) {
{ double e_65020 = 0.0;
for (; (e_65020 < (n3_65015 * 5.0)); (e_65020 = (e_65020 + 1.0))) {
{
double a2_65021 = ((-76.0) + ((e_65020 * W8_65016) / 5.0)); Value g_65022 = ({ const Value t142684 = get(K_65011, NM(128), SITE(96639)); ({ const Value t142685[] = {Value(0.0), ({ const Value t142686 = P14_65014; ({ const Value t142687[] = {Value(3.6)}; invoke(t142686, NM(241), SITE(96640), t142687, uint32_t(1)); }); }), Value(0.0), ({ const Value t142688 = P14_65014; ({ const Value t142689[] = {Value(0.0)}; invoke(t142688, NM(241), SITE(96641), t142689, uint32_t(1)); }); })}; invoke(t142684, NM(265), SITE(96642), t142685, uint32_t(4)); }); }); Value q2_65023 = ({ const Value t142690 = K_65011; ({ const Value t142691[] = {get(get(K_65011, NM(171), SITE(96643)), NM(78), SITE(96644)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K_65011, NM(171), SITE(96645)), NM(263), SITE(96646))))))}; invoke(t142690, NM(234), SITE(96647), t142691, uint32_t(3)); }); }); double al_65024 = (0.16 + (0.05 * std::sin(({ double t142692 = (num(get(K_65011, NM(123), SITE(96648))) * 2.0); (t142692 + e_65020); }))));
(void)({ const Value t142693 = g_65022; ({ const Value t142694[] = {Value(0.0), ({ const Value t142695 = K_65011; ({ const Value t142696[] = {q2_65023, Value((al_65024 * 1.6))}; invoke(t142695, NM(233), SITE(96649), t142696, uint32_t(2)); }); })}; invoke(t142693, NM(43), SITE(96650), t142694, uint32_t(2)); }); });
(void)({ const Value t142697 = g_65022; ({ const Value t142698[] = {Value(1.0), ({ const Value t142699 = K_65011; ({ const Value t142700[] = {q2_65023, Value(0.0)}; invoke(t142699, NM(233), SITE(96651), t142700, uint32_t(2)); }); })}; invoke(t142697, NM(43), SITE(96652), t142698, uint32_t(2)); }); });
(void)({ const Value t142701 = P14_65014; ({ const Value t142702[] = {listed({listed({Value(a2_65021), Value(3.5)}), listed({Value((a2_65021 - 3.0)), Value(0.0)}), listed({Value((a2_65021 + 3.0)), Value(0.0)})})}; invoke(t142701, NM(244), SITE(96653), t142702, uint32_t(1)); }); });
(void)({ const Value t142703 = g_65022; set(get(K_65011, NM(128), SITE(96654)), NM(25), t142703, SITE(96655)); t142703; });
(void)({ const Value t142704 = get(K_65011, NM(128), SITE(96656)); invoke(t142704, NM(161), SITE(96657), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_65018 = Value(array()); Value low9_65019 = Value(array());
{ double e_65025 = 0.0;
for (; (e_65025 < n3_65015); (e_65025 = (e_65025 + 1.0))) {
{
double a2_65026 = ((-78.0) + (e_65025 * W8_65016)); Value l_65027 = Value(array());
{ double q2_65028 = 0.0;
for (; (q2_65028 <= 6.0); (q2_65028 = (q2_65028 + 1.0))) {
(void)({ const Value t142707 = l_65027; ({ const Value t142708[] = {listed({Value((a2_65026 + ((q2_65028 * W8_65016) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_65028) / 6.0)))))})}; invoke(t142707, NM(2), SITE(96658), t142708, uint32_t(1)); }); });
} }
(void)({ const Value t142709 = pipe6_65018; ({ const Value t142710[] = {l_65027}; invoke(t142709, NM(2), SITE(96659), t142710, uint32_t(1)); }); });
(void)({ const Value t142711 = low9_65019; ({ Arr* t142712 = array(2); t142712->push(listed({listed({Value(a2_65026), Value(3.6)}), listed({Value((a2_65026 + (W8_65016 * 0.3))), Value(3.0)}), listed({Value((a2_65026 + (W8_65016 * 0.7))), Value(3.0)}), listed({Value((a2_65026 + W8_65016)), Value(3.6)})})); spread(t142712, ({ const Value t142713 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t142714[] = {Value(function(w10501, "", 1, {Value(a2_65026), Value(W8_65016)}, 2))}; invoke(t142713, NM(16), SITE(96660), t142714, uint32_t(1)); }); })); const Value t142712r = invoke(t142711, NM(2), SITE(96661), t142712->a, uint32_t(t142712->n)); keep(t142712); t142712r; }); });
}
} }
(void)({ const Value t142715 = P14_65014; ({ const Value t142716[] = {low9_65019, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t142715, NM(246), SITE(96662), t142716, uint32_t(3)); }); });
(void)({ const Value t142717 = P14_65014; ({ const Value t142718[] = {pipe6_65018, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_65014, NM(235), SITE(96663))))))}; invoke(t142717, NM(246), SITE(96664), t142718, uint32_t(3)); }); });
{ double e_65030 = 0.0;
for (; (e_65030 <= n3_65015); (e_65030 = (e_65030 + 1.0))) {
{
double a2_65031 = ((-78.0) + (e_65030 * W8_65016));
(void)({ const Value t142720 = P14_65014; ({ const Value t142721[] = {listed({listed({listed({Value((a2_65031 - 1.9)), Value(0.7)}), listed({Value(a2_65031), Value(3.7)}), listed({Value((a2_65031 + 1.9)), Value(0.7)}), listed({Value((a2_65031 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t142720, NM(246), SITE(96665), t142721, uint32_t(3)); }); });
for (Walk t142722(listed({Value((-1.9)), Value(1.9)})); t142722.next();) { Value d_65032 = t142722.now();
(void)({ const Value t142723 = P14_65014; ({ const Value t142724[] = {add(Value(a2_65031), d_65032), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t142723, NM(231), SITE(96666), t142724, uint32_t(4)); }); });
}
(void)({ const Value t142725 = P14_65014; ({ const Value t142726[] = {Value(a2_65031), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_65030 == n3_65015) ? 0.9 : 0.0))}; invoke(t142725, NM(257), SITE(96667), t142726, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 67164
Value w10519(const Call& c) { (void)c;   const Value c2_65108 = c.fn->held_()[0]; const Value x_65110 = c.fn->held_()[1]; const Value d_65106 = c.fn->held_()[2]; const double m3_65109 = num(c.fn->held_()[3]); const Value y_65111 = c.fn->held_()[4];  const Value t143003 = listOf(c[0]); Value a2_65117 = element(t143003, 0.0); Value b_65118 = element(t143003, 1.0); Value e_65119 = c[1]; 
return ({ const Value t143004 = c2_65108; const Value t143005 = element(t143004, (truthy(e_65119) ? TX(102) : TX(103))); ({ const Value t143006[] = {add(x_65110, Value(((num(a2_65117) * num(d_65106)) * m3_65109))), Value((num(y_65111) - (num(b_65118) * m3_65109)))}; call(t143005, t143004, t143006, uint32_t(2)); }); });
}
// shore3 67177
Value w10521(const Call& c) { (void)c;     Value K_65122 = c[0]; Value X_65123 = c[1]; Value T4_65124 = c[2]; Value P14_65125 = c[3]; 
Value R3_65126 = ({ const Value t143010 = get(({ Value t143008 = get(K_65122, NM(372), SITE(96841)); element(t143008, get(K_65122, NM(373), SITE(96842))); }), NM(421), SITE(96843)); truthy(t143010) ? t143010 : get(({ Value t143009 = get(K_65122, NM(372), SITE(96844)); element(t143009, get(K_65122, NM(375), SITE(96845))); }), NM(421), SITE(96846)); });
double low9_65127 = 1000000000.0;
if (truthy(R3_65126)) {
{ double z_65128 = 40.0;
for (; (z_65128 < 260.0); (void)(z_65128 = (z_65128 + 6.0))) {
{
Value h4_65129 = ({ const Value t143012 = get(K_65122, NM(78), SITE(96847)); ({ const Value t143013[] = {X_65123, Value(z_65128)}; invoke(t143012, NM(53), SITE(96848), t143013, uint32_t(2)); }); });
if (less(h4_65129, get(R3_65126, NM(422), SITE(96849)), 1)) {
(void)(low9_65127 = ({ double t143016 = low9_65127; Jmin(t143016, num(({ const Value t143014 = K_65122; ({ const Value t143015[] = {h4_65129, Value(z_65128)}; invoke(t143014, NM(297), SITE(96850), t143015, uint32_t(2)); }); }))); }));
} else {
if (({ Value t143019 = ({ const Value t143017 = K_65122; ({ const Value t143018[] = {get(R3_65126, NM(422), SITE(96851)), Value(z_65128)}; invoke(t143017, NM(297), SITE(96852), t143018, uint32_t(2)); }); }); less(t143019, Value((low9_65127 - 5.0)), 0); })) {
return listed({Value(({ double t143023 = ({ Value t143022 = ({ const Value t143020 = K_65122; ({ const Value t143021[] = {X_65123, Value(z_65128)}; invoke(t143020, NM(296), SITE(96853), t143021, uint32_t(2)); }); }); (num(t143022) - num(get(T4_65124, NM(7), SITE(96854)))); }); (t143023 / num(get(T4_65124, NM(235), SITE(96855)))); })), Value(({ double t143027 = ({ Value t143026 = get(T4_65124, NM(8), SITE(96856)); (num(t143026) - num(({ const Value t143024 = K_65122; ({ const Value t143025[] = {get(R3_65126, NM(422), SITE(96857)), Value(z_65128)}; invoke(t143024, NM(297), SITE(96858), t143025, uint32_t(2)); }); }))); }); (t143027 / num(get(T4_65124, NM(235), SITE(96859)))); }))});
}
}
}
} }
}
return null;
}
// fire 67256
Value w10540(const Call& c) { (void)c;     Value K_65225 = c[0]; Value P14_65226 = c[1]; Value a2_65227 = c[2]; Value b_65228 = c[3]; Value t143164 = c[4]; if (t143164.undef()) t143164 = Value(1.0); Value k_65229 = t143164; 
(void)({ const Value t143165 = P14_65226; ({ const Value t143166[] = {listed({listed({listed({Value((num(a2_65227) - (0.5 * num(k_65229)))), b_65228}), listed({add(a2_65227, Value((0.5 * num(k_65229)))), add(b_65228, Value((0.2 * num(k_65229))))})}), listed({listed({add(a2_65227, Value((0.5 * num(k_65229)))), b_65228}), listed({Value((num(a2_65227) - (0.5 * num(k_65229)))), add(b_65228, Value((0.2 * num(k_65229))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t143165, NM(246), SITE(96976), t143166, uint32_t(3)); }); });
if (less(get(get(K_65225, NM(120), SITE(96977)), NM(103), SITE(96978)), Value(0.4), 1)) {
return undefined;
}
double f3_65230 = (num(get(K_65225, NM(123), SITE(96979))) * 7.0);
(void)({ const Value t143167 = P14_65226; ({ const Value t143168[] = {a2_65227, add(b_65228, Value(0.5)), Value((4.5 * num(k_65229))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_65225, NM(171), SITE(96980)), NM(203), SITE(96981)))))) * (1.0 + (0.1 * std::sin(f3_65230)))))}; invoke(t143167, NM(259), SITE(96982), t143168, uint32_t(5)); }); });
(void)({ const Value t143169 = P14_65226; ({ const Value t143170[] = {listed({listed({Value((num(a2_65227) - (0.36 * num(k_65229)))), add(b_65228, Value(0.1))}), listed({Value((num(a2_65227) - (0.18 * num(k_65229)))), add(b_65228, Value(((0.7 + (0.1 * std::sin(f3_65230))) * num(k_65229))))}), listed({a2_65227, add(b_65228, Value(((0.45 + (0.1 * std::sin((f3_65230 * 1.3)))) * num(k_65229))))}), listed({add(a2_65227, Value((0.12 * num(k_65229)))), add(b_65228, Value(((0.95 + (0.14 * std::sin((f3_65230 * 0.8)))) * num(k_65229))))}), listed({add(a2_65227, Value((0.36 * num(k_65229)))), add(b_65228, Value(0.1))})}), ({ const Value t143171 = K_65225; ({ const Value t143172[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t143171, NM(233), SITE(96983), t143172, uint32_t(2)); }); }), Value(false)}; invoke(t143169, NM(245), SITE(96984), t143170, uint32_t(3)); }); });
(void)({ const Value t143173 = P14_65226; ({ const Value t143174[] = {a2_65227, add(b_65228, Value((1.1 * num(k_65229)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t143173, NM(260), SITE(96985), t143174, uint32_t(7)); }); });
return undefined;
}
// cattleherd 68259
Value w10653(const Call& c) { (void)c;     Value K_65844 = c[0]; Value q2_65845 = c[1]; 
(void)({ const Value t144691 = K_65844; ({ const Value t144692[] = {q2_65845, TX(6525), made(SHAPE(1233), {Value(10.0), Value(26.0), listed({listed({TX(979)}), listed({TX(7875)}), listed({TX(7876), TX(7446)}), listed({TX(7828)})})})}; invoke(t144691, NM(1446), SITE(97918), t144692, uint32_t(3)); }); });
return undefined;
}
// w 68655
Value f10692(double y_66107) { Globals& G = *now_; 
return ((y_66107 < 57.0) ? ({ const Value t145419[] = {Value(31.0), Value(17.0), Value(Jpow((y_66107 / 57.0), 0.8))}; call(G.mix3_221, undefined, t145419, uint32_t(3)); }) : ((y_66107 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t145420[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t145421[] = {Value(y_66107), Value(58.0), Value(150.0)}; call(G.ease_223, undefined, t145421, uint32_t(3)); })), 0.7))}; call(G.mix3_221, undefined, t145420, uint32_t(3)); })));
}
// arc2 68743
Value f10703(double u_66162, double W8_66148, double vx_66150, double vy_66151) { Globals& G = *now_; 
return ({ const Value t145696[] = {Value(16.0), Value(function(w10704, "", 1, {Value(W8_66148), Value(u_66162), Value(vx_66150), Value(vy_66151)}, 2))}; call(G.ring_2090, undefined, t145696, uint32_t(2)); });
}
// maize 69933
Value w10806(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146497[] = {Value(5.0), G.maize_2130}; call(G.set5_2114, undefined, t146497, uint32_t(2)); });
}
// lamp4 69954
Value w10815(const Call& c) { Globals& G = *now_; (void)c;     Value K_66665 = c[0]; Value t146511 = c[1]; if (t146511.undef()) t146511 = Value(0.0); Value s2_66666 = t146511; 
return ({ const Value t146512 = get(K_66665, NM(171), SITE(98925)); ({ const Value t146513[] = {({ const Value t146514[] = {s2_66666, Value(772.0)}; call(G.hash_224, undefined, t146514, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t146512, NM(101), SITE(98926), t146513, uint32_t(4)); }); });
}
// goats 70158
Value w10826(const Call& c) { (void)c;     Value c2_66725 = c[0]; Value a2_66726 = c[1]; Value b_66727 = c[2]; Value y_66728 = c[3]; 
{ double i_66729 = 0.0;
for (; (i_66729 < 4.0); (i_66729 = (i_66729 + 1.0))) {
{
Value x_66730 = ({ Value t146601 = add(a2_66726, Value(0.25)); add(t146601, Value((({ double t146600 = ((num(b_66727) - num(a2_66726)) - 0.5); (t146600 * i_66729); }) / 3.0))); }); double d_66731 = (truthy(double(i32(i_66729) & i32(1.0))) ? (-1.0) : 1.0); Value h4_66732 = ({ Value t146602 = add(y_66728, Value(0.3)); add(t146602, Value((0.06 * Jmod(i_66729, 3.0)))); });
(void)({ const Value t146603 = c2_66725; ({ const Value t146604[] = {Value((num(x_66730) - (0.2 * d_66731))), y_66728}; invoke(t146603, NM(166), SITE(98968), t146604, uint32_t(2)); }); });
(void)({ const Value t146605 = c2_66725; ({ const Value t146606[] = {Value((num(x_66730) - (0.2 * d_66731))), Value((num(h4_66732) - 0.06))}; invoke(t146605, NM(165), SITE(98969), t146606, uint32_t(2)); }); });
(void)({ const Value t146607 = c2_66725; ({ const Value t146608[] = {add(x_66730, Value((0.1 * d_66731))), h4_66732}; invoke(t146607, NM(165), SITE(98970), t146608, uint32_t(2)); }); });
(void)({ const Value t146609 = c2_66725; ({ const Value t146610[] = {add(x_66730, Value((0.16 * d_66731))), add(h4_66732, Value(0.22))}; invoke(t146609, NM(165), SITE(98971), t146610, uint32_t(2)); }); });
(void)({ const Value t146611 = c2_66725; ({ const Value t146612[] = {add(x_66730, Value((0.1 * d_66731))), add(h4_66732, Value(0.42))}; invoke(t146611, NM(165), SITE(98972), t146612, uint32_t(2)); }); });
(void)({ const Value t146613 = c2_66725; ({ const Value t146614[] = {add(x_66730, Value((0.2 * d_66731))), add(h4_66732, Value(0.26))}; invoke(t146613, NM(165), SITE(98973), t146614, uint32_t(2)); }); });
(void)({ const Value t146615 = c2_66725; ({ const Value t146616[] = {add(x_66730, Value((0.38 * d_66731))), add(h4_66732, Value(0.14))}; invoke(t146615, NM(165), SITE(98974), t146616, uint32_t(2)); }); });
(void)({ const Value t146617 = c2_66725; ({ const Value t146618[] = {add(x_66730, Value((0.36 * d_66731))), add(h4_66732, Value(0.06))}; invoke(t146617, NM(165), SITE(98975), t146618, uint32_t(2)); }); });
(void)({ const Value t146619 = c2_66725; ({ const Value t146620[] = {add(x_66730, Value((0.24 * d_66731))), add(h4_66732, Value(0.06))}; invoke(t146619, NM(165), SITE(98976), t146620, uint32_t(2)); }); });
(void)({ const Value t146621 = c2_66725; ({ const Value t146622[] = {add(x_66730, Value((0.2 * d_66731))), y_66728}; invoke(t146621, NM(165), SITE(98977), t146622, uint32_t(2)); }); });
(void)({ const Value t146623 = c2_66725; invoke(t146623, NM(164), SITE(98978), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// function 71005
Value w10958(const Call& c) { (void)c;   const Value T4_67370 = c.fn->held_()[0]; const Value K_67368 = c.fn->held_()[1]; const Value i_67369 = c.fn->held_()[2];  const Value t148223 = listOf(c[0]); Value k_67376 = element(t148223, 0.0); Value x_67377 = element(t148223, 1.0); Value d_67378 = element(t148223, 2.0); Value j_67379 = c[1]; 
if (less(({ const Value t148224 = T4_67370; ({ const Value t148225[] = {add(Value(20.0), j_67379)}; invoke(t148224, NM(126), SITE(99996), t148225, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t148226 = K_67368; ({ const Value t148227[] = {k_67376, add(get(i_67369, NM(77), SITE(99997)), x_67377), ({ Value t148228 = get(i_67369, NM(108), SITE(99998)); add(t148228, Value((equal(k_67376, TX(1344)) ? 5.0 : (Jmod(num(j_67379), 3.0) * 1.4)))); }), made(SHAPE(1748), {d_67378, Value(((std::sin(({ double t148229 = (num(get(K_67368, NM(123), SITE(99999))) * 0.16); (t148229 + (num(j_67379) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_67368, NM(123), SITE(100000)), j_67379), Value((equal(k_67376, TX(1344)) ? 1.0 : 0.4))})}; invoke(t148226, NM(946), SITE(100001), t148227, uint32_t(4)); }); });
}
return undefined;
}
// function 71058
Value w10967(const Call& c) { Globals& G = *now_; (void)c;   const Value i_67406 = c.fn->held_()[0]; Box* e_67409 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_67412 = c[0]; 
return ({ const Value t148360[] = {({ Value t148361 = get(i_67406, NM(106), SITE(100088)); add(t148361, Value((num(e_67409->v) * 11.0))); }), n3_67412}; call(G.hash_224, undefined, t148360, uint32_t(2)); });
}
// along 72652
Value w11122(const Call& c) { (void)c;     Value l_68093 = restArgs(c, 0); 
return Value(function(w11123, "", 3, {l_68093}, 2));
}
// lines 72810
Value w11141(const Call& c) { (void)c;   const Value c2_68146 = c.fn->held_()[0]; const Value X_68147 = c.fn->held_()[1]; const Value Y_68148 = c.fn->held_()[2]; const Value ink_68144 = c.fn->held_()[3]; const Value x_68141 = c.fn->held_()[4]; const Value m3_68143 = c.fn->held_()[5]; const Value dir_68145 = c.fn->held_()[6]; const Value y_68142 = c.fn->held_()[7];  Value l_68155 = c[0]; Value col_68156 = c[1]; Value w_68157 = c[2]; 
(void)({ const Value t150692 = c2_68146; invoke(t150692, NM(159), SITE(101618), nullptr, uint32_t(0)); });
for (Walk t150693(l_68155); t150693.next();) { Value q2_68159 = t150693.now();
{ double i_68160 = 0.0;
for (; ({ double t150695 = i_68160; less(Value(t150695), lengthOf(q2_68159, SITE(101619)), 0); }); (i_68160 = (i_68160 + 1.0))) {
(void)({ const Value t150696 = c2_68146; const Value t150697 = element(t150696, (truthy(i_68160) ? TX(102) : TX(103))); ({ const Value t150698[] = {f11138(element(element(q2_68159, i_68160), 0.0), x_68141, m3_68143, dir_68145), Value(f11139(element(element(q2_68159, i_68160), 1.0), y_68142, m3_68143))}; call(t150697, t150696, t150698, uint32_t(2)); }); });
} }
}
(void)({ const Value t150700 = ({ const Value t150699 = col_68156; truthy(t150699) ? t150699 : ink_68144; }); set(c2_68146, NM(158), t150700, SITE(101620)); t150700; });
Value o_68158 = get(c2_68146, NM(162), SITE(101621));
(void)({ const Value t150702 = ({ const Value t150701 = w_68157; truthy(t150701) ? t150701 : o_68158; }); set(c2_68146, NM(162), t150702, SITE(101622)); t150702; });
(void)({ const Value t150703 = c2_68146; invoke(t150703, NM(163), SITE(101623), nullptr, uint32_t(0)); });
(void)({ const Value t150704 = o_68158; set(c2_68146, NM(162), t150704, SITE(101624)); t150704; });
return undefined;
}
// shop 75283
Value w11295(const Call& c) { Globals& G = *now_; (void)c;     Value K_69391 = c[0]; Value i_69392 = c[1]; Value B12_69393 = c[2]; Value T4_69394 = c[3]; 
Value P14_69395 = ({ const Value t154088[] = {K_69391, ({ const Value t154089 = B12_69393; ({ const Value t154090[] = {Value(0.0)}; invoke(t154089, NM(83), SITE(103845), t154090, uint32_t(1)); }); }), ({ const Value t154091 = B12_69393; ({ const Value t154092[] = {Value(0.0)}; invoke(t154091, NM(241), SITE(103846), t154092, uint32_t(1)); }); }), get(B12_69393, NM(235), SITE(103847)), get(T4_69394, NM(239), SITE(103848))}; call(G.pen5_2238, undefined, t154088, uint32_t(5)); }); Value r_69396 = Value(function(w11296, "r", 1, {i_69392}, 2)); Value mat5_69397 = Value(function(w11297, "mat5", 1, {K_69391, T4_69394}, 2)); Value acc_69398 = ({ const Value t154093 = K_69391; ({ const Value t154094[] = {({ const Value t154095 = T4_69394; ({ const Value t154096[] = {get(T4_69394, NM(867), SITE(103849))}; invoke(t154095, NM(633), SITE(103850), t154096, uint32_t(1)); }); })}; invoke(t154093, NM(233), SITE(103851), t154094, uint32_t(1)); }); }); const Value t154097 = K_69391; needObject(t154097); Value c2_69399 = get(t154097, NM(128), SITE(103852)); Value L3_69400 = get(t154097, NM(171), SITE(103853));
(void)({ const double t154098 = 1.0; set(c2_69399, NM(162), Value(t154098), SITE(103854)); t154098; });
(void)({ const Value t154099 = P14_69395; ({ const Value t154100[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f11297(listed({Value(222.0), Value(214.0), Value(190.0)}), K_69391, T4_69394)}; invoke(t154099, NM(82), SITE(103855), t154100, uint32_t(5)); }); });
(void)({ const Value t154101 = P14_69395; ({ const Value t154102[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f11297(listed({Value(170.0), Value(172.0), Value(168.0)}), K_69391, T4_69394)}; invoke(t154101, NM(245), SITE(103856), t154102, uint32_t(2)); }); });
(void)({ const Value t154103 = P14_69395; ({ const Value t154104[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_69398}; invoke(t154103, NM(82), SITE(103857), t154104, uint32_t(5)); }); });
(void)({ const Value t154105 = P14_69395; ({ const Value t154106[] = {({ const Value t154107 = get(i_69392, NM(64), SITE(103858)); truthy(t154107) ? t154107 : TX(8080); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t154108 = get(i_69392, NM(64), SITE(103859)); truthy(t154108) ? t154108 : TX(8080); }), SITE(103860)))))), ({ const Value t154109 = K_69391; ({ const Value t154110[] = {G.WHITE12_2228, Value(0.95)}; invoke(t154109, NM(233), SITE(103861), t154110, uint32_t(2)); }); })}; invoke(t154105, NM(37), SITE(103862), t154106, uint32_t(5)); }); });
(void)({ const Value t154111 = T4_69394; ({ const Value t154112[] = {B12_69393}; invoke(t154111, NM(419), SITE(103863), t154112, uint32_t(1)); }); });
{ double e_69404 = 0.0;
for (; (e_69404 < 3.0); (e_69404 = (e_69404 + 1.0))) {
{ double q2_69405 = 0.0;
for (; ({ double t154115 = q2_69405; (t154115 < (4.0 - e_69404)); }); (q2_69405 = (q2_69405 + 1.0))) {
(void)({ const Value t154116 = P14_69395; ({ const Value t154117[] = {Value(({ double t154118 = ((-6.3) + (q2_69405 * 0.42)); (t154118 + (e_69404 * 0.21)); })), Value((e_69404 * 0.32)), Value(0.38), Value(0.3), f11297(({ Value t154120 = G.FRUIT3_2291; element(t154120, Jmod(({ double t154119 = q2_69405; (t154119 + e_69404); }), 5.0)); }), K_69391, T4_69394), Value(true)}; invoke(t154116, NM(82), SITE(103864), t154117, uint32_t(6)); }); });
} }
} }
Value pot_69401 = get(({ const Value t154121[] = {Value(3.0)}; call(G.areca_2255, undefined, t154121, uint32_t(1)); }), NM(208), SITE(103865));
for (Walk t154122(listed({Value((-8.6)), Value(9.2)})); t154122.next();) { Value a2_69406 = t154122.now();
{
(void)({ const Value t154123 = P14_69395; ({ const Value t154124[] = {Value((num(a2_69406) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f11297(listed({Value(176.0), Value(108.0), Value(76.0)}), K_69391, T4_69394)}; invoke(t154123, NM(82), SITE(103866), t154124, uint32_t(5)); }); });
for (Walk t154125(pot_69401); t154125.next();) { Value g_69407 = t154125.now();
(void)({ const Value t154126 = P14_69395; ({ const Value t154127[] = {({ const Value t154128 = g_69407; ({ const Value t154129[] = {Value(function(w11298, "", 1, {a2_69406}, 2))}; invoke(t154128, NM(16), SITE(103867), t154129, uint32_t(1)); }); }), f11297(listed({Value(99.0), Value(119.0), Value(74.0)}), K_69391, T4_69394), Value(false)}; invoke(t154126, NM(245), SITE(103868), t154127, uint32_t(3)); }); });
}
}
}
(void)({ const Value t154130 = G.littles6_2297; ({ const Value t154131[] = {K_69391, made(SHAPE(1783), {get(i_69392, NM(106), SITE(103869)), add(get(i_69392, NM(77), SITE(103870)), Value(11.4)), Value(45.0)}), made(SHAPE(1784), {({ const Value t154132 = P14_69395; ({ const Value t154133[] = {Value(11.4)}; invoke(t154132, NM(83), SITE(103871), t154133, uint32_t(1)); }); }), ({ const Value t154134 = P14_69395; ({ const Value t154135[] = {Value(0.0)}; invoke(t154134, NM(241), SITE(103872), t154135, uint32_t(1)); }); }), get(B12_69393, NM(235), SITE(103873)), get(T4_69394, NM(239), SITE(103874)), mat5_69397, Value(function(w11299, "shade", 0, {}, 0)), r_69396})}; invoke(t154130, NM(3023), SITE(103875), t154131, uint32_t(3)); }); });
if (less(f11296(Value(4.0), i_69392), Value(0.8), 0)) {
{ double e_69410 = 0.0;
for (; (e_69410 < 3.0); (e_69410 = (e_69410 + 1.0))) {
(void)({ const Value t154137[] = {P14_69395, Value(((-3.0) + (e_69410 * 0.6))), f11297(listed({Value(190.0), Value(58.0), Value(48.0)}), K_69391, T4_69394)}; call(G.stool_2294, undefined, t154137, uint32_t(3)); });
} }
}
if (less(get(L3_69400, NM(203), SITE(103876)), Value(0.01), 1)) {
(void)({ const Value t154138[] = {K_69391, P14_69395, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t154140 = G.NEON3_2233; element(t154140, ({ Value t154139 = listed({TX(43), TX(45), TX(2066)}); element(t154139, Jmod(num(get(i_69392, NM(106), SITE(103877))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2240, undefined, t154138, uint32_t(5)); });
}
return undefined;
}
// PT 75409
Value w11306(const Call& c) { Globals& G = *now_; (void)c;     Value K_69441 = c[0]; Value i_69442 = c[1]; Value T4_69443 = c[2]; 
(void)({ const double t154244 = 0.9; set(get(K_69441, NM(128), SITE(103954)), NM(162), Value(t154244), SITE(103955)); t154244; });
return ({ const Value t154245[] = {K_69441, get(T4_69443, NM(83), SITE(103956)), add(({ const Value t154246 = K_69441; ({ const Value t154247[] = {({ const Value t154248 = get(K_69441, NM(119), SITE(103957)); ({ const Value t154249[] = {get(i_69442, NM(77), SITE(103958))}; invoke(t154248, NM(40), SITE(103959), t154249, uint32_t(1)); }); }), get(i_69442, NM(108), SITE(103960))}; invoke(t154246, NM(297), SITE(103961), t154247, uint32_t(2)); }); }), Value(2.0)), get(T4_69443, NM(235), SITE(103962)), get(T4_69443, NM(48), SITE(103963))}; call(G.pen5_2238, undefined, t154245, uint32_t(5)); });
}
// function 76175
Value w11332(const Call& c) { (void)c;   const double cy_69605 = num(c.fn->held_()[0]);  Value __69622 = c[0]; Value e_69623 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_69623) * 1.24))), Value((cy_69605 - (num(e_69623) * 0.84)))}), listed({Value(((-4.6) - (num(e_69623) * 1.24))), Value(((cy_69605 + 1.0) - (num(e_69623) * 0.84)))})});
}
// P02 77178
Value w11416(const Call& c) { Globals& G = *now_; (void)c;     Value K_70336 = c[0]; Value T4_70337 = c[1]; Value t156841 = c[2]; if (t156841.undef()) t156841 = Value(1.0); Value dir_70338 = t156841; Value t156842 = c[3]; if (t156842.undef()) t156842 = Value(1.0); Value up6_70339 = t156842; 
(void)({ const double t156843 = 0.9; set(get(K_70336, NM(128), SITE(105504)), NM(162), Value(t156843), SITE(105505)); t156843; });
return ({ const Value t156844[] = {K_70336, get(T4_70337, NM(83), SITE(105506)), add(get(T4_70337, NM(8), SITE(105507)), up6_70339), get(T4_70337, NM(235), SITE(105508)), get(T4_70337, NM(48), SITE(105509)), dir_70338}; call(G.pen5_2238, undefined, t156844, uint32_t(6)); });
}
// shadow2 77188
Value w11420(const Call& c) { Globals& G = *now_; (void)c;     Value K_70348 = c[0]; Value P14_70349 = c[1]; Value l_70350 = c[2]; Value t156857 = c[3]; if (t156857.undef()) t156857 = Value(0.13); Value a2_70351 = t156857; 
if (less(get(get(K_70348, NM(171), SITE(105522)), NM(262), SITE(105523)), Value(0.05), 1)) {
(void)({ const Value t156858 = P14_70349; ({ const Value t156859[] = {({ const Value t156860 = l_70350; ({ const Value t156861[] = {Value(function(w11421, "", 1, {K_70348, P14_70349}, 2))}; invoke(t156860, NM(16), SITE(105524), t156861, uint32_t(1)); }); }), ({ const Value t156862[] = {K_70348, Value((num(a2_70351) * num(get(get(K_70348, NM(171), SITE(105525)), NM(262), SITE(105526)))))}; call(G.shade6_2349, undefined, t156862, uint32_t(2)); }), Value(false)}; invoke(t156858, NM(245), SITE(105527), t156859, uint32_t(3)); }); });
}
return undefined;
}
// bread 80085
Value w11631(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71400 = c[0]; 
const Value t159588 = S37_71400; needObject(t159588); Value P14_71401 = get(t159588, NM(633), SITE(107070)); Value mat5_71402 = get(t159588, NM(240), SITE(107071)); Value K_71403 = get(t159588, NM(988), SITE(107072)); Value q2_71404 = ({ Value t159589 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t159589, Jmod(num(get(S37_71400, NM(110), SITE(107073))), 3.0)); });
(void)({ const Value t159590[] = {S37_71400, Value(0.0), Value(1.7), q2_71404}; call(G.cart_2418, undefined, t159590, uint32_t(4)); });
(void)({ const Value t159591 = P14_71401; ({ const Value t159592[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t159593 = K_71403; ({ const Value t159594[] = {({ const Value t159595 = K_71403; ({ const Value t159596[] = {({ const Value t159597 = get(K_71403, NM(171), SITE(107074)); ({ const Value t159598[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t159597, NM(267), SITE(107075), t159598, uint32_t(1)); }); }), G.WARM11_2197, Value(({ double t159599 = (0.75 * num(get(S37_71400, NM(204), SITE(107076)))); (t159599 * num(get(S37_71400, NM(924), SITE(107077)))); }))}; invoke(t159595, NM(234), SITE(107078), t159596, uint32_t(3)); }); }), Value(0.75)}; invoke(t159593, NM(233), SITE(107079), t159594, uint32_t(2)); }); })}; invoke(t159591, NM(82), SITE(107080), t159592, uint32_t(5)); }); });
(void)({ const Value t159600 = P14_71401; ({ const Value t159601[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t159602[] = {q2_71404}; call(mat5_71402, undefined, t159602, uint32_t(1)); })}; invoke(t159600, NM(82), SITE(107081), t159601, uint32_t(5)); }); });
(void)({ const Value t159603 = P14_71401; ({ const Value t159604[] = {(truthy(get(S37_71400, NM(3030), SITE(107082))) ? TX(8129) : TX(8130)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t159605 = K_71403; ({ const Value t159606[] = {G.WHITE11_2198, Value(0.95)}; invoke(t159605, NM(233), SITE(107083), t159606, uint32_t(2)); }); })}; invoke(t159603, NM(37), SITE(107084), t159604, uint32_t(5)); }); });
(void)({ const Value t159607 = S37_71400; ({ const Value t159608[] = {Value(function(w11632, "", 0, {P14_71401, mat5_71402, S37_71400}, 2))}; invoke(t159607, NM(1034), SITE(107085), t159608, uint32_t(1)); }); });
(void)({ const Value t159609[] = {S37_71400, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2416, undefined, t159609, uint32_t(2)); });
(void)({ const Value t159610 = S37_71400; ({ const Value t159611[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t159610, NM(1547), SITE(107086), t159611, uint32_t(3)); }); });
return undefined;
}
// function 80268
Value w11658(const Call& c) { (void)c;     const Value t159823 = listOf(c[0]); Value k_71485 = element(t159823, 0.0); Value f3_71486 = element(t159823, 1.0); 
return listed({k_71485, Value(function(w11659, "", 1, {f3_71486}, 2))});
}
// villa 82187
Value w11796(const Call& c) { Globals& G = *now_; (void)c;     Value K_72150 = c[0]; Value i_72151 = c[1]; Value T4_72152 = c[2]; 
Value P14_72153 = ({ const Value t161277[] = {K_72150, i_72151, T4_72152}; call(G.begin_2476, undefined, t161277, uint32_t(3)); }); Value mat5_72154 = ({ const Value t161278[] = {K_72150}; call(G.near6_2235, undefined, t161278, uint32_t(1)); }); Value q2_72155 = ({ const Value t161279[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_72154, undefined, t161279, uint32_t(1)); }); Value tile_72156 = ({ const Value t161280[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_72154, undefined, t161280, uint32_t(1)); }); Value dark5_72157 = ({ const Value t161281 = K_72150; ({ const Value t161282[] = {({ const Value t161283 = K_72150; ({ const Value t161284[] = {({ const Value t161285 = get(K_72150, NM(171), SITE(108022)); ({ const Value t161286[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t161285, NM(267), SITE(108023), t161286, uint32_t(1)); }); }), G.WARM15_2466, Value((0.8 * num(({ const Value t161287 = get(K_72150, NM(171), SITE(108024)); ({ const Value t161288[] = {Value(0.4), Value(0.5)}; invoke(t161287, NM(269), SITE(108025), t161288, uint32_t(2)); }); }))))}; invoke(t161283, NM(234), SITE(108026), t161284, uint32_t(3)); }); })}; invoke(t161281, NM(233), SITE(108027), t161282, uint32_t(1)); }); });
(void)({ const Value t161289 = P14_72153; ({ const Value t161290[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_72155}; invoke(t161289, NM(82), SITE(108028), t161290, uint32_t(5)); }); });
(void)({ const Value t161291 = P14_72153; ({ const Value t161292[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile_72156}; invoke(t161291, NM(245), SITE(108029), t161292, uint32_t(2)); }); });
(void)({ const Value t161293 = P14_72153; ({ const Value t161294[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_72155}; invoke(t161293, NM(82), SITE(108030), t161294, uint32_t(5)); }); });
(void)({ const Value t161295 = P14_72153; ({ const Value t161296[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile_72156}; invoke(t161295, NM(245), SITE(108031), t161296, uint32_t(2)); }); });
{ double e_72158 = 0.0;
for (; (e_72158 < 5.0); (e_72158 = (e_72158 + 1.0))) {
{
double x_72159 = ((-11.6) + (e_72158 * 3.4));
(void)({ const Value t161298 = P14_72153; ({ const Value t161299[] = {listed({listed({Value(x_72159), Value(0.0)}), listed({Value(x_72159), Value(2.6)}), listed({Value(x_72159), Value(4.0), Value((x_72159 + 1.2)), Value(4.0)}), listed({Value((x_72159 + 2.4)), Value(4.0), Value((x_72159 + 2.4)), Value(2.6)}), listed({Value((x_72159 + 2.4)), Value(0.0)})}), dark5_72157}; invoke(t161298, NM(481), SITE(108032), t161299, uint32_t(2)); }); });
(void)({ const Value t161300 = P14_72153; ({ const Value t161301[] = {Value((x_72159 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t161302[] = {K_72150, ({ const Value t161303[] = {get(i_72151, NM(106), SITE(108033)), Value(e_72158)}; call(G.hash_224, undefined, t161303, uint32_t(2)); })}; call(G.pane3_2237, undefined, t161302, uint32_t(2)); })}; invoke(t161300, NM(82), SITE(108034), t161301, uint32_t(5)); }); });
}
} }
(void)({ const Value t161304 = P14_72153; ({ const Value t161305[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t161306[] = {K_72150, Value(0.3)}; call(G.pane3_2237, undefined, t161306, uint32_t(2)); })}; invoke(t161304, NM(481), SITE(108035), t161305, uint32_t(2)); }); });
(void)({ const Value t161307 = P14_72153; ({ const Value t161308[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t161309[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_72154, undefined, t161309, uint32_t(1)); })}; invoke(t161307, NM(82), SITE(108036), t161308, uint32_t(5)); }); });
for (Walk t161310(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t161310.next();) { const Value t161311 = listOf(t161310.now()); Value x_72160 = element(t161311, 0.0); Value h4_72161 = element(t161311, 1.0);
(void)({ double t161313 = double(i32(num(add(get(i_72151, NM(106), SITE(108037)), x_72160))) | i32(0.0)); f2910(K_72150, P14_72153, x_72160, h4_72161, Value(t161313), ({ const Value t161312[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_72154, undefined, t161312, uint32_t(1)); }), TX(2049)); });
}
(void)({ const Value t161314[] = {K_72150, P14_72153, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t161314, uint32_t(4)); });
return undefined;
}
// rocketpark 82620
Value w11829(const Call& c) { Globals& G = *now_; (void)c;     Value K_72435 = c[0]; Value i_72436 = c[1]; Value T4_72437 = c[2]; 
Value P14_72438 = ({ const Value t162430[] = {K_72435, i_72436, T4_72437}; call(G.begin_2476, undefined, t162430, uint32_t(3)); }); Value w_72439 = ({ const Value t162431 = T4_72437; ({ const Value t162432[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t162431, NM(240), SITE(108687), t162432, uint32_t(1)); }); }); Value b_72440 = ({ const Value t162433 = T4_72437; ({ const Value t162434[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t162433, NM(240), SITE(108688), t162434, uint32_t(1)); }); }); Value o_72441 = ({ const Value t162435 = T4_72437; ({ const Value t162436[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t162435, NM(240), SITE(108689), t162436, uint32_t(1)); }); });

(void)f11830((-26.0), 1.7, 34.0, w_72439, P14_72438, b_72440);
(void)f11830((-13.0), 1.5, 28.0, w_72439, P14_72438, b_72440);
(void)f11830((-2.0), 1.2, 22.0, o_72441, P14_72438, b_72440);
(void)f11830(8.0, 2.0, 40.0, w_72439, P14_72438, b_72440);
(void)f11830(19.0, 1.1, 18.0, w_72439, P14_72438, b_72440);
(void)({ const Value t162437 = P14_72438; ({ const Value t162438[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t162439 = T4_72437; ({ const Value t162440[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t162439, NM(240), SITE(108690), t162440, uint32_t(1)); }); })}; invoke(t162437, NM(82), SITE(108691), t162438, uint32_t(5)); }); });
(void)({ const Value t162441 = P14_72438; ({ const Value t162442[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t162443 = T4_72437; ({ const Value t162444[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t162443, NM(240), SITE(108692), t162444, uint32_t(1)); }); })}; invoke(t162441, NM(245), SITE(108693), t162442, uint32_t(2)); }); });
(void)({ const Value t162445 = P14_72438; ({ const Value t162446[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t162447 = T4_72437; ({ const Value t162448[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t162447, NM(240), SITE(108694), t162448, uint32_t(1)); }); })}; invoke(t162445, NM(82), SITE(108695), t162446, uint32_t(5)); }); });
(void)({ const Value t162449 = P14_72438; ({ const Value t162450[] = {TX(8273), Value(50.0), Value(5.0), Value(3.0), ({ const Value t162451 = K_72435; ({ const Value t162452[] = {({ const Value t162453 = K_72435; ({ const Value t162454[] = {({ const Value t162455 = get(K_72435, NM(171), SITE(108696)); ({ const Value t162456[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t162455, NM(267), SITE(108697), t162456, uint32_t(1)); }); }), get(get(K_72435, NM(171), SITE(108698)), NM(78), SITE(108699)), Value(0.1)}; invoke(t162453, NM(234), SITE(108700), t162454, uint32_t(3)); }); })}; invoke(t162451, NM(233), SITE(108701), t162452, uint32_t(1)); }); })}; invoke(t162449, NM(37), SITE(108702), t162450, uint32_t(5)); }); });
(void)({ const Value t162457[] = {K_72435, P14_72438, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE15_2465, Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t162457, uint32_t(6)); });
return undefined;
}
// function 84598
Value w11976(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73356 = c.fn->held_()[0]; const Value P14_73359 = c.fn->held_()[1];  Value l_73367 = c[0]; Value e_73368 = c[1]; 
return ({ const Value t165021[] = {K_73356, P14_73359, l_73367, Value(0.0), Value((17.6 - (num(e_73368) * 1.9))), Value(1.6), get(G.NEON3_2233, NM(808), SITE(110320))}; call(G.neonText2_2241, undefined, t165021, uint32_t(7)); });
}
// r 84741
Value f11987(double n3_73460, Value T4_73447, Box* e_73451) { 
return ({ const Value t165342 = T4_73447; ({ const Value t165343[] = {Value(((num(e_73451->v) * 17.0) + n3_73460))}; invoke(t165342, NM(126), SITE(110469), t165343, uint32_t(1)); }); });
}
// bigwheel 85379
Value w12048(const Call& c) { Globals& G = *now_; (void)c;     Value K_73905 = c[0]; Value i_73906 = c[1]; Value T4_73907 = c[2]; 
Value P14_73908 = ({ const Value t166827[] = {K_73905, T4_73907}; call(G.P04_2540, undefined, t166827, uint32_t(2)); }); const Value t166828 = T4_73907; needObject(t166828); Value mat5_73909 = get(t166828, NM(240), SITE(111234)); Value m3_73910 = get(t166828, NM(235), SITE(111235)); Value r_73911 = get(t166828, NM(126), SITE(111236)); double R3_73912 = 58.0; double H6_73913 = 64.0; Value w_73914 = ({ const Value t166829[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_73909, undefined, t166829, uint32_t(1)); }); double a0_73915 = (num(get(K_73905, NM(123), SITE(111237))) * 0.012); Value q2_73916 = ({ Value t166831 = listed({get(G.NEON3_2233, NM(808), SITE(111238)), get(G.NEON3_2233, NM(1537), SITE(111239)), get(G.NEON3_2233, NM(3022), SITE(111240)), get(G.NEON3_2233, NM(896), SITE(111241))}); element(t166831, Jmod(std::floor(num(({ double t166830 = (num(get(K_73905, NM(123), SITE(111242))) / 9.0); add(Value(t166830), get(i_73906, NM(106), SITE(111243))); }))), 4.0)); });
(void)({ const Value t166832 = P14_73908; ({ const Value t166833[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H6_73913)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H6_73913)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H6_73913)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H6_73913)})})}), w_73914, Value(Jmax(1.3, (1.4 * num(m3_73910))))}; invoke(t166832, NM(246), SITE(111244), t166833, uint32_t(3)); }); });
(void)({ const Value t166834 = P14_73908; ({ const Value t166835[] = {({ const Value t166836 = global(NM(154), SITE(111245)); ({ const Value t166837[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w12050, "", 2, {Value(H6_73913), Value(a0_73915), Value(R3_73912)}, 2))}; invoke(t166836, NM(100), SITE(111246), t166837, uint32_t(2)); }); }), ({ const Value t166838 = K_73905; ({ const Value t166839[] = {({ const Value t166840 = K_73905; ({ const Value t166841[] = {({ const Value t166842 = K_73905; ({ const Value t166843[] = {get(i_73906, NM(108), SITE(111247)), ({ const Value t166844 = get(K_73905, NM(171), SITE(111248)); ({ const Value t166845[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t166844, NM(267), SITE(111249), t166845, uint32_t(1)); }); })}; invoke(t166842, NM(284), SITE(111250), t166843, uint32_t(2)); }); }), get(get(K_73905, NM(171), SITE(111251)), NM(78), SITE(111252)), Value((0.4 * (1.0 - num(get(get(K_73905, NM(171), SITE(111253)), NM(263), SITE(111254))))))}; invoke(t166840, NM(234), SITE(111255), t166841, uint32_t(3)); }); }), Value(0.6)}; invoke(t166838, NM(233), SITE(111256), t166839, uint32_t(2)); }); }), Value(0.7)}; invoke(t166834, NM(246), SITE(111257), t166835, uint32_t(3)); }); });

(void)({ const Value t166846 = P14_73908; ({ const Value t166847[] = {f12051(1.0, R3_73912, H6_73913), w_73914, Value(Jmax(1.4, (1.2 * num(m3_73910))))}; invoke(t166846, NM(246), SITE(111258), t166847, uint32_t(3)); }); });
(void)({ const Value t166848 = P14_73908; ({ const Value t166849[] = {f12051(0.94, R3_73912, H6_73913), w_73914, Value(1.0)}; invoke(t166848, NM(246), SITE(111259), t166849, uint32_t(3)); }); });
(void)({ const Value t166850[] = {K_73905, P14_73908, f12051(0.97, R3_73912, H6_73913), q2_73916, Value(1.4)}; call(G.tube4_2240, undefined, t166850, uint32_t(5)); });
{ double e_73926 = 0.0;
for (; (e_73926 < 30.0); (e_73926 = (e_73926 + 1.0))) {
{
const Value t166853 = listOf(f12049((a0_73915 + ({ double t166852 = (e_73926 / 30.0); (t166852 * G.TAU43_2531); })), 1.045, R3_73912, H6_73913)); Value x_73927 = element(t166853, 0.0); Value y_73928 = element(t166853, 1.0);
(void)({ const Value t166854 = P14_73908; ({ const Value t166855[] = {x_73927, y_73928, Value(1.9), ({ const Value t166856 = K_73905; ({ const Value t166857[] = {({ const Value t166858 = K_73905; ({ const Value t166859[] = {({ const Value t166860 = K_73905; ({ const Value t166861[] = {({ const Value t166862 = K_73905; ({ const Value t166863[] = {get(i_73906, NM(108), SITE(111260)), ({ const Value t166864 = get(K_73905, NM(171), SITE(111261)); ({ const Value t166865[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t166864, NM(267), SITE(111262), t166865, uint32_t(1)); }); })}; invoke(t166862, NM(284), SITE(111263), t166863, uint32_t(2)); }); }), get(get(K_73905, NM(171), SITE(111264)), NM(78), SITE(111265)), Value((0.3 * (1.0 - num(get(get(K_73905, NM(171), SITE(111266)), NM(263), SITE(111267))))))}; invoke(t166860, NM(234), SITE(111268), t166861, uint32_t(3)); }); }), q2_73916, Value((0.5 * num(get(get(K_73905, NM(171), SITE(111269)), NM(203), SITE(111270)))))}; invoke(t166858, NM(234), SITE(111271), t166859, uint32_t(3)); }); })}; invoke(t166856, NM(233), SITE(111272), t166857, uint32_t(1)); }); }), Value(less(m3_73910, Value(0.7), 1))}; invoke(t166854, NM(231), SITE(111273), t166855, uint32_t(5)); }); });
}
} }
(void)({ const Value t166866 = P14_73908; ({ const Value t166867[] = {Value(0.0), Value(H6_73913), Value(3.4), w_73914}; invoke(t166866, NM(231), SITE(111274), t166867, uint32_t(4)); }); });
(void)({ const Value t166868 = P14_73908; ({ const Value t166869[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t166870[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_73909, undefined, t166870, uint32_t(1)); })}; invoke(t166868, NM(82), SITE(111275), t166869, uint32_t(5)); }); });
(void)({ const Value t166871 = P14_73908; ({ const Value t166872[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t166873[] = {K_73905, Value(0.3)}; call(G.glass_2548, undefined, t166873, uint32_t(2)); })}; invoke(t166871, NM(82), SITE(111276), t166872, uint32_t(5)); }); });
if (less(get(get(K_73905, NM(171), SITE(111277)), NM(203), SITE(111278)), Value(0.01), 1)) {
(void)({ const Value t166874[] = {K_73905, ({ const Value t166875 = P14_73908; ({ const Value t166876[] = {Value(0.0)}; invoke(t166875, NM(83), SITE(111279), t166876, uint32_t(1)); }); }), ({ const Value t166877 = P14_73908; ({ const Value t166878[] = {Value(H6_73913)}; invoke(t166877, NM(241), SITE(111280), t166878, uint32_t(1)); }); }), Value((74.0 * num(m3_73910))), q2_73916, Value((0.34 * num(get(get(K_73905, NM(171), SITE(111281)), NM(203), SITE(111282)))))}; call(G.glow2_2239, undefined, t166874, uint32_t(6)); });
}
for (Walk t166879(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t166879.next();) { Value x_73929 = t166879.now();
(void)({ double t166882 = (13.0 + (3.0 * num(({ const Value t166880[] = {add(x_73929, Value(80.0))}; call(r_73911, undefined, t166880, uint32_t(1)); })))); double t166883 = double(i32(num(add(get(i_73906, NM(106), SITE(111283)), x_73929))) & i32(1023.0)); f2910(K_73905, P14_73908, x_73929, Value(t166882), Value(t166883), ({ const Value t166881[] = {G.LEAF2_2536}; call(mat5_73909, undefined, t166881, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
// day15 86202
Value w12137(const Call& c) { (void)c;     Value e_74382 = c[0]; 
return Value(less(get(e_74382, NM(203), SITE(112024)), Value(0.6), 0));
}
// hallAt 87480
Value w12231(const Call& c) { Globals& G = *now_; (void)c;     Value w_74601 = c[0]; Value s2_74602 = c[1]; 
return ({ const Value t168452 = ({ Value t168447; t168447 = ({ const Value t168450 = ({ const Value t168449 = ({ const Value t168448[] = {w_74601, s2_74602}; call(G.underAt_2662, undefined, t168448, uint32_t(2)); }); if (t168449.none()) goto L168446; get(t168449, NM(76), SITE(112258)); }); ({ const Value t168451[] = {Value(function(w12232, "", 1, {s2_74602}, 2))}; invoke(t168450, NM(355), SITE(112259), t168451, uint32_t(1)); }); }); L168446: t168447; }); truthy(t168452) ? t168452 : null; });
}
// easel 88383
Value w12341(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75191 = c[0]; 
(void)({ const Value t169640 = B12_75191; ({ const Value t169641[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST_2720, Value(0.05)}; invoke(t169640, NM(48), SITE(112791), t169641, uint32_t(3)); }); });
(void)({ const Value t169642 = B12_75191; ({ const Value t169643[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE17_2700, Value(0.4)}; invoke(t169642, NM(82), SITE(112792), t169643, uint32_t(6)); }); });
(void)({ const Value t169644 = B12_75191; ({ const Value t169645[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t169644, NM(82), SITE(112793), t169645, uint32_t(6)); }); });
(void)({ const Value t169646 = B12_75191; ({ const Value t169647[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t169646, NM(82), SITE(112794), t169647, uint32_t(6)); }); });
(void)({ const Value t169648 = B12_75191; ({ const Value t169649[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t169648, NM(231), SITE(112795), t169649, uint32_t(4)); }); });
return undefined;
}
// still5 89606
Value w12435(const Call& c) { (void)c;     Value K_75517 = c[0]; Value Q2_75518 = c[1]; Value name_75519 = c[2]; Value f3_75520 = c[3]; Value X_75521 = c[4]; Value z_75522 = c[5]; Value i_75523 = c[6]; Value w_75524 = c[7]; Value h4_75525 = c[8]; 
double v_75526 = Jmod(std::fabs(num(i_75523)), 3.0);
(void)({ const Value t170368 = K_75517; ({ const Value t170369[] = {TX(2108), made(SHAPE(1868), {glue({TX(8506), name_75519, TX(488), Value(v_75526)}), w_75524, Value((-0.4)), h4_75525, X_75521, z_75522, add(({ const Value t170370 = Q2_75518; ({ const Value t170371[] = {X_75521}; invoke(t170370, NM(364), SITE(113315), t170371, uint32_t(1)); }); }), Value(0.3)), Value(function(w12436, "paint", 1, {f3_75520, z_75522, Value(v_75526), name_75519}, 2))})}; invoke(t170368, NM(1594), SITE(113316), t170369, uint32_t(2)); }); });
return undefined;
}
// may 90530
Value w12463(const Call& c) { (void)c;   const Value q2_75562 = c.fn->held_()[0];  Value X_75582 = c[0]; Value z_75583 = c[1]; 
return Value(({ double t170455 = (num(get(q2_75562, NM(428), SITE(113387))) * 0.8); (t170455 * std::sqrt(Jmax(0.0, (1.0 - ({ double t170454 = ({ double t170453 = Jpow((num(X_75582) - num(get(q2_75562, NM(1058), SITE(113388)))), 2.0); (t170453 + Jpow(({ double t170452 = (60.0 - num(z_75583)); (t170452 - num(get(q2_75562, NM(1621), SITE(113389)))); }), 2.0)); }); (t170454 / Jpow(num(get(q2_75562, NM(90), SITE(113390))), 2.0)); }))))); }));
}
// get 90533
Value w12465(const Call& c) { Globals& G = *now_; (void)c;     Value t_75584 = c[0]; Value k_75585 = c[1]; 
return (equal(k_75585, get(global(NM(2303), SITE(113391)), NM(3042), SITE(113392))) ? Value(function(w12466, "", 0, {}, 2)) : G.NOTHING_2780);
}
// observatory 93228
Value w12624(const Call& c) { Globals& G = *now_; (void)c;     Value K_76433 = c[0]; Value i_76434 = c[1]; Value T4_76435 = c[2]; 
Value P14_76436 = ({ const Value t172821[] = {K_76433, i_76434, T4_76435}; call(G.begin2_2897, undefined, t172821, uint32_t(3)); }); Value mat5_76437 = ({ const Value t172822[] = {K_76433, T4_76435}; call(G.matOf_2914, undefined, t172822, uint32_t(2)); }); const Value t172823 = K_76433; needObject(t172823); Value L3_76438 = get(t172823, NM(171), SITE(114736)); Value c2_76439 = get(t172823, NM(128), SITE(114737)); double a2_76440 = (0.75 + (0.15 * std::sin(num(({ double t172824 = (num(get(K_76433, NM(123), SITE(114738))) * 0.02); add(Value(t172824), get(i_76434, NM(106), SITE(114739))); })))));
(void)({ const Value t172825 = P14_76436; ({ const Value t172826[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t172827[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_76437, undefined, t172827, uint32_t(1)); })}; invoke(t172825, NM(82), SITE(114740), t172826, uint32_t(5)); }); });
(void)({ const Value t172828 = P14_76436; ({ const Value t172829[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t172830[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_76437, undefined, t172830, uint32_t(1)); })}; invoke(t172828, NM(481), SITE(114741), t172829, uint32_t(2)); }); });
(void)({ const Value t172831 = P14_76436; ({ const Value t172832[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t172833[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_76437, undefined, t172833, uint32_t(1)); })}; invoke(t172831, NM(245), SITE(114742), t172832, uint32_t(2)); }); });
double u_76441 = std::cos(a2_76440); double v_76442 = std::sin(a2_76440);
(void)({ const Value t172834 = P14_76436; ({ const Value t172835[] = {listed({f12625((-2.0), (-1.4), u_76441, v_76442), f12625(13.0, (-1.4), u_76441, v_76442), f12625(13.0, 1.4, u_76441, v_76442), f12625((-2.0), 1.4, u_76441, v_76442)}), ({ const Value t172836[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_76437, undefined, t172836, uint32_t(1)); })}; invoke(t172834, NM(245), SITE(114743), t172835, uint32_t(2)); }); });
(void)({ const Value t172837 = P14_76436; ({ const Value t172838[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t172839[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_76437, undefined, t172839, uint32_t(1)); })}; invoke(t172837, NM(82), SITE(114744), t172838, uint32_t(5)); }); });
{ double e_76446 = 0.0;
for (; (e_76446 < 5.0); (e_76446 = (e_76446 + 1.0))) {
{
(void)({ const Value t172843 = ({ const Value t172841[] = {K_76433, ({ const Value t172842[] = {get(i_76434, NM(106), SITE(114745)), Value(e_76446)}; call(G.hash_224, undefined, t172842, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane3_2237, undefined, t172841, uint32_t(3)); }); set(c2_76439, NM(25), t172843, SITE(114746)); t172843; });
(void)({ const Value t172844 = c2_76439; ({ const Value t172845[] = {({ const Value t172846 = P14_76436; ({ const Value t172847[] = {Value(((-13.0) + (e_76446 * 5.4)))}; invoke(t172846, NM(83), SITE(114747), t172847, uint32_t(1)); }); }), ({ const Value t172848 = P14_76436; ({ const Value t172849[] = {Value(6.4)}; invoke(t172848, NM(241), SITE(114748), t172849, uint32_t(1)); }); }), Value((2.0 * num(get(P14_76436, NM(235), SITE(114749))))), Value((2.0 * num(get(P14_76436, NM(235), SITE(114750)))))}; invoke(t172844, NM(44), SITE(114751), t172845, uint32_t(4)); }); });
}
} }
(void)({ const Value t172850 = P14_76436; ({ const Value t172851[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t172850, NM(246), SITE(114752), t172851, uint32_t(3)); }); });
(void)({ Value t172854 = ({ const Value t172852[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_76437, undefined, t172852, uint32_t(1)); }); f3351(K_76433, P14_76436, 40.0, Value(9.0), Value(5.0), Value(1.1), t172854, ({ const Value t172853[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_76437, undefined, t172853, uint32_t(1)); })); });
(void)({ L3_76438; undefined; });
return undefined;
}
// hopper 93363
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value K_76525 = c[0]; Value q2_76526 = c[1]; Value T4_76527 = c[2]; 
const Value t173018 = q2_76526; needObject(t173018); Value r_76528 = get(t173018, NM(126), SITE(114834)); const Value t173023 = listOf(({ const Value t173019[] = {({ Value t173021 = get(K_76525, NM(123), SITE(114835)); add(t173021, Value((300.0 * num(({ const Value t173020[] = {Value(1.0)}; call(r_76528, undefined, t173020, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t173022[] = {Value(2.0)}; call(r_76528, undefined, t173022, uint32_t(1)); })))))}; call(G.turn2_2900, undefined, t173019, uint32_t(3)); })); Value u_76529 = element(t173023, 0.0); Value dir_76530 = element(t173023, 1.0);
(void)({ const Value t173024[] = {K_76525, add(get(q2_76526, NM(77), SITE(114836)), u_76529), get(q2_76526, NM(108), SITE(114837)), ({ Obj* t173025 = object(3); t173025->put(NM(114), dir_76530); t173025->put(NM(49), Value(((num(get(q2_76526, NM(110), SITE(114838))) * 7.0) + 1.0))); copyInto(t173025, ({ const Value t173026[] = {K_76525, get(q2_76526, NM(77), SITE(114839)), ({ const Value t173027[] = {Value(3.0)}; call(r_76528, undefined, t173027, uint32_t(1)); })}; call(G.leap2_2908, undefined, t173026, uint32_t(3)); })); Value{t173025}; })}; call(G.who_2907, undefined, t173024, uint32_t(4)); });
if (less(({ const Value t173028[] = {Value(4.0)}; call(r_76528, undefined, t173028, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t173029[] = {K_76525, Value(({ Value t173030 = add(get(q2_76526, NM(77), SITE(114840)), u_76529); (num(t173030) - (num(dir_76530) * 2.6)); })), get(q2_76526, NM(108), SITE(114841)), ({ Obj* t173031 = object(3); t173031->put(NM(114), dir_76530); t173031->put(NM(49), Value(((num(get(q2_76526, NM(110), SITE(114842))) * 7.0) + 2.0))); copyInto(t173031, ({ const Value t173032[] = {K_76525, get(q2_76526, NM(77), SITE(114843)), add(({ const Value t173033[] = {Value(5.0)}; call(r_76528, undefined, t173033, uint32_t(1)); }), Value(0.4))}; call(G.leap2_2908, undefined, t173032, uint32_t(3)); })); Value{t173031}; })}; call(G.who_2907, undefined, t173029, uint32_t(4)); });
}
(void)({ T4_76527; undefined; });
return undefined;
}
// function 93406
Value w12641(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76568 = c.fn->held_()[0];  Value v_76573 = c[0]; 
return ({ const Value t173140 = ({ const Value t173139[] = {K_76568}; call(G.near6_2235, undefined, t173139, uint32_t(1)); }); ({ const Value t173141[] = {v_76573}; call(t173140, undefined, t173141, uint32_t(1)); }); });
}
// robot 93444
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value K_76593 = c[0]; Value q2_76594 = c[1]; Value T4_76595 = c[2]; 
const Value t173202 = listOf(({ const Value t173198[] = {({ Value t173201 = get(K_76593, NM(123), SITE(114973)); add(t173201, Value((200.0 * num(({ const Value t173199 = q2_76594; ({ const Value t173200[] = {Value(1.0)}; invoke(t173199, NM(126), SITE(114974), t173200, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_2900, undefined, t173198, uint32_t(3)); })); Value u_76596 = element(t173202, 0.0); Value dir_76597 = element(t173202, 1.0); Value X_76598 = add(get(q2_76594, NM(77), SITE(114975)), u_76596); Value m3_76599 = get(T4_76595, NM(235), SITE(114976)); Value x_76600 = ({ const Value t173203 = K_76593; ({ const Value t173204[] = {X_76598, get(q2_76594, NM(108), SITE(114977))}; invoke(t173203, NM(296), SITE(114978), t173204, uint32_t(2)); }); }); Value y_76601 = add(({ const Value t173205 = K_76593; ({ const Value t173206[] = {(less(get(q2_76594, NM(108), SITE(114984)), Value(52.0), 0) ? ({ const Value t173207 = get(K_76593, NM(119), SITE(114979)); ({ const Value t173208[] = {X_76598}; invoke(t173207, NM(40), SITE(114980), t173208, uint32_t(1)); }); }) : ({ const Value t173209 = get(K_76593, NM(78), SITE(114981)); ({ const Value t173210[] = {X_76598, get(q2_76594, NM(108), SITE(114982))}; invoke(t173209, NM(53), SITE(114983), t173210, uint32_t(2)); }); })), get(q2_76594, NM(108), SITE(114985))}; invoke(t173205, NM(297), SITE(114986), t173206, uint32_t(2)); }); }), Value(1.0)); Value P14_76602 = ({ const Value t173211[] = {K_76593, x_76600, y_76601, m3_76599, get(T4_76595, NM(239), SITE(114987)), dir_76597}; call(G.pen5_2238, undefined, t173211, uint32_t(6)); }); Value f3_76603 = get(T4_76595, NM(161), SITE(114988)); bool hi_76604 = (std::fabs((num(X_76598) - num(get(K_76593, NM(77), SITE(114989))))) < 16.0); Value t_76605 = get(K_76593, NM(123), SITE(114990));
(void)({ const double t173212 = 0.9; set(get(K_76593, NM(128), SITE(114991)), NM(162), Value(t173212), SITE(114992)); t173212; });
(void)({ const Value t173213 = T4_76595; ({ const Value t173214[] = {x_76600, y_76601, Value(0.8)}; invoke(t173213, NM(315), SITE(114993), t173214, uint32_t(3)); }); });
for (Walk t173215(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t173215.next();) { Value e_76607 = t173215.now();
(void)({ const Value t173216 = P14_76602; ({ const Value t173217[] = {e_76607, Value(0.17), Value(0.17), ({ const Value t173218[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_76603, undefined, t173218, uint32_t(1)); }), Value(true)}; invoke(t173216, NM(231), SITE(114994), t173217, uint32_t(5)); }); });
}
(void)({ const Value t173219 = P14_76602; ({ const Value t173220[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t173221[] = {({ Value t173222 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t173222, Jmod(num(get(q2_76594, NM(110), SITE(114995))), 3.0)); })}; call(f3_76603, undefined, t173221, uint32_t(1)); })}; invoke(t173219, NM(481), SITE(114996), t173220, uint32_t(2)); }); });
(void)({ const Value t173223 = P14_76602; ({ const Value t173224[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t173223, NM(246), SITE(114997), t173224, uint32_t(3)); }); });
(void)({ const Value t173225 = P14_76602; ({ const Value t173226[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t173227[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_76603, undefined, t173227, uint32_t(1)); })}; invoke(t173225, NM(82), SITE(114998), t173226, uint32_t(5)); }); });
double w_76606 = (std::sin(num(({ double t173228 = (num(t_76605) * 0.7); add(Value(t173228), get(q2_76594, NM(110), SITE(114999))); }))) * 0.06);
(void)({ const Value t173229 = P14_76602; ({ const Value t173230[] = {Value((0.1 + w_76606)), Value(1.63), Value(0.08), ({ const Value t173231 = K_76593; ({ const Value t173232[] = {G.CYAN2_2889, Value(0.95)}; invoke(t173231, NM(233), SITE(115000), t173232, uint32_t(2)); }); }), Value(false)}; invoke(t173229, NM(231), SITE(115001), t173230, uint32_t(5)); }); });
(void)({ const Value t173233 = P14_76602; ({ const Value t173234[] = {Value((0.3 + w_76606)), Value(1.63), Value(0.08), ({ const Value t173235 = K_76593; ({ const Value t173236[] = {G.CYAN2_2889, Value(0.95)}; invoke(t173235, NM(233), SITE(115002), t173236, uint32_t(2)); }); }), Value(false)}; invoke(t173233, NM(231), SITE(115003), t173234, uint32_t(5)); }); });
(void)({ const Value t173237 = P14_76602; ({ const Value t173238[] = {listed({(hi_76604 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_76605) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t173237, NM(246), SITE(115004), t173238, uint32_t(3)); }); });
return undefined;
}
// go4 94222
Value f12737(double x_77040, double y_77041, double a2_77042, Value len2_77043, double w_77044, double n3_77045, Value m3_77037, Value rise_77035, Value wide4_77033, Value s2_77036) { Globals& G = *now_; 
double x12_77046 = (x_77040 + (std::sin(a2_77042) * num(len2_77043))); double y12_77047 = Jmin(1.0, (y_77041 + (std::cos(a2_77042) * num(len2_77043))));
(void)({ const Value t174023 = m3_77037; ({ const Value t174024[] = {({ const Value t174025[] = {Value(x_77040), Value(y_77041), Value(x12_77046), Value(y12_77047), Value(w_77044), Value((w_77044 * 0.6))}; call(G.stick3_2249, undefined, t174025, uint32_t(6)); })}; invoke(t174023, NM(2), SITE(115392), t174024, uint32_t(1)); }); });
if (truthy(n3_77045)) {
{ double i_77048 = 0.0;
for (; (i_77048 < ((n3_77045 > 2.0) ? 3.0 : 2.0)); (i_77048 = (i_77048 + 1.0))) {
(void)({ double t174031 = ({ double t174029 = (a2_77042 * num(rise_77035)); (t174029 + ({ double t174028 = ((i_77048 - ((n3_77045 > 2.0) ? 1.0 : 0.5)) * num(wide4_77033)); (t174028 * (0.8 + (0.5 * num(({ const Value t174027[] = {s2_77036, Value(((n3_77045 * 7.0) + i_77048)), lengthOf(m3_77037, SITE(115393))}; call(G.hash_224, undefined, t174027, uint32_t(3)); }))))); })); }); f12737(x12_77046, y12_77047, t174031, Value((num(len2_77043) * (0.64 + (0.14 * num(({ const Value t174030[] = {s2_77036, Value(i_77048), lengthOf(m3_77037, SITE(115394))}; call(G.hash_224, undefined, t174030, uint32_t(3)); })))))), (w_77044 * 0.56), (n3_77045 - 1.0), m3_77037, rise_77035, wide4_77033, s2_77036); });
} }
}
return undefined;
}
// take 94232
Value w12738(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77049 = c[0]; 
Value m3_77050 = Value(array());
{ double i_77052 = 0.0;
for (; (i_77052 < 7.0); (i_77052 = (i_77052 + 1.0))) {
{
double u_77053 = (((i_77052 / 6.0) * 2.0) - 1.0); double L3_77054 = (0.8 + (0.2 * num(({ const Value t174033[] = {s2_77049, Value(i_77052), Value(2.0)}; call(G.hash_224, undefined, t174033, uint32_t(3)); })))); double a2_77055 = ((u_77053 * 0.1) + (0.05 * (num(({ const Value t174034[] = {s2_77049, Value(i_77052)}; call(G.hash_224, undefined, t174034, uint32_t(2)); })) - 0.5))); double x12_77056 = ((u_77053 * 0.13) + ((std::sin(a2_77055) * L3_77054) * 0.7)); double y12_77057 = (L3_77054 * 0.82); double x2_77058 = (x12_77056 + ((u_77053 >= 0.0) ? 0.1 : (-0.1))); double y2_77059 = L3_77054;
(void)({ const Value t174035 = m3_77050; ({ const Value t174036[] = {({ const Value t174037[] = {Value((u_77053 * 0.13)), Value(0.0), Value(x12_77056), Value(y12_77057), Value(0.007), Value(0.005)}; call(G.stick3_2249, undefined, t174037, uint32_t(6)); }), ({ const Value t174038[] = {Value(x12_77056), Value(y12_77057), Value(x2_77058), Value((y2_77059 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_2249, undefined, t174038, uint32_t(6)); })}; invoke(t174035, NM(2), SITE(115395), t174036, uint32_t(2)); }); });
{ double e_77060 = 0.0;
for (; (e_77060 < 6.0); (e_77060 = (e_77060 + 1.0))) {
{
double v_77061 = (0.42 + (0.11 * e_77060));
(void)({ const Value t174040 = m3_77050; ({ const Value t174041[] = {({ const Value t174042[] = {Value(({ double t174044 = ({ double t174043 = (num(s2_77049) * 9.0); (t174043 + (i_77052 * 7.0)); }); (t174044 + e_77060); })), ({ Value t174047 = ({ const Value t174045[] = {Value((u_77053 * 0.13)), Value(x12_77056), Value(v_77061)}; call(G.mix3_221, undefined, t174045, uint32_t(3)); }); add(t174047, Value((0.09 * (num(({ const Value t174046[] = {s2_77049, Value(i_77052), Value((e_77060 + 9.0))}; call(G.hash_224, undefined, t174046, uint32_t(3)); })) - 0.5)))); }), Value(((y12_77057 * v_77061) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_2252, undefined, t174042, uint32_t(7)); })}; invoke(t174040, NM(2), SITE(115396), t174041, uint32_t(1)); }); });
}
} }
(void)({ const Value t174048 = m3_77050; ({ const Value t174049[] = {({ const Value t174050[] = {Value(({ double t174051 = (num(s2_77049) * 7.0); (t174051 + i_77052); })), Value(x2_77058), Value((y2_77059 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_2252, undefined, t174050, uint32_t(7)); })}; invoke(t174048, NM(2), SITE(115397), t174049, uint32_t(1)); }); });
}
} }
Value g_77051 = ({ const Value t174052[] = {m3_77050}; call(G.many3_2248, undefined, t174052, uint32_t(1)); });
(void)({ const double t174053 = 16.0; set(g_77051, NM(1419), Value(t174053), SITE(115398)); t174053; });
(void)({ const Value t174054 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_77051, NM(337), t174054, SITE(115399)); t174054; });
return g_77051;
}
// shape7 94290
Value w12745(const Call& c) { (void)c;     Value k_77091 = c[0]; Value f3_77092 = c[1]; Value t174097 = c[2]; if (t174097.undef()) t174097 = Value(6.0); Value n3_77093 = t174097; 
return Value(function(w12746, "", 3, {n3_77093, f3_77092}, 2));
}
// flats2 95341
Value w12790(const Call& c) { Globals& G = *now_; (void)c;     Value l_77346 = restArgs(c, 0); 
return ({ Arr* t174539 = array(3); t174539->push(TX(2213)); t174539->push(G.flats__6485); spread(t174539, l_77346); const Value t174539r = call(G.whole_3020, undefined, t174539->a, uint32_t(t174539->n)); keep(t174539); t174539r; });
}
// walkers3 98154
Value w12945(const Call& c) { Globals& G = *now_; (void)c;     Value K_78358 = c[0]; Value q2_78359 = c[1]; Value T4_78360 = c[2]; Value n3_78361 = c[3]; Value reach7_78362 = c[4]; Value v_78363 = c[5]; Value f3_78364 = c[6]; 
double dir_78365 = (less(({ const Value t177138 = T4_78360; ({ const Value t177139[] = {Value(1.0)}; invoke(t177138, NM(126), SITE(116966), t177139, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t177143 = listOf(({ const Value t177140[] = {get(K_78358, NM(123), SITE(116967)), v_78363, reach7_78362, Value((num(({ const Value t177141 = T4_78360; ({ const Value t177142[] = {Value(2.0)}; invoke(t177141, NM(126), SITE(116968), t177142, uint32_t(1)); }); })) * num(reach7_78362))), Value(4.0)}; call(G.way_3013, undefined, t177140, uint32_t(5)); })); Value u_78366 = element(t177143, 0.0); Value a2_78367 = element(t177143, 1.0); Value c2_78368 = get(K_78358, NM(128), SITE(116969)); Value g_78369 = get(c2_78368, NM(45), SITE(116970));
if (less(a2_78367, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t177144 = (num(g_78369) * num(a2_78367)); set(c2_78368, NM(45), Value(t177144), SITE(116971)); t177144; });
{ double j_78370 = (num(n3_78361) - 1.0);
for (; (j_78370 >= 0.0); (j_78370 = (j_78370 - 1.0))) {
(void)({ const Value t177146[] = {({ Value t177147 = get(q2_78359, NM(77), SITE(116972)); add(t177147, Value((dir_78365 * (num(u_78366) - (j_78370 * 1.15))))); }), Value(j_78370), Value(dir_78365), Value((num(u_78366) - (j_78370 * 1.15)))}; call(f3_78364, undefined, t177146, uint32_t(4)); });
} }
(void)({ const Value t177148 = g_78369; set(c2_78368, NM(45), t177148, SITE(116973)); t177148; });
return undefined;
}
// function 100214
Value w13133(const Call& c) { Globals& G = *now_; (void)c;     Value e_79386 = c[0]; 
return ({ const Value t179812 = ({ const Value t179810[] = {e_79386}; call(G.white_3153, undefined, t179810, uint32_t(1)); }); !truthy(t179812) ? t179812 : ({ const Value t179811[] = {e_79386}; call(G.day16_3149, undefined, t179811, uint32_t(1)); }); });
}
// function 101446
Value w13226(const Call& c) { (void)c;   const Value z_79774 = c.fn->held_()[0];  Value i_79775 = c[0]; 
return Value((equal(get(i_79775, NM(85), SITE(118998)), TX(181)) ? less(z_79774, Value((num(get(i_79775, NM(108), SITE(118996))) - 120.0)), 1) : (std::fabs((num(get(i_79775, NM(108), SITE(118997))) - num(z_79774))) < 42.0)));
}
// draw 101544
Value w13244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_79890 = c[0]; Value K_79891 = c[1]; Value s2_79892 = c[2]; Value time_79893 = c[3]; 
Value M7_79894 = construct(global(NM(396), SITE(119100)), nullptr, uint32_t(0));
for (Walk t180684(({ const Value t180685 = get(get(A3_79890, NM(1667), SITE(119101)), NM(197), SITE(119102)); invoke(t180685, NM(1296), SITE(119103), nullptr, uint32_t(0)); })); t180684.next();) { Value q2_79898 = t180684.now();
for (Walk t180686(get(q2_79898, NM(440), SITE(119104))); t180686.next();) { Value i_79899 = t180686.now();
if (truthy(({ Value t180688; t180688 = ({ const Value t180690 = ({ const Value t180689 = i_79899; if (t180689.none()) goto L180687; get(t180689, NM(790), SITE(119105)); }); if (t180690.none()) goto L180687; get(t180690, NM(505), SITE(119106)); }); L180687: t180688; }))) {
{
Value e_79900 = ({ const Value t180691 = M7_79894; ({ const Value t180692[] = {get(get(i_79899, NM(790), SITE(119107)), NM(77), SITE(119108))}; invoke(t180691, NM(176), SITE(119109), t180692, uint32_t(1)); }); });
if (!truthy(e_79900)) {
(void)({ const Value t180693 = M7_79894; ({ const Value t180694[] = {get(get(i_79899, NM(790), SITE(119110)), NM(77), SITE(119111)), (e_79900 = made(SHAPE(1939), {get(i_79899, NM(790), SITE(119112)), construct(global(NM(396), SITE(119113)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(119114)), nullptr, uint32_t(0))}))}; invoke(t180693, NM(179), SITE(119115), t180694, uint32_t(2)); }); });
}
(void)({ const Value t180695 = get(e_79900, NM(182), SITE(119116)); ({ const Value t180696[] = {get(q2_79898, NM(135), SITE(119117)), get(get(i_79899, NM(790), SITE(119118)), NM(182), SITE(119119))}; invoke(t180695, NM(179), SITE(119120), t180696, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_79899, NM(790), SITE(119121)), NM(394), SITE(119122)), SITE(119123)))) {
(void)({ const Value t180697 = get(e_79900, NM(112), SITE(119124)); ({ const Value t180698[] = {get(q2_79898, NM(135), SITE(119125)), get(get(i_79899, NM(790), SITE(119126)), NM(394), SITE(119127))}; invoke(t180697, NM(179), SITE(119128), t180698, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_79894, NM(177), SITE(119129)))) {
return Value(0.0);
}
Value L3_79895 = get(self, NM(171), SITE(119130)); Value T4_79896 = get(A3_79890, NM(1432), SITE(119131)); Value E2_79897 = get(A3_79890, NM(805), SITE(119132));
(void)({ const double t180699 = 0.0; set(L3_79895, NM(115), Value(t180699), SITE(119133)); t180699; });
(void)({ const Value t180701 = ({ Arr* t180700 = array(1); spread(t180700, E2_79897); Value{t180700}; }); set(self, NM(805), t180701, SITE(119134)); t180701; });
(void)({ const Value t180702 = Value(array()); set(self, NM(258), t180702, SITE(119135)); t180702; });
(void)({ const Value t180704 = ({ const Value t180703[] = {get(get(K_79891, NM(171), SITE(119136)), NM(203), SITE(119137)), Value(0.15), Value(0.7)}; call(G.ease_223, undefined, t180703, uint32_t(3)); }); set(self, NM(203), t180704, SITE(119138)); t180704; });
for (Walk t180705(({ const Value t180707 = M7_79894; invoke(t180707, NM(1296), SITE(119141), nullptr, uint32_t(0)); })); t180705.next();) { const Value t180706 = t180705.now(); needObject(t180706); Value l_79901 = get(t180706, NM(183), SITE(119139)); Value h4_79902 = get(t180706, NM(182), SITE(119140));
{
if (truthy(get(l_79901, NM(1777), SITE(119142)))) {
{
(void)({ const Value t180708 = self; ({ const Value t180709[] = {l_79901, ({ const Value t180710 = M7_79894; ({ const Value t180711[] = {get(l_79901, NM(77), SITE(119143))}; invoke(t180710, NM(176), SITE(119144), t180711, uint32_t(1)); }); }), T4_79896, E2_79897, s2_79892, time_79893}; invoke(t180708, NM(1777), SITE(119145), t180709, uint32_t(6)); }); });
continue;
}
}
Value t_79903 = f63(l_79901, time_79893);
if (!truthy(t_79903)) {
continue;
}
Value r_79904 = Value(function(w13245, "r", 1, {l_79901}, 2)); double len2_79905 = (num(get(t_79903, NM(169), SITE(119146))) - 0.8); Value o_79906 = ({ Value t180713 = get(l_79901, NM(394), SITE(119147)); add(t180713, Value((less(get(l_79901, NM(299), SITE(119150)), Value(4.0), 1) ? (({ Value t180712 = get(t_79903, NM(114), SITE(119148)); (num(t180712) * num(get(l_79901, NM(299), SITE(119149)))); }) * 0.46) : 0.0))); }); double end_79907 = (num(get(l_79901, NM(345), SITE(119151))) - 6.0);
{ double j_79918 = 0.0;
for (; ({ double t180715 = j_79918; less(Value(t180715), get(t_79903, NM(115), SITE(119152)), 0); }); (j_79918 = (j_79918 + 1.0))) {
{
double X_79919 = ({ Value t180718 = get(t_79903, NM(7), SITE(119153)); (num(t180718) - ({ double t180717 = ({ Value t180716 = get(t_79903, NM(114), SITE(119154)); (num(t180716) * (j_79918 + 0.5)); }); (t180717 * num(get(t_79903, NM(169), SITE(119155)))); })); });
if ((((X_79919 < (num(s2_79892) - 160.0)) || less(Value(X_79919), add(s2_79892, Value(2500.0)), 1)) || (std::fabs((X_79919 - num(get(l_79901, NM(77), SITE(119156))))) > end_79907))) {
continue;
}
Value f3_79920 = f13246((X_79919 + ((num(get(t_79903, NM(114), SITE(119157))) * len2_79905) / 2.0)), h4_79902, l_79901, end_79907, T4_79896, o_79906, E2_79897); Value b_79921 = f13246((X_79919 - ((num(get(t_79903, NM(114), SITE(119158))) * len2_79905) / 2.0)), h4_79902, l_79901, end_79907, T4_79896, o_79906, E2_79897);
if ((!truthy(f3_79920) || !truthy(b_79921))) {
continue;
}
(void)({ const Value t180719 = self; ({ const Value t180720[] = {get(l_79901, NM(85), SITE(119159)), Value(j_79918), get(t_79903, NM(115), SITE(119160)), f3_79920, b_79921, r_79904, Value((X_79919 - num(s2_79892))), get(l_79901, NM(106), SITE(119161))}; invoke(t180719, NM(2675), SITE(119162), t180720, uint32_t(8)); }); });
}
} }
}
}
return get(L3_79895, NM(115), SITE(119163));
}
// d 105165
Value f13465(Value c2_81276, double f3_81277, Value k_81278) { 
return (equal(k_81278, Value(2.0)) ? c2_81276 : listed({Value((num(element(c2_81276, 0.0)) * f3_81277)), Value((num(element(c2_81276, 1.0)) * f3_81277)), Value((num(element(c2_81276, 2.0)) * f3_81277))}));
}
// Q2 106221
Value f13620(Value x02_82063, Value x12_82064, double y02_82065, double y12_82066, Value col_82067, Value L3_81985, Value pt_81987, Value p_82060, Value s2_82061) { Globals& G = *now_; 
return ({ const Value t185133 = L3_81985; ({ const Value t185134[] = {({ const Value t185135[] = {p_82060, x02_82063, Value(y02_82065)}; call(pt_81987, undefined, t185135, uint32_t(3)); }), ({ const Value t185136[] = {p_82060, x12_82064, Value(y02_82065)}; call(pt_81987, undefined, t185136, uint32_t(3)); }), ({ const Value t185137[] = {p_82060, x12_82064, Value(y12_82066)}; call(pt_81987, undefined, t185137, uint32_t(3)); }), ({ const Value t185138[] = {p_82060, x02_82063, Value(y12_82066)}; call(pt_81987, undefined, t185138, uint32_t(3)); }), ({ const Value t185139[] = {col_82067, s2_82061}; call(G.dim7_3381, undefined, t185139, uint32_t(2)); }), Value(18.0)}; invoke(t185133, NM(1625), SITE(121535), t185134, uint32_t(6)); }); });
}
// ground 106334
Value w13647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82228 = c[0]; Value l_82229 = c[1]; Value st4_82230 = c[2]; Value rows3_82231 = c[3]; Value deep4_82232 = c[4]; Value U2_82233 = c[5]; Value stopNear_82234 = c[6]; Value clip2_82235 = c[7]; 
const Value t185281 = k_82228; needObject(t185281); Value band5_82236 = get(t185281, NM(568), SITE(121616)); Value F6_82237 = get(t185281, NM(283), SITE(121617)); Value fine_82238 = get(t185281, NM(832), SITE(121618));
for (Walk t185282(listed({Value((-1.0)), Value(1.0)})); t185282.next();) { Value side7_82239 = t185282.now();
{
Value o_82240 = Value(function(w13648, "o", 1, {clip2_82235, side7_82239, k_82228}, 2)); Value pave2_82241 = get(st4_82230, NM(1608), SITE(121619)); Value lawn_82242 = ({ const Value t185283 = get(st4_82230, NM(887), SITE(121620)); truthy(t185283) ? t185283 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two7_82243 = ({ const Value t185284 = get(st4_82230, NM(1607), SITE(121621)); truthy(t185284) ? t185284 : lawn_82242; });
(void)({ const Value t185285[] = {l_82229, f13648(Value(35.6), clip2_82235, side7_82239, k_82228), Value(0.0), f13648(Value(36.0), clip2_82235, side7_82239, k_82228), Value(0.0), f13651(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_82239, stopNear_82234), add(U2_82233, Value(3.0))}; call(band5_82236, undefined, t185285, uint32_t(7)); });
(void)({ const Value t185286[] = {l_82229, f13648(Value(36.0), clip2_82235, side7_82239, k_82228), Value(0.0), f13648(Value(36.0), clip2_82235, side7_82239, k_82228), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_82233, Value(3.0))}; call(band5_82236, undefined, t185286, uint32_t(7)); });
(void)({ const Value t185287[] = {l_82229, f13648(Value(36.0), clip2_82235, side7_82239, k_82228), Value(0.1), f13648(Value(43.0), clip2_82235, side7_82239, k_82228), Value(0.1), f13651(pave2_82241, side7_82239, stopNear_82234), add(U2_82233, Value(5.0))}; call(band5_82236, undefined, t185287, uint32_t(7)); });
(void)({ const Value t185288[] = {l_82229, f13648(Value(43.0), clip2_82235, side7_82239, k_82228), Value(0.1), f13648(Value(50.5), clip2_82235, side7_82239, k_82228), Value(0.1), f13651(pave2_82241, side7_82239, stopNear_82234), add(U2_82233, Value(5.0))}; call(band5_82236, undefined, t185288, uint32_t(7)); });
(void)({ const Value t185289[] = {l_82229, f13648(Value(50.5), clip2_82235, side7_82239, k_82228), Value(0.1), f13648(Value(53.0), clip2_82235, side7_82239, k_82228), Value(0.08), f13651(two7_82243, side7_82239, stopNear_82234), add(U2_82233, Value((truthy(get(st4_82230, NM(1607), SITE(121622))) ? 5.0 : 0.0)))}; call(band5_82236, undefined, t185289, uint32_t(7)); });
(void)({ const Value t185290[] = {l_82229, f13648(Value(53.0), clip2_82235, side7_82239, k_82228), Value(0.08), f13648(Value(61.5), clip2_82235, side7_82239, k_82228), Value(0.02), f13651(lawn_82242, side7_82239, stopNear_82234), add(U2_82233, Value(((({ Value t185295 = ({ const Value t185291 = global(NM(14), SITE(121623)); ({ Arr* t185292 = array(1); spread(t185292, lawn_82242); const Value t185292r = invoke(t185291, NM(288), SITE(121624), t185292->a, uint32_t(t185292->n)); keep(t185292); t185292r; }); }); (num(t185295) - num(({ const Value t185293 = global(NM(14), SITE(121625)); ({ Arr* t185294 = array(1); spread(t185294, lawn_82242); const Value t185294r = invoke(t185293, NM(287), SITE(121626), t185294->a, uint32_t(t185294->n)); keep(t185294); t185294r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band5_82236, undefined, t185290, uint32_t(7)); });
(void)({ const Value t185296[] = {l_82229, f13648(Value(61.5), clip2_82235, side7_82239, k_82228), Value(0.02), f13648(Value(62.0), clip2_82235, side7_82239, k_82228), Value((-0.3)), lawn_82242, U2_82233}; call(band5_82236, undefined, t185296, uint32_t(7)); });
Value z_82245 = Value(62.0);
for (Walk t185297(rows3_82231); t185297.next();) { const Value t185298 = listOf(t185297.now()); Value z1_82254 = element(t185298, 0.0); Value q2_82255 = element(t185298, 1.0);
{
if (less(z1_82254, z_82245, 2)) {
continue;
}
double n3_82256 = (truthy(fine_82238) ? Jmax(1.0, Jround(((num(z1_82254) - num(z_82245)) / 60.0))) : 1.0);
if (truthy(q2_82255)) {
{ double e_82257 = 0.0;
for (; (e_82257 < n3_82256); (e_82257 = (e_82257 + 1.0))) {
(void)({ const Value t185300[] = {l_82229, f13648(({ const Value t185301[] = {z_82245, z1_82254, Value((e_82257 / n3_82256))}; call(G.mix3_221, undefined, t185301, uint32_t(3)); }), clip2_82235, side7_82239, k_82228), Value((-0.3)), f13648(({ const Value t185302[] = {z_82245, z1_82254, Value(((e_82257 + 1.0) / n3_82256))}; call(G.mix3_221, undefined, t185302, uint32_t(3)); }), clip2_82235, side7_82239, k_82228), Value((-0.3)), q2_82255, U2_82233}; call(band5_82236, undefined, t185300, uint32_t(7)); });
} }
} else {
(void)({ const Value t185303 = self; ({ const Value t185304[] = {k_82228, l_82229, o_82240, z_82245, z1_82254, U2_82233}; invoke(t185303, NM(1619), SITE(121627), t185304, uint32_t(6)); }); });
}
(void)(z_82245 = z1_82254);
if (less(z1_82254, deep4_82232, 3)) {
break;
}
}
}
(void)({ F6_82237; undefined; });
}
}
return undefined;
}
// function 106444
Value w13688(const Call& c) { (void)c;   const Value o_82392 = c.fn->held_()[0];  Value f3_82402 = c[0]; 
return add(({ const Value t185539[] = {f3_82402}; call(o_82392, undefined, t185539, uint32_t(1)); }), Value(0.7));
}
// function 107506
Value w13816(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83030 = c[0]; Value b_83031 = c[1]; 
return Value(({ Value t186460 = ({ const Value t186458[] = {a2_83030}; call(G.lum_3406, undefined, t186458, uint32_t(1)); }); (num(t186460) - num(({ const Value t186459[] = {b_83031}; call(G.lum_3406, undefined, t186459, uint32_t(1)); }))); }));
}
// wall 108356
Value w13855(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall2_6638;
}
// function 109108
Value w13893(const Call& c) { (void)c;   const Value which_83240 = c.fn->held_()[0];  Value q2_83244 = c[0]; 
return Value(equal(get(q2_83244, NM(64), SITE(122919)), which_83240));
}
// under 110499
Value w13948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83415 = c[0]; Value z_83416 = c[1]; Value side7_83417 = c[2]; Value h4_83418 = c[3]; 
Value b_83419 = ({ const bool t187437 = less(z_83416, Value(60.0), 0); !t187437 ? Value(t187437) : ({ const Value t187436[] = {get(self, NM(4), SITE(123359)), X_83415}; call(G.at8_3282, undefined, t187436, uint32_t(2)); }); });
if (!truthy(b_83419)) {
return h4_83418;
}
Value H6_83420 = ({ const Value t187438 = get(self, NM(4), SITE(123360)); ({ const Value t187439[] = {X_83415}; invoke(t187438, NM(40), SITE(123361), t187439, uint32_t(1)); }); });
if (less(z_83416, Value(53.0), 0)) {
(void)(h4_83418 = Value(({ Value t187451 = ({ const Value t187440[] = {Value((num(H6_83420) - 0.06)), ({ Value t187447 = (less(side7_83417, Value(0.0), 0) ? ({ const Value t187441 = self; ({ const Value t187442[] = {X_83415, Value(53.0)}; invoke(t187441, NM(3174), SITE(123362), t187442, uint32_t(2)); }); }) : ({ const Value t187443 = self; ({ const Value t187444[] = {X_83415, Value(53.0)}; invoke(t187443, NM(3175), SITE(123363), t187444, uint32_t(2)); }); })); add(t187447, ({ const Value t187445 = get(self, NM(78), SITE(123364)); ({ const Value t187446[] = {X_83415, Value(53.0), side7_83417}; invoke(t187445, NM(306), SITE(123365), t187446, uint32_t(3)); }); })); }), ({ const Value t187448[] = {Value(((num(z_83416) - 45.0) / 8.0))}; call(G.clamp4_220, undefined, t187448, uint32_t(1)); })}; call(G.mix3_221, undefined, t187440, uint32_t(3)); }); (num(t187451) - num(({ const Value t187449 = get(self, NM(78), SITE(123366)); ({ const Value t187450[] = {X_83415, z_83416, side7_83417}; invoke(t187449, NM(306), SITE(123367), t187450, uint32_t(3)); }); }))); })));
}
return Value(({ Value t187453 = h4_83418; Jmin(num(t187453), (num(H6_83420) - ({ Value t187452 = get(self, NM(4), SITE(123368)); f3767(t187452, get(self, NM(78), SITE(123369)), X_83415, z_83416, side7_83417); }))); }));
}
// right 110518
Value w13952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83430 = c[0]; Value z_83431 = c[1]; 
Value h4_83432 = ({ const Value t187473 = self; ({ const Value t187474[] = {X_83430, z_83431}; invoke(t187473, NM(3176), SITE(123382), t187474, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(123384)), NM(92), SITE(123385))) ? ({ const Value t187475 = self; ({ const Value t187476[] = {X_83430, Value((num(z_83431) - 45.0)), h4_83432}; invoke(t187475, NM(3173), SITE(123383), t187476, uint32_t(3)); }); }) : h4_83432);
}
// function 110720
Value w13997(const Call& c) { (void)c;     Value g_83682 = c[0]; 
return Value(less(get(g_83682, NM(108), SITE(124046)), Value(420.0), 2));
}
// function 111316
Value w14121(const Call& c) { (void)c;   const Value X_84264 = c.fn->held_()[0];  Value q3_84291 = c[0]; 
return Value((less(X_84264, add(get(q3_84291, NM(77), SITE(124866)), Value(60.0)), 1) && less(X_84264, Value((num(get(q3_84291, NM(75), SITE(124867))) - 60.0)), 0)));
}
// size 112277
Value w14234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_85096 = c[0]; Value h4_85097 = c[1]; Value f3_85098 = c[2]; Value dpr2_85099 = c[3]; 
Value f1_85100 = ({ const Value t190854 = get(self, NM(88), SITE(126843)); truthy(t190854) ? t190854 : Value((less(w_85096, h4_85097, 1) ? (num(h4_85097) * 0.86) : (num(w_85096) * 0.76))); }); double wide4_85101 = Jmin(num(f3_85098), (num(f1_85100) * 0.85)); double up6_85102 = (((G.TOP7_3589 * num(h4_85097)) / wide4_85101) + 0.27); double half5_85103 = ({ double t190855 = std::atan(((num(w_85096) / 2.0) / wide4_85101)); (t190855 + G.EDGE3_3594); }); double B12_85104 = ((2.0 * half5_85103) * num(f1_85100)); double A3_85105 = ((up6_85102 + G.DOWN_3588) * num(f1_85100)); double q2_85106 = Jmin(Jmin(Jmin(num(dpr2_85099), 2.0), (2048.0 / B12_85104)), std::sqrt((2700000.0 / (A3_85105 * B12_85104)))); double W8_85107 = Jround((B12_85104 * q2_85106)); double H6_85108 = Jround((A3_85105 * q2_85106)); double F6_85109 = (num(f1_85100) * q2_85106);
if (truthy(({ const Value t190861 = ({ const Value t190860 = ({ const Value t190857 = ({ const Value t190856 = get(self, NM(770), SITE(126844)); !truthy(t190856) ? t190856 : Value((std::fabs((num(get(self, NM(770), SITE(126845))) - W8_85107)) < (W8_85107 * 0.1))); }); !truthy(t190857) ? t190857 : Value((std::fabs((num(get(self, NM(283), SITE(126846))) - F6_85109)) < (F6_85109 * 0.2))); }); !truthy(t190860) ? t190860 : Value((({ double t190859 = ({ Value t190858 = get(self, NM(200), SITE(126847)); (num(t190858) / num(get(self, NM(283), SITE(126848)))); }); (t190859 - G.DOWN_3588); }) > (up6_85102 - 0.1))); }); !truthy(t190861) ? t190861 : Value(less(get(self, NM(200), SITE(126849)), Value((H6_85108 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t190862 = W8_85107; set(self, NM(770), Value(t190862), SITE(126850)); t190862; });
(void)({ const double t190863 = H6_85108; set(self, NM(200), Value(t190863), SITE(126851)); t190863; });
(void)({ const double t190864 = F6_85109; set(self, NM(283), Value(t190864), SITE(126852)); t190864; });
(void)({ const bool t190865 = true; set(self, NM(3216), Value(t190865), SITE(126853)); t190865; });
return undefined;
}
// slats 114111
Value w14329(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85504 = c[0]; Value y02_85505 = c[1]; Value y12_85506 = c[2]; Value n3_85507 = c[3]; Value w_85508 = c[4]; Value t191755 = c[5]; if (t191755.undef()) t191755 = w_85508; Value w1_85509 = t191755; Value t191756 = c[6]; if (t191756.undef()) t191756 = TX(2532); Value col_85510 = t191756; Value t191757 = c[7]; if (t191757.undef()) t191757 = Value(0.7); Value a2_85511 = t191757; Value t191758 = c[8]; if (t191758.undef()) t191758 = Value(0.8); Value t_85512 = t191758; 
{ double i_85513 = 0.0;
for (; less(Value(i_85513), n3_85507, 0); (i_85513 = (i_85513 + 1.0))) {
{
Value y_85514 = ({ const Value t191760[] = {y02_85505, y12_85506, Value(((i_85513 + 0.5) / num(n3_85507)))}; call(G.I_3623, undefined, t191760, uint32_t(3)); }); Value x_85515 = ({ const Value t191761[] = {w_85508, w1_85509, Value(((i_85513 + 0.5) / num(n3_85507)))}; call(G.I_3623, undefined, t191761, uint32_t(3)); });
(void)({ const Value t191762 = P14_85504; ({ const Value t191763[] = {glue({TX(1643), ({ const Value t191764[] = {Value((-num(x_85515)))}; call(G.N4_3622, undefined, t191764, uint32_t(1)); }), TX(1), ({ const Value t191765[] = {y_85514}; call(G.N4_3622, undefined, t191765, uint32_t(1)); }), TX(2502), ({ const Value t191766[] = {x_85515}; call(G.N4_3622, undefined, t191766, uint32_t(1)); }), TX(1), ({ const Value t191767[] = {y_85514}; call(G.N4_3622, undefined, t191767, uint32_t(1)); })}), t_85512, col_85510, a2_85511}; invoke(t191762, NM(183), SITE(127509), t191763, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 114807
Value w14383(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85640 = c[0]; 
(void)({ const Value t192384 = P14_85640; ({ const Value t192385[] = {({ const Value t192386[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3627, undefined, t192386, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192384, NM(236), SITE(127695), t192385, uint32_t(4)); }); });
(void)({ const Value t192387[] = {P14_85640, TX(8887), TX(8888)}; call(G.line5_3648, undefined, t192387, uint32_t(3)); });
(void)({ Value t192388 = listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4583(P14_85640, t192388, TX(12), made(SHAPE(2053), {Value(194.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t192389[] = {P14_85640, Value(92.0)}; call(G.vanface_3678, undefined, t192389, uint32_t(2)); });
Value d_85641 = ({ const Value t192390[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192390, uint32_t(7)); });
(void)({ const Value t192391[] = {P14_85640, d_85641, Value(74.0), Value(97.0)}; call(G.hole2_3650, undefined, t192391, uint32_t(4)); });
(void)({ const Value t192392[] = {P14_85640, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3649, undefined, t192392, uint32_t(9)); });
(void)({ const Value t192393[] = {P14_85640, Value(36.0), Value(70.0), TX(2510), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_6670, undefined, t192393, uint32_t(7)); });
(void)({ const Value t192394[] = {P14_85640, ({ const Value t192395[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan2_3627, undefined, t192395, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_3650, undefined, t192394, uint32_t(4)); });
(void)({ const Value t192396 = P14_85640; ({ const Value t192397[] = {({ const Value t192398[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov_3626, undefined, t192398, uint32_t(4)); }), TX(1424)}; invoke(t192396, NM(96), SITE(127696), t192397, uint32_t(2)); }); });
(void)({ const Value t192399[] = {P14_85640, Value(59.0), TX(1830)}; call(G.plate4_6671, undefined, t192399, uint32_t(3)); });
return undefined;
}
// nose 116984
Value w14540(const Call& c) { (void)c; Value self = c.self;    Value P14_86011 = c[0]; 
(void)({ Value t194669 = get(self, NM(77), SITE(128345)); f4588(P14_86011, t194669, get(self, NM(2516), SITE(128346))); });
return undefined;
}
// first 117360
Value w14577(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86085 = c[0]; 
for (Walk t195118(listed({Value(0.0)})); t195118.next();) { Value x_86086 = t195118.now();
{
Value d_86087 = ({ const Value t195119[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan2_3627, undefined, t195119, uint32_t(5)); });
(void)({ const Value t195120 = P14_86085; ({ const Value t195121[] = {d_86087, TX(1355)}; invoke(t195120, NM(181), SITE(128482), t195121, uint32_t(2)); }); });
(void)({ const Value t195122 = P14_86085; ({ const Value t195123[] = {d_86087, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t195122, NM(236), SITE(128483), t195123, uint32_t(4)); }); });
(void)({ const Value t195124 = P14_86085; ({ const Value t195125[] = {d_86087, Value(0.5), TX(2505), Value(0.6)}; invoke(t195124, NM(183), SITE(128484), t195125, uint32_t(4)); }); });
}
}
return undefined;
}
// function 118821
Value w14688(const Call& c) { (void)c;   const Value P14_86373 = c.fn->held_()[0];   
return f4601(P14_86373, 98.0, 112.0, 90.0);
}
// rear 122852
Value w14863(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87388 = c[0]; 
(void)({ const Value t205102 = P14_87388; ({ const Value t205103[] = {TX(10735), Value(0.9), TX(1423), Value(1.0)}; invoke(t205102, NM(1804), SITE(131850), t205103, uint32_t(4)); }); });
(void)({ const Value t205104 = P14_87388; ({ const Value t205105[] = {({ const Value t205106[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3783, undefined, t205106, uint32_t(4)); }), TX(2531)}; invoke(t205104, NM(96), SITE(131851), t205105, uint32_t(2)); }); });
(void)({ const Value t205107 = P14_87388; ({ const Value t205108[] = {({ const Value t205109[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov2_3783, undefined, t205109, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t205107, NM(1805), SITE(131852), t205108, uint32_t(4)); }); });
(void)({ const Value t205110[] = {P14_87388, ({ const Value t205111[] = {TX(10736)}; call(G.run4_3782, undefined, t205111, uint32_t(1)); }), Value(2.5), TX(1423)}; call(G.tube6_3805, undefined, t205110, uint32_t(4)); });
(void)({ const Value t205112[] = {P14_87388, TX(10737), Value(3.8), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205112, uint32_t(5)); });
(void)({ const Value t205113 = P14_87388; ({ const Value t205114[] = {({ const Value t205115[] = {TX(10738)}; call(G.half2_3779, undefined, t205115, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t205113, NM(181), SITE(131853), t205114, uint32_t(2)); }); });
(void)({ const Value t205116 = P14_87388; ({ const Value t205117[] = {({ const Value t205118[] = {TX(10739)}; call(G.shut_3781, undefined, t205118, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t205116, NM(1805), SITE(131854), t205117, uint32_t(4)); }); });
(void)({ const Value t205119 = P14_87388; ({ const Value t205120[] = {({ const Value t205121[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box6_3784, undefined, t205121, uint32_t(5)); }), TX(1424)}; invoke(t205119, NM(96), SITE(131855), t205120, uint32_t(2)); }); });
(void)({ const Value t205122 = P14_87388; ({ const Value t205123[] = {TX(10740), Value(0.4), TX(1423), Value(0.6)}; invoke(t205122, NM(1804), SITE(131856), t205123, uint32_t(4)); }); });
(void)({ const Value t205124[] = {P14_87388, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205124, uint32_t(3)); });
(void)({ const Value t205125[] = {P14_87388, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3797, undefined, t205125, uint32_t(2)); });
(void)({ const Value t205126[] = {P14_87388, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3797, undefined, t205126, uint32_t(2)); });
(void)({ const Value t205127[] = {P14_87388, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205127, uint32_t(3)); });
(void)({ const Value t205128[] = {P14_87388, ({ const Value t205129[] = {TX(10741)}; call(G.half2_3779, undefined, t205129, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_3798, undefined, t205128, uint32_t(4)); });
(void)({ const Value t205130[] = {P14_87388, Value(143.0)}; call(G.hat2_3800, undefined, t205130, uint32_t(2)); });
(void)({ const Value t205131 = P14_87388; ({ const Value t205132[] = {({ const Value t205133[] = {TX(10742)}; call(G.half2_3779, undefined, t205133, uint32_t(1)); }), TX(10743)}; invoke(t205131, NM(181), SITE(131857), t205132, uint32_t(2)); }); });
(void)({ const Value t205134 = P14_87388; ({ const Value t205135[] = {({ const Value t205136[] = {TX(10742)}; call(G.half2_3779, undefined, t205136, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t205134, NM(236), SITE(131858), t205135, uint32_t(4)); }); });
(void)({ const Value t205137 = P14_87388; ({ const Value t205138[] = {({ const Value t205139[] = {TX(10744)}; call(G.shut_3781, undefined, t205139, uint32_t(1)); }), TX(1424)}; invoke(t205137, NM(96), SITE(131859), t205138, uint32_t(2)); }); });
(void)({ const Value t205140 = P14_87388; ({ const Value t205141[] = {({ const Value t205142[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov2_3783, undefined, t205142, uint32_t(3)); }), TX(1423)}; invoke(t205140, NM(96), SITE(131860), t205141, uint32_t(2)); }); });
for (Walk t205143(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t205143.next();) { const Value t205144 = listOf(t205143.now()); Value x_87390 = element(t205144, 0.0); Value y_87391 = element(t205144, 1.0);
{
(void)({ const Value t205145 = P14_87388; ({ const Value t205146[] = {({ const Value t205147[] = {x_87390, y_87391, Value(5.0)}; call(G.ov2_3783, undefined, t205147, uint32_t(3)); }), TX(1423)}; invoke(t205145, NM(181), SITE(131861), t205146, uint32_t(2)); }); });
(void)({ const Value t205148 = P14_87388; ({ const Value t205149[] = {({ const Value t205150[] = {x_87390, y_87391, Value(5.0)}; call(G.ov2_3783, undefined, t205150, uint32_t(3)); }), Value((num(y_87391) - 5.0)), add(y_87391, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t205148, NM(236), SITE(131862), t205149, uint32_t(4)); }); });
(void)({ const Value t205151 = P14_87388; ({ const Value t205152[] = {({ const Value t205153[] = {x_87390, y_87391, Value(5.0)}; call(G.ov2_3783, undefined, t205153, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t205151, NM(183), SITE(131863), t205152, uint32_t(4)); }); });
(void)({ const Value t205154 = P14_87388; ({ const Value t205155[] = {({ const Value t205156[] = {x_87390, Value((num(y_87391) - 0.3)), Value(3.6)}; call(G.ov2_3783, undefined, t205156, uint32_t(3)); }), TX(1424)}; invoke(t205154, NM(181), SITE(131864), t205155, uint32_t(2)); }); });
(void)({ const Value t205157 = P14_87388; ({ const Value t205158[] = {({ const Value t205159[] = {x_87390, Value((num(y_87391) - 0.3)), Value(3.6)}; call(G.ov2_3783, undefined, t205159, uint32_t(3)); }), Value(0.4), TX(2531), Value(0.8)}; invoke(t205157, NM(183), SITE(131865), t205158, uint32_t(4)); }); });
}
}
(void)({ const Value t205160[] = {P14_87388, Value(32.2), Value(15.4)}; call(G.tread_3804, undefined, t205160, uint32_t(3)); });
(void)({ const Value t205161 = P14_87388; ({ const Value t205162[] = {TX(10745), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t205161, NM(1804), SITE(131866), t205162, uint32_t(4)); }); });
Value g_87389 = ({ const Value t205163[] = {TX(10746)}; call(G.half2_3779, undefined, t205163, uint32_t(1)); });
(void)({ const Value t205164 = P14_87388; ({ const Value t205165[] = {g_87389}; invoke(t205164, NM(181), SITE(131867), t205165, uint32_t(1)); }); });
(void)({ const Value t205166 = P14_87388; ({ const Value t205167[] = {g_87389, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.4), TX(1766), Value(0.15)}), listed({Value(0.8), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205166, NM(236), SITE(131868), t205167, uint32_t(4)); }); });
(void)({ const Value t205168 = P14_87388; ({ const Value t205169[] = {g_87389, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.25), TX(1766), Value(0.0)}), listed({Value(0.4), TX(1355), Value(0.35)}), listed({Value(0.55), TX(1766), Value(0.0)}), listed({Value(0.75), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t205168, NM(1803), SITE(131869), t205169, uint32_t(4)); }); });
(void)({ const Value t205170 = P14_87388; ({ const Value t205171[] = {g_87389, Value(0.45), TX(2505), Value(0.8)}; invoke(t205170, NM(183), SITE(131870), t205171, uint32_t(4)); }); });
(void)({ const Value t205172 = P14_87388; ({ const Value t205173[] = {({ const Value t205174[] = {TX(10747)}; call(G.half2_3779, undefined, t205174, uint32_t(1)); }), TX(1423)}; invoke(t205172, NM(181), SITE(131871), t205173, uint32_t(2)); }); });
(void)({ const Value t205175 = P14_87388; ({ const Value t205176[] = {({ const Value t205177[] = {TX(10748)}; call(G.arch2_3780, undefined, t205177, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.5)}; invoke(t205175, NM(183), SITE(131872), t205176, uint32_t(4)); }); });
(void)({ const Value t205178 = P14_87388; ({ const Value t205179[] = {({ const Value t205180[] = {TX(10749)}; call(G.shut_3781, undefined, t205180, uint32_t(1)); }), TX(1423)}; invoke(t205178, NM(96), SITE(131873), t205179, uint32_t(2)); }); });
(void)({ const Value t205181 = P14_87388; ({ const Value t205182[] = {TX(10750), Value(0.3), TX(1424), Value(0.6)}; invoke(t205181, NM(1804), SITE(131874), t205182, uint32_t(4)); }); });
(void)({ const Value t205183 = P14_87388; ({ const Value t205184[] = {({ const Value t205185[] = {TX(10751)}; call(G.half2_3779, undefined, t205185, uint32_t(1)); }), TX(10743)}; invoke(t205183, NM(181), SITE(131875), t205184, uint32_t(2)); }); });
(void)({ const Value t205186 = P14_87388; ({ const Value t205187[] = {({ const Value t205188[] = {TX(10751)}; call(G.half2_3779, undefined, t205188, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205186, NM(236), SITE(131876), t205187, uint32_t(4)); }); });
(void)({ const Value t205189 = P14_87388; ({ const Value t205190[] = {({ const Value t205191[] = {TX(10751)}; call(G.half2_3779, undefined, t205191, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205189, NM(183), SITE(131877), t205190, uint32_t(4)); }); });
(void)({ const Value t205192[] = {P14_87388, ({ const Value t205193[] = {TX(10752)}; call(G.run4_3782, undefined, t205193, uint32_t(1)); }), Value(1.2), TX(1423)}; call(G.tube6_3805, undefined, t205192, uint32_t(4)); });
(void)({ const Value t205194 = P14_87388; ({ const Value t205195[] = {({ const Value t205196[] = {TX(10753)}; call(G.run4_3782, undefined, t205196, uint32_t(1)); }), Value(1.6), TX(1423), Value(1.0)}; invoke(t205194, NM(1804), SITE(131878), t205195, uint32_t(4)); }); });
(void)({ const Value t205197 = P14_87388; ({ const Value t205198[] = {({ const Value t205199[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3783, undefined, t205199, uint32_t(3)); }), TX(1423)}; invoke(t205197, NM(96), SITE(131879), t205198, uint32_t(2)); }); });
(void)({ const Value t205200 = P14_87388; ({ const Value t205201[] = {({ const Value t205202[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3783, undefined, t205202, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205200, NM(1805), SITE(131880), t205201, uint32_t(4)); }); });
(void)({ const Value t205203 = P14_87388; ({ const Value t205204[] = {TX(1857), ({ const Value t205205[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov2_3783, undefined, t205205, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t205203, NM(257), SITE(131881), t205204, uint32_t(3)); }); });
(void)({ const Value t205206 = P14_87388; ({ const Value t205207[] = {({ const Value t205208[] = {TX(10754)}; call(G.half2_3779, undefined, t205208, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t205206, NM(236), SITE(131882), t205207, uint32_t(4)); }); });
(void)({ const Value t205209 = P14_87388; ({ const Value t205210[] = {TX(46), ({ const Value t205211[] = {TX(10755)}; call(G.shut_3781, undefined, t205211, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t205209, NM(257), SITE(131883), t205210, uint32_t(3)); }); });
(void)({ const Value t205212 = P14_87388; ({ const Value t205213[] = {TX(10756), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t205212, NM(183), SITE(131884), t205213, uint32_t(4)); }); });
(void)({ const Value t205214 = P14_87388; ({ const Value t205215[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t205214, NM(573), SITE(131885), t205215, uint32_t(4)); }); });
return undefined;
}
// rear 123724
Value w14905(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87617 = c[0]; 
Value D9_87618 = ({ const Value t206621[] = {G.B10_3842}; call(G.sym_3830, undefined, t206621, uint32_t(1)); });
(void)({ const Value t206622 = P14_87617; ({ const Value t206623[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t206622, NM(539), SITE(132370), t206623, uint32_t(3)); }); });
(void)({ const Value t206624[] = {P14_87617, Value(124.0), Value(14.0), Value(33.0)}; call(G.under7_3836, undefined, t206624, uint32_t(4)); });
(void)({ const Value t206625 = P14_87617; ({ const Value t206626[] = {D9_87618}; invoke(t206625, NM(181), SITE(132371), t206626, uint32_t(1)); }); });
(void)({ const Value t206627[] = {P14_87617, D9_87618, Value(87.0), Value(25.0), Value(144.0)}; call(G.round11_3834, undefined, t206627, uint32_t(5)); });
(void)({ const Value t206628[] = {P14_87617, D9_87618, Value(57.0), Value(62.6), Value(65.4), TX(1355), Value(0.55)}; call(G.band4_3835, undefined, t206628, uint32_t(7)); });
(void)({ const Value t206629[] = {P14_87617, D9_87618, Value(34.0), Value(46.0), Value(58.0), TX(1416), Value(0.4)}; call(G.band4_3835, undefined, t206629, uint32_t(7)); });
(void)({ const Value t206630[] = {P14_87617, TX(11004), TX(11005), Value(104.0), Value(136.0), listed({listed({Value(34.0), Value(111.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(124.0), Value(22.0), Value(10.0)})})}; call(G.pane6_3837, undefined, t206630, uint32_t(6)); });
(void)({ const Value t206631 = P14_87617; ({ const Value t206632[] = {TX(11006), Value(0.4), TX(2505), Value(0.3)}; invoke(t206631, NM(1804), SITE(132372), t206632, uint32_t(4)); }); });
(void)({ const Value t206633 = P14_87617; ({ const Value t206634[] = {TX(11007), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.4), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t206633, NM(236), SITE(132373), t206634, uint32_t(4)); }); });
(void)({ const Value t206635 = P14_87617; ({ const Value t206636[] = {TX(11008), Value(0.5), TX(2505), Value(0.55)}; invoke(t206635, NM(183), SITE(132374), t206636, uint32_t(4)); }); });
(void)({ const Value t206637 = P14_87617; ({ const Value t206638[] = {TX(11009), Value(0.55), TX(2505), Value(0.85)}; invoke(t206637, NM(1804), SITE(132375), t206638, uint32_t(4)); }); });
(void)({ const Value t206639 = P14_87617; ({ const Value t206640[] = {TX(11010), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.5), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.22)})})}; invoke(t206639, NM(1805), SITE(132376), t206640, uint32_t(4)); }); });
(void)({ const Value t206641 = P14_87617; ({ const Value t206642[] = {({ const Value t206643[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_3832, undefined, t206643, uint32_t(3)); }), TX(1416)}; invoke(t206641, NM(181), SITE(132377), t206642, uint32_t(2)); }); });
(void)({ const Value t206644 = P14_87617; ({ const Value t206645[] = {({ const Value t206646[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_3832, undefined, t206646, uint32_t(3)); }), TX(2549)}; invoke(t206644, NM(181), SITE(132378), t206645, uint32_t(2)); }); });
(void)({ const Value t206647 = P14_87617; ({ const Value t206648[] = {TX(11011), Value(0.9), TX(1424)}; invoke(t206647, NM(183), SITE(132379), t206648, uint32_t(3)); }); });
(void)({ const Value t206649 = P14_87617; ({ const Value t206650[] = {TX(11012), Value(0.7), TX(1424), Value(0.9)}; invoke(t206649, NM(183), SITE(132380), t206650, uint32_t(4)); }); });
(void)({ const Value t206651 = P14_87617; ({ const Value t206652[] = {({ const Value t206653[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_3832, undefined, t206653, uint32_t(4)); }), TX(1424)}; invoke(t206651, NM(181), SITE(132381), t206652, uint32_t(2)); }); });
Value L3_87619 = TX(11013);
(void)({ const Value t206654 = P14_87617; ({ const Value t206655[] = {L3_87619, TX(1424)}; invoke(t206654, NM(96), SITE(132382), t206655, uint32_t(2)); }); });
(void)({ const Value t206656 = P14_87617; ({ const Value t206657[] = {TX(46), TX(11014), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t206656, NM(257), SITE(132383), t206657, uint32_t(3)); }); });
Value C5_87620 = TX(11015);
(void)({ const Value t206658 = P14_87617; ({ const Value t206659[] = {C5_87620, TX(1596)}; invoke(t206658, NM(96), SITE(132384), t206659, uint32_t(2)); }); });
(void)({ const Value t206660 = P14_87617; ({ const Value t206661[] = {TX(1857), TX(11016), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t206660, NM(257), SITE(132385), t206661, uint32_t(3)); }); });
(void)({ const Value t206662 = P14_87617; ({ const Value t206663[] = {TX(2524), TX(11017)}; invoke(t206662, NM(257), SITE(132386), t206663, uint32_t(2)); }); });
(void)({ const Value t206664 = P14_87617; ({ const Value t206665[] = {({ const Value t206666[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_3832, undefined, t206666, uint32_t(3)); }), TX(1426), Value(0.6)}; invoke(t206664, NM(96), SITE(132387), t206665, uint32_t(3)); }); });
(void)({ const Value t206667 = P14_87617; ({ const Value t206668[] = {({ const Value t206669[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_3832, undefined, t206669, uint32_t(3)); }), TX(2532), Value(0.5)}; invoke(t206667, NM(96), SITE(132388), t206668, uint32_t(3)); }); });
(void)({ const Value t206670 = P14_87617; ({ const Value t206671[] = {C5_87620, Value(0.4), TX(8813), Value(0.9)}; invoke(t206670, NM(1804), SITE(132389), t206671, uint32_t(4)); }); });
(void)({ const Value t206672 = P14_87617; ({ const Value t206673[] = {({ const Value t206674[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_3832, undefined, t206674, uint32_t(3)); }), Value(0.5), TX(8813), Value(0.9)}; invoke(t206672, NM(1804), SITE(132390), t206673, uint32_t(4)); }); });
(void)({ const Value t206675 = P14_87617; ({ const Value t206676[] = {({ const Value t206677[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_3832, undefined, t206677, uint32_t(3)); }), TX(8813), Value(0.35)}; invoke(t206675, NM(96), SITE(132391), t206676, uint32_t(3)); }); });
(void)({ const Value t206678 = P14_87617; ({ const Value t206679[] = {({ const Value t206680[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_3832, undefined, t206680, uint32_t(3)); }), Value(0.5), TX(8813), Value(0.8)}; invoke(t206678, NM(1804), SITE(132392), t206679, uint32_t(4)); }); });
(void)({ const Value t206681 = P14_87617; ({ const Value t206682[] = {({ const Value t206683[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_3832, undefined, t206683, uint32_t(3)); }), TX(8813), Value(0.3)}; invoke(t206681, NM(96), SITE(132393), t206682, uint32_t(3)); }); });
(void)({ const Value t206684 = P14_87617; ({ const Value t206685[] = {L3_87619, Value(0.5), TX(2505), Value(0.8)}; invoke(t206684, NM(1804), SITE(132394), t206685, uint32_t(4)); }); });
(void)({ const Value t206686 = P14_87617; ({ const Value t206687[] = {TX(11018), Value(0.5), TX(2505), Value(0.75)}; invoke(t206686, NM(1804), SITE(132395), t206687, uint32_t(4)); }); });
Value N8_87621 = TX(11019);
(void)({ const Value t206688 = P14_87617; ({ const Value t206689[] = {N8_87621, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.8), TX(1416), Value(0.75)}), listed({Value(1.0), TX(1766), Value(0.85)})})}; invoke(t206688, NM(236), SITE(132396), t206689, uint32_t(4)); }); });
(void)({ const Value t206690 = P14_87617; ({ const Value t206691[] = {N8_87621, Value(0.4), TX(2505), Value(0.5)}; invoke(t206690, NM(183), SITE(132397), t206691, uint32_t(4)); }); });
(void)({ const Value t206692 = P14_87617; ({ const Value t206693[] = {({ const Value t206694[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box7_3833, undefined, t206694, uint32_t(5)); }), TX(1424)}; invoke(t206692, NM(181), SITE(132398), t206693, uint32_t(2)); }); });
(void)({ const Value t206695 = P14_87617; ({ const Value t206696[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t206695, NM(573), SITE(132399), t206696, uint32_t(4)); }); });
(void)({ const Value t206697 = P14_87617; ({ const Value t206698[] = {TX(11020), TX(1424)}; invoke(t206697, NM(181), SITE(132400), t206698, uint32_t(2)); }); });
(void)({ const Value t206699 = P14_87617; ({ const Value t206700[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t206699, NM(743), SITE(132401), t206700, uint32_t(5)); }); });
(void)({ const Value t206701 = P14_87617; ({ const Value t206702[] = {TX(11021), Value(0.5), TX(2505), Value(0.6)}; invoke(t206701, NM(1804), SITE(132402), t206702, uint32_t(4)); }); });
Value G16_87622 = TX(11022);
(void)({ const Value t206703 = P14_87617; ({ const Value t206704[] = {G16_87622}; invoke(t206703, NM(181), SITE(132403), t206704, uint32_t(1)); }); });
(void)({ const Value t206705 = P14_87617; ({ const Value t206706[] = {G16_87622, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.6), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t206705, NM(236), SITE(132404), t206706, uint32_t(4)); }); });
(void)({ const Value t206707 = P14_87617; ({ const Value t206708[] = {TX(11023), Value(0.5), TX(2505), Value(0.8)}; invoke(t206707, NM(183), SITE(132405), t206708, uint32_t(4)); }); });
(void)({ const Value t206709 = P14_87617; ({ const Value t206710[] = {TX(1421), TX(11024)}; invoke(t206709, NM(257), SITE(132406), t206710, uint32_t(2)); }); });
if (!truthy(get(get(P14_87617, NM(112), SITE(132407)), NM(978), SITE(132408)))) {
{
Value U2_87623 = TX(11025);
(void)({ const Value t206711 = P14_87617; ({ const Value t206712[] = {U2_87623}; invoke(t206711, NM(96), SITE(132409), t206712, uint32_t(1)); }); });
(void)({ const Value t206713 = P14_87617; ({ const Value t206714[] = {TX(11025), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.45), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t206713, NM(1803), SITE(132410), t206714, uint32_t(4)); }); });
(void)({ const Value t206715 = P14_87617; ({ const Value t206716[] = {TX(11026), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.45), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t206715, NM(1803), SITE(132411), t206716, uint32_t(4)); }); });
(void)({ const Value t206717 = P14_87617; ({ const Value t206718[] = {U2_87623, Value(0.4), TX(2505), Value(0.6)}; invoke(t206717, NM(1804), SITE(132412), t206718, uint32_t(4)); }); });
Value W8_87624 = TX(11027);
(void)({ const Value t206719 = P14_87617; ({ const Value t206720[] = {W8_87624}; invoke(t206719, NM(181), SITE(132413), t206720, uint32_t(1)); }); });
(void)({ const Value t206721 = P14_87617; ({ const Value t206722[] = {W8_87624, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t206721, NM(236), SITE(132414), t206722, uint32_t(4)); }); });
(void)({ const Value t206723 = P14_87617; ({ const Value t206724[] = {W8_87624, Value(0.4), TX(2505), Value(0.6)}; invoke(t206723, NM(183), SITE(132415), t206724, uint32_t(4)); }); });
}
}
return undefined;
}
// mesh2 126877
Value w15043(const Call& c) { (void)c;     Value P14_88392 = c[0]; Value x02_88393 = c[1]; Value x12_88394 = c[2]; Value y02_88395 = c[3]; Value y12_88396 = c[4]; Value t211995 = c[5]; if (t211995.undef()) t211995 = Value(3.0); Value n3_88397 = t211995; Value t211996 = c[6]; if (t211996.undef()) t211996 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_88398 = t211996; Value t211997 = c[7]; if (t211997.undef()) t211997 = Value(0.55); Value a2_88399 = t211997; 
{ Box* x_88400 = box(Value((num(x02_88393) - (num(y12_88396) - num(y02_88395)))));
for (bool t211998 = false;; t211998 = true) { if (t211998) { x_88400 = box(x_88400->v); (void)(x_88400->v = add(x_88400->v, n3_88397));
 } if (!less(x_88400->v, x12_88394, 0)) break;
{

(void)f15044(y02_88395, y12_88396, x02_88393, x_88400, y12_88396, y02_88395, x12_88394, P14_88392, col_88398, a2_88399);
(void)f15044(y12_88396, y02_88395, x02_88393, x_88400, y12_88396, y02_88395, x12_88394, P14_88392, col_88398, a2_88399);
}
} }
return undefined;
}
// scales 126902
Value w15046(const Call& c) { (void)c;     Value P14_88413 = c[0]; Value d_88414 = c[1]; Value x02_88415 = c[2]; Value x12_88416 = c[3]; Value y02_88417 = c[4]; Value y12_88418 = c[5]; Value w_88419 = c[6]; Value h4_88420 = c[7]; Value col_88421 = c[8]; Value t212014 = c[9]; if (t212014.undef()) t212014 = Value(0.8); Value a2_88422 = t212014; 
Value c2_88423 = get(P14_88413, NM(128), SITE(134500));
(void)({ const Value t212015 = c2_88423; invoke(t212015, NM(31), SITE(134501), nullptr, uint32_t(0)); });
(void)({ const Value t212016 = c2_88423; ({ const Value t212017[] = {({ const Value t212018[] = {d_88414}; construct(global(NM(369), SITE(134502)), t212018, uint32_t(1)); })}; invoke(t212016, NM(290), SITE(134503), t212017, uint32_t(1)); }); });
{ Value y_88424 = y02_88417; double i_88425 = 0.0;
for (; less(y_88424, y12_88418, 0); (void)(y_88424 = add(y_88424, h4_88420)), (i_88425 = (i_88425 + 1.0))) {
{ Value x_88426 = Value((num(x02_88415) - ((Jmod(i_88425, 2.0) * num(w_88419)) / 2.0)));
for (; less(x_88426, x12_88416, 0); (void)(x_88426 = add(x_88426, w_88419))) {
(void)({ const Value t212021 = P14_88413; ({ const Value t212022[] = {glue({TX(1643), x_88426, TX(1), ({ Value t212023 = y_88424; add(t212023, Value((num(h4_88420) * 0.5))); }), TX(8817), ({ Value t212024 = x_88426; add(t212024, Value((num(w_88419) * 0.5))); }), TX(1), Value(({ Value t212025 = y_88424; (num(t212025) - (num(h4_88420) * 0.55)); })), TX(197), add(x_88426, w_88419), TX(1), ({ Value t212026 = y_88424; add(t212026, Value((num(h4_88420) * 0.5))); })}), Value(0.55), col_88421, a2_88422}; invoke(t212021, NM(183), SITE(134504), t212022, uint32_t(4)); }); });
} }
} }
(void)({ const Value t212027 = c2_88423; invoke(t212027, NM(38), SITE(134505), nullptr, uint32_t(0)); });
return undefined;
}
// bonnet 127713
Value w15072(const Call& c) { (void)c;     Value P14_88630 = c[0]; 
Value N8_88631 = TX(12429);
(void)({ const Value t213478 = P14_88630; ({ const Value t213479[] = {N8_88631, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t213478, NM(236), SITE(135080), t213479, uint32_t(4)); }); });
(void)({ const Value t213480 = P14_88630; ({ const Value t213481[] = {TX(12430), Value(0.4), TX(2505), Value(0.6)}; invoke(t213480, NM(183), SITE(135081), t213481, uint32_t(4)); }); });
(void)({ const Value t213482 = P14_88630; ({ const Value t213483[] = {TX(12431), Value(0.5), TX(1416), Value(0.5)}; invoke(t213482, NM(183), SITE(135082), t213483, uint32_t(4)); }); });
for (Walk t213484(listed({Value(14.6), Value(35.4)})); t213484.next();) { Value x_88632 = t213484.now();
{
Value V3_88633 = glue({TX(1643), Value((num(x_88632) - 6.4)), TX(12271), add(x_88632, Value(6.4)), TX(12271), add(x_88632, Value(7.6)), TX(12173), Value((num(x_88632) - 7.6)), TX(12174)});
(void)({ const Value t213485 = P14_88630; ({ const Value t213486[] = {V3_88633, TX(1416)}; invoke(t213485, NM(181), SITE(135083), t213486, uint32_t(2)); }); });
(void)({ const Value t213487 = P14_88630; ({ const Value t213488[] = {glue({TX(1643), Value((num(x_88632) - 6.0)), TX(12432), add(x_88632, Value(6.0)), TX(12432), add(x_88632, Value(7.0)), TX(12173), Value((num(x_88632) - 7.0)), TX(12174)}), TX(1424)}; invoke(t213487, NM(181), SITE(135084), t213488, uint32_t(2)); }); });
}
}
(void)({ const Value t213489 = P14_88630; ({ const Value t213490[] = {TX(12433), TX(1424), Value(0.85)}; invoke(t213489, NM(181), SITE(135085), t213490, uint32_t(3)); }); });
(void)({ const Value t213491 = P14_88630; ({ const Value t213492[] = {TX(12434), Value(0.9), TX(1424), Value(0.95)}; invoke(t213491, NM(183), SITE(135086), t213492, uint32_t(4)); }); });
return undefined;
}
// swell 130400
Value w15168(const Call& c) { (void)c;     Value P14_89288 = c[0]; Value x02_89289 = c[1]; Value x12_89290 = c[2]; Value y02_89291 = c[3]; Value y12_89292 = c[4]; Value h4_89293 = c[5]; Value t218501 = c[6]; if (t218501.undef()) t218501 = Value(8.0); Value s2_89294 = t218501; Value t218502 = c[7]; if (t218502.undef()) t218502 = Value(object()); Value o_89295 = t218502; 
(void)({ Value t218504; t218504 = ({ const Value t218505 = get(get(P14_89288, NM(112), SITE(136877)), NM(381), SITE(136878)); if (t218505.none()) goto L218503; ({ const Value t218506[] = {({ Obj* t218507 = object(7); t218507->put(NM(222), x02_89289); t218507->put(NM(223), x12_89290); t218507->put(NM(224), y02_89291); t218507->put(NM(225), y12_89292); t218507->put(NM(182), h4_89293); t218507->put(NM(77), s2_89294); copyInto(t218507, o_89295); Value{t218507}; })}; invoke(t218505, NM(2), SITE(136879), t218506, uint32_t(1)); }); }); L218503: t218504; });
return undefined;
}
// draw 130825
Value w15232(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89639 = c[0]; Value L3_89640 = c[1]; Value X_89641 = c[2]; 
const Value t219262 = listOf(({ const Value t219261[] = {P14_89639, L3_89640, X_89641, made(SHAPE(2086), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_3953, undefined, t219261, uint32_t(4)); })); Value x_89642 = element(t219262, 0.0); Value y_89643 = element(t219262, 1.0);
(void)({ const Value t219263[] = {P14_89639, ({ const Value t219264[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_89643) - 3.0)), Value(0.0)}; call(G.two5_3962, undefined, t219264, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_3955, undefined, t219263, uint32_t(4)); });
(void)({ const Value t219265 = P14_89639; ({ const Value t219266[] = {glue({TX(2527), ({ const Value t219267[] = {Value((num(L3_89640) * 0.13))}; call(G.N5_3949, undefined, t219267, uint32_t(1)); }), TX(13370), ({ const Value t219268[] = {Value((num(L3_89640) * 0.13))}; call(G.N5_3949, undefined, t219268, uint32_t(1)); }), TX(12497), ({ const Value t219269[] = {Value((num(y_89643) - 4.0))}; call(G.N5_3949, undefined, t219269, uint32_t(1)); }), TX(2530), ({ const Value t219270[] = {Value((num(y_89643) - 4.0))}; call(G.N5_3949, undefined, t219270, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.7)}; invoke(t219265, NM(1804), SITE(137016), t219266, uint32_t(4)); }); });
Value q2_89644 = ({ const Value t219271[] = {Value((num(L3_89640) - 40.0))}; call(X_89641, undefined, t219271, uint32_t(1)); });
(void)({ const Value t219272[] = {P14_89639, Value((num(q2_89644) * 0.52)), Value((num(q2_89644) * 0.9)), Value((num(L3_89640) - 76.0)), Value((num(L3_89640) - 44.0))}; call(G.lid4_3960, undefined, t219272, uint32_t(5)); });
(void)({ x_89642; undefined; });
return undefined;
}
// d 130866
Value f15238(double e_89679, double w_89680, Value k_89681, double o_89682, Value P14_89670, double b_89676, double c2_89677, Value L3_89671, double a2_89675, double y_89673) { Globals& G = *now_; 
return ({ const Value t219368 = P14_89670; ({ const Value t219369[] = {glue({TX(1643), ({ const Value t219370[] = {Value((b_89676 - e_89679))}; call(G.N5_3949, undefined, t219370, uint32_t(1)); }), TX(8819), ({ const Value t219371[] = {Value(((((b_89676 + c2_89677) / 2.0) + 1.0) - e_89679))}; call(G.N5_3949, undefined, t219371, uint32_t(1)); }), TX(1), ({ const Value t219372[] = {Value((num(L3_89671) * 0.45))}; call(G.N5_3949, undefined, t219372, uint32_t(1)); }), TX(197), ({ const Value t219373[] = {Value((c2_89677 - e_89679))}; call(G.N5_3949, undefined, t219373, uint32_t(1)); }), TX(1), ({ const Value t219374[] = {Value(((num(L3_89671) - 36.0) - e_89679))}; call(G.N5_3949, undefined, t219374, uint32_t(1)); }), TX(2502), ({ const Value t219375[] = {Value(((a2_89675 - 1.4) - e_89679))}; call(G.N5_3949, undefined, t219375, uint32_t(1)); }), TX(1), ({ const Value t219376[] = {Value(((num(L3_89671) - 35.0) - e_89679))}; call(G.N5_3949, undefined, t219376, uint32_t(1)); }), TX(2502), ({ const Value t219377[] = {Value(((a2_89675 - 2.0) - e_89679))}; call(G.N5_3949, undefined, t219377, uint32_t(1)); }), TX(1), ({ const Value t219378[] = {Value(((y_89673 - 2.0) - e_89679))}; call(G.N5_3949, undefined, t219378, uint32_t(1)); }), TX(8817), ({ const Value t219379[] = {Value((a2_89675 * 0.5))}; call(G.N5_3949, undefined, t219379, uint32_t(1)); }), TX(1), ({ const Value t219380[] = {Value((y_89673 - e_89679))}; call(G.N5_3949, undefined, t219380, uint32_t(1)); }), TX(2557), ({ const Value t219381[] = {Value((y_89673 - e_89679))}; call(G.N5_3949, undefined, t219381, uint32_t(1)); })}), Value(w_89680), k_89681, Value(o_89682)}; invoke(t219368, NM(1804), SITE(137038), t219369, uint32_t(4)); }); });
}
// r 131072
Value f15276(Value z_89817, Value x02_89809, Value y02_89811, Value x12_89810, Value y12_89812) { 
return listed({listed({x02_89809, y02_89811, z_89817}), listed({x12_89810, y02_89811, z_89817}), listed({x12_89810, y12_89812, z_89817}), listed({x02_89809, y12_89812, z_89817})});
}
// paint 131993
Value w15393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_90243 = c[0]; Value q2_90244 = c[1]; 
Value c2_90245 = get(self, NM(128), SITE(138112)); double px3_90246 = (num(get(q2_90244, NM(1818), SITE(138113))) * 1.1); double size2_90247 = (((px3_90246 > 520.0) && !truthy(get(q2_90244, NM(523), SITE(138114)))) ? 1024.0 : ((px3_90246 > 220.0) ? 512.0 : ((px3_90246 > 90.0) ? 256.0 : 128.0))); Value old3_90248 = get(get(K_90243, NM(128), SITE(138115)), NM(1497), SITE(138116));
if (((!truthy(get(q2_90244, NM(122), SITE(138117))) || less(get(get(q2_90244, NM(122), SITE(138118)), NM(4), SITE(138119)), Value(size2_90247), 0)) || less(get(get(q2_90244, NM(122), SITE(138120)), NM(4), SITE(138121)), Value((size2_90247 * 2.0)), 1))) {
{
if (truthy(get(q2_90244, NM(122), SITE(138122)))) {
(void)({ const Value t220663 = get(self, NM(470), SITE(138123)); ({ const Value t220664[] = {get(q2_90244, NM(122), SITE(138124))}; invoke(t220663, NM(2), SITE(138125), t220664, uint32_t(1)); }); });
}
(void)({ const Value t220667 = ({ const Value t220665 = self; ({ const Value t220666[] = {Value(size2_90247)}; invoke(t220665, NM(1166), SITE(138126), t220666, uint32_t(1)); }); }); set(q2_90244, NM(122), t220667, SITE(138127)); t220667; });
}
}
Value S37_90249 = get(get(q2_90244, NM(122), SITE(138128)), NM(4), SITE(138129)); double M7_90250 = (num(S37_90249) / ({ Value t220669 = get(q2_90244, NM(299), SITE(138130)); Jmax(num(t220669), num(({ Value t220668 = get(q2_90244, NM(635), SITE(138131)); add(t220668, get(q2_90244, NM(764), SITE(138132))); }))); })); Value z_90251 = ({ const Value t220670 = get(q2_90244, NM(1759), SITE(138133)); !t220670.none() ? t220670 : get(q2_90244, NM(108), SITE(138134)); }); Value X_90252 = ({ const Value t220671 = get(q2_90244, NM(1758), SITE(138135)); !t220671.none() ? t220671 : get(q2_90244, NM(83), SITE(138136)); }); double m3_90253 = ({ Value t220673 = get(K_90243, NM(181), SITE(138137)); (num(t220673) / num(add(z_90251, ({ const Value t220672 = get(K_90243, NM(285), SITE(138138)); truthy(t220672) ? t220672 : Value(0.0); })))); }); double k_90254 = (M7_90250 / m3_90253); Value C5_90255 = get(K_90243, NM(128), SITE(138139));
double L3_90256 = Jmax(Jmax(512.0, num(get(old3_90248, NM(27), SITE(138140)))), size2_90247);
if (!equal(get(old3_90248, NM(27), SITE(138141)), Value(L3_90256))) {
(void)({ const double t220675 = ({ const double t220674 = L3_90256; set(old3_90248, NM(40), Value(t220674), SITE(138142)); t220674; }); set(old3_90248, NM(27), Value(t220675), SITE(138143)); t220675; });
}
double u_90257 = (truthy(get(q2_90244, NM(523), SITE(138147))) ? k_90254 : Jmin(k_90254, Jmax(1.0, ({ double t220677 = (num(({ const Value t220676 = get(global(NM(1111), SITE(138144)), NM(1112), SITE(138145)); truthy(t220676) ? t220676 : Value(2.0); })) * num(S37_90249)); (t220677 / Jmax(1.0, num(get(q2_90244, NM(1818), SITE(138146))))); }))));
(void)({ const Value t220678 = C5_90255; invoke(t220678, NM(31), SITE(138148), nullptr, uint32_t(0)); });
(void)({ const Value t220679 = C5_90255; ({ const Value t220680[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t220679, NM(1039), SITE(138149), t220680, uint32_t(6)); }); });
(void)({ const Value t220681 = C5_90255; ({ const Value t220682[] = {Value(0.0), Value(0.0), S37_90249, S37_90249}; invoke(t220681, NM(1770), SITE(138150), t220682, uint32_t(4)); }); });
Value x_90258 = ({ const Value t220683 = K_90243; ({ const Value t220684[] = {X_90252, z_90251}; invoke(t220683, NM(296), SITE(138151), t220684, uint32_t(2)); }); }); Value y_90259 = ({ const Value t220685 = K_90243; ({ const Value t220686[] = {({ const Value t220687[] = {K_90243, X_90252}; call(G.A__4019, undefined, t220687, uint32_t(2)); }), z_90251}; invoke(t220685, NM(297), SITE(138152), t220686, uint32_t(2)); }); });
(void)({ const Value t220688 = C5_90255; ({ const Value t220689[] = {Value(u_90257), Value(0.0), Value(0.0), Value(u_90257), Value(({ double t220690 = (num(S37_90249) / 2.0); (t220690 - (num(x_90258) * u_90257)); })), Value(({ double t220691 = (num(S37_90249) - (num(get(q2_90244, NM(764), SITE(138153))) * M7_90250)); (t220691 - (num(y_90259) * u_90257)); }))}; invoke(t220688, NM(1039), SITE(138154), t220689, uint32_t(6)); }); });
double r_90260 = (k_90254 / u_90257); const Value t220692 = K_90243; needObject(t220692); Value f3_90261 = get(t220692, NM(181), SITE(138155)); Value PX_90262 = get(t220692, NM(296), SITE(138156)); Value PY_90263 = get(t220692, NM(297), SITE(138157));
(void)({ const double t220693 = r_90260; set(G.FINE_861, NM(235), Value(t220693), SITE(138158)); t220693; });
(void)({ const double t220694 = (num(f3_90261) * r_90260); set(K_90243, NM(181), Value(t220694), SITE(138159)); t220694; });
(void)({ const Value t220695 = Value(function(w15394, "", 2, {x_90258, PX_90262, Value(r_90260)}, 2)); set(K_90243, NM(296), t220695, SITE(138160)); t220695; });
(void)({ const Value t220696 = Value(function(w15395, "", 2, {y_90259, PY_90263, Value(r_90260)}, 2)); set(K_90243, NM(297), t220696, SITE(138161)); t220696; });
{ Finally fin_220697([&] {
(void)({ const double t220698 = 1.0; set(G.FINE_861, NM(235), Value(t220698), SITE(138162)); t220698; });
(void)({ const Value t220699 = f3_90261; set(K_90243, NM(181), t220699, SITE(138163)); t220699; });
(void)({ const Value t220700 = PX_90262; set(K_90243, NM(296), t220700, SITE(138164)); t220700; });
(void)({ const Value t220701 = PY_90263; set(K_90243, NM(297), t220701, SITE(138165)); t220701; });
(void)({ const Value t220702 = C5_90255; invoke(t220702, NM(38), SITE(138166), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t220703 = q2_90244; invoke(t220703, NM(267), SITE(138167), nullptr, uint32_t(0)); });
}
}
(void)({ c2_90245; undefined; });
(void)({ const double t220704 = M7_90250; set(q2_90244, NM(1302), Value(t220704), SITE(138168)); t220704; });
(void)({ const Value t220705 = get(q2_90244, NM(764), SITE(138169)); set(q2_90244, NM(3267), t220705, SITE(138170)); t220705; });
(void)({ const double t220706 = 0.0; set(q2_90244, NM(1136), Value(t220706), SITE(138171)); t220706; });
if (equal(S37_90249, get(old3_90248, NM(27), SITE(138172)))) {
(void)({ const Value t220707 = get(self, NM(312), SITE(138173)); ({ const Value t220708[] = {get(q2_90244, NM(122), SITE(138174)), old3_90248}; invoke(t220707, NM(161), SITE(138175), t220708, uint32_t(2)); }); });
} else {
{
Value o_90268 = get(get(self, NM(128), SITE(138176)), NM(1497), SITE(138177));
if (!equal(get(o_90268, NM(27), SITE(138178)), S37_90249)) {
(void)({ const Value t220710 = ({ const Value t220709 = S37_90249; set(o_90268, NM(40), t220709, SITE(138179)); t220709; }); set(o_90268, NM(27), t220710, SITE(138180)); t220710; });
} else {
(void)({ const Value t220711 = get(self, NM(128), SITE(138181)); ({ const Value t220712[] = {Value(0.0), Value(0.0), S37_90249, S37_90249}; invoke(t220711, NM(1770), SITE(138182), t220712, uint32_t(4)); }); });
}
(void)({ const Value t220713 = get(self, NM(128), SITE(138183)); ({ const Value t220714[] = {old3_90248, Value(0.0), Value(0.0)}; invoke(t220713, NM(46), SITE(138184), t220714, uint32_t(3)); }); });
(void)({ const Value t220715 = get(self, NM(312), SITE(138185)); ({ const Value t220716[] = {get(q2_90244, NM(122), SITE(138186)), o_90268}; invoke(t220715, NM(161), SITE(138187), t220716, uint32_t(2)); }); });
}
}
return undefined;
}
// function 132040
Value w15399(const Call& c) { (void)c;   const Value k_90275 = c.fn->held_()[0];  Value v_90276 = c[0]; 
return Value(Jmin(255.0, (num(v_90276) * num(k_90275))));
}
// function 133547
Value w15531(const Call& c) { (void)c;   const double X_91235 = num(c.fn->held_()[0]);  Value i_91236 = c[0]; 
return Value(((X_91235 > (num(get(i_91236, NM(77), SITE(140189))) - 4.0)) && less(Value(X_91235), add(get(i_91236, NM(75), SITE(140190)), Value(4.0)), 0)));
}
// function 134384
Value w15602(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91490 = c.fn->held_()[0]; const Value st4_91456 = c.fn->held_()[1]; const Value s2_91459 = c.fn->held_()[2];   
return ({ const Value t224286 = get(self, NM(125), SITE(141262)); ({ const Value t224287[] = {self, K_91490, st4_91456, s2_91459}; invoke(t224286, NM(307), SITE(141263), t224287, uint32_t(4)); }); });
}
// gleam 134653
Value w15626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91741 = c[0]; Value y_91742 = c[1]; Value c2_91743 = c[2]; Value a2_91744 = c[3]; 
Value e_91745 = get(self, NM(805), SITE(141611)); double E2_91746 = ({ Value t224639 = element(e_91745, 1.0); (num(t224639) - num(element(y_91742, 1.0))); }); double H6_91747 = ({ Value t224640 = element(p_91741, 1.0); (num(t224640) - num(element(y_91742, 1.0))); });
if (((E2_91746 < 0.2) || (H6_91747 < 0.2))) {
return undefined;
}
double u_91748 = (E2_91746 / (E2_91746 + H6_91747)); double x_91749 = (({ Value t224641 = element(p_91741, 0.0); (num(t224641) - num(element(e_91745, 0.0))); }) * u_91748); double z_91750 = (({ Value t224642 = element(p_91741, 2.0); (num(t224642) - num(element(e_91745, 2.0))); }) * u_91748); double d_91751 = Jhypot(x_91749, z_91750);
if (((d_91751 < 1.0) || (d_91751 > 60.0))) {
return undefined;
}
double r_91752 = (0.55 + (d_91751 * 0.02)); double k_91753 = (1.0 / ({ const double t224643 = d_91751; truthy(t224643) ? t224643 : 1.0; })); double S37_91754 = (0.5 + (d_91751 * 0.075)); Value q2_91755 = listed({add(element(e_91745, 0.0), Value(x_91749)), add(element(y_91742, 1.0), Value(0.02)), add(element(e_91745, 2.0), Value(z_91750))});
for (Walk t224644(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t224644.next();) { const Value t224645 = listOf(t224644.now()); Value t_91756 = element(t224645, 0.0); Value g_91757 = element(t224645, 1.0);
(void)({ const Value t224646 = self; ({ const Value t224647[] = {listed({({ Value t224648 = element(q2_91755, 0.0); add(t224648, Value((((x_91749 * k_91753) * num(t_91756)) * S37_91754))); }), element(q2_91755, 1.0), ({ Value t224649 = element(q2_91755, 2.0); add(t224649, Value((((z_91750 * k_91753) * num(t_91756)) * S37_91754))); })}), Value((r_91752 * 1.25)), c2_91743, Value(({ double t224651 = ((num(a2_91744) * 0.2) * num(g_91757)); (t224651 * (1.0 - num(({ const Value t224650[] = {Value(d_91751), Value(28.0), Value(60.0)}; call(G.ease_223, undefined, t224650, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t224646, NM(826), SITE(141612), t224647, uint32_t(5)); }); });
}
return undefined;
}
// constructor 136620
Value w15794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t227338[] = {call(G.sheet6_4149, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t227338, uint32_t(1), fresh); });
(void)({ Value t227340 = get(self, NM(77), SITE(143054)); ({ const Value t227339 = Value(function(w15795, "", 0, {}, 2)); set(t227340, NM(2462), t227339, SITE(143055)); t227339; }); });
return self;
}
// constructor 136989
Value w15840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227921 = ({ const Value t227920[] = {Value((G.N6_4172 * 6.0))}; construct(global(NM(510), SITE(143680)), t227920, uint32_t(1)); }); set(self, NM(862), t227921, SITE(143681)); t227921; });
(void)({ const double t227922 = 0.0; set(self, NM(115), Value(t227922), SITE(143682)); t227922; });
(void)({ const double t227923 = 0.0; set(self, NM(2710), Value(t227923), SITE(143683)); t227923; });
(void)({ const double t227924 = 0.0; set(self, NM(53), Value(t227924), SITE(143684)); t227924; });
(void)({ const double t227925 = 0.0; set(self, NM(918), Value(t227925), SITE(143685)); t227925; });
(void)({ const double t227926 = 0.0; set(self, NM(458), Value(t227926), SITE(143686)); t227926; });
(void)({ const double t227927 = 0.0; set(self, NM(488), Value(t227927), SITE(143687)); t227927; });
return self;
}
// function 138699
Value w15972(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93271 = c[0]; 
(void)({ const double t229443 = (270.0 * G.D5_4199); set(s2_93271, NM(644), Value(t229443), SITE(144759)); t229443; });
return undefined;
}
// climbs 139842
Value w16044(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_93855 = c[0]; 
return Value((!!truthy(get(a2_93855, NM(221), SITE(146409))) && equal(get(get(a2_93855, NM(221), SITE(146410)), NM(918), SITE(146411)), TX(13723))));
}
// ground 140411
Value w16079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94099 = c[0]; Value L3_94100 = c[1]; Value k_94101 = c[2]; Value u_94102 = c[3]; 
Value m3_94103 = get(self, NM(235), SITE(147145)); Value C5_94104 = get(self, NM(128), SITE(147146)); Value v_94105 = get(self, NM(899), SITE(147147)); double ca_94106 = std::cos(num(get(m3_94103, NM(95), SITE(147148)))); double sa_94107 = std::sin(num(get(m3_94103, NM(95), SITE(147149)))); double slip3_94108 = std::fabs(({ double t232168 = ((-num(get(m3_94103, NM(2648), SITE(147150)))) * sa_94107); (t232168 + (num(get(m3_94103, NM(3490), SITE(147151))) * ca_94106)); })); Value hot3_94109 = (equal(k_94101, TX(4985)) ? ({ const Value t232169[] = {Value((num(v_94105) / 14.0))}; call(G.clamp19_4279, undefined, t232169, uint32_t(1)); }) : ({ const Value t232170[] = {Value((slip3_94108 / 6.0))}; call(G.clamp19_4279, undefined, t232170, uint32_t(1)); }));
if (less(hot3_94109, Value(0.06), 1)) {
{
{ Value i_94110 = ({ const Value t232172 = L3_94100; ({ const Value t232173[] = {Value(3.0), Value((55.0 * num(hot3_94109))), dt_94099}; invoke(t232172, NM(2796), SITE(147152), t232173, uint32_t(3)); }); });
for (; truthy(({ const double t232174 = num(i_94110); i_94110 = Value((t232174 - 1.0)); t232174; })); ) {
(void)({ const Value t232175 = L3_94100; ({ const Value t232176[] = {Value(0.0), ({ Value t232177 = get(m3_94103, NM(7), SITE(147153)); add(t232177, Value((num((truthy(double(i32(num(i_94110)) & i32(1.0))) ? get(C5_94104, NM(359), SITE(147154)) : get(C5_94104, NM(555), SITE(147155)))) * ca_94106))); }), Value(0.06), Value((num(get(m3_94103, NM(2648), SITE(147156))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t232178[] = {({ double t232179 = (num(u_94102) * 50.0); add(Value(t232179), i_94110); })}; call(G.rand_4285, undefined, t232178, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_94109))))}; invoke(t232175, NM(795), SITE(147157), t232176, uint32_t(7)); }); });
} }
}
}
for (Walk t232180(({ const Value t232182 = listed({get(C5_94104, NM(359), SITE(147158)), get(C5_94104, NM(555), SITE(147159))}); invoke(t232182, NM(51), SITE(147160), nullptr, uint32_t(0)); })); t232180.next();) { const Value t232181 = listOf(t232180.now()); Value j_94111 = element(t232181, 0.0); Value d_94112 = element(t232181, 1.0);
for (Walk t232183(listed({Value((-1.0)), Value(1.0)})); t232183.next();) { Value s2_94113 = t232183.now();
{
double o_94114 = ((num(s2_94113) * num(get(C5_94104, NM(4), SITE(147161)))) * 0.42); double X_94115 = (num(({ Value t232184 = get(m3_94103, NM(7), SITE(147162)); add(t232184, Value((num(d_94112) * ca_94106))); })) - (o_94114 * sa_94107)); Value Z6_94116 = add(({ Value t232185 = get(m3_94103, NM(108), SITE(147163)); add(t232185, Value((num(d_94112) * sa_94107))); }), Value((o_94114 * ca_94106))); double n3_94117 = ({ double t232186 = (num(j_94111) * 2.0); (t232186 + (less(s2_94113, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_94118 = element(({ const Value t232188 = self; Value t232187 = get(t232188, NM(1271), SITE(147164)); if (!truthy(t232187)) { t232187 = Value(array()); set(t232188, NM(1271), t232187, SITE(147165)); } t232187; }), n3_94117); Value on13_94119 = ({ const bool t232191 = less(hot3_94109, Value(0.1), 1); t232191 ? Value(t232191) : ({ const Value t232190 = ({ const bool t232189 = equal(k_94101, TX(6745)); !t232189 ? Value(t232189) : j_94111; }); !truthy(t232190) ? t232190 : Value(less(s2_94113, Value(0.0), 1)); }); });
if (truthy(({ const Value t232194 = ({ const Value t232192 = on13_94119; !truthy(t232192) ? t232192 : was_94118; }); !truthy(t232194) ? t232194 : Value((({ double t232193 = (X_94115 - num(element(was_94118, 0.0))); Jhypot(t232193, (num(Z6_94116) - num(element(was_94118, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3487), SITE(147166)), SITE(147167)), Value(700.0), 0)) {
(void)({ const Value t232195 = get(self, NM(3487), SITE(147168)); ({ const Value t232196[] = {listed({element(was_94118, 0.0), element(was_94118, 1.0), Value(X_94115), Z6_94116, Value((equal(k_94101, TX(6745)) ? 0.7 : (0.35 + (0.5 * num(hot3_94109))))), Value((equal(k_94101, TX(6745)) ? 2.0 : 0.0))})}; invoke(t232195, NM(2), SITE(147169), t232196, uint32_t(1)); }); });
}
(void)({ Value t232198 = get(self, NM(1271), SITE(147170)); ({ const Value t232197 = listed({Value(X_94115), Z6_94116}); put(t232198, Value(n3_94117), t232197); t232197; }); });
}
} else {
if ((!truthy(on13_94119) || !truthy(was_94118))) {
(void)({ Value t232200 = get(self, NM(1271), SITE(147171)); ({ const Value t232199 = listed({Value(X_94115), Z6_94116}); put(t232200, Value(n3_94117), t232199); t232199; }); });
}
}
}
}
}
if (truthy(({ const Value t232201 = get(self, NM(3493), SITE(147172)); !truthy(t232201) ? t232201 : Value(less(v_94105, Value(3.0), 1)); }))) {
{ Value i_94120 = ({ const Value t232203 = L3_94100; ({ const Value t232204[] = {Value(1.0), Value((80.0 * num(({ const Value t232205[] = {Value((num(v_94105) / 20.0))}; call(G.clamp19_4279, undefined, t232205, uint32_t(1)); })))), dt_94099}; invoke(t232203, NM(2796), SITE(147173), t232204, uint32_t(3)); }); });
for (; truthy(({ const double t232206 = num(i_94120); i_94120 = Value((t232206 - 1.0)); t232206; })); ) {
(void)({ const Value t232207 = L3_94100; ({ const Value t232208[] = {element(get(self, NM(1326), SITE(147174)), 0.0), Value((0.3 + (0.4 * num(({ const Value t232209[] = {({ double t232210 = (num(u_94102) * 60.0); add(Value(t232210), i_94120); })}; call(G.rand_4285, undefined, t232209, uint32_t(1)); }))))), Value(({ Value t232212 = get(m3_94103, NM(2648), SITE(147175)); (num(t232212) * (0.5 + (0.4 * num(({ const Value t232211[] = {add(u_94102, i_94120)}; call(G.rand_4285, undefined, t232211, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t232213[] = {({ double t232214 = (num(u_94102) * 20.0); add(Value(t232214), i_94120); })}; call(G.rand_4285, undefined, t232213, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t232215[] = {i_94120}; call(G.rand_4285, undefined, t232215, uint32_t(1)); })))))}; invoke(t232207, NM(3163), SITE(147176), t232208, uint32_t(5)); }); });
} }
}
if (equal(k_94101, TX(1110))) {
{ Value i_94121 = ({ const Value t232217 = L3_94100; ({ const Value t232218[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_94102)) * 0.32)))), dt_94099}; invoke(t232217, NM(2796), SITE(147177), t232218, uint32_t(3)); }); });
for (; truthy(({ const double t232219 = num(i_94121); i_94121 = Value((t232219 - 1.0)); t232219; })); ) {
(void)({ const Value t232220 = L3_94100; ({ const Value t232221[] = {Value((less(({ const Value t232222[] = {({ double t232223 = (num(u_94102) * 70.0); add(Value(t232223), i_94121); })}; call(G.rand_4285, undefined, t232222, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t232224 = get(m3_94103, NM(7), SITE(147178)); add(t232224, get(C5_94104, NM(1915), SITE(147179))); }), Value((num(get(C5_94104, NM(182), SITE(147180))) * 0.5)), Value((num(v_94105) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t232220, NM(795), SITE(147181), t232221, uint32_t(7)); }); });
} }
}
if ((equal(k_94101, TX(13767)) || equal(k_94101, TX(6745)))) {
{ Value i_94122 = ({ const Value t232226 = L3_94100; ({ const Value t232227[] = {Value(1.0), Value((num(({ const Value t232228[] = {Value((num(v_94105) / 20.0))}; call(G.clamp19_4279, undefined, t232228, uint32_t(1)); })) * 70.0)), dt_94099}; invoke(t232226, NM(2796), SITE(147182), t232227, uint32_t(3)); }); });
for (; truthy(({ const double t232229 = num(i_94122); i_94122 = Value((t232229 - 1.0)); t232229; })); ) {
(void)({ const Value t232230 = L3_94100; ({ const Value t232231[] = {({ Value t232232 = get(m3_94103, NM(7), SITE(147183)); add(t232232, (equal(k_94101, TX(6745)) ? get(C5_94104, NM(555), SITE(147184)) : Value(0.0))); }), Value(0.03), Value((num(v_94105) * (0.5 + (0.4 * num(({ const Value t232233[] = {({ double t232234 = (num(u_94102) * 40.0); add(Value(t232234), i_94122); })}; call(G.rand_4285, undefined, t232233, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t232235[] = {({ double t232236 = (num(u_94102) * 17.0); add(Value(t232236), i_94122); })}; call(G.rand_4285, undefined, t232235, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t232237[] = {i_94122}; call(G.rand_4285, undefined, t232237, uint32_t(1)); })))))}; invoke(t232230, NM(3163), SITE(147185), t232231, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 140747
Value w16105(const Call& c) { Globals& G = *now_; (void)c;     Value v_94430 = c[0]; 
return ({ const Value t232810[] = {Value(Jround(num(v_94430))), Value(0.0), Value(255.0)}; call(G.clamp19_4279, undefined, t232810, uint32_t(3)); });
}
// function 141621
Value w16183(const Call& c) { (void)c;   const Value air_94785 = c.fn->held_()[0]; const Value x_94778 = c.fn->held_()[1]; const Value FIN_94782 = c.fn->held_()[2]; const Value end_94781 = c.fn->held_()[3]; const double P14_94787 = num(c.fn->held_()[4]); const double W8_94788 = num(c.fn->held_()[5]);  Value y_94799 = c[0]; Value l_94800 = c[1]; 
(void)({ const Value t234160 = (truthy(air_94785) ? TX(13809) : TX(333)); set(x_94778, NM(25), t234160, SITE(149094)); t234160; });
(void)({ const Value t234161 = x_94778; ({ const Value t234162[] = {Value(f16181(Value(0.0), P14_94787, FIN_94782, end_94781, W8_94788)), y_94799, Value(({ double t234163 = f16181(FIN_94782, P14_94787, FIN_94782, end_94781, W8_94788); (t234163 - f16181(Value(0.0), P14_94787, FIN_94782, end_94781, W8_94788)); })), Value(1.0)}; invoke(t234161, NM(44), SITE(149095), t234162, uint32_t(4)); }); });
{ double p_94801 = f16181(FIN_94782, P14_94787, FIN_94782, end_94781, W8_94788);
for (; ({ double t234165 = p_94801; (t234165 < f16181(end_94781, P14_94787, FIN_94782, end_94781, W8_94788)); }); (void)(p_94801 = (p_94801 + 7.0))) {
(void)({ const Value t234166 = x_94778; ({ const Value t234167[] = {Value(p_94801), y_94799, Value(3.0), Value(1.0)}; invoke(t234166, NM(44), SITE(149096), t234167, uint32_t(4)); }); });
} }
return undefined;
}
// function 141850
Value w16198(const Call& c) { (void)c;     Value c2_94862 = c[0]; 
return Value(equal(get(get(c2_94862, NM(1169), SITE(149204)), NM(3535), SITE(149205)), Value(5.0)));
}
// function 141855
Value w16205(const Call& c) { (void)c;   const Value c2_94868 = c.fn->held_()[0];  Value h4_94869 = c[0]; 
return ({ const Value t234295 = h4_94869; const Value t234296 = element(t234295, Value(1.0)); ({ const Value t234297[] = {c2_94868}; call(t234296, t234295, t234297, uint32_t(1)); }); });
}
// rename 141922
Value w16227(const Call& c) { (void)c; Value self = c.self;    Value name_94899 = c[0]; 
Value n3_94900 = ({ const Value t234381 = ({ const Value t234380 = ({ const Value t234379 = name_94899; truthy(t234379) ? t234379 : TX(2); }); invoke(t234380, NM(1056), SITE(149274), nullptr, uint32_t(0)); }); ({ const Value t234382[] = {Value(0.0), Value(18.0)}; invoke(t234381, NM(211), SITE(149275), t234382, uint32_t(2)); }); });
if (truthy(n3_94900)) {
{
(void)({ const Value t234383 = n3_94900; set(get(self, NM(939), SITE(149276)), NM(64), t234383, SITE(149277)); t234383; });
(void)({ const Value t234384 = self; invoke(t234384, NM(31), SITE(149278), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(939), SITE(149279)), NM(64), SITE(149280));
}
// here 142703
Value w16314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235107 = ({ const Value t235106 = ({ const Value t235105 = self; invoke(t235105, NM(3590), SITE(150049), nullptr, uint32_t(0)); }); !truthy(t235106) ? t235106 : Value(equal(get(self, NM(1019), SITE(150050)), TX(38))); }); !truthy(t235107) ? t235107 : Value(less(get(self, NM(3577), SITE(150051)), Value(0.0), 1)); });
}
// function 143701
Value w16456(const Call& c) { Globals& G = *now_; (void)c;     Value e_95486 = c[0]; 
return Value(({ double t236904 = ({ double t236902 = ({ Value t236899 = ({ Value t236897 = ({ const Value t236893[] = {e_95486, TX(14011)}; call(G.at12_4388, undefined, t236893, uint32_t(2)); }); add(t236897, Value(({ double t236896 = (truthy(get(e_95486, NM(1328), SITE(151592))) ? 1.0 : 0.0); (t236896 * num(({ const Value t236894 = e_95486; ({ const Value t236895[] = {TX(14007), TX(191), TX(1761)}; invoke(t236894, NM(53), SITE(151593), t236895, uint32_t(3)); }); }))); }))); }); (num(t236899) * num(({ Value t236898 = get(e_95486, NM(326), SITE(151594)); add(t236898, Value((0.6 * num(get(e_95486, NM(3662), SITE(151595)))))); }))); }); (t236902 * num(({ const Value t236900 = e_95486; ({ const Value t236901[] = {Value(90.0), Value(262.0)}; invoke(t236900, NM(395), SITE(151596), t236901, uint32_t(2)); }); }))); }); (t236904 * num(({ const Value t236903[] = {get(e_95486, NM(104), SITE(151597)), Value(13.0), Value(18.0)}; call(G.up3_4386, undefined, t236903, uint32_t(3)); }))); }));
}
// function 143767
Value w16517(const Call& c) { Globals& G = *now_; (void)c;     Value e_95547 = c[0]; 
return Value((({ Value t237293 = ({ const Value t237290[] = {e_95547, TX(8205), TX(14034), TX(7578), TX(155), TX(14035), TX(14036)}; call(G.at12_4388, undefined, t237290, uint32_t(7)); }); (num(t237293) * num(({ const Value t237291 = e_95547; ({ const Value t237292[] = {Value((-1.0)), Value(4.0)}; invoke(t237291, NM(377), SITE(151786), t237292, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143809
Value w16555(const Call& c) { Globals& G = *now_; (void)c;     Value e_95585 = c[0]; 
return Value(({ Value t237616 = ({ const Value t237613 = e_95585; ({ const Value t237614[] = {TX(14052), Value(1600.0)}; invoke(t237613, NM(2192), SITE(151922), t237614, uint32_t(2)); }); }); (num(t237616) * num(({ const Value t237615[] = {e_95585}; call(G.work_4391, undefined, t237615, uint32_t(1)); }))); }));
}
// function 143844
Value w16588(const Call& c) { (void)c;     Value e_95618 = c[0]; 
return Value(((equal(get(e_95618, NM(419), SITE(152038)), TX(156)) || equal(get(e_95618, NM(419), SITE(152039)), TX(1410))) ? 0.35 : 0.0));
}
// function 143960
Value w16646(const Call& c) { (void)c;     Value e_95684 = c[0]; 
return Value(({ double t238089 = ({ double t238088 = ({ double t238085 = ({ double t238082 = (truthy(({ const Value t238078 = e_95684; ({ const Value t238079[] = {TX(155)}; invoke(t238078, NM(53), SITE(152141), t238079, uint32_t(1)); }); })) ? 0.15 : 1.0); (t238082 * num(({ const Value t238080 = e_95684; ({ const Value t238081[] = {TX(205), TX(14004)}; invoke(t238080, NM(53), SITE(152142), t238081, uint32_t(2)); }); }))); }); (t238085 * num(({ const Value t238083 = e_95684; ({ const Value t238084[] = {Value((-2.0)), Value(4.0)}; invoke(t238083, NM(377), SITE(152143), t238084, uint32_t(2)); }); }))); }); (t238088 * num(({ const Value t238086 = e_95684; ({ const Value t238087[] = {Value(70.0), Value(225.0)}; invoke(t238086, NM(395), SITE(152144), t238087, uint32_t(2)); }); }))); }); (t238089 * (truthy(get(e_95684, NM(3092), SITE(152145))) ? 1.1 : 0.8)); }));
}
// function 144006
Value w16689(const Call& c) { (void)c;     Value e_95727 = c[0]; 
return Value(({ Value t238411 = ({ const Value t238407 = e_95727; ({ const Value t238408[] = {TX(52), TX(182), TX(7992), TX(1799)}; invoke(t238407, NM(53), SITE(152317), t238408, uint32_t(4)); }); }); (num(t238411) * num(({ const Value t238409 = e_95727; ({ const Value t238410[] = {Value((-2.0)), Value(3.0)}; invoke(t238409, NM(377), SITE(152318), t238410, uint32_t(2)); }); }))); }));
}
// function 144027
Value w16710(const Call& c) { (void)c;     Value e_95748 = c[0]; 
return Value(({ Value t238537 = ({ double t238533 = (0.25 * num(({ const Value t238529 = e_95748; ({ const Value t238530[] = {TX(182), TX(1799), TX(52)}; invoke(t238529, NM(53), SITE(152385), t238530, uint32_t(3)); }); }))); add(Value(t238533), ({ const Value t238531 = e_95748; ({ const Value t238532[] = {Value(1500.0)}; invoke(t238531, NM(197), SITE(152386), t238532, uint32_t(1)); }); })); }); (num(t238537) * ({ double t238536 = ({ double t238534 = (num(get(e_95748, NM(3661), SITE(152387))) * 1.8); (t238534 + (0.35 * num(get(e_95748, NM(263), SITE(152388))))); }); (t238536 + ({ double t238535 = (equal(get(e_95748, NM(78), SITE(152389)), TX(2403)) ? 0.4 : 0.12); (t238535 * num(get(e_95748, NM(326), SITE(152390)))); })); })); }));
}
// function 144304
Value w16806(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far7_95897 = c.fn->held_()[0]; const Value t_95896 = c.fn->held_()[1];  Value r_95905 = c[0]; 
return Value((!truthy(({ const Value t239436 = ({ const Value t239433[] = {r_95905}; call(far7_95897, undefined, t239433, uint32_t(1)); }); truthy(t239436) ? t239436 : Value(((less(get(r_95905, NM(494), SITE(153027)), t_95896, 1) && less(get(r_95905, NM(115), SITE(153028)), Value(0.0), 2)) && (less(t_95896, get(r_95905, NM(871), SITE(153029)), 1) || less(({ const Value t239434 = self; ({ const Value t239435[] = {get(r_95905, NM(167), SITE(153030))}; invoke(t239434, NM(1888), SITE(153031), t239435, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t239437 = get(self, NM(12), SITE(153032)); ({ const Value t239438[] = {get(r_95905, NM(167), SITE(153033)), t_95896}; invoke(t239437, NM(179), SITE(153034), t239438, uint32_t(2)); }); }); (false); })));
}
// set 145930
Value w16981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242016 = c[0]; if (t242016.undef()) t242016 = Value(object()); const Value t242017 = t242016; needObject(t242017); Value level2_96643 = get(t242017, NM(422), SITE(155510)); Value volume_96644 = get(t242017, NM(2329), SITE(155511)); Value mic_96645 = get(t242017, NM(726), SITE(155512)); 
if (!looseEqual(level2_96643, null)) {
(void)({ const Value t242019 = ({ const Value t242018[] = {Value(num(level2_96643)), Value(0.0), Value(1.6)}; call(G.lim6_4442, undefined, t242018, uint32_t(3)); }); set(self, NM(422), t242019, SITE(155513)); t242019; });
}
if (!looseEqual(volume_96644, null)) {
(void)({ const Value t242021 = ({ const Value t242020[] = {Value(num(volume_96644)), Value(0.0), Value(1.6)}; call(G.lim6_4442, undefined, t242020, uint32_t(3)); }); set(self, NM(2329), t242021, SITE(155514)); t242021; });
}
if (!looseEqual(mic_96645, null)) {
(void)({ const Value t242023 = ({ const Value t242022[] = {Value(double(i32(num(mic_96645)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4442, undefined, t242022, uint32_t(3)); }); set(self, NM(726), t242023, SITE(155515)); t242023; });
}
(void)({ const Value t242024 = self; invoke(t242024, NM(363), SITE(155516), nullptr, uint32_t(0)); });
return undefined;
}
// function 146125
Value w17004(const Call& c) { (void)c;     Value id_96724 = c[0]; 
return ({ const Value t242267 = id_96724; ({ const Value t242268[] = {add(({ const Value t242269 = id_96724; ({ const Value t242270[] = {TX(2801)}; invoke(t242269, NM(1031), SITE(155750), t242270, uint32_t(1)); }); }), Value(1.0))}; invoke(t242267, NM(211), SITE(155751), t242268, uint32_t(1)); }); });
}
// function 146198
Value w17021(const Call& c) { Globals& G = *now_; (void)c;   const Value t_96754 = c.fn->held_()[0]; const Value H6_96755 = c.fn->held_()[1];  Value c3_96763 = c[0]; 
return Value(!({ double t242401 = (num(t_96754) - num(element(H6_96755, get(c3_96763, NM(49), SITE(155883))))); (t242401 < G.EVENING_4458); }));
}
// hush 146474
Value w17106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t243036 = get(self, NM(182), SITE(156329)); ({ const Value t243037[] = {TX(2969)}; invoke(t243036, NM(2317), SITE(156330), t243037, uint32_t(1)); }); });
(void)({ const double t243038 = 0.0; set(self, NM(935), Value(t243038), SITE(156331)); t243038; });
(void)({ const Value t243039 = self; invoke(t243039, NM(1815), SITE(156332), nullptr, uint32_t(0)); });
return undefined;
}
// function 148497
Value w17300(const Call& c) { (void)c;   const Value c2_98059 = c.fn->held_()[0]; const Value finish2_98056 = c.fn->held_()[1]; const double m3_98076 = num(c.fn->held_()[2]); const double foot8_98075 = num(c.fn->held_()[3]); const Value box10_98060 = c.fn->held_()[4]; const Value K_98058 = c.fn->held_()[5]; const Value s2_98062 = c.fn->held_()[6]; const Value k_98057 = c.fn->held_()[7];  const Value t246042 = listOf(c[0]); Value a2_98103 = element(t246042, 0.0); Value b_98104 = element(t246042, 1.0); Value i_98105 = c[1]; 
return (truthy(i_98105) ? ({ const Value t246043 = c2_98059; ({ Arr* t246044 = array(1); spread(t246044, f17298(a2_98103, b_98104, finish2_98056, m3_98076, foot8_98075, box10_98060, K_98058, s2_98062, k_98057)); const Value t246044r = invoke(t246043, NM(165), SITE(158891), t246044->a, uint32_t(t246044->n)); keep(t246044); t246044r; }); }) : ({ const Value t246045 = c2_98059; ({ Arr* t246046 = array(1); spread(t246046, f17298(a2_98103, b_98104, finish2_98056, m3_98076, foot8_98075, box10_98060, K_98058, s2_98062, k_98057)); const Value t246046r = invoke(t246045, NM(166), SITE(158892), t246046->a, uint32_t(t246046->n)); keep(t246046); t246046r; }); }));
}
// put 149293
Value w17362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98418 = c[0]; Value v_98419 = c[1]; 
if (truthy(({ const bool t246983 = equal(k_98418, TX(14224)); !t246983 ? Value(t246983) : get(self, NM(119), SITE(159806)); }))) {
{
Value a2_98420 = ({ const Value t246985 = ({ Value t246984 = G.SHARE3_4521; element(t246984, get(get(self, NM(179), SITE(159807)), NM(586), SITE(159808))); }); !t246985.none() ? t246985 : Value(0.85); }); Value b_98421 = ({ const Value t246986 = element(G.SHARE3_4521, v_98419); !t246986.none() ? t246986 : Value(0.85); });
if (less(b_98421, a2_98420, 0)) {
(void)({ const Value t246988 = get(({ const Value t246987[] = {get(self, NM(119), SITE(159809))}; call(G.liveOf_1737, undefined, t246987, uint32_t(1)); }), NM(586), SITE(159810)); ({ const Value t246989[] = {Value((num(b_98421) / num(a2_98420)))}; invoke(t246988, NM(344), SITE(159811), t246989, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t246990 = (equal(k_98418, TX(1763)) && !equal(v_98419, get(get(self, NM(179), SITE(159812)), NM(78), SITE(159813)))); !t246990 ? Value(t246990) : get(self, NM(119), SITE(159814)); }))) {
(void)({ const Value t246991 = self; ({ const Value t246992[] = {Value(true)}; invoke(t246991, NM(31), SITE(159815), t246992, uint32_t(1)); }); });
}
(void)({ const Value t246993 = v_98419; put(get(self, NM(179), SITE(159816)), k_98418, t246993); t246993; });
if (truthy(({ const Value t246996 = get(self, NM(447), SITE(159817)); !truthy(t246996) ? t246996 : Value(!truthy(({ const Value t246994 = listed({TX(1763), TX(14219), TX(14221), TX(14222)}); ({ const Value t246995[] = {k_98418}; invoke(t246994, NM(277), SITE(159818), t246995, uint32_t(1)); }); }))); }))) {
(void)({ const Value t246997 = v_98419; put(get(get(self, NM(447), SITE(159819)), NM(179), SITE(159820)), k_98418, t246997); t246997; });
}
(void)({ const Value t246998 = get(get(self, NM(3524), SITE(159821)), NM(1518), SITE(159822)); ({ const Value t246999[] = {TX(14218), get(self, NM(179), SITE(159823))}; invoke(t246998, NM(179), SITE(159824), t246999, uint32_t(2)); }); });
if (isIn(k_98418, G.TOUR_4520)) {
(void)({ const Value t247000 = null; set(self, NM(533), t247000, SITE(159825)); t247000; });
}
if (equal(k_98418, TX(14219))) {
(void)({ const Value t247001 = null; set(self, NM(102), t247001, SITE(159826)); t247001; });
}
if (equal(k_98418, TX(14221))) {
{
(void)({ Value t247003; t247003 = ({ const Value t247004 = get(self, NM(2241), SITE(159827)); if (t247004.none()) goto L247002; ({ const Value t247005[] = {v_98419}; invoke(t247004, NM(448), SITE(159828), t247005, uint32_t(1)); }); }); L247002: t247003; });
(void)({ const Value t247006 = self; invoke(t247006, NM(1218), SITE(159829), nullptr, uint32_t(0)); });
if ((equal(v_98419, Value(G.LIVE2_1441)) && !truthy(get(get(self, NM(179), SITE(159830)), NM(102), SITE(159831))))) {
(void)({ const Value t247007 = null; set(self, NM(102), t247007, SITE(159832)); t247007; });
}
}
}
if (isIn(k_98418, G.OWN4_1444)) {
(void)({ Value t247009; t247009 = ({ const Value t247010 = get(self, NM(2241), SITE(159833)); if (t247010.none()) goto L247008; ({ const Value t247011[] = {get(self, NM(179), SITE(159834))}; invoke(t247010, NM(1734), SITE(159835), t247011, uint32_t(1)); }); }); L247008: t247009; });
}
if (equal(k_98418, TX(14222))) {
{
(void)({ const Value t247012 = ({ 0.0; undefined; }); set(self, NM(904), t247012, SITE(159836)); t247012; });
(void)({ const Value t247013 = null; set(self, NM(119), t247013, SITE(159837)); t247013; });
}
}
if (equal(k_98418, TX(1763))) {
{
if (!truthy(element(G.LANDS_3184, v_98419))) {
(void)({ const double t247014 = 0.0; set(get(self, NM(179), SITE(159838)), NM(78), Value(t247014), SITE(159839)); t247014; });
}
(void)({ const Value t247017 = ({ const Value t247016 = ({ Value t247015 = get(self, NM(1379), SITE(159840)); element(t247015, get(self, NM(49), SITE(159841))); }); truthy(t247016) ? t247016 : Value(object()); }); set(self, NM(638), t247017, SITE(159842)); t247017; });
(void)({ const Value t247019 = ({ const Value t247018 = get(get(self, NM(638), SITE(159843)), NM(77), SITE(159844)); !t247018.none() ? t247018 : Value(1200.0); }); set(self, NM(1754), t247019, SITE(159845)); t247019; });
(void)({ const Value t247021 = ({ const Value t247020 = get(get(self, NM(638), SITE(159846)), NM(2573), SITE(159847)); !t247020.none() ? t247020 : Value(0.0); }); set(self, NM(2573), t247021, SITE(159848)); t247021; });
(void)({ const Value t247022 = null; set(self, NM(119), t247022, SITE(159849)); t247022; });
(void)({ const Value t247023 = null; set(self, NM(102), t247023, SITE(159850)); t247023; });
(void)({ const Value t247024 = self; ({ const Value t247025[] = {Value(true)}; invoke(t247024, NM(31), SITE(159851), t247025, uint32_t(1)); }); });
}
}
return undefined;
}
// outside 149498
Value w17386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_98453 = ({ const Value t247225 = get(self, NM(119), SITE(160168)); !truthy(t247225) ? t247225 : get(({ const Value t247224[] = {get(self, NM(119), SITE(160169))}; call(G.liveOf_1737, undefined, t247224, uint32_t(1)); }), NM(586), SITE(160170)); });
return ({ const bool t247228 = !!truthy(T4_98453); !t247228 ? Value(t247228) : ({ const Value t247227 = ({ const Value t247226 = get(T4_98453, NM(12), SITE(160171)); truthy(t247226) ? t247226 : Value(less(get(T4_98453, NM(918), SITE(160172)), Value(0.0), 1)); }); truthy(t247227) ? t247227 : get(T4_98453, NM(1734), SITE(160173)); }); });
}
// afoot 149528
Value w17391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_98461 = ({ Value t247247; t247247 = ({ const Value t247248 = get(self, NM(924), SITE(160200)); if (t247248.none()) goto L247246; get(t247248, NM(95), SITE(160201)); }); L247246: t247247; }); Value f3_98462 = get(self, NM(441), SITE(160202));
return Value(((!!truthy(a2_98461) && !truthy(get(a2_98461, NM(928), SITE(160203)))) || ((!!truthy(f3_98462) && (std::fabs(num(({ const Value t247249 = get(self, NM(899), SITE(160204)); truthy(t247249) ? t247249 : Value(0.0); }))) < 0.3)) && (equal(get(f3_98462, NM(520), SITE(160205)), TX(657)) || (equal(get(f3_98462, NM(520), SITE(160206)), TX(658)) && !!truthy(get(f3_98462, NM(197), SITE(160207))))))));
}
// function 150007
Value w17436(const Call& c) { (void)c;     Value a2_98734 = c[0]; Value b_98735 = c[1]; 
return add(a2_98734, b_98735);
}
// function 150228
Value w17462(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t248450 = self; invoke(t248450, NM(3080), SITE(161671), nullptr, uint32_t(0)); });
}
// know 151441
Value w17543(const Call& c) { (void)c;     Value x_99037 = c[0]; 
return Value(!!truthy(get(get(x_99037, NM(181), SITE(162276)), NM(2000), SITE(162277))));
}
// none 152250
Value w17783(const Call& c) { (void)c;      
return TX(15313);
}
// foreign 152677
Value w17846(const Call& c) { (void)c;     Value e_99359 = c[0]; Value car3_99360 = c[1]; 
return Value(!!truthy(({ const Value t249423 = ({ const Value t249422 = get(car3_99360, NM(1951), SITE(162667)); truthy(t249422) ? t249422 : ({ Value t249420; t249420 = ({ const Value t249421 = e_99359; if (t249421.none()) goto L249419; get(t249421, NM(60), SITE(162668)); }); L249419: t249420; }); }); truthy(t249423) ? t249423 : Value(!less(get(car3_99360, NM(49), SITE(162669)), Value(0.0), 3)); })));
}
// thirst 153114
Value w17960(const Call& c) { Globals& G = *now_; (void)c;     Value i_99571 = c[0]; 
return ({ const Value t249841 = element(made(SHAPE(2464), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_99571); !t249841.none() ? t249841 : ({ const Value t249825[] = {Value((equal(({ Value t249839; t249839 = ({ const Value t249840 = element(G.CARS4_4610, i_99571); if (t249840.none()) goto L249838; get(t249840, NM(56), SITE(162943)); }); L249838: t249839; }), TX(1226)) ? (2.8 + (2.4 * num(({ const Value t249829 = ({ Value t249827; t249827 = ({ const Value t249828 = element(G.T3_4615, i_99571); if (t249828.none()) goto L249826; get(t249828, NM(521), SITE(162940)); }); L249826: t249827; }); truthy(t249829) ? t249829 : Value(0.6); })))) : ({ double t249837 = (3.4 + (1.7 * num(({ const Value t249833 = ({ Value t249831; t249831 = ({ const Value t249832 = element(G.T3_4615, i_99571); if (t249832.none()) goto L249830; get(t249832, NM(521), SITE(162941)); }); L249830: t249831; }); truthy(t249833) ? t249833 : Value(2.0); })))); (t249837 * (truthy(({ Value t249835; t249835 = ({ const Value t249836 = element(G.T3_4615, i_99571); if (t249836.none()) goto L249834; get(t249836, NM(2021), SITE(162942)); }); L249834: t249835; })) ? 0.82 : 1.0)); })))}; call(G.r2_4596, undefined, t249825, uint32_t(1)); }); });
}
// function 153329
Value w17976(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99591 = c[0]; 
return ({ const bool t249867 = equal(get(q2_99591, NM(135), SITE(162969)), TX(1226)); t249867 ? Value(t249867) : ({ const Value t249865 = G.TWOSEATS_4762; ({ const Value t249866[] = {get(q2_99591, NM(110), SITE(162970))}; invoke(t249865, NM(277), SITE(162971), t249866, uint32_t(1)); }); }); });
}
// text 153503
Value w18020(const Call& c) { Globals& G = *now_; (void)c;     Value r_99648 = c[0]; 
return glue({({ const Value t249954[] = {({ const Value t249955[] = {r_99648}; call(G.he_4671, undefined, t249955, uint32_t(1)); })}; call(G.cap3_4673, undefined, t249954, uint32_t(1)); }), TX(15389), ({ const Value t249956[] = {r_99648}; call(G.he_4671, undefined, t249956, uint32_t(1)); }), TX(15390)});
}
// text 153504
Value w18025(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99652 = c[0]; 
Value c2_99653 = ({ const Value t249962 = get(s2_99652, NM(1391), SITE(163055)); ({ const Value t249963[] = {Value(function(w18026, "", 1, {s2_99652}, 2))}; invoke(t249962, NM(355), SITE(163056), t249963, uint32_t(1)); }); });
return glue({TX(15394), ({ const Value t249964[] = {get(c2_99653, NM(110), SITE(163057))}; call(G.ours2_4619, undefined, t249964, uint32_t(1)); }), TX(15395), ({ const Value t249965[] = {({ const Value t249966[] = {Value(f4983(c2_99653))}; call(G.round52_4600, undefined, t249966, uint32_t(1)); })}; call(G.money_4599, undefined, t249965, uint32_t(1)); }), TX(15396)});
}
// function 154206
Value w18159(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99893 = c.fn->held_()[0];  Value c3_99916 = c[0]; 
return ({ const Value t251054 = ({ const Value t251053[] = {s2_99893, c3_99916}; call(G.fit_4778, undefined, t251053, uint32_t(2)); }); !truthy(t251054) ? t251054 : Value(!truthy(get(c3_99916, NM(1919), SITE(163854)))); });
}
// home 154408
Value w18177(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99970 = c[0]; 
Value e_99971 = get(s2_99970, NM(2034), SITE(164007));
(void)({ const Value t251217[] = {e_99971, TX(15633)}; call(G.need2_4786, undefined, t251217, uint32_t(2)); });
if ((equal(get(e_99971, NM(1755), SITE(164008)), TX(3316)) || equal(get(e_99971, NM(1755), SITE(164009)), TX(512)))) {
{
(void)({ const Value t251218 = get(e_99971, NM(2038), SITE(164010)); ({ const Value t251219[] = {TX(15634)}; invoke(t251218, NM(2), SITE(164011), t251219, uint32_t(1)); }); });
if (!equal(get(e_99971, NM(56), SITE(164012)), TX(3228))) {
(void)({ const bool t251220 = true; set(e_99971, NM(2146), Value(t251220), SITE(164013)); t251220; });
}
}
}
(void)f5134(s2_99970);
return undefined;
}
// u 154490
Value f18204(double k_100016, Value s2_100011, Value day17_100014, Value id_100012) { Globals& G = *now_; 
return ({ const Value t251291[] = {({ const Value t251292 = get(s2_100011, NM(106), SITE(164079)); truthy(t251292) ? t251292 : Value(1.0); }), add(day17_100014, Value((400.0 * num(get(s2_100011, NM(395), SITE(164080)))))), Value(double(i32(num(id_100012)) | i32(0.0))), Value(k_100016)}; call(G.hash_224, undefined, t251291, uint32_t(4)); });
}
// k 154495
bool f18207(Value i_100022) { Globals& G = *now_; 
return ((!truthy(({ const Value t251306 = listed({TX(3025), TX(1159)}); ({ const Value t251307[] = {({ Value t251309; t251309 = ({ const Value t251310 = element(G.CARS4_4610, i_100022); if (t251310.none()) goto L251308; get(t251310, NM(56), SITE(164092)); }); L251308: t251309; })}; invoke(t251306, NM(277), SITE(164093), t251307, uint32_t(1)); }); })) && !equal(({ Value t251312; t251312 = ({ const Value t251313 = element(G.CARS4_4610, i_100022); if (t251313.none()) goto L251311; get(t251313, NM(94), SITE(164094)); }); L251311: t251312; }), TX(2379))) && !equal(({ Value t251315; t251315 = ({ const Value t251316 = element(G.CARS4_4610, i_100022); if (t251316.none()) goto L251314; get(t251316, NM(94), SITE(164095)); }); L251314: t251315; }), TX(3031)));
}
// function 155711
Value w18348(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100281 = c.fn->held_()[0];  Value p_100319 = c[0]; 
return ({ const Value t252563 = element(G.PARTS2_4791, p_100319); ({ const Value t252564[] = {get(c2_100281, NM(110), SITE(165356))}; invoke(t252563, NM(2749), SITE(165357), t252564, uint32_t(1)); }); });
}
// function 155762
Value w18387(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100383 = c.fn->held_()[0];  const Value t252797 = listOf(c[0]); Value id_100384 = element(t252797, 0.0); Value r_100385 = element(t252797, 1.0); 
Value m3_100386 = element(get(s2_100383, NM(1950), SITE(165622)), id_100384);
return made(SHAPE(2546), {TX(4627), get(r_100385, NM(115), SITE(165623)), get(r_100385, NM(115), SITE(165624)), ({ const Value t252798[] = {get(r_100385, NM(110), SITE(165625))}; call(G.carName_4616, undefined, t252798, uint32_t(1)); }), glue({get(r_100385, NM(48), SITE(165626)), TX(197), (truthy(({ Value t252799 = get(m3_100386, NM(4), SITE(165630)); add(t252799, get(m3_100386, NM(183), SITE(165631))); })) ? glue({TX(15751), get(m3_100386, NM(183), SITE(165627)), TX(2680), (equal(get(r_100385, NM(3873), SITE(165628)), TX(1346)) ? TX(15341) : TX(15342)), TX(197), get(m3_100386, NM(4), SITE(165629)), TX(2801)}) : TX(16103)), (({ Value t252801 = get(m3_100386, NM(924), SITE(165632)); less(t252801, ({ const Value t252800[] = {s2_100383}; call(G.stamp2_4713, undefined, t252800, uint32_t(1)); }), 1); }) ? TX(16104) : TX(2)), (less(get(m3_100386, NM(2041), SITE(165633)), Value(3.0), 3) ? glue({TX(197), ({ const Value t252802[] = {({ const Value t252803[] = {r_100385}; call(G.he_4671, undefined, t252803, uint32_t(1)); })}; call(G.cap3_4673, undefined, t252802, uint32_t(1)); }), TX(3083), ({ const Value t252804[] = {r_100385}; call(G.his_4672, undefined, t252804, uint32_t(1)); }), TX(16105)}) : TX(2)), (truthy(get(m3_100386, NM(2044), SITE(165634))) ? glue({TX(197), ({ const Value t252805[] = {({ const Value t252806[] = {r_100385}; call(G.he_4671, undefined, t252806, uint32_t(1)); })}; call(G.cap3_4673, undefined, t252805, uint32_t(1)); }), TX(3115)}) : TX(2))}), get(r_100385, NM(110), SITE(165635)), Value(array())});
}
// function 155822
Value w18421(const Call& c) { (void)c;     Value c2_100438 = c[0]; 
return glue({TX(13830), ({ const Value t252930 = c2_100438; ({ const Value t252931[] = {Value(0.0)}; invoke(t252930, NM(150), SITE(165741), t252931, uint32_t(1)); }); }), TX(1387)});
}
// function 157016
Value w18556(const Call& c) { (void)c;     Value n3_100803 = c[0]; 
return Value((num(n3_100803) * 100.0));
}
// face 157371
Value w18603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_100923 = c[0]; 
(void)({ const Value t254243 = d_100923; set(self, NM(114), t254243, SITE(167234)); t254243; });
return self;
}
// hand7 158170
Value f18703(double u_101124, double l_101125, double w_101126, Value p_101119) { Globals& G = *now_; 
return ({ const Value t254788 = p_101119; ({ const Value t254789[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_101124 * num(G.TAU71_4940))) * l_101125))), Value((0.51 + (std::cos((u_101124 * num(G.TAU71_4940))) * l_101125)))})}), G.INK10_4944, Value(w_101126)}; invoke(t254788, NM(183), SITE(167557), t254789, uint32_t(3)); }); });
}
// handchain 158413
Value w18754(const Call& c) { (void)c;     Value x_101272 = c[0]; Value a2_101273 = c[1]; Value t_101274 = c[2]; 
return Value(function(w18755, "", 1, {t_101274, x_101272, a2_101273}, 2));
}
// function 158506
Value w18770(const Call& c) { (void)c;   const Value P14_101301 = c.fn->held_()[0];  Value p_101305 = c[0]; 
return ({ const Value t255176 = p_101305; ({ const Value t255177[] = {Value((num(get(P14_101301, NM(447), SITE(167880))) - 0.3)), Value(1.2), Value(function(w18771, "", 1, {}, 2))}; invoke(t255176, NM(431), SITE(167881), t255177, uint32_t(3)); }); });
}
// function 158603
Value w18802(const Call& c) { (void)c;      
return Value(1.0);
}
// ALWAYS 158617
Value w18810(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_5077;
}
// key 158634
Value w18827(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_5062;
}
// function 159782
Value w18939(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101618 = c.fn->held_()[0];  Value p_101619 = c[0]; 
return ({ const Value t256127[] = {p_101619, Value(0.92), Value(0.72), get(c2_101618, NM(77), SITE(168556)), get(c2_101618, NM(122), SITE(168557))}; call(G.outside4_5063, undefined, t256127, uint32_t(5)); });
}
// screen4 160665
Value w19096(const Call& c) { Globals& G = *now_; (void)c;     Value G16_102045 = c[0]; 
return ({ const Value t257370 = G.screens_5100; const Value t257371 = get(G16_102045, NM(110), SITE(169389)); Value t257369 = element(t257370, t257371); if (!truthy(t257369)) { t257369 = ({ const Value t257372 = Value(function(w19097, "", 0, {G16_102045}, 2)); call(t257372, undefined, nullptr, uint32_t(0)); }); put(t257370, t257371, t257369); } t257369; });
}
// function 162249
Value w19220(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102349 = c[0]; 
return ({ const Value t257883[] = {p2_102349}; call(G.creeper_1508, undefined, t257883, uint32_t(1)); });
}
// at 162317
Value w19242(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102408 = c.fn->held_()[0]; const Value t0_102409 = c.fn->held_()[1];  Value t_102410 = c[0]; 
return made(SHAPE(2633), {({ const Value t258028 = w_102408; ({ const Value t258029[] = {t_102410}; invoke(t258028, NM(53), SITE(169861), t258029, uint32_t(1)); }); }), made(SHAPE(970), {Value(({ double t258033 = ({ Value t258032 = ({ const Value t258030[] = {t_102410, Value(0.0), Value(0.6)}; call(G.S23_5168, undefined, t258030, uint32_t(3)); }); (num(t258032) * (1.0 - num(({ const Value t258031[] = {t_102410, Value((num(get(w_102408, NM(122), SITE(169862))) - 1.2)), Value((num(get(w_102408, NM(122), SITE(169863))) - 0.5))}; call(G.S23_5168, undefined, t258031, uint32_t(3)); })))); }); (t258033 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_102410) - num(t0_102409)) - 2.7)) * 6.0))))); }))})});
}
// function 163840
Value w19491(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_103119 = c[0]; 
return ({ const Value t260431 = p_103119; ({ const Value t260432[] = {get(get(self, NM(2111), SITE(172118)), NM(1953), SITE(172119)), Value(0.0), Value(0.0), Value(0.085), TX(16749)}; invoke(t260431, NM(122), SITE(172120), t260432, uint32_t(5)); }); });
}
// tread2 164182
Value w19562(const Call& c) { (void)c;     Value p_103289 = c[0]; Value q2_103290 = c[1]; Value m3_103291 = c[2]; 
Value r_103292 = get(q2_103290, NM(126), SITE(172621)); double h4_103293 = (1.0 - num(get(m3_103291, NM(666), SITE(172622))));
{ double a2_103294 = 0.2;
for (; (a2_103294 < (M_PI - 0.1)); (void)(a2_103294 = (a2_103294 + 0.11))) {
if ((h4_103293 > 0.08)) {
{
double c2_103295 = std::cos(a2_103294); double s2_103296 = (-std::sin(a2_103294));
(void)({ const Value t260940 = p_103289; ({ const Value t260941[] = {listed({listed({({ Value t260942 = get(q2_103290, NM(7), SITE(172623)); add(t260942, Value((c2_103295 * (num(r_103292) - 0.006)))); }), add(r_103292, Value((s2_103296 * (num(r_103292) - 0.006))))}), listed({({ Value t260943 = get(q2_103290, NM(7), SITE(172624)); add(t260943, Value((c2_103295 * ((num(r_103292) - 0.012) - (0.024 * h4_103293))))); }), add(r_103292, Value((s2_103296 * ((num(r_103292) - 0.012) - (0.024 * h4_103293)))))})}), TX(5235), Value(0.008)}; invoke(t260940, NM(183), SITE(172625), t260941, uint32_t(3)); }); });
}
}
} }
if ((h4_103293 < 0.5)) {
(void)({ const Value t260944 = p_103289; ({ const Value t260945[] = {get(q2_103290, NM(7), SITE(172626)), r_103292, Value((num(r_103292) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(16785), Value(0.009)}; invoke(t260944, NM(175), SITE(172627), t260945, uint32_t(7)); }); });
}
return undefined;
}
// card 164190
Value w19563(const Call& c) { (void)c;     Value p_103297 = c[0]; Value x_103298 = c[1]; Value y_103299 = c[2]; Value w_103300 = c[3]; Value l_103301 = c[4]; Value t260946 = c[5]; if (t260946.undef()) t260946 = Value(0.0); Value tilt2_103302 = t260946; 
return ({ const Value t260947 = p_103297; ({ const Value t260948[] = {x_103298, y_103299, Value(function(w19564, "", 1, {w_103300, l_103301}, 2)), tilt2_103302}; invoke(t260947, NM(431), SITE(172628), t260948, uint32_t(4)); }); });
}
// function 164264
Value w19586(const Call& c) { (void)c;   const Value t_103339 = c.fn->held_()[0]; const Value kick_103340 = c.fn->held_()[1];  Value p2_103359 = c[0]; 
double s2_103360 = (0.03 * std::sin((num(t_103339) * 2.4)));
(void)({ const Value t261048 = p2_103359; ({ const Value t261049[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(210), Value(0.022)}; invoke(t261048, NM(112), SITE(172699), t261049, uint32_t(6)); }); });
(void)({ const Value t261050 = p2_103359; ({ const Value t261051[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(210), Value(0.022)}; invoke(t261050, NM(112), SITE(172700), t261051, uint32_t(6)); }); });
(void)({ const Value t261052 = p2_103359; ({ const Value t261053[] = {Value(s2_103360), Value(0.3), Value(function(w19587, "", 1, {t_103339, kick_103340}, 2))}; invoke(t261052, NM(431), SITE(172701), t261053, uint32_t(3)); }); });
return undefined;
}
// lit6 165208
double f19717(double a2_103791, Value y_103792) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_103791 - 0.7), 2.0) / 14.0) + (Jpow((num(y_103792) - 1.4), 2.0) / 7.0))))));
}
// function 165656
Value w19785(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t262740 = Value(object()); set(self, NM(3998), t262740, SITE(173758)); t262740; });
return undefined;
}
// function 166435
Value w19870(const Call& c) { (void)c;   const double w_104443 = num(c.fn->held_()[0]); const double h4_104444 = num(c.fn->held_()[1]); const double mouth2_104447 = num(c.fn->held_()[2]); const double rot_104445 = num(c.fn->held_()[3]);  Value p_104476 = c[0]; 
return ({ const Value t263961 = p_104476; ({ const Value t263962[] = {Value(0.0), Value(0.0), Value(function(w19871, "", 1, {Value(w_104443), Value(h4_104444), Value(mouth2_104447)}, 2)), Value(rot_104445)}; invoke(t263961, NM(431), SITE(174866), t263962, uint32_t(4)); }); });
}
// last2 166603
Value w19899(const Call& c) { (void)c;     Value l_104569 = c[0]; Value t_104570 = c[1]; 
Value q2_104571 = element(l_104569, 0.0);
for (Walk t264089(l_104569); t264089.next();) { Value e_104572 = t264089.now();
if (less(element(e_104572, 0.0), t_104570, 2)) {
(void)(q2_104571 = e_104572);
}
}
return q2_104571;
}
// function 166685
Value w19910(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_104591 = c.fn->held_()[0];   
return Value((num(till2_104591) - num(get(self, NM(122), SITE(175034)))));
}
// function 168443
Value w20170(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105512 = c.fn->held_()[0];  Value p2_105513 = c[0]; 
return ({ const Value t266589[] = {p2_105513, made(SHAPE(570), {c2_105512})}; call(G.mug_1529, undefined, t266589, uint32_t(2)); });
}
// live 168543
Value w20185(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105540 = c.fn->held_()[0]; const bool T4_105541 = truthy(c.fn->held_()[1]); const Value y02_105543 = c.fn->held_()[2]; const Value draw4_105542 = c.fn->held_()[3]; const Value big3_105544 = c.fn->held_()[4]; const double foot8_105547 = num(c.fn->held_()[5]); const Value bw_105545 = c.fn->held_()[6]; const Value bh_105546 = c.fn->held_()[7];  Value p_105557 = c[0]; Value t_105558 = c[1]; 
(void)({ const Value t266724 = p_105557; ({ const Value t266725[] = {Value(3.3), Value(0.0), Value(function(w20186, "", 1, {q2_105540, Value(T4_105541), y02_105543, draw4_105542, big3_105544, t_105558, Value(foot8_105547), bw_105545, bh_105546}, 2))}; invoke(t266724, NM(431), SITE(176311), t266725, uint32_t(3)); }); });
(void)({ const Value t266726[] = {p_105557, Value(4.75), TX(2776), ({ Obj* t266727 = object(3); t266727->put(NM(122), t_105558); t266727->put(NM(114), Value((-1.0))); copyInto(t266727, (T4_105541 ? ({ Obj* t266728 = object(2); t266728->put(NM(113), (less(t_105558, Value(3.0), 0) ? TX(941) : TX(470))); copyInto(t266728, (less(t_105558, Value(3.0), 3) ? made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266729[] = {Value(0.2), Value(0.52), ({ const Value t266730[] = {t_105558, Value(3.0), Value(3.5)}; call(G.st3_5365, undefined, t266730, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266729, uint32_t(3)); }), ({ const Value t266731[] = {Value((-0.22)), Value((-0.26)), ({ const Value t266732[] = {t_105558, Value(3.0), Value(3.5)}; call(G.st3_5365, undefined, t266732, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266731, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t266728}; }) : (less(t_105558, Value(4.4), 0) ? made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t266733[] = {Value(((num(t_105558) - 2.4) / 2.0))}; call(G.clamp50_5409, undefined, t266733, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(551), {TX(941)})))); Value{t266727}; })}; call(G.man2_5418, undefined, t266726, uint32_t(4)); });
(void)({ const Value t266734[] = {p_105557, Value(1.95), TX(2880), made(SHAPE(1044), {add(t_105558, Value(1.0)), TX(60)})}; call(G.man2_5418, undefined, t266734, uint32_t(4)); });
return undefined;
}
// room6 169215
Value w20267(const Call& c) { (void)c;     Value p_105872 = c[0]; Value w_105873 = c[1]; Value h4_105874 = c[2]; Value wall4_105875 = c[3]; Value t267351 = c[4]; if (t267351.undef()) t267351 = Value(object()); Value o_105876 = t267351; 
(void)({ const Value t267352 = p_105872; ({ const Value t267353[] = {Value((-0.1)), Value(0.0), add(w_105873, Value(0.2)), add(h4_105874, Value(0.2)), ({ const Value t267354 = p_105872; ({ const Value t267355[] = {Value(0.0), Value(0.0), Value(0.0), h4_105874, listed({Value(0.0), element(wall4_105875, 1.0)}), listed({Value(1.0), element(wall4_105875, 0.0)})}; invoke(t267354, NM(236), SITE(176672), t267355, uint32_t(6)); }); }), Value(0.0)}; invoke(t267352, NM(126), SITE(176673), t267353, uint32_t(6)); }); });
if (truthy(get(o_105876, NM(1158), SITE(176674)))) {
{ double a2_105877 = 0.1;
for (; less(Value(a2_105877), w_105873, 0); (void)(a2_105877 = (a2_105877 + 0.3))) {
(void)({ const Value t267357 = p_105872; ({ const Value t267358[] = {Value(a2_105877), Value(0.0), Value(0.13), add(h4_105874, Value(0.2)), get(o_105876, NM(1158), SITE(176675)), Value(0.0)}; invoke(t267357, NM(126), SITE(176676), t267358, uint32_t(6)); }); });
} }
}
(void)({ const Value t267359 = p_105872; ({ const Value t267360[] = {Value((-0.1)), Value(0.0), add(w_105873, Value(0.2)), Value(0.12), ({ const Value t267361 = get(o_105876, NM(138), SITE(176677)); truthy(t267361) ? t267361 : TX(17573); })}; invoke(t267359, NM(126), SITE(176678), t267360, uint32_t(5)); }); });
(void)({ const Value t267362 = p_105872; ({ const Value t267363[] = {Value((-0.1)), Value((-2.0)), add(w_105873, Value(0.2)), Value(2.0), ({ const Value t267364 = p_105872; ({ const Value t267365[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t267366 = get(o_105876, NM(423), SITE(176679)); truthy(t267366) ? t267366 : listed({TX(16921), TX(17577)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t267367 = get(o_105876, NM(423), SITE(176680)); truthy(t267367) ? t267367 : listed({TX(16921), TX(17577)}); }), 1.0)})}; invoke(t267364, NM(236), SITE(176681), t267365, uint32_t(6)); }); }), Value(0.0)}; invoke(t267362, NM(126), SITE(176682), t267363, uint32_t(6)); }); });
{ double i_105878 = 0.0;
for (; (i_105878 < 5.0); (i_105878 = (i_105878 + 1.0))) {
(void)({ const Value t267369 = p_105872; ({ const Value t267370[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_105878 * 0.11)))}), listed({add(w_105873, Value(0.1)), Value(((-0.08) - (i_105878 * 0.11)))})}), TX(17578), Value(0.008)}; invoke(t267369, NM(183), SITE(176683), t267370, uint32_t(3)); }); });
} }
return undefined;
}
// function 169240
Value w20270(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105887 = c[0]; 
return ({ const Value t267423[] = {p2_105887, TX(2), Value(object())}; call(G.box4_1539, undefined, t267423, uint32_t(3)); });
}
// function 169622
Value w20337(const Call& c) { (void)c;   const Value q3_106049 = c.fn->held_()[0]; const Value t_106048 = c.fn->held_()[1];  Value p2_106050 = c[0]; 
return ({ const Value t267952 = q3_106049; ({ const Value t267953[] = {p2_106050, t_106048, TX(2451), Value(3.05), made(SHAPE(2782), {TX(60), Value((truthy(({ const Value t267954 = q3_106049; ({ const Value t267955[] = {TX(14382)}; invoke(t267954, NM(57), SITE(176964), t267955, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t267952, NM(1976), SITE(176965), t267953, uint32_t(6)); }); });
}
// back 169650
Value w20344(const Call& c) { Globals& G = *now_; (void)c;     Value p_106060 = c[0]; Value w_106061 = c[1]; Value h4_106062 = c[2]; 
(void)({ const Value t267990[] = {p_106060, w_106061, h4_106062, made(SHAPE(2784), {Value(1.0), Value(5.9), Value(0.3), listed({TX(17694), TX(17695)})})}; call(G.strip3_5500, undefined, t267990, uint32_t(4)); });
(void)({ const Value t267991[] = {p_106060, w_106061, Value((-0.36)), TX(17622), TX(17623), Value(30.0)}; call(G.grass2_5471, undefined, t267991, uint32_t(6)); });
return undefined;
}
// over 169898
Value w20388(const Call& c) { (void)c;     Value p_106158 = c[0]; 
return ({ const Value t268321 = p_106158; ({ const Value t268322[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t268321, NM(314), SITE(177117), t268322, uint32_t(5)); }); });
}
// live 170066
Value w20417(const Call& c) { Globals& G = *now_; (void)c;     Value p_106226 = c[0]; Value t_106227 = c[1]; Value q2_106228 = c[2]; 
(void)({ const Value t268545 = q2_106228; ({ const Value t268546[] = {p_106226, t_106227, TX(2451), Value(1.35), made(SHAPE(1038), {TX(919), Value(1.0)})}; invoke(t268545, NM(1976), SITE(177207), t268546, uint32_t(5)); }); });
(void)({ const Value t268547 = q2_106228; ({ const Value t268548[] = {p_106226, t_106227, TX(2885), Value(3.65), made(SHAPE(1048), {Value((-1.0)), TX(919), Value(1.0)})}; invoke(t268547, NM(1976), SITE(177208), t268548, uint32_t(5)); }); });
Value l_106229 = Value(array());
{ double i_106230 = 0.0;
for (; (i_106230 <= 12.0); (i_106230 = (i_106230 + 1.0))) {
{
double u_106231 = (i_106230 / 12.0);
(void)({ const Value t268550 = l_106229; ({ const Value t268551[] = {listed({({ const Value t268552[] = {Value(1.74), Value(3.26), Value(u_106231)}; call(G.mix39_5465, undefined, t268552, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_106231) * (1.0 - u_106231)) * (1.0 + (0.1 * num(({ const Value t268553[] = {Value((num(t_106227) * 2.0))}; call(G.sin11_5466, undefined, t268553, uint32_t(1)); })))))))})}; invoke(t268550, NM(2), SITE(177209), t268551, uint32_t(1)); }); });
}
} }
(void)({ const Value t268554 = p_106226; ({ const Value t268555[] = {l_106229, G.INK21_5463, Value(0.03)}; invoke(t268554, NM(183), SITE(177210), t268555, uint32_t(3)); }); });
(void)({ const Value t268556 = p_106226; ({ const Value t268557[] = {l_106229, TX(4023), Value(0.018)}; invoke(t268556, NM(183), SITE(177211), t268557, uint32_t(3)); }); });
return undefined;
}
// launch 170078
Value w20420(const Call& c) { (void)c;      
return f6003(1.0);
}
// paper 170505
Value w20494(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106458 = c[0]; 
return ({ const Value t269111[] = {Value(0.5), Value(0.0), Value(function(w20495, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_106458, NM(919), SITE(177473)), TX(1229)) ? listed({listed({Value(0.3), TX(693), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(693), Value((-10.0)), Value(0.5)})})), Value(function(w20497, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269111, uint32_t(4)); });
}
// function 170644
Value w20521(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106551 = c[0]; 
(void)({ const Value t269381 = p3_106551; ({ const Value t269382[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK21_5463, Value(0.026)}; invoke(t269381, NM(175), SITE(177596), t269382, uint32_t(7)); }); });
(void)({ const Value t269383 = p3_106551; ({ const Value t269384[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(17595), Value(0.018)}; invoke(t269383, NM(175), SITE(177597), t269384, uint32_t(7)); }); });
(void)({ const Value t269385 = p3_106551; ({ const Value t269386[] = {TX(17942), TX(17595), G.INK21_5463, Value(0.003)}; invoke(t269385, NM(217), SITE(177598), t269386, uint32_t(4)); }); });
(void)({ const Value t269387 = p3_106551; ({ const Value t269388[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(17595), Value(0.026)}; invoke(t269387, NM(255), SITE(177599), t269388, uint32_t(3)); }); });
(void)({ const Value t269389 = p3_106551; ({ const Value t269390[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(17943), G.INK21_5463, Value(0.002)}; invoke(t269389, NM(216), SITE(177600), t269390, uint32_t(7)); }); });
(void)({ const Value t269391 = p3_106551; ({ const Value t269392[] = {Value(0.0), Value(0.17), Value(0.013), TX(17943)}; invoke(t269391, NM(112), SITE(177601), t269392, uint32_t(4)); }); });
return undefined;
}
// over 170811
Value w20560(const Call& c) { (void)c;     Value p_106668 = c[0]; Value t_106669 = c[1]; Value q3_106670 = c[2]; 
return ({ const Value t269646 = p_106668; ({ const Value t269647[] = {Value(0.94), add(get(q3_106670, NM(200), SITE(177724)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t269646, NM(314), SITE(177725), t269647, uint32_t(5)); }); });
}
// twohold 171013
Value w20598(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106791 = c[0]; 
return ({ const Value t269950[] = {Value(2.1), Value(0.0), Value(function(w20599, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(17795), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20601, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269950, uint32_t(4)); });
}
// live 171153
Value w20634(const Call& c) { Globals& G = *now_; (void)c;     Value p_106897 = c[0]; Value t_106898 = c[1]; Value q3_106899 = c[2]; 
double y_106900 = ((num(get(q3_106899, NM(200), SITE(177965))) / 2.0) + 0.05); Value d_106901 = (equal(get(q3_106899, NM(919), SITE(177966)), TX(8545)) ? ({ const Value t270156[] = {({ const Value t270157[] = {q3_106899, t_106898}; call(G.now3_5512, undefined, t270157, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st3_5365, undefined, t270156, uint32_t(3)); }) : Value(0.0)); double s2_106902 = ({ double t270159 = (0.16 * num(({ const Value t270158[] = {Value((num(t_106898) * 1.9))}; call(G.sin11_5466, undefined, t270158, uint32_t(1)); }))); (t270159 * (truthy(get(q3_106899, NM(523), SITE(177967))) ? 0.0 : 1.0)); });
(void)f5991(p_106897, TX(4712), Value(0.14), Value((y_106900 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_5515, NM(2001), SITE(177968)));
(void)({ const Value t270160 = p_106897; ({ const Value t270161[] = {Value(0.31), Value(((y_106900 + 0.01) - (0.06 * num(d_106901)))), Value(function(w20635, "", 1, {}, 2)), Value(s2_106902)}; invoke(t270160, NM(431), SITE(177969), t270161, uint32_t(4)); }); });
(void)({ double t270163 = (0.6 - (0.08 * num(d_106901))); double t270164 = ((y_106900 - 0.19) + (0.05 * num(d_106901))); f5991(p_106897, TX(205), Value(t270163), Value(t270164), Value(0.16), 0.95, ({ Obj* t270162 = object(2); copyInto(t270162, get(G.CUFF_5515, NM(2058), SITE(177970))); t270162->put(NM(114), Value((-1.0))); Value{t270162}; })); });
return undefined;
}
// function 171583
Value w20698(const Call& c) { (void)c;     Value __107057 = c[0]; Value n3_107058 = c[1]; 
return glue({Value(Jround((num(n3_107058) / 2.54))), TX(18102)});
}
// function 172279
Value w20888(const Call& c) { (void)c;     Value g_107448 = c[0]; 
return get(g_107448, NM(1952), SITE(180239));
}
// function 172392
Value w20913(const Call& c) { (void)c;     Value r_107494 = c[0]; 
return ({ const Value t272488 = r_107494; invoke(t272488, NM(1216), SITE(180365), nullptr, uint32_t(0)); });
}
// track2 172482
Value w20923(const Call& c) { Globals& G = *now_; (void)c;     Value i_107506 = c[0]; 
Value c2_107507 = element(G.cars5_5557, i_107506); Value d_107508 = ({ Value t272515 = get(c2_107507, NM(1337), SITE(180384)); element(t272515, get(G.S36_5579, NM(1337), SITE(180385))); });
Value finish2_107509 = ({ const Value t272521 = ({ Value t272517; t272517 = ({ const Value t272519 = ({ const Value t272518 = get(G.S36_5579, NM(1783), SITE(180386)); if (t272518.none()) goto L272516; get(t272518, NM(336), SITE(180387)); }); if (t272519.none()) goto L272516; get(t272519, NM(1703), SITE(180388)); }); L272516: t272517; }); !t272521.none() ? t272521 : get(({ Value t272520 = G.DIST2_24; element(t272520, get(G.S36_5579, NM(1337), SITE(180389))); }), NM(235), SITE(180390)); });
return made(SHAPE(2891), {finish2_107509, Value((num(({ double t272541 = ({ double t272539 = ({ Value t272536 = ({ const Value t272522 = global(NM(14), SITE(180391)); ({ Arr* t272523 = array(2); t272523->push(get(d_107508, NM(1862), SITE(180392))); spread(t272523, (truthy(({ const Value t272530 = ({ Value t272527; t272527 = ({ const Value t272529 = ({ const Value t272528 = get(G.S36_5579, NM(1783), SITE(180401)); if (t272528.none()) goto L272526; get(t272528, NM(336), SITE(180402)); }); if (t272529.none()) goto L272526; get(t272529, NM(1982), SITE(180403)); }); L272526: t272527; }); !truthy(t272530) ? t272530 : get(get(G.S36_5579, NM(1783), SITE(180404)), NM(930), SITE(180405)); })) ? ({ const Value t272524 = listed({get(get(get(G.S36_5579, NM(1783), SITE(180393)), NM(930), SITE(180394)), NM(110), SITE(180395)), get(get(get(get(G.S36_5579, NM(1783), SITE(180396)), NM(336), SITE(180397)), NM(1982), SITE(180398)), NM(110), SITE(180399))}); ({ const Value t272525[] = {Value(function(w20924, "", 1, {}, 2))}; invoke(t272524, NM(16), SITE(180400), t272525, uint32_t(1)); }); }) : Value(array()))); const Value t272523r = invoke(t272522, NM(288), SITE(180406), t272523->a, uint32_t(t272523->n)); keep(t272523); t272523r; }); }); (num(t272536) * num(({ const Value t272535 = ({ const bool t272534 = equal(get(G.S36_5579, NM(1019), SITE(180407)), TX(38)); !t272534 ? Value(t272534) : ({ Value t272532; t272532 = get(({ const Value t272533 = G.place8_5582; if (t272533.none()) goto L272531; get(t272533, NM(364), SITE(180408)); }), NM(419), SITE(180409)); L272531: t272532; }); }); truthy(t272535) ? t272535 : Value(1.0); }))); }); (t272539 * num(({ const Value t272538 = ({ const bool t272537 = equal(get(G.S36_5579, NM(1019), SITE(180410)), TX(38)); !t272537 ? Value(t272537) : get(G.S36_5579, NM(419), SITE(180411)); }); truthy(t272538) ? t272538 : Value(1.0); }))); }); add(Value(t272541), get(({ Value t272540 = G.DIST2_24; element(t272540, get(G.S36_5579, NM(1337), SITE(180412))); }), NM(235), SITE(180413))); })) - num(finish2_107509))), get(d_107508, NM(1860), SITE(180414)), get(d_107508, NM(1861), SITE(180415)), get(d_107508, NM(1318), SITE(180416)), get(c2_107507, NM(2391), SITE(180417)), get(c2_107507, NM(4044), SITE(180418)), get(c2_107507, NM(2401), SITE(180419))});
}
// burnable 173679
Value w21042(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5579, NM(1019), SITE(181232)), TX(38)) && equal(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_5718, undefined, nullptr, uint32_t(0)))));
}
// function 173809
Value w21079(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273491[] = {Value((-1.0))}; call(G.next2_5740, undefined, t273491, uint32_t(1)); });
}
// sound 174136
Value w21146(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t273849[] = {TX(994), TX(18487), call(G.ears3_5745, undefined, nullptr, uint32_t(0)), get(G.S36_5579, NM(726), SITE(181722))}; call(G.ask_5786, undefined, t273849, uint32_t(4)); }), ({ const Value t273850[] = {TX(4988), TX(18653), get(G.S36_5579, NM(2330), SITE(181723)), Value(1.4)}; call(G.slide3_5790, undefined, t273850, uint32_t(4)); }), ({ const Value t273853 = ({ const Value t273851 = listed({listed({TX(1351), TX(18654)}), listed({TX(2971), TX(18644)}), listed({TX(2787), TX(18655)}), listed({TX(3094), TX(18656)}), listed({TX(2630), TX(18657)}), listed({TX(797), TX(18658)}), listed({TX(2802), TX(18659)}), listed({TX(18660), TX(18661)}), listed({TX(4593), TX(18662)}), listed({TX(13991), TX(18663)}), listed({TX(175), TX(18664)}), listed({TX(315), TX(18665)}), listed({TX(744), TX(18666)}), listed({TX(3782), TX(18667)}), listed({TX(18668), TX(18669)}), listed({TX(1136), TX(18670)})}); ({ const Value t273852[] = {Value(function(w21147, "", 1, {}, 2))}; invoke(t273851, NM(16), SITE(181724), t273852, uint32_t(1)); }); }); ({ const Value t273854[] = {TX(2)}; invoke(t273853, NM(17), SITE(181725), t273854, uint32_t(1)); }); }), ({ const Value t273855[] = {TX(18671), TX(18672), listed({TX(18627), TX(18673)}), get(G.S36_5579, NM(2336), SITE(181726)), TX(18674)}; call(G.ask_5786, undefined, t273855, uint32_t(5)); }), call(G.talks_5788, undefined, nullptr, uint32_t(0))});
}
// function 174171
Value w21173(const Call& c) { Globals& G = *now_; (void)c;     const Value t274027 = listOf(c[0]); Value k_107805 = element(t274027, 0.0); Value n3_107806 = element(t274027, 1.0); 
return glue({TX(18857), k_107805, TX(4840), (truthy(({ const Value t274029 = ({ const Value t274028[] = {element(get(G.pad2_5848, NM(16), SITE(181885)), k_107805)}; call(G.codes_4546, undefined, t274028, uint32_t(1)); }); ({ const Value t274030[] = {G.chosen_5793}; invoke(t274029, NM(277), SITE(181886), t274030, uint32_t(1)); }); })) ? TX(2415) : TX(2)), TX(4798), n3_107806, TX(4841)});
}
// sound 174211
Value w21185(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274076[] = {made(SHAPE(2901), {({ Obj* t274077 = object(1); copyInto(t274077, G.MIX3_5575); Value{t274077}; }), Value(0.9), Value(0.0), ({ Obj* t274078 = object(1); copyInto(t274078, G.TALKS_5578); Value{t274078}; }), Value(0.0)})}; call(G.put5_5810, undefined, t274076, uint32_t(1)); });
(void)({ const Value t274079 = G.pa_5561; ({ const Value t274080[] = {get(G.S36_5579, NM(2285), SITE(181915))}; invoke(t274079, NM(2369), SITE(181916), t274080, uint32_t(1)); }); });
(void)f6023();
return undefined;
}
// function 174525
Value w21235(const Call& c) { (void)c;     Value e_107872 = c[0]; 
if (truthy(get(get(get(e_107872, NM(3546), SITE(182229)), NM(2363), SITE(182230)), NM(918), SITE(182231)))) {
(void)f6066(get(get(get(e_107872, NM(3546), SITE(182232)), NM(2363), SITE(182233)), NM(918), SITE(182234)), undefined);
}
return undefined;
}
// seen 174849
Value w21304(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t274660; t274660 = ({ const Value t274661 = get(G.rum_5847, NM(3524), SITE(182410)); if (t274661.none()) goto L274659; ({ const Value t274662[] = {TX(4627)}; invoke(t274661, NM(2585), SITE(182411), t274662, uint32_t(1)); }); }); L274659: t274660; });
}
 catch (Thrown& t274658) { (void)t274658; 
} }
(void)f6076();
if (equal(G.sheet9_5774, TX(18506))) {
(void)f6059(G.sheet9_5774, Value(true));
}
if (!truthy(get(G.pad2_5848, NM(101), SITE(182412)))) {
(void)({ const Value t274663[] = {null}; call(G.point_5839, undefined, t274663, uint32_t(1)); });
}
return undefined;
}
// function 174894
Value w21336(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t274687 = !equal(get(G.S36_5579, NM(1019), SITE(182430)), TX(38)); !t274687 ? Value(t274687) : call(G.togDemo_5764, undefined, nullptr, uint32_t(0)); });
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)w41, "townfolk.js:46 function"},
{(const void*)f157, "germanykit.js:48 faces"},
{(const void*)w162, "germanykit.js:64 function"},
{(const void*)w175, "waterface.js:14 waves"},
{(const void*)f232, "alpsview.js:14 r"},
{(const void*)f392, "road.js:48 nameOf2"},
{(const void*)f434, "road.js:207 each4"},
{(const void*)f469, "roadfine.js:77 tubes"},
{(const void*)w562, "figure.js:205 pouch"},
{(const void*)w610, "figure.js:212 hammer"},
{(const void*)f695, "fauna.js:275 tint4"},
{(const void*)f735, "wildkin.js:132 q2"},
{(const void*)w747, "nature.js:22 function"},
{(const void*)g906, "stationlocal.js:55 function"}, {(const void*)w906, "stationlocal.js:55 function"},
{(const void*)g936, "stationlocal.js:70 function"}, {(const void*)w936, "stationlocal.js:70 function"},
{(const void*)w1192, "stationwild.js:55 function"},
{(const void*)g1201, "stationwild.js:56 function"}, {(const void*)w1201, "stationwild.js:56 function"},
{(const void*)g1205, "stationwild.js:57 function"}, {(const void*)w1205, "stationwild.js:57 function"},
{(const void*)g1262, "stationrest.js:51 function"}, {(const void*)w1262, "stationrest.js:51 function"},
{(const void*)g1334, "stationmoonrest.js:23 function"}, {(const void*)w1334, "stationmoonrest.js:23 function"},
{(const void*)w1361, "stationmoonrest.js:40 function"},
{(const void*)w1506, "africabeasts.js:102 function"},
{(const void*)f1553, "carvents.js:45 ink"},
{(const void*)w1573, "carart.js:1189 function"},
{(const void*)f1589, "carart.js:1224 go4"},
{(const void*)f1603, "carart.js:1241 spokes"},
{(const void*)w1628, "carart.js:1301 function"},
{(const void*)w1642, "carart.js:1361 function"},
{(const void*)w1678, "carart.js:1432 function"},
{(const void*)w1711, "cloudpaint.js:191 f3"},
{(const void*)f1750, "weather.js:204 n3"},
{(const void*)w1824, "groundwork.js:16 function"},
{(const void*)f1826, "groundwork.js:18 bare6"},
{(const void*)w1908, "roadpaint.js:81 function"},
{(const void*)f1948, "light.js:126 put6"},
{(const void*)f2020, "roadview.js:365 homes"},
{(const void*)w2037, "roadview.js:410 function"},
{(const void*)f2064, "roadview.js:443 footLow"},
{(const void*)f2069, "roadview.js:445 lit6"}, {(const void*)w2069, "roadview.js:445 lit6"},
{(const void*)f2199, "roadview.js:723 verge5"},
{(const void*)f2205, "roadview.js:730 zOf2"},
{(const void*)f2291, "roadview.js:294 fore2"},
{(const void*)w2515, "nevadaland.js:146 function"},
{(const void*)w2596, "africahouses.js:23 tinhouse"},
{(const void*)w2758, "asiaview.js:162 function"},
{(const void*)f2998, "moonlock.js:33 P14"},
{(const void*)w3029, "moontown.js:140 who"},
{(const void*)f3177, "mooncity.js:185 t"},
{(const void*)f3273, "moonlockview.js:71 G16"},
{(const void*)f3311, "moonrest.js:12 lockhouse"}, {(const void*)w3311, "moonrest.js:12 lockhouse"},
{(const void*)w3316, "moonrest.js:31 function"},
{(const void*)f3331, "dreamview.js:38 r"},
{(const void*)w3332, "dreamview.js:38 function"},
{(const void*)f3394, "japankit.js:158 wob"},
{(const void*)f3410, "japankit.js:177 h4"},
{(const void*)w3542, "japantokyo.js:235 function"},
{(const void*)w3563, "japantowns.js:40 function"},
{(const void*)f3581, "japansights.js:50 lanterngate"}, {(const void*)w3581, "japansights.js:50 lanterngate"},
{(const void*)f3610, "japanplaces.js:6 hut7"}, {(const void*)w3610, "japanplaces.js:6 hut7"},
{(const void*)f3615, "japanplaces.js:11 koinobori"},
{(const void*)f3636, "japanlittles.js:41 strollers"},
{(const void*)f3651, "coarse.js:12 plot2"},
{(const void*)w3683, "coarse.js:77 function"},
{(const void*)f3761, "borewall.js:55 free4"},
{(const void*)f3767, "bridges.js:9 drop"},
{(const void*)f3820, "sites.js:296 crane2"},
{(const void*)w3839, "sites.js:318 function"},
{(const void*)f4101, "houses.js:46 island"},
{(const void*)w4163, "meet.js:10 made"},
{(const void*)w4394, "solid.js:37 function"},
{(const void*)f4494, "solid.js:95 quad2"},
{(const void*)w4550, "traffic.js:19 function"},
{(const void*)w4572, "traffic.js:57 function"},
{(const void*)w4590, "traffic.js:350 function"},
{(const void*)f4754, "names.js:8 rename"},
{(const void*)f4772, "rival.js:12 D9"},
{(const void*)f4824, "builder.js:81 week2"}, {(const void*)w4824, "builder.js:81 week2"},
{(const void*)w4896, "builder.js:53 unswap"},
{(const void*)f4936, "story.js:564 week2"}, {(const void*)w4936, "story.js:564 week2"},
{(const void*)f4940, "story.js:572 bark2"}, {(const void*)w4940, "story.js:572 bark2"},
{(const void*)f4946, "story.js:577 known4"}, {(const void*)w4946, "story.js:577 known4"},
{(const void*)f4985, "career.js:255 needs"}, {(const void*)w4985, "career.js:255 needs"},
{(const void*)w5030, "career.js:397 function"},
{(const void*)w5046, "career.js:424 function"},
{(const void*)w5168, "career.js:898 function"},
{(const void*)f5218, "shopcal.js:7 page"},
{(const void*)f5221, "shopcal.js:10 floor9"},
{(const void*)f5408, "shopollie.js:128 extras"}, {(const void*)w5408, "shopollie.js:128 extras"},
{(const void*)w5425, "shopollie.js:144 function"},
{(const void*)f5435, "shopdrive.js:18 put6"},
{(const void*)w5463, "shopdrive.js:42 function"},
{(const void*)w5502, "shophome.js:56 function"},
{(const void*)w5515, "shophome.js:64 function"},
{(const void*)w5563, "shopshed.js:30 function"},
{(const void*)w5701, "shopshed.js:272 function"},
{(const void*)w5724, "shopshed.js:296 function"},
{(const void*)w5818, "shopacts.js:91 function"},
{(const void*)w5837, "shopacts.js:133 fx"},
{(const void*)w5896, "shopdeal.js:77 function"},
{(const void*)w5931, "shopbig.js:17 fx"},
{(const void*)w5997, "storyart.js:152 back"},
{(const void*)w6001, "storyart.js:152 function"},
{(const void*)w6175, "draw.js:125 function"},
{(const void*)w6190, "draw.js:176 pastel"},
{(const void*)f6215, "draw.js:202 pos"},
{(const void*)w6294, "dials2.js:89 live"},
{(const void*)w6394, "dials2.js:353 function"},
{(const void*)w6439, "swaps.js:9 alias"},
{(const void*)f6494, "dials.js:99 shape11"},
{(const void*)w6534, "dials.js:151 fuel"},
{(const void*)w6635, "dials.js:383 function"},
{(const void*)w6714, "dials.js:492 unit"},
{(const void*)w6726, "dials.js:527 function"},
{(const void*)w6824, "clocks.js:213 tank"},
{(const void*)w6856, "clocks.js:268 function"},
{(const void*)w6896, "report.js:17 function"},
{(const void*)w6926, "report.js:47 function"},
{(const void*)w6968, "roadshape.js:43 known"},
{(const void*)w6990, "motion.js:74 pace"},
{(const void*)w7078, "germanykit.js:42 toFro"},
{(const void*)w7081, "germanykit.js:68 mirrorPx"},
{(const void*)w7252, "germanydom.js:46 sure"},
{(const void*)w7391, "alpsview.js:164 anglers"},
{(const void*)w7423, "germanysights.js:71 smock"},
{(const void*)w7454, "germanysights.js:118 houseboats"},
{(const void*)w7474, "germanysights.js:161 function"},
{(const void*)w7477, "germanysights.js:172 function"},
{(const void*)w7487, "germanyland.js:8 mesa"},
{(const void*)w7519, "germanyland.js:56 function"},
{(const void*)w7576, "germanyregions.js:23 species"},
{(const void*)w7684, "road.js:7 function"},
{(const void*)w7723, "roadcars.js:82 bikes"},
{(const void*)f7794, "roadfast.js:57 hold4"},
{(const void*)w7941, "roadhand.js:71 between"},
{(const void*)w7975, "traffic.js:19 push"},
{(const void*)w8016, "traffic.js:160 function"},
{(const void*)w8058, "figure.js:33 kick"},
{(const void*)w8189, "wildkin.js:6 P6"},
{(const void*)w8202, "wildkin.js:137 monkey"},
{(const void*)w8207, "wildkin.js:139 macaqueWalk"},
{(const void*)w8235, "roadside.js:33 shut"},
{(const void*)w8361, "roadstop.js:112 step"},
{(const void*)g8458, "stationrest.js:28 function"}, {(const void*)w8458, "stationrest.js:28 function"},
{(const void*)g8490, "stationplays.js:78 function"}, {(const void*)w8490, "stationplays.js:78 function"},
{(const void*)w8564, "stationplays.js:121 function"},
{(const void*)w8694, "stationlife.js:177 function"},
{(const void*)w8735, "stationlife.js:223 at14"},
{(const void*)w8774, "stationlife.js:261 blanket"},
{(const void*)w8870, "roadherd.js:61 pieces"},
{(const void*)w8969, "carart.js:1320 function"},
{(const void*)w9003, "carart.js:1340 function"},
{(const void*)w9022, "shopwrecks.js:1 ridge"},
{(const void*)w9179, "roadage.js:150 function"},
{(const void*)w9197, "cloudpaint.js:19 fb"},
{(const void*)w9280, "clouds.js:144 drop"},
{(const void*)w9362, "wild.js:71 cone"},
{(const void*)w9581, "shopthings.js:138 gears"},
{(const void*)w9633, "shopwrecks.js:108 still"},
{(const void*)w9676, "roadpaint.js:13 mixc_"},
{(const void*)f9752, "roadview.js:87 seen2"},
{(const void*)w9923, "alpsland.js:8 jags"},
{(const void*)w10016, "alpslittles.js:29 lungolago"},
{(const void*)w10101, "nevadaview.js:21 flick"},
{(const void*)w10132, "nevadaview.js:90 dusk"},
{(const void*)w10170, "nevadaview.js:229 function"},
{(const void*)w10293, "nevadaland.js:106 LIT3"},
{(const void*)w10360, "nevadathird.js:5 regions6"},
{(const void*)w10367, "lap.js:11 broad"},
{(const void*)w10371, "nevadasights.js:5 wintry"},
{(const void*)w10449, "nevadasights.js:92 speedboats"},
{(const void*)w10500, "nevadasights.js:153 pivot"},
{(const void*)w10519, "nevadalittles.js:9 function"},
{(const void*)w10521, "nevadalittles.js:11 shore3"},
{(const void*)w10540, "nevadalittles.js:25 fire"},
{(const void*)w10653, "nevadalittles.js:169 cattleherd"},
{(const void*)f10692, "nevadacity.js:48 w"},
{(const void*)f10703, "nevadacity.js:65 arc2"},
{(const void*)w10806, "africaplants.js:32 maize"},
{(const void*)w10815, "africahouses.js:6 lamp4"},
{(const void*)w10826, "africahouses.js:57 goats"},
{(const void*)w10958, "africaview.js:29 function"},
{(const void*)w10967, "africaview.js:33 function"},
{(const void*)w11122, "africamarket.js:58 along"},
{(const void*)w11141, "asiaview.js:13 lines"},
{(const void*)w11295, "asiaview.js:420 shop"},
{(const void*)w11306, "asiaplaces.js:8 PT"},
{(const void*)w11332, "asiaplaces.js:161 function"},
{(const void*)w11416, "africaplaces.js:7 P02"},
{(const void*)w11420, "africaplaces.js:8 shadow2"},
{(const void*)w11631, "asiabazaar.js:25 bread"},
{(const void*)w11658, "asiabazaar.js:55 function"},
{(const void*)w11796, "floridaview.js:169 villa"},
{(const void*)w11829, "floridaview.js:211 rocketpark"},
{(const void*)w11976, "floridaplaces.js:165 function"},
{(const void*)f11987, "floridaplaces.js:179 r"},
{(const void*)w12048, "floridaplaces.js:238 bigwheel"},
{(const void*)w12137, "florida.js:5 day15"},
{(const void*)w12231, "moonplace.js:28 hallAt"},
{(const void*)w12341, "moontown.js:63 easel"},
{(const void*)w12435, "mooncity.js:127 still5"},
{(const void*)w12463, "mooncity.js:242 may"},
{(const void*)w12465, "mooncity.js:244 get"},
{(const void*)w12624, "dreamview.js:119 observatory"},
{(const void*)w12636, "dreamview.js:138 hopper"},
{(const void*)w12641, "dreamview.js:145 function"},
{(const void*)w12645, "dreamview.js:154 robot"},
{(const void*)f12737, "japankit.js:96 go4"},
{(const void*)w12738, "japankit.js:97 take"},
{(const void*)w12745, "japankit.js:104 shape7"},
{(const void*)w12790, "japantokyo.js:134 flats2"},
{(const void*)w12945, "japanlittles.js:25 walkers3"},
{(const void*)w13133, "japan.js:91 function"},
{(const void*)w13226, "rails.js:20 function"},
{(const void*)w13244, "rails.js:57 draw"},
{(const void*)f13465, "stop.js:12 d"},
{(const void*)f13620, "moon.js:117 Q2"},
{(const void*)w13647, "moon.js:138 ground"},
{(const void*)w13688, "moon.js:157 function"},
{(const void*)w13816, "form3.js:100 function"},
{(const void*)w13855, "meet.js:1 wall"},
{(const void*)w13893, "cast.js:17 function"},
{(const void*)w13948, "scene.js:40 under"},
{(const void*)w13952, "scene.js:44 right"},
{(const void*)w13997, "scene.js:105 function"},
{(const void*)w14121, "scene.js:197 function"},
{(const void*)w14234, "sky.js:30 size"},
{(const void*)w14329, "traffic.js:61 slats"},
{(const void*)w14383, "traffic.js:178 nose"},
{(const void*)w14540, "traffic.js:460 nose"},
{(const void*)w14577, "traffic.js:508 first"},
{(const void*)w14688, "traffic.js:673 function"},
{(const void*)w14863, "young.js:605 rear"},
{(const void*)w14905, "street.js:110 rear"},
{(const void*)w15043, "cars3.js:19 mesh2"},
{(const void*)w15046, "cars3.js:37 scales"},
{(const void*)w15072, "cars3.js:259 bonnet"},
{(const void*)w15168, "hoods.js:7 swell"},
{(const void*)w15232, "hoods.js:95 draw"},
{(const void*)f15238, "hoods.js:100 d"},
{(const void*)f15276, "out.js:26 r"},
{(const void*)w15393, "herd.js:32 paint"},
{(const void*)w15399, "moonview.js:5 function"},
{(const void*)w15531, "rear.js:13 function"},
{(const void*)w15602, "view.js:73 function"},
{(const void*)w15626, "view.js:120 gleam"},
{(const void*)w15794, "cab.js:23 constructor"},
{(const void*)w15840, "glass.js:5 constructor"},
{(const void*)w15972, "scene.js:379 function"},
{(const void*)w16044, "scene.js:627 climbs"},
{(const void*)w16079, "crash.js:58 ground"},
{(const void*)w16105, "crash.js:126 function"},
{(const void*)w16183, "strip.js:87 function"},
{(const void*)w16198, "order.js:4 function"},
{(const void*)w16205, "order.js:7 function"},
{(const void*)w16227, "profile.js:16 rename"},
{(const void*)w16314, "crowd.js:58 here"},
{(const void*)w16456, "surroundlife.js:53 function"},
{(const void*)w16517, "surroundlife.js:117 function"},
{(const void*)w16555, "surroundlife.js:158 function"},
{(const void*)w16588, "surroundlife.js:193 function"},
{(const void*)w16646, "surround.js:43 function"},
{(const void*)w16689, "surround.js:88 function"},
{(const void*)w16710, "surround.js:109 function"},
{(const void*)w16806, "surround.js:216 function"},
{(const void*)w16981, "radio.js:29 set"},
{(const void*)w17004, "announcer.js:24 function"},
{(const void*)w17021, "announcer.js:47 function"},
{(const void*)w17106, "announcer.js:118 hush"},
{(const void*)w17300, "venue.js:168 function"},
{(const void*)w17362, "tour.js:30 put"},
{(const void*)w17386, "tour.js:65 outside"},
{(const void*)w17391, "tour.js:76 afoot"},
{(const void*)w17436, "tour.js:196 function"},
{(const void*)w17462, "tilt.js:10 function"},
{(const void*)w17543, "story.js:24 know"},
{(const void*)w17783, "story.js:442 none"},
{(const void*)w17846, "career.js:79 foreign"},
{(const void*)w17960, "career.js:342 thirst"},
{(const void*)w17976, "career.js:407 function"},
{(const void*)w18020, "career.js:489 text"},
{(const void*)w18025, "career.js:490 text"},
{(const void*)w18159, "career.js:609 function"},
{(const void*)w18177, "career.js:633 home"},
{(const void*)f18204, "career.js:665 u"},
{(const void*)f18207, "career.js:667 k"},
{(const void*)w18348, "career.js:1020 function"},
{(const void*)w18387, "career.js:1046 function"},
{(const void*)w18421, "careerrun.js:7 function"},
{(const void*)w18556, "shopcar.js:40 function"},
{(const void*)w18603, "shopway.js:24 face"},
{(const void*)f18703, "shopollie.js:102 hand7"},
{(const void*)w18754, "shopollie.js:151 handchain"},
{(const void*)w18770, "shopollie.js:180 function"},
{(const void*)w18802, "shopollie.js:191 function"},
{(const void*)w18810, "shophome.js:1 ALWAYS"},
{(const void*)w18827, "shophome.js:1 key"},
{(const void*)w18939, "shophome.js:88 function"},
{(const void*)w19096, "shopshed.js:101 screen4"},
{(const void*)w19220, "shoplife.js:23 function"},
{(const void*)w19242, "shoplife.js:30 at"},
{(const void*)w19491, "shop.js:106 function"},
{(const void*)w19562, "shopdeal.js:34 tread2"},
{(const void*)w19563, "shopdeal.js:38 card"},
{(const void*)w19586, "shopdeal.js:55 function"},
{(const void*)f19717, "firstplaces.js:91 lit6"},
{(const void*)w19785, "firstevening.js:40 function"},
{(const void*)w19870, "firstevening.js:179 function"},
{(const void*)w19899, "tin.js:35 last2"},
{(const void*)w19910, "tin.js:51 function"},
{(const void*)w20170, "weekcard.js:173 function"},
{(const void*)w20185, "weekcard.js:182 live"},
{(const void*)w20267, "storyart.js:47 room6"},
{(const void*)w20270, "storyart.js:55 function"},
{(const void*)w20337, "storyart.js:99 function"},
{(const void*)w20344, "storyart.js:101 back"},
{(const void*)w20388, "storyart.js:123 over"},
{(const void*)w20417, "storyart.js:136 live"},
{(const void*)w20420, "storyart.js:137 launch"},
{(const void*)w20494, "storyart.js:183 paper"},
{(const void*)w20521, "storyart.js:190 function"},
{(const void*)w20560, "storyart.js:204 over"},
{(const void*)w20598, "storyart.js:218 twohold"},
{(const void*)w20634, "storyart.js:230 live"},
{(const void*)w20698, "careerview.js:12 function"},
{(const void*)w20888, "careerview.js:263 function"},
{(const void*)w20913, "main.js:20 function"},
{(const void*)w20923, "main.js:39 track2"},
{(const void*)w21042, "main.js:286 burnable"},
{(const void*)w21079, "main.js:300 function"},
{(const void*)w21146, "main.js:373 sound"},
{(const void*)w21173, "main.js:392 function"},
{(const void*)w21185, "main.js:407 sound"},
{(const void*)w21235, "main.js:449 function"},
{(const void*)w21304, "main.js:499 seen"},
{(const void*)w21336, "main.js:502 function"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
