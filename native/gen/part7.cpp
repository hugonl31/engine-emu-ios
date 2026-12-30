#include "game.hpp"
// function 9336
Value w36(const Call& c) { (void)c;   const double x02_7269 = num(c.fn->held_()[0]); const double x12_7270 = num(c.fn->held_()[1]);  Value t_7288 = c[0]; 
return Value(((x02_7269 > (num(get(t_7288, NM(95), SITE(287))) - 4.0)) && less(Value(x12_7270), add(get(t_7288, NM(96), SITE(288)), Value(4.0)), 0)));
}
// tube 10552
Value w145(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7926 = num(c.fn->held_()[1]); const Value css12_7922 = c.fn->held_()[2]; const Value L3_7924 = c.fn->held_()[3]; const Value c2_7921 = c.fn->held_()[4];  Value a2_8039 = c[0]; Value b_8040 = c[1]; Value w_8041 = c[2]; Value h4_8042 = c[3]; Value q2_8043 = c[4]; Value t1340 = c[5]; if (t1340.undef()) t1340 = w_8041; Value w1_8044 = t1340; 
double e_8045 = ((num(w_8041) - num(w1_8044)) / 2.0);
(void)({ const Value t1341 = P14_7939->v; ({ const Value t1342[] = {f146(0.0, 1.0, a2_8039, w_8041, b_8040, e_8045, w1_8044, h4_8042), q2_8043, Value(false)}; invoke(t1341, NM(245), SITE(873), t1342, uint32_t(3)); }); });
if (((m3_7926 * num(w_8041)) > 2.0)) {
{
(void)({ const Value t1343 = P14_7939->v; ({ const Value t1344[] = {f146(0.62, 1.0, a2_8039, w_8041, b_8040, e_8045, w1_8044, h4_8042), Value(0.16)}; invoke(t1343, NM(250), SITE(874), t1344, uint32_t(2)); }); });
(void)({ const Value t1345 = P14_7939->v; ({ const Value t1346[] = {f146(0.84, 1.0, a2_8039, w_8041, b_8040, e_8045, w1_8044, h4_8042), Value(0.16)}; invoke(t1345, NM(250), SITE(875), t1346, uint32_t(2)); }); });
(void)({ const Value t1347 = P14_7939->v; ({ const Value t1348[] = {f146(0.1, 0.28, a2_8039, w_8041, b_8040, e_8045, w1_8044, h4_8042)}; invoke(t1347, NM(244), SITE(876), t1348, uint32_t(1)); }); });
(void)({ const Value t1350 = ({ const Value t1349[] = {G.WHITE2_393, Value((0.12 * num(get(L3_7924, NM(263), SITE(877)))))}; call(css12_7922, undefined, t1349, uint32_t(2)); }); set(c2_7921, NM(25), t1350, SITE(878)); t1350; });
(void)({ const Value t1351 = c2_7921; invoke(t1351, NM(161), SITE(879), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1352 = P14_7939->v; ({ const Value t1353[] = {listed({listed({listed({a2_8039, b_8040}), listed({add(a2_8039, Value(e_8045)), add(b_8040, h4_8042)}), listed({Value((num(add(a2_8039, w_8041)) - e_8045)), add(b_8040, h4_8042)}), listed({add(a2_8039, w_8041), b_8040})})})}; invoke(t1352, NM(246), SITE(880), t1353, uint32_t(1)); }); });
return undefined;
}
// smoke 10614
Value w153(const Call& c) { Globals& G = *now_; (void)c;   const Value K_7918 = c.fn->held_()[0]; const Value mixc16_7923 = c.fn->held_()[1]; const Value L3_7924 = c.fn->held_()[2]; const Value c2_7921 = c.fn->held_()[3]; const Value X_7932 = c.fn->held_()[4]; const double m3_7926 = num(c.fn->held_()[5]); const Value Y_7933 = c.fn->held_()[6]; const Value x_7928 = c.fn->held_()[7]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_7927 = c.fn->held_()[9]; const double y_7929 = num(c.fn->held_()[10]);  Value a2_8092 = c[0]; Value b_8093 = c[1]; Value r0_8094 = c[2]; Value r12_8095 = c[3]; Value rise_8096 = c[4]; Value t1436 = c[5]; if (t1436.undef()) t1436 = Value(0.4); Value al_8097 = t1436; Value t1437 = c[6]; if (t1437.undef()) t1437 = Value(12.0); Value n3_8098 = t1437; Value q2_8099 = c[7]; 
double d_8100 = (-Jsign(num(({ const Value t1438 = get(get(K_7918, NM(120), SITE(910)), NM(273), SITE(911)); truthy(t1438) ? t1438 : Value(1.0); })))); Value tint4_8101 = ({ const Value t1439[] = {get(L3_7924, NM(274), SITE(912)), ({ const Value t1440 = q2_8099; truthy(t1440) ? t1440 : G.WHITE2_393; }), Value((truthy(q2_8099) ? (0.6 * num(get(L3_7924, NM(263), SITE(913)))) : 0.3))}; call(mixc16_7923, undefined, t1439, uint32_t(3)); });
{ double e_8102 = (num(n3_8098) - 1.0);
for (; (e_8102 >= 0.0); (e_8102 = (e_8102 - 1.0))) {
{
Value u_8103 = ({ Value t1443 = get(K_7918, NM(123), SITE(914)); double t1444 = e_8102; f58(t1443, 0.035, t1444, n3_8098, ({ const Value t1442[] = {Value(double(i32((num(a2_8092) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t1442, uint32_t(2)); })); }); double ew_8104 = Jmin(1.0, (num(u_8103) * 7.0));
(void)({ Value t1449 = ({ Value t1445 = f127(a2_8092, x_7928, ox_7938, m3_7926, dir_7927); add(t1445, Value(((d_8100 * ((Jpow(num(u_8103), 1.35) * num(rise_8096)) * 1.1)) * m3_7926))); }); double t1450 = ({ double t1446 = f128(b_8093, y_7929, m3_7926); (t1446 - (((1.0 - Jpow((1.0 - num(u_8103)), 1.6)) * num(rise_8096)) * m3_7926)); }); double t1451 = Jmax(1.0, (num(({ const Value t1447[] = {r0_8094, r12_8095, u_8103}; call(G.mix3_223, undefined, t1447, uint32_t(3)); })) * m3_7926)); double t1452 = ({ double t1448 = (num(al_8097) * ew_8104); (t1448 * Jpow((1.0 - num(u_8103)), 1.3)); }); f66(c2_7921, t1449, Value(t1450), t1451, tint4_8101, Value(t1452), Value(e_8102)); });
}
} }
return undefined;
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
// safe 19000
double f299(Value w_9417, Value s2_9418) { Globals& G = *now_; 
Value f3_9419 = ({ const Value t4270 = ({ const Value t4268 = ({ const Value t4266 = w_9417; ({ const Value t4267[] = {Value((num(s2_9418) - (60.0 * G.KM_661))), add(s2_9418, Value((60.0 * G.KM_661))), TX(40)}; invoke(t4266, NM(74), SITE(2685), t4267, uint32_t(3)); }); }); ({ const Value t4269[] = {Value(function(w300, "", 1, {}, 2))}; invoke(t4268, NM(52), SITE(2686), t4269, uint32_t(1)); }); }); ({ const Value t4271[] = {Value(function(w301, "", 2, {s2_9418}, 2))}; invoke(t4270, NM(67), SITE(2687), t4271, uint32_t(1)); }); });
for (Walk t4272(f3_9419); t4272.next();) { Value i_9423 = t4272.now();
{ double p_9424 = (num(get(i_9423, NM(77), SITE(2688))) - 1500.0);
for (; ({ double t4274 = p_9424; (t4274 > (num(get(i_9423, NM(77), SITE(2689))) - 3500.0)); }); (void)(p_9424 = (p_9424 - 100.0))) {
if (((std::fabs(num(get(({ const Value t4275 = w_9417; ({ const Value t4276[] = {Value(p_9424), Value(12.0)}; invoke(t4275, NM(53), SITE(2690), t4276, uint32_t(2)); }); }), NM(391), SITE(2691)))) < 0.035) && !truthy(({ const Value t4279 = ({ const Value t4277 = w_9417; ({ const Value t4278[] = {Value((p_9424 - 200.0)), Value((p_9424 + 300.0))}; invoke(t4277, NM(74), SITE(2692), t4278, uint32_t(2)); }); }); ({ const Value t4280[] = {Value(function(w302, "", 1, {}, 2))}; invoke(t4279, NM(55), SITE(2693), t4280, uint32_t(1)); }); })))) {
return p_9424;
}
} }
}
return 1200.0;
}
// high4 19182
Value f318(Value x2_9613, Value humps_9523, double m3_9514, Value X_9512, Value E2_9520, Value H6_9518, Value G16_9519) { Globals& G = *now_; 
Value q2_9614 = f317(x2_9613, m3_9514, X_9512, E2_9520, H6_9518, G16_9519);
for (Walk t4823(humps_9523); t4823.next();) { const Value t4824 = listOf(t4823.now()); Value c0_9615 = element(t4824, 0.0); Value half5_9616 = element(t4824, 1.0); Value H7_9617 = element(t4824, 2.0);
{
double u_9618 = ((num(x2_9613) - num(c0_9615)) / num(half5_9616));
if ((std::fabs(u_9618) < 1.0)) {
{
double w_9619 = (G.PI2_659 / num(half5_9616));
(void)({ const Value t4825 = q2_9614; const Value t4826 = Value(0.0); const Value t4827 = element(t4825, t4826); const Value t4828 = add(t4827, Value(((num(H7_9617) * (1.0 + std::cos((G.PI2_659 * u_9618)))) / 2.0))); put(t4825, t4826, t4828); t4828; });
(void)({ const Value t4829 = q2_9614; const Value t4830 = Value(1.0); const Value t4831 = element(t4829, t4830); const double t4832 = (num(t4831) - (({ double t4833 = (num(H7_9617) * w_9619); (t4833 * std::sin((G.PI2_659 * u_9618))); }) / 2.0)); put(t4829, t4830, Value(t4832)); t4832; });
(void)({ const Value t4834 = q2_9614; const Value t4835 = Value(2.0); const Value t4836 = element(t4834, t4835); const double t4837 = (num(t4836) - (({ double t4838 = ((num(H7_9617) * w_9619) * w_9619); (t4838 * std::cos((G.PI2_659 * u_9618))); }) / 2.0)); put(t4834, t4835, Value(t4837)); t4837; });
}
}
}
}
return q2_9614;
}
Value w318(const Call& c) { (void)c; const Value humps_9523 = c.fn->held_()[0]; const double m3_9514 = num(c.fn->held_()[1]); const Value X_9512 = c.fn->held_()[2]; const Value E2_9520 = c.fn->held_()[3]; const Value H6_9518 = c.fn->held_()[4]; const Value G16_9519 = c.fn->held_()[5]; return Value(f318(c[0], humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519)); }
// again3 19322
Value f337(Value what_9715, Value x2_9716, Value put__9545) { 
return ({ const Value t4916 = put__9545; ({ const Value t4917[] = {Value(function(w338, "", 1, {what_9715, x2_9716}, 2))}; invoke(t4916, NM(55), SITE(3069), t4917, uint32_t(1)); }); });
}
// function 19065
Value w387(const Call& c) { (void)c;   Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_9874 = c[0]; 
return f362(c2_9874, TX(175), REG_9429);
}
// nameOf2 19071
Value f392(Value t_9882) { Globals& G = *now_; 
return ({ const Value t5114 = element(G.SAME_367, t_9882); truthy(t5114) ? t5114 : t_9882; });
}
// arm3 20041
Value f468(double dx_10259, Value R3_10233, Value jac_10238, Value sk_10237, Value T4_10229, Value c2_10227, bool big3_10241, Value ink_10230, double w_10231) { Globals& G = *now_; 
const Value t5803 = listOf(({ const Value t5802[] = {listed({add(element(get(R3_10233, NM(549), SITE(3739)), 0.0), Value(dx_10259)), Value((num(element(get(R3_10233, NM(549), SITE(3740)), 1.0)) - 0.05))}), get(R3_10233, NM(552), SITE(3741)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb_708, undefined, t5802, uint32_t(5)); })); Value a2_10260 = element(t5803, 0.0); Value e_10261 = element(t5803, 1.0); Value h4_10262 = element(t5803, 2.0);
(void)f465(listed({a2_10260, e_10261}), 0.09, jac_10238, c2_10227, big3_10241, ink_10230, w_10231);
(void)({ Value t5804 = listed({e_10261, h4_10262}); f465(t5804, 0.075, (truthy(get(R3_10233, NM(276), SITE(3742))) ? sk_10237 : jac_10238), c2_10227, big3_10241, ink_10230, w_10231); });
(void)({ const Value t5806 = (truthy(get(R3_10233, NM(276), SITE(3743))) ? sk_10237 : ({ const Value t5805[] = {TX(248)}; call(T4_10229, undefined, t5805, uint32_t(1)); })); set(c2_10227, NM(25), t5806, SITE(3744)); t5806; });
(void)({ const Value t5807 = c2_10227; invoke(t5807, NM(159), SITE(3745), nullptr, uint32_t(0)); });
(void)({ const Value t5808 = c2_10227; ({ const Value t5809[] = {element(h4_10262, 0.0), element(h4_10262, 1.0), Value(0.042), Value(0.0), Value(G.TAU12_685)}; invoke(t5808, NM(175), SITE(3746), t5809, uint32_t(5)); }); });
(void)({ const Value t5810 = c2_10227; invoke(t5810, NM(161), SITE(3747), nullptr, uint32_t(0)); });
return undefined;
}
// put6 25135
Value f527(Value got_10842, Value c2_10815, bool big3_10828, double w_10822, Value line8_10825) { Globals& G = *now_; 
if (!truthy(lengthOf(got_10842, SITE(4973)))) {
return undefined;
}
Value l_10876 = ({ const Value t7299 = got_10842; ({ const Value t7300[] = {Value(0.0)}; invoke(t7299, NM(318), SITE(4974), t7300, uint32_t(1)); }); }); Value cols_10877 = ({ const Value t7306 = ({ Arr* t7301 = array(1); spread(t7301, ({ const Value t7302[] = {({ const Value t7305 = ({ const Value t7303 = l_10876; ({ const Value t7304[] = {Value(function(w529, "", 1, {}, 2))}; invoke(t7303, NM(16), SITE(4975), t7304, uint32_t(1)); }); }); invoke(t7305, NM(201), SITE(4976), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(4977)), t7302, uint32_t(1)); })); Value{t7301}; }); invoke(t7306, NM(201), SITE(4978), nullptr, uint32_t(0)); });
(void)({ const Value t7307[] = {Value(function(w530, "", 0, {Value(big3_10828), l_10876, Value(w_10822), line8_10825, c2_10815, cols_10877}, 2))}; call(G.plain_440, undefined, t7307, uint32_t(1)); });
return undefined;
}
// rect 25585
Value f555(Value a2_10998, Value b_10999, double W8_11000, double H6_11001, Value col_11002, Value ink_11003, Value area5_10986) { if (missing(ink_11003)) ink_11003 = Value(true); 
return ({ const Value t7727[] = {listed({listed({a2_10998, b_10999}), listed({add(a2_10998, Value(W8_11000)), b_10999}), listed({add(a2_10998, Value(W8_11000)), add(b_10999, Value(H6_11001))}), listed({a2_10998, add(b_10999, Value(H6_11001))})}), col_11002, ink_11003}; call(area5_10986, undefined, t7727, uint32_t(3)); });
}
// foil 25635
Value w563(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value it_10993 = c.fn->held_()[4]; const Value S37_10988 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7]; const Value line8_10984 = c.fn->held_()[8];   
(void)({ const Value t7780[] = {listed({listed({Value((num(x_10991) - 0.06)), Value((num(y_10992) - 0.05))}), listed({add(x_10991, Value(0.1)), Value((num(y_10992) - 0.06))}), listed({add(x_10991, Value(0.09)), add(y_10992, Value(0.07))}), listed({Value((num(x_10991) - 0.05)), add(y_10992, Value(0.08))})}), ({ const Value t7781[] = {TX(342)}; call(tint4_10983, undefined, t7781, uint32_t(1)); })}; call(area5_10986, undefined, t7780, uint32_t(2)); });
(void)({ double t7782 = (num(x_10991) - 0.035); f555(Value(t7782), Value((num(y_10992) - 0.02)), 0.1, 0.055, it_10993, Value(false), area5_10986); });
(void)({ Value t7783 = add(x_10991, Value(0.03)); f558(t7783, add(y_10992, Value(0.07)), S37_10988, tint4_10983, c2_10980, w_10981, line8_10984); });
return undefined;
}
// at14 26867
Value f686(double t_11366, Value crest2_11141) { 
double u_11367 = (1.0 - t_11366);
return listed({Value(({ double t9236 = ({ double t9235 = ((u_11367 * u_11367) * num(element(crest2_11141, 0.0))); (t9235 + (((2.0 * u_11367) * t_11366) * num(element(crest2_11141, 2.0)))); }); (t9236 + ((t_11366 * t_11366) * num(element(crest2_11141, 4.0)))); })), Value(({ double t9238 = ({ double t9237 = ((u_11367 * u_11367) * num(element(crest2_11141, 1.0))); (t9237 + (((2.0 * u_11367) * t_11366) * num(element(crest2_11141, 3.0)))); }); (t9238 + ((t_11366 * t_11366) * num(element(crest2_11141, 5.0)))); }))});
}
// empty 29913
Value f782(double light4_12244, Value heap5_12205, Value c2_12163, Value G16_12176, Value css12_12164, Value I2_12179, Value T4_12157, Value n3_12169) { if (missing(light4_12244)) light4_12244 = 1.0; 
return ({ const Value t12583 = heap5_12205; ({ const Value t12584[] = {Value(function(w783, "", 2, {c2_12163, G16_12176, Value(light4_12244), css12_12164, I2_12179, T4_12157, n3_12169}, 2))}; invoke(t12583, NM(21), SITE(8052), t12584, uint32_t(1)); }); });
}
// function 29972
Value w786(const Call& c) { (void)c;     Value v_12276 = c[0]; 
return Value((num(v_12276) * 0.8));
}
// function 30311
Value w831(const Call& c) { (void)c;   const Value look7_12502 = c.fn->held_()[0]; const Value own8_12503 = c.fn->held_()[1]; const Value K_12487 = c.fn->held_()[2]; const Value i_12488 = c.fn->held_()[3]; const Value B12_12517 = c.fn->held_()[4]; const Value T4_12505 = c.fn->held_()[5]; const Value box10_12501 = c.fn->held_()[6];   
return ({ const Value t12958 = ({ const Value t12957 = get(look7_12502, NM(249), SITE(8306)); truthy(t12957) ? t12957 : get(own8_12503, NM(249), SITE(8307)); }); ({ const Value t12959[] = {K_12487, i_12488, B12_12517, T4_12505, box10_12501}; call(t12958, undefined, t12959, uint32_t(5)); }); });
}
// function 31694
Value w942(const Call& c) { (void)c;     Value S37_12955 = c[0]; 
return ({ Obj* t14484 = object(3); copyInto(t14484, ({ const Value t14485 = S37_12955; ({ const Value t14486[] = {TX(672)}; invoke(t14485, NM(909), SITE(9202), t14486, uint32_t(1)); }); })); t14484->put(NM(667), Value(1.0)); t14484->put(NM(130), ({ const Value t14487 = S37_12955; ({ const Value t14488[] = {TX(962), TX(963)}; invoke(t14487, NM(919), SITE(9203), t14488, uint32_t(2)); }); })); Value{t14484}; });
}
// function 31801
static Sleeper g960(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12993 = c[0]; 
Value s2_12994 = ({ const Value t14678 = S37_12993; ({ const Value t14679[] = {TX(985), null, made(SHAPE(197), {add(get(S37_12993, NM(7), SITE(9339)), Value(1.2)), get(S37_12993, NM(108), SITE(9340))})}; invoke(t14678, NM(921), SITE(9341), t14679, uint32_t(3)); }); }); Value a2_12995 = ({ const Value t14680 = S37_12993; ({ const Value t14681[] = {TX(684), TX(12)}; invoke(t14680, NM(920), SITE(9342), t14681, uint32_t(2)); }); });
(void)({ const double t14682 = (-1.0); set(s2_12994, NM(114), Value(t14682), SITE(9343)); t14682; });
(void)(co_await Each{({ const Value t14683 = a2_12995; ({ const Value t14684[] = {get(S37_12993, NM(7), SITE(9344)), get(S37_12993, NM(108), SITE(9345))}; invoke(t14683, NM(918), SITE(9346), t14684, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14685 = S37_12993; ({ const Value t14686[] = {Value(0.5)}; invoke(t14685, NM(856), SITE(9347), t14686, uint32_t(1)); }); })});
(void)({ const Value t14687 = S37_12993; ({ const Value t14688[] = {TX(986), Value((-14.0)), a2_12995}; invoke(t14687, NM(902), SITE(9348), t14688, uint32_t(3)); }); });
(void)({ const Value t14689 = TX(950); set(a2_12995, NM(113), t14689, SITE(9349)); t14689; });
(void)(co_await Each{({ const Value t14690 = S37_12993; ({ const Value t14691[] = {Value(1.3)}; invoke(t14690, NM(856), SITE(9350), t14691, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14692 = a2_12995; ({ const Value t14693[] = {Value((num(get(S37_12993, NM(7), SITE(9351))) - 1.6)), get(S37_12993, NM(108), SITE(9352)), made(SHAPE(191), {Value(true)})}; invoke(t14692, NM(918), SITE(9353), t14693, uint32_t(3)); }); })});
(void)({ const double t14694 = 1.0; set(a2_12995, NM(114), Value(t14694), SITE(9354)); t14694; });
(void)(co_await Each{({ const Value t14695 = a2_12995; ({ const Value t14696[] = {TX(470), Value(2.0)}; invoke(t14695, NM(922), SITE(9355), t14696, uint32_t(2)); }); })});
Value b_12996 = ({ const Value t14697 = S37_12993; ({ const Value t14698[] = {TX(759), TX(9)}; invoke(t14697, NM(920), SITE(9356), t14698, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14699 = b_12996; ({ const Value t14700[] = {add(get(S37_12993, NM(7), SITE(9357)), Value(2.3)), get(S37_12993, NM(108), SITE(9358))}; invoke(t14699, NM(918), SITE(9359), t14700, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14701 = b_12996; ({ const Value t14702[] = {TX(789), Value(2.5), made(SHAPE(183), {Value((-1.0))})}; invoke(t14701, NM(922), SITE(9360), t14702, uint32_t(3)); }); })});
(void)({ const bool t14703 = true; set(s2_12994, NM(928), Value(t14703), SITE(9361)); t14703; });
(void)({ const Value t14704 = TX(680); set(b_12996, NM(57), t14704, SITE(9362)); t14704; });
(void)(co_await Each{({ const Value t14705 = S37_12993; ({ const Value t14706[] = {({ const Value t14707 = b_12996; ({ const Value t14708[] = {TX(762), Value(3.0)}; invoke(t14707, NM(922), SITE(9363), t14708, uint32_t(2)); }); }), ({ const Value t14709 = a2_12995; ({ const Value t14710[] = {TX(926), Value(3.0)}; invoke(t14709, NM(922), SITE(9364), t14710, uint32_t(2)); }); })}; invoke(t14705, NM(270), SITE(9365), t14706, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14711 = b_12996; ({ const Value t14712[] = {Value(1.0)}; invoke(t14711, NM(924), SITE(9366), t14712, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14713 = a2_12995; ({ const Value t14714[] = {TX(686), Value(1.5)}; invoke(t14713, NM(922), SITE(9367), t14714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14715 = a2_12995; ({ const Value t14716[] = {Value((-1.0))}; invoke(t14715, NM(924), SITE(9368), t14716, uint32_t(1)); }); })});
co_return undefined;
}
Value w960(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g960(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32422
Value w1066(const Call& c) { (void)c;   const Value l_13202 = c.fn->held_()[0];   
return ({ const Value t16053 = l_13202; ({ const Value t16054[] = {Value(function(w1067, "", 1, {}, 2))}; invoke(t16053, NM(304), SITE(10296), t16054, uint32_t(1)); }); });
}
// takeAway 32643
static Sleeper g1097(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13279 = c[0]; Value c2_13280 = c[1]; Value l_13281 = c[2]; Value v_13282 = c[3]; 
(void)(co_await Each{({ const Value t16505 = S37_13279; ({ Arr* t16506 = array(2); spread(t16506, ({ const Value t16507 = l_13281; ({ const Value t16508[] = {Value(function(w1098, "", 2, {S37_13279, v_13282}, 2))}; invoke(t16507, NM(16), SITE(10585), t16508, uint32_t(1)); }); })); t16506->push(({ const Value t16509 = Value(function(w1100, "", 0, {c2_13280, v_13282}, 0)); call(t16509, undefined, nullptr, uint32_t(0)); })); const Value t16506r = invoke(t16505, NM(270), SITE(10586), t16506->a, uint32_t(t16506->n)); keep(t16506); t16506r; }); })});
(void)({ const Value t16510 = S37_13279; ({ const Value t16511[] = {TX(1066), Value((-12.0)), v_13282}; invoke(t16510, NM(902), SITE(10587), t16511, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16512 = c2_13280; ({ const Value t16513[] = {TX(735), Value(3.5), made(SHAPE(104), {TX(59)})}; invoke(t16512, NM(922), SITE(10588), t16513, uint32_t(3)); }); })});
(void)({ const Value t16514 = S37_13279; ({ const Value t16515[] = {TX(1067), Value((-18.0)), c2_13280}; invoke(t16514, NM(902), SITE(10589), t16515, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16516 = v_13282; ({ const Value t16517[] = {c2_13280, Value(0.2)}; invoke(t16516, NM(931), SITE(10590), t16517, uint32_t(2)); }); })});
(void)({ const Value t16518 = v_13282; invoke(t16518, NM(932), SITE(10591), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16519 = S37_13279; ({ const Value t16520[] = {Value(1.4)}; invoke(t16519, NM(856), SITE(10592), t16520, uint32_t(1)); }); })});
if (!truthy(get(v_13282, NM(72), SITE(10593)))) {
(void)({ const Value t16522 = ({ const Value t16521[] = {S37_13279, TX(1062), v_13282, made(SHAPE(215), {Value(1.5)})}; call(G.ride2_1113, undefined, t16521, uint32_t(4)); }); set(v_13282, NM(72), t16522, SITE(10594)); t16522; });
}
(void)({ const Value t16523 = S37_13279; ({ const Value t16524[] = {TX(737), Value((-12.0)), v_13282}; invoke(t16523, NM(902), SITE(10595), t16524, uint32_t(3)); }); });
(void)({ const Value t16525 = v_13282; invoke(t16525, NM(933), SITE(10596), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1097(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1097(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32693
Value w1106(const Call& c) { (void)c;     Value a2_13298 = c[0]; 
return ({ const Value t16693 = a2_13298; ({ const Value t16694[] = {TX(974), Value(3.0)}; invoke(t16693, NM(922), SITE(10681), t16694, uint32_t(2)); }); });
}
// function 33427
Value w1184(const Call& c) { (void)c;     Value a2_13489 = c[0]; 
(void)({ const Value t18305 = TX(151); set(a2_13489, NM(57), t18305, SITE(11792)); t18305; });
(void)({ const Value t18306 = TX(383); set(a2_13489, NM(149), t18306, SITE(11793)); t18306; });
return undefined;
}
// when 34032
Value w1254(const Call& c) { (void)c;     Value N8_13639 = c[0]; Value P15_13640 = c[1]; 
return Value(true);
}
// function 34285
Value w1291(const Call& c) { (void)c;   const Value S37_13733 = c.fn->held_()[0];  Value a2_13739 = c[0]; Value i_13740 = c[1]; 
return ({ const Value t20007 = S37_13733; ({ const Value t20008[] = {TX(1226), get(a2_13739, NM(7), SITE(12918)), Value((num(get(S37_13733, NM(108), SITE(12919))) - 0.04)), made(SHAPE(257), {(truthy(i_13740) ? TX(829) : TX(940)), ({ const Value t20009 = S37_13733; ({ const Value t20010[] = {Value(0.6)}; invoke(t20009, NM(221), SITE(12920), t20010, uint32_t(1)); }); })})}; invoke(t20007, NM(927), SITE(12921), t20008, uint32_t(4)); }); });
}
// function 34927
static Sleeper g1369(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13968 = c[0]; 
Value a2_13969 = ({ const Value t21433 = S37_13968; ({ const Value t21434[] = {({ const Value t21435 = S37_13968; ({ const Value t21436[] = {TX(39), TX(721), TX(886)}; invoke(t21435, NM(919), SITE(13835), t21436, uint32_t(3)); }); }), TX(12)}; invoke(t21433, NM(920), SITE(13836), t21434, uint32_t(2)); }); });
(void)({ const Value t21437 = TX(982); set(a2_13969, NM(57), t21437, SITE(13837)); t21437; });
(void)(co_await Each{({ const Value t21438 = a2_13969; ({ const Value t21439[] = {Value((num(get(S37_13968, NM(7), SITE(13838))) - 1.4)), get(S37_13968, NM(108), SITE(13839)), G.slow2_1121}; invoke(t21438, NM(918), SITE(13840), t21439, uint32_t(3)); }); })});
{ double i_13971 = 0.0;
for (; (i_13971 < 3.0); (i_13971 = (i_13971 + 1.0))) {
{
(void)(co_await Each{({ const Value t21441 = a2_13969; ({ const Value t21442[] = {TX(789), ({ const Value t21443 = S37_13968; ({ const Value t21444[] = {Value(3.0), Value(5.0)}; invoke(t21443, NM(115), SITE(13841), t21444, uint32_t(2)); }); })}; invoke(t21441, NM(922), SITE(13842), t21442, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21445 = a2_13969; ({ const Value t21446[] = {TX(682), Value(2.4)}; invoke(t21445, NM(922), SITE(13843), t21446, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21447 = a2_13969; ({ const Value t21448[] = {({ Value t21451 = get(a2_13969, NM(7), SITE(13844)); add(t21451, ({ const Value t21449 = S37_13968; ({ const Value t21450[] = {Value(0.7), Value(1.2)}; invoke(t21449, NM(115), SITE(13845), t21450, uint32_t(2)); }); })); }), get(S37_13968, NM(108), SITE(13846)), G.slow2_1121}; invoke(t21447, NM(918), SITE(13847), t21448, uint32_t(3)); }); })});
}
} }
Value b_13970 = ({ const Value t21452 = S37_13968; ({ const Value t21453[] = {TX(944), TX(9)}; invoke(t21452, NM(920), SITE(13848), t21453, uint32_t(2)); }); });
(void)({ const Value t21454 = ({ 0.0; undefined; }); set(b_13970, NM(57), t21454, SITE(13849)); t21454; });
(void)(co_await Each{({ const Value t21455 = b_13970; ({ const Value t21456[] = {add(get(a2_13969, NM(7), SITE(13850)), Value(1.1)), get(S37_13968, NM(108), SITE(13851)), G.slow2_1121}; invoke(t21455, NM(918), SITE(13852), t21456, uint32_t(3)); }); })});
(void)({ const double t21457 = (-1.0); set(b_13970, NM(114), Value(t21457), SITE(13853)); t21457; });
(void)({ const double t21458 = 1.0; set(a2_13969, NM(114), Value(t21458), SITE(13854)); t21458; });
(void)(co_await Each{({ const Value t21459 = S37_13968; ({ const Value t21460[] = {({ const Value t21461 = a2_13969; ({ const Value t21462[] = {TX(919), Value(4.0)}; invoke(t21461, NM(922), SITE(13855), t21462, uint32_t(2)); }); }), ({ const Value t21463 = b_13970; ({ const Value t21464[] = {TX(180), Value(4.0)}; invoke(t21463, NM(922), SITE(13856), t21464, uint32_t(2)); }); })}; invoke(t21459, NM(270), SITE(13857), t21460, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21465 = b_13970; ({ const Value t21466[] = {TX(791), Value(1.6)}; invoke(t21465, NM(922), SITE(13858), t21466, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21467 = S37_13968; ({ const Value t21468[] = {({ const Value t21469 = a2_13969; ({ const Value t21470[] = {Value(1.0), G.slow2_1121}; invoke(t21469, NM(924), SITE(13859), t21470, uint32_t(2)); }); }), ({ const Value t21471 = b_13970; ({ const Value t21472[] = {Value(1.0), G.slow2_1121}; invoke(t21471, NM(924), SITE(13860), t21472, uint32_t(2)); }); })}; invoke(t21467, NM(270), SITE(13861), t21468, uint32_t(2)); }); })});
co_return undefined;
}
Value w1369(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1369(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepOurs 36983
Value f1482(Value x_14403, Value z_14404, Value L3_14354, Value w_14367, Value d_14368) { Globals& G = *now_; 
return ({ const Value t23435[] = {L3_14354, x_14403, z_14404, Value((num(w_14367) * 0.5)), Value((num(d_14368) * 0.6))}; call(G.deepIn_1158, undefined, t23435, uint32_t(5)); });
}
// X 38677
Value f1495(double i_14473, Value g_14456, Value q2_14466) { Globals& G = *now_; 
return ({ Value t23712 = get(g_14456, NM(83), SITE(15468)); add(t23712, Value((truthy(get(q2_14466, NM(456), SITE(15471))) ? (({ double t23711 = (num(({ const Value t23710[] = {get(g_14456, NM(49), SITE(15469)), Value(i_14473)}; call(G.hash_226, undefined, t23710, uint32_t(2)); })) - 0.5); (t23711 * num(get(q2_14466, NM(456), SITE(15470)))); }) * 2.0) : 0.0))); });
}
// shift 39390
Value f1499(Value f3_14551, Value c2_14495, double bob_14514) { 
(void)({ const Value t23830 = c2_14495; invoke(t23830, NM(31), SITE(15564), nullptr, uint32_t(0)); });
if (truthy(bob_14514)) {
(void)({ const Value t23831 = c2_14495; ({ const Value t23832[] = {Value(0.0), Value(bob_14514)}; invoke(t23831, NM(180), SITE(15565), t23832, uint32_t(2)); }); });
}
(void)call(f3_14551, undefined, nullptr, uint32_t(0));
(void)({ const Value t23833 = c2_14495; invoke(t23833, NM(38), SITE(15566), nullptr, uint32_t(0)); });
return undefined;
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
// of3 44694
Value f1626(Value k_15547, Value F6_15545) { 
return ({ const Value t25879 = ({ const Value t25877 = F6_15545; ({ const Value t25878[] = {Value(function(w1627, "", 1, {k_15547}, 2))}; invoke(t25877, NM(52), SITE(16955), t25878, uint32_t(1)); }); }); ({ const Value t25880[] = {Value(function(w1628, "", 1, {}, 2))}; invoke(t25879, NM(16), SITE(16956), t25880, uint32_t(1)); }); });
}
// spot6 48251
Value f1726(Value r_16651, double gen_16652, Value stay_16635, Value STILL_16638, Value da_16637, Value dz_16622, Value H6_16629) { Globals& G = *now_; if (missing(gen_16652)) gen_16652 = 0.0; 
if (truthy(({ const bool t28734 = !truthy(stay_16635); t28734 ? Value(t28734) : get(r_16651, NM(1166), SITE(18738)); }))) {
{
(void)({ const Value t28735 = get(r_16651, NM(108), SITE(18739)); set(STILL_16638, NM(623), t28735, SITE(18740)); t28735; });
(void)({ const double t28737 = (num(da_16637) * num(add(({ const Value t28736 = get(r_16651, NM(108), SITE(18741)); truthy(t28736) ? t28736 : Value(0.0); }), dz_16622))); set(STILL_16638, NM(112), Value(t28737), SITE(18742)); t28737; });
return STILL_16638;
}
}
double span7_16653 = (num(get(r_16651, NM(108), SITE(18743))) * 0.5); Value u_16654 = ({ double t28741 = ({ double t28739 = (num(({ Value t28738 = get(stay_16635, NM(80), SITE(18744)); add(t28738, element(get(H6_16629, NM(1192), SITE(18745)), 2.0)); })) / span7_16653); (t28739 + (num(get(r_16651, NM(1186), SITE(18746))) * 0.618)); }); add(Value(t28741), ({ const Value t28740[] = {get(H6_16629, NM(106), SITE(18747)), Value(3150.0)}; call(G.hash_226, undefined, t28740, uint32_t(2)); })); }); double n3_16655 = (std::floor(num(u_16654)) + gen_16652); double p_16656 = (num(u_16654) - n3_16655); double Z6_16657 = (num(get(r_16651, NM(108), SITE(18748))) * (1.25 - (0.5 * p_16656))); double key7_16658 = ((num(get(r_16651, NM(1186), SITE(18749))) * 4.0) + double(i32(n3_16655) & i32(3.0)));
Value q2_16659 = ({ const Value t28742 = get(stay_16635, NM(611), SITE(18750)); ({ const Value t28743[] = {Value(key7_16658)}; invoke(t28742, NM(176), SITE(18751), t28743, uint32_t(1)); }); });
if ((!truthy(q2_16659) || !equal(get(q2_16659, NM(115), SITE(18752)), Value(n3_16655)))) {
(void)({ const Value t28744 = get(stay_16635, NM(611), SITE(18753)); ({ const Value t28745[] = {Value(key7_16658), (q2_16659 = made(SHAPE(320), {Value(n3_16655), Value(Z6_16657), Value(0.0), Value(span7_16653)}))}; invoke(t28744, NM(179), SITE(18754), t28745, uint32_t(2)); }); });
}
if (!equal(get(q2_16659, NM(623), SITE(18755)), Value(Z6_16657))) {
{
(void)({ const Value t28746 = q2_16659; const Value t28748 = get(t28746, NM(1200), SITE(18756)); const Value t28749 = add(t28748, Value((num(da_16637) * (num(get(q2_16659, NM(623), SITE(18757))) - Z6_16657)))); set(t28746, NM(1200), t28749, SITE(18758)); t28749; });
(void)({ const double t28750 = Z6_16657; set(q2_16659, NM(623), Value(t28750), SITE(18759)); t28750; });
}
}
(void)({ Value t28753 = q2_16659; ({ const Value t28752 = ({ Value t28751 = get(q2_16659, NM(1200), SITE(18760)); add(t28751, Value((num(da_16637) * num(add(Value(Z6_16657), dz_16622))))); }); set(t28753, NM(112), t28752, SITE(18761)); t28752; }); });
(void)({ const double t28754 = p_16656; set(q2_16659, NM(221), Value(t28754), SITE(18762)); t28754; });
return q2_16659;
}
// function 52696
Value w1834(const Call& c) { (void)c;   const Value o_17362 = c.fn->held_()[0]; const Value c2_17363 = c.fn->held_()[1];  Value p_17500 = c[0]; Value x_17501 = c[1]; Value y_17502 = c[2]; Value k_17503 = c[3]; 
if (equal(get(p_17500, NM(135), SITE(19607)), TX(1742))) {
(void)f1832(p_17500, x_17501, y_17502, k_17503, true, o_17362, c2_17363);
}
return undefined;
}
// lights 53380
Value f1927(Value K_17954, Value time_17955) { Globals& G = *now_; 
Value out10_17956 = Value(array()); const Value t30939 = K_17954; needObject(t30939); Value c2_17957 = get(t30939, NM(128), SITE(20137)); Value PX_17958 = get(t30939, NM(296), SITE(20138)); Value PY_17959 = get(t30939, NM(297), SITE(20139)); Value world_17960 = get(t30939, NM(119), SITE(20140)); Value css12_17961 = get(t30939, NM(233), SITE(20141)); Value mixc16_17962 = get(t30939, NM(234), SITE(20142)); Value L3_17963 = get(t30939, NM(171), SITE(20143)); Value near13_17964 = get(t30939, NM(197), SITE(20144)); Value f3_17965 = get(t30939, NM(181), SITE(20145)); Value dz_17966 = get(t30939, NM(285), SITE(20146)); Value BLACK22_17967 = get(t30939, NM(1024), SITE(20147)); Value box10_17968 = get(t30939, NM(82), SITE(20148)); Value right_17969 = get(t30939, NM(300), SITE(20149)); Value smear_17970 = get(t30939, NM(370), SITE(20150)); Value kind3_17971 = ({ const Value t30945 = ({ const Value t30944 = ({ Value t30941; t30941 = ({ const Value t30942 = get(get(world_17960, NM(78), SITE(20151)), NM(72), SITE(20152)); if (t30942.none()) goto L30940; get(t30942, NM(56), SITE(20153)); }); L30940: t30941; }); truthy(t30944) ? t30944 : ({ Value t30943 = made(SHAPE(339), {TX(1755), TX(1755), TX(162), TX(1755)}); element(t30943, get(get(world_17960, NM(78), SITE(20154)), NM(49), SITE(20155))); }); }); truthy(t30945) ? t30945 : TX(1333); });
for (Walk t30946(near13_17964); t30946.next();) { Value i_17972 = t30946.now();
{
if (!equal(get(i_17972, NM(56), SITE(20156)), TX(196))) {
continue;
}
Value q2_17973 = ({ const Value t30947 = world_17960; ({ const Value t30948[] = {get(i_17972, NM(77), SITE(20157))}; invoke(t30947, NM(116), SITE(20158), t30948, uint32_t(1)); }); }); Value zf_17974 = add(({ const Value t30949[] = {q2_17973}; call(G.farOf_240, undefined, t30949, uint32_t(1)); }), Value(0.9)); double zn_17975 = (num(({ const Value t30950[] = {q2_17973}; call(G.nearOf_239, undefined, t30950, uint32_t(1)); })) - 0.7);
if ((({ Value t30952 = ({ const Value t30951[] = {add(get(i_17972, NM(77), SITE(20159)), Value(14.0)), zf_17974}; call(PX_17958, undefined, t30951, uint32_t(2)); }); less(t30952, Value((num(get(box10_17968, NM(7), SITE(20160))) - 60.0)), 0); }) || ({ Value t30954 = ({ const Value t30953[] = {Value((num(get(i_17972, NM(77), SITE(20161))) - 14.0)), zf_17974}; call(PX_17958, undefined, t30953, uint32_t(2)); }); less(t30954, add(right_17969, Value(60.0)), 1); }))) {
continue;
}
const Value t30955 = listOf(f23(i_17972, time_17955, get(world_17960, NM(78), SITE(20162)))); Value now4_17976 = element(t30955, 0.0);

if (equal(kind3_17971, TX(1333))) {
{
(void)f1929(zf_17974, Value((num(get(i_17972, NM(77), SITE(20163))) - 9.0)), 3.0, 0.0, out10_17956, f3_17965, dz_17966, PX_17958, PY_17959, world_17960, mixc16_17962, L3_17963, kind3_17971, smear_17970, css12_17961, c2_17957, BLACK22_17967, now4_17976);
(void)f1929(Value(zn_17975), Value((num(get(i_17972, NM(77), SITE(20164))) - 9.4)), 3.0, 0.0, out10_17956, f3_17965, dz_17966, PX_17958, PY_17959, world_17960, mixc16_17962, L3_17963, kind3_17971, smear_17970, css12_17961, c2_17957, BLACK22_17967, now4_17976);
}
} else {
{
(void)f1929(zf_17974, add(get(i_17972, NM(77), SITE(20165)), Value(9.0)), 5.2, (-2.4), out10_17956, f3_17965, dz_17966, PX_17958, PY_17959, world_17960, mixc16_17962, L3_17963, kind3_17971, smear_17970, css12_17961, c2_17957, BLACK22_17967, now4_17976);
(void)f1929(Value(zn_17975), Value((num(get(i_17972, NM(77), SITE(20166))) - 10.0)), 3.0, 0.0, out10_17956, f3_17965, dz_17966, PX_17958, PY_17959, world_17960, mixc16_17962, L3_17963, kind3_17971, smear_17970, css12_17961, c2_17957, BLACK22_17967, now4_17976);
}
}
}
}
return out10_17956;
}
// halo2 54277
Value f1964(Value K_18489, Value x_18490, double y_18491, double r_18492, Value col_18493, double a2_18494) { 
(void)(a2_18494 = ({ double t31951 = a2_18494; (t31951 * num(get(K_18489, NM(1000), SITE(20538)))); }));
if (((a2_18494 < 0.012) || (r_18492 < 2.0))) {
return undefined;
}
const Value t31952 = K_18489; needObject(t31952); Value c2_18495 = get(t31952, NM(128), SITE(20539)); Value css12_18496 = get(t31952, NM(233), SITE(20540)); Value g_18497 = ({ const Value t31953 = c2_18495; ({ const Value t31954[] = {x_18490, Value(y_18491), Value(0.0), x_18490, Value(y_18491), Value(r_18492)}; invoke(t31953, NM(42), SITE(20541), t31954, uint32_t(6)); }); });
(void)({ const Value t31955 = g_18497; ({ const Value t31956[] = {Value(0.0), ({ const Value t31957[] = {col_18493, Value(a2_18494)}; call(css12_18496, undefined, t31957, uint32_t(2)); })}; invoke(t31955, NM(43), SITE(20542), t31956, uint32_t(2)); }); });
(void)({ const Value t31958 = g_18497; ({ const Value t31959[] = {Value(0.16), ({ const Value t31960[] = {col_18493, Value((a2_18494 * 0.52))}; call(css12_18496, undefined, t31960, uint32_t(2)); })}; invoke(t31958, NM(43), SITE(20543), t31959, uint32_t(2)); }); });
(void)({ const Value t31961 = g_18497; ({ const Value t31962[] = {Value(0.45), ({ const Value t31963[] = {col_18493, Value((a2_18494 * 0.16))}; call(css12_18496, undefined, t31963, uint32_t(2)); })}; invoke(t31961, NM(43), SITE(20544), t31962, uint32_t(2)); }); });
(void)({ const Value t31964 = g_18497; ({ const Value t31965[] = {Value(1.0), ({ const Value t31966[] = {col_18493, Value(0.0)}; call(css12_18496, undefined, t31966, uint32_t(2)); })}; invoke(t31964, NM(43), SITE(20545), t31965, uint32_t(2)); }); });
(void)({ const Value t31967 = g_18497; set(c2_18495, NM(25), t31967, SITE(20546)); t31967; });
(void)({ const Value t31968 = c2_18495; ({ const Value t31969[] = {Value((num(x_18490) - r_18492)), Value((y_18491 - r_18492)), Value((r_18492 * 2.0)), Value((r_18492 * 2.0))}; invoke(t31968, NM(44), SITE(20547), t31969, uint32_t(4)); }); });
return undefined;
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
// footLow 56674
Value f2064(Value what_19561, Value X_19562, Value z_19563, Value st4_18576, Box* land_18591) { Globals& G = *now_; 
Value w2_19564 = (truthy(get(st4_18576, NM(242), SITE(22634))) ? Value(0.0) : element(G.SPAN2_1733, what_19561));
if (!truthy(w2_19564)) {
return ({ const Value t35177 = land_18591->v; ({ const Value t35178[] = {X_19562, z_19563}; invoke(t35177, NM(53), SITE(22635), t35178, uint32_t(2)); }); });
}
double low9_19565 = 1000000000.0;
{ double e_19566 = (-4.0);
for (; (e_19566 <= 4.0); (e_19566 = (e_19566 + 1.0))) {
(void)(low9_19565 = ({ double t35182 = low9_19565; Jmin(t35182, num(({ const Value t35180 = land_18591->v; ({ const Value t35181[] = {add(X_19562, Value(((e_19566 * num(w2_19564)) / 4.0))), z_19563}; invoke(t35180, NM(53), SITE(22636), t35181, uint32_t(2)); }); }))); }));
} }
return Value(low9_19565);
}
// function 58143
Value w2158(const Call& c) { (void)c;   const double X_20238 = num(c.fn->held_()[0]);  Value i_20253 = c[0]; 
return Value((((equal(get(i_20253, NM(56), SITE(23825)), TX(56)) || equal(get(i_20253, NM(56), SITE(23826)), TX(48))) && less(Value(X_20238), get(i_20253, NM(77), SITE(23827)), 1)) && less(Value(X_20238), get(i_20253, NM(75), SITE(23828)), 0)));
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
// function 55520
Value w2263(const Call& c) { (void)c;   Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20879 = c[0]; 
return Value(((equal(get(i_20879, NM(56), SITE(24715)), TX(47)) && less(Value((num(get(i_20879, NM(77), SITE(24716))) - 260.0)), X12_18708->v, 0)) && less(add(get(i_20879, NM(75), SITE(24717)), Value(260.0)), X02_18707->v, 1)));
}
// clearOf 55525
bool f2268(Value X_20886, Value r_20887, Box* near13_18715) { 
for (Walk t38779(near13_18715->v); t38779.next();) { Value i_20888 = t38779.now();
if (((({ Value t38781 = get(i_20888, NM(75), SITE(24737)); !equal(t38781, ({ 0.0; undefined; })); }) && !equal(get(i_20888, NM(56), SITE(24738)), TX(52))) ? (less(X_20886, Value((num(get(i_20888, NM(77), SITE(24729))) - num(r_20887))), 1) && less(X_20886, add(get(i_20888, NM(75), SITE(24730)), r_20887), 0)) : (((!equal(get(i_20888, NM(56), SITE(24731)), TX(52)) && !equal(get(i_20888, NM(56), SITE(24732)), TX(172))) || less(Value(std::fabs((num(X_20886) - num(get(i_20888, NM(77), SITE(24733)))))), r_20887, 0)) && ({ double t38780 = std::fabs((num(X_20886) - num(get(i_20888, NM(77), SITE(24734))))); less(Value(t38780), ((equal(get(i_20888, NM(56), SITE(24735)), TX(40)) || equal(get(i_20888, NM(56), SITE(24736)), TX(41))) ? Value(90.0) : r_20887), 0); })))) {
return false;
}
}
return true;
}
Value w2268(const Call& c) { (void)c; Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2268(c[0], c[1], near13_18715)); }
// e 60255
Value f2362(double d_21380, Value zs_21371, Value K_21363, Value R3_21369) { 
return ({ const Value t39548 = zs_21371; ({ const Value t39549[] = {Value(function(w2363, "", 1, {K_21363, R3_21369, Value(d_21380)}, 2))}; invoke(t39548, NM(16), SITE(25324), t39549, uint32_t(1)); }); });
}
// h4 60815
Value f2388(double n3_21510, Value sd_21485, Box* g_21496) { Globals& G = *now_; 
return ({ const Value t39779[] = {sd_21485, Value((1740.0 + n3_21510)), g_21496->v}; call(G.hash_226, undefined, t39779, uint32_t(3)); });
}
// h4 64243
Value f2487(double q2_22271, Value K_22254, Value o_22258) { Globals& G = *now_; 
return ({ const Value t41255[] = {get(get(K_22254, NM(119), SITE(26383)), NM(106), SITE(26384)), Value((763.0 + q2_22271)), get(o_22258, NM(110), SITE(26385)), get(o_22258, NM(115), SITE(26386))}; call(G.hash_226, undefined, t41255, uint32_t(4)); });
}
// free4 64446
bool f2505(double X_22359, Value w_22360, Value z_22361, Value great__22354, Value K_22348) { 
return (!truthy(({ const Value t41432 = great__22354; ({ const Value t41433[] = {Value(function(w2506, "", 1, {z_22361, Value(X_22359), w_22360}, 2))}; invoke(t41432, NM(55), SITE(26496), t41433, uint32_t(1)); }); })) && !truthy(({ const Value t41434 = get(K_22348, NM(197), SITE(26497)); ({ const Value t41435[] = {Value(function(w2507, "", 1, {z_22361, Value(X_22359), w_22360}, 2))}; invoke(t41434, NM(55), SITE(26498), t41435, uint32_t(1)); }); })));
}
// ride3 68415
Value f2557(Value K_22693, Value q2_22694, double dx_22695, Value d_22696, double v_22697, Value T4_22698, double e_22699) { if (missing(e_22699)) e_22699 = 0.0; 
Value X_22700 = add(get(q2_22694, NM(77), SITE(26940)), Value(dx_22695)); const Value t42209 = listOf(({ const Value t42207 = T4_22698; ({ const Value t42208[] = {X_22700}; invoke(t42207, NM(53), SITE(26941), t42208, uint32_t(1)); }); })); Value x_22701 = element(t42209, 0.0); Value y_22702 = element(t42209, 1.0); Value P14_22703 = ({ Value t42211 = ({ Obj* t42210 = object(3); copyInto(t42210, T4_22698); t42210->put(NM(7), x_22701); t42210->put(NM(8), y_22702); Value{t42210}; }); f126(K_22693, t42211, made(SHAPE(183), {d_22696})); });
(void)({ const Value t42212 = K_22693; ({ const Value t42213[] = {TX(1942), X_22700, get(q2_22694, NM(108), SITE(26942)), made(SHAPE(428), {d_22696, Value(((num(get(K_22693, NM(123), SITE(26943))) * ((v_22697 > 3.0) ? 8.0 : 3.4)) + e_22699)), ({ Value t42214 = listed({TX(1943), TX(979), TX(1944)}); element(t42214, Jmod(double(i32(num(add(get(q2_22694, NM(110), SITE(26944)), Value(e_22699)))) & i32(3.0)), 3.0)); }), TX(1945)})}; invoke(t42212, NM(946), SITE(26945), t42213, uint32_t(4)); }); });
(void)({ const Value t42215 = P14_22703; ({ const Value t42216[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T4_22698, NM(235), SITE(26946))))))}; invoke(t42215, NM(246), SITE(26947), t42216, uint32_t(3)); }); });
(void)({ const Value t42217 = P14_22703; ({ const Value t42218[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_22699) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T4_22698, NM(235), SITE(26948))))))}; invoke(t42217, NM(246), SITE(26949), t42218, uint32_t(3)); }); });
(void)({ const Value t42219 = P14_22703; ({ const Value t42220[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_22699) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T4_22698, NM(235), SITE(26950))))))}; invoke(t42219, NM(246), SITE(26951), t42220, uint32_t(3)); }); });
(void)({ const Value t42221 = P14_22703; ({ const Value t42222[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t42221, NM(231), SITE(26952), t42222, uint32_t(5)); }); });
(void)({ const Value t42223 = P14_22703; ({ const Value t42224[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_22699) & i32(1.0)))}; invoke(t42223, NM(245), SITE(26953), t42224, uint32_t(2)); }); });
return undefined;
}
// function 69196
Value w2570(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22772 = num(c.fn->held_()[0]); const double b_22773 = num(c.fn->held_()[1]);  Value v_22781 = c[0]; 
return listed({Value((a2_22772 + (1.3 * std::cos((num(v_22781) * G.TAU7_392))))), Value(((b_22773 + 8.6) + (1.3 * std::sin((num(v_22781) * G.TAU7_392)))))});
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
// at14 71807
Value f2652(double a2_23318, double b_23319, Value k_23320, Value x02_23263, Value SP_23265, Value Y_23266, Value K_23258, Value n3_23259, Value i0_23261) { Globals& G = *now_; 
return (less(k_23320, Value(0.0), 1) ? listed({add(x02_23263, Value((num(({ const Value t43713[] = {Value(a2_23318), Value(b_23319), k_23320}; call(G.mix3_223, undefined, t43713, uint32_t(3)); })) * num(SP_23265)))), ({ const Value t43714[] = {element(Y_23266, a2_23318), element(Y_23266, b_23319), k_23320}; call(G.mix3_223, undefined, t43714, uint32_t(3)); }), ({ const Value t43715[] = {Value(f2650(a2_23318, K_23258, n3_23259, i0_23261)), Value(f2650(b_23319, K_23258, n3_23259, i0_23261)), k_23320}; call(G.mix3_223, undefined, t43715, uint32_t(3)); })}) : listed({add(x02_23263, Value((a2_23318 * num(SP_23265)))), element(Y_23266, a2_23318), Value(f2650(a2_23318, K_23258, n3_23259, i0_23261))}));
}
// r 75567
Value f2790(Value e_24510, Value sd_24489, Value z_24477, Box* i_24501) { Globals& G = *now_; 
return ({ const Value t46093[] = {sd_24489, add(add(Value(2310.0), z_24477), e_24510), i_24501->v}; call(G.hash_226, undefined, t46093, uint32_t(3)); });
}
Value w2790(const Call& c) { (void)c; const Value sd_24489 = c.fn->held_()[0]; const Value z_24477 = c.fn->held_()[1]; Box* i_24501 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2790(c[0], sd_24489, z_24477, i_24501)); }
// ok2 81681
bool f2901(double X_25544, Value K_25520) { Globals& G = *now_; 
return less(({ const Value t48294[] = {K_25520, Value(X_25544), TX(2046)}; call(G.share3_2504, undefined, t48294, uint32_t(3)); }), Value(0.6), 1);
}
// id 88778
double f3028(Value k_26704, Value Q2_26691, Value i_26697) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t50950[] = {get(Q2_26691, NM(106), SITE(32044)), add(Value(7950.0), k_26704), i_26697}; call(G.hash_226, undefined, t50950, uint32_t(3)); }))));
}
// function 89496
Value w3104(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27125 = c.fn->held_()[0]; const double X_27201 = num(c.fn->held_()[1]); const double z_27203 = num(c.fn->held_()[2]); const Value busy3_27120 = c.fn->held_()[3]; const Value time_27118 = c.fn->held_()[4]; const Value r_27200 = c.fn->held_()[5]; const Value K_27113 = c.fn->held_()[6]; const Value seen2_27123 = c.fn->held_()[7]; const Value Q2_27114 = c.fn->held_()[8];   
(void)f3088(TX(2128), Value(X_27201), Value(z_27203), Value(6.0), Value(3.0), Value(1.0), G.PLAY_2768, seen2_27123, K_27113, Q2_27114);
if (less(busy3_27120, Value(0.4), 1)) {
{ double e_27213 = 0.0;
for (; (e_27213 < 3.0); (e_27213 = (e_27213 + 1.0))) {
{
double u_27214 = (std::sin(({ double t52091 = (num(time_27118) * (0.5 + (0.2 * num(({ const Value t52090[] = {Value((6.0 + e_27213))}; call(r_27200, undefined, t52090, uint32_t(1)); }))))); (t52091 + (e_27213 * 2.0)); })) * 2.6);
(void)f3070(K_27113, Value((X_27201 + u_27214)), Value((z_27203 - 0.3)), ({ Obj* t52092 = object(7); copyInto(t52092, f3067(Value(std::floor((num(({ const Value t52093[] = {Value((9.0 + e_27213))}; call(r_27200, undefined, t52093, uint32_t(1)); })) * 1000000.0))))); t52092->put(NM(135), Value(0.62)); t52092->put(NM(336), Value((e_27213 == 1.0))); t52092->put(NM(111), Value(Jmod(({ double t52094 = (num(time_27118) * 6.0); (t52094 + e_27213); }), 10000.0))); t52092->put(NM(114), Value(((std::cos(({ double t52096 = (num(time_27118) * (0.5 + (0.2 * num(({ const Value t52095[] = {Value((6.0 + e_27213))}; call(r_27200, undefined, t52095, uint32_t(1)); }))))); (t52096 + (e_27213 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t52092->put(NM(145), Value(0.0)); t52092->put(NM(49), Value(e_27213)); Value{t52092}; }), MISSING);
}
} }
}
return undefined;
}
// function 89533
Value w3116(const Call& c) { (void)c;     Value p_27226 = c[0]; Value q2_27227 = c[1]; 
return Value(({ Value t52134 = element(q2_27227, 0.0); (num(t52134) - num(element(p_27226, 0.0))); }));
}
// function 90014
Value w3168(const Call& c) { Globals& G = *now_; (void)c;   const double sd_27557 = num(c.fn->held_()[0]);  Value B12_27558 = c[0]; 
return ({ const Value t52985 = G.TOWER2_2700; ({ const Value t52986[] = {B12_27558, Value(6.0), Value(9.0), Value(sd_27557)}; invoke(t52985, NM(261), SITE(33265), t52986, uint32_t(4)); }); });
}
// frontRow 90553
Value f3233(Value K0_27957, Value Q2_27958, Value X_27959, double W8_27960) { 
double z_27961 = 60.0; double m3_27962 = ({ Value t53945 = get(K0_27957, NM(181), SITE(33918)); (num(t53945) / num(add(Value(z_27961), get(K0_27957, NM(285), SITE(33919))))); }); Value x_27963 = ({ const Value t53946 = K0_27957; ({ const Value t53947[] = {X_27959, Value(z_27961)}; invoke(t53946, NM(296), SITE(33920), t53947, uint32_t(2)); }); }); double r_27964 = (((W8_27960 / 2.0) + 9.0) * m3_27962);
(void)f3083(({ Obj* t53948 = object(4); copyInto(t53948, K0_27957); t53948->put(NM(1607), Value(true)); t53948->put(NM(82), ({ Obj* t53949 = object(3); copyInto(t53949, get(K0_27957, NM(82), SITE(33921))); t53949->put(NM(7), Value((num(x_27963) - r_27964))); t53949->put(NM(4), Value((2.0 * r_27964))); Value{t53949}; })); t53948->put(NM(300), add(x_27963, Value(r_27964))); Value{t53948}; }), Q2_27958);
return undefined;
}
// function 93344
Value w3360(const Call& c) { (void)c;   const Value c2_29010 = c.fn->held_()[0];  Value p_29020 = c[0]; Value e_29021 = c[1]; 
return ({ const Value t56212 = c2_29010; const Value t56213 = element(t56212, (truthy(e_29021) ? TX(102) : TX(103))); ({ const Value t56214[] = {element(p_29020, 0.0), element(p_29020, 1.0)}; call(t56213, t56212, t56214, uint32_t(2)); }); });
}
// H6 98083
Value f3633(Value X_31071, Value world_31062) { 
return ({ const Value t61474 = world_31062; ({ const Value t61475[] = {X_31071}; invoke(t61474, NM(40), SITE(37967), t61475, uint32_t(1)); }); });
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
// function 104841
Value w3857(const Call& c) { (void)c;     Value p_32856 = c[0]; Value q3_32857 = c[1]; 
return Value(({ Value t64206 = get(p_32856, NM(108), SITE(39265)); (num(t64206) - num(get(q3_32857, NM(108), SITE(39266)))); }));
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
// root 107825
Value f4032(Value s2_33985) { 
while (truthy(get(s2_33985, NM(1290), SITE(40896)))) {
(void)(s2_33985 = get(s2_33985, NM(1290), SITE(40897)));
}
return s2_33985;
}
// blind 109371
Value w4164(const Call& c) { (void)c;      
return Value(false);
}
// function 109498
Value w4178(const Call& c) { (void)c;   const Value seats2_34782 = c.fn->held_()[0]; const double a2_34767 = num(c.fn->held_()[1]); const Value b_34768 = c.fn->held_()[2]; const Value s2_34806 = c.fn->held_()[3]; const Value S37_34780 = c.fn->held_()[4]; const Value low9_34810 = c.fn->held_()[5]; const Value sc_34762 = c.fn->held_()[6]; const Value S03_34766 = c.fn->held_()[7]; const Value cache2_34769 = c.fn->held_()[8]; const Value out10_34764 = c.fn->held_()[9];  const Value t68019 = listOf(c[0]); Value X_34825 = element(t68019, 0.0); Value d_34826 = element(t68019, 1.0); Value y_34827 = element(t68019, 2.0); Value who4_34828 = element(t68019, 3.0); Value die2_34829 = element(t68019, 4.0); Value h4_34830 = element(t68019, 5.0); Value sit2_34831 = element(t68019, 6.0); 
if (f4190(X_34825, a2_34767, b_34768)) {
(void)({ const Value t68020 = seats2_34782; ({ const Value t68021[] = {listed({({ Value t68023 = f4174(d_34826, s2_34806); f4188(X_34825, t68023, ({ Value t68022 = (truthy(sit2_34831) ? Value((num(y_34827) - 0.46)) : y_34827); add(t68022, f4175((less(d_34826, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_34825) / 8.0)) * 8.0)), Value((Jround((num(d_34826) / 4.0)) * 4.0))})), S37_34780, low9_34810, a2_34767, b_34768, sc_34762, s2_34806, S03_34766, cache2_34769, out10_34764)); }), out10_34764, cache2_34769, sc_34762, S03_34766); }), who4_34828, die2_34829, h4_34830})}; invoke(t68020, NM(2), SITE(42077), t68021, uint32_t(1)); }); });
}
return undefined;
}
// function 112938
Value w4358(const Call& c) { (void)c;     Value v_35998 = c[0]; 
return v_35998;
}
// edge5 113483
Value f4469(Value z_36542, Value n3_36357, Value us_36530, Value kind3_36369, Value Hd_36130, double zH_36132, Value own8_36107, Value bay4_36348, Value skin3_36368, Value O2_36342, Value len2_36112, Box* topH_36146, Value base10_36346, Value E2_36100, Box* hem_36351, Value roof4_36347) { 
double i_36543 = 0.0;
while ((({ double t70906 = i_36543; (t70906 < (num(n3_36357) - 2.0)); }) && less(element(us_36530, (i_36543 + 1.0)), z_36542, 0))) {
(i_36543 = (i_36543 + 1.0));
}
return (truthy(({ const Value t70913 = ({ const Value t70910 = ({ const bool t70907 = less(z_36542, element(us_36530, 0.0), 0); t70907 ? Value(t70907) : element(kind3_36369, i_36543); }); truthy(t70910) ? t70910 : ({ const Value t70909 = ({ const Value t70908 = Hd_36130; !truthy(t70908) ? t70908 : Value(less(z_36542, Value(zH_36132), 1)); }); !truthy(t70909) ? t70909 : Value(!truthy(own8_36107)); }); }); truthy(t70913) ? t70913 : ({ const Value t70912 = ({ const Value t70911 = bay4_36348; !truthy(t70911) ? t70911 : Value(less(z_36542, Value((num(element(bay4_36348, 0.0)) - 2.0)), 1)); }); !truthy(t70912) ? t70912 : Value(less(z_36542, element(bay4_36348, 1.0), 0)); }); })) ? null : Value(f4467(z_36542, skin3_36368, O2_36342, len2_36112, topH_36146, base10_36346, E2_36100, hem_36351, roof4_36347, bay4_36348)));
}
Value w4469(const Call& c) { (void)c; const Value n3_36357 = c.fn->held_()[0]; const Value us_36530 = c.fn->held_()[1]; const Value kind3_36369 = c.fn->held_()[2]; const Value Hd_36130 = c.fn->held_()[3]; const double zH_36132 = num(c.fn->held_()[4]); const Value own8_36107 = c.fn->held_()[5]; const Value bay4_36348 = c.fn->held_()[6]; const Value skin3_36368 = c.fn->held_()[7]; const Value O2_36342 = c.fn->held_()[8]; const Value len2_36112 = c.fn->held_()[9]; Box* topH_36146 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base10_36346 = c.fn->held_()[11]; const Value E2_36100 = c.fn->held_()[12]; Box* hem_36351 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof4_36347 = c.fn->held_()[14]; return Value(f4469(c[0], n3_36357, us_36530, kind3_36369, Hd_36130, zH_36132, own8_36107, bay4_36348, skin3_36368, O2_36342, len2_36112, topH_36146, base10_36346, E2_36100, hem_36351, roof4_36347)); }
// function 113542
Value w4485(const Call& c) { (void)c;   const Value q2_36598 = c.fn->held_()[0]; const Value ring6_36356 = c.fn->held_()[1];  const Value t70958 = listOf(c[0]); Value a2_36605 = element(t70958, 0.0); Value b_36606 = element(t70958, 1.0); 
return ({ const Value t70959[] = {element(element(ring6_36356, a2_36605), b_36606)}; call(q2_36598, undefined, t70959, uint32_t(1)); });
}
// quad2 113586
Value f4496(Value q2_36689, Value f3_36690, double k_36691, double md_36692, Value n4_36693, Value put6_36151, Value V3_36150, Value len2_36112) { 
for (Walk t70999(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t70999.next();) { Value i_36694 = t70999.now();
(void)({ Value t71001 = element(q2_36689, i_36694); f4422(t71001, ({ const Value t71000[] = {element(q2_36689, i_36694)}; call(f3_36690, undefined, t71000, uint32_t(1)); }), Value(k_36691), Value(md_36692), n4_36693, V3_36150, len2_36112); });
}
return undefined;
}
// eye2 113988
Value f4565(Value P14_37125, Value d_37126, Value y02_37127, Value y12_37128, Value x_37129, Value y_37130, double r_37131, Value col_37132) { Globals& G = *now_; if (missing(col_37132)) col_37132 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t71244 = P14_37125; ({ const Value t71245[] = {TX(180), d_37126, col_37132}; invoke(t71244, NM(257), SITE(43965), t71245, uint32_t(3)); }); });
if (truthy(({ const Value t71246[] = {P14_37125}; call(G.dim9_3637, undefined, t71246, uint32_t(1)); }))) {
{
(void)({ const Value t71247 = P14_37125; ({ const Value t71248[] = {d_37126, y02_37127, y12_37128, listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.85), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t71247, NM(1806), SITE(43966), t71248, uint32_t(4)); }); });
if (truthy(r_37131)) {
{
(void)({ const Value t71249 = P14_37125; ({ const Value t71250[] = {({ const Value t71251[] = {x_37129, y_37130, Value(r_37131)}; call(G.ov_3629, undefined, t71251, uint32_t(3)); }), TX(1596), Value(0.8)}; invoke(t71249, NM(96), SITE(43967), t71250, uint32_t(3)); }); });
(void)({ const Value t71252 = P14_37125; ({ const Value t71253[] = {({ const Value t71254[] = {x_37129, y_37130, Value(r_37131)}; call(G.ov_3629, undefined, t71254, uint32_t(3)); }), Value(0.6), TX(2510), Value(0.7)}; invoke(t71252, NM(1805), SITE(43968), t71253, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t71255 = P14_37125; ({ const Value t71256[] = {d_37126, Value(0.8), TX(1424), Value(0.85)}; invoke(t71255, NM(1805), SITE(43969), t71256, uint32_t(4)); }); });
return undefined;
}
// even 131808
Value f4642(Value n3_37538, double m3_37539) { 
if (less(n3_37538, Value(m3_37539), 2)) {
return n3_37538;
}
{ double k_37540 = m3_37539;
for (; (k_37540 > 1.0); (k_37540 = (k_37540 - 1.0))) {
if ((Jmod(num(n3_37538), k_37540) == 0.0)) {
return Value(k_37540);
}
} }
return Value(0.0);
}
// strip5 137183
Value f4701(Value r_37867, Value w_37868, double a0_37869, double a1_37870, Value fill_37871, double side7_37872, double inner2_37873, Value x_37837, Value P14_37845, Value B12_37840) { if (missing(side7_37872)) side7_37872 = 1.0; if (missing(inner2_37873)) inner2_37873 = 0.0; 
(void)({ const Value t73263 = x_37837; invoke(t73263, NM(159), SITE(45100), nullptr, uint32_t(0)); });
{ double a2_37874 = a0_37869;
for (; (a2_37874 <= (a1_37870 + 0.1)); (void)(a2_37874 = (a2_37874 + 4.0))) {
{
const Value t73265 = listOf(f4700(r_37867, a2_37874, B12_37840)); Value h4_37875 = element(t73265, 0.0); Value z_37876 = element(t73265, 1.0);
(void)({ const Value t73266 = x_37837; ({ Arr* t73267 = array(1); spread(t73267, ({ const Value t73268[] = {Value((side7_37872 * num(w_37868))), h4_37875, z_37876}; call(P14_37845, undefined, t73268, uint32_t(3)); })); const Value t73267r = invoke(t73266, NM(165), SITE(45101), t73267->a, uint32_t(t73267->n)); keep(t73267); t73267r; }); });
}
} }
{ double a2_37877 = a1_37870;
for (; (a2_37877 >= (a0_37869 - 0.1)); (void)(a2_37877 = (a2_37877 - 4.0))) {
{
const Value t73270 = listOf(f4700(r_37867, a2_37877, B12_37840)); Value h4_37878 = element(t73270, 0.0); Value z_37879 = element(t73270, 1.0);
(void)({ const Value t73271 = x_37837; ({ Arr* t73272 = array(1); spread(t73272, ({ const Value t73273[] = {Value(((side7_37872 * inner2_37873) - num((truthy(inner2_37873) ? Value(0.0) : w_37868)))), h4_37878, z_37879}; call(P14_37845, undefined, t73273, uint32_t(3)); })); const Value t73272r = invoke(t73271, NM(165), SITE(45102), t73272->a, uint32_t(t73272->n)); keep(t73272); t73272r; }); });
}
} }
(void)({ const Value t73274 = x_37837; invoke(t73274, NM(164), SITE(45103), nullptr, uint32_t(0)); });
(void)({ const Value t73275 = fill_37871; set(x_37837, NM(25), t73275, SITE(45104)); t73275; });
(void)({ const Value t73276 = x_37837; invoke(t73276, NM(161), SITE(45105), nullptr, uint32_t(0)); });
return undefined;
}
// function 141910
Value w4743(const Call& c) { Globals& G = *now_; (void)c;     Value f3_38262 = c[0]; 
return glue({TX(2707), ({ const Value t74006[] = {f3_38262}; call(G.esc_4314, undefined, t74006, uint32_t(1)); }), TX(2649)});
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
// function 151060
Value w4865(const Call& c) { (void)c;     Value x_38826 = c[0]; 
return get(x_38826, NM(638), SITE(46557));
}
// function 151253
Value w4896(const Call& c) { (void)c;   const Value c2_38908 = c.fn->held_()[0];  Value x2_38913 = c[0]; 
return Value(!truthy(({ const Value t75375 = get(get(c2_38908, NM(449), SITE(46791)), NM(860), SITE(46792)); ({ const Value t75376[] = {get(x2_38913, NM(49), SITE(46793))}; invoke(t75375, NM(277), SITE(46794), t75376, uint32_t(1)); }); })));
}
// function 153114
Value w4995(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_39245 = c.fn->held_()[0]; const Value s2_39244 = c.fn->held_()[1];  Value id_39247 = c[0]; 
return ({ const Value t76186 = ({ const Value t76182 = get(element(G.RIVALS_4668, id_39247), NM(2058), SITE(47526)); ({ const Value t76183[] = {cls_39245}; invoke(t76182, NM(277), SITE(47527), t76183, uint32_t(1)); }); }); !truthy(t76186) ? t76186 : Value(({ Value t76185 = get(element(get(s2_39244, NM(1951), SITE(47528)), id_39247), NM(924), SITE(47529)); less(t76185, ({ const Value t76184[] = {s2_39244}; call(G.stamp2_4718, undefined, t76184, uint32_t(1)); }), 2); })); });
}
// function 153130
Value w5001(const Call& c) { (void)c;   const Value got_39260 = c.fn->held_()[0];  Value id_39261 = c[0]; 
return Value(({ const double t76228 = 16.0; put(got_39260, id_39261, Value(t76228)); t76228; }));
}
// function 153232
Value w5006(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39272 = c.fn->held_()[0];  Value i2_39281 = c[0]; 
return Value((((equal(get(element(G.CARS4_4615, i2_39281), NM(56), SITE(47579)), TX(2525)) && less(get(element(G.CARS4_4615, i2_39281), NM(2016), SITE(47580)), Value(15000.0), 1)) && ({ Value t76289 = get(element(G.CARS4_4615, i2_39281), NM(1948), SITE(47581)); less(t76289, add(({ const Value t76288[] = {s2_39272}; call(G.tier_4774, undefined, t76288, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t76290 = get(s2_39272, NM(1391), SITE(47582)); ({ const Value t76291[] = {Value(function(w5007, "", 1, {i2_39281}, 2))}; invoke(t76290, NM(55), SITE(47583), t76291, uint32_t(1)); }); }))));
}
// function 153474
Value w5049(const Call& c) { (void)c;     Value h4_39402 = c[0]; 
return Value(less(get(h4_39402, NM(263), SITE(48030)), Value(90.0), 2));
}
// function 153648
Value w5067(const Call& c) { (void)c;   const Value what_39471 = c.fn->held_()[0];  Value x_39488 = c[0]; 
return Value(equal(get(x_39488, NM(181), SITE(48217)), what_39471));
}
// function 154649
Value w5083(const Call& c) { (void)c;   const Value s2_39535 = c.fn->held_()[0];  Value g_39541 = c[0]; 
return ({ const bool t77191 = !equal(g_39541, TX(3250)); t77191 ? Value(t77191) : ({ const Value t77189 = get(s2_39535, NM(1391), SITE(48388)); ({ const Value t77190[] = {Value(function(w5084, "", 1, {}, 2))}; invoke(t77189, NM(55), SITE(48389), t77190, uint32_t(1)); }); }); });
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
// upgrade 155569
Value f5174(Value s2_39877) { Globals& G = *now_; 
if (({ Value t78774 = ({ Value t78772; t78772 = ({ const Value t78773 = s2_39877; if (t78773.none()) goto L78771; get(t78773, NM(167), SITE(50075)); }); L78771: t78772; }); equal(t78774, Value(G.VERSION_4597)); })) {
return s2_39877;
}
if (!equal(({ Value t78776; t78776 = ({ const Value t78777 = s2_39877; if (t78777.none()) goto L78775; get(t78777, NM(167), SITE(50076)); }); L78775: t78776; }), Value(1.0))) {
return null;
}
(void)(s2_39877 = ({ const Value t78778[] = {s2_39877}; call(global(NM(1975), SITE(50077)), undefined, t78778, uint32_t(1)); }));
(void)({ const double t78779 = 2.0; set(s2_39877, NM(167), Value(t78779), SITE(50078)); t78779; });
(void)({ Value t78781 = s2_39877; ({ const Value t78780 = Value(array()); set(t78781, NM(412), t78780, SITE(50079)); t78780; }); });
(void)({ const Value t78783 = s2_39877; Value t78782 = get(t78783, NM(1448), SITE(50080)); if (!truthy(t78782)) { t78782 = TX(35); set(t78783, NM(1448), t78782, SITE(50081)); } t78782; });
Value car3_39878 = Value(function(w5175, "car3", 1, {}, 2));
(void)({ const Value t78784 = get(s2_39877, NM(1391), SITE(50082)); ({ const Value t78785[] = {car3_39878}; invoke(t78784, NM(21), SITE(50083), t78785, uint32_t(1)); }); });
(void)({ const Value t78786 = get(s2_39877, NM(1730), SITE(50084)); ({ const Value t78787[] = {Value(function(w5176, "", 1, {car3_39878}, 2))}; invoke(t78786, NM(21), SITE(50085), t78787, uint32_t(1)); }); });
return s2_39877;
}
// function 155617
Value w5195(const Call& c) { (void)c;     Value g_39927 = c[0]; 
return ({ const Value t78997 = get(g_39927, NM(1939), SITE(50272)); ({ const Value t78998[] = {TX(3660)}; invoke(t78997, NM(354), SITE(50273), t78998, uint32_t(1)); }); });
}
// function 156714
Value w5284(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40212 = c[0]; 
(void)({ const Value t79673[] = {p2_40212, made(SHAPE(843), {Value(1.0), ({ const Value t79674 = get(s2_40132, NM(2179), SITE(50722)); !t79674.none() ? t79674 : Value(3.0); })})}; call(G.pizza_1534, undefined, t79673, uint32_t(2)); });
return undefined;
}
// function 158086
Value w5390(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40630 = c[0]; 
(void)({ const Value t80600 = p2_40630; ({ const Value t80601[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH6_4954 - 0.74)), ({ const Value t80602 = p2_40630; ({ const Value t80603[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4046)}), listed({Value(0.35), TX(4047)}), listed({Value(1.0), TX(4048)})}; invoke(t80602, NM(236), SITE(51283), t80603, uint32_t(7)); }); }), Value(0.0)}; invoke(t80600, NM(126), SITE(51284), t80601, uint32_t(6)); }); });
for (Walk t80604(listed({Value(1.5), Value(2.4)})); t80604.next();) { Value y_40631 = t80604.now();
(void)({ const Value t80605 = p2_40630; ({ const Value t80606[] = {Value((-0.075)), y_40631, Value(0.15), Value(0.04), TX(4049)}; invoke(t80605, NM(126), SITE(51285), t80606, uint32_t(5)); }); });
}
(void)({ const Value t80607 = p2_40630; ({ const Value t80608[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1636)}; invoke(t80607, NM(126), SITE(51286), t80608, uint32_t(5)); }); });
return undefined;
}
// function 158093
Value w5393(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40634 = c[0]; 
return ({ const Value t80611[] = {p2_40634, made(SHAPE(863), {TX(4050), TX(4051)})}; call(G.under8_4976, undefined, t80611, uint32_t(2)); });
}
// shedStar 160842
Value w5583(const Call& c) { Globals& G = *now_; (void)c;     const Value t82442 = c[0]; needObject(t82442); Value P14_41226 = get(t82442, NM(633), SITE(52235)); 
Value X_41227 = get(P14_41226, NM(128), SITE(52236)); double y02_41228 = 0.73; Value r_41229 = ({ const Value t82443[] = {TX(2776), add(X_41227, Value(1.3))}; construct(G.Way2_4929, t82443, uint32_t(2)); }); Value z_41230 = ({ const Value t82444[] = {TX(2795), Value((num(X_41227) - 1.2))}; construct(G.Way2_4929, t82444, uint32_t(2)); }); Value y_41231 = ({ const Value t82445[] = {TX(2880), Value((num(X_41227) - 2.7))}; construct(G.Way2_4929, t82445, uint32_t(2)); });
(void)({ const Value t82456 = ({ const Value t82454 = ({ const Value t82452 = ({ const Value t82450 = ({ const Value t82448 = ({ const Value t82446 = r_41229; ({ const Value t82447[] = {Value((-1.0))}; invoke(t82446, NM(644), SITE(52237), t82447, uint32_t(1)); }); }); ({ const Value t82449[] = {TX(762), Value(2.7)}; invoke(t82448, NM(922), SITE(52238), t82449, uint32_t(2)); }); }); ({ const Value t82451[] = {TX(3934), Value(1.2), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82450, NM(922), SITE(52239), t82451, uint32_t(3)); }); }); ({ const Value t82453[] = {TX(919), Value(9.0)}; invoke(t82452, NM(922), SITE(52240), t82453, uint32_t(2)); }); }); ({ const Value t82455[] = {TX(792), Value(9.0)}; invoke(t82454, NM(922), SITE(52241), t82455, uint32_t(2)); }); }); invoke(t82456, NM(75), SITE(52242), nullptr, uint32_t(0)); });
(void)({ const Value t82467 = ({ const Value t82465 = ({ const Value t82463 = ({ const Value t82461 = ({ const Value t82459 = ({ const Value t82457 = z_41230; ({ const Value t82458[] = {Value((-1.0))}; invoke(t82457, NM(644), SITE(52243), t82458, uint32_t(1)); }); }); ({ const Value t82460[] = {TX(58), Value(2.4)}; invoke(t82459, NM(922), SITE(52244), t82460, uint32_t(2)); }); }); ({ const Value t82462[] = {Value(1.0)}; invoke(t82461, NM(644), SITE(52245), t82462, uint32_t(1)); }); }); ({ const Value t82464[] = {TX(790), Value(2.2)}; invoke(t82463, NM(922), SITE(52246), t82464, uint32_t(2)); }); }); ({ const Value t82466[] = {TX(470), Value(40.0)}; invoke(t82465, NM(922), SITE(52247), t82466, uint32_t(2)); }); }); invoke(t82467, NM(75), SITE(52248), nullptr, uint32_t(0)); });
(void)({ const Value t82476 = ({ const Value t82474 = ({ const Value t82472 = ({ const Value t82470 = ({ const Value t82468 = y_41231; ({ const Value t82469[] = {Value((num(X_41227) - 1.95)), Value(0.9)}; invoke(t82468, NM(918), SITE(52249), t82469, uint32_t(2)); }); }); ({ const Value t82471[] = {Value(1.0)}; invoke(t82470, NM(644), SITE(52250), t82471, uint32_t(1)); }); }); ({ const Value t82473[] = {TX(762), Value(5.4)}; invoke(t82472, NM(922), SITE(52251), t82473, uint32_t(2)); }); }); ({ const Value t82475[] = {TX(4364), Value(40.0)}; invoke(t82474, NM(922), SITE(52252), t82475, uint32_t(2)); }); }); invoke(t82476, NM(75), SITE(52253), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w5584, "view", 1, {X_41227, Value(y02_41228)}, 2)), listed({listed({Value(0.2), TX(2795), TX(4365)}), listed({Value(4.0), TX(2795), TX(4366)}), listed({Value(8.2), TX(2776), TX(4371)}), listed({Value(13.5), TX(2795), TX(4373)})}), listed({listed({Value(2.87), TX(626), Value(5.0)}), listed({Value(10.9), TX(986)})}), Value(function(w5585, "at", 1, {z_41230, r_41229, y_41231, X_41227, Value(y02_41228)}, 0))});
}
// function 161646
Value w5779(const Call& c) { (void)c;   const Value w_41889 = c.fn->held_()[0]; const Value G16_41887 = c.fn->held_()[1]; const Value n3_41888 = c.fn->held_()[2]; const Value c2_41886 = c.fn->held_()[3];  Value p2_41908 = c[0]; 
(void)({ const Value t83724 = p2_41908; ({ const Value t83725[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t83724, NM(315), SITE(53084), t83725, uint32_t(3)); }); });
(void)({ const Value t83726 = p2_41908; ({ const Value t83727[] = {Value(0.0), get(w_41889, NM(126), SITE(53085)), Value(function(w5780, "", 1, {G16_41887, n3_41888, c2_41886}, 2))}; invoke(t83726, NM(431), SITE(53086), t83727, uint32_t(3)); }); });
return undefined;
}
// bottle 161795
Value f5822(Value c2_42050) { Globals& G = *now_; 
const Value t83950 = c2_42050; needObject(t83950); Value G16_42051 = get(t83950, NM(425), SITE(53201)); Value x02_42052 = add(element(get(G16_42051, NM(861), SITE(53202)), 0.0), Value(0.12)); double sx_42053 = ({ Value t83951 = add(element(get(G16_42051, NM(861), SITE(53203)), 0.0), Value(0.78)); Jmin(num(t83951), (num(element(get(G16_42051, NM(861), SITE(53204)), 1.0)) - 0.28)); }); Value y_42054 = add(get(G16_42051, NM(528), SITE(53205)), Value(0.1));
return made(SHAPE(848), {TX(4513), listed({Value(sx_42053), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_42050, NM(909), SITE(53206)), TX(4513)})}), ({ Arr* t83952 = array(4); t83952->push(listed({Value(0.06), TX(1127)})); t83952->push(listed({Value(1.36), TX(3937), Value((-7.0))})); spread(t83952, ({ const Value t83953[] = {({ const Value t83954[] = {Value(1.62), Value(3.2)}; call(G.backs2_4924, undefined, t83954, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83953, uint32_t(2)); })); t83952->push(listed({Value(3.83), TX(1066)})); Value{t83952}; }), Value(function(w5823, "at", 1, {x02_42052, Value(sx_42053), y_42054, c2_42050}, 0))});
}
// fx 161887
Value w5839(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_42108 = c.fn->held_()[0]; const Value wux_42110 = c.fn->held_()[1]; const Value wy_42105 = c.fn->held_()[2]; const Value t_42107 = c.fn->held_()[3]; const Value gr_42112 = c.fn->held_()[4]; const Value gx_42113 = c.fn->held_()[5];  Value x_42116 = c[0]; Value V3_42117 = c[1]; Value X_42118 = c[2]; 
if (truthy(arc2_42108)) {
(void)({ const Value t84062[] = {x_42116, ({ const Value t84063[] = {wux_42110}; call(X_42118, undefined, t84063, uint32_t(1)); }), Value(({ Value t84064 = get(V3_42117, NM(8), SITE(53266)); (num(t84064) - (num(wy_42105) * num(get(V3_42117, NM(135), SITE(53267))))); })), get(V3_42117, NM(135), SITE(53268)), t_42107, Value(22.0), Value(0.7)}; call(G.sparks2_4908, undefined, t84062, uint32_t(7)); });
}
if (truthy(gr_42112)) {
(void)({ const Value t84065[] = {x_42116, ({ const Value t84066[] = {gx_42113}; call(X_42118, undefined, t84066, uint32_t(1)); }), Value(({ Value t84068 = get(V3_42117, NM(8), SITE(53269)); (num(t84068) - ({ Value t84067 = add(wy_42105, Value(0.045)); (num(t84067) * num(get(V3_42117, NM(135), SITE(53270)))); })); })), get(V3_42117, NM(135), SITE(53271)), t_42107, wy_42105}; call(G.stream5_5158, undefined, t84065, uint32_t(6)); });
}
return undefined;
}
// look4 161893
Value f5840(Value c2_42119) { Globals& G = *now_; 
const Value t84069 = c2_42119; needObject(t84069); Value G16_42120 = get(t84069, NM(425), SITE(53272)); Value d_42121 = ({ const Value t84070[] = {G16_42120}; call(G.side6_5153, undefined, t84070, uint32_t(1)); }); double mx_42122 = ({ Value t84072 = ({ const Value t84071[] = {G16_42120}; call(G.lean4_5154, undefined, t84071, uint32_t(1)); }); (num(t84072) - (num(d_42121) * 0.05)); }); bool mix__42123 = equal(get(c2_42119, NM(1273), SITE(53273)), TX(2375));
return made(SHAPE(848), {TX(178), listed({Value((mx_42122 - (num(d_42121) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_42119, NM(909), SITE(53274)), (mix__42123 ? TX(2375) : TX(2385))})}), listed({listed({Value(0.06), TX(4512)}), listed({Value(3.63), TX(4506)})}), Value(function(w5841, "at", 1, {c2_42119, Value(mix__42123), Value(mx_42122), d_42121, G16_42120}, 0))});
}
Value w5840(const Call& c) { (void)c;  return Value(f5840(c[0])); }
// function 429
Value w6156(const Call& c) { (void)c;   const Value a2_43283 = c.fn->held_()[0]; Box* l_43281 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_43284 = c[0]; Value i_43285 = c[1]; 
if (equal(q2_43284, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_43286 = ({ const Value t87759 = element(a2_43283, (num(i_43285) - 1.0)); !t87759.none() ? t87759 : q2_43284; }); Value r_43287 = ({ const Value t87760 = element(a2_43283, add(i_43285, Value(1.0))); !t87760.none() ? t87760 : q2_43284; });
(void)({ Value t87762 = l_43281->v; ({ const double t87761 = (num(add(add(p_43286, Value((2.0 * num(q2_43284)))), r_43287)) / 4.0); put(t87762, i_43285, Value(t87761)); t87761; }); });
return undefined;
}
// stoop 634
Value w6182(const Call& c) { Globals& G = *now_; (void)c;     Value race_43397 = c[0]; 
Value B12_43398 = get(get(global(NM(5), SITE(57069)), NM(6), SITE(57070)), NM(18), SITE(57071));
return (((!truthy(get(G.upright_59, NM(2365), SITE(57077))) || !truthy(({ const Value t87972 = B12_43398; ({ const Value t87973[] = {TX(1743)}; invoke(t87972, NM(2345), SITE(57078), t87973, uint32_t(1)); }); }))) || !truthy(({ const Value t87974 = B12_43398; ({ const Value t87975[] = {TX(4824)}; invoke(t87974, NM(2345), SITE(57079), t87975, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_63, NM(218), SITE(57076)), Value(2.0), 1) ? Value((truthy(({ const Value t87969 = B12_43398; ({ const Value t87970[] = {TX(4818)}; invoke(t87969, NM(2345), SITE(57073), t87970, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(57072)), Value(680.0), 2) ? 140.0 : 0.0))) : (truthy(race_43397) ? Value((truthy(get(G.HUD_63, NM(218), SITE(57074))) ? 190.0 : 82.0)) : ({ Value t87971 = listed({Value(0.0), Value(126.0), Value(188.0)}); element(t87971, get(G.HUD_63, NM(218), SITE(57075))); }))));
}
// function 694
Value w6201(const Call& c) { Globals& G = *now_; (void)c;     Value a2_43422 = c[0]; Value b_43423 = c[1]; 
return Value(({ Value t88063 = ({ const Value t88059 = G.GROUPED_80; ({ const Value t88060[] = {a2_43422}; invoke(t88059, NM(357), SITE(57172), t88060, uint32_t(1)); }); }); (num(t88063) - num(({ const Value t88061 = G.GROUPED_80; ({ const Value t88062[] = {b_43423}; invoke(t88061, NM(357), SITE(57173), t88062, uint32_t(1)); }); }))); }));
}
// constructor 1044
Value w6250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43670 = c[0]; 
(void)({ const Value t88592 = ({ const Value t88591[] = {el2_43670}; construct(G.Surface_48, t88591, uint32_t(1)); }); set(self, NM(77), t88592, SITE(57636)); t88592; });
return self;
}
// drums 1085
Value f6257(Value p_43730, Value s2_43731, Value x_43732, Value y_43733, double h4_43734, double n3_43735, Value ink_43736, Value bed3_43737, Value SOFT8_43716) { if (missing(ink_43736)) ink_43736 = TX(5156); if (missing(bed3_43737)) bed3_43737 = TX(5157); 
if (truthy(get(p_43730, NM(2103), SITE(57679)))) {
return undefined;
}
if (truthy(get(p_43730, NM(517), SITE(57680)))) {
(void)({ const Value t88633 = p_43730; ({ const Value t88634[] = {s2_43731, x_43732, y_43733}; invoke(t88633, NM(1969), SITE(57681), t88634, uint32_t(3)); }); });
}
(void)(s2_43731 = ({ const Value t88635 = Value(toStr(s2_43731)); ({ const Value t88636[] = {Value(n3_43735), TX(197)}; invoke(t88635, NM(987), SITE(57682), t88636, uint32_t(2)); }); }));
double w_43738 = (h4_43734 * 0.82); double W8_43739 = (n3_43735 * w_43738);
(void)({ const Value t88637 = p_43730; ({ const Value t88638[] = {Value(((num(x_43732) - (W8_43739 / 2.0)) - 2.0)), Value((num(y_43733) - (h4_43734 * 0.68))), Value((W8_43739 + 4.0)), Value((h4_43734 * 1.36)), Value(2.0), TX(5158), TX(5159)}; invoke(t88637, NM(82), SITE(57683), t88638, uint32_t(7)); }); });
{ double i_43740 = 0.0;
for (; (i_43740 < n3_43735); (i_43740 = (i_43740 + 1.0))) {
{
double l_43741 = ({ double t88640 = (num(x_43732) - (W8_43739 / 2.0)); (t88640 + (i_43740 * w_43738)); });
(void)({ const Value t88641 = p_43730; ({ const Value t88642[] = {Value((l_43741 + 0.6)), Value((num(y_43733) - (h4_43734 * 0.62))), Value((w_43738 - 1.2)), Value((h4_43734 * 1.24)), bed3_43737}; invoke(t88641, NM(214), SITE(57684), t88642, uint32_t(5)); }); });
(void)({ const Value t88643 = p_43730; ({ const Value t88644[] = {Value((l_43741 + 0.6)), Value((num(y_43733) - (h4_43734 * 0.62))), Value((w_43738 - 1.2)), Value((h4_43734 * 0.22)), TX(1483)}; invoke(t88643, NM(214), SITE(57685), t88644, uint32_t(5)); }); });
(void)({ const Value t88645 = p_43730; ({ const Value t88646[] = {Value((l_43741 + 0.6)), add(y_43733, Value((h4_43734 * 0.4))), Value((w_43738 - 1.2)), Value((h4_43734 * 0.22)), TX(1483)}; invoke(t88645, NM(214), SITE(57686), t88646, uint32_t(5)); }); });
if (equal(({ Value t88647 = s2_43731; element(t88647, i_43740); }), TX(197))) {
(void)({ const Value t88648 = p_43730; ({ const Value t88649[] = {Value((l_43741 + 0.6)), Value((num(y_43733) - (h4_43734 * 0.62))), Value((w_43738 - 1.2)), Value((h4_43734 * 1.24)), TX(5160)}; invoke(t88648, NM(214), SITE(57687), t88649, uint32_t(5)); }); });
} else {
(void)({ const Value t88650 = p_43730; ({ const Value t88651[] = {({ Value t88652 = s2_43731; element(t88652, i_43740); }), Value((l_43741 + (w_43738 / 2.0))), y_43733, Value((h4_43734 * 0.8)), ink_43736, SOFT8_43716}; invoke(t88650, NM(2508), SITE(57688), t88651, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 3095
Value w6431(const Call& c) { (void)c;   const Value p_44920 = c.fn->held_()[0];  const Value t91655 = listOf(c[0]); Value c2_44936 = element(t91655, 0.0); Value on13_44937 = element(t91655, 1.0); Value i_44938 = c[1]; 
return ({ const Value t91656 = p_44920; ({ const Value t91657[] = {Value((-3.4)), Value(((-52.0) + (num(i_44938) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_44937) ? c2_44936 : TX(5285))}; invoke(t91656, NM(82), SITE(59429), t91657, uint32_t(6)); }); });
}
// function 4371
Value w6505(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_45422 = c.fn->held_()[0]; const Value py2_45423 = c.fn->held_()[1]; const Value r_45424 = c.fn->held_()[2]; const Value c2_45425 = c.fn->held_()[3]; const Value on13_45426 = c.fn->held_()[4]; Box* rim4_45427 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t92537 = self; ({ const Value t92538[] = {px3_45422, py2_45423, r_45424, c2_45425, on13_45426, rim4_45427->v}; invoke(t92537, NM(257), SITE(60017), t92538, uint32_t(6)); }); });
}
// P 5956
Value w6661(const Call& c) { Globals& G = *now_; (void)c;     Value m3_46169 = c[0]; Value f3_46170 = c[1]; 
return listed({Value((num(m3_46169) * num(({ const Value t94909[] = {Value(92.0), Value(26.0), f3_46170}; call(G.mix_100, undefined, t94909, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_46170))))});
}
// function 5982
Value w6665(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46188 = c.fn->held_()[0]; const Value S37_46186 = c.fn->held_()[1]; const Value p_46185 = c.fn->held_()[2];  Value i_46196 = c[0]; Value f3_46197 = c[1]; 
if (truthy(({ const Value t94961 = v_46188; ({ const Value t94962[] = {Value((num(f3_46197) * num(get(S37_46186, NM(288), SITE(61544)))))}; invoke(t94961, NM(204), SITE(61545), t94962, uint32_t(1)); }); }))) {
(void)({ const Value t94963 = self; ({ const Value t94964[] = {p_46185, Value((-1.0)), f3_46197, (({ double t94965 = (num(f3_46197) * num(get(S37_46186, NM(288), SITE(61546)))); less(Value(t94965), get(S37_46186, NM(1097), SITE(61547)), 3); }) ? TX(5208) : TX(6211))}; invoke(t94963, NM(1602), SITE(61548), t94964, uint32_t(4)); }); });
}
return undefined;
}
// clamp3 6894
Value w6753(const Call& c) { (void)c;     Value x_46644 = c[0]; Value t96183 = c[1]; if (t96183.undef()) t96183 = Value(0.0); Value a2_46645 = t96183; Value t96184 = c[2]; if (t96184.undef()) t96184 = Value(1.0); Value b_46646 = t96184; 
return (less(x_46644, a2_46645, 0) ? a2_46645 : (less(x_46644, b_46646, 1) ? b_46646 : x_46644));
}
// blend 6914
Value w6761(const Call& c) { Globals& G = *now_; (void)c;     Value a2_46659 = c[0]; Value b_46660 = c[1]; Value f3_46661 = c[2]; 
if (((equal(a2_46659, b_46660) || !truthy(a2_46659)) || !truthy(b_46660))) {
return ({ const Value t96215 = a2_46659; truthy(t96215) ? t96215 : b_46660; });
}
Value p_46662 = ({ const Value t96216[] = {a2_46659}; call(G.parts_157, undefined, t96216, uint32_t(1)); }); Value q2_46663 = ({ const Value t96217[] = {b_46660}; call(G.parts_157, undefined, t96217, uint32_t(1)); });
return (less(f3_46661, Value(0.996), 3) ? b_46660 : ({ const Value t96218[] = {({ const Value t96219 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t96220[] = {Value(function(w6762, "", 1, {p_46662, q2_46663, f3_46661}, 2))}; invoke(t96219, NM(16), SITE(62671), t96220, uint32_t(1)); }); }), ({ const Value t96221[] = {element(p_46662, 3.0), element(q2_46663, 3.0), f3_46661}; call(G.mix2_151, undefined, t96221, uint32_t(3)); })}; call(G.css_155, undefined, t96218, uint32_t(2)); }));
}
// function 7499
Value w6838(const Call& c) { (void)c;   const Value n3_46941 = c.fn->held_()[0]; const Value D9_46940 = c.fn->held_()[1];  Value c2_46949 = c[0]; Value j_46950 = c[1]; 
return ({ const bool t96726 = !equal(j_46950, n3_46941); !t96726 ? Value(t96726) : ({ const Value t96725 = ({ const Value t96720 = ({ const Value t96719 = get(c2_46949, NM(1962), SITE(63130)); truthy(t96719) ? t96719 : Value(equal(get(c2_46949, NM(135), SITE(63131)), TX(6388))); }); truthy(t96720) ? t96720 : get(c2_46949, NM(539), SITE(63132)); }); truthy(t96725) ? t96725 : Value(({ double t96724 = ({ double t96723 = ({ Value t96721 = get(c2_46949, NM(7), SITE(63133)); (num(t96721) - num(get(D9_46940, NM(7), SITE(63134)))); }); Jhypot(t96723, ({ Value t96722 = get(c2_46949, NM(8), SITE(63135)); (num(t96722) - num(get(D9_46940, NM(8), SITE(63136)))); })); }); (t96724 > (num(get(D9_46940, NM(126), SITE(63137))) * 0.95)); })); }); });
}
// units 7521
Value w6840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t96729 = get(self, NM(853), SITE(63141)); equal(t96729, ({ Value t96728 = get(G.U_21, NM(115), SITE(63142)); add(t96728, get(self, NM(193), SITE(63143))); })); })) {
return undefined;
}
(void)({ const Value t96731 = ({ Value t96730 = get(G.U_21, NM(115), SITE(63144)); add(t96730, get(self, NM(193), SITE(63145))); }); set(self, NM(853), t96731, SITE(63146)); t96731; });
bool mi_46956 = less(get(G.U_21, NM(135), SITE(63147)), Value(1.0), 0);
for (Walk t96732(get(self, NM(171), SITE(63148))); t96732.next();) { Value c2_46958 = t96732.now();
if (equal(get(c2_46958, NM(135), SITE(63149)), TX(5104))) {
{
const Value t96733 = listOf(get(c2_46958, NM(2553), SITE(63150))); Value a2_46959 = element(t96733, 0.0); Value b_46960 = element(t96733, 1.0); Value d_46961 = element(t96733, 2.0); Value e_46962 = element(t96733, 3.0);
(void)({ const Value t96734 = global(NM(50), SITE(63151)); ({ const Value t96735[] = {c2_46958, made(SHAPE(1201), {(mi_46956 ? d_46961 : a2_46959), (mi_46956 ? e_46962 : b_46960), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_46956 ? (equal(e_46962, Value(10.0)) ? 2.0 : 4.0) : (equal(b_46960, Value(40.0)) ? 4.0 : (truthy(get(c2_46958, NM(2557), SITE(63152))) ? 2.0 : 4.0))))})}; invoke(t96734, NM(427), SITE(63153), t96735, uint32_t(2)); }); });
}
}
}
Value s2_46957 = ({ const Value t96736 = get(self, NM(171), SITE(63154)); ({ const Value t96737[] = {Value(function(w6841, "", 1, {}, 2))}; invoke(t96736, NM(355), SITE(63155), t96737, uint32_t(1)); }); });
(void)({ const double t96738 = (mi_46956 ? 220.0 : 350.0); set(self, NM(1194), Value(t96738), SITE(63156)); t96738; });
if (truthy(s2_46957)) {
(void)({ const Value t96739 = get(s2_46957, NM(624), SITE(63157)); set(self, NM(1194), t96739, SITE(63158)); t96739; });
}
return undefined;
}
// now 7996
Value w6887(const Call& c) { (void)c;      
return ({ const Value t97511 = global(NM(1028), SITE(63904)); invoke(t97511, NM(939), SITE(63905), nullptr, uint32_t(0)); });
}
// tail 9113
Value w7014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47884 = c[0]; Value x_47885 = c[1]; Value y_47886 = c[2]; Value k_47887 = c[3]; Value len2_47888 = c[4]; Value dark5_47889 = c[5]; 
if (!truthy(get(self, NM(988), SITE(65104)))) {
return undefined;
}
const Value t98958 = get(self, NM(988), SITE(65105)); needObject(t98958); Value css12_47890 = get(t98958, NM(233), SITE(65106)); Value RED19_47891 = get(t98958, NM(1332), SITE(65107));
double n3_47892 = ({ double t98959 = (num(get(self, NM(2), SITE(65108))) * 0.6); (t98959 + (num(get(get(self, NM(172), SITE(65109)), NM(7), SITE(65110))) * 0.7)); }); double l_47893 = ({ double t98963 = ({ double t98962 = (({ Value t98960 = get(self, NM(1458), SITE(65111)); (num(t98960) * std::fabs(num(get(self, NM(167), SITE(65112))))); }) * num(k_47887)); (t98962 * ((0.1 * num(({ const Value t98961[] = {Value(std::fabs(num(get(self, NM(167), SITE(65113))))), Value(40.0), Value(80.0)}; call(G.ease_225, undefined, t98961, uint32_t(3)); }))) + (0.55 * n3_47892))); }); (t98963 * (truthy(dark5_47889) ? 1.0 : 0.55)); });
if (((l_47893 < 4.0) || less(get(self, NM(167), SITE(65114)), Value(1.0), 0))) {
return undefined;
}
Value g_47894 = ({ const Value t98964 = c2_47884; ({ const Value t98965[] = {Value((num(x_47885) - ((num(len2_47888) * 0.49) * num(k_47887)))), Value(0.0), Value(((num(x_47885) - ((num(len2_47888) * 0.49) * num(k_47887))) - l_47893)), Value(0.0)}; invoke(t98964, NM(265), SITE(65115), t98965, uint32_t(4)); }); });
(void)({ const Value t98966 = g_47894; ({ const Value t98967[] = {Value(0.0), ({ const Value t98968[] = {RED19_47891, Value((truthy(dark5_47889) ? 0.7 : 0.38))}; call(css12_47890, undefined, t98968, uint32_t(2)); })}; invoke(t98966, NM(43), SITE(65116), t98967, uint32_t(2)); }); });
(void)({ const Value t98969 = g_47894; ({ const Value t98970[] = {Value(1.0), ({ const Value t98971[] = {RED19_47891, Value(0.0)}; call(css12_47890, undefined, t98971, uint32_t(2)); })}; invoke(t98969, NM(43), SITE(65117), t98970, uint32_t(2)); }); });
(void)({ const Value t98972 = g_47894; set(c2_47884, NM(25), t98972, SITE(65118)); t98972; });
(void)({ const Value t98973 = c2_47884; ({ const Value t98974[] = {Value(((num(x_47885) - ((num(len2_47888) * 0.49) * num(k_47887))) - l_47893)), Value((num(y_47886) - (0.8 * num(k_47887)))), Value(l_47893), Value(1.8)}; invoke(t98973, NM(44), SITE(65119), t98974, uint32_t(4)); }); });
return undefined;
}
// glint 9124
Value w7015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47895 = c[0]; Value x_47896 = c[1]; Value y_47897 = c[2]; Value k_47898 = c[3]; Value len2_47899 = c[4]; Value high4_47900 = c[5]; Value s2_47901 = c[6]; 
double v_47902 = std::fabs(num(get(self, NM(167), SITE(65120))));
if (((!truthy(get(self, NM(1458), SITE(65121))) || (v_47902 < 2.0)) || !truthy(get(self, NM(988), SITE(65122))))) {
return undefined;
}
const Value t98975 = get(self, NM(988), SITE(65123)); needObject(t98975); Value css12_47903 = get(t98975, NM(233), SITE(65124)); Value WARM26_47904 = get(t98975, NM(622), SITE(65125)); double X_47905 = ((Jround((num(s2_47901) / 12.0)) * 12.0) - num(s2_47901)); double a2_47906 = ({ double t98978 = (0.5 * (1.0 - (0.55 * num(({ const Value t98976[] = {Value(v_47902), Value(10.0), Value(60.0)}; call(G.ease_225, undefined, t98976, uint32_t(3)); }))))); (t98978 * (1.0 - num(({ const Value t98977[] = {Value(std::fabs(X_47905)), Value((num(len2_47899) * 0.4)), Value(((num(len2_47899) * 0.5) + 1.4))}; call(G.ease_225, undefined, t98977, uint32_t(3)); })))); });
if ((a2_47906 < 0.02)) {
return undefined;
}
(void)({ const Value t98979 = c2_47895; invoke(t98979, NM(31), SITE(65126), nullptr, uint32_t(0)); });
(void)({ const Value t98980 = TX(296); set(c2_47895, NM(220), t98980, SITE(65127)); t98980; });
double w_47907 = ((0.8 + (v_47902 * 0.012)) * num(k_47898)); Value px3_47908 = add(x_47896, Value((num(({ const Value t98981[] = {Value(X_47905), Value(((-num(len2_47899)) * 0.46)), Value((num(len2_47899) * 0.46))}; call(G.clamp4_222, undefined, t98981, uint32_t(3)); })) * num(k_47898)))); Value g_47909 = ({ const Value t98982 = c2_47895; ({ const Value t98983[] = {Value((num(px3_47908) - w_47907)), Value(0.0), add(px3_47908, Value(w_47907)), Value(0.0)}; invoke(t98982, NM(265), SITE(65128), t98983, uint32_t(4)); }); });
(void)({ const Value t98984 = g_47909; ({ const Value t98985[] = {Value(0.0), ({ const Value t98986[] = {WARM26_47904, Value(0.0)}; call(css12_47903, undefined, t98986, uint32_t(2)); })}; invoke(t98984, NM(43), SITE(65129), t98985, uint32_t(2)); }); });
(void)({ const Value t98987 = g_47909; ({ const Value t98988[] = {Value(0.5), ({ const Value t98989[] = {WARM26_47904, Value(a2_47906)}; call(css12_47903, undefined, t98989, uint32_t(2)); })}; invoke(t98987, NM(43), SITE(65130), t98988, uint32_t(2)); }); });
(void)({ const Value t98990 = g_47909; ({ const Value t98991[] = {Value(1.0), ({ const Value t98992[] = {WARM26_47904, Value(0.0)}; call(css12_47903, undefined, t98992, uint32_t(2)); })}; invoke(t98990, NM(43), SITE(65131), t98991, uint32_t(2)); }); });
(void)({ const Value t98993 = g_47909; set(c2_47895, NM(25), t98993, SITE(65132)); t98993; });
(void)({ const Value t98994 = c2_47895; ({ const Value t98995[] = {Value((num(px3_47908) - w_47907)), Value((num(y_47897) - ({ double t98996 = (num(high4_47900) * num(k_47898)); (t98996 * ((std::fabs(X_47905) < (num(len2_47899) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_47907 * 2.0)), Value(1.4)}; invoke(t98994, NM(44), SITE(65133), t98995, uint32_t(4)); }); });
(void)({ const Value t98997 = c2_47895; invoke(t98997, NM(38), SITE(65134), nullptr, uint32_t(0)); });
return undefined;
}
// homeAt 9243
Value w7027(const Call& c) { (void)c;     Value K_47945 = c[0]; Value X_47946 = c[1]; Value t99041 = c[2]; if (t99041.undef()) t99041 = X_47946; Value X2_47947 = t99041; 
return ({ const Value t99042 = get(K_47945, NM(197), SITE(65195)); ({ const Value t99043[] = {Value(function(w7028, "", 1, {K_47945, X_47946, X2_47947}, 2))}; invoke(t99042, NM(355), SITE(65196), t99043, uint32_t(1)); }); });
}
// ground2 11965
Value w7179(const Call& c) { (void)c;     Value K_48640 = c[0]; Value X_48641 = c[1]; 
Value h4_48642 = Value(array());
{ double e_48643 = 0.0;
for (; (e_48643 < 7.0); (e_48643 = (e_48643 + 1.0))) {
(void)({ const Value t100416 = h4_48642; ({ const Value t100417[] = {({ const Value t100418 = get(K_48640, NM(78), SITE(66181)); ({ const Value t100419[] = {Value(({ double t100420 = (num(X_48641) - 27.0); (t100420 + (e_48643 * 9.0)); })), Value(53.0)}; invoke(t100418, NM(53), SITE(66182), t100419, uint32_t(2)); }); })}; invoke(t100416, NM(2), SITE(66183), t100417, uint32_t(1)); }); });
} }
return Value(function(w7180, "", 1, {X_48641, K_48640, h4_48642}, 2));
}
// clock 12272
Value w7205(const Call& c) { (void)c;     Value P14_48805 = c[0]; Value a2_48806 = c[1]; Value b_48807 = c[2]; Value r_48808 = c[3]; 
(void)({ const Value t100714 = P14_48805; ({ const Value t100715[] = {a2_48806, b_48807, r_48808, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t100714, NM(231), SITE(66410), t100715, uint32_t(4)); }); });
(void)({ const Value t100716 = P14_48805; ({ const Value t100717[] = {listed({listed({listed({a2_48806, b_48807}), listed({a2_48806, add(b_48807, Value((num(r_48808) * 0.7)))})}), listed({listed({a2_48806, b_48807}), listed({add(a2_48806, Value((num(r_48808) * 0.5))), add(b_48807, Value((num(r_48808) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t100716, NM(246), SITE(66411), t100717, uint32_t(3)); }); });
return undefined;
}
// age2 12531
Value f7229(Value k2_48929, Value used_48916) { 
return ({ const Value t101118 = used_48916; ({ const Value t101119[] = {k2_48929}; invoke(t101118, NM(1031), SITE(66589), t101119, uint32_t(1)); }); });
}
// loop 13236
Value w7292(const Call& c) { (void)c;     Value K_49292 = c[0]; Value i_49293 = c[1]; Value reach7_49294 = c[2]; Value speed_49295 = c[3]; Value t102054 = c[4]; if (t102054.undef()) t102054 = Value(0.0); Value ph_49296 = t102054; 
double T4_49297 = ((num(reach7_49294) * 2.0) / num(speed_49295)); double u_49298 = Jmod(num(add(Value((num(get(K_49292, NM(123), SITE(67200))) / T4_49297)), ph_49296)), 2.0); double go4_49299 = ((u_49298 < 1.0) ? u_49298 : (2.0 - u_49298));
return made(SHAPE(1228), {Value((((go4_49299 - 0.5) * 2.0) * num(reach7_49294))), Value(((u_49298 < 1.0) ? 1.0 : (-1.0))), Value(((go4_49299 * num(reach7_49294)) * 2.0))});
}
// redtrain 13615
Value w7312(const Call& c) { Globals& G = *now_; (void)c;     Value K_49417 = c[0]; Value i_49418 = c[1]; Value T4_49419 = c[2]; 
const Value t102324 = K_49417; needObject(t102324); Value c2_49420 = get(t102324, NM(128), SITE(67406)); Value css12_49421 = get(t102324, NM(233), SITE(67407)); Value L3_49422 = get(t102324, NM(171), SITE(67408)); const Value t102325 = T4_49419; needObject(t102325); Value m3_49423 = get(t102325, NM(235), SITE(67409)); Value r_49424 = get(t102325, NM(126), SITE(67410)); Value z_49425 = get(i_49418, NM(108), SITE(67411)); const Value t102326 = f63(i_49418, get(K_49417, NM(123), SITE(67412))); needObject(t102326); Value X02_49426 = get(t102326, NM(7), SITE(67413)); Value dir_49427 = get(t102326, NM(114), SITE(67414)); Value n3_49428 = get(t102326, NM(115), SITE(67415)); double va_49429 = (num(get(i_49418, NM(77), SITE(67416))) - 75.0); Value vb_49430 = add(get(i_49418, NM(77), SITE(67417)), Value(75.0)); Value deck4_49431 = add(({ const Value t102327 = get(K_49417, NM(78), SITE(67418)); ({ const Value t102328[] = {get(i_49418, NM(77), SITE(67419)), z_49425}; invoke(t102327, NM(53), SITE(67420), t102328, uint32_t(2)); }); }), Value(13.0));
for (Walk t102329(listed({Value((-1.0)), Value(1.0)})); t102329.next();) { Value d_49438 = t102329.now();
{
Value A3_49439 = ({ Value t102330 = get(i_49418, NM(77), SITE(67421)); add(t102330, Value((num(d_49438) * 74.0))); });
if ((({ double t102332 = ({ Value t102331 = element(f7314(A3_49439, Value(0.0), K_49417, z_49425), 0.0); Jmax(num(t102331), num(element(f7314(add(A3_49439, Value((num(d_49438) * 152.0))), Value(0.0), K_49417, z_49425), 0.0))); }); less(Value(t102332), get(get(K_49417, NM(82), SITE(67422)), NM(7), SITE(67423)), 0); }) || ({ double t102334 = ({ Value t102333 = element(f7314(A3_49439, Value(0.0), K_49417, z_49425), 0.0); Jmin(num(t102333), num(element(f7314(add(A3_49439, Value((num(d_49438) * 152.0))), Value(0.0), K_49417, z_49425), 0.0))); }); less(Value(t102334), get(K_49417, NM(300), SITE(67424)), 1); }))) {
continue;
}
(void)({ const Value t102335 = c2_49420; invoke(t102335, NM(159), SITE(67425), nullptr, uint32_t(0)); });
{ double e_49440 = 0.0;
for (; (e_49440 <= 12.0); (e_49440 = (e_49440 + 1.0))) {
(void)({ const Value t102337 = c2_49420; ({ Arr* t102338 = array(1); spread(t102338, ({ Value t102339 = add(A3_49439, Value(((num(d_49438) * e_49440) * 12.7))); f7314(t102339, f7313(add(A3_49439, Value(((num(d_49438) * e_49440) * 12.7))), i_49418, K_49417, z_49425, deck4_49431), K_49417, z_49425); })); const Value t102338r = invoke(t102337, NM(165), SITE(67426), t102338->a, uint32_t(t102338->n)); keep(t102338); t102338r; }); });
} }
{ double e_49441 = 12.0;
for (; (e_49441 >= 0.0); (e_49441 = (e_49441 - 1.0))) {
(void)({ const Value t102341 = c2_49420; ({ Arr* t102342 = array(1); spread(t102342, ({ Value t102345 = add(A3_49439, Value(((num(d_49438) * e_49441) * 12.7))); f7314(t102345, Value((num(({ const Value t102343 = get(K_49417, NM(78), SITE(67427)); ({ const Value t102344[] = {add(A3_49439, Value(((num(d_49438) * e_49441) * 12.7))), z_49425}; invoke(t102343, NM(53), SITE(67428), t102344, uint32_t(2)); }); })) - 1.5)), K_49417, z_49425); })); const Value t102342r = invoke(t102341, NM(165), SITE(67429), t102342->a, uint32_t(t102342->n)); keep(t102342); t102342r; }); });
} }
(void)({ const Value t102346 = c2_49420; invoke(t102346, NM(164), SITE(67430), nullptr, uint32_t(0)); });
(void)({ const Value t102347 = get(T4_49419, NM(1288), SITE(67431)); set(c2_49420, NM(25), t102347, SITE(67432)); t102347; });
(void)({ const Value t102348 = c2_49420; invoke(t102348, NM(161), SITE(67433), nullptr, uint32_t(0)); });
}
}
if ((({ Value t102349 = element(f7314(vb_49430, Value(0.0), K_49417, z_49425), 0.0); less(t102349, Value((num(get(get(K_49417, NM(82), SITE(67434)), NM(7), SITE(67435))) - 20.0)), 1); }) && ({ Value t102350 = element(f7314(Value(va_49429), Value(0.0), K_49417, z_49425), 0.0); less(t102350, add(get(K_49417, NM(300), SITE(67436)), Value(20.0)), 0); }))) {
{
(void)({ const Value t102351 = c2_49420; invoke(t102351, NM(159), SITE(67437), nullptr, uint32_t(0)); });
(void)({ const Value t102352 = c2_49420; ({ Arr* t102353 = array(1); spread(t102353, f7314(Value(va_49429), deck4_49431, K_49417, z_49425)); const Value t102353r = invoke(t102352, NM(166), SITE(67438), t102353->a, uint32_t(t102353->n)); keep(t102353); t102353r; }); });
(void)({ const Value t102354 = c2_49420; ({ Arr* t102355 = array(1); spread(t102355, f7314(vb_49430, deck4_49431, K_49417, z_49425)); const Value t102355r = invoke(t102354, NM(165), SITE(67439), t102355->a, uint32_t(t102355->n)); keep(t102355); t102355r; }); });
(void)({ const Value t102356 = c2_49420; ({ Arr* t102357 = array(1); spread(t102357, f7314(vb_49430, Value((num(deck4_49431) - 1.4)), K_49417, z_49425)); const Value t102357r = invoke(t102356, NM(165), SITE(67440), t102357->a, uint32_t(t102357->n)); keep(t102357); t102357r; }); });
{ double e_49442 = 6.0;
for (; (e_49442 >= 0.0); (e_49442 = (e_49442 - 1.0))) {
{
double a2_49443 = (va_49429 + (((e_49442 + 0.5) * 150.0) / 7.0));
(void)({ const Value t102359 = c2_49420; ({ Arr* t102360 = array(1); spread(t102360, f7314(Value((a2_49443 + 8.6)), Value((num(deck4_49431) - 8.0)), K_49417, z_49425)); const Value t102360r = invoke(t102359, NM(165), SITE(67441), t102360->a, uint32_t(t102360->n)); keep(t102360); t102360r; }); });
(void)({ const Value t102361 = c2_49420; ({ Arr* t102362 = array(1); spread(t102362, f7314(Value((a2_49443 + 8.6)), Value(f7315((a2_49443 + 8.6), K_49417, z_49425)), K_49417, z_49425)); const Value t102362r = invoke(t102361, NM(165), SITE(67442), t102362->a, uint32_t(t102362->n)); keep(t102362); t102362r; }); });
(void)({ const Value t102363 = c2_49420; ({ Arr* t102364 = array(1); spread(t102364, f7314(Value((a2_49443 + 8.6)), Value((num(deck4_49431) - 8.0)), K_49417, z_49425)); const Value t102364r = invoke(t102363, NM(165), SITE(67443), t102364->a, uint32_t(t102364->n)); keep(t102364); t102364r; }); });
const Value t102365 = listOf(f7314(Value(a2_49443), Value((num(deck4_49431) - 8.0)), K_49417, z_49425)); Value x12_49445 = element(t102365, 0.0); Value y12_49446 = element(t102365, 1.0);
(void)({ const Value t102366 = c2_49420; ({ const Value t102367[] = {x12_49445, y12_49446, Value((8.6 * num(m3_49423))), Value(0.0), Value(M_PI), Value(true)}; invoke(t102366, NM(175), SITE(67444), t102367, uint32_t(6)); }); });
(void)({ const Value t102368 = c2_49420; ({ Arr* t102369 = array(1); spread(t102369, f7314(Value((a2_49443 - 8.6)), Value(f7315((a2_49443 - 8.6), K_49417, z_49425)), K_49417, z_49425)); const Value t102369r = invoke(t102368, NM(165), SITE(67445), t102369->a, uint32_t(t102369->n)); keep(t102369); t102369r; }); });
(void)({ const Value t102370 = c2_49420; ({ Arr* t102371 = array(1); spread(t102371, f7314(Value((a2_49443 - 10.7)), Value(f7315((a2_49443 - 10.0), K_49417, z_49425)), K_49417, z_49425)); const Value t102371r = invoke(t102370, NM(165), SITE(67446), t102371->a, uint32_t(t102371->n)); keep(t102371); t102371r; }); });
if (truthy(e_49442)) {
(void)({ const Value t102372 = c2_49420; ({ Arr* t102373 = array(1); spread(t102373, f7314(Value((a2_49443 - 12.8)), Value(f7315((a2_49443 - 12.0), K_49417, z_49425)), K_49417, z_49425)); const Value t102373r = invoke(t102372, NM(165), SITE(67447), t102373->a, uint32_t(t102373->n)); keep(t102373); t102373r; }); });
}
}
} }
(void)({ const Value t102374 = c2_49420; ({ Arr* t102375 = array(1); spread(t102375, f7314(Value(va_49429), Value((num(deck4_49431) - 1.4)), K_49417, z_49425)); const Value t102375r = invoke(t102374, NM(165), SITE(67448), t102375->a, uint32_t(t102375->n)); keep(t102375); t102375r; }); });
(void)({ const Value t102376 = c2_49420; invoke(t102376, NM(164), SITE(67449), nullptr, uint32_t(0)); });
(void)({ const Value t102379 = ({ const Value t102377 = T4_49419; ({ const Value t102378[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t102377, NM(240), SITE(67450), t102378, uint32_t(1)); }); }); set(c2_49420, NM(25), t102379, SITE(67451)); t102379; });
(void)({ const Value t102380 = c2_49420; invoke(t102380, NM(161), SITE(67452), nullptr, uint32_t(0)); });
(void)({ const Value t102381 = get(T4_49419, NM(48), SITE(67453)); set(c2_49420, NM(158), t102381, SITE(67454)); t102381; });
(void)({ const double t102382 = 0.7; set(c2_49420, NM(162), Value(t102382), SITE(67455)); t102382; });
(void)({ const Value t102383 = c2_49420; invoke(t102383, NM(163), SITE(67456), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t102384 = c2_49420; invoke(t102384, NM(159), SITE(67457), nullptr, uint32_t(0)); });
{ double X_49448 = ({ double t102387 = (num(get(i_49418, NM(77), SITE(67458))) - 900.0); Jmax(t102387, ({ Value t102386 = get(K_49417, NM(117), SITE(67459)); (num(t102386) - ((900.0 * num(z_49425)) / 420.0)); })); });
for (; ({ double t102388 = X_49448; less(Value(t102388), add(get(i_49418, NM(77), SITE(67460)), Value(900.0)), 0); }); (void)(X_49448 = (X_49448 + 30.0))) {
{
const Value t102390 = listOf(({ double t102389 = X_49448; f7314(Value(t102389), f7313(Value(X_49448), i_49418, K_49417, z_49425, deck4_49431), K_49417, z_49425); })); Value x_49449 = element(t102390, 0.0); Value y_49450 = element(t102390, 1.0);
if ((less(x_49449, Value((num(get(get(K_49417, NM(82), SITE(67461)), NM(7), SITE(67462))) - 40.0)), 0) || less(x_49449, add(get(K_49417, NM(300), SITE(67463)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t102391 = c2_49420; ({ const Value t102392[] = {x_49449, y_49450}; invoke(t102391, NM(165), SITE(67464), t102392, uint32_t(2)); }); });
}
} }
(void)({ const Value t102396 = ({ const Value t102393[] = {({ const Value t102394 = K_49417; ({ const Value t102395[] = {get(get(K_49417, NM(171), SITE(67465)), NM(48), SITE(67466)), get(L3_49422, NM(274), SITE(67467)), get(T4_49419, NM(365), SITE(67468))}; invoke(t102394, NM(234), SITE(67469), t102395, uint32_t(3)); }); }), Value(0.5)}; call(css12_49421, undefined, t102393, uint32_t(2)); }); set(c2_49420, NM(158), t102396, SITE(67470)); t102396; });
(void)({ const double t102397 = 0.8; set(c2_49420, NM(162), Value(t102397), SITE(67471)); t102397; });
(void)({ const Value t102398 = c2_49420; invoke(t102398, NM(163), SITE(67472), nullptr, uint32_t(0)); });
{ double j_49451 = 0.0;
for (; less(Value(j_49451), n3_49428, 0); (j_49451 = (j_49451 + 1.0))) {
{
double wx_49452 = (num(X02_49426) - ((num(dir_49427) * j_49451) * 17.4)); Value a2_49453 = f7314(Value((wx_49452 - 8.3)), f7313(Value((wx_49452 - 8.3)), i_49418, K_49417, z_49425, deck4_49431), K_49417, z_49425); Value b_49454 = f7314(Value((wx_49452 + 8.3)), f7313(Value((wx_49452 + 8.3)), i_49418, K_49417, z_49425, deck4_49431), K_49417, z_49425); double q2_49455 = (1.0 - num(({ const Value t102400[] = {Value(std::fabs((wx_49452 - num(get(i_49418, NM(77), SITE(67473)))))), Value(1900.0), Value(2250.0)}; call(G.ease_225, undefined, t102400, uint32_t(3)); })));
if ((((q2_49455 <= 0.0) || ({ double t102402 = ({ Value t102401 = element(a2_49453, 0.0); Jmax(num(t102401), num(element(b_49454, 0.0))); }); less(Value(t102402), get(get(K_49417, NM(82), SITE(67474)), NM(7), SITE(67475)), 0); })) || ({ double t102404 = ({ Value t102403 = element(a2_49453, 0.0); Jmin(num(t102403), num(element(b_49454, 0.0))); }); less(Value(t102404), get(K_49417, NM(300), SITE(67476)), 1); }))) {
continue;
}
(void)({ const Value t102405 = c2_49420; invoke(t102405, NM(31), SITE(67477), nullptr, uint32_t(0)); });
(void)({ const Value t102406 = c2_49420; const Value t102408 = get(t102406, NM(45), SITE(67478)); const double t102409 = (num(t102408) * q2_49455); set(t102406, NM(45), Value(t102409), SITE(67479)); t102409; });
(void)({ const Value t102410 = c2_49420; ({ const Value t102411[] = {Value((num(({ Value t102412 = element(a2_49453, 0.0); add(t102412, element(b_49454, 0.0)); })) / 2.0)), Value((num(({ Value t102413 = element(a2_49453, 1.0); add(t102413, element(b_49454, 1.0)); })) / 2.0))}; invoke(t102410, NM(180), SITE(67480), t102411, uint32_t(2)); }); });
(void)({ const Value t102414 = c2_49420; ({ const Value t102415[] = {Value(({ double t102418 = ({ Value t102416 = element(b_49454, 1.0); (num(t102416) - num(element(a2_49453, 1.0))); }); std::atan2(t102418, ({ Value t102417 = element(b_49454, 0.0); (num(t102417) - num(element(a2_49453, 0.0))); })); }))}; invoke(t102414, NM(556), SITE(67481), t102415, uint32_t(1)); }); });
double W8_49456 = (16.6 * num(m3_49423)); double h4_49457 = (3.5 * num(m3_49423));
(void)({ const Value t102421 = ({ const Value t102419 = T4_49419; ({ const Value t102420[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t102419, NM(240), SITE(67482), t102420, uint32_t(1)); }); }); set(c2_49420, NM(25), t102421, SITE(67483)); t102421; });
(void)({ const Value t102422 = get(T4_49419, NM(48), SITE(67484)); set(c2_49420, NM(158), t102422, SITE(67485)); t102422; });
(void)({ const double t102423 = 0.7; set(c2_49420, NM(162), Value(t102423), SITE(67486)); t102423; });
(void)({ const Value t102424 = c2_49420; invoke(t102424, NM(159), SITE(67487), nullptr, uint32_t(0)); });
(void)({ const Value t102425 = c2_49420; ({ const Value t102426[] = {Value(((-W8_49456) / 2.0)), Value(((-h4_49457) - (0.4 * num(m3_49423)))), Value(W8_49456), Value(h4_49457)}; invoke(t102425, NM(214), SITE(67488), t102426, uint32_t(4)); }); });
(void)({ const Value t102427 = c2_49420; invoke(t102427, NM(161), SITE(67489), nullptr, uint32_t(0)); });
(void)({ const Value t102428 = c2_49420; invoke(t102428, NM(163), SITE(67490), nullptr, uint32_t(0)); });
(void)({ const Value t102433 = ({ const Value t102429[] = {({ const Value t102430[] = {K_49417, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t102431 = L3_49422; ({ const Value t102432[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t102431, NM(101), SITE(67491), t102432, uint32_t(4)); }); }))))}; call(G.lamp_548, undefined, t102430, uint32_t(3)); })}; call(css12_49421, undefined, t102429, uint32_t(1)); }); set(c2_49420, NM(25), t102433, SITE(67492)); t102433; });
double g_49458 = Jmax(3.0, double(i32((W8_49456 / 3.2)) | i32(0.0)));
{ double e_49459 = 0.0;
for (; (e_49459 < Jmin(g_49458, 7.0)); (e_49459 = (e_49459 + 1.0))) {
(void)({ const Value t102435 = c2_49420; ({ const Value t102436[] = {Value((((-W8_49456) * 0.44) + (((e_49459 * W8_49456) * 0.88) / Jmin(g_49458, 7.0)))), Value(((-h4_49457) * 0.86)), Value((((W8_49456 * 0.88) / Jmin(g_49458, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_49457 * 0.36)))}; invoke(t102435, NM(44), SITE(67493), t102436, uint32_t(4)); }); });
} }
if (!truthy(j_49451)) {
{
(void)({ const Value t102438 = ({ const Value t102437[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L3_49422, NM(203), SITE(67494))))))}; call(css12_49421, undefined, t102437, uint32_t(2)); }); set(c2_49420, NM(25), t102438, SITE(67495)); t102438; });
(void)({ const Value t102439 = c2_49420; ({ const Value t102440[] = {Value((((num(dir_49427) * W8_49456) / 2.0) - 1.0)), Value(((-h4_49457) * 0.4)), Value(2.0), Value(1.6)}; invoke(t102439, NM(44), SITE(67496), t102440, uint32_t(4)); }); });
}
}
(void)({ const Value t102441 = c2_49420; invoke(t102441, NM(38), SITE(67497), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// painter 14846
Value w7393(const Call& c) { (void)c;     Value K_50019 = c[0]; Value q2_50020 = c[1]; Value T4_50021 = c[2]; 
const Value t104264 = K_50019; needObject(t104264); Value c2_50022 = get(t104264, NM(128), SITE(68863)); const Value t104265 = T4_50021; needObject(t104265); Value x_50023 = get(t104265, NM(7), SITE(68864)); Value y_50024 = get(t104265, NM(8), SITE(68865)); Value m3_50025 = get(t104265, NM(235), SITE(68866));
(void)({ const Value t104266 = get(T4_50021, NM(239), SITE(68867)); set(c2_50022, NM(158), t104266, SITE(68868)); t104266; });
(void)({ const double t104267 = 1.0; set(c2_50022, NM(162), Value(t104267), SITE(68869)); t104267; });
(void)({ const Value t104268 = c2_50022; invoke(t104268, NM(159), SITE(68870), nullptr, uint32_t(0)); });
(void)({ const Value t104269 = c2_50022; ({ const Value t104270[] = {Value((num(x_50023) - (0.5 * num(m3_50025)))), y_50024}; invoke(t104269, NM(166), SITE(68871), t104270, uint32_t(2)); }); });
(void)({ const Value t104271 = c2_50022; ({ const Value t104272[] = {x_50023, Value((num(y_50024) - (1.8 * num(m3_50025))))}; invoke(t104271, NM(165), SITE(68872), t104272, uint32_t(2)); }); });
(void)({ const Value t104273 = c2_50022; ({ const Value t104274[] = {add(x_50023, Value((0.5 * num(m3_50025)))), y_50024}; invoke(t104273, NM(165), SITE(68873), t104274, uint32_t(2)); }); });
(void)({ const Value t104275 = c2_50022; invoke(t104275, NM(163), SITE(68874), nullptr, uint32_t(0)); });
(void)({ const Value t104278 = ({ const Value t104276 = T4_50021; ({ const Value t104277[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t104276, NM(161), SITE(68875), t104277, uint32_t(1)); }); }); set(c2_50022, NM(25), t104278, SITE(68876)); t104278; });
(void)({ const Value t104279 = c2_50022; invoke(t104279, NM(159), SITE(68877), nullptr, uint32_t(0)); });
(void)({ const Value t104280 = c2_50022; ({ const Value t104281[] = {Value((num(x_50023) - (0.5 * num(m3_50025)))), Value((num(y_50024) - (1.6 * num(m3_50025)))), Value((1.0 * num(m3_50025))), Value((0.75 * num(m3_50025)))}; invoke(t104280, NM(214), SITE(68878), t104281, uint32_t(4)); }); });
(void)({ const Value t104282 = c2_50022; invoke(t104282, NM(161), SITE(68879), nullptr, uint32_t(0)); });
(void)({ const Value t104283 = c2_50022; invoke(t104283, NM(163), SITE(68880), nullptr, uint32_t(0)); });
(void)({ const Value t104286 = ({ const Value t104284 = T4_50021; ({ const Value t104285[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t104284, NM(161), SITE(68881), t104285, uint32_t(1)); }); }); set(c2_50022, NM(25), t104286, SITE(68882)); t104286; });
(void)({ const Value t104287 = c2_50022; ({ const Value t104288[] = {Value((num(x_50023) - (0.44 * num(m3_50025)))), Value((num(y_50024) - (1.54 * num(m3_50025)))), Value((0.88 * num(m3_50025))), Value((0.3 * num(m3_50025)))}; invoke(t104287, NM(44), SITE(68883), t104288, uint32_t(4)); }); });
(void)({ const Value t104291 = ({ const Value t104289 = T4_50021; ({ const Value t104290[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t104289, NM(161), SITE(68884), t104290, uint32_t(1)); }); }); set(c2_50022, NM(25), t104291, SITE(68885)); t104291; });
(void)({ const Value t104292 = c2_50022; ({ const Value t104293[] = {Value((num(x_50023) - (0.44 * num(m3_50025)))), Value((num(y_50024) - (1.24 * num(m3_50025)))), Value((0.88 * num(m3_50025))), Value((0.33 * num(m3_50025)))}; invoke(t104292, NM(44), SITE(68886), t104293, uint32_t(4)); }); });
(void)({ const Value t104294 = K_50019; ({ const Value t104295[] = {add(get(q2_50020, NM(77), SITE(68887)), Value(1.1)), get(q2_50020, NM(108), SITE(68888)), ({ Obj* t104296 = object(5); copyInto(t104296, ({ const Value t104297 = K_50019; ({ const Value t104298[] = {get(q2_50020, NM(110), SITE(68889))}; invoke(t104297, NM(353), SITE(68890), t104298, uint32_t(1)); }); })); t104296->put(NM(113), TX(657)); t104296->put(NM(114), Value((-1.0))); t104296->put(NM(143), Value(2.0)); t104296->put(NM(144), TX(6537)); Value{t104296}; })}; invoke(t104294, NM(125), SITE(68891), t104295, uint32_t(3)); }); });
return undefined;
}
// smock 15599
Value w7428(const Call& c) { Globals& G = *now_; (void)c;     Value K_50335 = c[0]; Value i_50336 = c[1]; Value T4_50337 = c[2]; 
Value P14_50338 = f126(K_50335, T4_50337, made(SHAPE(1240), {Value(0.2)})); Value w_50339 = (less(({ const Value t105157 = T4_50337; ({ const Value t105158[] = {Value(1.0)}; invoke(t105157, NM(126), SITE(69425), t105158, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_50340 = ({ const Value t105159 = K_50335; ({ const Value t105160[] = {add(TX(6572), get(i_50336, NM(77), SITE(69426))), Value((num(({ const Value t105161[] = {({ const Value t105162 = get(get(K_50335, NM(120), SITE(69427)), NM(319), SITE(69428)); truthy(t105162) ? t105162 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_222, undefined, t105161, uint32_t(3)); })) * 0.09))}; invoke(t105159, NM(363), SITE(69429), t105160, uint32_t(2)); }); }); bool go4_50341 = less(get(get(K_50335, NM(120), SITE(69430)), NM(104), SITE(69431)), Value((-9.0)), 1);
(void)({ const Value t105163 = P14_50338; ({ const Value t105164[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t105163, NM(82), SITE(69432), t105164, uint32_t(5)); }); });
(void)({ const Value t105165 = P14_50338; ({ const Value t105166[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_50336, NM(106), SITE(69433))}; invoke(t105165, NM(254), SITE(69434), t105166, uint32_t(9)); }); });
(void)({ const Value t105167 = P14_50338; ({ const Value t105168[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t105167, NM(82), SITE(69435), t105168, uint32_t(5)); }); });
(void)({ const Value t105169 = P14_50338; ({ const Value t105170[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_50339}; invoke(t105169, NM(245), SITE(69436), t105170, uint32_t(2)); }); });
(void)({ const Value t105171 = P14_50338; ({ const Value t105172[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t105171, NM(250), SITE(69437), t105172, uint32_t(2)); }); });
(void)({ const Value t105173 = P14_50338; ({ const Value t105174[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t105173, NM(245), SITE(69438), t105174, uint32_t(2)); }); });
if (less(get(K_50335, NM(332), SITE(69439)), Value(0.4), 1)) {
(void)({ const Value t105175 = P14_50338; ({ const Value t105176[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t105177 = P14_50338; ({ const Value t105178[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t105177, NM(249), SITE(69440), t105178, uint32_t(1)); }); }), Value(false)}; invoke(t105175, NM(245), SITE(69441), t105176, uint32_t(3)); }); });
}
(void)({ const Value t105179 = P14_50338; ({ const Value t105180[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_50336, NM(106), SITE(69442)), Value(1.0))}; invoke(t105179, NM(254), SITE(69443), t105180, uint32_t(9)); }); });
(void)({ const Value t105181 = P14_50338; ({ const Value t105182[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_50338, NM(239), SITE(69444)), Value(0.7)}; invoke(t105181, NM(246), SITE(69445), t105182, uint32_t(3)); }); });
Value l_50342 = Value(array()); Value s2_50343 = Value(array());
{ double e_50344 = 0.0;
for (; (e_50344 < 4.0); (e_50344 = (e_50344 + 1.0))) {
{
Value q2_50345 = add((go4_50341 ? t_50340 : Value(0.6)), Value(((e_50344 * M_PI) / 2.0))); double u_50346 = std::cos(num(q2_50345)); double v_50347 = std::sin(num(q2_50345));
(void)({ const Value t105184 = l_50342; ({ const Value t105185[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_50346 * 12.0)), Value((17.0 + (v_50347 * 12.0)))})})}; invoke(t105184, NM(2), SITE(69446), t105185, uint32_t(1)); }); });
{ double k_50348 = 0.0;
for (; (k_50348 <= 6.0); (k_50348 = (k_50348 + 1.0))) {
{
double r_50349 = (2.6 + (k_50348 * 1.55));
(void)({ const Value t105187 = s2_50343; ({ const Value t105188[] = {listed({listed({Value((u_50346 * r_50349)), Value((17.0 + (v_50347 * r_50349)))}), listed({Value(((u_50346 * r_50349) - (v_50347 * 1.9))), Value(((17.0 + (v_50347 * r_50349)) + (u_50346 * 1.9)))})})}; invoke(t105187, NM(2), SITE(69447), t105188, uint32_t(1)); }); });
}
} }
(void)({ const Value t105189 = s2_50343; ({ const Value t105190[] = {listed({listed({Value(((u_50346 * 2.6) - (v_50347 * 1.9))), Value(((17.0 + (v_50347 * 2.6)) + (u_50346 * 1.9)))}), listed({Value(((u_50346 * 11.9) - (v_50347 * 1.9))), Value(((17.0 + (v_50347 * 11.9)) + (u_50346 * 1.9)))})})}; invoke(t105189, NM(2), SITE(69448), t105190, uint32_t(1)); }); });
}
} }
(void)({ const Value t105191 = P14_50338; ({ const Value t105192[] = {s2_50343, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T4_50337, NM(235), SITE(69449))))))}; invoke(t105191, NM(246), SITE(69450), t105192, uint32_t(3)); }); });
(void)({ const Value t105193 = P14_50338; ({ const Value t105194[] = {l_50342, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T4_50337, NM(235), SITE(69451))))))}; invoke(t105193, NM(246), SITE(69452), t105194, uint32_t(3)); }); });
(void)({ const Value t105195 = P14_50338; ({ const Value t105196[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t105195, NM(231), SITE(69453), t105196, uint32_t(4)); }); });
return undefined;
}
// sandstone 16487
Value w7497(const Call& c) { Globals& G = *now_; (void)c;     Value X_50863 = c[0]; Value z_50864 = c[1]; Value base10_50865 = c[2]; Value k_50866 = c[3]; Value sd_50867 = c[4]; Value w_50868 = c[5]; 
Value V3_50869 = get(G.LEVEL2_586, NM(2667), SITE(70421)); Value B12_50870 = ({ const Value t106859[] = {w_50868, X_50863}; call(G.far2_477, undefined, t106859, uint32_t(2)); }); Value R3_50871 = ({ const Value t106860[] = {sd_50867, add(Value(1430.0), k_50866), Value((num(X_50863) / ((num(z_50864) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t106860, uint32_t(3)); }); Value q2_50872 = ({ const Value t106861[] = {sd_50867, add(Value(1440.0), k_50866), Value((num(X_50863) / ((num(z_50864) * 0.16) + 60.0)))}; call(G.noise_227, undefined, t106861, uint32_t(3)); });
if (less(z_50864, Value(62.0), 0)) {
return Value(({ double t106863 = ({ Value t106862 = add(V3_50869, Value(2.0)); Jmax(num(t106862), (num(base10_50865) - 5.0)); }); (t106863 + (0.4 * num(q2_50872))); }));
}
if (less(z_50864, Value(80.0), 0)) {
return Value(({ double t106865 = ({ Value t106864 = add(V3_50869, Value(1.6)); Jmax(num(t106864), (num(base10_50865) - 7.0)); }); (t106865 + (0.4 * num(q2_50872))); }));
}
if ((less(z_50864, Value(262.0), 0) && less(z_50864, B12_50870, 0))) {
return Value((num(V3_50869) - 4.0));
}
if (less(z_50864, Value(400.0), 0)) {
return ({ Value t106866 = add(V3_50869, Value(4.0)); add(t106866, Value((2.0 * num(q2_50872)))); });
}
if (less(z_50864, Value(700.0), 0)) {
return ({ Value t106868 = ({ Value t106867 = add(V3_50869, Value(15.0)); add(t106867, Value((9.0 * num(add(R3_50871, Value(0.5)))))); }); add(t106868, Value((3.0 * num(q2_50872)))); });
}
Value M7_50873 = ({ const Value t106869[] = {sd_50867, X_50863, z_50864}; call(G.mesa_589, undefined, t106869, uint32_t(3)); });
if (less(z_50864, Value(1200.0), 0)) {
return ({ Value t106872 = ({ Value t106871 = ({ Value t106870 = add(V3_50869, Value(44.0)); add(t106870, Value((18.0 * num(R3_50871)))); }); add(t106871, Value((116.0 * num(M7_50873)))); }); add(t106872, Value((7.0 * num(q2_50872)))); });
}
if (less(z_50864, Value(2400.0), 0)) {
return ({ Value t106875 = ({ Value t106874 = ({ Value t106873 = add(V3_50869, Value(105.0)); add(t106873, Value((26.0 * num(R3_50871)))); }); add(t106874, Value((100.0 * num(M7_50873)))); }); add(t106875, Value((6.0 * num(q2_50872)))); });
}
return ({ Value t106878 = ({ Value t106877 = ({ Value t106876 = add(V3_50869, Value(190.0)); add(t106876, Value((30.0 * num(R3_50871)))); }); add(t106877, Value((((less(z_50864, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_50873)) * num(M7_50873)))); }); add(t106878, Value((7.0 * num(q2_50872)))); });
}
// function 17296
Value w7564(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51258 = c.fn->held_()[0];  Value K_51259 = c[0]; Value i_51260 = c[1]; Value T4_51261 = c[2]; 
if (truthy(({ const Value t107676[] = {K_51259, i_51260, Value(200.0)}; call(G.wet2_628, undefined, t107676, uint32_t(3)); }))) {
(void)({ const Value t107677 = G.sights2_579; const Value t107678 = element(t107677, k_51258); ({ const Value t107679[] = {K_51259, i_51260, T4_51261}; call(t107678, t107677, t107679, uint32_t(3)); }); });
}
return undefined;
}
// maytree 18032
Value w7619(const Call& c) { Globals& G = *now_; (void)c;     Value K_51468 = c[0]; Value q2_51469 = c[1]; Value T4_51470 = c[2]; 
Value P14_51471 = f126(K_51468, T4_51470, undefined); double h4_51472 = 17.0;
{ double e_51473 = 0.0;
for (; (e_51473 < 17.0); (e_51473 = (e_51473 + 1.0))) {
(void)({ const Value t108115 = P14_51471; ({ const Value t108116[] = {listed({listed({listed({Value(0.0), Value(((e_51473 * h4_51472) / 17.0))}), listed({Value(0.0), Value((((e_51473 + 1.0) * h4_51472) / 17.0))})})}), (truthy(double(i32(e_51473) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T4_51470, NM(235), SITE(71237))))))}; invoke(t108115, NM(246), SITE(71238), t108116, uint32_t(3)); }); });
} }
for (Walk t108117(listed({listed({Value((h4_51472 - 1.4)), Value(0.9)}), listed({Value((h4_51472 - 3.4)), Value(1.3)})})); t108117.next();) { const Value t108118 = listOf(t108117.now()); Value b_51474 = element(t108118, 0.0); Value r_51475 = element(t108118, 1.0);
{
(void)({ const Value t108119 = get(P14_51471, NM(128), SITE(71239)); invoke(t108119, NM(159), SITE(71240), nullptr, uint32_t(0)); });
(void)({ const Value t108120 = get(P14_51471, NM(128), SITE(71241)); ({ const Value t108121[] = {({ const Value t108122 = P14_51471; ({ const Value t108123[] = {Value(0.0)}; invoke(t108122, NM(83), SITE(71242), t108123, uint32_t(1)); }); }), ({ const Value t108124 = P14_51471; ({ const Value t108125[] = {b_51474}; invoke(t108124, NM(241), SITE(71243), t108125, uint32_t(1)); }); }), Value((num(r_51475) * num(get(T4_51470, NM(235), SITE(71244))))), Value((0.3 * num(get(T4_51470, NM(235), SITE(71245))))), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t108120, NM(160), SITE(71246), t108121, uint32_t(7)); }); });
(void)({ Value t108129 = get(P14_51471, NM(128), SITE(71248)); ({ const Value t108128 = ({ const Value t108126 = T4_51470; ({ const Value t108127[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t108126, NM(161), SITE(71247), t108127, uint32_t(1)); }); }); set(t108129, NM(158), t108128, SITE(71249)); t108128; }); });
(void)({ Value t108131 = get(P14_51471, NM(128), SITE(71251)); ({ const double t108130 = Jmax(1.4, (0.26 * num(get(T4_51470, NM(235), SITE(71250))))); set(t108131, NM(162), Value(t108130), SITE(71252)); t108130; }); });
(void)({ const Value t108132 = get(P14_51471, NM(128), SITE(71253)); invoke(t108132, NM(163), SITE(71254), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108133 = P14_51471; ({ const Value t108134[] = {Value(0.0), Value((h4_51472 - 0.4)), Value(2.4), TX(105), Value(1.0)}; invoke(t108133, NM(261), SITE(71255), t108134, uint32_t(5)); }); });
{ double e_51476 = 0.0;
for (; (e_51476 < 5.0); (e_51476 = (e_51476 + 1.0))) {
for (Walk t108136(listed({Value((-1.0)), Value(1.0)})); t108136.next();) { Value d_51477 = t108136.now();
{
(void)({ const Value t108137 = P14_51471; ({ const Value t108138[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_51476 * 1.7)))}), listed({Value((num(d_51477) * 1.5)), Value((4.6 + (e_51476 * 1.7)))})})}), get(P14_51471, NM(239), SITE(71256)), Value(0.8)}; invoke(t108137, NM(246), SITE(71257), t108138, uint32_t(3)); }); });
(void)({ const Value t108139 = P14_51471; ({ const Value t108140[] = {Value((less(d_51477, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_51476 * 1.7))), Value(0.85), Value(0.9), ({ Value t108142 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t108142, Jmod(({ double t108141 = (e_51476 * 2.0); (t108141 + (less(d_51477, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t108139, NM(82), SITE(71258), t108140, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// plough 18403
Value w7650(const Call& c) { Globals& G = *now_; (void)c;     Value K_51688 = c[0]; Value q2_51689 = c[1]; Value T4_51690 = c[2]; 
Value doy_51691 = ({ const Value t108728[] = {K_51688}; call(G.doyOf_402, undefined, t108728, uint32_t(1)); }); bool on13_51692 = ((less(doy_51691, Value(250.0), 1) && less(doy_51691, Value(330.0), 0)) || (less(doy_51691, Value(66.0), 1) && less(doy_51691, Value(118.0), 0))); Value g_51693 = ({ const Value t108729[] = {K_51688, Value(80.0), Value(2.0), Value((num(({ const Value t108730 = T4_51690; ({ const Value t108731[] = {Value(1.0)}; invoke(t108730, NM(126), SITE(71629), t108731, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108729, uint32_t(4)); }); Value X_51694 = ((on13_51692 && less(get(get(K_51688, NM(120), SITE(71633)), NM(488), SITE(71634)), Value(0.4), 0)) ? ({ Value t108732 = get(q2_51689, NM(77), SITE(71630)); add(t108732, get(g_51693, NM(7), SITE(71631))); }) : get(q2_51689, NM(77), SITE(71632))); Value d_51695 = get(g_51693, NM(114), SITE(71635));
(void)({ const Value t108733 = K_51688; ({ const Value t108734[] = {made(SHAPE(1262), {TX(1798), X_51694, d_51695, Value((on13_51692 ? 2.0 : 0.0)), Value(4.6), ({ Value t108735 = listed({TX(961), TX(6622), TX(6623)}); element(t108735, Jmod(std::fabs(num(get(q2_51689, NM(110), SITE(71636)))), 3.0)); }), get(g_51693, NM(80), SITE(71637)), Value(less(get(get(K_51688, NM(171), SITE(71638)), NM(352), SITE(71639)), Value(1.0), 1))}), get(q2_51689, NM(108), SITE(71640)), get(T4_51690, NM(1435), SITE(71641))}; invoke(t108733, NM(1476), SITE(71642), t108734, uint32_t(3)); }); });
const Value t108738 = listOf(({ const Value t108736 = T4_51690; ({ const Value t108737[] = {Value((num(X_51694) - (num(d_51695) * 3.4)))}; invoke(t108736, NM(53), SITE(71643), t108737, uint32_t(1)); }); })); Value x_51696 = element(t108738, 0.0); Value y_51697 = element(t108738, 1.0); Value P14_51698 = ({ Value t108740 = ({ Obj* t108739 = object(3); copyInto(t108739, T4_51690); t108739->put(NM(7), x_51696); t108739->put(NM(8), y_51697); Value{t108739}; }); f126(K_51688, t108740, made(SHAPE(183), {d_51695})); });
(void)({ const Value t108741 = P14_51698; ({ const Value t108742[] = {({ Arr* t108743 = array(3); t108743->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t108743->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t108743, ({ const Value t108744 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t108745[] = {Value(function(w7651, "", 1, {}, 2))}; invoke(t108744, NM(16), SITE(71644), t108745, uint32_t(1)); }); })); Value{t108743}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t108741, NM(246), SITE(71645), t108742, uint32_t(3)); }); });
if ((on13_51692 && less(get(get(K_51688, NM(171), SITE(71646)), NM(352), SITE(71647)), Value((-2.0)), 1))) {
{
const Value t108746 = K_51688; needObject(t108746); Value c2_51700 = get(t108746, NM(128), SITE(71648));
(void)({ const Value t108747 = c2_51700; invoke(t108747, NM(159), SITE(71649), nullptr, uint32_t(0)); });
{ double e_51701 = 0.0;
for (; (e_51701 < 11.0); (e_51701 = (e_51701 + 1.0))) {
(void)({ const Value t108749 = K_51688; ({ const Value t108750[] = {c2_51700, ({ const Value t108751 = P14_51698; ({ const Value t108752[] = {Value(({ double t108754 = ((-4.0) - (1.5 * e_51701)); (t108754 + (1.4 * std::sin(({ double t108753 = (num(get(K_51688, NM(123), SITE(71650))) * 0.9); (t108753 + (e_51701 * 2.0)); })))); }))}; invoke(t108751, NM(83), SITE(71651), t108752, uint32_t(1)); }); }), ({ const Value t108755 = P14_51698; ({ const Value t108756[] = {Value(({ double t108759 = (1.4 + (1.6 * num(({ const Value t108757[] = {get(q2_51689, NM(110), SITE(71652)), Value(e_51701)}; call(G.hash_226, undefined, t108757, uint32_t(2)); })))); (t108759 + (0.8 * std::sin(({ double t108758 = (num(get(K_51688, NM(123), SITE(71653))) * 1.3); (t108758 + e_51701); })))); }))}; invoke(t108755, NM(241), SITE(71654), t108756, uint32_t(1)); }); }), Value((0.5 * num(get(T4_51690, NM(235), SITE(71655))))), Value(({ double t108760 = (num(get(K_51688, NM(123), SITE(71656))) * 19.0); (t108760 + (e_51701 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t108749, NM(1484), SITE(71657), t108750, uint32_t(8)); }); });
} }
(void)({ const Value t108765 = ({ const Value t108761 = K_51688; ({ const Value t108762[] = {({ const Value t108763 = K_51688; ({ const Value t108764[] = {get(get(K_51688, NM(171), SITE(71658)), NM(48), SITE(71659)), G.WHITE2_393, Value((0.5 * num(get(get(K_51688, NM(171), SITE(71660)), NM(263), SITE(71661)))))}; invoke(t108763, NM(234), SITE(71662), t108764, uint32_t(3)); }); })}; invoke(t108761, NM(233), SITE(71663), t108762, uint32_t(1)); }); }); set(c2_51700, NM(158), t108765, SITE(71664)); t108765; });
(void)({ const double t108766 = 1.1; set(c2_51700, NM(162), Value(t108766), SITE(71665)); t108766; });
(void)({ const Value t108767 = c2_51700; invoke(t108767, NM(163), SITE(71666), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 20147
Value w7718(const Call& c) { (void)c;   const Value a2_51925 = c.fn->held_()[0]; const Value b_51926 = c.fn->held_()[1]; const Value n3_51927 = c.fn->held_()[2];  Value __51928 = c[0]; Value i_51929 = c[1]; 
return glue({TX(1643), ({ const Value t109263 = add(a2_51925, Value((((num(b_51926) - num(a2_51925)) * num(i_51929)) / num(n3_51927)))); ({ const Value t109264[] = {Value(2.0)}; invoke(t109263, NM(174), SITE(71915), t109264, uint32_t(1)); }); }), TX(6647)});
}
// wait 20838
Value w7745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52000 = c[0]; 
return Value(({ Value t109416 = get(q2_52000, NM(1550), SITE(72004)); (num(t109416) - ({ double t109415 = (num(({ const Value t109413 = get(q2_52000, NM(2442), SITE(72005)); truthy(t109413) ? t109413 : get(q2_52000, NM(1550), SITE(72006)); })) * 0.9); (t109415 * std::log((1.0 - (0.97 * num(({ const Value t109414 = self; invoke(t109414, NM(1269), SITE(72007), nullptr, uint32_t(0)); })))))); })); }));
}
// brave 22350
Value w7884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(830), SITE(73961)), NM(167), SITE(73962))) - 26.0) / 20.0))))));
}
// brow 24937
Value w8085(const Call& c) { Globals& G = *now_; (void)c;     Value t_53795 = c[0]; 
Value u_53796 = ({ const Value t114648[] = {t_53795, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_857, undefined, t114648, uint32_t(4)); });
return made(SHAPE(1379), {({ const Value t114649[] = {G.D2_859, listed({Value(0.12), Value(0.24)}), u_53796}; call(G.mid2_858, undefined, t114649, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// shake 25004
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value t_53840 = c[0]; 
return made(SHAPE(608), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t114734[] = {Value((num(t_53840) * 9.0))}; call(G.sin2_846, undefined, t114734, uint32_t(1)); })))))}), G.E_860, Value(0.05)});
}
// juggle 25029
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value t_53858 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t114763[] = {Value((num(t_53858) * 9.0))}; call(G.sin2_846, undefined, t114763, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t114764[] = {Value((num(t_53858) * 9.0))}; call(G.sin2_846, undefined, t114764, uint32_t(1)); })))))}), Value((-0.3))});
}
// reach2 28715
Value w8222(const Call& c) { (void)c;     Value q2_54133 = c[0]; 
Value x_54134 = Value(0.0); Value y_54135 = Value(0.0); double low9_54136 = 9.0;
double s2_54137 = std::sin((-num(get(q2_54133, NM(761), SITE(77888))))); double k_54138 = std::cos(num(get(q2_54133, NM(761), SITE(77889))));
for (Walk t115223(({ const Value t115225 = get(q2_54133, NM(182), SITE(77890)); ({ const Value t115226[] = {regex(TX(6702), "g")}; invoke(t115225, NM(2269), SITE(77891), t115226, uint32_t(1)); }); })); t115223.next();) { const Value t115224 = listOf(t115223.now()); Value t_54141 = element(t115224, 1.0); Value n3_54142 = element(t115224, 2.0);
{
Value v_54143 = ({ const Value t115230 = ({ const Value t115229 = ({ const Value t115227 = n3_54142; ({ const Value t115228[] = {regex(TX(6701), "g")}; invoke(t115227, NM(1045), SITE(77892), t115228, uint32_t(1)); }); }); truthy(t115229) ? t115229 : Value(array()); }); ({ const Value t115231[] = {global(NM(1043), SITE(77893))}; invoke(t115230, NM(16), SITE(77894), t115231, uint32_t(1)); }); });
if (equal(t_54141, TX(1891))) {
(void)(x_54134 = element(v_54143, 0.0));
} else {
if (equal(t_54141, TX(1622))) {
(void)(y_54135 = element(v_54143, 0.0));
} else {
{
(void)(x_54134 = element(v_54143, (num(lengthOf(v_54143, SITE(77895))) - 2.0)));
(void)(y_54135 = element(v_54143, (num(lengthOf(v_54143, SITE(77896))) - 1.0)));
}
}
}
(void)(low9_54136 = ({ double t115233 = low9_54136; Jmin(t115233, ({ double t115232 = (num(x_54134) * s2_54137); (t115232 + (num(y_54135) * k_54138)); })); }));
}
}
double need3_54139 = Jmax(0.0, (num(({ double t115234 = low9_54136; add(Value(t115234), element(get(q2_54133, NM(221), SITE(77897)), 1.0)); })) - 0.05)); double dip2_54140 = Jmin((0.07 * num(get(q2_54133, NM(428), SITE(77898)))), need3_54139);
(void)({ const double t115235 = Jmin(0.45, ((need3_54139 - dip2_54140) / Jmax(0.1, (-low9_54136)))); set(q2_54133, NM(151), Value(t115235), SITE(77899)); t115235; });
return Value(dip2_54140);
}
// eye 28752
Value w8225(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54153 = c[0]; Value e_54154 = c[1]; Value m3_54155 = c[2]; Value o_54156 = c[3]; 
const Value t115257 = listOf(e_54154); Value X_54157 = element(t115257, 0.0); Value Y_54158 = element(t115257, 1.0); Value r_54159 = element(t115257, 2.0); Value T4_54160 = ({ Value t115260 = ({ const Value t115258 = get(o_54156, NM(123), SITE(77913)); truthy(t115258) ? t115258 : Value(0.0); }); add(t115260, Value((num(({ const Value t115259 = get(o_54156, NM(49), SITE(77914)); truthy(t115259) ? t115259 : Value(0.0); })) * 1.7))); }); double R3_54161 = Jmax(num(r_54159), (0.55 / num(m3_54155)));
(void)({ const Value t115261 = c2_54153; invoke(t115261, NM(159), SITE(77915), nullptr, uint32_t(0)); });
if ((Jmod(num(T4_54160), 4.3) < 0.13)) {
{
(void)({ const Value t115262 = c2_54153; ({ const Value t115263[] = {Value((num(X_54157) - R3_54161)), Y_54158}; invoke(t115262, NM(166), SITE(77916), t115263, uint32_t(2)); }); });
(void)({ const Value t115264 = c2_54153; ({ const Value t115265[] = {add(X_54157, Value(R3_54161)), Y_54158}; invoke(t115264, NM(165), SITE(77917), t115265, uint32_t(2)); }); });
(void)({ const Value t115266 = TX(6707); set(c2_54153, NM(158), t115266, SITE(77918)); t115266; });
(void)({ const double t115267 = (R3_54161 * 0.6); set(c2_54153, NM(162), Value(t115267), SITE(77919)); t115267; });
(void)({ const Value t115268 = c2_54153; invoke(t115268, NM(163), SITE(77920), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t115269 = c2_54153; ({ const Value t115270[] = {X_54157, Y_54158, Value(R3_54161), Value(0.0), Value(G.TAU18_949)}; invoke(t115269, NM(175), SITE(77921), t115270, uint32_t(5)); }); });
(void)({ const Value t115271 = TX(6707); set(c2_54153, NM(25), t115271, SITE(77922)); t115271; });
(void)({ const Value t115272 = c2_54153; invoke(t115272, NM(161), SITE(77923), nullptr, uint32_t(0)); });
if (((num(r_54159) * num(m3_54155)) > 1.1)) {
{
(void)({ const Value t115273 = c2_54153; invoke(t115273, NM(159), SITE(77924), nullptr, uint32_t(0)); });
(void)({ const Value t115274 = c2_54153; ({ const Value t115275[] = {add(X_54157, Value((num(r_54159) * 0.3))), add(Y_54158, Value((num(r_54159) * 0.35))), Value((num(r_54159) * 0.3)), Value(0.0), Value(G.TAU18_949)}; invoke(t115274, NM(175), SITE(77925), t115275, uint32_t(5)); }); });
(void)({ const Value t115276 = TX(527); set(c2_54153, NM(25), t115276, SITE(77926)); t115276; });
(void)({ const Value t115277 = c2_54153; invoke(t115277, NM(161), SITE(77927), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// outfit 29564
Value w8307(const Call& c) { Globals& G = *now_; (void)c;     Value K_54467 = c[0]; Value a2_54468 = c[1]; Value t115876 = c[2]; if (t115876.undef()) t115876 = (equal(get(a2_54468, NM(56), SITE(78368)), TX(633)) ? Value(7.0) : get(a2_54468, NM(49), SITE(78367))); Value id_54469 = t115876; 
return ({ Obj* t115877 = object(5); copyInto(t115877, f760(id_54469, a2_54468)); t115877->put(NM(314), get(get(K_54467, NM(171), SITE(78369)), NM(203), SITE(78370))); t115877->put(NM(644), Value(function(w8308, "face", 1, {K_54467}, 2))); copyInto(t115877, (truthy(get(a2_54468, NM(970), SITE(78371))) ? made(SHAPE(1417), {made(SHAPE(1418), {TX(6710), Value(1.0)}), TX(6711), TX(6711), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t115877, (truthy(get(a2_54468, NM(57), SITE(78376))) ? made(SHAPE(104), {(truthy(({ const Value t115880 = G.NOTOUT_1041; ({ const Value t115881[] = {get(a2_54468, NM(57), SITE(78374))}; invoke(t115880, NM(57), SITE(78375), t115881, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t115879 = ({ Value t115878 = G.PACKET_1036; element(t115878, get(a2_54468, NM(57), SITE(78372))); }); truthy(t115879) ? t115879 : get(a2_54468, NM(57), SITE(78373)); }))}) : Value(0.0))); Value{t115877}; });
}
// function 30539
Value w8373(const Call& c) { (void)c;     Value q2_54670 = c[0]; 
return Value(equal(Value(kindOf(element(q2_54670, 0.0))), TX(100)));
}
// function 30575
Value w8388(const Call& c) { (void)c;     Value g2_54725 = c[0]; 
return Value(equal(get(g2_54725, NM(519), SITE(79190)), TX(932)));
}
// function 31234
static Sleeper g8428(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_54895 = c.fn->held_()[0]; const Value c2_54911 = c.fn->held_()[1]; const Value v_54901 = c.fn->held_()[2];  
(void)({ const double t117526 = (truthy(({ const Value t117524 = S37_54895; ({ const Value t117525[] = {Value(0.6)}; invoke(t117524, NM(221), SITE(79857), t117525, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_54911, NM(761), Value(t117526), SITE(79858)); t117526; });
(void)(co_await Each{({ const Value t117527 = S37_54895; ({ const Value t117528[] = {({ const Value t117529 = S37_54895; ({ const Value t117530[] = {Value(2.0), Value(5.0)}; invoke(t117529, NM(115), SITE(79859), t117530, uint32_t(2)); }); })}; invoke(t117527, NM(856), SITE(79860), t117528, uint32_t(1)); }); })});
(void)({ const double t117531 = 0.0; set(c2_54911, NM(761), Value(t117531), SITE(79861)); t117531; });
if (truthy(({ const Value t117532 = S37_54895; ({ const Value t117533[] = {Value(0.5)}; invoke(t117532, NM(221), SITE(79862), t117533, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117534 = c2_54911; ({ const Value t117535[] = {({ Value t117538 = get(c2_54911, NM(7), SITE(79863)); add(t117538, ({ const Value t117536 = S37_54895; ({ const Value t117537[] = {Value((-0.8)), Value(0.8)}; invoke(t117536, NM(115), SITE(79864), t117537, uint32_t(2)); }); })); }), get(c2_54911, NM(108), SITE(79865)), made(SHAPE(181), {Value((num(v_54901) * 0.6))})}; invoke(t117534, NM(918), SITE(79866), t117535, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w8428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31246
Value w8429(const Call& c) { (void)c;   const Value S37_54895 = c.fn->held_()[0]; const Value s2_54897 = c.fn->held_()[1]; const Value scared_54903 = c.fn->held_()[2]; const Value v_54901 = c.fn->held_()[3];  Value c2_54912 = c[0]; Value i_54913 = c[1]; 
return ({ const Value t117539 = Value(function(w8430, "", 0, {S37_54895, i_54913, c2_54912, s2_54897, scared_54903, v_54901}, 0)); call(t117539, undefined, nullptr, uint32_t(0)); });
}
// function 33906
static Sleeper g8464(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_55002 = c.fn->held_()[0]; Value S37_55003 = c[0]; 
Value T4_55004 = ({ const Value t117986 = get(S37_55003, NM(873), SITE(80191)); ({ const Value t117987[] = {S37_55003, get(S37_55003, NM(7), SITE(80192))}; invoke(t117986, NM(959), SITE(80193), t117987, uint32_t(2)); }); });
if (!truthy(T4_55004)) {
co_return undefined;
}
Value n3_55005 = (truthy(get(o_55002, NM(115), SITE(80197))) ? ({ const Value t117988 = S37_55003; ({ const Value t117989[] = {get(o_55002, NM(115), SITE(80194))}; invoke(t117988, NM(919), SITE(80195), t117989, uint32_t(1)); }); }) : ({ const Value t117990 = S37_55003; ({ const Value t117991[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t117990, NM(919), SITE(80196), t117991, uint32_t(5)); }); })); Value from3_55006 = ({ const Value t117994 = get(o_55002, NM(100), SITE(80198)); truthy(t117994) ? t117994 : ({ const Value t117992 = S37_55003; ({ const Value t117993[] = {TX(12), TX(9)}; invoke(t117992, NM(919), SITE(80199), t117993, uint32_t(2)); }); }); }); Value Q2_55007 = ({ const Value t117995[] = {T4_55004}; call(G.seats_1115, undefined, t117995, uint32_t(1)); }); Value l_55008 = ({ const Value t117996 = global(NM(154), SITE(80200)); ({ const Value t117997[] = {made(SHAPE(11), {n3_55005}), Value(function(w8465, "", 2, {S37_55003, o_55002, from3_55006}, 2))}; invoke(t117996, NM(100), SITE(80201), t117997, uint32_t(2)); }); });
if (truthy(({ const Value t117998 = S37_55003; ({ const Value t117999[] = {Value(0.7)}; invoke(t117998, NM(221), SITE(80202), t117999, uint32_t(1)); }); }))) {
{
(void)({ const double t118000 = 1.0; set(element(l_55008, 0.0), NM(145), Value(t118000), SITE(80203)); t118000; });
(void)({ const Value t118001 = TX(382); set(element(l_55008, 0.0), NM(146), t118001, SITE(80204)); t118001; });
}
}
(void)(co_await Each{({ const Value t118002 = S37_55003; ({ Arr* t118003 = array(1); spread(t118003, ({ const Value t118004 = l_55008; ({ const Value t118005[] = {Value(function(w8466, "", 2, {Q2_55007}, 2))}; invoke(t118004, NM(16), SITE(80205), t118005, uint32_t(1)); }); })); const Value t118003r = invoke(t118002, NM(270), SITE(80206), t118003->a, uint32_t(t118003->n)); keep(t118003); t118003r; }); })});
Value food_55009 = listed({({ const Value t118006 = S37_55003; ({ const Value t118007[] = {(truthy(get(o_55002, NM(2833), SITE(80207))) ? TX(1297) : TX(321)), add(get(T4_55004, NM(7), SITE(80208)), Value(0.1)), Value((G.TZ_1084 - 0.05)), made(SHAPE(205), {Value(0.77), ({ const Value t118008 = S37_55003; ({ const Value t118009[] = {TX(382), TX(829), TX(961)}; invoke(t118008, NM(919), SITE(80209), t118009, uint32_t(3)); }); })})}; invoke(t118006, NM(927), SITE(80210), t118007, uint32_t(4)); }); })});
(void)({ const double t118010 = 0.0; set(element(l_55008, 0.0), NM(145), Value(t118010), SITE(80211)); t118010; });
(void)({ const double t118011 = 0.0; set(element(l_55008, 0.0), NM(458), Value(t118011), SITE(80212)); t118011; });
(void)(co_await Each{({ const Value t118012 = element(l_55008, 0.0); ({ const Value t118013[] = {TX(180), Value(2.0)}; invoke(t118012, NM(922), SITE(80213), t118013, uint32_t(2)); }); })});
(void)({ const Value t118014 = l_55008; ({ const Value t118015[] = {Value(function(w8468, "", 1, {}, 2))}; invoke(t118014, NM(21), SITE(80214), t118015, uint32_t(1)); }); });
(void)({ const Value t118016 = food_55009; ({ const Value t118017[] = {({ const Value t118018 = S37_55003; ({ const Value t118019[] = {({ const Value t118020 = S37_55003; ({ const Value t118021[] = {TX(694), TX(832)}; invoke(t118020, NM(919), SITE(80215), t118021, uint32_t(2)); }); }), Value((num(get(T4_55004, NM(7), SITE(80216))) - 0.3)), Value((G.TZ_1084 - 0.07)), made(SHAPE(247), {Value(0.77)})}; invoke(t118018, NM(927), SITE(80217), t118019, uint32_t(4)); }); })}; invoke(t118016, NM(2), SITE(80218), t118017, uint32_t(1)); }); });
Value eat_55010 = ({ const Value t118024 = ({ const Value t118023 = get(o_55002, NM(963), SITE(80219)); truthy(t118023) ? t118023 : ({ Value t118022 = G.FARE_1116; element(t118022, get(get(S37_55003, NM(939), SITE(80220)), NM(78), SITE(80221))); }); }); truthy(t118024) ? t118024 : get(G.FARE_1116, NM(536), SITE(80222)); });
{ double r_55018 = 0.0;
for (; ({ double t118029 = r_55018; less(Value(t118029), ({ const Value t118026 = S37_55003; ({ const Value t118027[] = {({ const Value t118028 = get(o_55002, NM(962), SITE(80223)); truthy(t118028) ? t118028 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t118026, NM(919), SITE(80224), t118027, uint32_t(1)); }); }), 0); }); (r_55018 = (r_55018 + 1.0))) {
{
(void)(co_await Each{({ const Value t118030 = S37_55003; ({ Arr* t118031 = array(1); spread(t118031, ({ const Value t118032 = l_55008; ({ const Value t118033[] = {Value(function(w8469, "", 1, {S37_55003, eat_55010}, 2))}; invoke(t118032, NM(16), SITE(80225), t118033, uint32_t(1)); }); })); const Value t118031r = invoke(t118030, NM(270), SITE(80226), t118031->a, uint32_t(t118031->n)); keep(t118031); t118031r; }); })});
if (truthy(({ const bool t118036 = less(n3_55005, Value(1.0), 1); !t118036 ? Value(t118036) : ({ const Value t118034 = S37_55003; ({ const Value t118035[] = {Value(0.3)}; invoke(t118034, NM(221), SITE(80227), t118035, uint32_t(1)); }); }); }))) {
(void)({ const Value t118037 = S37_55003; ({ const Value t118038[] = {({ const Value t118039 = S37_55003; ({ const Value t118040[] = {TX(732), TX(1034)}; invoke(t118039, NM(919), SITE(80228), t118040, uint32_t(2)); }); }), Value((-23.0)), element(l_55008, 0.0)}; invoke(t118037, NM(902), SITE(80229), t118038, uint32_t(3)); }); });
}
if (truthy(({ const Value t118041 = S37_55003; ({ const Value t118042[] = {Value(0.08)}; invoke(t118041, NM(221), SITE(80230), t118042, uint32_t(1)); }); }))) {
(void)({ const Value t118043 = S37_55003; ({ const Value t118044[] = {TX(936), Value((-25.0)), element(l_55008, 0.0)}; invoke(t118043, NM(902), SITE(80231), t118044, uint32_t(3)); }); });
}
if (truthy(({ const Value t118047 = get(o_55002, NM(964), SITE(80232)); !truthy(t118047) ? t118047 : ({ const Value t118045 = S37_55003; ({ const Value t118046[] = {Value(0.45)}; invoke(t118045, NM(221), SITE(80233), t118046, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t118048 = o_55002; ({ const Value t118049[] = {S37_55003, l_55008, T4_55004}; invoke(t118048, NM(964), SITE(80234), t118049, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t118050 = 0.0; set(element(l_55008, 0.0), NM(458), Value(t118050), SITE(80235)); t118050; });
(void)(co_await Each{({ const Value t118051 = element(l_55008, 0.0); ({ const Value t118052[] = {TX(180), Value(2.4)}; invoke(t118051, NM(922), SITE(80236), t118052, uint32_t(2)); }); })});
if (less(n3_55005, Value(1.0), 1)) {
(void)({ Value t118055 = element(l_55008, 0.0); ({ const Value t118054 = ({ const Value t118053 = TX(866); set(element(l_55008, 0.0), NM(113), t118053, SITE(80237)); t118053; }); set(t118055, NM(458), t118054, SITE(80238)); t118054; }); });
}
(void)({ const Value t118056 = food_55009; ({ const Value t118057[] = {Value(function(w8470, "", 1, {}, 2))}; invoke(t118056, NM(21), SITE(80239), t118057, uint32_t(1)); }); });
Value w_55011 = element(l_55008, (num(n3_55005) - 1.0));
(void)({ const double t118058 = 0.0; set(w_55011, NM(458), Value(t118058), SITE(80240)); t118058; });
(void)({ const Value t118059 = TX(61); set(w_55011, NM(113), t118059, SITE(80241)); t118059; });
if (truthy(({ const Value t118060 = S37_55003; ({ const Value t118061[] = {Value(0.65)}; invoke(t118060, NM(221), SITE(80242), t118061, uint32_t(1)); }); }))) {
{
(void)({ const Value t118062 = TX(693); set(w_55011, NM(57), t118062, SITE(80243)); t118062; });
(void)(co_await Each{({ const Value t118063 = w_55011; ({ const Value t118064[] = {Value(G.BIN_1087), get(G.Z_1127, NM(341), SITE(80244))}; invoke(t118063, NM(918), SITE(80245), t118064, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118065 = w_55011; ({ const Value t118066[] = {TX(935), Value(1.2), made(SHAPE(104), {TX(693)})}; invoke(t118065, NM(922), SITE(80246), t118066, uint32_t(3)); }); })});
(void)({ const Value t118067 = S37_55003; ({ const Value t118068[] = {({ const Value t118069 = S37_55003; ({ const Value t118070[] = {TX(4378), TX(4378), TX(6727)}; invoke(t118069, NM(919), SITE(80247), t118070, uint32_t(3)); }); }), Value((-24.0)), w_55011}; invoke(t118067, NM(902), SITE(80248), t118068, uint32_t(3)); }); });
(void)({ const Value t118071 = ({ 0.0; undefined; }); set(w_55011, NM(57), t118071, SITE(80249)); t118071; });
}
}
(void)({ const Value t118072 = l_55008; ({ const Value t118073[] = {Value(function(w8471, "", 1, {}, 2))}; invoke(t118072, NM(21), SITE(80250), t118073, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118074 = S37_55003; ({ Arr* t118075 = array(1); spread(t118075, ({ const Value t118076 = l_55008; ({ const Value t118077[] = {Value(function(w8472, "", 1, {from3_55006}, 2))}; invoke(t118076, NM(16), SITE(80251), t118077, uint32_t(1)); }); })); const Value t118075r = invoke(t118074, NM(270), SITE(80252), t118075->a, uint32_t(t118075->n)); keep(t118075); t118075r; }); })});
co_return undefined;
}
Value w8464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// push 35426
static Sleeper g8492(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_55074 = c.fn->held_()[0]; const Value S37_55073 = c.fn->held_()[1]; const Value c2_55075 = c.fn->held_()[2]; Value x_55077 = c[0]; 
(void)({ const Value t118321 = TX(919); set(a2_55074, NM(113), t118321, SITE(80434)); t118321; });
double dir_55078 = (less(x_55077, get(a2_55074, NM(7), SITE(80435)), 0) ? (-1.0) : 1.0);
(void)({ const Value t118322 = S37_55073; ({ const Value t118323[] = {({ const Value t118324 = Value(function(w8493, "", 0, {a2_55074, c2_55075}, 0)); call(t118324, undefined, nullptr, uint32_t(0)); })}; invoke(t118322, NM(317), SITE(80436), t118323, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118325 = a2_55074; ({ const Value t118326[] = {x_55077, get(S37_55073, NM(108), SITE(80437)), made(SHAPE(186), {Value(true), Value(0.95)})}; invoke(t118325, NM(918), SITE(80438), t118326, uint32_t(3)); }); })});
co_return undefined;
}
Value w8492(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8492(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35576
static Sleeper g8502(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55115 = c[0]; 
Value o_55116 = ({ const Value t118613 = S37_55115; ({ const Value t118614[] = {TX(684)}; invoke(t118613, NM(920), SITE(80652), t118614, uint32_t(1)); }); }); Value d_55117 = ({ const Value t118615 = S37_55115; ({ const Value t118616[] = {({ const Value t118617[] = {S37_55115}; call(G.breed_1130, undefined, t118617, uint32_t(1)); }), o_55116}; invoke(t118615, NM(921), SITE(80653), t118616, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118618 = o_55116; ({ const Value t118619[] = {get(S37_55115, NM(7), SITE(80654)), get(S37_55115, NM(108), SITE(80655))}; invoke(t118618, NM(918), SITE(80656), t118619, uint32_t(2)); }); })});
Value b_55118 = ({ const Value t118620 = S37_55115; ({ const Value t118621[] = {TX(832), add(get(S37_55115, NM(7), SITE(80657)), Value(0.8)), Value((num(get(S37_55115, NM(108), SITE(80658))) - 0.05))}; invoke(t118620, NM(927), SITE(80659), t118621, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118622 = o_55116; ({ const Value t118623[] = {TX(789), Value(1.6), made(SHAPE(210), {TX(814), Value(1.0)})}; invoke(t118622, NM(922), SITE(80660), t118623, uint32_t(3)); }); })});
(void)({ const bool t118624 = true; set(d_55117, NM(923), Value(t118624), SITE(80661)); t118624; });
(void)(co_await Each{({ const Value t118625 = d_55117; ({ const Value t118626[] = {add(get(S37_55115, NM(7), SITE(80662)), Value(0.35)), Value((num(get(S37_55115, NM(108), SITE(80663))) - 0.06))}; invoke(t118625, NM(918), SITE(80664), t118626, uint32_t(2)); }); })});
(void)({ const double t118627 = 1.0; set(d_55117, NM(114), Value(t118627), SITE(80665)); t118627; });
(void)({ const double t118628 = 0.9; set(d_55117, NM(761), Value(t118628), SITE(80666)); t118628; });
(void)({ const Value t118629 = S37_55115; ({ const Value t118630[] = {TX(913), Value((-24.0)), d_55117}; invoke(t118629, NM(902), SITE(80667), t118630, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118631 = o_55116; ({ const Value t118632[] = {TX(762), ({ const Value t118633 = S37_55115; ({ const Value t118634[] = {Value(5.0), Value(9.0)}; invoke(t118633, NM(115), SITE(80668), t118634, uint32_t(2)); }); })}; invoke(t118631, NM(922), SITE(80669), t118632, uint32_t(2)); }); })});
(void)({ const double t118635 = 0.0; set(d_55117, NM(761), Value(t118635), SITE(80670)); t118635; });
(void)(co_await Each{({ const Value t118636 = o_55116; ({ const Value t118637[] = {TX(788), Value(1.4)}; invoke(t118636, NM(922), SITE(80671), t118637, uint32_t(2)); }); })});
(void)({ const bool t118638 = true; set(b_55118, NM(928), Value(t118638), SITE(80672)); t118638; });
(void)({ const bool t118639 = false; set(d_55117, NM(923), Value(t118639), SITE(80673)); t118639; });
(void)(co_await Each{({ const Value t118640 = o_55116; invoke(t118640, NM(924), SITE(80674), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8502(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8502(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// heard 35931
bool f8530(Value S37_55190) { 
return less(get(get(S37_55190, NM(939), SITE(81164)), NM(947), SITE(81165)), Value(0.5), 1);
}
// function 36047
static Sleeper g8544(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_55239 = c.fn->held_()[0]; const Value S37_55224 = c.fn->held_()[1];  
{ double i_55240 = 0.0;
for (; (i_55240 < 6.0); (i_55240 = (i_55240 + 1.0))) {
{
(void)(co_await Each{({ const Value t119589 = b_55239; ({ const Value t119590[] = {({ Value t119593 = get(b_55239, NM(7), SITE(81329)); add(t119593, ({ const Value t119591 = S37_55224; ({ const Value t119592[] = {Value((-0.8)), Value(0.8)}; invoke(t119591, NM(115), SITE(81330), t119592, uint32_t(2)); }); })); }), get(b_55239, NM(108), SITE(81331)), made(SHAPE(181), {Value(0.5)})}; invoke(t119589, NM(918), SITE(81332), t119590, uint32_t(3)); }); })});
(void)({ const double t119594 = 1.0; set(b_55239, NM(761), Value(t119594), SITE(81333)); t119594; });
(void)(co_await Each{({ const Value t119595 = S37_55224; ({ const Value t119596[] = {({ const Value t119597 = S37_55224; ({ const Value t119598[] = {Value(0.6), Value(2.0)}; invoke(t119597, NM(115), SITE(81334), t119598, uint32_t(2)); }); })}; invoke(t119595, NM(856), SITE(81335), t119596, uint32_t(1)); }); })});
(void)({ const double t119599 = 0.0; set(b_55239, NM(761), Value(t119599), SITE(81336)); t119599; });
(void)(co_await Each{({ const Value t119600 = S37_55224; ({ const Value t119601[] = {({ const Value t119602 = S37_55224; ({ const Value t119603[] = {Value(0.2), Value(1.0)}; invoke(t119602, NM(115), SITE(81337), t119603, uint32_t(2)); }); })}; invoke(t119600, NM(856), SITE(81338), t119601, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w8544(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8544(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// dash 37507
Value w8645(const Call& c) { (void)c; Value self = c.self;  const Value g_55537 = c.fn->held_()[0]; const Value L3_55538 = c.fn->held_()[1];   
(void)({ const bool t120880 = false; set(g_55537, NM(499), Value(t120880), SITE(82340)); t120880; });
(void)({ const Value t120881 = get(g_55537, NM(122), SITE(82341)); set(g_55537, NM(75), t120881, SITE(82342)); t120881; });
(void)({ const bool t120882 = true; set(g_55537, NM(949), Value(t120882), SITE(82343)); t120882; });
(void)({ const Value t120883 = L3_55538; ({ const Value t120884[] = {TX(4726), Value((-10.0)), self}; invoke(t120883, NM(902), SITE(82344), t120884, uint32_t(3)); }); });
return undefined;
}
// pieces 38672
Value w8832(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56497 = c[0]; 
return ({ const Value t122866 = get(self, NM(183), SITE(83908)); ({ const Value t122867[] = {Value(function(w8833, "", 1, {K_56497}, 2))}; invoke(t122866, NM(16), SITE(83909), t122867, uint32_t(1)); }); });
}
// mouse 46189
Value w9073(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_1548;
}
// silencer 46198
Value w9082(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_1520;
}
// sanded 46267
Value w9099(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57280 = c[0]; 
return ({ const Value t124674[] = {({ const Value t124675[] = {Value((Jmod(num(s2_57280), G.LOOP_1357) * 0.04)), Value(7.0)}; call(G.worn2_1358, undefined, t124675, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1361, undefined, t124674, uint32_t(3)); });
}
// function 46469
Value w9153(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57399 = num(c.fn->held_()[0]); const Value someLane_57413 = c.fn->held_()[1]; const Value on13_57422 = c.fn->held_()[2]; const Value area5_57405 = c.fn->held_()[3]; const Value w_57397 = c.fn->held_()[4]; const Value free4_57407 = c.fn->held_()[5]; const Value N8_57400 = c.fn->held_()[6]; const bool fresh4_57417 = truthy(c.fn->held_()[7]); const Value D9_57419 = c.fn->held_()[8]; const Value out10_57396 = c.fn->held_()[9];  Value h4_57496 = c[0]; 
bool wide5_57497 = ({ Value t125084 = ({ const Value t125083[] = {Value(0.0)}; call(h4_57496, undefined, t125083, uint32_t(1)); }); less(t125084, Value((equal(get(self, NM(49), SITE(85339)), TX(653)) ? 0.5 : 0.32)), 0); }); double l_57498 = (wide5_57497 ? (4.0 + (16.0 * Jpow(num(({ const Value t125085[] = {Value(1.0)}; call(h4_57496, undefined, t125085, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t125086[] = {Value(1.0)}; call(h4_57496, undefined, t125086, uint32_t(1)); })), 1.5)))); double X_57499 = (S03_57399 + ({ Value t125088 = ({ const Value t125087[] = {Value(2.0)}; call(h4_57496, undefined, t125087, uint32_t(1)); }); (num(t125088) * G.CELL7_1340); })); double c2_57500 = f9148(Value(X_57499), ({ const Value t125089[] = {Value(3.0)}; call(h4_57496, undefined, t125089, uint32_t(1)); }), w_57397);
if (!truthy(f9150(Value((X_57499 - 3.0)), Value(((X_57499 + l_57498) + 3.0)), free4_57407, N8_57400))) {
return undefined;
}
double u_57501 = (wide5_57497 ? 1.72 : (0.45 + (0.5 * num(({ const Value t125090[] = {Value(4.0)}; call(h4_57496, undefined, t125090, uint32_t(1)); }))))); double o_57502 = (wide5_57497 ? c2_57500 : (c2_57500 + ({ double t125094 = ({ double t125092 = (less(({ const Value t125091[] = {Value(5.0)}; call(h4_57496, undefined, t125091, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125092 * G.TRACK_257); }); (t125094 * (0.7 + (0.5 * num(({ const Value t125093[] = {Value(6.0)}; call(h4_57496, undefined, t125093, uint32_t(1)); }))))); }))); Value f3_57503 = f9149(({ const Value t125095[] = {Value(7.0)}; call(h4_57496, undefined, t125095, uint32_t(1)); }), fresh4_57417, D9_57419); double k_57504 = ({ double t125097 = (num(({ const Value t125096[] = {Value(8.0)}; call(h4_57496, undefined, t125096, uint32_t(1)); })) - 0.5); (t125097 * ((equal(get(self, NM(49), SITE(85340)), TX(653)) || equal(get(self, NM(49), SITE(85341)), TX(35))) ? 0.06 : 0.3)); });
(void)({ Value t125101 = listed({listed({Value(X_57499), Value((o_57502 - u_57501))}), listed({Value((X_57499 + l_57498)), Value(((o_57502 - u_57501) + (k_57504 * 0.2)))}), listed({Value(((X_57499 + l_57498) + k_57504)), Value((o_57502 + u_57501))}), listed({Value((X_57499 + k_57504)), Value(((o_57502 + u_57501) - (k_57504 * 0.3)))})}); f9138(t125101, f3_57503, made(SHAPE(1515), {Value(((less(f3_57503, Value(0.8), 0) && less(({ const Value t125098[] = {Value(11.0)}; call(h4_57496, undefined, t125098, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t125099[] = {Value(9.0)}; call(h4_57496, undefined, t125099, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_57500 == 0.0) && less(f3_57503, Value(1.0), 0)) && (l_57498 > 2.0)) && less(({ const Value t125100[] = {Value(10.0)}; call(h4_57496, undefined, t125100, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_57396); });
return undefined;
}
// share6 46528
Value f9160(Value q2_57552, Value k0_57414) { 
return ({ const Value t125231 = q2_57552; ({ const Value t125232[] = {Value(function(w9161, "", 2, {k0_57414}, 2))}; invoke(t125231, NM(16), SITE(85364), t125232, uint32_t(1)); }); });
}
// join 46767
Value w9207(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57779 = c[0]; Value b_57780 = c[1]; Value k_57781 = c[2]; 
Value h4_57782 = ({ const Value t125569[] = {Value((0.5 + ((0.5 * (num(a2_57779) - num(b_57780))) / num(k_57781))))}; call(G.clamp4_222, undefined, t125569, uint32_t(1)); });
return ({ Value t125571 = add(b_57780, Value(((num(a2_57779) - num(b_57780)) * num(h4_57782)))); add(t125571, Value(({ double t125570 = (num(k_57781) * num(h4_57782)); (t125570 * (1.0 - num(h4_57782))); }))); });
}
// bank2 46930
Value w9211(const Call& c) { Globals& G = *now_; (void)c;     Value l_57813 = c[0]; Value r_57814 = c[1]; Value x02_57815 = c[2]; Value x12_57816 = c[3]; Value foot8_57817 = c[4]; Value tall2_57818 = c[5]; Value n3_57819 = c[6]; 
{ double i_57820 = 0.0;
for (; less(Value(i_57820), n3_57819, 0); (i_57820 = (i_57820 + 1.0))) {
{
double u_57821 = (num(({ double t125623 = i_57820; add(Value(t125623), ({ const Value t125622[] = {Value(0.1), Value(0.9)}; call(r_57814, undefined, t125622, uint32_t(2)); })); })) / num(n3_57819)); double e_57822 = Jpow(std::sin((M_PI * num(({ const Value t125624[] = {Value(u_57821)}; call(G.clamp4_222, undefined, t125624, uint32_t(1)); })))), 0.55); double R3_57823 = ((num(tall2_57818) * (0.25 + (0.75 * Jpow(num(call(r_57814, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_57822)));
(void)({ const Value t125625 = l_57813; ({ const Value t125626[] = {listed({({ const Value t125627[] = {x02_57815, x12_57816, Value(u_57821)}; call(G.mix3_223, undefined, t125627, uint32_t(3)); }), add(foot8_57817, Value((R3_57823 * num(({ const Value t125628[] = {Value(0.15), Value(0.55)}; call(r_57814, undefined, t125628, uint32_t(2)); }))))), ({ const Value t125629[] = {Value((-0.05)), Value(0.12)}; call(r_57814, undefined, t125629, uint32_t(2)); }), Value(R3_57823)})}; invoke(t125625, NM(2), SITE(85467), t125626, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 47820
Value w9266(const Call& c) { (void)c;     const Value t126323 = listOf(c[0]); Value z_58345 = element(t126323, 0.0); Value gap3_58346 = element(t126323, 1.0); Value far7_58347 = element(t126323, 2.0); Value i_58348 = c[1]; 
return listed({made(SHAPE(1532), {TX(1602), Value((num(z_58345) * 1.04)), Value((num(gap3_58346) * 1.7)), (truthy(far7_58347) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far7_58347) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_58348, Value((less(i_58348, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1532), {TX(1603), z_58345, gap3_58346, (truthy(far7_58347) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far7_58347) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_58348, Value((less(i_58348, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// function 48683
Value w9311(const Call& c) { (void)c;     Value e_58552 = c[0]; 
return Value(less(element(e_58552, 1.0), Value(0.0), 1));
}
// paper 49382
Value w9362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58818 = c[0]; Value e_58819 = c[1]; Value c2_58820 = c[2]; Value P14_58821 = c[3]; Value t_58822 = c[4]; 
(void)({ const Value t128041 = ({ const Value t128040[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P14_58821, undefined, t128040, uint32_t(1)); }); set(c2_58820, NM(25), t128041, SITE(87174)); t128041; });
{ double i_58823 = 0.0;
for (; (i_58823 < 3.0); (i_58823 = (i_58823 + 1.0))) {
{
double a2_58824 = ({ double t128043 = (num(t_58822) * (5.0 + i_58823)); (t128043 + (i_58823 * 2.0)); }); double x_58825 = (((-i_58823) * 1.1) + (0.4 * std::sin((a2_58824 * 0.5)))); double y_58826 = (0.5 * std::sin(((a2_58824 * 0.7) + i_58823)));
(void)({ const Value t128044 = c2_58820; invoke(t128044, NM(159), SITE(87175), nullptr, uint32_t(0)); });
(void)({ const Value t128045 = c2_58820; ({ const Value t128046[] = {Value((x_58825 - (0.24 * std::cos(a2_58824)))), Value((y_58826 - 0.15))}; invoke(t128045, NM(166), SITE(87176), t128046, uint32_t(2)); }); });
(void)({ const Value t128047 = c2_58820; ({ const Value t128048[] = {Value((x_58825 + (0.24 * std::cos(a2_58824)))), Value(((y_58826 - 0.15) + (0.2 * std::sin(a2_58824))))}; invoke(t128047, NM(165), SITE(87177), t128048, uint32_t(2)); }); });
(void)({ const Value t128049 = c2_58820; ({ const Value t128050[] = {Value((x_58825 + (0.2 * std::cos(a2_58824)))), Value((y_58826 + 0.2))}; invoke(t128049, NM(165), SITE(87178), t128050, uint32_t(2)); }); });
(void)({ const Value t128051 = c2_58820; ({ const Value t128052[] = {Value((x_58825 - (0.24 * std::cos(a2_58824)))), Value(((y_58826 + 0.16) - (0.2 * std::sin(a2_58824))))}; invoke(t128051, NM(165), SITE(87179), t128052, uint32_t(2)); }); });
(void)({ const Value t128053 = c2_58820; invoke(t128053, NM(164), SITE(87180), nullptr, uint32_t(0)); });
(void)({ const Value t128054 = c2_58820; invoke(t128054, NM(161), SITE(87181), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// l 51126
Value w9497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60056 = c[0]; Value s2_60057 = c[1]; Value w_60058 = c[2]; 
Value x_60059 = get(self, NM(7), SITE(89369));
(void)({ const Value t130733 = x_60059; invoke(t130733, NM(159), SITE(89370), nullptr, uint32_t(0)); });
(void)({ const Value t130734 = q2_60056; ({ const Value t130735[] = {Value(function(w9498, "", 2, {x_60059}, 2))}; invoke(t130734, NM(21), SITE(89371), t130735, uint32_t(1)); }); });
(void)({ const Value t130736 = self; ({ const Value t130737[] = {s2_60057, w_60058}; invoke(t130736, NM(239), SITE(89372), t130737, uint32_t(2)); }); });
return undefined;
}
// hub 51269
Value w9519(const Call& c) { Globals& G = *now_; (void)c;     Value p_60166 = c[0]; Value t130875 = c[1]; if (t130875.undef()) t130875 = Value(object()); Value s2_60167 = t130875; 
if (truthy(get(s2_60167, NM(1071), SITE(89466)))) {
{
(void)({ const Value t130876 = p_60166; ({ const Value t130877[] = {Value(0.0), Value(0.0), Value(0.02), TX(6978), Value(0.8)}; invoke(t130876, NM(112), SITE(89467), t130877, uint32_t(5)); }); });
(void)({ const Value t130878 = p_60166; ({ const Value t130879[] = {Value(0.0), Value(0.0), Value(0.008), TX(210), Value(0.0)}; invoke(t130878, NM(112), SITE(89468), t130879, uint32_t(5)); }); });
(void)({ const Value t130880[] = {p_60166, Value(0.105), Value(0.1)}; call(G.caliper_1506, undefined, t130880, uint32_t(3)); });
return undefined;
}
}
Value R3_60168 = ({ const Value t130881 = get(s2_60167, NM(126), SITE(89469)); truthy(t130881) ? t130881 : Value(0.14); });
if (truthy(get(s2_60167, NM(1025), SITE(89470)))) {
{
(void)({ const Value t130882 = p_60166; ({ const Value t130883[] = {Value(0.0), Value(0.0), get(s2_60167, NM(1025), SITE(89471)), TX(1534), Value(0.0)}; invoke(t130882, NM(112), SITE(89472), t130883, uint32_t(5)); }); });
(void)({ const Value t130884 = get(p_60166, NM(7), SITE(89473)); invoke(t130884, NM(31), SITE(89474), nullptr, uint32_t(0)); });
(void)({ const Value t130885 = get(p_60166, NM(7), SITE(89475)); invoke(t130885, NM(159), SITE(89476), nullptr, uint32_t(0)); });
(void)({ const Value t130886 = get(p_60166, NM(7), SITE(89477)); ({ const Value t130887[] = {Value(0.0), Value(0.0), get(s2_60167, NM(1025), SITE(89478)), Value(0.0), Value(G.TAU28_1488)}; invoke(t130886, NM(175), SITE(89479), t130887, uint32_t(5)); }); });
(void)({ const Value t130888 = get(p_60166, NM(7), SITE(89480)); invoke(t130888, NM(290), SITE(89481), nullptr, uint32_t(0)); });
(void)({ const Value t130889 = p_60166; ({ const Value t130890[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_60167, NM(1025), SITE(89482))) * 1.05))})}), TX(6979), Value(0.045)}; invoke(t130889, NM(255), SITE(89483), t130890, uint32_t(3)); }); });
{ double n3_60169 = 0.0;
for (; (n3_60169 < 5.0); (n3_60169 = (n3_60169 + 1.0))) {
(void)({ const Value t130892 = p_60166; ({ const Value t130893[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_60169 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_60169 * 0.042)))})}), TX(3838), Value(0.017)}; invoke(t130892, NM(183), SITE(89484), t130893, uint32_t(3)); }); });
} }
(void)({ const Value t130894 = p_60166; ({ const Value t130895[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(6980), Value(0.035)}; invoke(t130894, NM(255), SITE(89485), t130895, uint32_t(3)); }); });
(void)({ const Value t130896 = get(p_60166, NM(7), SITE(89486)); invoke(t130896, NM(38), SITE(89487), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130897 = p_60166; ({ const Value t130898[] = {Value(0.0), Value(0.0), Value(0.075), TX(1636)}; invoke(t130897, NM(112), SITE(89488), t130898, uint32_t(4)); }); });
if (!equal(get(s2_60167, NM(231), SITE(89489)), Value(0.0))) {
(void)({ const Value t130899 = p_60166; ({ const Value t130900[] = {Value(0.0), ({ const Value t130901 = get(s2_60167, NM(1448), SITE(89490)); truthy(t130901) ? t130901 : Value(0.0); }), Value(function(w9520, "", 1, {s2_60167, R3_60168}, 2))}; invoke(t130899, NM(431), SITE(89491), t130900, uint32_t(3)); }); });
}
(void)({ const Value t130902 = p_60166; ({ const Value t130903[] = {Value(0.0), Value(0.0), Value(0.034), TX(6980)}; invoke(t130902, NM(112), SITE(89492), t130903, uint32_t(4)); }); });
{ double n3_60173 = 0.0;
for (; (n3_60173 < 5.0); (n3_60173 = (n3_60173 + 1.0))) {
(void)({ const Value t130905 = p_60166; ({ const Value t130906[] = {Value((std::cos(((({ double t130907 = n3_60173; (t130907 * G.TAU28_1488); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t130908 = n3_60173; (t130908 * G.TAU28_1488); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(6978), Value(0.6)}; invoke(t130905, NM(112), SITE(89493), t130906, uint32_t(5)); }); });
} }
if (!equal(get(s2_60167, NM(1120), SITE(89494)), null)) {
{
Value u_60174 = ({ const Value t130909 = get(s2_60167, NM(1120), SITE(89495)); truthy(t130909) ? t130909 : Value(0.0); }); Value a2_60175 = ({ const Value t130910[] = {Value(0.0), Value(1.05), u_60174}; call(G.mix6_1490, undefined, t130910, uint32_t(3)); });
(void)({ const Value t130911 = p_60166; ({ const Value t130912[] = {Value(({ double t130913 = (((-std::cos(0.35)) * num(R3_60168)) * 0.78); (t130913 - (num(u_60174) * 0.02)); })), Value(({ double t130914 = ((std::sin(0.35) * num(R3_60168)) * 0.78); (t130914 + (num(u_60174) * 0.17)); })), Value(function(w9522, "", 1, {s2_60167}, 2)), add(Value(0.35), a2_60175)}; invoke(t130911, NM(431), SITE(89496), t130912, uint32_t(4)); }); });
if (less(u_60174, Value(0.5), 1)) {
(void)({ const Value t130915 = p_60166; ({ const Value t130916[] = {listed({listed({Value((((-std::cos(0.35)) * num(R3_60168)) * 0.78)), Value(((num(R3_60168) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t130917 = get(s2_60167, NM(1025), SITE(89497)); truthy(t130917) ? t130917 : Value(0.34); })) * 0.96))})}), TX(6978), Value(0.009)}; invoke(t130915, NM(183), SITE(89498), t130916, uint32_t(3)); }); });
}
}
}
return undefined;
}
// engineSize 51335
Value w9527(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60188 = c[0]; 
Value i_60189 = ({ const Value t130979[] = {place9_60188}; call(G.engineOf_90, undefined, t130979, uint32_t(1)); }); const Value t130981 = listOf(({ const Value t130980 = element(G.ENGINES_1512, i_60189); truthy(t130980) ? t130980 : listed({Value(4.0), TX(1621)}); })); Value n3_60190 = element(t130981, 0.0); Value k_60191 = element(t130981, 1.0); Value across2_60192 = element(t130981, 2.0); Value bank7_60193 = ((equal(k_60191, TX(1622)) || equal(k_60191, TX(1623))) ? Value((num(n3_60190) / 2.0)) : n3_60190);
return (truthy(({ const Value t130982 = across2_60192; !truthy(t130982) ? t130982 : Value(equal(k_60191, TX(1621))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_60191, TX(1641)) ? listed({Value((0.26 + (0.13 * num(n3_60190)))), Value(0.46)}) : (equal(k_60191, TX(1623)) ? listed({Value((0.3 + (0.12 * num(bank7_60193)))), Value(0.4)}) : (equal(k_60191, TX(16)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_60191, TX(1622)) ? listed({Value((truthy(across2_60192) ? 0.5 : (0.26 + (0.115 * num(bank7_60193))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_60193)))), Value(0.6)}))))));
}
// C5 52114
Value f9627(Value a2_60495, Value b_60496, bool late3_60492) { 
return (late3_60492 ? b_60496 : a2_60495);
}
// function 52230
Value w9643(const Call& c) { (void)c;     Value p3_60548 = c[0]; 
(void)({ const Value t132022 = p3_60548; ({ const Value t132023[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5805), Value(0.05)}; invoke(t132022, NM(183), SITE(90102), t132023, uint32_t(3)); }); });
(void)({ const Value t132024 = p3_60548; ({ const Value t132025[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1636)}; invoke(t132024, NM(126), SITE(90103), t132025, uint32_t(5)); }); });
(void)({ const Value t132026 = p3_60548; ({ const Value t132027[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t132026, NM(314), SITE(90104), t132027, uint32_t(5)); }); });
return undefined;
}
// function 54857
Value w9789(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61321 = c[0]; 
Value l_61322 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_61323 = 0.0;
for (; (i_61323 < 26.0); (i_61323 = (i_61323 + 1.0))) {
{
double y_61324 = (0.12 + ((0.8 * i_61323) / 26.0)); double d_61325 = (truthy(double(i32(i_61323) & i32(1.0))) ? 1.0 : (-1.0)); double w_61326 = (({ double t133476 = (0.05 + (0.035 * num(({ const Value t133475[] = {s2_61321, Value(i_61323)}; call(G.hash_226, undefined, t133475, uint32_t(2)); })))); (t133476 * std::sin((M_PI * (0.15 + ((0.8 * i_61323) / 26.0))))); }) * 1.3); double u_61327 = (0.13 + (0.05 * num(({ const Value t133477[] = {s2_61321, Value(i_61323), Value(2.0)}; call(G.hash_226, undefined, t133477, uint32_t(3)); }))));
(void)({ const Value t133478 = l_61322; ({ const Value t133479[] = {listed({Value(0.0), Value(y_61324), Value(((d_61325 * w_61326) * 0.7)), Value((y_61324 + (u_61327 * 0.6))), Value(2.0)}), listed({Value(((d_61325 * w_61326) * 0.7)), Value((y_61324 + (u_61327 * 0.6))), Value((d_61325 * w_61326)), Value(Jmin(1.0, (y_61324 + (u_61327 * 1.2)))), Value(1.0)})}; invoke(t133478, NM(2), SITE(91054), t133479, uint32_t(2)); }); });
}
} }
return l_61322;
}
// oldfort 59704
Value w9841(const Call& c) { Globals& G = *now_; (void)c;     Value K_61691 = c[0]; Value i_61692 = c[1]; Value T4_61693 = c[2]; 
Value P14_61694 = f126(K_61691, T4_61693, made(SHAPE(1274), {({ const Value t134448 = K_61691; ({ const Value t134449[] = {Value(0.7), get(T4_61693, NM(235), SITE(91609))}; invoke(t134448, NM(30), SITE(91610), t134449, uint32_t(2)); }); }), Value((less(({ const Value t134450 = T4_61693; ({ const Value t134451[] = {Value(1.0)}; invoke(t134450, NM(126), SITE(91611), t134451, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_61695 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t134452 = P14_61694; ({ const Value t134453[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_61695}; invoke(t134452, NM(245), SITE(91612), t134453, uint32_t(2)); }); });
if (less(get(K_61691, NM(332), SITE(91613)), Value(0.3), 1)) {
(void)({ const Value t134454[] = {K_61691, P14_61694, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w9842, "", 1, {T4_61693}, 2))}; call(G.cap_554, undefined, t134454, uint32_t(4)); });
}
(void)({ const Value t134455 = P14_61694; ({ const Value t134456[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_61692, NM(106), SITE(91614)), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t134455, NM(254), SITE(91615), t134456, uint32_t(10)); }); });
for (Walk t134457(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t134457.next();) { Value a2_61697 = t134457.now();
(void)({ const Value t134458 = P14_61694; ({ const Value t134459[] = {listed({listed({Value((num(a2_61697) - 4.0)), Value(11.0)}), listed({Value((num(a2_61697) - 3.0)), Value(14.0)}), listed({a2_61697, Value(15.0)}), listed({add(a2_61697, Value(3.0)), Value(14.0)}), listed({add(a2_61697, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t134458, NM(245), SITE(91616), t134459, uint32_t(2)); }); });
}
(void)({ const Value t134460 = P14_61694; ({ const Value t134461[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P14_61694, NM(239), SITE(91617)), Value(0.8)}; invoke(t134460, NM(246), SITE(91618), t134461, uint32_t(3)); }); });
(void)({ const Value t134462 = P14_61694; ({ const Value t134463[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t134462, NM(246), SITE(91619), t134463, uint32_t(3)); }); });
return undefined;
}
// cliffabbey 60035
Value w9864(const Call& c) { Globals& G = *now_; (void)c;     Value K_61908 = c[0]; Value i_61909 = c[1]; Value T4_61910 = c[2]; 
Value g_61911 = ({ const Value t135096 = K_61908; ({ const Value t135097[] = {Value(0.55), get(T4_61910, NM(235), SITE(92023))}; invoke(t135096, NM(30), SITE(92024), t135097, uint32_t(2)); }); }); Value P14_61912 = f126(K_61908, T4_61910, made(SHAPE(1274), {g_61911, Value((less(({ const Value t135098 = T4_61910; ({ const Value t135099[] = {Value(1.0)}; invoke(t135098, NM(126), SITE(92025), t135099, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_61913 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_61916 = 0.0;
for (; (e_61916 <= 30.0); (e_61916 = (e_61916 + 1.0))) {
{
double u_61917 = (e_61916 / 30.0);
(void)({ const Value t135101 = l_61913; ({ const Value t135102[] = {listed({Value((((-140.0) + (280.0 * u_61917)) + (5.0 * (num(({ const Value t135103[] = {get(i_61909, NM(106), SITE(92026)), Value(e_61916), Value(5.0)}; call(G.hash_226, undefined, t135103, uint32_t(3)); })) - 0.5)))), Value(({ double t135106 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_61917))))) + (30.0 * num(({ const Value t135104[] = {get(i_61909, NM(106), SITE(92027)), Value(4.0), Value((u_61917 * 6.0))}; call(G.noise_227, undefined, t135104, uint32_t(3)); })))); (t135106 + (13.0 * (num(({ const Value t135105[] = {get(i_61909, NM(106), SITE(92028)), Value(e_61916)}; call(G.hash_226, undefined, t135105, uint32_t(2)); })) - 0.5))); }))})}; invoke(t135101, NM(2), SITE(92029), t135102, uint32_t(1)); }); });
}
} }
(void)({ const Value t135107 = l_61913; ({ const Value t135108[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t135107, NM(2), SITE(92030), t135108, uint32_t(1)); }); });
(void)({ const Value t135109 = P14_61912; ({ const Value t135110[] = {l_61913, ({ const Value t135111 = K_61908; ({ const Value t135112[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t135111, NM(281), SITE(92031), t135112, uint32_t(2)); }); })}; invoke(t135109, NM(245), SITE(92032), t135110, uint32_t(2)); }); });
if (less(get(K_61908, NM(332), SITE(92033)), Value(0.3), 1)) {
(void)({ const Value t135113[] = {K_61908, P14_61912, ({ const Value t135114 = l_61913; ({ const Value t135115[] = {Value(2.0), Value((-2.0))}; invoke(t135114, NM(211), SITE(92034), t135115, uint32_t(2)); }); }), Value(function(w9865, "", 1, {i_61909, K_61908}, 2))}; call(G.cap_554, undefined, t135113, uint32_t(4)); });
}
Value v_61914 = Value(array());
{ double e_61919 = 0.0;
for (; (e_61919 < 16.0); (e_61919 = (e_61919 + 1.0))) {
{
double a2_61920 = ({ double t135118 = ((-110.0) + (e_61919 * 15.0)); (t135118 + (8.0 * num(({ const Value t135117[] = {get(i_61909, NM(106), SITE(92035)), Value(e_61919), Value(6.0)}; call(G.hash_226, undefined, t135117, uint32_t(3)); })))); }); double j_61921 = (Jround((((a2_61920 + 140.0) / 280.0) * 30.0)) + 1.0); double b_61922 = ({ double t135120 = (num(element(element(l_61913, j_61921), 1.0)) - 8.0); Jmin(t135120, (66.0 + (80.0 * num(({ const Value t135119[] = {get(i_61909, NM(106), SITE(92036)), Value(e_61919), Value(2.0)}; call(G.hash_226, undefined, t135119, uint32_t(3)); }))))); }); double d_61923 = (14.0 + (18.0 * num(({ const Value t135121[] = {get(i_61909, NM(106), SITE(92037)), Value(e_61919), Value(7.0)}; call(G.hash_226, undefined, t135121, uint32_t(3)); }))));
if ((((a2_61920 < (-58.0)) || (a2_61920 > 60.0)) || ((b_61922 - d_61923) > 78.0))) {
(void)({ const Value t135122 = v_61914; ({ const Value t135123[] = {listed({listed({Value(a2_61920), Value(b_61922)}), listed({Value((a2_61920 + 1.5)), Value((b_61922 - (d_61923 * 0.5)))}), listed({Value(((a2_61920 + (6.0 * num(({ const Value t135124[] = {get(i_61909, NM(106), SITE(92038)), Value(e_61919), Value(8.0)}; call(G.hash_226, undefined, t135124, uint32_t(3)); })))) - 1.0)), Value((b_61922 - d_61923))})})}; invoke(t135122, NM(2), SITE(92039), t135123, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t135125 = P14_61912; ({ const Value t135126[] = {v_61914, ({ const Value t135127 = K_61908; ({ const Value t135128[] = {G.BLACK2_395, Value(0.28)}; invoke(t135127, NM(233), SITE(92040), t135128, uint32_t(2)); }); }), Value(0.8)}; invoke(t135125, NM(246), SITE(92041), t135126, uint32_t(3)); }); });
Value w_61915 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t135129 = P14_61912; ({ const Value t135130[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_61915}; invoke(t135129, NM(82), SITE(92042), t135130, uint32_t(5)); }); });
(void)({ const Value t135131 = P14_61912; ({ const Value t135132[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_61909, NM(106), SITE(92043))}; invoke(t135131, NM(254), SITE(92044), t135132, uint32_t(9)); }); });
(void)({ const Value t135133 = P14_61912; ({ const Value t135134[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t135135 = P14_61912; ({ const Value t135136[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t135135, NM(249), SITE(92045), t135136, uint32_t(1)); }); })}; invoke(t135133, NM(245), SITE(92046), t135134, uint32_t(2)); }); });
(void)({ const Value t135137[] = {P14_61912, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_61909, NM(106), SITE(92047)), Value(1.0), w_61915}; call(G.bell3_1776, undefined, t135137, uint32_t(8)); });
(void)({ const Value t135138 = P14_61912; ({ const Value t135139[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t135138, NM(245), SITE(92048), t135139, uint32_t(2)); }); });
(void)({ const Value t135140 = P14_61912; ({ const Value t135141[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t135140, NM(246), SITE(92049), t135141, uint32_t(3)); }); });
(void)({ const Value t135142 = P14_61912; ({ const Value t135143[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t135142, NM(252), SITE(92050), t135143, uint32_t(3)); }); });
{ double e_61924 = 0.0;
for (; (e_61924 < 14.0); (e_61924 = (e_61924 + 1.0))) {
(void)({ const Value t135145 = P14_61912; ({ const Value t135146[] = {Value(((-136.0) + (e_61924 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t135147 = T4_61910; ({ const Value t135148[] = {Value(8.0), Value(e_61924)}; invoke(t135147, NM(126), SITE(92051), t135148, uint32_t(2)); }); }))))), TX(105), Value(e_61924)}; invoke(t135145, NM(261), SITE(92052), t135146, uint32_t(5)); }); });
} }
return undefined;
}
// matAt2 60122
Value w9872(const Call& c) { (void)c;     Value K_61956 = c[0]; Value z_61957 = c[1]; 
const Value t135236 = K_61956; needObject(t135236); Value css12_61958 = get(t135236, NM(233), SITE(92104)); Value mixc16_61959 = get(t135236, NM(234), SITE(92105)); Value L3_61960 = get(t135236, NM(171), SITE(92106)); double dark5_61961 = (0.5 * (1.0 - num(get(L3_61960, NM(263), SITE(92107))))); Value mat5_61962 = Value(function(w9873, "mat5", 1, {css12_61958, mixc16_61959, K_61956, z_61957, L3_61960, Value(dark5_61961)}, 2));
(void)({ const Value t135237 = Value(function(w9874, "", 1, {K_61956, mat5_61962, css12_61958, mixc16_61959, z_61957, L3_61960, Value(dark5_61961)}, 2)); set(mat5_61962, NM(262), t135237, SITE(92108)); t135237; });
return mat5_61962;
}
// has 60153
Value w9886(const Call& c) { (void)c;     Value R3_62007 = c[0]; 
return get(R3_62007, NM(1510), SITE(92166));
}
// vineyards 60515
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62190 = c[0]; Value X_62191 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t135867[] = {sd_62190, Value(1424.0), Value((num(X_62191) / 1500.0))}; call(G.noise_227, undefined, t135867, uint32_t(3)); })))));
}
// lake2 60518
Value w9931(const Call& c) { (void)c;     Value V3_62199 = c[0]; Value low9_62200 = c[1]; Value more7_62201 = c[2]; Value soft9_62202 = c[3]; 
return Value(function(w9932, "", 6, {V3_62199, soft9_62202, low9_62200, more7_62201}, 2));
}
// over6 60590
Value w9945(const Call& c) { (void)c;     Value first3_62281 = c[0]; 
return Value(function(w9946, "", 9, {first3_62281}, 2));
}
// bikers 61528
Value w10048(const Call& c) { Globals& G = *now_; (void)c;     Value K_62712 = c[0]; Value q2_62713 = c[1]; Value T4_62714 = c[2]; 
if (truthy(({ const bool t136808 = !truthy(({ const Value t136806[] = {K_62712}; call(G.out4_1856, undefined, t136806, uint32_t(1)); })); t136808 ? Value(t136808) : ({ const Value t136807[] = {K_62712}; call(G.snowy3_1858, undefined, t136807, uint32_t(1)); }); }))) {
return undefined;
}
Value P14_62715 = f126(K_62712, T4_62714, undefined);
{ double e_62716 = 0.0;
for (; (e_62716 < 3.0); (e_62716 = (e_62716 + 1.0))) {
{
double a2_62717 = ((-4.0) + (e_62716 * 2.1));
for (Walk t136810(listed({Value((-0.55)), Value(0.55)})); t136810.next();) { Value b_62718 = t136810.now();
(void)({ const Value t136811 = P14_62715; ({ const Value t136812[] = {add(Value(a2_62717), b_62718), Value(0.37), Value(0.36), null}; invoke(t136811, NM(231), SITE(93101), t136812, uint32_t(4)); }); });
}
(void)({ const Value t136813 = P14_62715; ({ const Value t136814[] = {listed({listed({listed({Value((a2_62717 - 0.55)), Value(0.37)}), listed({Value((a2_62717 - 0.15)), Value(0.85)}), listed({Value((a2_62717 + 0.38)), Value(0.85)}), listed({Value(a2_62717), Value(0.4)}), listed({Value((a2_62717 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_62717 + 0.55)), Value(0.37)}), listed({Value((a2_62717 + 0.36)), Value(1.02)}), listed({Value((a2_62717 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_62717), Value(0.4)}), listed({Value((a2_62717 - 0.22)), Value(1.0)})})}), ({ Value t136815 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t136815, e_62716); }), Value(1.3)}; invoke(t136813, NM(246), SITE(93102), t136814, uint32_t(3)); }); });
(void)({ const Value t136816[] = {K_62712, q2_62713, Value((a2_62717 + 0.1)), made(SHAPE(1598), {Value(1.0), Value(1.0), ({ Value t136817 = listed({TX(6541), TX(7382), TX(7363)}); element(t136817, e_62716); }), TX(72)}), Value(e_62716)}; call(G.one3_1859, undefined, t136816, uint32_t(5)); });
}
} }
(void)({ const Value t136818[] = {K_62712, q2_62713, Value(3.0), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(1.0), TX(7388)}), Value(5.0)}; call(G.one3_1859, undefined, t136818, uint32_t(5)); });
return undefined;
}
// trunk 62162
Value w10113(const Call& c) { (void)c;     Value x_62961 = c[0]; Value y02_62962 = c[1]; Value y12_62963 = c[2]; Value w_62964 = c[3]; 
Value l_62965 = listed({listed({Value((num(x_62961) - num(w_62964))), y02_62962})});
{ double i_62966 = 0.0;
for (; (i_62966 <= 5.0); (i_62966 = (i_62966 + 1.0))) {
{
double a2_62967 = (M_PI * (1.0 - (i_62966 / 5.0)));
(void)({ const Value t137355 = l_62965; ({ const Value t137356[] = {listed({add(x_62961, Value((std::cos(a2_62967) * num(w_62964)))), Value(({ double t137357 = (num(y12_62963) - num(w_62964)); (t137357 + (std::sin(a2_62967) * num(w_62964))); }))})}; invoke(t137355, NM(2), SITE(93441), t137356, uint32_t(1)); }); });
}
} }
(void)({ const Value t137358 = l_62965; ({ const Value t137359[] = {listed({add(x_62961, w_62964), y02_62962})}; invoke(t137358, NM(2), SITE(93442), t137359, uint32_t(1)); }); });
return l_62965;
}
// sleeper 63274
Value w10189(const Call& c) { Globals& G = *now_; (void)c;     Value K_63444 = c[0]; Value P14_63445 = c[1]; Value a2_63446 = c[2]; Value seed2_63447 = c[3]; 
Value o_63448 = ({ const Value t138922 = K_63444; ({ const Value t138923[] = {seed2_63447}; invoke(t138922, NM(353), SITE(94381), t138923, uint32_t(1)); }); }); const Value t138924 = K_63444; needObject(t138924); Value c2_63449 = get(t138924, NM(128), SITE(94382)); Value L3_63450 = get(t138924, NM(171), SITE(94383)); Value w_63452 = get(P14_63445, NM(235), SITE(94384)); double breath_63453 = (0.012 * std::sin(num(add(Value((num(get(K_63444, NM(123), SITE(94385))) * 1.5)), seed2_63447)))); Value wood4_63455 = ({ const Value t138925 = K_63444; ({ const Value t138926[] = {({ const Value t138927 = K_63444; ({ const Value t138928[] = {({ const Value t138929 = L3_63450; ({ const Value t138930[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t138929, NM(267), SITE(94386), t138930, uint32_t(1)); }); }), get(L3_63450, NM(78), SITE(94387)), Value(0.1)}; invoke(t138927, NM(234), SITE(94388), t138928, uint32_t(3)); }); })}; invoke(t138925, NM(233), SITE(94389), t138926, uint32_t(1)); }); });
(void)({ const Value t138931 = P14_63445; ({ const Value t138932[] = {listed({listed({listed({f10191((-0.42), a2_63446), Value(0.0)}), listed({f10191((-0.2), a2_63446), Value(0.46)}), listed({f10191((-0.52), a2_63446), Value(1.12)})}), listed({listed({f10191((-0.2), a2_63446), Value(0.46)}), listed({f10191(0.2, a2_63446), Value(0.52)}), listed({f10191(0.02, a2_63446), Value(0.0)})})}), wood4_63455, Value(Jmax(1.3, (0.06 * num(w_63452))))}; invoke(t138931, NM(246), SITE(94390), t138932, uint32_t(3)); }); });
(void)({ const Value t138933 = P14_63445; ({ const Value t138934[] = {listed({listed({listed({f10191(0.78, a2_63446), Value(0.0)}), listed({f10191(0.78, a2_63446), Value(0.62)})}), listed({listed({f10191(0.5, a2_63446), Value(0.6)}), listed({f10191(1.5, a2_63446), Value(0.6)})}), listed({listed({f10191(1.4, a2_63446), Value(0.0)}), listed({f10191(1.4, a2_63446), Value(0.62)})})}), wood4_63455, Value(Jmax(1.2, (0.05 * num(w_63452))))}; invoke(t138933, NM(246), SITE(94391), t138934, uint32_t(3)); }); });
(void)({ Value t138935 = listed({listed({f10191((-0.12), a2_63446), Value(0.58)}), listed({f10191(0.34, a2_63446), Value(0.74)}), listed({f10191(0.86, a2_63446), Value(0.7)}), listed({f10191(0.98, a2_63446), Value(0.86)})}); f10192(t138935, f10190(get(o_63448, NM(131), SITE(94392)), K_63444, L3_63450), 0.13, c2_63449, P14_63445, w_63452); });
(void)({ Value t138936 = listed({listed({f10191((-0.14), a2_63446), Value(0.6)}), listed({f10191((-0.34), a2_63446), Value((1.06 + breath_63453))})}); f10192(t138936, f10190(get(o_63448, NM(130), SITE(94393)), K_63444, L3_63450), 0.24, c2_63449, P14_63445, w_63452); });
(void)({ Value t138937 = listed({listed({f10191((-0.32), a2_63446), Value((1.0 + breath_63453))}), listed({f10191((-0.08), a2_63446), Value((0.8 + breath_63453))}), listed({f10191(0.06, a2_63446), Value((0.82 + breath_63453))})}); f10192(t138937, f10190(get(o_63448, NM(130), SITE(94394)), K_63444, L3_63450), 0.08, c2_63449, P14_63445, w_63452); });
(void)({ const Value t138938 = P14_63445; ({ const Value t138939[] = {f10191((-0.4), a2_63446), Value((1.27 + breath_63453)), Value(0.115), f10190(get(o_63448, NM(133), SITE(94395)), K_63444, L3_63450), Value(true)}; invoke(t138938, NM(231), SITE(94396), t138939, uint32_t(5)); }); });
(void)({ const Value t138940 = P14_63445; ({ const Value t138941[] = {({ const Value t138942 = listed({listed({f10191((-0.56), a2_63446), Value(1.42)}), listed({f10191((-0.5), a2_63446), Value(1.5)}), listed({f10191((-0.3), a2_63446), Value(1.44)}), listed({f10191((-0.24), a2_63446), Value(1.3)}), listed({f10191((-0.14), a2_63446), Value(1.22)}), listed({f10191((-0.2), a2_63446), Value(1.17)}), listed({f10191((-0.36), a2_63446), Value(1.32)})}); ({ const Value t138943[] = {Value(function(w10193, "", 1, {Value(breath_63453)}, 2))}; invoke(t138942, NM(16), SITE(94397), t138943, uint32_t(1)); }); }), f10190(({ Value t138944 = G.HATS2_1930; element(t138944, Jmod(num(seed2_63447), 4.0)); }), K_63444, L3_63450)}; invoke(t138940, NM(245), SITE(94398), t138941, uint32_t(2)); }); });
(void)({ const Value t138945 = TX(666); set(c2_63449, NM(157), t138945, SITE(94399)); t138945; });
(void)({ const Value t138946 = TX(1342); set(c2_63449, NM(156), t138946, SITE(94400)); t138946; });
return undefined;
}
// X 63275
Value f10191(double b_63458, Value a2_63446) { 
return add(a2_63446, Value(b_63458));
}
// bikers 63426
Value w10218(const Call& c) { (void)c;     Value K_63576 = c[0]; Value q2_63577 = c[1]; Value T4_63578 = c[2]; 
double n3_63579 = (2.0 + double(i32((num(({ const Value t139265 = T4_63578; ({ const Value t139266[] = {Value(1.0)}; invoke(t139265, NM(126), SITE(94635), t139266, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_63580 = 0.0;
for (; (j_63580 < n3_63579); (j_63580 = (j_63580 + 1.0))) {
(void)({ const Value t139268 = K_63576; ({ const Value t139269[] = {made(SHAPE(434), {TX(1288), ({ Value t139270 = get(q2_63577, NM(77), SITE(94636)); add(t139270, Value((j_63580 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t139273 = listed({TX(7489), TX(7490), TX(6597), TX(7491)}); element(t139273, double(i32((num(({ const Value t139271 = T4_63578; ({ const Value t139272[] = {Value((10.0 + j_63580))}; invoke(t139271, NM(126), SITE(94637), t139272, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_63577, NM(108), SITE(94638)), get(get(K_63576, NM(119), SITE(94639)), NM(40), SITE(94640))}; invoke(t139268, NM(1476), SITE(94641), t139269, uint32_t(3)); }); });
} }
{ double j_63581 = 0.0;
for (; (j_63581 < Jmin(3.0, n3_63579)); (j_63581 = (j_63581 + 1.0))) {
(void)({ const Value t139275 = K_63576; ({ const Value t139276[] = {Value(({ double t139277 = (num(get(q2_63577, NM(77), SITE(94642))) - 1.4); (t139277 + (j_63581 * 2.9)); })), Value((num(get(q2_63577, NM(108), SITE(94643))) - 0.6)), ({ Obj* t139278 = object(7); copyInto(t139278, ({ const Value t139279 = K_63576; ({ const Value t139280[] = {({ Value t139281 = get(q2_63577, NM(110), SITE(94644)); add(t139281, Value(j_63581)); })}; invoke(t139279, NM(353), SITE(94645), t139280, uint32_t(1)); }); })); t139278->put(NM(130), TX(6618)); t139278->put(NM(131), TX(7492)); t139278->put(NM(132), (truthy(double(i32(j_63581) & i32(1.0))) ? TX(7493) : TX(7373))); t139278->put(NM(113), ({ Value t139282 = listed({TX(61), TX(59), TX(61)}); element(t139282, j_63581); })); t139278->put(NM(57), ((j_63581 == 2.0) ? TX(623) : ({ 0.0; undefined; }))); t139278->put(NM(114), Value((truthy(double(i32(j_63581) & i32(1.0))) ? (-1.0) : 1.0))); Value{t139278}; })}; invoke(t139275, NM(125), SITE(94646), t139276, uint32_t(3)); }); });
} }
return undefined;
}
// function 63897
Value w10272(const Call& c) { (void)c;   const Value f3_63865 = c.fn->held_()[0];  Value __63866 = c[0]; Value i_63867 = c[1]; 
return ({ const Value t139913[] = {add(i_63867, Value(1.0))}; call(f3_63865, undefined, t139913, uint32_t(1)); });
}
// regions6 65490
Value w10366(const Call& c) { Globals& G = *now_; (void)c;     Value R3_64159 = c[0]; Value plain11_64160 = c[1]; 
const Value t140359 = R3_64159; needObject(t140359); Value basin2_64161 = get(t140359, NM(2991), SITE(95266)); Value mojave_64162 = get(t140359, NM(2992), SITE(95267)); Value town2_64163 = get(t140359, NM(99), SITE(95268)); Value interstate_64164 = get(t140359, NM(2987), SITE(95269)); Value strip5_64165 = get(t140359, NM(1169), SITE(95270)); Value suburb_64166 = get(t140359, NM(1649), SITE(95271));
return made(SHAPE(1639), {({ Obj* t140360 = object(27); copyInto(t140360, interstate_64164); t140360->put(NM(64), TX(7724)); t140360->put(NM(422), Value(640.0)); t140360->put(NM(70), Value(9000.0)); t140360->put(NM(474), Value(30.0)); t140360->put(NM(397), listed({Value(700.0), Value(1100.0)})); t140360->put(NM(475), Value(3.0)); t140360->put(NM(288), Value(4.0)); t140360->put(NM(1067), Value(false)); t140360->put(NM(441), Value(12.0)); t140360->put(NM(1540), Value(3600.0)); t140360->put(NM(537), get(G.SHAPE3_1954, NM(389), SITE(95272))); t140360->put(NM(364), listed({Value(170.0), Value(142.0), Value(106.0)})); t140360->put(NM(850), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t140360->put(NM(86), Value(0.16)); t140360->put(NM(219), Value(0.3)); t140360->put(NM(1356), Value(0.0)); t140360->put(NM(197), listed({listed({TX(7539), Value(0.5), Value(1.0), Value(0.12)})})); t140360->put(NM(303), Value(900.0)); t140360->put(NM(456), Value(1500.0)); t140360->put(NM(588), TX(174)); t140360->put(NM(449), listed({listed({TX(56), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t140360->put(NM(892), Value(function(w10367, "species", 1, {}, 2))); t140360->put(NM(455), listed({listed({TX(7725), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7593), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(7726), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7524), Value(1700.0), Value(2700.0)}), listed({TX(7727), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(7725), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7592), Value(80.0), Value(110.0), Value(1.0)})})); t140360->put(NM(490), listed({listed({TX(6822), Value(3.0)}), listed({TX(6823), Value(1.6)}), listed({TX(7268), Value(1.0)}), listed({TX(6501), Value(1.0)})})); t140360->put(NM(1133), listed({listed({TX(1807), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1794), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2027}), listed({TX(7500), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(967), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7728), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7729), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(7730), Value(1.0), Value(0.0), Value(0.0)})})); t140360->put(NM(1431), listed({listed({TX(7662), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2024})})); Value{t140360}; }), ({ Obj* t140361 = object(14); copyInto(t140361, strip5_64165); t140361->put(NM(64), TX(7731)); t140361->put(NM(446), TX(38)); t140361->put(NM(3010), Value(true)); t140361->put(NM(577), Value(false)); t140361->put(NM(2163), Value(false)); t140361->put(NM(422), Value(610.0)); t140361->put(NM(437), Value(0.9)); t140361->put(NM(457), listed({Value(350.0), Value(600.0)})); t140361->put(NM(60), Value(1.7)); t140361->put(NM(1540), Value(480.0)); t140361->put(NM(455), listed({listed({TX(7732), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(6583), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7733), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(7734), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(7732), Value(63.0), Value(68.0), Value(1.0)})})); t140361->put(NM(1133), listed({listed({TX(4593), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7581), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6509), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7583), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7584), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7585), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7586), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7500), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7253), Value(1.4), Value(0.0), Value(0.0)})})); t140361->put(NM(1431), listed({listed({TX(7588), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7587), Value(1.0), Value(0.0), Value(0.0)})})); Value{t140361}; }), ({ Obj* t140362 = object(53); t140362->put(NM(2963), Value(true)); copyInto(t140362, basin2_64161); t140362->put(NM(64), TX(7735)); t140362->put(NM(499), Value(0.2)); t140362->put(NM(478), Value(false)); t140362->put(NM(422), Value(G.RIM2_2013)); t140362->put(NM(70), Value(5200.0)); t140362->put(NM(474), Value(9.0)); t140362->put(NM(397), listed({Value(420.0), Value(640.0)})); t140362->put(NM(475), Value(2.0)); t140362->put(NM(288), Value(4.4)); t140362->put(NM(415), Value(60.0)); t140362->put(NM(416), Value(30.0)); t140362->put(NM(126), listed({Value(320.0), Value(1900.0)})); t140362->put(NM(437), Value(0.34)); t140362->put(NM(441), Value(16.0)); t140362->put(NM(273), Value(4.4)); t140362->put(NM(350), Value((-0.1))); t140362->put(NM(1468), Value(0.0)); t140362->put(NM(1536), TX(1941)); t140362->put(NM(537), get(G.SHAPE4_2021, NM(206), SITE(95273))); t140362->put(NM(468), Value(72.0)); t140362->put(NM(881), TX(1756)); t140362->put(NM(461), Value(false)); t140362->put(NM(1408), Value(false)); t140362->put(NM(1423), Value(true)); t140362->put(NM(1067), Value(false)); t140362->put(NM(338), Value(false)); t140362->put(NM(423), Value(1500.0)); t140362->put(NM(421), made(SHAPE(1067), {Value(600.0)})); t140362->put(NM(1422), Value(3600.0)); t140362->put(NM(462), Value(true)); t140362->put(NM(655), Value(0.0)); t140362->put(NM(1347), listed({Value(128.0), Value(118.0), Value(92.0)})); t140362->put(NM(364), listed({Value(156.0), Value(142.0), Value(108.0)})); t140362->put(NM(850), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t140362->put(NM(1410), Value(0.0)); t140362->put(NM(339), listed({Value(206.0), Value(190.0), Value(160.0)})); t140362->put(NM(78), listed({Value(0.004), Value(60.0)})); t140362->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(7540), Value(0.3), Value(0.6), Value(0.05)})})); t140362->put(NM(219), Value(1.15)); t140362->put(NM(86), Value(0.0)); t140362->put(NM(1356), Value(0.0)); t140362->put(NM(1407), listed({Value(170.0), Value(160.0), Value(108.0)})); t140362->put(NM(449), Value(array())); t140362->put(NM(892), Value(function(w10368, "species", 3, {}, 2))); t140362->put(NM(490), ({ const Value t140363 = listed({listed({TX(7572), Value(0.0)}), listed({TX(7268), Value(2.0)}), listed({TX(7554), Value(1.6)}), listed({TX(6501), Value(2.0)}), listed({TX(6823), Value(0.6)}), listed({TX(6500), Value(1.4)})}); ({ const Value t140364[] = {Value(1.0)}; invoke(t140363, NM(211), SITE(95274), t140364, uint32_t(1)); }); })); t140362->put(NM(455), listed({listed({TX(7736), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7737), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7736), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7738), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7736), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7739), Value(42.0), Value(43.0), Value(1.0)})})); t140362->put(NM(457), listed({Value(900.0), Value(1500.0)})); t140362->put(NM(303), Value(1100.0)); t140362->put(NM(456), Value(1300.0)); t140362->put(NM(1133), listed({listed({TX(7626), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2024}), listed({TX(7627), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(7572), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2027}), listed({TX(620), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2027}), listed({TX(7690), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2027}), listed({TX(7253), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2024}), listed({TX(1809), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7533), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2025}), listed({TX(7730), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2027}), listed({TX(7555), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2027})})); t140362->put(NM(1431), listed({listed({TX(7583), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2027})})); Value{t140362}; }), ({ Obj* t140365 = object(49); copyInto(t140365, mojave_64162); t140365->put(NM(64), TX(7740)); t140365->put(NM(499), Value(1.5)); t140365->put(NM(422), Value((G.RIVER_2014 + 5.4))); t140365->put(NM(70), Value(2400.0)); t140365->put(NM(474), Value(0.8)); t140365->put(NM(397), listed({Value(320.0), Value(460.0)})); t140365->put(NM(475), Value(1.6)); t140365->put(NM(288), Value(6.0)); t140365->put(NM(415), Value(50.0)); t140365->put(NM(416), Value(26.0)); t140365->put(NM(126), listed({Value(240.0), Value(1500.0)})); t140365->put(NM(437), Value(0.22)); t140365->put(NM(441), Value(20.0)); t140365->put(NM(273), Value(3.0)); t140365->put(NM(423), Value((G.RIVER_2014 + 4.5))); t140365->put(NM(350), Value((-0.5))); t140365->put(NM(421), made(SHAPE(1067), {Value(G.RIVER_2014)})); t140365->put(NM(340), G.BANK4_2022); t140365->put(NM(1536), TX(1903)); t140365->put(NM(537), get(G.SHAPE4_2021, NM(421), SITE(95275))); t140365->put(NM(468), Value(72.0)); t140365->put(NM(881), TX(1756)); t140365->put(NM(461), Value(false)); t140365->put(NM(1067), Value(false)); t140365->put(NM(338), Value(false)); t140365->put(NM(462), Value(true)); t140365->put(NM(449), Value(array())); t140365->put(NM(178), listed({Value(50.0), Value(220.0)})); t140365->put(NM(1468), Value(0.0)); t140365->put(NM(1347), listed({Value(160.0), Value(100.0), Value(78.0)})); t140365->put(NM(1423), Value(true)); t140365->put(NM(303), Value(1000.0)); t140365->put(NM(456), Value(1500.0)); t140365->put(NM(364), listed({Value(178.0), Value(128.0), Value(98.0)})); t140365->put(NM(850), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t140365->put(NM(1410), Value(0.0)); t140365->put(NM(339), listed({Value(164.0), Value(96.0), Value(74.0)})); t140365->put(NM(78), listed({Value(0.01), Value(60.0)})); t140365->put(NM(197), listed({listed({TX(7539), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7541), Value(0.3), Value(0.7), Value(0.08)})})); t140365->put(NM(219), Value(0.5)); t140365->put(NM(86), Value(0.0)); t140365->put(NM(1356), Value(0.1)); t140365->put(NM(1407), listed({Value(170.0), Value(150.0), Value(96.0)})); t140365->put(NM(892), Value(function(w10369, "species", 1, {}, 2))); t140365->put(NM(490), listed({listed({TX(7268), Value(2.0)}), listed({TX(7554), Value(1.4)}), listed({TX(6500), Value(2.0)}), listed({TX(6501), Value(1.0)})})); t140365->put(NM(455), listed({listed({TX(7741), Value(110.0), Value(130.0)}), listed({TX(7742), Value(43.0), Value(44.0)}), listed({TX(7741), Value(110.0), Value(130.0)}), listed({TX(7742), Value(43.0), Value(44.0)})})); t140365->put(NM(1133), listed({listed({TX(7743), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2024}), listed({TX(7552), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2024}), listed({TX(7571), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2027}), listed({TX(7613), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2024}), listed({TX(7566), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2027}), listed({TX(7551), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2026}), listed({TX(7533), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2025}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(777), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2028})})); t140365->put(NM(1431), listed({listed({TX(7572), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2027})})); Value{t140365}; })});
}
// hoodoos 66018
Value w10419(const Call& c) { Globals& G = *now_; (void)c;     Value K_64458 = c[0]; Value i_64459 = c[1]; Value T4_64460 = c[2]; 
Value P14_64461 = ({ const Value t141009[] = {K_64458, T4_64460}; call(G.kit3_2042, undefined, t141009, uint32_t(2)); }); Value s2_64462 = get(i_64459, NM(106), SITE(95633)); double n3_64463 = 11.0;
(void)({ const Value t141010 = P14_64461; ({ const Value t141011[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t141012 = K_64458; ({ const Value t141013[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t141012, NM(281), SITE(95634), t141013, uint32_t(2)); }); })}; invoke(t141010, NM(245), SITE(95635), t141011, uint32_t(2)); }); });
Value l_64464 = ({ const Value t141016 = ({ const Value t141014 = global(NM(154), SITE(95636)); ({ const Value t141015[] = {made(SHAPE(11), {Value(n3_64463)}), Value(function(w10420, "", 2, {s2_64462}, 2))}; invoke(t141014, NM(100), SITE(95637), t141015, uint32_t(2)); }); }); ({ const Value t141017[] = {Value(function(w10421, "", 2, {}, 2))}; invoke(t141016, NM(67), SITE(95638), t141017, uint32_t(1)); }); });
for (Walk t141018(l_64464); t141018.next();) { const Value t141019 = listOf(t141018.now()); Value a2_64469 = element(t141019, 0.0); Value h4_64470 = element(t141019, 1.0); Value w_64471 = element(t141019, 2.0); Value e_64472 = element(t141019, 3.0);
{
Value L3_64473 = Value(array()); Value R3_64474 = Value(array()); double k_64475 = 6.0;
{ double q2_64476 = 0.0;
for (; (q2_64476 <= k_64475); (q2_64476 = (q2_64476 + 1.0))) {
{
double u_64477 = (q2_64476 / k_64475); double t_64478 = (num(w_64471) * ((0.62 - (0.26 * u_64477)) + (0.16 * std::sin(num(add(Value((q2_64476 * 2.3)), e_64472))))));
(void)({ const Value t141021 = L3_64473; ({ const Value t141022[] = {listed({Value((num(a2_64469) - t_64478)), Value((num(h4_64470) * u_64477))})}; invoke(t141021, NM(2), SITE(95639), t141022, uint32_t(1)); }); });
(void)({ const Value t141023 = R3_64474; ({ const Value t141024[] = {listed({add(a2_64469, Value(t_64478)), Value((num(h4_64470) * u_64477))})}; invoke(t141023, NM(2), SITE(95640), t141024, uint32_t(1)); }); });
}
} }
(void)({ const Value t141025[] = {K_64458, P14_64461, ({ Arr* t141026 = array(2); spread(t141026, L3_64473); spread(t141026, ({ const Value t141027 = R3_64474; invoke(t141027, NM(201), SITE(95641), nullptr, uint32_t(0)); })); Value{t141026}; }), ({ Value t141028 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t141028, Jmod(num(e_64472), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_2054, undefined, t141025, uint32_t(6)); });
(void)({ const Value t141029 = P14_64461; ({ const Value t141030[] = {listed({listed({add(a2_64469, Value((num(w_64471) * 0.1))), Value(0.0)}), listed({add(a2_64469, Value((num(w_64471) * 0.1))), h4_64470}), listed({add(a2_64469, Value((num(w_64471) * 0.36))), h4_64470}), listed({add(a2_64469, Value((num(w_64471) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t141029, NM(250), SITE(95642), t141030, uint32_t(2)); }); });
(void)({ const Value t141031 = P14_64461; ({ const Value t141032[] = {listed({listed({Value((num(a2_64469) - (num(w_64471) * 0.7))), h4_64470}), listed({Value((num(a2_64469) - (num(w_64471) * 0.6))), add(h4_64470, Value((num(w_64471) * 0.5)))}), listed({a2_64469, add(h4_64470, Value((num(w_64471) * 0.74)))}), listed({add(a2_64469, Value((num(w_64471) * 0.66))), add(h4_64470, Value((num(w_64471) * 0.46)))}), listed({add(a2_64469, Value((num(w_64471) * 0.74))), h4_64470})}), ({ const Value t141033 = K_64458; ({ const Value t141034[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t141033, NM(281), SITE(95643), t141034, uint32_t(2)); }); })}; invoke(t141031, NM(245), SITE(95644), t141032, uint32_t(2)); }); });
}
}
return undefined;
}
// sheepwagon 66558
Value w10465(const Call& c) { Globals& G = *now_; (void)c;     Value K_64764 = c[0]; Value i_64765 = c[1]; Value T4_64766 = c[2]; 
Value P14_64767 = ({ const Value t141953[] = {K_64764, T4_64766}; call(G.kit3_2042, undefined, t141953, uint32_t(2)); });
(void)({ const Value t141954 = P14_64767; ({ const Value t141955[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t141954, NM(82), SITE(96235), t141955, uint32_t(5)); }); });
(void)({ const Value t141956 = P14_64767; ({ const Value t141957[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t141956, NM(245), SITE(96236), t141957, uint32_t(2)); }); });
(void)({ const Value t141958 = P14_64767; ({ const Value t141959[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t141958, NM(246), SITE(96237), t141959, uint32_t(3)); }); });
(void)({ const Value t141960 = P14_64767; ({ const Value t141961[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_64765, NM(106), SITE(96238)), made(SHAPE(427), {Value(1.0)})}; invoke(t141960, NM(254), SITE(96239), t141961, uint32_t(10)); }); });
for (Walk t141962(listed({Value((-1.6)), Value(1.6)})); t141962.next();) { Value a2_64768 = t141962.now();
{
(void)({ const Value t141963 = P14_64767; ({ const Value t141964[] = {a2_64768, Value(0.6), Value(0.6), null}; invoke(t141963, NM(231), SITE(96240), t141964, uint32_t(4)); }); });
(void)({ const Value t141965 = P14_64767; ({ const Value t141966[] = {({ const Value t141967 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t141968[] = {Value(function(w10466, "", 1, {a2_64768}, 2))}; invoke(t141967, NM(16), SITE(96241), t141968, uint32_t(1)); }); }), get(P14_64767, NM(239), SITE(96242)), Value(0.9)}; invoke(t141965, NM(246), SITE(96243), t141966, uint32_t(3)); }); });
}
}
(void)({ const Value t141969 = P14_64767; ({ const Value t141970[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P14_64767, NM(239), SITE(96244))}; invoke(t141969, NM(82), SITE(96245), t141970, uint32_t(5)); }); });
if (less(get(get(K_64764, NM(120), SITE(96246)), NM(104), SITE(96247)), Value(14.0), 0)) {
(void)({ const Value t141971 = P14_64767; ({ const Value t141972[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t141971, NM(260), SITE(96248), t141972, uint32_t(7)); }); });
}
(void)({ const Value t141973 = K_64764; ({ const Value t141974[] = {({ Obj* t141975 = object(4); copyInto(t141975, i_64765); t141975->put(NM(77), add(get(i_64765, NM(77), SITE(96249)), Value(22.0))); t141975->put(NM(110), get(i_64765, NM(106), SITE(96250))); t141975->put(NM(126), get(T4_64766, NM(126), SITE(96251))); Value{t141975}; }), TX(1235), made(SHAPE(1253), {Value(14.0), Value(22.0)})}; invoke(t141973, NM(1447), SITE(96252), t141974, uint32_t(3)); }); });
if (truthy(({ const Value t141976[] = {K_64764}; call(G.day6_2043, undefined, t141976, uint32_t(1)); }))) {
{
(void)({ const Value t141977 = K_64764; ({ const Value t141978[] = {Value((num(get(i_64765, NM(77), SITE(96253))) - 5.0)), get(i_64765, NM(108), SITE(96254)), ({ Obj* t141979 = object(4); copyInto(t141979, ({ const Value t141980 = K_64764; ({ const Value t141981[] = {get(i_64765, NM(106), SITE(96255))}; invoke(t141980, NM(353), SITE(96256), t141981, uint32_t(1)); }); })); t141979->put(NM(57), TX(934)); t141979->put(NM(143), Value(2.0)); t141979->put(NM(114), Value(1.0)); Value{t141979}; })}; invoke(t141977, NM(125), SITE(96257), t141978, uint32_t(3)); }); });
(void)({ const Value t141982 = K_64764; ({ const Value t141983[] = {TX(513), Value((num(get(i_64765, NM(77), SITE(96258))) - 3.6)), get(i_64765, NM(108), SITE(96259)), made(SHAPE(1649), {Value(1.0), TX(7779), Value((num(get(K_64764, NM(123), SITE(96260))) * 5.0))})}; invoke(t141982, NM(946), SITE(96261), t141983, uint32_t(4)); }); });
}
}
return undefined;
}
// y 66842
double f10490(double u_64940) { 
return ((-40.0) + (250.0 * u_64940));
}
// mudspires 66929
Value w10499(const Call& c) { Globals& G = *now_; (void)c;     Value K_64992 = c[0]; Value i_64993 = c[1]; Value T4_64994 = c[2]; 
Value P14_64995 = ({ const Value t142586[] = {K_64992, T4_64994}; call(G.kit3_2042, undefined, t142586, uint32_t(2)); }); Value s2_64996 = get(i_64993, NM(106), SITE(96592));
for (Walk t142587(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t142587.next();) { const Value t142588 = listOf(t142587.now()); Value a2_64997 = element(t142588, 0.0); Value h4_64998 = element(t142588, 1.0); Value w_64999 = element(t142588, 2.0); Value e_65000 = element(t142588, 3.0);
{
Value l_65001 = listed({listed({Value((num(a2_64997) - (num(w_64999) * 0.72))), Value((-2.0))})}); Value c2_65002 = get(K_64992, NM(128), SITE(96593)); double n3_65003 = 7.0; double q0_65004 = (((num(({ const Value t142589[] = {s2_64996, e_65000}; call(G.hash_226, undefined, t142589, uint32_t(2)); })) - 0.5) * 0.2) * num(w_64999));
{ double q2_65006 = 0.0;
for (; (q2_65006 <= n3_65003); (q2_65006 = (q2_65006 + 1.0))) {
(void)({ const Value t142591 = l_65001; ({ const Value t142592[] = {listed({Value(({ Value t142595 = add(a2_64997, Value(((q0_65004 * q2_65006) / n3_65003))); (num(t142595) - ({ double t142594 = (num(w_64999) * (0.62 - (0.55 * Jpow((q2_65006 / n3_65003), 1.25)))); (t142594 * (0.93 + (0.16 * num(({ const Value t142593[] = {s2_64996, e_65000, Value(q2_65006)}; call(G.hash_226, undefined, t142593, uint32_t(3)); }))))); })); })), Value((num(h4_64998) * (q2_65006 / n3_65003)))})}; invoke(t142591, NM(2), SITE(96594), t142592, uint32_t(1)); }); });
} }
{ double q2_65007 = n3_65003;
for (; (q2_65007 >= 0.0); (q2_65007 = (q2_65007 - 1.0))) {
(void)({ const Value t142597 = l_65001; ({ const Value t142598[] = {listed({({ Value t142601 = add(a2_64997, Value(((q0_65004 * q2_65007) / n3_65003))); add(t142601, Value(({ double t142600 = (num(w_64999) * (0.62 - (0.55 * Jpow((q2_65007 / n3_65003), 1.25)))); (t142600 * (0.93 + (0.16 * num(({ const Value t142599[] = {s2_64996, e_65000, Value((q2_65007 + 20.0))}; call(G.hash_226, undefined, t142599, uint32_t(3)); }))))); }))); }), Value(({ double t142603 = (num(h4_64998) * (q2_65007 / n3_65003)); (t142603 * (0.97 + (0.05 * num(({ const Value t142602[] = {s2_64996, Value(q2_65007)}; call(G.hash_226, undefined, t142602, uint32_t(2)); }))))); }))})}; invoke(t142597, NM(2), SITE(96595), t142598, uint32_t(1)); }); });
} }
(void)({ const Value t142604 = l_65001; ({ const Value t142605[] = {listed({add(a2_64997, Value((num(w_64999) * 0.72))), Value((-2.0))})}; invoke(t142604, NM(2), SITE(96596), t142605, uint32_t(1)); }); });
(void)({ const Value t142606 = P14_64995; ({ const Value t142607[] = {l_65001, ({ const Value t142608 = K_64992; ({ const Value t142609[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t142608, NM(281), SITE(96597), t142609, uint32_t(2)); }); })}; invoke(t142606, NM(245), SITE(96598), t142607, uint32_t(2)); }); });
(void)({ const Value t142610 = c2_65002; invoke(t142610, NM(31), SITE(96599), nullptr, uint32_t(0)); });
(void)({ const Value t142611 = P14_64995; ({ const Value t142612[] = {l_65001}; invoke(t142611, NM(244), SITE(96600), t142612, uint32_t(1)); }); });
(void)({ const Value t142613 = c2_65002; invoke(t142613, NM(290), SITE(96601), nullptr, uint32_t(0)); });
{ double q2_65008 = 0.0;
for (; (q2_65008 < 5.0); (q2_65008 = (q2_65008 + 1.0))) {
{
double y_65009 = (num(h4_64998) * ({ double t142616 = (q2_65008 * 0.19); (t142616 + (0.07 * num(({ const Value t142615[] = {s2_64996, Value(q2_65008)}; call(G.hash_226, undefined, t142615, uint32_t(2)); })))); })); double y2_65010 = (y_65009 + (num(h4_64998) * (0.04 + (0.07 * num(({ const Value t142617[] = {s2_64996, e_65000, Value((q2_65008 + 40.0))}; call(G.hash_226, undefined, t142617, uint32_t(3)); }))))));
(void)({ const Value t142618 = P14_64995; ({ const Value t142619[] = {listed({listed({Value((num(a2_64997) - num(w_64999))), Value(y_65009)}), listed({Value((num(a2_64997) - (num(w_64999) * 0.2))), Value((y_65009 + 0.3))}), listed({add(a2_64997, Value((num(w_64999) * 0.3))), Value((y_65009 - 0.2))}), listed({add(a2_64997, w_64999), Value((y_65009 + 0.2))}), listed({add(a2_64997, w_64999), Value(y2_65010)}), listed({a2_64997, Value((y2_65010 + 0.4))}), listed({Value((num(a2_64997) - num(w_64999))), Value(y2_65010)})}), ({ const Value t142620 = K_64992; ({ const Value t142621[] = {({ const Value t142622 = get(K_64992, NM(171), SITE(96602)); ({ const Value t142623[] = {({ Value t142624 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t142624, double(i32(num(add(Value(q2_65008), e_65000))) & i32(3.0))); })}; invoke(t142622, NM(267), SITE(96603), t142623, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_64992, NM(171), SITE(96604)), NM(263), SITE(96605)))))))}; invoke(t142620, NM(233), SITE(96606), t142621, uint32_t(2)); }); }), Value(false)}; invoke(t142618, NM(245), SITE(96607), t142619, uint32_t(3)); }); });
}
} }
(void)({ const Value t142625 = P14_64995; ({ const Value t142626[] = {listed({listed({add(add(a2_64997, Value((num(w_64999) * 0.06))), Value(q0_65004)), Value((num(h4_64998) * 1.1))}), listed({add(a2_64997, w_64999), Value((num(h4_64998) * 1.1))}), listed({add(a2_64997, w_64999), Value((-2.0))}), listed({add(a2_64997, Value((num(w_64999) * 0.16))), Value((-2.0))}), listed({add(a2_64997, Value((num(w_64999) * 0.22))), Value((num(h4_64998) * 0.3))})}), Value(0.15)}; invoke(t142625, NM(250), SITE(96608), t142626, uint32_t(2)); }); });
(void)({ const Value t142627 = c2_65002; invoke(t142627, NM(38), SITE(96609), nullptr, uint32_t(0)); });
Value p_65005 = Value(array());
{ double q2_65011 = 0.0;
for (; (q2_65011 < 6.0); (q2_65011 = (q2_65011 + 1.0))) {
{
double u_65012 = ({ double t142630 = ((q2_65011 - 2.5) / 3.0); (t142630 + (0.2 * (num(({ const Value t142629[] = {s2_64996, e_65000, Value((q2_65011 + 60.0))}; call(G.hash_226, undefined, t142629, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t142631 = p_65005; ({ const Value t142632[] = {listed({listed({({ Value t142633 = add(a2_64997, Value(q0_65004)); add(t142633, Value(((u_65012 * num(w_64999)) * 0.06))); }), Value((num(h4_64998) * 0.88))}), listed({({ Value t142634 = add(a2_64997, Value((q0_65004 * 0.5))); add(t142634, Value(((u_65012 * num(w_64999)) * 0.32))); }), Value((num(h4_64998) * 0.44))}), listed({add(a2_64997, Value(((u_65012 * num(w_64999)) * 0.55))), Value(0.0)})})}; invoke(t142631, NM(2), SITE(96610), t142632, uint32_t(1)); }); });
}
} }
(void)({ const Value t142635 = P14_64995; ({ const Value t142636[] = {p_65005, ({ const Value t142637 = K_64992; ({ const Value t142638[] = {get(get(K_64992, NM(171), SITE(96611)), NM(78), SITE(96612)), Value(0.24)}; invoke(t142637, NM(233), SITE(96613), t142638, uint32_t(2)); }); }), Value(0.8)}; invoke(t142635, NM(246), SITE(96614), t142636, uint32_t(3)); }); });
if ((equal(e_65000, Value(2.0)) || equal(e_65000, Value(1.0)))) {
(void)({ const Value t142639[] = {K_64992, P14_64995, add(a2_64997, Value(q0_65004)), Value((num(h4_64998) - 0.5)), Value((num(w_64999) * 0.16)), Value((num(h4_64998) * 0.1)), add(s2_64996, e_65000), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_2053, undefined, t142639, uint32_t(8)); });
}
}
}
return undefined;
}
// pivot 67003
Value w10506(const Call& c) { Globals& G = *now_; (void)c;     Value K_65039 = c[0]; Value i_65040 = c[1]; Value T4_65041 = c[2]; 
Value P14_65042 = ({ const Value t142732[] = {K_65039, T4_65041, made(SHAPE(183), {Value((less(({ const Value t142733 = T4_65041; ({ const Value t142734[] = {Value(1.0)}; invoke(t142733, NM(126), SITE(96667), t142734, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142732, uint32_t(3)); }); double n3_65043 = 6.0; double W8_65044 = 26.0; bool wet__65045 = (less(get(get(K_65039, NM(120), SITE(96668)), NM(104), SITE(96669)), Value(4.0), 1) && less(get(({ const Value t142735 = get(K_65039, NM(119), SITE(96670)); ({ const Value t142736[] = {get(i_65040, NM(77), SITE(96671)), Value(12.0)}; invoke(t142735, NM(53), SITE(96672), t142736, uint32_t(2)); }); }), NM(104), SITE(96673)), Value(4.0), 1));
(void)({ const Value t142737 = P14_65042; ({ const Value t142738[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t142739 = K_65039; ({ const Value t142740[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t142739, NM(281), SITE(96674), t142740, uint32_t(2)); }); }), Value(false)}; invoke(t142737, NM(245), SITE(96675), t142738, uint32_t(3)); }); });
if (wet__65045) {
{ double e_65048 = 0.0;
for (; (e_65048 < (n3_65043 * 5.0)); (e_65048 = (e_65048 + 1.0))) {
{
double a2_65049 = ((-76.0) + ((e_65048 * W8_65044) / 5.0)); Value g_65050 = ({ const Value t142742 = get(K_65039, NM(128), SITE(96676)); ({ const Value t142743[] = {Value(0.0), ({ const Value t142744 = P14_65042; ({ const Value t142745[] = {Value(3.6)}; invoke(t142744, NM(241), SITE(96677), t142745, uint32_t(1)); }); }), Value(0.0), ({ const Value t142746 = P14_65042; ({ const Value t142747[] = {Value(0.0)}; invoke(t142746, NM(241), SITE(96678), t142747, uint32_t(1)); }); })}; invoke(t142742, NM(265), SITE(96679), t142743, uint32_t(4)); }); }); Value q2_65051 = ({ const Value t142748 = K_65039; ({ const Value t142749[] = {get(get(K_65039, NM(171), SITE(96680)), NM(78), SITE(96681)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K_65039, NM(171), SITE(96682)), NM(263), SITE(96683))))))}; invoke(t142748, NM(234), SITE(96684), t142749, uint32_t(3)); }); }); double al_65052 = (0.16 + (0.05 * std::sin(({ double t142750 = (num(get(K_65039, NM(123), SITE(96685))) * 2.0); (t142750 + e_65048); }))));
(void)({ const Value t142751 = g_65050; ({ const Value t142752[] = {Value(0.0), ({ const Value t142753 = K_65039; ({ const Value t142754[] = {q2_65051, Value((al_65052 * 1.6))}; invoke(t142753, NM(233), SITE(96686), t142754, uint32_t(2)); }); })}; invoke(t142751, NM(43), SITE(96687), t142752, uint32_t(2)); }); });
(void)({ const Value t142755 = g_65050; ({ const Value t142756[] = {Value(1.0), ({ const Value t142757 = K_65039; ({ const Value t142758[] = {q2_65051, Value(0.0)}; invoke(t142757, NM(233), SITE(96688), t142758, uint32_t(2)); }); })}; invoke(t142755, NM(43), SITE(96689), t142756, uint32_t(2)); }); });
(void)({ const Value t142759 = P14_65042; ({ const Value t142760[] = {listed({listed({Value(a2_65049), Value(3.5)}), listed({Value((a2_65049 - 3.0)), Value(0.0)}), listed({Value((a2_65049 + 3.0)), Value(0.0)})})}; invoke(t142759, NM(244), SITE(96690), t142760, uint32_t(1)); }); });
(void)({ const Value t142761 = g_65050; set(get(K_65039, NM(128), SITE(96691)), NM(25), t142761, SITE(96692)); t142761; });
(void)({ const Value t142762 = get(K_65039, NM(128), SITE(96693)); invoke(t142762, NM(161), SITE(96694), nullptr, uint32_t(0)); });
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
(void)({ const Value t142765 = l_65055; ({ const Value t142766[] = {listed({Value((a2_65054 + ((q2_65056 * W8_65044) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_65056) / 6.0)))))})}; invoke(t142765, NM(2), SITE(96695), t142766, uint32_t(1)); }); });
} }
(void)({ const Value t142767 = pipe6_65046; ({ const Value t142768[] = {l_65055}; invoke(t142767, NM(2), SITE(96696), t142768, uint32_t(1)); }); });
(void)({ const Value t142769 = low9_65047; ({ Arr* t142770 = array(2); t142770->push(listed({listed({Value(a2_65054), Value(3.6)}), listed({Value((a2_65054 + (W8_65044 * 0.3))), Value(3.0)}), listed({Value((a2_65054 + (W8_65044 * 0.7))), Value(3.0)}), listed({Value((a2_65054 + W8_65044)), Value(3.6)})})); spread(t142770, ({ const Value t142771 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t142772[] = {Value(function(w10507, "", 1, {Value(a2_65054), Value(W8_65044)}, 2))}; invoke(t142771, NM(16), SITE(96697), t142772, uint32_t(1)); }); })); const Value t142770r = invoke(t142769, NM(2), SITE(96698), t142770->a, uint32_t(t142770->n)); keep(t142770); t142770r; }); });
}
} }
(void)({ const Value t142773 = P14_65042; ({ const Value t142774[] = {low9_65047, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t142773, NM(246), SITE(96699), t142774, uint32_t(3)); }); });
(void)({ const Value t142775 = P14_65042; ({ const Value t142776[] = {pipe6_65046, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_65042, NM(235), SITE(96700))))))}; invoke(t142775, NM(246), SITE(96701), t142776, uint32_t(3)); }); });
{ double e_65058 = 0.0;
for (; (e_65058 <= n3_65043); (e_65058 = (e_65058 + 1.0))) {
{
double a2_65059 = ((-78.0) + (e_65058 * W8_65044));
(void)({ const Value t142778 = P14_65042; ({ const Value t142779[] = {listed({listed({listed({Value((a2_65059 - 1.9)), Value(0.7)}), listed({Value(a2_65059), Value(3.7)}), listed({Value((a2_65059 + 1.9)), Value(0.7)}), listed({Value((a2_65059 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t142778, NM(246), SITE(96702), t142779, uint32_t(3)); }); });
for (Walk t142780(listed({Value((-1.9)), Value(1.9)})); t142780.next();) { Value d_65060 = t142780.now();
(void)({ const Value t142781 = P14_65042; ({ const Value t142782[] = {add(Value(a2_65059), d_65060), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t142781, NM(231), SITE(96703), t142782, uint32_t(4)); }); });
}
(void)({ const Value t142783 = P14_65042; ({ const Value t142784[] = {Value(a2_65059), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_65058 == n3_65043) ? 0.9 : 0.0))}; invoke(t142783, NM(257), SITE(96704), t142784, uint32_t(5)); }); });
}
} }
return undefined;
}
// cars3 68436
Value w10680(const Call& c) { (void)c;     Value K_65971 = c[0]; Value i_65972 = c[1]; Value z_65973 = c[2]; Value l_65974 = c[3]; 
for (Walk t145027(l_65974); t145027.next();) { const Value t145028 = listOf(t145027.now()); Value d_65975 = element(t145028, 0.0); Value k_65976 = element(t145028, 1.0); Value paint4_65977 = element(t145028, 2.0); Value t145029 = element(t145028, 3.0); if (t145029.undef()) t145029 = Value(1.0); Value dir_65978 = t145029; Value t145030 = element(t145028, 4.0); if (t145030.undef()) t145030 = Value(4.7); Value len2_65979 = t145030;
(void)({ const Value t145031 = K_65971; ({ const Value t145032[] = {made(SHAPE(434), {k_65976, add(get(i_65972, NM(77), SITE(98159)), d_65975), dir_65978, Value(0.0), len2_65979, paint4_65977, Value(0.0), Value(1.0), Value(true)}), z_65973, Value(function(w10681, "", 1, {z_65973, K_65971}, 2))}; invoke(t145031, NM(1476), SITE(98160), t145032, uint32_t(3)); }); });
}
return undefined;
}
// P25 70133
Value w10828(const Call& c) { (void)c;     Value t_66731 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_66731 : ({ const Value t146621[] = {t_66731}; construct(global(NM(369), SITE(98994)), t146621, uint32_t(1)); }));
}
// function 70630
Value w10917(const Call& c) { (void)c;   const Value K_67134 = c.fn->held_()[0]; const Value q2_67135 = c.fn->held_()[1];   
(void)({ const Value t147526 = K_67134; ({ const Value t147527[] = {add(get(q2_67135, NM(77), SITE(99534)), Value(2.8)), get(q2_67135, NM(108), SITE(99535)), ({ Obj* t147528 = object(4); copyInto(t147528, ({ const Value t147529 = K_67134; ({ const Value t147530[] = {get(q2_67135, NM(110), SITE(99536))}; invoke(t147529, NM(353), SITE(99537), t147530, uint32_t(1)); }); })); t147528->put(NM(113), TX(866)); t147528->put(NM(538), TX(928)); t147528->put(NM(114), Value((-1.0))); Value{t147528}; })}; invoke(t147526, NM(125), SITE(99538), t147527, uint32_t(3)); }); });
return undefined;
}
// kraal 70972
Value w10957(const Call& c) { Globals& G = *now_; (void)c;     Value K_67374 = c[0]; Value i_67375 = c[1]; Value T4_67376 = c[2]; 
if (!truthy(({ const Value t148171[] = {K_67374, i_67375, Value((-46.0)), Value(46.0)}; call(G.wide2_2182, undefined, t148171, uint32_t(4)); }))) {
return undefined;
}
double n3_67377 = (3.0 + double(i32((num(({ const Value t148172 = T4_67376; ({ const Value t148173[] = {Value(1.0)}; invoke(t148172, NM(126), SITE(99952), t148173, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit6_67378 = ({ const Value t148174[] = {K_67374}; call(G.lampOn2_2179, undefined, t148174, uint32_t(1)); }); Value wall4_67379 = ({ Value t148177 = G.CLAY2_2153; element(t148177, double(i32((num(({ const Value t148175 = T4_67376; ({ const Value t148176[] = {Value(2.0)}; invoke(t148175, NM(126), SITE(99953), t148176, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_67380 = (equal(get(get(K_67374, NM(120), SITE(99954)), NM(376), SITE(99955)), TX(7989)) || equal(get(K_67374, NM(373), SITE(99956)), TX(7989)));
{
double x_67386 = (f10958((n3_67377 - 1.0), n3_67377, T4_67376) + 15.0); Value P14_67387 = ({ const Value t148178[] = {K_67374, i_67375, T4_67376, Value(x_67386)}; call(G.at5_2181, undefined, t148178, uint32_t(4)); }); Value R3_67388 = ({ Value t148179 = get(T4_67376, NM(240), SITE(99957)); f2603(K_67374, P14_67387, t148179, 0.0, 8.5, get(i_67375, NM(106), SITE(99958))); });
(void)({ const Value t148180 = R3_67388; invoke(t148180, NM(533), SITE(99959), nullptr, uint32_t(0)); });
{ double j_67389 = 0.0;
for (; (j_67389 < 4.0); (j_67389 = (j_67389 + 1.0))) {
(void)({ const Value t148182 = K_67374; ({ const Value t148183[] = {(home2_67380 ? TX(1156) : (less(({ const Value t148184 = T4_67376; ({ const Value t148185[] = {Value(9.0)}; invoke(t148184, NM(126), SITE(99960), t148185, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1156) : TX(696))), Value(({ double t148186 = (num(add(get(i_67375, NM(77), SITE(99961)), Value(x_67386))) - 5.0); (t148186 + (j_67389 * 3.2)); })), get(i_67375, NM(108), SITE(99962)), made(SHAPE(1746), {Value((truthy(double(i32(j_67389) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t148187 = get(K_67374, NM(123), SITE(99963)); add(t148187, Value(j_67389)); }), Value(((j_67389 == 2.0) ? 0.8 : 0.1)), TX(7990), Value(double(i32(j_67389) & i32(3.0)))})}; invoke(t148182, NM(946), SITE(99964), t148183, uint32_t(4)); }); });
} }
(void)({ const Value t148188 = R3_67388; invoke(t148188, NM(359), SITE(99965), nullptr, uint32_t(0)); });
}
{ double e_67390 = 0.0;
for (; (e_67390 < n3_67377); (e_67390 = (e_67390 + 1.0))) {
{
Value P14_67391 = ({ const Value t148190[] = {K_67374, i_67375, T4_67376, Value(f10958(e_67390, n3_67377, T4_67376))}; call(G.at5_2181, undefined, t148190, uint32_t(4)); });
if (truthy(({ const bool t148193 = less(({ const Value t148191 = T4_67376; ({ const Value t148192[] = {Value((40.0 + e_67390))}; invoke(t148191, NM(126), SITE(99966), t148192, uint32_t(1)); }); }), Value(0.24), 0); !t148193 ? Value(t148193) : Value(e_67390); }))) { (void)({ const Value t148194[] = {K_67374, P14_67391, get(T4_67376, NM(240), SITE(99967)), ({ Value t148195 = get(i_67375, NM(106), SITE(99968)); add(t148195, Value(e_67390)); }), made(SHAPE(437), {Value((-3.0)), Value(6.2), lit6_67378, Value(false)})}; call(G.tinhouse_6242, undefined, t148194, uint32_t(5)); });
 } else { (void)({ const Value t148196[] = {K_67374, P14_67391, get(T4_67376, NM(240), SITE(99969)), ({ Value t148197 = get(i_67375, NM(106), SITE(99970)); add(t148197, Value((e_67390 * 3.0))); }), made(SHAPE(1747), {Value((2.1 + (0.7 * num(({ const Value t148198 = T4_67376; ({ const Value t148199[] = {Value((50.0 + e_67390))}; invoke(t148198, NM(126), SITE(99971), t148199, uint32_t(1)); }); }))))), (less(({ const Value t148200 = T4_67376; ({ const Value t148201[] = {Value((60.0 + e_67390))}; invoke(t148200, NM(126), SITE(99972), t148201, uint32_t(1)); }); }), Value(0.6), 0) ? wall4_67379 : ({ 0.0; undefined; })), lit6_67378})}; call(G.rondavel_6241, undefined, t148196, uint32_t(5)); });
 }
}
} }
Value Q2_67382 = ({ const Value t148202[] = {K_67374, i_67375, T4_67376, Value((f10958(0.0, n3_67377, T4_67376) - 6.0))}; call(G.at5_2181, undefined, t148202, uint32_t(4)); });
if (less(({ const Value t148203 = T4_67376; ({ const Value t148204[] = {Value(3.0)}; invoke(t148203, NM(126), SITE(99973), t148204, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2602(K_67374, Q2_67382, get(T4_67376, NM(240), SITE(99974)), 0.0, MISSING);
} else {
(void)({ double t148206 = (num(({ Value t148205 = get(i_67375, NM(77), SITE(99975)); add(t148205, Value(f10958(0.0, n3_67377, T4_67376))); })) - 7.0); Value t148207 = get(i_67375, NM(108), SITE(99976)); Value t148208 = get(i_67375, NM(106), SITE(99977)); f2608(K_67374, TX(7991), Value(t148206), t148207, Value(7.0), t148208, get(T4_67376, NM(240), SITE(99978)), undefined, undefined); });
}
Value W8_67383 = ({ const Value t148209[] = {K_67374, i_67375, T4_67376, Value((f10958(1.0, n3_67377, T4_67376) - 3.6))}; call(G.at5_2181, undefined, t148209, uint32_t(4)); });
(void)({ const Value t148210[] = {K_67374, ({ const Value t148211[] = {K_67374, get(i_67375, NM(106), SITE(99979)), Value(0.0)}; call(G.day10_2144, undefined, t148211, uint32_t(3)); }), Value(function(w10959, "", 0, {W8_67383, T4_67376, i_67375}, 2))}; call(G.show_2146, undefined, t148210, uint32_t(3)); });
Value nite_67384 = ({ const Value t148212[] = {K_67374, get(i_67375, NM(106), SITE(99980))}; call(G.lamp4_2145, undefined, t148212, uint32_t(2)); });
(void)({ const Value t148213[] = {K_67374, nite_67384, Value(function(w10960, "", 0, {K_67374, i_67375, T4_67376, Value(n3_67377)}, 2))}; call(G.show_2146, undefined, t148213, uint32_t(3)); });
(void)({ const Value t148214[] = {K_67374, Value((1.0 - num(nite_67384))), Value(function(w10961, "", 0, {K_67374, i_67375, Value(n3_67377), T4_67376}, 2))}; call(G.show_2146, undefined, t148214, uint32_t(3)); });
return undefined;
}
// function 71061
Value w10971(const Call& c) { (void)c;     Value a2_67430 = c[0]; 
return listed({listed({Value((num(a2_67430) * 0.6)), Value(8.0)}), listed({Value((num(a2_67430) * 1.15)), Value(3.2)})});
}
// banana 73087
Value w11181(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151098[] = {Value(6.0), ({ const Value t151099[] = {G.banana2_2259}; call(G.mid3_2266, undefined, t151099, uint32_t(1)); })}; call(G.set6_2249, undefined, t151098, uint32_t(2)); });
}
// karaoke 74349
Value w11237(const Call& c) { Globals& G = *now_; (void)c;     Value K_68870 = c[0]; Value i_68871 = c[1]; Value T4_68872 = c[2]; 
const Value t152559 = T4_68872; needObject(t152559); Value r_68873 = get(t152559, NM(126), SITE(102767)); Value P14_68874 = ({ const Value t152560[] = {K_68870, i_68871, T4_68872, Value(12.0)}; call(G.street2_2290, undefined, t152560, uint32_t(4)); }); Value mat5_68875 = ({ const Value t152561[] = {K_68870}; call(G.near6_2238, undefined, t152561, uint32_t(1)); }); const Value t152562 = K_68870; needObject(t152562); Value c2_68876 = get(t152562, NM(128), SITE(102768)); Value L3_68877 = get(t152562, NM(171), SITE(102769)); double a0_68878 = (num(get(K_68870, NM(123), SITE(102770))) * 1.4);
(void)({ const double t152563 = 0.9; set(c2_68876, NM(162), Value(t152563), SITE(102771)); t152563; });
(void)({ const Value t152564 = P14_68874; ({ const Value t152565[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t152566[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_68875, undefined, t152566, uint32_t(1)); })}; invoke(t152564, NM(82), SITE(102772), t152565, uint32_t(5)); }); });
{ double y_68879 = 0.0;
for (; (y_68879 < 4.0); (y_68879 = (y_68879 + 1.0))) {
{ double e_68880 = 0.0;
for (; (e_68880 < 5.0); (e_68880 = (e_68880 + 1.0))) {
{
Value q2_68881 = ({ Value t152571 = G.NEON3_2236; element(t152571, ({ Value t152570 = G.COLS3_2237; element(t152570, Jmod((({ double t152569 = e_68880; (t152569 + y_68879); }) + std::floor(a0_68878)), 7.0)); })); });
(void)({ const Value t152572 = P14_68874; ({ const Value t152573[] = {Value(((-6.2) + (e_68880 * 2.6))), Value((3.8 + (y_68879 * 2.7))), Value(2.0), Value(1.8), ({ const Value t152574 = K_68870; ({ const Value t152575[] = {({ const Value t152576 = K_68870; ({ const Value t152577[] = {({ const Value t152578 = L3_68877; ({ const Value t152579[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t152578, NM(267), SITE(102773), t152579, uint32_t(1)); }); }), q2_68881, Value(({ double t152582 = (0.35 + (0.5 * num(({ const Value t152580[] = {Value(e_68880), Value(y_68879), Value(std::floor(a0_68878))}; call(G.hash_226, undefined, t152580, uint32_t(3)); })))); (t152582 * num(({ const Value t152581[] = {get(L3_68877, NM(203), SITE(102774)), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t152581, uint32_t(3)); }))); }))}; invoke(t152576, NM(234), SITE(102775), t152577, uint32_t(3)); }); })}; invoke(t152574, NM(233), SITE(102776), t152575, uint32_t(1)); }); }), Value(false)}; invoke(t152572, NM(82), SITE(102777), t152573, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t152583 = P14_68874; ({ const Value t152584[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t152585 = K_68870; ({ const Value t152586[] = {({ const Value t152587 = K_68870; ({ const Value t152588[] = {({ const Value t152589 = L3_68877; ({ const Value t152590[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t152589, NM(267), SITE(102778), t152590, uint32_t(1)); }); }), get(G.NEON3_2236, NM(808), SITE(102779)), Value((0.5 * num(get(L3_68877, NM(203), SITE(102780)))))}; invoke(t152587, NM(234), SITE(102781), t152588, uint32_t(3)); }); })}; invoke(t152585, NM(233), SITE(102782), t152586, uint32_t(1)); }); })}; invoke(t152583, NM(82), SITE(102783), t152584, uint32_t(5)); }); });
(void)({ const Value t152591 = P14_68874; ({ const Value t152592[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t152593[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_68875, undefined, t152593, uint32_t(1)); }), Value(0.9)}; invoke(t152591, NM(246), SITE(102784), t152592, uint32_t(3)); }); });
for (Walk t152594(listed({Value((-1.0)), Value(1.0)})); t152594.next();) { Value d_68882 = t152594.now();
(void)({ const Value t152595 = P14_68874; ({ const Value t152596[] = {Value(((num(d_68882) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t152597 = K_68870; ({ const Value t152598[] = {({ const Value t152599 = K_68870; ({ const Value t152600[] = {({ const Value t152601 = L3_68877; ({ const Value t152602[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t152601, NM(267), SITE(102785), t152602, uint32_t(1)); }); }), G.WARM12_2232, Value((0.6 * num(get(L3_68877, NM(203), SITE(102786)))))}; invoke(t152599, NM(234), SITE(102787), t152600, uint32_t(3)); }); })}; invoke(t152597, NM(233), SITE(102788), t152598, uint32_t(1)); }); })}; invoke(t152595, NM(82), SITE(102789), t152596, uint32_t(5)); }); });
}
(void)({ const Value t152603 = P14_68874; ({ const Value t152604[] = {({ const Value t152605 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t152606[] = {Value(function(w11238, "", 1, {}, 2))}; invoke(t152605, NM(16), SITE(102790), t152606, uint32_t(1)); }); }), ({ const Value t152607[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_68875, undefined, t152607, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T4_68872, NM(235), SITE(102791))))))}; invoke(t152603, NM(246), SITE(102792), t152604, uint32_t(3)); }); });
(void)({ const Value t152608[] = {K_68870, P14_68874, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_2236, NM(3023), SITE(102793)), Value(1.6)}; call(G.tube4_2243, undefined, t152608, uint32_t(5)); });
(void)({ const Value t152609[] = {K_68870, P14_68874, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_2236, NM(1538), SITE(102794)), Value(1.4)}; call(G.tube4_2243, undefined, t152609, uint32_t(5)); });
(void)({ const Value t152610 = P14_68874; ({ const Value t152611[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t152612[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_68875, undefined, t152612, uint32_t(1)); })}; invoke(t152610, NM(82), SITE(102795), t152611, uint32_t(5)); }); });
(void)({ const Value t152613[] = {K_68870, P14_68874, TX(8039), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_2236, NM(808), SITE(102796)), Value(1.0)}; call(G.neonText2_2244, undefined, t152613, uint32_t(8)); });
(void)({ const Value t152614[] = {K_68870, ({ const Value t152615 = P14_68874; ({ const Value t152616[] = {Value(0.0)}; invoke(t152615, NM(83), SITE(102797), t152616, uint32_t(1)); }); }), ({ const Value t152617 = P14_68874; ({ const Value t152618[] = {Value(9.0)}; invoke(t152617, NM(241), SITE(102798), t152618, uint32_t(1)); }); }), Value((16.0 * num(get(T4_68872, NM(235), SITE(102799))))), get(G.NEON3_2236, NM(3023), SITE(102800)), Value((0.3 * num(get(L3_68877, NM(203), SITE(102801)))))}; call(G.glow2_2242, undefined, t152614, uint32_t(6)); });
{ double e_68884 = 0.0;
for (; (e_68884 < 6.0); (e_68884 = (e_68884 + 1.0))) {
(void)({ const Value t152620 = K_68870; ({ const Value t152621[] = {made(SHAPE(1771), {TX(1160), Value(({ double t152623 = ({ double t152622 = (num(get(i_68871, NM(77), SITE(102802))) - 9.0); (t152622 + (e_68884 * 1.1)); }); (t152623 - ((e_68884 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t152624 = listed({TX(7980), TX(7984), TX(8040), TX(8041), TX(8042), TX(8043)}); element(t152624, e_68884); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_68871, NM(108), SITE(102803))) - 2.0)), (truthy(get(({ const Value t152625 = get(K_68870, NM(119), SITE(102806)); ({ const Value t152626[] = {get(i_68871, NM(77), SITE(102807)), Value(12.0)}; invoke(t152625, NM(53), SITE(102808), t152626, uint32_t(2)); }); }), NM(99), SITE(102809))) ? get(get(K_68870, NM(119), SITE(102804)), NM(40), SITE(102805)) : Value(function(w11239, "", 1, {K_68870, i_68871}, 2)))}; invoke(t152620, NM(1476), SITE(102810), t152621, uint32_t(3)); }); });
} }
(void)({ r_68873; undefined; });
return undefined;
}
// shop 75296
Value w11301(const Call& c) { Globals& G = *now_; (void)c;     Value K_69419 = c[0]; Value i_69420 = c[1]; Value B12_69421 = c[2]; Value T4_69422 = c[3]; 
Value P14_69423 = ({ const Value t154146[] = {K_69419, ({ const Value t154147 = B12_69421; ({ const Value t154148[] = {Value(0.0)}; invoke(t154147, NM(83), SITE(103882), t154148, uint32_t(1)); }); }), ({ const Value t154149 = B12_69421; ({ const Value t154150[] = {Value(0.0)}; invoke(t154149, NM(241), SITE(103883), t154150, uint32_t(1)); }); }), get(B12_69421, NM(235), SITE(103884)), get(T4_69422, NM(239), SITE(103885))}; call(G.pen5_2241, undefined, t154146, uint32_t(5)); }); Value r_69424 = Value(function(w11302, "r", 1, {i_69420}, 2)); Value mat5_69425 = Value(function(w11303, "mat5", 1, {K_69419, T4_69422}, 2)); Value acc_69426 = ({ const Value t154151 = K_69419; ({ const Value t154152[] = {({ const Value t154153 = T4_69422; ({ const Value t154154[] = {get(T4_69422, NM(867), SITE(103886))}; invoke(t154153, NM(633), SITE(103887), t154154, uint32_t(1)); }); })}; invoke(t154151, NM(233), SITE(103888), t154152, uint32_t(1)); }); }); const Value t154155 = K_69419; needObject(t154155); Value c2_69427 = get(t154155, NM(128), SITE(103889)); Value L3_69428 = get(t154155, NM(171), SITE(103890));
(void)({ const double t154156 = 1.0; set(c2_69427, NM(162), Value(t154156), SITE(103891)); t154156; });
(void)({ const Value t154157 = P14_69423; ({ const Value t154158[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f11303(listed({Value(222.0), Value(214.0), Value(190.0)}), K_69419, T4_69422)}; invoke(t154157, NM(82), SITE(103892), t154158, uint32_t(5)); }); });
(void)({ const Value t154159 = P14_69423; ({ const Value t154160[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f11303(listed({Value(170.0), Value(172.0), Value(168.0)}), K_69419, T4_69422)}; invoke(t154159, NM(245), SITE(103893), t154160, uint32_t(2)); }); });
(void)({ const Value t154161 = P14_69423; ({ const Value t154162[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_69426}; invoke(t154161, NM(82), SITE(103894), t154162, uint32_t(5)); }); });
(void)({ const Value t154163 = P14_69423; ({ const Value t154164[] = {({ const Value t154165 = get(i_69420, NM(64), SITE(103895)); truthy(t154165) ? t154165 : TX(8081); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t154166 = get(i_69420, NM(64), SITE(103896)); truthy(t154166) ? t154166 : TX(8081); }), SITE(103897)))))), ({ const Value t154167 = K_69419; ({ const Value t154168[] = {G.WHITE12_2231, Value(0.95)}; invoke(t154167, NM(233), SITE(103898), t154168, uint32_t(2)); }); })}; invoke(t154163, NM(37), SITE(103899), t154164, uint32_t(5)); }); });
(void)({ const Value t154169 = T4_69422; ({ const Value t154170[] = {B12_69421}; invoke(t154169, NM(419), SITE(103900), t154170, uint32_t(1)); }); });
{ double e_69432 = 0.0;
for (; (e_69432 < 3.0); (e_69432 = (e_69432 + 1.0))) {
{ double q2_69433 = 0.0;
for (; ({ double t154173 = q2_69433; (t154173 < (4.0 - e_69432)); }); (q2_69433 = (q2_69433 + 1.0))) {
(void)({ const Value t154174 = P14_69423; ({ const Value t154175[] = {Value(({ double t154176 = ((-6.3) + (q2_69433 * 0.42)); (t154176 + (e_69432 * 0.21)); })), Value((e_69432 * 0.32)), Value(0.38), Value(0.3), f11303(({ Value t154178 = G.FRUIT3_2294; element(t154178, Jmod(({ double t154177 = q2_69433; (t154177 + e_69432); }), 5.0)); }), K_69419, T4_69422), Value(true)}; invoke(t154174, NM(82), SITE(103901), t154175, uint32_t(6)); }); });
} }
} }
Value pot_69429 = get(({ const Value t154179[] = {Value(3.0)}; call(G.areca_2258, undefined, t154179, uint32_t(1)); }), NM(208), SITE(103902));
for (Walk t154180(listed({Value((-8.6)), Value(9.2)})); t154180.next();) { Value a2_69434 = t154180.now();
{
(void)({ const Value t154181 = P14_69423; ({ const Value t154182[] = {Value((num(a2_69434) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f11303(listed({Value(176.0), Value(108.0), Value(76.0)}), K_69419, T4_69422)}; invoke(t154181, NM(82), SITE(103903), t154182, uint32_t(5)); }); });
for (Walk t154183(pot_69429); t154183.next();) { Value g_69435 = t154183.now();
(void)({ const Value t154184 = P14_69423; ({ const Value t154185[] = {({ const Value t154186 = g_69435; ({ const Value t154187[] = {Value(function(w11304, "", 1, {a2_69434}, 2))}; invoke(t154186, NM(16), SITE(103904), t154187, uint32_t(1)); }); }), f11303(listed({Value(99.0), Value(119.0), Value(74.0)}), K_69419, T4_69422), Value(false)}; invoke(t154184, NM(245), SITE(103905), t154185, uint32_t(3)); }); });
}
}
}
(void)({ const Value t154188 = G.littles6_2300; ({ const Value t154189[] = {K_69419, made(SHAPE(1783), {get(i_69420, NM(106), SITE(103906)), add(get(i_69420, NM(77), SITE(103907)), Value(11.4)), Value(45.0)}), made(SHAPE(1784), {({ const Value t154190 = P14_69423; ({ const Value t154191[] = {Value(11.4)}; invoke(t154190, NM(83), SITE(103908), t154191, uint32_t(1)); }); }), ({ const Value t154192 = P14_69423; ({ const Value t154193[] = {Value(0.0)}; invoke(t154192, NM(241), SITE(103909), t154193, uint32_t(1)); }); }), get(B12_69421, NM(235), SITE(103910)), get(T4_69422, NM(239), SITE(103911)), mat5_69425, Value(function(w11305, "shade", 0, {}, 0)), r_69424})}; invoke(t154188, NM(3024), SITE(103912), t154189, uint32_t(3)); }); });
if (less(f11302(Value(4.0), i_69420), Value(0.8), 0)) {
{ double e_69438 = 0.0;
for (; (e_69438 < 3.0); (e_69438 = (e_69438 + 1.0))) {
(void)({ const Value t154195[] = {P14_69423, Value(((-3.0) + (e_69438 * 0.6))), f11303(listed({Value(190.0), Value(58.0), Value(48.0)}), K_69419, T4_69422)}; call(G.stool_2297, undefined, t154195, uint32_t(3)); });
} }
}
if (less(get(L3_69428, NM(203), SITE(103913)), Value(0.01), 1)) {
(void)({ const Value t154196[] = {K_69419, P14_69423, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t154198 = G.NEON3_2236; element(t154198, ({ Value t154197 = listed({TX(43), TX(45), TX(2066)}); element(t154197, Jmod(num(get(i_69420, NM(106), SITE(103914))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2243, undefined, t154196, uint32_t(5)); });
}
return undefined;
}
// boma 77927
Value w11471(const Call& c) { Globals& G = *now_; (void)c;     Value K_70660 = c[0]; Value i_70661 = c[1]; Value T4_70662 = c[2]; 
const Value t157631 = T4_70662; needObject(t157631); Value r_70663 = get(t157631, NM(126), SITE(105930)); Value P14_70664 = ({ const Value t157632[] = {K_70660, T4_70662}; call(G.P02_2350, undefined, t157632, uint32_t(2)); }); Value mud_70665 = ({ const Value t157633 = T4_70662; ({ const Value t157634[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t157633, NM(240), SITE(105931), t157634, uint32_t(1)); }); });
{ double e_70668 = 0.0;
for (; (e_70668 < 5.0); (e_70668 = (e_70668 + 1.0))) {
{
double a2_70669 = ({ double t157637 = ((-24.0) + (e_70668 * 11.0)); (t157637 + (2.0 * num(({ const Value t157636[] = {Value(e_70668)}; call(r_70663, undefined, t157636, uint32_t(1)); })))); });
(void)({ const Value t157638 = P14_70664; ({ const Value t157639[] = {listed({listed({Value(a2_70669), Value(0.0)}), listed({Value(a2_70669), Value(1.2), Value((a2_70669 + 0.8)), Value(1.5)}), listed({Value((a2_70669 + 3.0)), Value(1.9), Value((a2_70669 + 5.6)), Value(1.5)}), listed({Value((a2_70669 + 6.4)), Value(1.2), Value((a2_70669 + 6.4)), Value(0.0)})}), mud_70665}; invoke(t157638, NM(481), SITE(105932), t157639, uint32_t(2)); }); });
(void)({ const Value t157640 = P14_70664; ({ const Value t157641[] = {listed({listed({Value((a2_70669 + 2.4)), Value(0.0)}), listed({Value((a2_70669 + 2.4)), Value(1.1)}), listed({Value((a2_70669 + 3.2)), Value(1.1)}), listed({Value((a2_70669 + 3.2)), Value(0.0)})}), ({ const Value t157642[] = {K_70660, Value(0.6)}; call(G.shade6_2352, undefined, t157642, uint32_t(2)); })}; invoke(t157640, NM(245), SITE(105933), t157641, uint32_t(2)); }); });
if (less(get(T4_70662, NM(235), SITE(105934)), Value(3.0), 1)) {
(void)({ const Value t157643 = P14_70664; ({ const Value t157644[] = {listed({listed({listed({Value((a2_70669 + 0.4)), Value(0.7)}), listed({Value((a2_70669 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_70669 + 1.0)), Value(1.2)}), listed({Value((a2_70669 + 5.6)), Value(1.2)})})}), ({ const Value t157645[] = {K_70660, Value(0.12)}; call(G.shade6_2352, undefined, t157645, uint32_t(2)); }), Value(0.7)}; invoke(t157643, NM(246), SITE(105935), t157644, uint32_t(3)); }); });
}
}
} }
Value d_70666 = ({ const Value t157646[] = {K_70660, get(i_70661, NM(106), SITE(105936))}; call(G.day10_2144, undefined, t157646, uint32_t(2)); }); Value l_70667 = Value(array());
{ double e_70670 = 0.0;
for (; (e_70670 < 5.0); (e_70670 = (e_70670 + 1.0))) {
(void)({ const Value t157648 = K_70660; ({ const Value t157649[] = {((e_70670 == 3.0) ? TX(696) : TX(1156)), Value(({ double t157650 = (num(get(i_70661, NM(77), SITE(105937))) - 14.0); (t157650 + (e_70670 * 6.4)); })), Value((num(get(i_70661, NM(108), SITE(105938))) - 1.0)), made(SHAPE(1790), {Value((truthy(double(i32(e_70670) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_70670) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t157651 = get(K_70660, NM(123), SITE(105939)); add(t157651, Value(e_70670)); }), TX(7427), Value(double(i32(e_70670) & i32(3.0)))})}; invoke(t157648, NM(946), SITE(105940), t157649, uint32_t(4)); }); });
} }
{ double e_70671 = 0.0;
for (; (e_70671 < 40.0); (e_70671 = (e_70671 + 1.0))) {
{
double a2_70672 = ((-31.0) + (e_70671 * 1.6));
(void)({ const Value t157653 = l_70667; ({ const Value t157654[] = {listed({listed({Value(a2_70672), Value(0.0)}), listed({Value((a2_70672 + (1.3 * (num(({ const Value t157655[] = {get(i_70661, NM(106), SITE(105941)), Value(e_70671)}; call(G.hash_226, undefined, t157655, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t157656[] = {Value(e_70671), get(i_70661, NM(106), SITE(105942))}; call(G.hash_226, undefined, t157656, uint32_t(2)); })))))})}), listed({listed({Value((a2_70672 + 0.6)), Value(0.0)}), listed({Value((a2_70672 - 0.5)), Value(0.9)})})}; invoke(t157653, NM(2), SITE(105943), t157654, uint32_t(2)); }); });
}
} }
(void)({ const Value t157657 = P14_70664; ({ const Value t157658[] = {l_70667, ({ const Value t157659 = T4_70662; ({ const Value t157660[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t157659, NM(240), SITE(105944), t157660, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70662, NM(235), SITE(105945))))))}; invoke(t157657, NM(246), SITE(105946), t157658, uint32_t(3)); }); });
(void)({ const Value t157661[] = {K_70660, d_70666, Value(function(w11472, "", 0, {K_70660, i_70661}, 2))}; call(G.show_2146, undefined, t157661, uint32_t(3)); });
if (less(get(get(K_70660, NM(171), SITE(105947)), NM(203), SITE(105948)), Value(0.01), 1)) {
(void)({ const Value t157662[] = {K_70660, Value((1.0 - num(d_70666))), Value(function(w11473, "", 0, {K_70660, P14_70664}, 2))}; call(G.show_2146, undefined, t157662, uint32_t(3)); });
}
return undefined;
}
// function 78647
Value w11548(const Call& c) { Globals& G = *now_; (void)c;   const Value b_71197 = c.fn->held_()[0]; const Value t_71198 = c.fn->held_()[1];  Value q2_71199 = c[0]; Value i_71200 = c[1]; 
return ({ const Value t159259[] = {q2_71199, element(b_71197, i_71200), t_71198}; call(G.mix3_223, undefined, t159259, uint32_t(3)); });
}
// function 80296
Value w11668(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71516 = c.fn->held_()[0]; const Value sd_71518 = c.fn->held_()[1];  Value i_71524 = c[0]; Value X_71525 = c[1]; Value m3_71526 = c[2]; 
if ((!truthy(({ const Value t159893[] = {K_71516, X_71525, Value(40.0)}; call(G.isTown_2425, undefined, t159893, uint32_t(3)); })) || !truthy(({ const Value t159894[] = {K_71516, add(X_71525, Value(2.6)), Value(2.4)}; call(G.room3_2428, undefined, t159894, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t159905 = ({ const Value t159895[] = {K_71516, ({ const Value t159896 = K_71516; ({ const Value t159897[] = {X_71525, Value(60.0)}; invoke(t159896, NM(296), SITE(107266), t159897, uint32_t(2)); }); }), add(({ const Value t159898 = K_71516; ({ const Value t159899[] = {({ const Value t159900 = get(K_71516, NM(119), SITE(107267)); ({ const Value t159901[] = {add(X_71525, Value(2.6))}; invoke(t159900, NM(40), SITE(107268), t159901, uint32_t(1)); }); }), Value(60.0)}; invoke(t159898, NM(297), SITE(107269), t159899, uint32_t(2)); }); }), Value(2.0)), m3_71526, ({ const Value t159902 = K_71516; ({ const Value t159903[] = {get(K_71516, NM(48), SITE(107270)), Value(0.7)}; invoke(t159902, NM(233), SITE(107271), t159903, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t159895, uint32_t(5)); }); Value t159906 = Value(function(w11669, "", 1, {sd_71518, i_71524}, 2)); f2778(K_71516, t159905, t159906, ({ const Value t159904[] = {K_71516}; call(G.near6_2238, undefined, t159904, uint32_t(1)); }), i_71524, 5.2, X_71525); });
return undefined;
}
// tapthe 80397
Value w11679(const Call& c) { Globals& G = *now_; (void)c;     Value K_71590 = c[0]; Value i_71591 = c[1]; Value T4_71592 = c[2]; 
Value P14_71593 = ({ const Value t160116[] = {K_71590, T4_71592, i_71591}; call(G.P03_2436, undefined, t160116, uint32_t(3)); }); Value mat5_71594 = ({ const Value t160117[] = {K_71590}; call(G.near6_2238, undefined, t160117, uint32_t(1)); }); const Value t160118 = K_71590; needObject(t160118); Value L3_71595 = get(t160118, NM(171), SITE(107386)); Value sd_71596 = get(i_71591, NM(106), SITE(107387)); Value wall4_71597 = ({ const Value t160119[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_71594, undefined, t160119, uint32_t(1)); }); double W8_71598 = 46.0; double F6_71599 = 3.2;
(void)({ const Value t160120 = P14_71593; ({ const Value t160121[] = {Value(((-W8_71598) / 2.0)), Value(0.0), Value(W8_71598), Value(((F6_71599 * 5.0) + 1.0)), wall4_71597}; invoke(t160120, NM(82), SITE(107388), t160121, uint32_t(5)); }); });
(void)({ const Value t160122 = P14_71593; ({ const Value t160123[] = {Value((((-W8_71598) / 2.0) - 0.3)), Value(((F6_71599 * 5.0) + 0.8)), Value((W8_71598 + 0.6)), Value(0.5), ({ const Value t160124[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_71594, undefined, t160124, uint32_t(1)); })}; invoke(t160122, NM(82), SITE(107389), t160123, uint32_t(5)); }); });
for (Walk t160125(listed({Value((-8.0)), Value(8.0)})); t160125.next();) { Value a2_71600 = t160125.now();
{
(void)({ const Value t160126 = P14_71593; ({ const Value t160127[] = {Value((num(a2_71600) - 1.6)), Value(0.0), Value(3.2), Value(((F6_71599 * 5.0) + 3.0)), ({ const Value t160128[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_71594, undefined, t160128, uint32_t(1)); })}; invoke(t160126, NM(82), SITE(107390), t160127, uint32_t(5)); }); });
{ double f3_71601 = 0.0;
for (; (f3_71601 < 4.0); (f3_71601 = (f3_71601 + 1.0))) {
(void)({ const Value t160130 = P14_71593; ({ const Value t160131[] = {Value((num(a2_71600) - 0.8)), Value((3.4 + (f3_71601 * F6_71599))), Value(1.6), Value(1.5), ({ const Value t160132 = K_71590; ({ const Value t160133[] = {({ const Value t160134 = K_71590; ({ const Value t160135[] = {({ const Value t160136 = L3_71595; ({ const Value t160137[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t160136, NM(267), SITE(107391), t160137, uint32_t(1)); }); }), G.WARM11_2200, Value((0.5 * num(get(L3_71595, NM(203), SITE(107392)))))}; invoke(t160134, NM(234), SITE(107393), t160135, uint32_t(3)); }); })}; invoke(t160132, NM(233), SITE(107394), t160133, uint32_t(1)); }); })}; invoke(t160130, NM(82), SITE(107395), t160131, uint32_t(5)); }); });
} }
(void)({ const Value t160138 = P14_71593; ({ const Value t160139[] = {Value((num(a2_71600) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t160140 = K_71590; ({ const Value t160141[] = {G.BLACK10_2202, Value(0.5)}; invoke(t160140, NM(233), SITE(107396), t160141, uint32_t(2)); }); })}; invoke(t160138, NM(82), SITE(107397), t160139, uint32_t(5)); }); });
}
}
{ Box* f3_71602 = box(Value(1.0));
for (bool t160142 = false;; t160142 = true) { if (t160142) { f3_71602 = box(f3_71602->v); (f3_71602->v = Value((num(f3_71602->v) + 1.0)));
 } if (!less(f3_71602->v, Value(5.0), 0)) break;
{ Box* e_71603 = box(Value(0.0));
for (bool t160143 = false;; t160143 = true) { if (t160143) { e_71603 = box(e_71603->v); (e_71603->v = Value((num(e_71603->v) + 1.0)));
 } if (!less(e_71603->v, Value(11.0), 0)) break;
{
double x_71604 = ((((-W8_71598) / 2.0) + 0.6) + (num(e_71603->v) * 4.12)); double y_71606 = (num(f3_71602->v) * F6_71599);
if ((std::fabs((std::fabs((x_71604 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t160144 = P14_71593; ({ const Value t160145[] = {Value(x_71604), Value((y_71606 + 0.4)), Value(3.4), Value(2.2), ({ const Value t160146[] = {K_71590, f11680(1.0, sd_71596, f3_71602, e_71603)}; call(G.pane3_2240, undefined, t160146, uint32_t(2)); })}; invoke(t160144, NM(82), SITE(107398), t160145, uint32_t(5)); }); });
if (less(f11680(2.0, sd_71596, f3_71602, e_71603), Value(0.62), 0)) {
{
double o_71608 = (0.25 + (0.5 * num(f11680(3.0, sd_71596, f3_71602, e_71603))));
(void)({ const Value t160147 = P14_71593; ({ const Value t160148[] = {Value((x_71604 - 0.2)), Value((y_71606 - 0.15)), Value(3.8), Value(0.22), ({ const Value t160149[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_71594, undefined, t160149, uint32_t(1)); })}; invoke(t160147, NM(82), SITE(107399), t160148, uint32_t(5)); }); });
(void)({ const Value t160150 = P14_71593; ({ const Value t160151[] = {({ Arr* t160152 = array(3); t160152->push(listed({listed({Value((x_71604 - 0.2)), Value(y_71606)}), listed({Value((x_71604 - 0.2)), Value((y_71606 + 2.2))}), listed({Value((x_71604 + 3.6)), Value((y_71606 + 2.2))}), listed({Value((x_71604 + 3.6)), Value(y_71606)})})); spread(t160152, ({ const Value t160153 = global(NM(154), SITE(107400)); ({ const Value t160154[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11681, "", 2, {Value(x_71604), Value(y_71606)}, 2))}; invoke(t160153, NM(100), SITE(107401), t160154, uint32_t(2)); }); })); t160152->push(listed({listed({Value((x_71604 - 0.2)), Value((y_71606 + 1.1))}), listed({Value((x_71604 + 3.6)), Value((y_71606 + 1.1))})})); Value{t160152}; }), ({ const Value t160155[] = {({ Value t160156 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t160156, double(i32((num(f11680(4.0, sd_71596, f3_71602, e_71603)) * 3.0)) | i32(0.0))); })}; call(mat5_71594, undefined, t160155, uint32_t(1)); }), Value(0.9)}; invoke(t160150, NM(246), SITE(107402), t160151, uint32_t(3)); }); });
(void)({ const Value t160157 = P14_71593; ({ const Value t160158[] = {listed({listed({Value((x_71604 - 0.5)), Value((y_71606 + 2.5))}), listed({Value((x_71604 - 0.3)), Value((y_71606 + 2.75))}), listed({Value((x_71604 + 3.7)), Value((y_71606 + 2.75))}), listed({Value((x_71604 + 3.9)), Value((y_71606 + 2.5))})}), ({ const Value t160159[] = {({ Value t160160 = G.TIN2_2279; element(t160160, double(i32((num(f11680(5.0, sd_71596, f3_71602, e_71603)) * 5.0)) | i32(0.0))); })}; call(mat5_71594, undefined, t160159, uint32_t(1)); })}; invoke(t160157, NM(245), SITE(107403), t160158, uint32_t(2)); }); });
(void)({ o_71608; undefined; });
}
}
if (less(f11680(6.0, sd_71596, f3_71602, e_71603), Value(0.5), 0)) {
(void)({ const Value t160161 = P14_71593; ({ const Value t160162[] = {({ const Value t160163[] = {({ Value t160164 = e_71603->v; add(t160164, Value((num(f3_71602->v) * 9.0))); }), Value(((x_71604 + 0.6) + (2.0 * num(f11680(7.0, sd_71596, f3_71602, e_71603))))), Value((y_71606 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t160163, uint32_t(7)); }), ({ const Value t160165[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_71594, undefined, t160165, uint32_t(1)); })}; invoke(t160161, NM(245), SITE(107404), t160162, uint32_t(2)); }); });
}
if (less(f11680(8.0, sd_71596, f3_71602, e_71603), Value(0.4), 0)) {
(void)({ Value t160167 = made(SHAPE(450), {K_71590, P14_71593, mat5_71594, Value(double(i32(num(({ Value t160166 = add(sd_71596, Value((num(e_71603->v) * 5.0))); add(t160166, f3_71602->v); }))) & i32(4095.0)))}); f2678(t160167, (x_71604 + 1.7), (y_71606 + 1.9), 2.4, 4.0, G.CLOTHS_2204, 0.7); });
}
}
} }
} }
{ Box* e_71611 = box(Value(0.0));
for (bool t160168 = false;; t160168 = true) { if (t160168) { e_71611 = box(e_71611->v); (e_71611->v = Value((num(e_71611->v) + 1.0)));
 } if (!less(e_71611->v, Value(11.0), 0)) break;
{
double x_71612 = ((((-W8_71598) / 2.0) + 0.5) + (num(e_71611->v) * 4.12));
if ((std::fabs((std::fabs((x_71612 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t160169 = P14_71593; ({ const Value t160170[] = {Value(x_71612), Value(0.1), Value(3.6), Value(2.5), ({ const Value t160171 = K_71590; ({ const Value t160172[] = {({ const Value t160173 = K_71590; ({ const Value t160174[] = {({ const Value t160175 = L3_71595; ({ const Value t160176[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t160175, NM(267), SITE(107405), t160176, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_71595, NM(203), SITE(107406)))))}; invoke(t160173, NM(234), SITE(107407), t160174, uint32_t(3)); }); })}; invoke(t160171, NM(233), SITE(107408), t160172, uint32_t(1)); }); })}; invoke(t160169, NM(82), SITE(107409), t160170, uint32_t(5)); }); });
{ double k_71615 = 0.0;
for (; (k_71615 < 4.0); (k_71615 = (k_71615 + 1.0))) {
(void)({ const Value t160178 = P14_71593; ({ const Value t160179[] = {Value(((x_71612 + 0.2) + (k_71615 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f11682(k_71615, sd_71596, e_71611))))), ({ const Value t160180[] = {({ Value t160182 = G.FRUITS_2415; element(t160182, Jmod(num(({ double t160181 = (k_71615 * 3.0); add(Value(t160181), e_71611->v); })), 7.0)); })}; call(mat5_71594, undefined, t160180, uint32_t(1)); }), Value(false)}; invoke(t160178, NM(82), SITE(107410), t160179, uint32_t(6)); }); });
} }
(void)({ const Value t160183 = P14_71593; ({ const Value t160184[] = {listed({listed({Value((x_71612 - 0.2)), Value(2.9)}), listed({Value((x_71612 - 0.4)), Value(2.3)}), listed({Value((x_71612 + 4.0)), Value(2.3)}), listed({Value((x_71612 + 3.8)), Value(2.9)})}), ({ const Value t160185[] = {({ Value t160186 = G.CLOTHS_2204; element(t160186, double(i32((num(f11682(9.0, sd_71596, e_71611)) * 10.0)) | i32(0.0))); })}; call(mat5_71594, undefined, t160185, uint32_t(1)); })}; invoke(t160183, NM(245), SITE(107411), t160184, uint32_t(2)); }); });
}
} }
{ double e_71616 = 0.0;
for (; (e_71616 < 4.0); (e_71616 = (e_71616 + 1.0))) {
{
double x_71617 = ((-18.0) + (e_71616 * 12.0));
(void)({ const Value t160188 = P14_71593; ({ const Value t160189[] = {Value(x_71617), Value(((F6_71599 * 5.0) + 2.4)), Value(0.75), ({ const Value t160190[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71594, undefined, t160190, uint32_t(1)); })}; invoke(t160188, NM(231), SITE(107412), t160189, uint32_t(4)); }); });
(void)({ const Value t160191 = P14_71593; ({ const Value t160192[] = {Value((x_71617 - 0.75)), Value(((F6_71599 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t160193[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71594, undefined, t160193, uint32_t(1)); })}; invoke(t160191, NM(82), SITE(107413), t160192, uint32_t(5)); }); });
}
} }
return undefined;
}
// bank 80593
Value w11708(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71705 = c[0]; Value X_71706 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t160279[] = {sd_71705, Value(1420.0), Value((num(X_71706) / 2600.0))}; call(G.noise_227, undefined, t160279, uint32_t(3)); })))));
}
// function 81805
Value w11775(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_71906 = c.fn->held_()[0];  Value _2_71907 = c[0]; Value e_71908 = c[1]; 
double a2_71909 = ((((num(e_71908) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_71910 = ({ double t160584 = (1.0 + ((0.13 * (num(({ const Value t160583[] = {s2_71906, e_71908, Value(21.0)}; call(G.hash_226, undefined, t160583, uint32_t(3)); })) - 0.5)) * 2.0)); (t160584 - (truthy(double(i32(num(e_71908)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_71909) * 1.12) * k_71910)), Value((0.92 + ((std::sin(a2_71909) * 1.08) * k_71910)))});
}
// boards 82823
Value w11852(const Call& c) { Globals& G = *now_; (void)c;     Value K_72576 = c[0]; Value q2_72577 = c[1]; Value T4_72578 = c[2]; 
Value P14_72579 = ({ const Value t162833[] = {K_72576, T4_72578}; call(G.small6_2480, undefined, t162833, uint32_t(2)); }); const Value t162834 = T4_72578; needObject(t162834); Value r_72580 = get(t162834, NM(126), SITE(108917));
{ double j_72581 = 0.0;
for (; (j_72581 < 7.0); (j_72581 = (j_72581 + 1.0))) {
{
double a2_72582 = ((-3.0) + (j_72581 * 0.85)); double h4_72583 = (2.0 + (0.7 * num(({ const Value t162836[] = {Value(j_72581)}; call(r_72580, undefined, t162836, uint32_t(1)); })))); double t_72584 = (0.18 * (num(({ const Value t162837[] = {Value((20.0 + j_72581))}; call(r_72580, undefined, t162837, uint32_t(1)); })) - 0.3));
(void)({ const Value t162838 = P14_72579; ({ const Value t162839[] = {listed({listed({Value((a2_72582 - 0.16)), Value(0.0)}), listed({Value(((a2_72582 - 0.34) + (t_72584 * 0.5))), Value((h4_72583 * 0.5)), Value((a2_72582 + t_72584)), Value(h4_72583)}), listed({Value(((a2_72582 + 0.34) + (t_72584 * 0.5))), Value((h4_72583 * 0.5)), Value((a2_72582 + 0.16)), Value(0.0)})}), ({ const Value t162840 = T4_72578; ({ const Value t162841[] = {({ Value t162844 = G.SHADE_2475; element(t162844, Jmod(({ double t162843 = j_72581; (t162843 + double(i32((num(({ const Value t162842[] = {Value(9.0)}; call(r_72580, undefined, t162842, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t162840, NM(161), SITE(108918), t162841, uint32_t(1)); }); })}; invoke(t162838, NM(481), SITE(108919), t162839, uint32_t(2)); }); });
(void)({ const Value t162845 = P14_72579; ({ const Value t162846[] = {listed({listed({listed({Value(a2_72582), Value(0.1)}), listed({Value((a2_72582 + t_72584)), Value((h4_72583 - 0.1))})})}), ({ const Value t162847 = K_72576; ({ const Value t162848[] = {G.WHITE15_2468, Value(0.55)}; invoke(t162847, NM(233), SITE(108920), t162848, uint32_t(2)); }); }), Value(0.8)}; invoke(t162845, NM(246), SITE(108921), t162846, uint32_t(3)); }); });
}
} }
(void)({ const Value t162849 = P14_72579; ({ const Value t162850[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t162851 = T4_72578; ({ const Value t162852[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t162851, NM(161), SITE(108922), t162852, uint32_t(1)); }); })}; invoke(t162849, NM(82), SITE(108923), t162850, uint32_t(5)); }); });
if (less(get(get(K_72576, NM(171), SITE(108924)), NM(203), SITE(108925)), Value(0.5), 0)) {
(void)({ const Value t162853[] = {K_72576, add(get(q2_72577, NM(77), SITE(108926)), Value(4.2)), get(q2_72577, NM(108), SITE(108927)), get(q2_72577, NM(110), SITE(108928)), made(SHAPE(551), {TX(61)})}; call(G.swim_2486, undefined, t162853, uint32_t(5)); });
}
return undefined;
}
// function 83554
Value w11918(const Call& c) { (void)c;   const Value g_73023 = c.fn->held_()[0];   
return call(g_73023, undefined, nullptr, uint32_t(0));
}
// dunes2 83794
Value w11946(const Call& c) { Globals& G = *now_; (void)c;     Value X_73147 = c[0]; Value z_73148 = c[1]; Value base10_73149 = c[2]; Value k_73150 = c[3]; Value sd_73151 = c[4]; Value w_73152 = c[5]; Value land_73153 = c[6]; 
(void)({ const Value t164384 = land_73153; ({ const Value t164385[] = {X_73147, Value(1000000000.0), Value(0.0)}; invoke(t164384, NM(342), SITE(109996), t164385, uint32_t(3)); }); });
Value shore5_73154 = ({ const Value t164386[] = {land_73153, X_73147, add(({ const Value t164387[] = {sd_73151, X_73147}; call(G.SHORE_2246, undefined, t164387, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_2556, undefined, t164386, uint32_t(4)); }); Value n3_73155 = ({ const Value t164388[] = {sd_73151, k_73150, X_73147, z_73148}; call(G.roll3_2554, undefined, t164388, uint32_t(4)); });
if (less(z_73148, shore5_73154, 0)) {
{
double top2_73156 = ({ double t164398 = ({ double t164396 = (({ Value t164391 = ({ const Value t164389[] = {z_73148, Value(58.0), Value(68.0)}; call(G.ease_225, undefined, t164389, uint32_t(3)); }); (num(t164391) * (1.0 - num(({ const Value t164390[] = {z_73148, Value(76.0), Value(92.0)}; call(G.ease_225, undefined, t164390, uint32_t(3)); })))); }) * 3.4); (t164396 * num(({ const Value t164392[] = {({ Value t164395 = ({ const Value t164393[] = {sd_73151, Value(1625.0), Value((num(X_73147) / 95.0))}; call(G.noise_227, undefined, t164393, uint32_t(3)); }); add(t164395, Value((0.4 * num(({ const Value t164394[] = {sd_73151, Value(1626.0), Value((num(X_73147) / 31.0))}; call(G.noise_227, undefined, t164394, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_225, undefined, t164392, uint32_t(3)); }))); }); (t164398 * (1.0 - (0.97 * num(({ const Value t164397[] = {w_73152, X_73147}; call(G.low5_2560, undefined, t164397, uint32_t(2)); }))))); });
return ({ Value t164403 = add(({ const Value t164399[] = {Value((num(base10_73149) - 0.5)), ({ const Value t164400[] = {Value(Jmax(2.2, (num(base10_73149) - 3.2))), Value(0.9), ({ const Value t164401[] = {z_73148, Value(66.0), shore5_73154}; call(G.ease_225, undefined, t164401, uint32_t(3)); })}; call(G.mix3_223, undefined, t164400, uint32_t(3)); }), ({ const Value t164402[] = {z_73148, Value(40.0), Value(58.0)}; call(G.ease_225, undefined, t164402, uint32_t(3)); })}; call(G.mix3_223, undefined, t164399, uint32_t(3)); }), Value(top2_73156)); add(t164403, Value((0.2 * num(n3_73155)))); });
}
}
return Value(((less(z_73148, Value(5000.0), 1) && less(({ const Value t164404[] = {sd_73151, add(k_73150, Value(200.0)), Value((num(X_73147) / 3400.0))}; call(G.noise_227, undefined, t164404, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_73148))) : (-8.0)));
}
// x 85650
double f12086(double u2_74143, double d_74138) { 
return (u2_74143 * d_74138);
}
// garrison 85735
Value w12094(const Call& c) { Globals& G = *now_; (void)c;     Value K_74194 = c[0]; Value q2_74195 = c[1]; Value T4_74196 = c[2]; 
double dir_74197 = (less(({ const Value t167691 = T4_74196; ({ const Value t167692[] = {Value(1.0)}; invoke(t167691, NM(126), SITE(111743), t167692, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167694 = listOf(({ const Value t167693[] = {K_74194, T4_74196, Value(0.9), Value(34.0)}; call(G.pace3_2586, undefined, t167693, uint32_t(4)); })); Value u_74198 = element(t167694, 0.0); Value a2_74199 = element(t167694, 1.0);
(void)({ const Value t167695[] = {K_74194, a2_74199, Value(function(w12095, "", 0, {q2_74195, Value(dir_74197), u_74198, K_74194, T4_74196}, 2))}; call(G.faded2_2587, undefined, t167695, uint32_t(3)); });
return undefined;
}
// launchcrowd 85776
Value w12101(const Call& c) { Globals& G = *now_; (void)c;     Value K_74231 = c[0]; Value q2_74232 = c[1]; Value T4_74233 = c[2]; 
Value P14_74234 = ({ const Value t167778[] = {K_74231, T4_74233}; call(G.S0_2585, undefined, t167778, uint32_t(2)); }); Value f3_74235 = get(T4_74233, NM(161), SITE(111792));
{ double e_74237 = 0.0;
for (; (e_74237 < 5.0); (e_74237 = (e_74237 + 1.0))) {
{
double a2_74238 = ((-4.5) + (e_74237 * 2.1));
(void)({ const Value t167780 = P14_74234; ({ const Value t167781[] = {listed({listed({listed({Value((a2_74238 - 0.3)), Value(0.0)}), listed({Value((a2_74238 + 0.2)), Value(0.5)}), listed({Value((a2_74238 - 0.3)), Value(0.5)}), listed({Value((a2_74238 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_74238 - 0.3)), Value(0.5)}), listed({Value((a2_74238 - 0.42)), Value(1.05)})})}), ({ const Value t167782[] = {({ Value t167784 = G.SHADE_2475; element(t167784, Jmod(double(i32(num(({ double t167783 = e_74237; add(Value(t167783), get(q2_74232, NM(110), SITE(111793))); }))) & i32(1023.0)), 6.0)); })}; call(f3_74235, undefined, t167782, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T4_74233, NM(235), SITE(111794))))))}; invoke(t167780, NM(246), SITE(111795), t167781, uint32_t(3)); }); });
(void)({ const Value t167785 = K_74231; ({ const Value t167786[] = {add(get(q2_74232, NM(77), SITE(111796)), Value(a2_74238)), get(q2_74232, NM(108), SITE(111797)), ({ Obj* t167787 = object(6); copyInto(t167787, ({ const Value t167788 = K_74231; ({ const Value t167789[] = {({ Value t167790 = get(q2_74232, NM(110), SITE(111798)); add(t167790, Value(e_74237)); })}; invoke(t167788, NM(353), SITE(111799), t167789, uint32_t(1)); }); })); t167787->put(NM(113), ((e_74237 == 2.0) ? TX(61) : TX(866))); t167787->put(NM(538), TX(1044)); t167787->put(NM(114), Value(1.0)); t167787->put(NM(57), ((e_74237 == 2.0) ? TX(624) : ((e_74237 == 3.0) ? TX(623) : ({ 0.0; undefined; })))); t167787->put(NM(135), Value(((e_74237 == 4.0) ? 0.7 : 1.0))); Value{t167787}; })}; invoke(t167785, NM(125), SITE(111800), t167786, uint32_t(3)); }); });
}
} }
(void)({ const Value t167791 = P14_74234; ({ const Value t167792[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t167793[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_74235, undefined, t167793, uint32_t(1)); })}; invoke(t167791, NM(82), SITE(111801), t167792, uint32_t(5)); }); });
(void)({ const Value t167794 = P14_74234; ({ const Value t167795[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t167796[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_74235, undefined, t167796, uint32_t(1)); }), Value(1.2)}; invoke(t167794, NM(246), SITE(111802), t167795, uint32_t(3)); }); });
(void)({ const Value t167797 = P14_74234; ({ const Value t167798[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t167799[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_74235, undefined, t167799, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T4_74233, NM(235), SITE(111803))))))}; invoke(t167797, NM(246), SITE(111804), t167798, uint32_t(3)); }); });
(void)({ const Value t167800 = P14_74234; ({ const Value t167801[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t167802[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_74235, undefined, t167802, uint32_t(1)); }), Value(1.3)}; invoke(t167800, NM(246), SITE(111805), t167801, uint32_t(3)); }); });
double s2_74236 = (0.1 * std::sin((num(get(K_74231, NM(123), SITE(111806))) * 2.6)));
(void)({ const Value t167803 = P14_74234; ({ const Value t167804[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_74236))}), listed({Value((-5.0)), Value((2.0 + s2_74236))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t167805[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_74235, undefined, t167805, uint32_t(1)); })}; invoke(t167803, NM(245), SITE(111807), t167804, uint32_t(2)); }); });
return undefined;
}
// function 87476
Value w12233(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74615 = c[0]; const Value t168476 = c[1]; needObject(t168476); Value put6_74616 = get(t168476, NM(448), SITE(112270)); Value seed2_74617 = get(t168476, NM(106), SITE(112271)); 
Value q2_74618 = ({ const Value t168477[] = {seed2_74617, Value(7004.0), get(c2_74615, NM(49), SITE(112272))}; call(G.hash_226, undefined, t168477, uint32_t(3)); }); Value what_74619 = (less(q2_74618, get(G.RARE_2663, NM(1982), SITE(112275)), 0) ? TX(8451) : (less(q2_74618, ({ Value t168478 = get(G.RARE_2663, NM(1982), SITE(112273)); add(t168478, get(G.RARE_2663, NM(3041), SITE(112274))); }), 0) ? TX(86) : TX(2)));
if (truthy(({ const Value t168479 = what_74619; !truthy(t168479) ? t168479 : Value(less(get(c2_74615, NM(171), SITE(112276)), Value(6000.0), 1)); }))) {
(void)({ const Value t168480[] = {TX(172), Value(({ Value t168483 = get(c2_74615, NM(171), SITE(112277)); (num(t168483) * num(({ const Value t168481[] = {Value(0.34), Value(0.66), ({ const Value t168482[] = {seed2_74617, Value(7005.0), get(c2_74615, NM(49), SITE(112278))}; call(G.hash_226, undefined, t168482, uint32_t(3)); })}; call(G.mix3_223, undefined, t168481, uint32_t(3)); }))); })), made(SHAPE(1836), {what_74619, Value(Jround(num((equal(what_74619, TX(8451)) ? ({ const Value t168484[] = {Value(300.0), Value(400.0), ({ const Value t168485[] = {seed2_74617, Value(7006.0), get(c2_74615, NM(49), SITE(112279))}; call(G.hash_226, undefined, t168485, uint32_t(3)); })}; call(G.mix3_223, undefined, t168484, uint32_t(3)); }) : ({ const Value t168486[] = {Value(900.0), Value(1300.0), ({ const Value t168487[] = {seed2_74617, Value(7006.0), get(c2_74615, NM(49), SITE(112280))}; call(G.hash_226, undefined, t168487, uint32_t(3)); })}; call(G.mix3_223, undefined, t168486, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t168488[] = {seed2_74617, Value(7007.0), get(c2_74615, NM(49), SITE(112281))}; call(G.hash_226, undefined, t168488, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put6_74616, undefined, t168480, uint32_t(3)); });
}
if ((equal(what_74619, TX(86)) && less(({ const Value t168489[] = {seed2_74617, Value(7008.0), get(c2_74615, NM(49), SITE(112282))}; call(G.hash_226, undefined, t168489, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t168490[] = {TX(172), ({ Value t168494 = add(get(({ const Value t168491 = get(c2_74615, NM(440), SITE(112283)); ({ const Value t168492[] = {Value((-1.0))}; invoke(t168491, NM(53), SITE(112284), t168492, uint32_t(1)); }); }), NM(7), SITE(112285)), Value(150.0)); add(t168494, Value((200.0 * num(({ const Value t168493[] = {seed2_74617, Value(7009.0), get(c2_74615, NM(49), SITE(112286))}; call(G.hash_226, undefined, t168493, uint32_t(3)); }))))); }), made(SHAPE(1836), {TX(8452), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t168495[] = {seed2_74617, Value(7007.0), get(c2_74615, NM(49), SITE(112287))}; call(G.hash_226, undefined, t168495, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put6_74616, undefined, t168490, uint32_t(3)); });
}
return undefined;
}
// open5 90254
Value w12456(const Call& c) { (void)c;     Value K_75586 = c[0]; Value t_75587 = c[1]; 
return ({ const bool t170480 = !!truthy(get(t_75587, NM(76), SITE(113385))); !t170480 ? Value(t170480) : ({ const Value t170478 = get(t_75587, NM(76), SITE(113386)); ({ const Value t170479[] = {Value(function(w12457, "", 1, {K_75586}, 2))}; invoke(t170478, NM(55), SITE(113387), t170479, uint32_t(1)); }); }); });
}
// hold4 91981
double f12548(double a2_75989, double b_75990, double f3_75991, Value time_75978, Value i_75974) { Globals& G = *now_; 
double u_75992 = Jmod(num(add(time_75978, Value(Jmod(num(get(i_75974, NM(106), SITE(114007))), 60.0)))), f3_75991);
return ({ Value t171567 = ({ const Value t171565[] = {Value(u_75992), Value(0.0), Value(a2_75989)}; call(G.ease_225, undefined, t171565, uint32_t(3)); }); (num(t171567) * (1.0 - num(({ const Value t171566[] = {Value(u_75992), Value(b_75990), Value((b_75990 + a2_75989))}; call(G.ease_225, undefined, t171566, uint32_t(3)); })))); });
}
// B7 93639
Value w12667(const Call& c) { (void)c;     Value w_76699 = c[0]; Value d_76700 = c[1]; Value h4_76701 = c[2]; Value m3_76702 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_76699, d_76700, h4_76701}), m3_76702});
}
// function 94125
Value w12726(const Call& c) { (void)c;   const Value x_76945 = c.fn->held_()[0]; const Value R3_76946 = c.fn->held_()[1]; const Value k_76949 = c.fn->held_()[2]; const Value y_76947 = c.fn->held_()[3];  Value d_76951 = c[0]; 
return listed({listed({listed({Value(({ Value t173888 = add(x_76945, Value((num(d_76951) * num(R3_76946)))); (num(t173888) - (0.5 * num(k_76949))); })), Value((num(y_76947) - 0.1))}), listed({({ Value t173889 = add(x_76945, Value((num(d_76951) * num(R3_76946)))); add(t173889, Value((0.5 * num(k_76949)))); }), add(y_76947, Value((1.3 * num(k_76949))))})}), listed({listed({({ Value t173890 = add(x_76945, Value((num(d_76951) * num(R3_76946)))); add(t173890, Value((0.5 * num(k_76949)))); }), Value((num(y_76947) - 0.1))}), listed({Value(({ Value t173891 = add(x_76945, Value((num(d_76951) * num(R3_76946)))); (num(t173891) - (0.5 * num(k_76949))); })), add(y_76947, Value((1.3 * num(k_76949))))})})});
}
// function 94390
Value w12765(const Call& c) { (void)c;   const Value k_77190 = c.fn->held_()[0]; const Value RG_77181 = c.fn->held_()[1];  Value e_77191 = c[0]; 
return ({ const bool t174325 = equal(element(e_77191, 0.0), k_77190); !t174325 ? Value(t174325) : ({ Value t174323; t174323 = ({ const Value t174324 = element(RG_77181, k_77190); if (t174324.none()) goto L174322; get(t174324, NM(3066), SITE(115521)); }); L174322: t174323; }); });
}
// side3 94840
Value w12781(const Call& c) { Globals& G = *now_; (void)c;     Value K_77256 = c[0]; Value P14_77257 = c[1]; Value X_77258 = c[2]; Value a2_77259 = c[3]; Value w_77260 = c[4]; Value top2_77261 = c[5]; Value Z6_77262 = c[6]; Value D9_77263 = c[7]; Value col_77264 = c[8]; Value t174427 = c[9]; if (t174427.undef()) t174427 = Value(0.0); Value y02_77265 = t174427; 
if (!equal(get(G.NOTE_3025, NM(988), SITE(115573)), K_77256)) {
(void)(G.NOTE_3025 = made(SHAPE(1899), {K_77256, get(K_77256, NM(119), SITE(115574)), Value(array())}));
}
if ((!truthy(y02_77265) && less(top2_77261, Value(6.0), 1))) {
(void)({ const Value t174428 = get(G.NOTE_3025, NM(183), SITE(115575)); ({ const Value t174429[] = {listed({add(X_77258, a2_77259), w_77260, top2_77261, Z6_77262})}; invoke(t174428, NM(2), SITE(115576), t174429, uint32_t(1)); }); });
}
if (truthy(get(get(K_77256, NM(121), SITE(115577)), NM(1342), SITE(115578)))) {
return undefined;
}
const Value t174430 = K_77256; needObject(t174430); Value c2_77266 = get(t174430, NM(128), SITE(115579)); Value mid5_77267 = get(K_77256, NM(77), SITE(115580)); Value l_77268 = (less(add(add(X_77258, a2_77259), w_77260), mid5_77267, 0) ? add(a2_77259, w_77260) : (less(add(X_77258, a2_77259), mid5_77267, 1) ? a2_77259 : null));
if (equal(l_77268, null)) {
return undefined;
}
Value x12_77269 = ({ const Value t174431 = P14_77257; ({ const Value t174432[] = {l_77268}; invoke(t174431, NM(83), SITE(115581), t174432, uint32_t(1)); }); }); Value x2_77270 = ({ const Value t174433 = K_77256; ({ const Value t174434[] = {add(X_77258, l_77268), add(Z6_77262, D9_77263)}; invoke(t174433, NM(296), SITE(115582), t174434, uint32_t(2)); }); }); double k_77271 = ({ Value t174436 = add(Z6_77262, get(K_77256, NM(285), SITE(115583))); (num(t174436) / num(({ Value t174435 = add(Z6_77262, D9_77263); add(t174435, get(K_77256, NM(285), SITE(115584))); }))); }); Value hz_77272 = get(K_77256, NM(612), SITE(115585)); const Value t174437 = listOf(f12782(top2_77261, P14_77257, hz_77272, k_77271)); Value t1_77274 = element(t174437, 0.0); Value t2_77275 = element(t174437, 1.0); const Value t174438 = listOf(f12782(y02_77265, P14_77257, hz_77272, k_77271)); Value b1_77276 = element(t174438, 0.0); Value b2_77277 = element(t174438, 1.0);
if ((std::fabs((num(x2_77270) - num(x12_77269))) < 0.8)) {
return undefined;
}
(void)({ const Value t174439 = c2_77266; invoke(t174439, NM(159), SITE(115586), nullptr, uint32_t(0)); });
(void)({ const Value t174440 = c2_77266; ({ const Value t174441[] = {x12_77269, t1_77274}; invoke(t174440, NM(166), SITE(115587), t174441, uint32_t(2)); }); });
(void)({ const Value t174442 = c2_77266; ({ const Value t174443[] = {x2_77270, t2_77275}; invoke(t174442, NM(165), SITE(115588), t174443, uint32_t(2)); }); });
(void)({ const Value t174444 = c2_77266; ({ const Value t174445[] = {x2_77270, b2_77277}; invoke(t174444, NM(165), SITE(115589), t174445, uint32_t(2)); }); });
(void)({ const Value t174446 = c2_77266; ({ const Value t174447[] = {x12_77269, b1_77276}; invoke(t174446, NM(165), SITE(115590), t174447, uint32_t(2)); }); });
(void)({ const Value t174448 = c2_77266; invoke(t174448, NM(164), SITE(115591), nullptr, uint32_t(0)); });
(void)({ const Value t174449 = col_77264; set(c2_77266, NM(25), t174449, SITE(115592)); t174449; });
(void)({ const Value t174450 = c2_77266; invoke(t174450, NM(161), SITE(115593), nullptr, uint32_t(0)); });
return undefined;
}
// looksAt 96256
Value w12832(const Call& c) { (void)c;     Value K_77517 = c[0]; Value l_77518 = c[1]; 
return ({ const Value t174774 = listed({Value((num(get(K_77517, NM(117), SITE(115737))) - 40.0)), get(K_77517, NM(77), SITE(115738)), add(get(K_77517, NM(118), SITE(115739)), Value(40.0))}); ({ const Value t174775[] = {Value(function(w12833, "", 1, {l_77518, K_77517}, 2))}; invoke(t174774, NM(55), SITE(115740), t174775, uint32_t(1)); }); });
}
// g 97829
double f12925(double x_78234) { 
return (((66.0 * std::exp((-Jpow(((x_78234 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_78234 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// walkers3 98167
Value w12951(const Call& c) { Globals& G = *now_; (void)c;     Value K_78386 = c[0]; Value q2_78387 = c[1]; Value T4_78388 = c[2]; Value n3_78389 = c[3]; Value reach7_78390 = c[4]; Value v_78391 = c[5]; Value f3_78392 = c[6]; 
double dir_78393 = (less(({ const Value t177196 = T4_78388; ({ const Value t177197[] = {Value(1.0)}; invoke(t177196, NM(126), SITE(117003), t177197, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t177201 = listOf(({ const Value t177198[] = {get(K_78386, NM(123), SITE(117004)), v_78391, reach7_78390, Value((num(({ const Value t177199 = T4_78388; ({ const Value t177200[] = {Value(2.0)}; invoke(t177199, NM(126), SITE(117005), t177200, uint32_t(1)); }); })) * num(reach7_78390))), Value(4.0)}; call(G.way_3016, undefined, t177198, uint32_t(5)); })); Value u_78394 = element(t177201, 0.0); Value a2_78395 = element(t177201, 1.0); Value c2_78396 = get(K_78386, NM(128), SITE(117006)); Value g_78397 = get(c2_78396, NM(45), SITE(117007));
if (less(a2_78395, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t177202 = (num(g_78397) * num(a2_78395)); set(c2_78396, NM(45), Value(t177202), SITE(117008)); t177202; });
{ double j_78398 = (num(n3_78389) - 1.0);
for (; (j_78398 >= 0.0); (j_78398 = (j_78398 - 1.0))) {
(void)({ const Value t177204[] = {({ Value t177205 = get(q2_78387, NM(77), SITE(117009)); add(t177205, Value((dir_78393 * (num(u_78394) - (j_78398 * 1.15))))); }), Value(j_78398), Value(dir_78393), Value((num(u_78394) - (j_78398 * 1.15)))}; call(f3_78392, undefined, t177204, uint32_t(4)); });
} }
(void)({ const Value t177206 = g_78397; set(c2_78396, NM(45), t177206, SITE(117010)); t177206; });
return undefined;
}
// draw 101557
Value w13250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_79918 = c[0]; Value K_79919 = c[1]; Value s2_79920 = c[2]; Value time_79921 = c[3]; 
Value M7_79922 = construct(global(NM(396), SITE(119137)), nullptr, uint32_t(0));
for (Walk t180742(({ const Value t180743 = get(get(A3_79918, NM(1668), SITE(119138)), NM(197), SITE(119139)); invoke(t180743, NM(1296), SITE(119140), nullptr, uint32_t(0)); })); t180742.next();) { Value q2_79926 = t180742.now();
for (Walk t180744(get(q2_79926, NM(440), SITE(119141))); t180744.next();) { Value i_79927 = t180744.now();
if (truthy(({ Value t180746; t180746 = ({ const Value t180748 = ({ const Value t180747 = i_79927; if (t180747.none()) goto L180745; get(t180747, NM(790), SITE(119142)); }); if (t180748.none()) goto L180745; get(t180748, NM(505), SITE(119143)); }); L180745: t180746; }))) {
{
Value e_79928 = ({ const Value t180749 = M7_79922; ({ const Value t180750[] = {get(get(i_79927, NM(790), SITE(119144)), NM(77), SITE(119145))}; invoke(t180749, NM(176), SITE(119146), t180750, uint32_t(1)); }); });
if (!truthy(e_79928)) {
(void)({ const Value t180751 = M7_79922; ({ const Value t180752[] = {get(get(i_79927, NM(790), SITE(119147)), NM(77), SITE(119148)), (e_79928 = made(SHAPE(1939), {get(i_79927, NM(790), SITE(119149)), construct(global(NM(396), SITE(119150)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(119151)), nullptr, uint32_t(0))}))}; invoke(t180751, NM(179), SITE(119152), t180752, uint32_t(2)); }); });
}
(void)({ const Value t180753 = get(e_79928, NM(182), SITE(119153)); ({ const Value t180754[] = {get(q2_79926, NM(135), SITE(119154)), get(get(i_79927, NM(790), SITE(119155)), NM(182), SITE(119156))}; invoke(t180753, NM(179), SITE(119157), t180754, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_79927, NM(790), SITE(119158)), NM(394), SITE(119159)), SITE(119160)))) {
(void)({ const Value t180755 = get(e_79928, NM(112), SITE(119161)); ({ const Value t180756[] = {get(q2_79926, NM(135), SITE(119162)), get(get(i_79927, NM(790), SITE(119163)), NM(394), SITE(119164))}; invoke(t180755, NM(179), SITE(119165), t180756, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_79922, NM(177), SITE(119166)))) {
return Value(0.0);
}
Value L3_79923 = get(self, NM(171), SITE(119167)); Value T4_79924 = get(A3_79918, NM(1433), SITE(119168)); Value E2_79925 = get(A3_79918, NM(805), SITE(119169));
(void)({ const double t180757 = 0.0; set(L3_79923, NM(115), Value(t180757), SITE(119170)); t180757; });
(void)({ const Value t180759 = ({ Arr* t180758 = array(1); spread(t180758, E2_79925); Value{t180758}; }); set(self, NM(805), t180759, SITE(119171)); t180759; });
(void)({ const Value t180760 = Value(array()); set(self, NM(258), t180760, SITE(119172)); t180760; });
(void)({ const Value t180762 = ({ const Value t180761[] = {get(get(K_79919, NM(171), SITE(119173)), NM(203), SITE(119174)), Value(0.15), Value(0.7)}; call(G.ease_225, undefined, t180761, uint32_t(3)); }); set(self, NM(203), t180762, SITE(119175)); t180762; });
for (Walk t180763(({ const Value t180765 = M7_79922; invoke(t180765, NM(1296), SITE(119178), nullptr, uint32_t(0)); })); t180763.next();) { const Value t180764 = t180763.now(); needObject(t180764); Value l_79929 = get(t180764, NM(183), SITE(119176)); Value h4_79930 = get(t180764, NM(182), SITE(119177));
{
if (truthy(get(l_79929, NM(1778), SITE(119179)))) {
{
(void)({ const Value t180766 = self; ({ const Value t180767[] = {l_79929, ({ const Value t180768 = M7_79922; ({ const Value t180769[] = {get(l_79929, NM(77), SITE(119180))}; invoke(t180768, NM(176), SITE(119181), t180769, uint32_t(1)); }); }), T4_79924, E2_79925, s2_79920, time_79921}; invoke(t180766, NM(1778), SITE(119182), t180767, uint32_t(6)); }); });
continue;
}
}
Value t_79931 = f63(l_79929, time_79921);
if (!truthy(t_79931)) {
continue;
}
Value r_79932 = Value(function(w13251, "r", 1, {l_79929}, 2)); double len2_79933 = (num(get(t_79931, NM(169), SITE(119183))) - 0.8); Value o_79934 = ({ Value t180771 = get(l_79929, NM(394), SITE(119184)); add(t180771, Value((less(get(l_79929, NM(299), SITE(119187)), Value(4.0), 1) ? (({ Value t180770 = get(t_79931, NM(114), SITE(119185)); (num(t180770) * num(get(l_79929, NM(299), SITE(119186)))); }) * 0.46) : 0.0))); }); double end_79935 = (num(get(l_79929, NM(345), SITE(119188))) - 6.0);
{ double j_79946 = 0.0;
for (; ({ double t180773 = j_79946; less(Value(t180773), get(t_79931, NM(115), SITE(119189)), 0); }); (j_79946 = (j_79946 + 1.0))) {
{
double X_79947 = ({ Value t180776 = get(t_79931, NM(7), SITE(119190)); (num(t180776) - ({ double t180775 = ({ Value t180774 = get(t_79931, NM(114), SITE(119191)); (num(t180774) * (j_79946 + 0.5)); }); (t180775 * num(get(t_79931, NM(169), SITE(119192)))); })); });
if ((((X_79947 < (num(s2_79920) - 160.0)) || less(Value(X_79947), add(s2_79920, Value(2500.0)), 1)) || (std::fabs((X_79947 - num(get(l_79929, NM(77), SITE(119193))))) > end_79935))) {
continue;
}
Value f3_79948 = f13252((X_79947 + ((num(get(t_79931, NM(114), SITE(119194))) * len2_79933) / 2.0)), h4_79930, l_79929, end_79935, T4_79924, o_79934, E2_79925); Value b_79949 = f13252((X_79947 - ((num(get(t_79931, NM(114), SITE(119195))) * len2_79933) / 2.0)), h4_79930, l_79929, end_79935, T4_79924, o_79934, E2_79925);
if ((!truthy(f3_79948) || !truthy(b_79949))) {
continue;
}
(void)({ const Value t180777 = self; ({ const Value t180778[] = {get(l_79929, NM(85), SITE(119196)), Value(j_79946), get(t_79931, NM(115), SITE(119197)), f3_79948, b_79949, r_79932, Value((X_79947 - num(s2_79920))), get(l_79929, NM(106), SITE(119198))}; invoke(t180777, NM(2676), SITE(119199), t180778, uint32_t(8)); }); });
}
} }
}
}
return get(L3_79923, NM(115), SITE(119200));
}
// h4 102490
Value f13284(Value v_80138) { Globals& G = *now_; 
return ({ const Value t180971 = element(G.HUE3_3297, v_80138); truthy(t180971) ? t180971 : get(G.HUE3_3297, NM(1685), SITE(119307)); });
}
// horn 103046
Value w13325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80371 = c[0]; Value d_80372 = c[1]; Value t181414 = c[2]; if (t181414.undef()) t181414 = Value(4.0); Value h4_80373 = t181414; 
(void)({ const Value t181415 = self; ({ const Value t181416[] = {X_80371, d_80372}; invoke(t181415, NM(53), SITE(119551), t181416, uint32_t(2)); }); });
(void)({ const Value t181417 = self; ({ const Value t181418[] = {X_80371, d_80372, Value(0.0), h4_80373, Value(0.08), get(G.C2_3308, NM(1699), SITE(119552))}; invoke(t181417, NM(460), SITE(119553), t181418, uint32_t(6)); }); });
for (Walk t181419(listed({Value((-1.0)), Value(1.0)})); t181419.next();) { Value e_80374 = t181419.now();
(void)({ const Value t181420 = self; ({ const Value t181421[] = {listed({listed({X_80371, Value((num(h4_80373) - 0.22)), d_80372}), listed({add(X_80371, Value((num(e_80374) * 0.55))), Value((num(h4_80373) - 0.38)), Value((num(d_80372) - 0.1))}), listed({add(X_80371, Value((num(e_80374) * 0.55))), add(h4_80373, Value(0.16)), Value((num(d_80372) - 0.1))}), listed({X_80371, Value((num(h4_80373) - 0.06)), d_80372})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t181420, NM(644), SITE(119554), t181421, uint32_t(2)); }); });
}
return undefined;
}
// bars 103546
Value w13372(const Call& c) { Globals& G = *now_; (void)c;     Value K_80760 = c[0]; Value a2_80761 = c[1]; Value b_80762 = c[2]; Value t182197 = c[3]; if (t182197.undef()) t182197 = Value(0.1); Value d_80763 = t182197; 
{ double X_80764 = (std::ceil((num(a2_80761) / 2.5)) * 2.5);
for (; less(Value(X_80764), b_80762, 0); (void)(X_80764 = (X_80764 + 2.5))) {
{
(void)({ const Value t182199 = K_80760; ({ const Value t182200[] = {Value((X_80764 + 0.04)), Value((X_80764 + 2.46)), Value(1.06), Value(1.11), d_80763, get(G.C2_3308, NM(1699), SITE(119888))}; invoke(t182199, NM(341), SITE(119889), t182200, uint32_t(6)); }); });
(void)({ const Value t182201 = K_80760; ({ const Value t182202[] = {Value((X_80764 + 0.04)), Value((X_80764 + 2.46)), Value(0.2), Value(0.24), d_80763, get(G.C2_3308, NM(1699), SITE(119890))}; invoke(t182201, NM(341), SITE(119891), t182202, uint32_t(6)); }); });
{ double i_80765 = 0.0;
for (; (i_80765 <= 8.0); (i_80765 = (i_80765 + 1.0))) {
(void)({ const Value t182204 = K_80760; ({ const Value t182205[] = {Value(({ double t182206 = (X_80764 + 0.04); (t182206 + (i_80765 * 0.3)); })), Value(({ double t182207 = (X_80764 + 0.07); (t182207 + (i_80765 * 0.3)); })), Value(0.2), Value(1.1), d_80763, ({ const Value t182208[] = {get(G.C2_3308, NM(1699), SITE(119892)), Value(0.92)}; call(G.dim6_3307, undefined, t182208, uint32_t(2)); })}; invoke(t182204, NM(341), SITE(119893), t182205, uint32_t(6)); }); });
} }
(void)({ const Value t182209 = K_80760; ({ const Value t182210[] = {Value((X_80764 + 0.3)), Value((X_80764 + 0.34)), Value(0.0), Value(0.2), d_80763, get(G.C2_3308, NM(1699), SITE(119894))}; invoke(t182209, NM(341), SITE(119895), t182210, uint32_t(6)); }); });
(void)({ const Value t182211 = K_80760; ({ const Value t182212[] = {Value((X_80764 + 2.16)), Value((X_80764 + 2.2)), Value(0.0), Value(0.2), d_80763, get(G.C2_3308, NM(1699), SITE(119896))}; invoke(t182211, NM(341), SITE(119897), t182212, uint32_t(6)); }); });
(void)({ const Value t182213 = K_80760; ({ const Value t182214[] = {Value((X_80764 + 0.08)), Value((X_80764 + 2.42)), Value(0.3), Value(1.0), Value((num(d_80763) - 0.02)), ({ const Value t182215[] = {({ Value t182217 = G.TENTS_3309; element(t182217, double(i32((num(({ const Value t182216[] = {Value(83.0), Value(std::floor((X_80764 / 7.5))), add(get(K_80760, NM(77), SITE(119898)), Value(2.0))}; call(G.hash_226, undefined, t182216, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim6_3307, undefined, t182215, uint32_t(2)); })}; invoke(t182213, NM(341), SITE(119899), t182214, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 104385
Value w13445(const Call& c) { Globals& G = *now_; (void)c;   const Value end_81166 = c.fn->held_()[0]; const Value K_81158 = c.fn->held_()[1]; const Value wallc_81162 = c.fn->held_()[2]; const Value ZONES_81164 = c.fn->held_()[3];  Value x_81169 = c[0]; Value i_81170 = c[1]; 
if (less(x_81169, end_81166, 1)) {
return undefined;
}
for (Walk t183595(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t183595.next();) { const Value t183596 = listOf(t183595.now()); Value d_81171 = element(t183596, 0.0); Value w_81172 = element(t183596, 1.0);
{
(void)({ const Value t183597 = K_81158; ({ const Value t183598[] = {x_81169, d_81171}; invoke(t183597, NM(53), SITE(120574), t183598, uint32_t(2)); }); });
(void)({ const Value t183599 = K_81158; ({ const Value t183600[] = {Value((num(x_81169) - (num(w_81172) / 2.0))), add(x_81169, Value((num(w_81172) / 2.0))), d_81171, add(d_81171, w_81172), Value(0.0), get(get(K_81158, NM(1746), SITE(120575)), NM(249), SITE(120576)), wallc_81162}; invoke(t183599, NM(82), SITE(120577), t183600, uint32_t(7)); }); });
if (less(d_81171, Value(7.0), 0)) {
{
(void)({ const Value t183601 = K_81158; ({ const Value t183602[] = {Value(((num(x_81169) - (num(w_81172) / 2.0)) - 0.01)), add(add(x_81169, Value((num(w_81172) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_81171) - 0.012)), f13444(x_81169, ZONES_81164)}; invoke(t183601, NM(341), SITE(120578), t183602, uint32_t(6)); }); });
(void)({ const Value t183603 = K_81158; ({ const Value t183604[] = {Value(((num(x_81169) - (num(w_81172) / 2.0)) - 0.012)), d_81171, add(d_81171, w_81172), Value(0.12), Value(1.25), ({ const Value t183605[] = {f13444(x_81169, ZONES_81164), Value(0.9)}; call(G.dim6_3307, undefined, t183605, uint32_t(2)); })}; invoke(t183603, NM(84), SITE(120579), t183604, uint32_t(6)); }); });
}
}
if (less(d_81171, Value(1.0), 0)) {
{
Value t_81173 = ({ const Value t183606 = Value(toStr(Value(Jmod((Jmod(num(i_81170), 100.0) + 100.0), 100.0)))); ({ const Value t183607[] = {Value(2.0), TX(10)}; invoke(t183606, NM(987), SITE(120580), t183607, uint32_t(2)); }); });
(void)({ const Value t183608 = K_81158; ({ const Value t183609[] = {t_81173, x_81169, Value(1.42), Value((num(d_81171) - 0.015)), Value(0.34), get(G.C2_3308, NM(332), SITE(120581))}; invoke(t183608, NM(1744), SITE(120582), t183609, uint32_t(6)); }); });
(void)({ const Value t183610 = K_81158; ({ const Value t183611[] = {t_81173, Value(((num(x_81169) - (num(w_81172) / 2.0)) - 0.015)), Value(2.15), add(d_81171, Value((num(w_81172) / 2.0))), Value(0.4), get(G.C2_3308, NM(332), SITE(120583)), made(SHAPE(1959), {Value(1.0)})}; invoke(t183610, NM(1744), SITE(120584), t183611, uint32_t(7)); }); });
if ((less(x_81169, Value((-10.0)), 1) && less(x_81169, add(get(K_81158, NM(283), SITE(120585)), Value(60.0)), 0))) {
{
{ double j_81174 = 0.0;
for (; (j_81174 < 4.0); (j_81174 = (j_81174 + 1.0))) {
{
(void)({ const Value t183613 = K_81158; ({ const Value t183614[] = {Value((num(x_81169) - 0.62)), Value((({ double t183615 = (num(x_81169) - 0.02); (t183615 - (num(w_81172) / 2.0)); }) + 0.3)), Value((num(d_81171) - 0.1)), add(d_81171, Value(0.62)), Value((j_81174 * 0.22)), Value(((j_81174 * 0.22) + 0.2)), (truthy(double(i32(j_81174) & i32(1.0))) ? ({ const Value t183616[] = {get(G.C2_3308, NM(750), SITE(120586)), Value(1.35)}; call(G.dim6_3307, undefined, t183616, uint32_t(2)); }) : ({ const Value t183617[] = {get(G.C2_3308, NM(332), SITE(120587)), Value(0.82)}; call(G.dim6_3307, undefined, t183617, uint32_t(2)); }))}; invoke(t183613, NM(82), SITE(120588), t183614, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// up6 105175
double f13470(Value s2_81301, Value o_81302, Value sc_81290, Value out10_81293) { 
Value p_81303 = ({ const Value t183844 = sc_81290; ({ const Value t183845[] = {s2_81301, out10_81293}; invoke(t183844, NM(173), SITE(120753), t183845, uint32_t(2)); }); });
return (less(o_81302, add(get(p_81303, NM(1666), SITE(120756)), Value(0.05)), 1) ? ({ Value t183848 = ({ const Value t183846 = sc_81290; ({ const Value t183847[] = {p_81303, Value(1.0), o_81302, s2_81301}; invoke(t183846, NM(1166), SITE(120754), t183847, uint32_t(4)); }); }); (num(t183848) - num(get(p_81303, NM(200), SITE(120755)))); }) : 0.0);
}
Value w13470(const Call& c) { (void)c; const Value sc_81290 = c.fn->held_()[0]; const Value out10_81293 = c.fn->held_()[1]; return Value(f13470(c[0], c[1], sc_81290, out10_81293)); }
// function 106007
Value w13573(const Call& c) { (void)c;   const Value fine_81755 = c.fn->held_()[0];  Value f3_81788 = c[0]; 
return f13567(f3_81788, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_81755);
}
// function 106085
Value w13591(const Call& c) { (void)c;     Value i_81877 = c[0]; 
return Value((equal(get(i_81877, NM(56), SITE(121481)), TX(40)) || (equal(get(i_81877, NM(56), SITE(121482)), TX(41)) && ({ Value t184975 = get(i_81877, NM(106), SITE(121483)); !equal(t184975, ({ 0.0; undefined; })); }))));
}
// own 106166
Value w13608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_81995 = c[0]; Value q2_81996 = c[1]; Value l_81997 = c[2]; Value a2_81998 = c[3]; Value b_81999 = c[4]; Value u3_82000 = c[5]; 
(void)({ const Value t185025 = u3_82000; set(self, NM(3144), t185025, SITE(121499)); t185025; });
bool hall5_82001 = ({ Value t185026 = get(q2_81996, NM(95), SITE(121500)); !equal(t185026, ({ 0.0; undefined; })); }); Value sum5_82002 = (hall5_82001 ? ({ Value t185027 = get(q2_81996, NM(95), SITE(121501)); add(t185027, get(q2_81996, NM(96), SITE(121502))); }) : Value((2.0 * num(get(q2_81996, NM(1058), SITE(121503))))));
for (Walk t185028(listed({Value((-1.0)), Value(1.0)})); t185028.next();) { Value side7_82003 = t185028.now();
{
Value Q2_82004 = ({ const Value t185029[] = {get(self, NM(4), SITE(121504)), q2_81996, side7_82003}; call(G.place32_2782, undefined, t185029, uint32_t(3)); }); Value hits2_82005 = Value(array());
(void)({ Value t185030 = get(self, NM(4), SITE(121505)); Value t185031 = (less(side7_82003, Value(0.0), 0) ? a2_81998 : Value((num(sum5_82002) - num(b_81999)))); Value t185032 = (less(side7_82003, Value(0.0), 0) ? b_81999 : Value((num(sum5_82002) - num(a2_81998)))); f3225(t185030, Q2_82004, t185031, t185032, Value(function(w13609, "", 2, {hits2_82005}, 2)), undefined); });
for (Walk t185033(hits2_82005); t185033.next();) { const Value t185034 = listOf(t185033.now()); Value what_82008 = element(t185034, 0.0); Value e_82009 = element(t185034, 1.0);
(void)({ Value t185036; t185036 = ({ const Value t185037 = self; const Value t185038 = element(t185037, what_82008); if (t185038.none()) goto L185035; ({ const Value t185039[] = {k_81995, (hall5_82001 ? q2_81996 : made(SHAPE(1976), {Value((num(({ const Value t185040 = Q2_82004; ({ const Value t185041[] = {get(e_82009, NM(108), SITE(121506))}; invoke(t185040, NM(95), SITE(121507), t185041, uint32_t(1)); }); })) - 8.0)), add(({ const Value t185042 = Q2_82004; ({ const Value t185043[] = {get(e_82009, NM(108), SITE(121508))}; invoke(t185042, NM(96), SITE(121509), t185043, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q2_82004, l_81997, e_82009, a2_81998, b_81999}; call(t185038, t185037, t185039, uint32_t(7)); }); }); L185035: t185036; });
}
}
}
return undefined;
}
// half5 106281
double f13634(Value s2_82165, Value d_82125) { 
return std::sqrt(Jmax(0.0, ({ double t185290 = Jpow((num(get(d_82125, NM(90), SITE(121635))) - 3.0), 2.0); (t185290 - Jpow((num(s2_82165) - num(get(d_82125, NM(1058), SITE(121636)))), 2.0)); })));
}
// height 106403
Value w13666(const Call& c) { (void)c;   const Value g_82326 = c.fn->held_()[0];   
return g_82326;
}
// function 106470
Value w13705(const Call& c) { (void)c;   const Value o_82445 = c.fn->held_()[0]; const Value e_82453 = c.fn->held_()[1];  Value f3_82457 = c[0]; 
return ({ Value t185631 = ({ const Value t185630[] = {f3_82457}; call(o_82445, undefined, t185630, uint32_t(1)); }); add(t185631, Value((num(e_82453) * 0.84))); });
}
// work 106588
Value w13738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82651 = c[0]; Value s2_82652 = c[1]; Value budget_82653 = c[2]; 
Value t0_82654 = ({ const Value t185816 = global(NM(1028), SITE(121999)); invoke(t185816, NM(939), SITE(122000), nullptr, uint32_t(0)); });
double n3_82656 = 0.0;
if ((({ Value t185817 = get(self, NM(102), SITE(122001)); equal(t185817, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t185819 = get(self, NM(102), SITE(122002)); (num(t185819) - num(({ const Value t185818 = get(get(self, NM(121), SITE(122003)), NM(102), SITE(122004)); !t185818.none() ? t185818 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t185821 = ({ const Value t185820 = get(get(self, NM(121), SITE(122005)), NM(102), SITE(122006)); !t185820.none() ? t185820 : Value(13.0); }); set(self, NM(102), t185821, SITE(122007)); t185821; });
for (Walk t185822(({ const Value t185823 = get(self, NM(2577), SITE(122008)); invoke(t185823, NM(1296), SITE(122009), nullptr, uint32_t(0)); })); t185822.next();) { Value A3_82658 = t185822.now();
(void)({ const Value t185824 = A3_82658; invoke(t185824, NM(91), SITE(122010), nullptr, uint32_t(0)); });
}
}
}
Value l_82657 = ({ const Value t185827 = ({ Arr* t185825 = array(1); spread(t185825, ({ const Value t185826 = get(self, NM(2577), SITE(122011)); invoke(t185826, NM(1296), SITE(122012), nullptr, uint32_t(0)); })); Value{t185825}; }); ({ const Value t185828[] = {Value(function(w13740, "", 2, {s2_82652}, 2))}; invoke(t185827, NM(67), SITE(122013), t185828, uint32_t(1)); }); });
for (Walk t185829(l_82657); t185829.next();) { Value A3_82661 = t185829.now();
while ((!truthy(get(A3_82661, NM(1879), SITE(122014))) && f13739(t0_82654, budget_82653))) {
{
(void)({ const Value t185830 = A3_82661; invoke(t185830, NM(397), SITE(122015), nullptr, uint32_t(0)); });
(n3_82656 = (n3_82656 + 1.0));
}
}
}
for (Walk t185831(listed({get(sc_82651, NM(197), SITE(122016)), get(sc_82651, NM(299), SITE(122017))})); t185831.next();) { Value map_82662 = t185831.now();
for (Walk t185832(({ const Value t185833 = map_82662; invoke(t185833, NM(1296), SITE(122018), nullptr, uint32_t(0)); })); t185832.next();) { Value q2_82663 = t185832.now();
for (Walk t185834(get(q2_82663, NM(440), SITE(122019))); t185834.next();) { Value i_82664 = t185834.now();
if ((!truthy(get(i_82664, NM(860), SITE(122020))) && f13739(t0_82654, budget_82653))) {
{
if (truthy(({ const bool t185835 = equal(get(i_82664, NM(56), SITE(122021)), TX(2681)); !t185835 ? Value(t185835) : get(get(i_82664, NM(1385), SITE(122022)), NM(1879), SITE(122023)); }))) {
{
(void)({ const bool t185836 = true; set(i_82664, NM(860), Value(t185836), SITE(122024)); t185836; });
Value v_82665 = ({ const Value t185837 = get(i_82664, NM(1385), SITE(122025)); ({ const Value t185838[] = {sc_82651, q2_82663, i_82664}; invoke(t185837, NM(1733), SITE(122026), t185838, uint32_t(3)); }); });
if (truthy(lengthOf(v_82665, SITE(122027)))) {
{
(void)({ const Value t185839 = made(SHAPE(1981), {get(get(i_82664, NM(1385), SITE(122028)), NM(122), SITE(122029)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w13741, "free", 0, {}, 0))}); set(i_82664, NM(1729), t185839, SITE(122030)); t185839; });
(void)({ const Value t185843 = ({ const Value t185840 = get(self, NM(312), SITE(122031)); ({ const Value t185841[] = {TX(8501), ({ const Value t185842[] = {v_82665}; construct(global(NM(510), SITE(122032)), t185842, uint32_t(1)); })}; invoke(t185840, NM(1733), SITE(122033), t185841, uint32_t(2)); }); }); set(i_82664, NM(235), t185843, SITE(122034)); t185843; });
}
}
(n3_82656 = (n3_82656 + 1.0));
}
} else {
if ((equal(get(i_82664, NM(56), SITE(122035)), TX(2729)) && equal(map_82662, get(sc_82651, NM(197), SITE(122036))))) {
{
(void)({ const Value t185844 = self; ({ const Value t185845[] = {sc_82651, q2_82663, i_82664}; invoke(t185844, NM(1501), SITE(122037), t185845, uint32_t(3)); }); });
(n3_82656 = (n3_82656 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t185846(l_82657); t185846.next();) { Value A3_82666 = t185846.now();
while (truthy(({ const Value t185851 = ({ const Value t185850 = get(A3_82666, NM(1879), SITE(122038)); !truthy(t185850) ? t185850 : ({ Value t185848; t185848 = ({ const Value t185849 = get(A3_82666, NM(1637), SITE(122039)); if (t185849.none()) goto L185847; lengthOf(t185849, SITE(122040)); }); L185847: t185848; }); }); !truthy(t185851) ? t185851 : Value(f13739(t0_82654, budget_82653)); }))) {
{
(void)({ const Value t185852 = A3_82666; invoke(t185852, NM(3146), SITE(122041), nullptr, uint32_t(0)); });
(n3_82656 = (n3_82656 + 1.0));
}
}
}
return Value(n3_82656);
}
// stale 106622
Value w13742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_82667 = c[0]; 
return Value((std::fabs(({ Value t185863 = ({ const Value t185859 = get(i_82667, NM(115), SITE(122046)); !t185859.none() ? t185859 : Value(0.0); }); (num(t185863) - num(({ const Value t185862 = ({ const Value t185860 = self; ({ const Value t185861[] = {get(i_82667, NM(83), SITE(122047))}; invoke(t185860, NM(3147), SITE(122048), t185861, uint32_t(1)); }); }); !t185862.none() ? t185862 : Value(0.0); }))); })) > 0.05));
}
// drop 106673
Value w13749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(122), SITE(122100)))) {
(void)({ const Value t185905 = get(get(self, NM(1302), SITE(122101)), NM(312), SITE(122102)); ({ const Value t185906[] = {get(self, NM(122), SITE(122103))}; invoke(t185905, NM(928), SITE(122104), t185906, uint32_t(1)); }); });
}
(void)({ const Value t185907 = null; set(self, NM(122), t185907, SITE(122105)); t185907; });
return undefined;
}
// put 106846
Value w13765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_82771 = c[0]; 
const Value t186098 = get(self, NM(1302), SITE(122316)); needObject(t186098); Value c2_82772 = get(t186098, NM(128), SITE(122317)); Value c22_82773 = get(t186098, NM(3102), SITE(122318)); Value gl_82774 = get(t186098, NM(312), SITE(122319));
Value n3_82776 = (equal(get(d_82771, NM(262), SITE(122321)), Value(false)) ? Value(0.0) : get(self, NM(115), SITE(122320)));
if (less(n3_82776, Value(0.99), 1)) {
(void)f13766(c2_82772, 1.0, d_82771);
} else {
{
(void)f13766(c2_82772, 0.0, d_82771);
if (less(n3_82776, Value(0.01), 1)) {
{
(void)f13766(c22_82773, 1.0, d_82771);
(void)({ const Value t186099 = c2_82772; ({ const Value t186100[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t186099, NM(1039), SITE(122322), t186100, uint32_t(6)); }); });
(void)({ const Value t186101 = n3_82776; set(c2_82772, NM(45), t186101, SITE(122323)); t186101; });
(void)({ const Value t186102 = c2_82772; ({ const Value t186103[] = {get(c22_82773, NM(1498), SITE(122324)), Value(0.0), Value(0.0)}; invoke(t186102, NM(46), SITE(122325), t186103, uint32_t(3)); }); });
(void)({ const double t186104 = 1.0; set(c2_82772, NM(45), Value(t186104), SITE(122326)); t186104; });
}
}
}
}
if (truthy(({ const Value t186105 = G.GLOWS_3396; ({ const Value t186106[] = {get(d_82771, NM(193), SITE(122327))}; invoke(t186105, NM(210), SITE(122328), t186106, uint32_t(1)); }); }))) {
{
double e_82779 = ({ double t186107 = (4.0 * num(get(d_82771, NM(554), SITE(122329)))); Jmin(t186107, (num(get(d_82771, NM(770), SITE(122330))) * 0.2)); }); double f3_82780 = ({ double t186108 = (4.0 * num(get(d_82771, NM(554), SITE(122331)))); Jmin(t186108, (num(get(d_82771, NM(200), SITE(122332))) * 0.3)); });
(void)({ const Value t186109 = c2_82772; ({ const Value t186110[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t186109, NM(1039), SITE(122333), t186110, uint32_t(6)); }); });
(void)({ const Value t186111 = TX(1869); set(c2_82772, NM(220), t186111, SITE(122334)); t186111; });
Value g_82781 = ({ const Value t186112 = c2_82772; ({ const Value t186113[] = {Value(0.0), Value(0.0), get(d_82771, NM(770), SITE(122335)), Value(0.0)}; invoke(t186112, NM(265), SITE(122336), t186113, uint32_t(4)); }); });
for (Walk t186114(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_82779 / num(get(d_82771, NM(770), SITE(122337))))), Value(1.0)}), listed({Value((1.0 - (e_82779 / num(get(d_82771, NM(770), SITE(122338)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t186114.next();) { const Value t186115 = listOf(t186114.now()); Value u_82783 = element(t186115, 0.0); Value v_82784 = element(t186115, 1.0);
(void)({ const Value t186116 = g_82781; ({ const Value t186117[] = {u_82783, glue({TX(5099), v_82784, TX(21)})}; invoke(t186116, NM(43), SITE(122339), t186117, uint32_t(2)); }); });
}
(void)({ const Value t186118 = g_82781; set(c2_82772, NM(25), t186118, SITE(122340)); t186118; });
(void)({ const Value t186119 = c2_82772; ({ const Value t186120[] = {Value(0.0), Value(0.0), get(d_82771, NM(770), SITE(122341)), get(d_82771, NM(200), SITE(122342))}; invoke(t186119, NM(44), SITE(122343), t186120, uint32_t(4)); }); });
bool up6_82782 = !equal(get(d_82771, NM(56), SITE(122344)), TX(2146));
(void)(g_82781 = ({ const Value t186121 = c2_82772; ({ const Value t186122[] = {Value(0.0), (up6_82782 ? Value(0.0) : get(d_82771, NM(200), SITE(122345))), Value(0.0), (up6_82782 ? get(d_82771, NM(200), SITE(122346)) : Value(0.0))}; invoke(t186121, NM(265), SITE(122347), t186122, uint32_t(4)); }); }));
for (Walk t186123(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_82780 / num(get(d_82771, NM(200), SITE(122348))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t186123.next();) { const Value t186124 = listOf(t186123.now()); Value u_82785 = element(t186124, 0.0); Value v_82786 = element(t186124, 1.0);
(void)({ const Value t186125 = g_82781; ({ const Value t186126[] = {u_82785, glue({TX(5099), v_82786, TX(21)})}; invoke(t186125, NM(43), SITE(122349), t186126, uint32_t(2)); }); });
}
(void)({ const Value t186127 = g_82781; set(c2_82772, NM(25), t186127, SITE(122350)); t186127; });
(void)({ const Value t186128 = c2_82772; ({ const Value t186129[] = {Value(0.0), Value(0.0), get(d_82771, NM(770), SITE(122351)), get(d_82771, NM(200), SITE(122352))}; invoke(t186128, NM(44), SITE(122353), t186129, uint32_t(4)); }); });
}
}
(void)({ const Value t186130 = gl_82774; ({ const Value t186131[] = {get(self, NM(122), SITE(122354)), get(c2_82772, NM(1498), SITE(122355)), get(d_82771, NM(7), SITE(122356)), get(d_82771, NM(8), SITE(122357)), Value(false)}; invoke(t186130, NM(161), SITE(122358), t186131, uint32_t(5)); }); });
return undefined;
}
// v 106890
double f13773(Value h4_82823, Value d_82801, Value NH2_82792) { 
return (num(({ Value t186195 = get(d_82801, NM(8), SITE(122422)); add(t186195, Value(({ double t186194 = (num(element(get(d_82801, NM(82), SITE(122423)), 3.0)) - num(h4_82823)); (t186194 * num(get(d_82801, NM(554), SITE(122424)))); }))); })) / num(NH2_82792));
}
// mix8 108374
Value w13863(const Call& c) { (void)c;     Value a2_83108 = c[0]; Value b_83109 = c[1]; Value t_83110 = c[2]; 
return add(a2_83108, Value(((num(b_83109) - num(a2_83108)) * num(t_83110))));
}
// stride 109220
Value w13907(const Call& c) { Globals& G = *now_; (void)c;     Value k_83314 = c[0]; 
return ({ const Value t187182 = element(made(SHAPE(1997), {Value(1.2), Value(1.3), Value(1.45)}), k_83314); truthy(t187182) ? t187182 : ({ const Value t187181 = ({ const Value t187180[] = {(equal(k_83314, TX(1038)) ? TX(1028) : k_83314), Value(false)}; call(G.STRIDE_905, undefined, t187180, uint32_t(2)); }); truthy(t187181) ? t187181 : Value(1.4); }); });
}
// sh 110030
Value w13917(const Call& c) { (void)c;     Value c2_83352 = c[0]; Value k_83353 = c[1]; 
return ({ const Value t187244 = c2_83352; ({ const Value t187245[] = {Value(function(w13918, "", 1, {k_83353}, 2))}; invoke(t187244, NM(16), SITE(123157), t187245, uint32_t(1)); }); });
}
// function 110261
Value w13934(const Call& c) { (void)c;     Value q2_83385 = c[0]; 
return Value((truthy(get(q2_83385, NM(3169), SITE(123190))) ? 1.0 : 0.0));
}
// constructor 110379
Value w13939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t187297 = c[0]; if (t187297.undef()) t187297 = Value(3000.0); Value n3_83398 = t187297; 
(void)({ const Value t187299 = ({ const Value t187298[] = {Value((num(n3_83398) * 24.0))}; construct(global(NM(1749), SITE(123209)), t187298, uint32_t(1)); }); set(self, NM(96), t187299, SITE(123210)); t187299; });
(void)({ const Value t187301 = ({ const Value t187300[] = {get(self, NM(96), SITE(123211))}; construct(global(NM(510), SITE(123212)), t187300, uint32_t(1)); }); set(self, NM(181), t187301, SITE(123213)); t187301; });
(void)({ const Value t187303 = ({ const Value t187302[] = {get(self, NM(96), SITE(123214))}; construct(global(NM(1137), SITE(123215)), t187302, uint32_t(1)); }); set(self, NM(853), t187303, SITE(123216)); t187303; });
(void)({ const double t187304 = 0.0; set(self, NM(115), Value(t187304), SITE(123217)); t187304; });
return self;
}
// U2 110823
Value f14008(Value q3_83789) { 
return listed({element(get(q3_83789, NM(221), SITE(124185)), 0.0), add(element(get(q3_83789, NM(221), SITE(124186)), 1.0), Value(0.7)), element(get(q3_83789, NM(221), SITE(124187)), 2.0)});
}
// function 111146
Value w14083(const Call& c) { (void)c;   Box* X_84096 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84098 = c[0]; 
return Value((({ Value t188827 = X_84096->v; less(t188827, Value((num(get(i_84098, NM(77), SITE(124595))) - 5.0)), 1); }) && ({ Value t188828 = X_84096->v; less(t188828, add(get(i_84098, NM(75), SITE(124596)), Value(5.0)), 0); })));
}
// function 111299
Value w14117(const Call& c) { (void)c;     Value v_84245 = c[0]; 
return Value((num(v_84245) * 0.94));
}
// function 111388
Value w14136(const Call& c) { (void)c;   const double X_84398 = num(c.fn->held_()[0]);  Value q3_84421 = c[0]; 
return Value(((X_84398 > (num(get(q3_84421, NM(77), SITE(125010))) - 14.0)) && less(Value(X_84398), add(get(q3_84421, NM(75), SITE(125011)), Value(14.0)), 0)));
}
// function 111491
Value w14152(const Call& c) { (void)c;     Value i_84512 = c[0]; 
return Value((equal(get(i_84512, NM(56), SITE(125261)), TX(52)) && !truthy(get(i_84512, NM(94), SITE(125262)))));
}
// ashore 111783
Value w14179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_84652 = c[0]; Value w2_84653 = c[1]; 
if ((!truthy(({ Value t190021; t190021 = ({ const Value t190023 = ({ const Value t190022 = get(get(get(self, NM(4), SITE(125902)), NM(78), SITE(125903)), NM(1361), SITE(125904)); if (t190022.none()) goto L190020; element(t190022, get(g_84652, NM(85), SITE(125905))); }); if (t190023.none()) goto L190020; get(t190023, NM(302), SITE(125906)); }); L190020: t190021; })) || less(get(g_84652, NM(108), SITE(125907)), Value(70.0), 2))) {
return get(g_84652, NM(108), SITE(125908));
}
const Value t190026 = listOf(({ const Value t190024 = w2_84653; ({ const Value t190025[] = {get(g_84652, NM(77), SITE(125909))}; invoke(t190024, NM(400), SITE(125910), t190025, uint32_t(1)); }); })); Value a2_84654 = element(t190026, 0.0); Value b_84655 = element(t190026, 1.0); Value R3_84656 = get(get(get(self, NM(4), SITE(125911)), NM(78), SITE(125912)), NM(392), SITE(125913)); Value q2_84657 = ({ const Value t190027 = get(element(R3_84656, a2_84654), NM(421), SITE(125914)); truthy(t190027) ? t190027 : get(element(R3_84656, b_84655), NM(421), SITE(125915)); });
if ((!truthy(q2_84657) || ({ Value t190030 = ({ const Value t190028 = get(self, NM(3096), SITE(125916)); ({ const Value t190029[] = {get(g_84652, NM(77), SITE(125917)), get(g_84652, NM(108), SITE(125918))}; invoke(t190028, NM(53), SITE(125919), t190029, uint32_t(2)); }); }); less(t190030, add(get(q2_84657, NM(422), SITE(125920)), Value(0.3)), 3); }))) {
return get(g_84652, NM(108), SITE(125921));
}
Value z_84658 = add(({ const Value t190031[] = {w2_84653, get(g_84652, NM(77), SITE(125922))}; call(G.far2_477, undefined, t190031, uint32_t(2)); }), Value(24.0));
return (less(z_84658, Value(200.0), 0) ? Value(0.0) : z_84658);
}
// u 111960
Value f14207(double m3_84932, Value c2_84920) { Globals& G = *now_; 
return ({ const Value t190442[] = {Value(({ double t190444 = (m3_84932 - num(get(c2_84920, NM(222), SITE(126349)))); (t190444 / ({ Value t190443 = get(c2_84920, NM(223), SITE(126350)); (num(t190443) - num(get(c2_84920, NM(222), SITE(126351)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t190442, uint32_t(3)); });
}
// function 112372
Value w14246(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F6_85159 = c.fn->held_()[0]; const Value q2_85157 = c.fn->held_()[1]; const bool first3_85158 = truthy(c.fn->held_()[2]);  Value n3_85161 = c[0]; Value i_85162 = c[1]; 
Value t_85163 = ({ const Value t191012 = get(self, NM(1321), SITE(126989)); ({ const Value t191013[] = {get(n3_85161, NM(122), SITE(126990))}; invoke(t191012, NM(176), SITE(126991), t191013, uint32_t(1)); }); });
if (!truthy(t_85163)) {
return undefined;
}
Value e_85164 = ({ const Value t191014 = F6_85159; ({ const Value t191015[] = {get(n3_85161, NM(49), SITE(126992))}; invoke(t191014, NM(176), SITE(126993), t191015, uint32_t(1)); }); });
if (!truthy(e_85164)) {
(void)({ const Value t191016 = F6_85159; ({ const Value t191017[] = {get(n3_85161, NM(49), SITE(126994)), (e_85164 = made(SHAPE(2045), {({ Value t191018 = get(q2_85157, NM(95), SITE(126995)); add(t191018, get(n3_85161, NM(1203), SITE(126996))); }), get(n3_85161, NM(108), SITE(126997)), get(q2_85157, NM(77), SITE(126998)), t_85163, null, get(n3_85161, NM(122), SITE(126999)), Value(0.0), Value(0.0), (first3_85158 ? get(n3_85161, NM(272), SITE(127000)) : Value(0.0)), get(n3_85161, NM(221), SITE(127001)), ({ const Value t191019[] = {get(n3_85161, NM(221), SITE(127002))}; call(G.lifeOf_3598, undefined, t191019, uint32_t(1)); }), get(n3_85161, NM(4), SITE(127003)), get(n3_85161, NM(182), SITE(127004)), get(n3_85161, NM(1198), SITE(127005)), Value(0.0), Value(0.0)}))}; invoke(t191016, NM(179), SITE(127006), t191017, uint32_t(2)); }); });
} else {
{
(void)({ const Value t191020 = self; ({ const Value t191021[] = {e_85164, Value(({ Value t191022 = get(self, NM(53), SITE(127007)); (num(t191022) - num(get(e_85164, NM(77), SITE(127008)))); })), Value(0.0), get(self, NM(80), SITE(127009))}; invoke(t191020, NM(2504), SITE(127010), t191021, uint32_t(4)); }); });
double Z6_85165 = Jmax(600.0, ({ Value t191024 = get(n3_85161, NM(108), SITE(127011)); (num(t191024) - ({ Value t191023 = get(e_85164, NM(77), SITE(127012)); (num(t191023) - num(get(q2_85157, NM(77), SITE(127013)))); })); })); Value A3_85166 = ({ Value t191029 = get(self, NM(80), SITE(127014)); add(t191029, Value((({ Value t191028 = ({ const Value t191025[] = {Value(({ Value t191027 = ({ Value t191026 = get(q2_85157, NM(95), SITE(127015)); add(t191026, get(n3_85161, NM(1203), SITE(127016))); }); (num(t191027) - num(get(self, NM(80), SITE(127017)))); }))}; call(G.wrap_3593, undefined, t191025, uint32_t(1)); }); (num(t191028) * num(get(n3_85161, NM(108), SITE(127018)))); }) / Z6_85165))); });
(void)({ Value t191032 = e_85164; ({ const Value t191031 = ({ const Value t191030[] = {Value((num(A3_85166) - num(get(e_85164, NM(1385), SITE(127019)))))}; call(G.wrap_3593, undefined, t191030, uint32_t(1)); }); set(t191032, NM(926), t191031, SITE(127020)); t191031; }); });
(void)({ Value t191034 = e_85164; ({ const double t191033 = (Z6_85165 - num(get(e_85164, NM(108), SITE(127021)))); set(t191034, NM(533), Value(t191033), SITE(127022)); t191033; }); });
if (!equal(t_85163, ({ const Value t191035 = get(e_85164, NM(3229), SITE(127023)); truthy(t191035) ? t191035 : get(e_85164, NM(122), SITE(127024)); }))) {
{
if (truthy(get(e_85164, NM(3229), SITE(127025)))) {
{
(void)({ Value t191037 = e_85164; ({ const Value t191036 = get(e_85164, NM(3229), SITE(127026)); set(t191037, NM(122), t191036, SITE(127027)); t191036; }); });
(void)({ Value t191039 = e_85164; ({ const Value t191038 = get(e_85164, NM(2198), SITE(127028)); set(t191039, NM(110), t191038, SITE(127029)); t191038; }); });
}
}
(void)({ const Value t191040 = t_85163; set(e_85164, NM(3229), t191040, SITE(127030)); t191040; });
(void)({ Value t191042 = e_85164; ({ const Value t191041 = get(n3_85161, NM(122), SITE(127031)); set(t191042, NM(2198), t191041, SITE(127032)); t191041; }); });
(void)({ const double t191043 = 0.0; set(e_85164, NM(235), Value(t191043), SITE(127033)); t191043; });
}
}
}
}
(void)({ const Value t191044 = i_85162; set(e_85164, NM(115), t191044, SITE(127034)); t191044; });
(void)({ Value t191046 = e_85164; ({ const Value t191045 = get(n3_85161, NM(272), SITE(127035)); set(t191046, NM(101), t191045, SITE(127036)); t191045; }); });
(void)({ Value t191051 = e_85164; ({ const Value t191050 = ({ Value t191049 = get(n3_85161, NM(221), SITE(127037)); add(t191049, Value(({ double t191048 = ({ Value t191047 = get(e_85164, NM(77), SITE(127038)); (num(t191047) - num(get(q2_85157, NM(77), SITE(127039)))); }); (t191048 / num(get(n3_85161, NM(168), SITE(127040)))); }))); }); set(t191051, NM(221), t191050, SITE(127041)); t191050; }); });
(void)({ Value t191053 = e_85164; ({ const Value t191052 = get(n3_85161, NM(168), SITE(127042)); set(t191053, NM(168), t191052, SITE(127043)); t191052; }); });
(void)({ Value t191055 = e_85164; ({ const Value t191054 = get(n3_85161, NM(4), SITE(127044)); set(t191055, NM(3230), t191054, SITE(127045)); t191054; }); });
(void)({ Value t191057 = e_85164; ({ const Value t191056 = get(n3_85161, NM(182), SITE(127046)); set(t191057, NM(2921), t191056, SITE(127047)); t191056; }); });
(void)({ Value t191059 = e_85164; ({ const Value t191058 = get(n3_85161, NM(1198), SITE(127048)); set(t191059, NM(3231), t191058, SITE(127049)); t191058; }); });
(void)({ Value t191061 = e_85164; ({ const Value t191060 = get(n3_85161, NM(1175), SITE(127050)); set(t191061, NM(1175), t191060, SITE(127051)); t191060; }); });
return undefined;
}
// pipe2 114010
Value w14331(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85519 = c[0]; Value x_85520 = c[1]; Value y_85521 = c[2]; Value t191786 = c[3]; if (t191786.undef()) t191786 = Value(2.6); Value r_85522 = t191786; 
(void)({ const Value t191787 = P14_85519; ({ const Value t191788[] = {({ const Value t191789[] = {x_85520, y_85521, r_85522}; call(G.ov_3629, undefined, t191789, uint32_t(3)); }), TX(2549)}; invoke(t191787, NM(181), SITE(127541), t191788, uint32_t(2)); }); });
(void)({ const Value t191790 = P14_85519; ({ const Value t191791[] = {({ const Value t191792[] = {x_85520, y_85521, Value((num(r_85522) * 0.74))}; call(G.ov_3629, undefined, t191792, uint32_t(3)); }), TX(1424)}; invoke(t191790, NM(181), SITE(127542), t191791, uint32_t(2)); }); });
(void)({ const Value t191793 = P14_85519; ({ const Value t191794[] = {({ const Value t191795[] = {x_85520, y_85521, r_85522}; call(G.ov_3629, undefined, t191795, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t191793, NM(183), SITE(127543), t191794, uint32_t(4)); }); });
return undefined;
}
// over 114612
Value w14372(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85620 = c[0]; 
(void)({ Arr* t192260 = array(5); t192260->push(P14_85620); t192260->push(Value(56.0)); t192260->push(Value(151.0)); t192260->push(Value(160.0)); spread(t192260, get(G.LTS_3665, NM(2989), SITE(127679))); const Value t192260r = call(G.beam_3662, undefined, t192260->a, uint32_t(t192260->n)); keep(t192260); t192260r; });
return undefined;
}
// back 114641
Value w14375(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85623 = c[0]; 
(void)({ const Value t192268 = P14_85623; ({ const Value t192269[] = {TX(8875), Value(0.5), TX(2505), Value(0.7)}; invoke(t192268, NM(183), SITE(127685), t192269, uint32_t(4)); }); });
(void)({ const Value t192270[] = {P14_85623, TX(8876)}; call(G.line5_3651, undefined, t192270, uint32_t(2)); });
(void)({ const Value t192271 = P14_85623; ({ const Value t192272[] = {({ const Value t192273[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan2_3630, undefined, t192273, uint32_t(5)); }), Value(0.7), TX(2532), Value(0.8)}; invoke(t192271, NM(183), SITE(127686), t192272, uint32_t(4)); }); });
(void)({ const Value t192274[] = {P14_85623, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8877), Value(false), Value(2.2)}; call(G.lam_6673, undefined, t192274, uint32_t(5)); });
(void)({ const Value t192275 = P14_85623; ({ const Value t192276[] = {TX(1421), ({ const Value t192277[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx_3628, undefined, t192277, uint32_t(5)); })}; invoke(t192275, NM(257), SITE(127687), t192276, uint32_t(2)); }); });
return undefined;
}
// back 115228
Value w14413(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85742 = c[0]; 
(void)({ const Value t192954 = P14_85742; ({ const Value t192955[] = {({ const Value t192956[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx_3628, undefined, t192956, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.4)}; invoke(t192954, NM(183), SITE(127873), t192955, uint32_t(4)); }); });
(void)({ const Value t192957[] = {P14_85742, Value((-30.0)), Value(176.0), Value(40.0), TX(2532)}; call(G.spare_3674, undefined, t192957, uint32_t(5)); });
(void)({ const Value t192958[] = {P14_85742, ({ const Value t192959[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx_3628, undefined, t192959, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one6_3671, undefined, t192958, uint32_t(5)); });
(void)({ const Value t192960 = P14_85742; ({ const Value t192961[] = {({ const Value t192962[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx_3628, undefined, t192962, uint32_t(4)); }), TX(2562), Value(0.55)}; invoke(t192960, NM(181), SITE(127874), t192961, uint32_t(3)); }); });
(void)({ const Value t192963[] = {P14_85742, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_3672, undefined, t192963, uint32_t(6)); });
(void)({ const Value t192964 = P14_85742; ({ const Value t192965[] = {({ const Value t192966[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3628, undefined, t192966, uint32_t(5)); }), TX(2510)}; invoke(t192964, NM(181), SITE(127875), t192965, uint32_t(2)); }); });
(void)({ const Value t192967 = P14_85742; ({ const Value t192968[] = {({ const Value t192969[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3628, undefined, t192969, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192967, NM(236), SITE(127876), t192968, uint32_t(4)); }); });
(void)({ const Value t192970[] = {P14_85742, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(8915), Value(false), Value(1.2), TX(2510)}; call(G.lam_6673, undefined, t192970, uint32_t(6)); });
(void)({ const Value t192971 = P14_85742; ({ const Value t192972[] = {({ const Value t192973[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx_3628, undefined, t192973, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192971, NM(96), SITE(127877), t192972, uint32_t(2)); }); });
(void)({ const Value t192974[] = {P14_85742, Value(73.0), TX(1830)}; call(G.plate4_6677, undefined, t192974, uint32_t(3)); });
(void)({ const Value t192975 = P14_85742; ({ const Value t192976[] = {({ const Value t192977[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx_3628, undefined, t192977, uint32_t(5)); }), TX(45)}; invoke(t192975, NM(96), SITE(127878), t192976, uint32_t(2)); }); });
(void)({ const Value t192978[] = {P14_85742, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_3643, undefined, t192978, uint32_t(4)); });
return undefined;
}
// function 115783
Value w14460(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85831 = c.fn->held_()[0];   
for (Walk t193645(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t193645.next();) { Value x_85833 = t193645.now();
(void)({ const Value t193646 = P14_85831; ({ const Value t193647[] = {({ const Value t193648[] = {Value((num(x_85833) - 15.0)), Value(120.0), add(x_85833, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx_3628, undefined, t193648, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t193646, NM(181), SITE(128064), t193647, uint32_t(3)); }); });
}
(void)({ const Value t193649 = P14_85831; ({ const Value t193650[] = {({ const Value t193651[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx_3628, undefined, t193651, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t193649, NM(181), SITE(128065), t193650, uint32_t(3)); }); });
return undefined;
}
// back 116226
Value w14497(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85907 = c[0]; 
Value e_85908 = ({ const Value t194028[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3629, undefined, t194028, uint32_t(4)); });
(void)({ const Value t194029 = P14_85907; ({ const Value t194030[] = {e_85908, Value(0.9), TX(2505), Value(0.6)}; invoke(t194029, NM(183), SITE(128160), t194030, uint32_t(4)); }); });
(void)({ const Value t194031 = P14_85907; ({ const Value t194032[] = {e_85908, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.75), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t194031, NM(236), SITE(128161), t194032, uint32_t(4)); }); });
(void)({ const Value t194033 = P14_85907; ({ const Value t194034[] = {({ const Value t194035[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx_3628, undefined, t194035, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.4), TX(1575), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t194033, NM(1804), SITE(128162), t194034, uint32_t(4)); }); });
(void)({ const Value t194036[] = {P14_85907, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_3672, undefined, t194036, uint32_t(6)); });
(void)({ const Value t194037 = P14_85907; ({ const Value t194038[] = {({ const Value t194039[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3628, undefined, t194039, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t194037, NM(181), SITE(128163), t194038, uint32_t(2)); }); });
(void)({ const Value t194040 = P14_85907; ({ const Value t194041[] = {({ const Value t194042[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3628, undefined, t194042, uint32_t(5)); }), Value(1.6), TX(1424), Value(0.9)}; invoke(t194040, NM(183), SITE(128164), t194041, uint32_t(4)); }); });
(void)({ const Value t194043 = P14_85907; ({ const Value t194044[] = {TX(8970), Value(1.6), TX(1424), Value(0.9)}; invoke(t194043, NM(183), SITE(128165), t194044, uint32_t(4)); }); });
(void)({ const Value t194045 = P14_85907; ({ const Value t194046[] = {({ const Value t194047[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3627, undefined, t194047, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t194045, NM(181), SITE(128166), t194046, uint32_t(2)); }); });
(void)({ const Value t194048 = P14_85907; ({ const Value t194049[] = {({ const Value t194050[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3627, undefined, t194050, uint32_t(4)); }), Value(0.8), TX(1575), Value(0.7)}; invoke(t194048, NM(183), SITE(128167), t194049, uint32_t(4)); }); });
(void)({ const Value t194051 = P14_85907; ({ const Value t194052[] = {({ const Value t194053[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov_3629, undefined, t194053, uint32_t(3)); }), TX(2532)}; invoke(t194051, NM(96), SITE(128168), t194052, uint32_t(2)); }); });
(void)({ const Value t194054 = P14_85907; ({ const Value t194055[] = {({ const Value t194056[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov_3629, undefined, t194056, uint32_t(3)); }), TX(1424)}; invoke(t194054, NM(96), SITE(128169), t194055, uint32_t(2)); }); });
(void)({ const Value t194057 = P14_85907; ({ const Value t194058[] = {({ const Value t194059[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3628, undefined, t194059, uint32_t(5)); }), TX(2531)}; invoke(t194057, NM(181), SITE(128170), t194058, uint32_t(2)); }); });
(void)({ const Value t194060 = P14_85907; ({ const Value t194061[] = {({ const Value t194062[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3628, undefined, t194062, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t194060, NM(236), SITE(128171), t194061, uint32_t(4)); }); });
(void)({ const Value t194063 = P14_85907; ({ const Value t194064[] = {TX(8971), Value(0.7), TX(1424), Value(0.7)}; invoke(t194063, NM(183), SITE(128172), t194064, uint32_t(4)); }); });
(void)({ const Value t194065 = P14_85907; ({ const Value t194066[] = {({ const Value t194067[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov_3629, undefined, t194067, uint32_t(3)); }), TX(2532)}; invoke(t194065, NM(181), SITE(128173), t194066, uint32_t(2)); }); });
(void)({ const Value t194068 = P14_85907; ({ const Value t194069[] = {({ const Value t194070[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov_3629, undefined, t194070, uint32_t(3)); }), TX(2532)}; invoke(t194068, NM(181), SITE(128174), t194069, uint32_t(2)); }); });
(void)f4589(P14_85907, 118.0, undefined);
return undefined;
}
// first 116286
Value w14502(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85916 = c[0]; 
(void)({ const Value t194114[] = {P14_85916, Value(118.0), Value(122.0)}; call(G.deck3_3712, undefined, t194114, uint32_t(3)); });
(void)({ const Value t194115 = P14_85916; ({ const Value t194116[] = {({ const Value t194117[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3628, undefined, t194117, uint32_t(5)); }), TX(2532)}; invoke(t194115, NM(96), SITE(128188), t194116, uint32_t(2)); }); });
(void)({ const Value t194118 = P14_85916; ({ const Value t194119[] = {({ const Value t194120[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3628, undefined, t194120, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t194118, NM(1806), SITE(128189), t194119, uint32_t(4)); }); });
return undefined;
}
// function 118599
Value w14669(const Call& c) { (void)c;   const Value P14_86359 = c.fn->held_()[0];   
return f4603(P14_86359, 46.0, 58.0, 82.0);
}
// paint2 121148
Value w14797(const Call& c) { (void)c;     Value P14_87048 = c[0]; Value d_87049 = c[1]; Value w_87050 = c[2]; Value y02_87051 = c[3]; Value y12_87052 = c[4]; Value belt2_87053 = c[5]; 
(void)({ const Value t201569 = P14_87048; ({ const Value t201570[] = {d_87049}; invoke(t201569, NM(181), SITE(130685), t201570, uint32_t(1)); }); });
(void)({ const Value t201571 = P14_87048; ({ const Value t201572[] = {d_87049, y02_87051, y12_87052, listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.22), TX(1766), Value(0.25)}), listed({Value((({ double t201573 = (num(belt2_87053) - num(y02_87051)); (t201573 / (num(y12_87052) - num(y02_87051))); }) * 0.8)), TX(1446), Value(0.0)}), listed({Value(({ double t201574 = (num(belt2_87053) - num(y02_87051)); (t201574 / (num(y12_87052) - num(y02_87051))); })), TX(1355), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t201575 = (num(belt2_87053) - num(y02_87051)); (t201575 / (num(y12_87052) - num(y02_87051))); }) + 0.12))), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t201571, NM(236), SITE(130686), t201572, uint32_t(4)); }); });
(void)({ const Value t201576 = P14_87048; ({ const Value t201577[] = {d_87049, Value(((-num(w_87050)) / 2.0)), Value((num(w_87050) / 2.0)), listed({listed({Value(0.0), TX(1766), Value(0.62)}), listed({Value(0.1), TX(1766), Value(0.16)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(0.9), TX(1766), Value(0.16)}), listed({Value(1.0), TX(1766), Value(0.62)})})}; invoke(t201576, NM(1804), SITE(130687), t201577, uint32_t(4)); }); });
return undefined;
}
// c2 122967
Value f14871(double x_87433, double y_87434, double r_87435, Value k_87436, Value l_87437, Value P14_87426) { Globals& G = *now_; 
Value m3_87438 = (truthy(x_87433) ? TX(572) : TX(1346));
(void)({ const Value t205394 = P14_87426; const Value t205395 = element(t205394, m3_87438); ({ const Value t205396[] = {({ const Value t205397[] = {Value(x_87433), Value(y_87434), Value(r_87435)}; call(G.ov2_3786, undefined, t205397, uint32_t(3)); }), TX(1423)}; call(t205395, t205394, t205396, uint32_t(2)); }); });
(void)({ const Value t205398 = P14_87426; const Value t205399 = element(t205398, (truthy(x_87433) ? TX(10778) : TX(1356))); ({ const Value t205400[] = {({ const Value t205401[] = {Value(x_87433), Value(y_87434), Value(r_87435)}; call(G.ov2_3786, undefined, t205401, uint32_t(3)); }), Value((y_87434 - r_87435)), Value((y_87434 + r_87435)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; call(t205399, t205398, t205400, uint32_t(4)); }); });
(void)({ const Value t205402 = P14_87426; const Value t205403 = element(t205402, (truthy(x_87433) ? TX(8822) : TX(3343))); ({ const Value t205404[] = {({ const Value t205405[] = {Value(x_87433), Value(y_87434), Value(r_87435)}; call(G.ov2_3786, undefined, t205405, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; call(t205403, t205402, t205404, uint32_t(4)); }); });
(void)({ const Value t205406 = P14_87426; ({ const Value t205407[] = {k_87436, ({ const Value t205408[] = {Value(x_87433), Value(y_87434), Value((r_87435 * 0.82))}; call(G.ov2_3786, undefined, t205408, uint32_t(3)); }), l_87437}; invoke(t205406, NM(257), SITE(131966), t205407, uint32_t(3)); }); });
return undefined;
}
// dash 124657
Value w14942(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87821 = c[0]; 
(void)({ const Value t208238 = P14_87821; ({ const Value t208239[] = {TX(11360), Value(1.6), TX(1424), Value(1.0)}; invoke(t208238, NM(183), SITE(133039), t208239, uint32_t(4)); }); });
(void)({ const Value t208240 = P14_87821; ({ const Value t208241[] = {TX(11361), Value(0.7), TX(2549), Value(0.95)}; invoke(t208240, NM(183), SITE(133040), t208241, uint32_t(4)); }); });
(void)({ const Value t208242 = P14_87821; ({ const Value t208243[] = {TX(11362), Value(0.7), TX(2549), Value(0.95)}; invoke(t208242, NM(183), SITE(133041), t208243, uint32_t(4)); }); });
(void)({ const Value t208244 = P14_87821; ({ const Value t208245[] = {TX(11363), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t208244, NM(181), SITE(133042), t208245, uint32_t(2)); }); });
(void)({ const Value t208246 = P14_87821; ({ const Value t208247[] = {TX(11364), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t208246, NM(236), SITE(133043), t208247, uint32_t(4)); }); });
(void)({ const Value t208248 = P14_87821; ({ const Value t208249[] = {({ const Value t208250[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_3836, undefined, t208250, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t208248, NM(181), SITE(133044), t208249, uint32_t(2)); }); });
(void)({ const Value t208251 = P14_87821; ({ const Value t208252[] = {({ const Value t208253[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_3836, undefined, t208253, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t208251, NM(183), SITE(133045), t208252, uint32_t(4)); }); });
(void)({ const Value t208254[] = {P14_87821, Value((-36.0)), Value((-31.0)), Value(5.4), TX(2532)}; call(G.vent4_3861, undefined, t208254, uint32_t(5)); });
(void)({ const Value t208255 = P14_87821; ({ const Value t208256[] = {({ const Value t208257[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box7_3836, undefined, t208257, uint32_t(5)); }), TX(1424)}; invoke(t208255, NM(181), SITE(133046), t208256, uint32_t(2)); }); });
(void)({ const Value t208258 = listed({listed({TX(45), Value(27.6)}), listed({TX(45), Value(29.2)}), listed({TX(1575), Value(30.8)}), listed({TX(1575), Value(32.4)})}); ({ const Value t208259[] = {Value(function(w14943, "", 2, {P14_87821}, 2))}; invoke(t208258, NM(21), SITE(133047), t208259, uint32_t(1)); }); });
(void)({ const Value t208260 = P14_87821; ({ const Value t208261[] = {({ const Value t208262[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box7_3836, undefined, t208262, uint32_t(5)); }), TX(1424)}; invoke(t208260, NM(181), SITE(133048), t208261, uint32_t(2)); }); });
(void)({ const Value t208263 = P14_87821; ({ const Value t208264[] = {({ const Value t208265[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box7_3836, undefined, t208265, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t208263, NM(181), SITE(133049), t208264, uint32_t(2)); }); });
for (Walk t208266(listed({Value(37.8), Value(56.2)})); t208266.next();) { Value x_87826 = t208266.now();
(void)({ const Value t208267 = P14_87821; ({ const Value t208268[] = {({ const Value t208269[] = {x_87826, Value((-26.0)), Value(1.7)}; call(G.ell_3835, undefined, t208269, uint32_t(3)); }), TX(2549)}; invoke(t208267, NM(181), SITE(133050), t208268, uint32_t(2)); }); });
}
Value H6_87822 = TX(11365);
(void)({ const Value t208270 = P14_87821; ({ const Value t208271[] = {H6_87822, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t208270, NM(181), SITE(133051), t208271, uint32_t(2)); }); });
(void)({ const Value t208272 = P14_87821; ({ const Value t208273[] = {H6_87822, Value(0.5), TX(1424), Value(0.8)}; invoke(t208272, NM(183), SITE(133052), t208273, uint32_t(4)); }); });
(void)({ const Value t208274 = P14_87821; ({ const Value t208275[] = {TX(11366), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t208274, NM(181), SITE(133053), t208275, uint32_t(2)); }); });
(void)({ const Value t208276 = P14_87821; ({ const Value t208277[] = {TX(11367)}; invoke(t208276, NM(181), SITE(133054), t208277, uint32_t(1)); }); });
(void)({ const Value t208278 = P14_87821; ({ const Value t208279[] = {TX(11367), TX(1416), Value(0.6)}; invoke(t208278, NM(181), SITE(133055), t208279, uint32_t(3)); }); });
(void)({ const Value t208280 = P14_87821; ({ const Value t208281[] = {TX(11368), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t208280, NM(183), SITE(133056), t208281, uint32_t(4)); }); });
(void)({ const Value t208282[] = {P14_87821, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror7_3841, undefined, t208282, uint32_t(5)); });
return undefined;
}
// front 125227
Value w14985(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88056 = c[0]; 
(void)({ const Value t209220 = P14_88056; ({ const Value t209221[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t209220, NM(539), SITE(133437), t209221, uint32_t(3)); }); });
(void)({ const Value t209222 = P14_88056; ({ const Value t209223[] = {TX(11547), TX(1424)}; invoke(t209222, NM(181), SITE(133438), t209223, uint32_t(2)); }); });
Value O2_88057 = ({ const Value t209224[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull5_3865, undefined, t209224, uint32_t(1)); });
(void)({ const Value t209225[] = {P14_88056, O2_88057, Value(84.0), Value(137.0)}; call(G.shell3_3869, undefined, t209225, uint32_t(4)); });
(void)({ const Value t209226[] = {P14_88056, ({ const Value t209227[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3865, undefined, t209227, uint32_t(1)); }), ({ const Value t209228[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3865, undefined, t209228, uint32_t(1)); }), Value(89.0), Value(130.0), listed({listed({Value(17.0), Value(90.0), Value(20.0), Value(14.0)})})}; call(G.pane7_3870, undefined, t209226, uint32_t(6)); });
(void)({ const Value t209229 = P14_88056; ({ const Value t209230[] = {TX(11548), Value(0.9), TX(1424)}; invoke(t209229, NM(183), SITE(133439), t209230, uint32_t(3)); }); });
(void)({ const Value t209231 = P14_88056; ({ const Value t209232[] = {TX(11549), Value(0.9), TX(1424)}; invoke(t209231, NM(183), SITE(133440), t209232, uint32_t(3)); }); });
(void)({ const Value t209233 = P14_88056; ({ const Value t209234[] = {({ const Value t209235[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull5_3865, undefined, t209235, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.35), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t209233, NM(236), SITE(133441), t209234, uint32_t(4)); }); });
(void)({ const Value t209236 = P14_88056; ({ const Value t209237[] = {TX(11550), Value(0.55), TX(2505), Value(0.8)}; invoke(t209236, NM(1805), SITE(133442), t209237, uint32_t(4)); }); });
(void)({ const Value t209238 = P14_88056; ({ const Value t209239[] = {TX(11551), Value(0.6), TX(2505), Value(0.5)}; invoke(t209238, NM(1805), SITE(133443), t209239, uint32_t(4)); }); });
(void)({ const Value t209240 = P14_88056; ({ const Value t209241[] = {TX(11552), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.05)})})}; invoke(t209240, NM(1806), SITE(133444), t209241, uint32_t(4)); }); });
(void)({ const Value t209242 = P14_88056; ({ const Value t209243[] = {TX(11553), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t209242, NM(1806), SITE(133445), t209243, uint32_t(4)); }); });
Value G16_88058 = ({ const Value t209244[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3865, undefined, t209244, uint32_t(1)); });
(void)({ const Value t209245 = P14_88056; ({ const Value t209246[] = {G16_88058, TX(1424)}; invoke(t209245, NM(181), SITE(133446), t209246, uint32_t(2)); }); });
{ double y_88059 = 54.0;
for (; (y_88059 < 70.0); (void)(y_88059 = (y_88059 + 2.0))) {
(void)({ const Value t209248 = P14_88056; ({ const Value t209249[] = {glue({TX(11554), Value(y_88059), TX(2502), Value((((y_88059 < 57.0) || (y_88059 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_88059)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t209248, NM(1805), SITE(133447), t209249, uint32_t(4)); }); });
} }
(void)({ const Value t209250[] = {P14_88056, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_3875, undefined, t209250, uint32_t(4)); });
(void)({ const Value t209251[] = {P14_88056, Value(61.4), Value(61.4), Value(7.5), TX(180)}; call(G.glassRound_3875, undefined, t209251, uint32_t(5)); });
(void)({ const Value t209252 = P14_88056; ({ const Value t209253[] = {({ const Value t209254[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3867, undefined, t209254, uint32_t(5)); }), TX(1423)}; invoke(t209252, NM(96), SITE(133448), t209253, uint32_t(2)); }); });
(void)({ const Value t209255 = P14_88056; ({ const Value t209256[] = {({ const Value t209257[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3867, undefined, t209257, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t209255, NM(1806), SITE(133449), t209256, uint32_t(4)); }); });
(void)({ const Value t209258 = P14_88056; ({ const Value t209259[] = {({ const Value t209260[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_3867, undefined, t209260, uint32_t(5)); }), TX(1424)}; invoke(t209258, NM(96), SITE(133450), t209259, uint32_t(2)); }); });
for (Walk t209261(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t209261.next();) { Value x_88060 = t209261.now();
(void)({ const Value t209262 = P14_88056; ({ const Value t209263[] = {glue({TX(1643), x_88060, TX(11555), x_88060, TX(11556)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t209262, NM(1805), SITE(133451), t209263, uint32_t(4)); }); });
}
(void)({ const Value t209264 = P14_88056; ({ const Value t209265[] = {TX(11557), Value(1.0), TX(2505), Value(0.95)}; invoke(t209264, NM(183), SITE(133452), t209265, uint32_t(4)); }); });
(void)({ const Value t209266 = P14_88056; ({ const Value t209267[] = {({ const Value t209268[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull5_3865, undefined, t209268, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(1446), Value(0.0)}), listed({Value(0.75), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t209266, NM(236), SITE(133453), t209267, uint32_t(4)); }); });
(void)({ const Value t209269 = P14_88056; ({ const Value t209270[] = {TX(11558), TX(1424)}; invoke(t209269, NM(181), SITE(133454), t209270, uint32_t(2)); }); });
(void)({ const Value t209271 = P14_88056; ({ const Value t209272[] = {TX(11559), TX(1424)}; invoke(t209271, NM(96), SITE(133455), t209272, uint32_t(2)); }); });
(void)({ const Value t209273 = P14_88056; ({ const Value t209274[] = {({ const Value t209275[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_3867, undefined, t209275, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t209273, NM(96), SITE(133456), t209274, uint32_t(3)); }); });
(void)({ const Value t209276 = P14_88056; ({ const Value t209277[] = {TX(1857), ({ const Value t209278[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_3867, undefined, t209278, uint32_t(5)); })}; invoke(t209276, NM(257), SITE(133457), t209277, uint32_t(2)); }); });
for (Walk t209279(listed({Value(57.0), Value(60.4), Value(63.8)})); t209279.next();) { Value x_88061 = t209279.now();
(void)({ const Value t209280 = P14_88056; ({ const Value t209281[] = {glue({TX(1643), x_88061, TX(11560), x_88061, TX(11561)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t209280, NM(1805), SITE(133458), t209281, uint32_t(4)); }); });
}
(void)({ const Value t209282 = P14_88056; ({ const Value t209283[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t209282, NM(573), SITE(133459), t209283, uint32_t(4)); }); });
(void)({ const Value t209284 = P14_88056; ({ const Value t209285[] = {TX(11562), Value(0.5), TX(2505), Value(0.55)}; invoke(t209284, NM(183), SITE(133460), t209285, uint32_t(4)); }); });
(void)({ const Value t209286 = P14_88056; ({ const Value t209287[] = {({ const Value t209288[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_3867, undefined, t209288, uint32_t(5)); }), TX(1424)}; invoke(t209286, NM(96), SITE(133461), t209287, uint32_t(2)); }); });
(void)({ const Value t209289 = P14_88056; ({ const Value t209290[] = {({ const Value t209291[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_3867, undefined, t209291, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t209289, NM(96), SITE(133462), t209290, uint32_t(2)); }); });
{ double x_88062 = 56.4;
for (; (x_88062 < 69.0); (void)(x_88062 = (x_88062 + 1.8))) {
(void)({ const Value t209293 = P14_88056; ({ const Value t209294[] = {glue({TX(1643), Value(x_88062), TX(11563), Value(x_88062), TX(11564)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t209293, NM(1805), SITE(133463), t209294, uint32_t(4)); }); });
} }
for (Walk t209295(listed({Value(28.0), Value(30.4), Value(32.8)})); t209295.next();) { Value y_88063 = t209295.now();
(void)({ const Value t209296 = P14_88056; ({ const Value t209297[] = {glue({TX(11565), y_88063, TX(9903), y_88063}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t209296, NM(1805), SITE(133464), t209297, uint32_t(4)); }); });
}
(void)({ const Value t209298 = P14_88056; ({ const Value t209299[] = {({ const Value t209300[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_3867, undefined, t209300, uint32_t(5)); }), TX(1424)}; invoke(t209298, NM(181), SITE(133465), t209299, uint32_t(2)); }); });
(void)({ const Value t209301 = P14_88056; ({ const Value t209302[] = {({ const Value t209303[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3867, undefined, t209303, uint32_t(5)); }), TX(1424)}; invoke(t209301, NM(181), SITE(133466), t209302, uint32_t(2)); }); });
for (Walk t209304(listed({Value((-7.6)), Value(7.6)})); t209304.next();) { Value x_88064 = t209304.now();
(void)({ const Value t209305 = P14_88056; ({ const Value t209306[] = {glue({TX(1643), x_88064, TX(11566), x_88064, TX(11567)}), Value(0.7), TX(1446), Value(0.9)}; invoke(t209305, NM(183), SITE(133467), t209306, uint32_t(4)); }); });
}
(void)({ const Value t209307 = P14_88056; ({ const Value t209308[] = {({ const Value t209309[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull5_3865, undefined, t209309, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(0.55), TX(1446), Value(0.0)}), listed({Value(0.9), TX(1355), Value(0.32)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t209307, NM(236), SITE(133468), t209308, uint32_t(4)); }); });
(void)({ const Value t209310 = P14_88056; ({ const Value t209311[] = {({ const Value t209312[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3867, undefined, t209312, uint32_t(5)); }), TX(1424)}; invoke(t209310, NM(181), SITE(133469), t209311, uint32_t(2)); }); });
for (Walk t209313(listed({Value((-7.6)), Value(7.6)})); t209313.next();) { Value x_88065 = t209313.now();
(void)({ const Value t209314 = P14_88056; ({ const Value t209315[] = {glue({TX(1643), x_88065, TX(11566), x_88065, TX(11567)}), Value(0.7), TX(1416), Value(1.0)}; invoke(t209314, NM(183), SITE(133470), t209315, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 125272
Value w14986(const Call& c) { (void)c;     Value P14_88066 = c[0]; 
Value d_88067 = TX(11568);
(void)({ const Value t209316 = P14_88066; ({ const Value t209317[] = {d_88067, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209316, NM(236), SITE(133471), t209317, uint32_t(4)); }); });
(void)({ const Value t209318 = P14_88066; ({ const Value t209319[] = {TX(11569), Value(0.5), TX(2505), Value(0.5)}; invoke(t209318, NM(183), SITE(133472), t209319, uint32_t(4)); }); });
(void)({ const Value t209320 = P14_88066; ({ const Value t209321[] = {TX(11570), Value(0.5), TX(2505), Value(0.5)}; invoke(t209320, NM(183), SITE(133473), t209321, uint32_t(4)); }); });
return undefined;
}
// function 128870
Value w15115(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88955 = c.fn->held_()[0];   
(void)({ const Value t215636[] = {P14_88955, G.T55r_3928, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_3789, undefined, t215636, uint32_t(6)); });
(void)({ const Value t215637[] = {P14_88955, ({ const Value t215638[] = {TX(12822)}; call(G.half2_3782, undefined, t215638, uint32_t(1)); }), ({ const Value t215639[] = {TX(12823)}; call(G.half2_3782, undefined, t215639, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane5_3791, undefined, t215637, uint32_t(5)); });
(void)({ const Value t215640 = P14_88955; ({ const Value t215641[] = {({ const Value t215642[] = {TX(12824)}; call(G.half2_3782, undefined, t215642, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)}), Value(0.75)}; invoke(t215640, NM(181), SITE(135898), t215641, uint32_t(3)); }); });
for (Walk t215643(listed({Value((-30.0)), Value(30.0)})); t215643.next();) { Value x_88957 = t215643.now();
(void)({ const Value t215644 = P14_88955; ({ const Value t215645[] = {({ const Value t215646[] = {glue({Value((num(x_88957) - 10.0)), TX(12825), Value((num(x_88957) - 8.6)), TX(12826), Value((num(x_88957) - 5.0)), TX(12827), add(x_88957, Value(5.0)), TX(12827), add(x_88957, Value(8.6)), TX(12826), add(x_88957, Value(10.0)), TX(12828)})}; call(G.shut_3784, undefined, t215646, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t215644, NM(96), SITE(135899), t215645, uint32_t(3)); }); });
}
for (Walk t215647(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t215647.next();) { Value y_88958 = t215647.now();
(void)({ const Value t215648 = P14_88955; ({ const Value t215649[] = {({ const Value t215650[] = {glue({TX(9427), add(y_88958, Value(0.4)), TX(197), Value((56.0 - ((num(y_88958) - 95.0) * 0.44))), TX(1), y_88958})}; call(G.arch2_3783, undefined, t215650, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t215648, NM(183), SITE(135900), t215649, uint32_t(4)); }); });
}
(void)({ const Value t215651 = P14_88955; ({ const Value t215652[] = {({ const Value t215653[] = {TX(12829)}; call(G.half2_3782, undefined, t215653, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t215651, NM(183), SITE(135901), t215652, uint32_t(4)); }); });
(void)({ const Value t215654 = P14_88955; ({ const Value t215655[] = {({ const Value t215656[] = {TX(12830)}; call(G.run4_3785, undefined, t215656, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t215654, NM(183), SITE(135902), t215655, uint32_t(4)); }); });
(void)({ const Value t215657 = P14_88955; ({ const Value t215658[] = {({ const Value t215659[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov2_3786, undefined, t215659, uint32_t(4)); }), TX(1424)}; invoke(t215657, NM(181), SITE(135903), t215658, uint32_t(2)); }); });
(void)({ const Value t215660 = P14_88955; ({ const Value t215661[] = {({ const Value t215662[] = {TX(12831)}; call(G.half2_3782, undefined, t215662, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.26)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t215660, NM(236), SITE(135904), t215661, uint32_t(4)); }); });
(void)({ const Value t215663 = P14_88955; ({ const Value t215664[] = {({ const Value t215665[] = {TX(12832)}; call(G.half2_3782, undefined, t215665, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1416), Value(0.26)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t215663, NM(236), SITE(135905), t215664, uint32_t(4)); }); });
(void)({ const Value t215666 = P14_88955; ({ const Value t215667[] = {({ const Value t215668[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov2_3786, undefined, t215668, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t215666, NM(181), SITE(135906), t215667, uint32_t(3)); }); });
(void)({ const Value t215669 = P14_88955; ({ const Value t215670[] = {({ const Value t215671[] = {TX(12833)}; call(G.run4_3785, undefined, t215671, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t215669, NM(1805), SITE(135907), t215670, uint32_t(4)); }); });
return undefined;
}
// draw 130190
Value w15167(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89263 = c[0]; 
Value c2_89264 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t218177[] = {P14_89263, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_89264}; call(G.spoke2_3794, undefined, t218177, uint32_t(5)); });
(void)({ const Value t218178[] = {P14_89263, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_89264}; call(G.spoke2_3794, undefined, t218178, uint32_t(5)); });
(void)({ const Value t218179[] = {P14_89263, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_89264}; call(G.spoke2_3794, undefined, t218179, uint32_t(5)); });
for (Walk t218180(listed({TX(13302), TX(13303), TX(13236)})); t218180.next();) { Value s2_89265 = t218180.now();
(void)({ const Value t218181 = P14_89263; ({ const Value t218182[] = {s2_89265, Value(0.5), TX(1575), Value(0.1)}; invoke(t218181, NM(183), SITE(136782), t218182, uint32_t(4)); }); });
}
(void)({ const Value t218183[] = {P14_89263, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_3793, undefined, t218183, uint32_t(4)); });
for (Walk t218184(listed({Value(1.0), Value((-1.0))})); t218184.next();) { Value s2_89266 = t218184.now();
{
Value q2_89267 = glue({TX(1643), Value((num(s2_89266) * 8.2)), TX(13304), Value((num(s2_89266) * 12.8)), TX(13305), Value((num(s2_89266) * 13.0)), TX(13306), Value((num(s2_89266) * 8.4)), TX(12664)});
(void)({ const Value t218185 = P14_89263; ({ const Value t218186[] = {q2_89267, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t218185, NM(181), SITE(136783), t218186, uint32_t(2)); }); });
(void)({ const Value t218187 = P14_89263; ({ const Value t218188[] = {glue({TX(1643), Value((num(s2_89266) * 9.2)), TX(13307), Value((num(s2_89266) * 12.0)), TX(11381)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t218187, NM(183), SITE(136784), t218188, uint32_t(4)); }); });
}
}
(void)({ const Value t218189 = P14_89263; ({ const Value t218190[] = {({ const Value t218191[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3786, undefined, t218191, uint32_t(3)); }), c2_89264}; invoke(t218189, NM(181), SITE(136785), t218190, uint32_t(2)); }); });
(void)({ const Value t218192 = P14_89263; ({ const Value t218193[] = {({ const Value t218194[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3786, undefined, t218194, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t218192, NM(183), SITE(136786), t218193, uint32_t(4)); }); });
{ double i_89268 = 0.0;
for (; (i_89268 < 6.0); (i_89268 = (i_89268 + 1.0))) {
{
double t_89269 = (((i_89268 * M_PI) / 3.0) + 0.52);
(void)({ const Value t218196 = P14_89263; ({ const Value t218197[] = {({ const Value t218198[] = {Value((std::cos(t_89269) * 4.2)), Value((std::sin(t_89269) * 4.2)), Value(0.5)}; call(G.ov2_3786, undefined, t218198, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t218196, NM(181), SITE(136787), t218197, uint32_t(2)); }); });
}
} }
(void)({ const Value t218199 = P14_89263; ({ const Value t218200[] = {({ const Value t218201[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3786, undefined, t218201, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t218199, NM(236), SITE(136788), t218200, uint32_t(4)); }); });
(void)({ const Value t218202 = P14_89263; ({ const Value t218203[] = {({ const Value t218204[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3786, undefined, t218204, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t218202, NM(183), SITE(136789), t218203, uint32_t(4)); }); });
(void)({ const Value t218205 = P14_89263; ({ const Value t218206[] = {({ const Value t218207[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov2_3786, undefined, t218207, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t218205, NM(181), SITE(136790), t218206, uint32_t(2)); }); });
(void)({ const Value t218208 = P14_89263; ({ const Value t218209[] = {({ const Value t218210[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov2_3786, undefined, t218210, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t218208, NM(181), SITE(136791), t218209, uint32_t(2)); }); });
return undefined;
}
// draw 130638
Value w15210(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89530 = c[0]; Value L3_89531 = c[1]; Value X_89532 = c[2]; 
const Value t218999 = listOf(({ const Value t218998[] = {P14_89530, L3_89531, X_89532, made(SHAPE(2093), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_3968, undefined, t218998, uint32_t(4)); })); Value x_89533 = element(t218999, 0.0); Value y_89534 = element(t218999, 1.0);
(void)({ const Value t219000[] = {P14_89530, Value((num(x_89533) * 0.7)), Value((num(x_89533) * 0.5)), Value(0.0), Value((num(y_89534) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_3953, undefined, t219000, uint32_t(7)); });
(void)({ const Value t219001[] = {P14_89530, ({ const Value t219002[] = {Value((num(x_89533) * 0.9)), Value(0.0), Value((num(x_89533) * 0.86)), Value((num(y_89534) - 12.0))}; call(G.two5_3965, undefined, t219002, uint32_t(4)); }), Value(0.18)}; call(G.fold_3958, undefined, t219001, uint32_t(3)); });
return undefined;
}
// stopsItself 131870
Value w15377(const Call& c) { (void)c;     Value v_90189 = c[0]; Value left_90190 = c[1]; Value since2_90191 = c[2]; Value foot8_90192 = c[3]; Value way3_90193 = c[4]; 
return Value(((less(v_90189, Value(0.1), 3) && (less(left_90190, Value((({ double t220499 = (num(({ const Value t220498[] = {v_90189}; call(way3_90193, undefined, t220498, uint32_t(1)); })) * 1.08); (t220499 + (0.3 * num(v_90189))); }) + 4.0)), 0) || (less(since2_90191, Value(1.0), 1) && less(foot8_90192, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// paint 132011
Value w15399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_90277 = c[0]; Value q2_90278 = c[1]; 
Value c2_90279 = get(self, NM(128), SITE(138154)); double px3_90280 = (num(get(q2_90278, NM(1819), SITE(138155))) * 1.1); double size2_90281 = (((px3_90280 > 520.0) && !truthy(get(q2_90278, NM(523), SITE(138156)))) ? 1024.0 : ((px3_90280 > 220.0) ? 512.0 : ((px3_90280 > 90.0) ? 256.0 : 128.0))); Value old3_90282 = get(get(K_90277, NM(128), SITE(138157)), NM(1498), SITE(138158));
if (((!truthy(get(q2_90278, NM(122), SITE(138159))) || less(get(get(q2_90278, NM(122), SITE(138160)), NM(4), SITE(138161)), Value(size2_90281), 0)) || less(get(get(q2_90278, NM(122), SITE(138162)), NM(4), SITE(138163)), Value((size2_90281 * 2.0)), 1))) {
{
if (truthy(get(q2_90278, NM(122), SITE(138164)))) {
(void)({ const Value t220726 = get(self, NM(470), SITE(138165)); ({ const Value t220727[] = {get(q2_90278, NM(122), SITE(138166))}; invoke(t220726, NM(2), SITE(138167), t220727, uint32_t(1)); }); });
}
(void)({ const Value t220730 = ({ const Value t220728 = self; ({ const Value t220729[] = {Value(size2_90281)}; invoke(t220728, NM(1166), SITE(138168), t220729, uint32_t(1)); }); }); set(q2_90278, NM(122), t220730, SITE(138169)); t220730; });
}
}
Value S37_90283 = get(get(q2_90278, NM(122), SITE(138170)), NM(4), SITE(138171)); double M7_90284 = (num(S37_90283) / ({ Value t220732 = get(q2_90278, NM(299), SITE(138172)); Jmax(num(t220732), num(({ Value t220731 = get(q2_90278, NM(635), SITE(138173)); add(t220731, get(q2_90278, NM(764), SITE(138174))); }))); })); Value z_90285 = ({ const Value t220733 = get(q2_90278, NM(1760), SITE(138175)); !t220733.none() ? t220733 : get(q2_90278, NM(108), SITE(138176)); }); Value X_90286 = ({ const Value t220734 = get(q2_90278, NM(1759), SITE(138177)); !t220734.none() ? t220734 : get(q2_90278, NM(83), SITE(138178)); }); double m3_90287 = ({ Value t220736 = get(K_90277, NM(181), SITE(138179)); (num(t220736) / num(add(z_90285, ({ const Value t220735 = get(K_90277, NM(285), SITE(138180)); truthy(t220735) ? t220735 : Value(0.0); })))); }); double k_90288 = (M7_90284 / m3_90287); Value C5_90289 = get(K_90277, NM(128), SITE(138181));
double L3_90290 = Jmax(Jmax(512.0, num(get(old3_90282, NM(27), SITE(138182)))), size2_90281);
if (!equal(get(old3_90282, NM(27), SITE(138183)), Value(L3_90290))) {
(void)({ const double t220738 = ({ const double t220737 = L3_90290; set(old3_90282, NM(40), Value(t220737), SITE(138184)); t220737; }); set(old3_90282, NM(27), Value(t220738), SITE(138185)); t220738; });
}
double u_90291 = (truthy(get(q2_90278, NM(523), SITE(138189))) ? k_90288 : Jmin(k_90288, Jmax(1.0, ({ double t220740 = (num(({ const Value t220739 = get(global(NM(1111), SITE(138186)), NM(1112), SITE(138187)); truthy(t220739) ? t220739 : Value(2.0); })) * num(S37_90283)); (t220740 / Jmax(1.0, num(get(q2_90278, NM(1819), SITE(138188))))); }))));
(void)({ const Value t220741 = C5_90289; invoke(t220741, NM(31), SITE(138190), nullptr, uint32_t(0)); });
(void)({ const Value t220742 = C5_90289; ({ const Value t220743[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t220742, NM(1039), SITE(138191), t220743, uint32_t(6)); }); });
(void)({ const Value t220744 = C5_90289; ({ const Value t220745[] = {Value(0.0), Value(0.0), S37_90283, S37_90283}; invoke(t220744, NM(1771), SITE(138192), t220745, uint32_t(4)); }); });
Value x_90292 = ({ const Value t220746 = K_90277; ({ const Value t220747[] = {X_90286, z_90285}; invoke(t220746, NM(296), SITE(138193), t220747, uint32_t(2)); }); }); Value y_90293 = ({ const Value t220748 = K_90277; ({ const Value t220749[] = {({ const Value t220750[] = {K_90277, X_90286}; call(G.A__4022, undefined, t220750, uint32_t(2)); }), z_90285}; invoke(t220748, NM(297), SITE(138194), t220749, uint32_t(2)); }); });
(void)({ const Value t220751 = C5_90289; ({ const Value t220752[] = {Value(u_90291), Value(0.0), Value(0.0), Value(u_90291), Value(({ double t220753 = (num(S37_90283) / 2.0); (t220753 - (num(x_90292) * u_90291)); })), Value(({ double t220754 = (num(S37_90283) - (num(get(q2_90278, NM(764), SITE(138195))) * M7_90284)); (t220754 - (num(y_90293) * u_90291)); }))}; invoke(t220751, NM(1039), SITE(138196), t220752, uint32_t(6)); }); });
double r_90294 = (k_90288 / u_90291); const Value t220755 = K_90277; needObject(t220755); Value f3_90295 = get(t220755, NM(181), SITE(138197)); Value PX_90296 = get(t220755, NM(296), SITE(138198)); Value PY_90297 = get(t220755, NM(297), SITE(138199));
(void)({ const double t220756 = r_90294; set(G.FINE_863, NM(235), Value(t220756), SITE(138200)); t220756; });
(void)({ const double t220757 = (num(f3_90295) * r_90294); set(K_90277, NM(181), Value(t220757), SITE(138201)); t220757; });
(void)({ const Value t220758 = Value(function(w15400, "", 2, {x_90292, PX_90296, Value(r_90294)}, 2)); set(K_90277, NM(296), t220758, SITE(138202)); t220758; });
(void)({ const Value t220759 = Value(function(w15401, "", 2, {y_90293, PY_90297, Value(r_90294)}, 2)); set(K_90277, NM(297), t220759, SITE(138203)); t220759; });
{ Finally fin_220760([&] {
(void)({ const double t220761 = 1.0; set(G.FINE_863, NM(235), Value(t220761), SITE(138204)); t220761; });
(void)({ const Value t220762 = f3_90295; set(K_90277, NM(181), t220762, SITE(138205)); t220762; });
(void)({ const Value t220763 = PX_90296; set(K_90277, NM(296), t220763, SITE(138206)); t220763; });
(void)({ const Value t220764 = PY_90297; set(K_90277, NM(297), t220764, SITE(138207)); t220764; });
(void)({ const Value t220765 = C5_90289; invoke(t220765, NM(38), SITE(138208), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t220766 = q2_90278; invoke(t220766, NM(267), SITE(138209), nullptr, uint32_t(0)); });
}
}
(void)({ c2_90279; undefined; });
(void)({ const double t220767 = M7_90284; set(q2_90278, NM(1302), Value(t220767), SITE(138210)); t220767; });
(void)({ const Value t220768 = get(q2_90278, NM(764), SITE(138211)); set(q2_90278, NM(3268), t220768, SITE(138212)); t220768; });
(void)({ const double t220769 = 0.0; set(q2_90278, NM(1136), Value(t220769), SITE(138213)); t220769; });
if (equal(S37_90283, get(old3_90282, NM(27), SITE(138214)))) {
(void)({ const Value t220770 = get(self, NM(312), SITE(138215)); ({ const Value t220771[] = {get(q2_90278, NM(122), SITE(138216)), old3_90282}; invoke(t220770, NM(161), SITE(138217), t220771, uint32_t(2)); }); });
} else {
{
Value o_90302 = get(get(self, NM(128), SITE(138218)), NM(1498), SITE(138219));
if (!equal(get(o_90302, NM(27), SITE(138220)), S37_90283)) {
(void)({ const Value t220773 = ({ const Value t220772 = S37_90283; set(o_90302, NM(40), t220772, SITE(138221)); t220772; }); set(o_90302, NM(27), t220773, SITE(138222)); t220773; });
} else {
(void)({ const Value t220774 = get(self, NM(128), SITE(138223)); ({ const Value t220775[] = {Value(0.0), Value(0.0), S37_90283, S37_90283}; invoke(t220774, NM(1771), SITE(138224), t220775, uint32_t(4)); }); });
}
(void)({ const Value t220776 = get(self, NM(128), SITE(138225)); ({ const Value t220777[] = {old3_90282, Value(0.0), Value(0.0)}; invoke(t220776, NM(46), SITE(138226), t220777, uint32_t(3)); }); });
(void)({ const Value t220778 = get(self, NM(312), SITE(138227)); ({ const Value t220779[] = {get(q2_90278, NM(122), SITE(138228)), o_90302}; invoke(t220778, NM(161), SITE(138229), t220779, uint32_t(2)); }); });
}
}
return undefined;
}
// function 137123
Value w15854(const Call& c) { (void)c;   const Value x_92754 = c.fn->held_()[0];  Value a2_92776 = c[0]; Value b_92777 = c[1]; Value r_92778 = c[2]; Value s2_92779 = c[3]; 
(void)({ const Value t228184 = x_92754; ({ const Value t228185[] = {add(a2_92776, Value((num(r_92778) * 0.8))), add(b_92777, Value((num(s2_92779) * 0.1)))}; invoke(t228184, NM(166), SITE(143864), t228185, uint32_t(2)); }); });
(void)({ const Value t228186 = x_92754; ({ const Value t228187[] = {a2_92776, add(b_92777, Value((num(s2_92779) * 0.1))), Value((num(r_92778) * 0.8)), Value((num(s2_92779) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t228186, NM(160), SITE(143865), t228187, uint32_t(7)); }); });
return undefined;
}
// function 137590
Value w15883(const Call& c) { (void)c;     Value p_92932 = c[0]; 
return ({ const Value t228395 = ({ const Value t228393 = p_92932; ({ const Value t228394[] = {TX(1)}; invoke(t228393, NM(20), SITE(144040), t228394, uint32_t(1)); }); }); ({ const Value t228396[] = {Value(function(w15884, "", 1, {}, 2))}; invoke(t228395, NM(16), SITE(144041), t228396, uint32_t(1)); }); });
}
// pose2 137675
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value o_92960 = c[0]; Value hip_92961 = c[1]; Value lean5_92962 = c[2]; Value nod_92963 = c[3]; Value l_92964 = c[4]; Value r_92965 = c[5]; 
(void)({ const Value t228435 = hip_92961; put(o_92960, Value(0.0), t228435); t228435; });
(void)({ const double t228436 = (num(lean5_92962) * G.D5_4202); put(o_92960, Value(1.0), Value(t228436)); t228436; });
(void)({ const double t228437 = (num(nod_92963) * G.D5_4202); put(o_92960, Value(2.0), Value(t228437)); t228437; });
(void)({ const double t228438 = 0.0; put(o_92960, Value(3.0), Value(t228438)); t228438; });
(void)({ const double t228439 = G.AN_4224; put(o_92960, Value(4.0), Value(t228439)); t228439; });
(void)({ const double t228440 = 0.0; put(o_92960, Value(5.0), Value(t228440)); t228440; });
(void)({ const double t228441 = 0.0; put(o_92960, Value(6.0), Value(t228441)); t228441; });
(void)({ const double t228442 = G.AN_4224; put(o_92960, Value(7.0), Value(t228442)); t228442; });
(void)({ const double t228443 = 0.0; put(o_92960, Value(8.0), Value(t228443)); t228443; });
(void)({ const Value t228444[] = {o_92960, Value(0.0), l_92964}; call(G.hand_4245, undefined, t228444, uint32_t(3)); });
(void)({ const Value t228445[] = {o_92960, Value(1.0), r_92965}; call(G.hand_4245, undefined, t228445, uint32_t(3)); });
return undefined;
}
// beckon 137842
Value w15925(const Call& c) { Globals& G = *now_; (void)c;     Value o_93040 = c[0]; Value u_93041 = c[1]; 
(void)({ const Value t228636[] = {o_93040, Value(G.STAND2_4228), Value(0.0), Value(0.0), TX(959), TX(959)}; call(G.pose2_4244, undefined, t228636, uint32_t(6)); });
double s2_93042 = std::sin(((num(u_93041) * G.TAU62_4201) * 0.9));
(void)({ const Value t228637 = o_93040; const Value t228638 = Value(10.0); const Value t228639 = element(t228637, t228638); const double t228640 = (num(t228639) - (0.16 + (0.16 * s2_93042))); put(t228637, t228638, Value(t228640)); t228640; });
(void)({ const Value t228641 = o_93040; const Value t228642 = Value(12.0); const Value t228643 = element(t228641, t228642); const double t228644 = (num(t228643) - (0.16 + (0.16 * s2_93042))); put(t228641, t228642, Value(t228644)); t228644; });
(void)({ const Value t228645 = o_93040; const Value t228646 = Value(9.0); const Value t228647 = element(t228645, t228646); const Value t228648 = add(t228647, Value(0.1)); put(t228645, t228646, t228648); t228648; });
(void)({ const Value t228649 = o_93040; const Value t228650 = Value(11.0); const Value t228651 = element(t228649, t228650); const Value t228652 = add(t228651, Value(0.1)); put(t228649, t228650, t228652); t228652; });
return undefined;
}
// function 138736
Value w15979(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93314 = c[0]; 
(void)({ const double t229532 = (270.0 * G.D5_4202); set(s2_93314, NM(644), Value(t229532), SITE(144825)); t229532; });
return undefined;
}
// doused 139087
Value w16003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3434), SITE(145453));
}
// function 139821
Value w16038(const Call& c) { (void)c;   const Value x_93827 = c.fn->held_()[0]; const Value P14_93835 = c.fn->held_()[1]; const Value k_93830 = c.fn->held_()[2]; const Value hx7_93840 = c.fn->held_()[3]; const double C1_93838 = num(c.fn->held_()[4]); const double S110_93839 = num(c.fn->held_()[5]); const double hy2_93841 = num(c.fn->held_()[6]);  Value p_93856 = c[0]; 
return ({ const Value t231373 = x_93827; ({ Arr* t231374 = array(1); spread(t231374, f16035(p_93856, 0.012, P14_93835, k_93830, hx7_93840, C1_93838, S110_93839, hy2_93841)); const Value t231374r = invoke(t231373, NM(165), SITE(146423), t231374->a, uint32_t(t231374->n)); keep(t231374); t231374r; }); });
}
// function 140795
Value w16108(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W8_94471 = num(c.fn->held_()[0]); const double H6_94472 = num(c.fn->held_()[1]); const double m3_94470 = num(c.fn->held_()[2]); const Value f3_94469 = c.fn->held_()[3]; const Value time_94467 = c.fn->held_()[4];  Value c2_94473 = c[0]; 
return ({ double t232899 = (num(({ const Value t232896 = get(get(self, NM(509), SITE(147723)), NM(273), SITE(147724)); truthy(t232896) ? t232896 : Value(0.0); })) * 0.2); f4126(c2_94473, Value((W8_94471 / 2.0)), (H6_94472 - 4.0), Value(m3_94470), f3_94469, time_94467, t232899, 0.0, ({ const Value t232898 = ({ const Value t232897 = get(get(self, NM(509), SITE(147725)), NM(167), SITE(147726)); !t232897.none() ? t232897 : get(self, NM(899), SITE(147727)); }); !t232898.none() ? t232898 : Value(0.0); })); });
}
// function 141154
Value w16151(const Call& c) { Globals& G = *now_; (void)c;   const Value v_94604 = c.fn->held_()[0]; const double kin3_94595 = num(c.fn->held_()[1]);  Value n3_94606 = c[0]; Value k_94607 = c[1]; 
return add(n3_94606, Value(((({ Value t233348 = element(v_94604, k_94607); (num(t233348) * num(element(G.LAMPS_290, k_94607))); }) - num(n3_94606)) * kin3_94595)));
}
// function 142295
Value w16278(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_95036 = c.fn->held_()[0];  Value inp_95065 = c[0]; 
Value k_95066 = get(get(inp_95065, NM(2362), SITE(149746)), NM(135), SITE(149747)); double g_95067 = ((equal(element(k_95066, 0.0), TX(1356)) && less(lengthOf(k_95066, SITE(149749)), Value(4.0), 0)) ? num(({ const Value t234871 = k_95066; ({ const Value t234872[] = {Value(1.0)}; invoke(t234871, NM(211), SITE(149748), t234872, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t234874 = ((g_95067 >= 0.0) ? ({ const Value t234873 = element(get(t_95036, NM(2313), SITE(149750)), g_95067); !t234873.none() ? t234873 : Value(1.0); }) : element(t_95036, k_95066)); set(inp_95065, NM(495), t234874, SITE(149751)); t234874; });
(void)({ const Value t234875 = Value(function(w16279, "", 0, {Value(g_95067), inp_95065, t_95036, k_95066, self}, 2)); set(inp_95065, NM(3565), t234875, SITE(149752)); t234875; });
return undefined;
}
// along2 142532
Value w16305(const Call& c) { (void)c;     Value a2_95141 = c[0]; Value k_95142 = c[1]; 
double n3_95143 = (num(lengthOf(a2_95141, SITE(150005))) - 1.0);
if (less(k_95142, Value(0.0), 2)) {
return element(a2_95141, 0.0);
}
if (less(k_95142, Value(n3_95143), 3)) {
return element(a2_95141, n3_95143);
}
double i_95144 = double(i32(num(k_95142)) | i32(0.0)); double f3_95145 = (num(k_95142) - i_95144); double d_95146 = ({ Value t235108 = element(a2_95141, (i_95144 + 1.0)); (num(t235108) - num(element(a2_95141, i_95144))); });
if ((d_95146 <= 0.0)) {
return add(element(a2_95141, i_95144), Value((d_95146 * f3_95145)));
}
double u_95148 = f16306(((i_95144 > 0.0) ? ({ Value t235109 = element(a2_95141, i_95144); (num(t235109) - num(element(a2_95141, (i_95144 - 1.0)))); }) : 0.0), d_95146); double v_95149 = f16306(d_95146, (((i_95144 + 2.0) <= n3_95143) ? ({ Value t235110 = element(a2_95141, (i_95144 + 2.0)); (num(t235110) - num(element(a2_95141, (i_95144 + 1.0)))); }) : d_95146));
return add(element(a2_95141, i_95144), Value((f3_95145 * (u_95148 + (f3_95145 * ((((3.0 * d_95146) - (2.0 * u_95148)) - v_95149) + (f3_95145 * ((u_95148 + v_95149) - (2.0 * d_95146)))))))));
}
// m3 142538
double f16306(double p_95150, double q2_95151) { 
return (((p_95150 > 0.0) && (q2_95151 > 0.0)) ? Jmin(Jmin(((p_95150 + q2_95151) / 2.0), (3.0 * p_95150)), (3.0 * q2_95151)) : 0.0);
}
// alarmed 143051
Value w16334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t235536 = get(self, NM(939), SITE(150389)); ({ const Value t235535 = ({ Value t235534 = add(get(self, NM(122), SITE(150387)), Value(4.0)); add(t235534, Value((3.0 * num(({ const Value t235533 = self; invoke(t235533, NM(1269), SITE(150388), nullptr, uint32_t(0)); }))))); }); set(t235536, NM(3613), t235535, SITE(150390)); t235535; }); });
(void)({ const double t235537 = 0.0; set(get(self, NM(939), SITE(150391)), NM(3614), Value(t235537), SITE(150392)); t235537; });
return undefined;
}
// moods 143273
Value w16351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95273 = c[0]; Value dt_95274 = c[1]; Value ph_95275 = c[2]; 

(void)({ const Value t235875 = ({ Value t235873 = get(self, NM(3583), SITE(150730)); double t235874 = (0.15 + (0.15 * num(get(self, NM(3595), SITE(150731))))); f16352(t235873, t235874, (equal(ph_95275, Value(G.RUN4_4369)) ? 14.0 : 7.0), dt_95274); }); set(self, NM(3583), t235875, SITE(150732)); t235875; });
if (truthy(({ const Value t235877 = ({ const Value t235876 = get(self, NM(3584), SITE(150733)); !truthy(t235876) ? t235876 : Value(!equal(ph_95275, Value(G.TREE3_4368))); }); !truthy(t235877) ? t235877 : Value(!equal(ph_95275, Value(G.READY_4367))); }))) {
(void)({ const double t235878 = 0.0; set(self, NM(3584), Value(t235878), SITE(150734)); t235878; });
}
if (truthy(({ const Value t235882 = ({ const Value t235879 = get(self, NM(3584), SITE(150735)); !truthy(t235879) ? t235879 : Value(equal(ph_95275, Value(G.READY_4367))); }); !truthy(t235882) ? t235882 : Value((({ Value t235881 = get(self, NM(122), SITE(150736)); (num(t235881) - num(({ const Value t235880 = get(self, NM(3596), SITE(150737)); truthy(t235880) ? t235880 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t235883 = 0.0; set(self, NM(3584), Value(t235883), SITE(150738)); t235883; });
}
if (truthy(get(self, NM(2138), SITE(150739)))) {
{
(void)({ const Value t235885 = add(({ const Value t235884 = get(self, NM(3585), SITE(150740)); truthy(t235884) ? t235884 : Value(0.0); }), dt_95274); set(self, NM(3585), t235885, SITE(150741)); t235885; });
(void)({ const Value t235886 = self; const Value t235888 = get(t235886, NM(1444), SITE(150742)); const double t235889 = (num(t235888) - num(dt_95274)); set(t235886, NM(1444), Value(t235889), SITE(150743)); t235889; });
if (less(get(self, NM(1444), SITE(150744)), Value(0.0), 2)) {
(void)({ const double t235891 = Jmax(0.0, ({ Value t235890 = get(self, NM(2138), SITE(150745)); (num(t235890) - (num(dt_95274) / 5.0)); })); set(self, NM(2138), Value(t235891), SITE(150746)); t235891; });
}
}
}
return undefined;
}
// function 143883
Value w16571(const Call& c) { Globals& G = *now_; (void)c;     Value e_95653 = c[0]; 
return Value((({ double t237812 = ({ Value t237810 = ({ const Value t237808[] = {e_95653, TX(156), TX(14037), TX(52), TX(118), TX(182), TX(1875), TX(1906), TX(14054), TX(14044), TX(14043)}; call(G.at12_4391, undefined, t237808, uint32_t(11)); }); (num(t237810) * num(({ const Value t237809[] = {e_95653, Value(14.5), Value(20.5)}; call(G.hours_4392, undefined, t237809, uint32_t(3)); }))); }); (t237812 * num(({ const Value t237811[] = {e_95653}; call(G.mild_4395, undefined, t237811, uint32_t(1)); }))); }) * 0.22));
}
// function 143951
Value w16628(const Call& c) { Globals& G = *now_; (void)c;     Value e_95713 = c[0]; 
return Value(({ Value t238107 = get(e_95713, NM(847), SITE(152190)); (num(t238107) * num(({ const Value t238105 = ({ const Value t238104[] = {Value(14.5), Value(21.5)}; call(G.run6_4408, undefined, t238104, uint32_t(2)); }); ({ const Value t238106[] = {e_95713}; call(t238105, undefined, t238106, uint32_t(1)); }); }))); }));
}
// function 144068
Value w16695(const Call& c) { (void)c;     Value e_95785 = c[0]; 
return Value(({ double t238513 = ({ double t238510 = ({ double t238507 = (truthy(({ const Value t238505 = get(e_95785, NM(1328), SITE(152389)); truthy(t238505) ? t238505 : Value(less(get(e_95785, NM(103), SITE(152390)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t238507 * num(({ Value t238506 = get(e_95785, NM(326), SITE(152391)); add(t238506, Value((0.8 * num(get(e_95785, NM(3665), SITE(152392)))))); }))); }); (t238510 * num(({ const Value t238508 = e_95785; ({ const Value t238509[] = {Value(180.0), Value(265.0)}; invoke(t238508, NM(395), SITE(152393), t238509, uint32_t(2)); }); }))); }); (t238513 * num(({ const Value t238511 = e_95785; ({ const Value t238512[] = {TX(14008), TX(191), TX(1829)}; invoke(t238511, NM(53), SITE(152394), t238512, uint32_t(3)); }); }))); }));
}
// function 144084
Value w16709(const Call& c) { (void)c;     Value e_95799 = c[0]; 
return Value((({ Value t238598 = ({ Value t238595 = ({ Value t238594 = get(e_95799, NM(326), SITE(152434)); add(t238594, Value((0.7 * num(get(e_95799, NM(3665), SITE(152435)))))); }); add(t238595, Value((0.5 * num(get(e_95799, NM(3664), SITE(152436)))))); }); (num(t238598) * num(({ const Value t238596 = e_95799; ({ const Value t238597[] = {TX(88), TX(1903), TX(1799), TX(1854)}; invoke(t238596, NM(53), SITE(152437), t238597, uint32_t(4)); }); }))); }) * 1.2));
}
// function 144104
Value w16728(const Call& c) { (void)c;     Value e_95818 = c[0]; 
return Value((({ Value t238706 = ({ Value t238703 = get(e_95818, NM(326), SITE(152503)); add(t238703, get(e_95818, NM(3665), SITE(152504))); }); (num(t238706) * num(({ const Value t238704 = e_95818; ({ const Value t238705[] = {TX(3334), TX(8154), TX(182)}; invoke(t238704, NM(53), SITE(152505), t238705, uint32_t(3)); }); }))); }) * 0.9));
}
// at 144244
Value w16796(const Call& c) { (void)c;   const Value tags_95895 = c.fn->held_()[0];  Value t_95906 = restArgs(c, 0); 
return Value((truthy(({ const Value t239315 = t_95906; ({ const Value t239316[] = {Value(function(w16797, "", 1, {tags_95895}, 2))}; invoke(t239315, NM(55), SITE(152884), t239316, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 146016
Value w16995(const Call& c) { (void)c;   const Value style_96711 = c.fn->held_()[0]; const Value m3_96707 = c.fn->held_()[1];  Value k_96714 = c[0]; 
return made(SHAPE(2348), {k_96714, style_96711, get(element(m3_96707, k_96714), NM(1506), SITE(155642))});
}
// has 146415
Value w17072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96946 = c[0]; 
return ({ const Value t242832 = ({ const Value t242830 = global(NM(50), SITE(156163)); ({ const Value t242831[] = {get(self, NM(939), SITE(156164))}; invoke(t242830, NM(1296), SITE(156165), t242831, uint32_t(1)); }); }); ({ const Value t242833[] = {Value(function(w17073, "", 1, {g_96946}, 2))}; invoke(t242832, NM(55), SITE(156166), t242833, uint32_t(1)); }); });
}
// function 146533
Value w17112(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_97042 = c[0]; 
return Value(({ Value t243151 = get(c3_97042, NM(1041), SITE(156408)); less(t243151, add(({ Value t243150 = G.LIMIT_4456; element(t243150, get(get(self, NM(179), SITE(156409)), NM(1041), SITE(156410))); }), Value(0.001)), 2); }));
}
// function 146553
Value w17116(const Call& c) { (void)c;     Value l_97058 = c[0]; 
return ({ const Value t243168 = l_97058; ({ const Value t243169[] = {Value(function(w17117, "", 1, {}, 2))}; invoke(t243168, NM(16), SITE(156420), t243169, uint32_t(1)); }); });
}
// straps 147353
Value w17173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97370 = c[0]; 
const Value t244155 = get(self, NM(167), SITE(157276)); needObject(t244155); Value k_97371 = get(t244155, NM(135), SITE(157277)); Value X_97372 = get(t244155, NM(83), SITE(157278)); Value g_97373 = get(get(self, NM(167), SITE(157279)), NM(8), SITE(157280)); Value A3_97374 = ({ Value t244156 = G.ART_1315; element(t244156, get(self, NM(110), SITE(157281))); }); Value kind3_97375 = get(get(self, NM(1989), SITE(157282)), NM(56), SITE(157283)); Value ax2_97376 = get(A3_97374, NM(583), SITE(157284)); Value first3_97377 = element(ax2_97376, 0.0); Value end_97378 = ({ const Value t244157 = ax2_97376; ({ const Value t244158[] = {Value((-1.0))}; invoke(t244157, NM(53), SITE(157285), t244158, uint32_t(1)); }); }); double hold4_97379 = Jmin(0.3, (num(get(first3_97377, NM(126), SITE(157286))) * 0.95)); Value o_97380 = get(get(self, NM(1989), SITE(157287)), NM(222), SITE(157288)); Value u_97381 = get(self, NM(53), SITE(157289));
Value one8_97382 = Value(function(w17174, "one8", 4, {u_97381, X_97372, o_97380, g_97373, k_97371, x_97370, self}, 2));
if (equal(kind3_97375, TX(8796))) {
{
(void)({ const Value t244159[] = {add(get(A3_97374, NM(534), SITE(157290)), Value(0.75)), Value(0.5), Value((num(get(A3_97374, NM(534), SITE(157291))) - 0.3))}; call(one8_97382, undefined, t244159, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t244160 = TX(666); set(x_97370, NM(157), t244160, SITE(157292)); t244160; });
if (equal(kind3_97375, TX(1226))) {
{
(void)({ const Value t244161[] = {Value((num(get(end_97378, NM(7), SITE(157293))) - 0.22)), Value((num(get(A3_97374, NM(40), SITE(157294))) * 0.74)), add(get(end_97378, NM(7), SITE(157295)), Value(0.62))}; call(one8_97382, undefined, t244161, uint32_t(3)); });
(void)({ const Value t244162[] = {Value((-0.12)), Value((num(get(A3_97374, NM(40), SITE(157296))) * 0.5)), Value((num(get(A3_97374, NM(534), SITE(157297))) - 0.45))}; call(one8_97382, undefined, t244162, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t244163[] = {Value(0.05), Value(hold4_97379), Value((num(get(A3_97374, NM(534), SITE(157298))) - 0.72)), Value(true)}; call(one8_97382, undefined, t244163, uint32_t(4)); });
(void)({ const Value t244164[] = {Value((-0.1)), Value(hold4_97379), Value((num(get(A3_97374, NM(534), SITE(157299))) - 0.52))}; call(one8_97382, undefined, t244164, uint32_t(3)); });
(void)({ const Value t244165[] = {Value((num(get(end_97378, NM(7), SITE(157300))) - 0.05)), Value(hold4_97379), add(get(A3_97374, NM(532), SITE(157301)), Value(0.5)), Value(true)}; call(one8_97382, undefined, t244165, uint32_t(4)); });
(void)({ const Value t244166[] = {add(get(end_97378, NM(7), SITE(157302)), Value(0.1)), Value(hold4_97379), add(get(A3_97374, NM(532), SITE(157303)), Value(0.32))}; call(one8_97382, undefined, t244166, uint32_t(3)); });
return undefined;
}
// rings 147884
Value w17202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t244902 = !equal(get(self, NM(1169), SITE(157898)), Value(false)); !t244902 ? Value(t244902) : get(self, NM(3775), SITE(157899)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// see 149544
Value w17388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_98518 = c[0]; 
if (truthy(on13_98518)) {
(void)({ const Value t247324 = TX(2); set(self, NM(3521), t247324, SITE(160238)); t247324; });
}
(void)({ const Value t247325 = self; ({ const Value t247326[] = {TX(3615), Value((truthy(on13_98518) ? 1.0 : 0.0))}; invoke(t247325, NM(448), SITE(160239), t247326, uint32_t(2)); }); });
if (!truthy(on13_98518)) {
(void)({ Value t247328; t247328 = ({ const Value t247329 = get(self, NM(1475), SITE(160240)); if (t247329.none()) goto L247327; ({ const Value t247330[] = {Value(0.0)}; invoke(t247329, NM(458), SITE(160241), t247330, uint32_t(1)); }); }); L247327: t247328; });
}
return undefined;
}
// function 150097
Value w17449(const Call& c) { (void)c;   const Value x_98704 = c.fn->held_()[0];  Value s2_98819 = c[0]; Value q2_98820 = c[1]; 
return add(add(s2_98819, f17448(q2_98820, x_98704)), Value(9.0));
}
// wide_ 150228
Value f17470(Value q2_98891, Value x_98704) { 
return ({ double t248633 = (truthy(element(q2_98891, 4.0)) ? 16.0 : 0.0); add(Value(t248633), get(({ const Value t248631 = x_98704; ({ const Value t248632[] = {element(q2_98891, 1.0)}; invoke(t248631, NM(26), SITE(161836), t248632, uint32_t(1)); }); }), NM(27), SITE(161837))); });
}
// raw 150619
Value w17509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98999 = c[0]; Value code_99000 = c[1]; 
if (!truthy(code_99000)) {
return Value(0.0);
}
if (truthy(({ const Value t248986 = code_99000; ({ const Value t248987[] = {TX(1)}; invoke(t248986, NM(277), SITE(162100), t248987, uint32_t(1)); }); }))) {
return ({ const Value t248988 = global(NM(14), SITE(162101)); ({ Arr* t248989 = array(1); spread(t248989, ({ const Value t248991 = ({ const Value t248990[] = {code_99000}; call(G.codes_4551, undefined, t248990, uint32_t(1)); }); ({ const Value t248992[] = {Value(function(w17510, "", 1, {p_98999, self}, 2))}; invoke(t248991, NM(16), SITE(162102), t248992, uint32_t(1)); }); })); const Value t248989r = invoke(t248988, NM(288), SITE(162103), t248989->a, uint32_t(t248989->n)); keep(t248989); t248989r; }); });
}
if (equal(element(code_99000, 0.0), TX(572))) {
{
Value b_99005 = ({ Value t248995 = get(p_98999, NM(2453), SITE(162104)); element(t248995, num(({ const Value t248993 = code_99000; ({ const Value t248994[] = {Value(1.0)}; invoke(t248993, NM(211), SITE(162105), t248994, uint32_t(1)); }); }))); });
return (truthy(b_99005) ? ({ const Value t248996 = get(b_99005, NM(495), SITE(162106)); truthy(t248996) ? t248996 : Value((truthy(get(b_99005, NM(3819), SITE(162107))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_99001 = num(({ const Value t248997 = code_99000; ({ const Value t248998[] = {Value(1.0), Value((-1.0))}; invoke(t248997, NM(211), SITE(162108), t248998, uint32_t(2)); }); })); Value v_99002 = ({ const Value t248999 = element(get(p_98999, NM(3851), SITE(162109)), i_99001); !t248999.none() ? t248999 : Value(0.0); }); Value r_99003 = ({ const Value t249000 = element(get(self, NM(458), SITE(162110)), i_99001); !t249000.none() ? t249000 : Value(0.0); });
return (truthy(({ const Value t249005 = code_99000; ({ const Value t249006[] = {TX(4795)}; invoke(t249005, NM(1059), SITE(162111), t249006, uint32_t(1)); }); })) ? ({ const Value t249001[] = {Value(({ double t249002 = (num(v_99002) - num(r_99003)); (t249002 / (1.0 - num(r_99003))); }))}; call(G.clamp27_4560, undefined, t249001, uint32_t(1)); }) : ({ const Value t249003[] = {Value(({ double t249004 = (num(r_99003) - num(v_99002)); (t249004 / num(add(Value(1.0), r_99003))); }))}; call(G.clamp27_4560, undefined, t249003, uint32_t(1)); }));
}
// only 151642
Value w17586(const Call& c) { (void)c;     Value x_99152 = c[0]; 
return Value(!truthy(get(get(x_99152, NM(77), SITE(162479)), NM(2026), SITE(162480))));
}
// none 151953
Value w17683(const Call& c) { (void)c;      
return TX(14853);
}
// tease 152206
Value w17749(const Call& c) { (void)c;      
return TX(15115);
}
// function 152420
Value w17818(const Call& c) { (void)c;     Value x_99369 = c[0]; 
return ({ const bool t249544 = less(get(x_99369, NM(115), SITE(162793)), Value(30.0), 1); !t249544 ? Value(t249544) : get(get(x_99369, NM(181), SITE(162794)), NM(2005), SITE(162795)); });
}
// function 152431
Value w17826(const Call& c) { (void)c;     Value x_99378 = c[0]; 
return Value((less(get(x_99378, NM(115), SITE(162814)), Value(3.0), 1) && less(get(x_99378, NM(115), SITE(162815)), Value(9.0), 0)));
}
// function 152431
Value w17827(const Call& c) { Globals& G = *now_; (void)c;     Value x_99379 = c[0]; 
return ({ const Value t249564 = ({ const Value t249562[] = {x_99379}; call(G.told2_4579, undefined, t249562, uint32_t(1)); }); truthy(t249564) ? t249564 : ({ const Value t249563[] = {x_99379}; call(G.open8_4593, undefined, t249563, uint32_t(1)); }); });
}
// isRival 153102
Value w17938(const Call& c) { Globals& G = *now_; (void)c;     Value id_99595 = c[0]; 
return Value(!!truthy(element(G.RIVALS_4668, id_99595)));
}
// function 153617
Value w18079(const Call& c) { (void)c;     Value x_99761 = c[0]; 
return Value(!truthy(get(x_99761, NM(1877), SITE(163278))));
}
// function 155770
Value w18325(const Call& c) { (void)c;   const Value look7_100319 = c.fn->held_()[0];  const Value t252349 = listOf(c[0]); Value k_100337 = element(t252349, 0.0); Value n3_100338 = element(t252349, 1.0); 
return listed({n3_100338, ({ const Value t252350 = look7_100319; ({ const Value t252351[] = {Value(function(w18326, "", 1, {k_100337}, 2))}; invoke(t252350, NM(55), SITE(165127), t252351, uint32_t(1)); }); })});
}
// function 155810
Value w18369(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100369 = c.fn->held_()[0];  Value p_100413 = c[0]; 
return ({ const Value t252787[] = {get(element(G.PARTS2_4796, p_100413), NM(64), SITE(165547)), listed({TX(2490), get(c2_100369, NM(49), SITE(165548)), p_100413}), made(SHAPE(2533), {({ const Value t252788 = element(G.PARTS2_4796, p_100413); ({ const Value t252789[] = {get(c2_100369, NM(110), SITE(165549))}; invoke(t252788, NM(477), SITE(165550), t252789, uint32_t(1)); }); }), get(element(G.PARTS2_4796, p_100413), NM(476), SITE(165551))})}; call(G.ch_4861, undefined, t252787, uint32_t(3)); });
}
// function 155820
Value w18375(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_100377 = c.fn->held_()[0];  Value k2_100420 = c[0]; 
return ({ const Value t252806[] = {({ const Value t252807[] = {now4_100377, k2_100420}; call(G.ofWorth_4744, undefined, t252807, uint32_t(2)); })}; call(G.money_4604, undefined, t252806, uint32_t(1)); });
}
// function 155867
Value w18405(const Call& c) { (void)c;     Value x_100477 = c[0]; Value k_100478 = c[1]; 
return listed({add(k_100478, Value(1.0)), get(x_100477, NM(64), SITE(165833)), get(x_100477, NM(2031), SITE(165834)), get(x_100477, NM(2059), SITE(165835))});
}
// constructor 155930
Value w18439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_100533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_100534 = c[0]; 
(void)({ const Value t253149 = app_100534; set(self, NM(3527), t253149, SITE(165930)); t253149; });
(void)({ const Value t253150 = self; set(_Runs_100533->v, NM(939), t253150, SITE(165931)); t253150; });
(void)({ const Value t253151[] = {Value(function(w18440, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2338), SITE(165932)), undefined, t253151, uint32_t(2)); });
return self;
}
// to 155990
Value w18450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_100559 = c[0]; 
Value n3_100560 = (truthy(({ const Value t253248 = ({ const Value t253247 = land_100559; !truthy(t253247) ? t253247 : Value(less(lengthOf(G.LANDS6_4874, SITE(166043)), Value(1.0), 1)); }); !truthy(t253248) ? t253248 : Value(!equal(get(self, NM(78), SITE(166044)), land_100559)); })) ? ({ const Value t253245 = G.LANDS6_4874; ({ const Value t253246[] = {Value(function(w18451, "", 1, {land_100559}, 2))}; invoke(t253245, NM(500), SITE(166042), t253246, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_100560, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_100560);
}
// count 156135
Value w18465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100613 = c[0]; Value t_100614 = c[1]; 
if (truthy(({ const bool t253477 = (({ Value t253470 = ({ const Value t253469 = global(NM(1028), SITE(166320)); invoke(t253469, NM(939), SITE(166321), nullptr, uint32_t(0)); }); (num(t253470) - num(get(get(get(self, NM(3527), SITE(166322)), NM(601), SITE(166323)), NM(2325), SITE(166324)))); }) < 1200.0); t253477 ? Value(t253477) : ({ const Value t253476 = ({ const Value t253472 = get(r_100613, NM(412), SITE(166325)); !truthy(t253472) ? t253472 : Value(({ Value t253471 = get(r_100613, NM(3907), SITE(166326)); equal(t253471, ({ 0.0; undefined; })); })); }); !truthy(t253476) ? t253476 : Value((std::fabs(({ Value t253475 = get(t_100614, NM(2378), SITE(166327)); (num(t253475) - num(({ const Value t253473 = self; ({ const Value t253474[] = {r_100613}; invoke(t253473, NM(441), SITE(166328), t253474, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_100615 = (({ Value t253479 = get(r_100613, NM(3907), SITE(166331)); equal(t253479, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t253478 = get(t_100614, NM(2378), SITE(166329)); (num(t253478) - num(get(r_100613, NM(3907), SITE(166330)))); }));
if ((d_100615 < 0.0)) {
(void)({ const Value t253480 = r_100613; const Value t253482 = get(t253480, NM(2070), SITE(166332)); const double t253483 = (num(t253482) - d_100615); set(t253480, NM(2070), Value(t253483), SITE(166333)); t253483; });
} else {
(void)({ const Value t253484 = r_100613; const Value t253486 = get(t253484, NM(2069), SITE(166334)); const Value t253487 = add(t253486, Value(d_100615)); set(t253484, NM(2069), t253487, SITE(166335)); t253487; });
}
(void)({ const Value t253488 = get(t_100614, NM(2378), SITE(166336)); set(r_100613, NM(3907), t253488, SITE(166337)); t253488; });
return undefined;
}
// function 156248
Value w18486(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_100692 = c.fn->held_()[0];   
return ({ const Value t253671 = get(self, NM(193), SITE(166621)); !truthy(t253671) ? t253671 : ({ const Value t253669 = host4_100692; ({ const Value t253670[] = {TX(1144), made(SHAPE(61), {Value(true)})}; invoke(t253669, NM(2318), SITE(166622), t253670, uint32_t(2)); }); }); });
}
// dayOf4 156459
Value w18504(const Call& c) { Globals& G = *now_; (void)c;     Value h4_100704 = c[0]; 
return ({ const Value t253704[] = {Value(((std::sin(({ double t253705 = ((num(h4_100704) - 6.6) / 24.0); (t253705 * G.TAU28_1488); })) + 0.2) / 0.55))}; call(G.clamp8_1489, undefined, t253704, uint32_t(1)); });
}
// function 156871
Value w18537(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100758 = c.fn->held_()[0];  Value p2_100760 = c[0]; 
return ({ const Value t253835[] = {p2_100760, made(SHAPE(2567), {get(c2_100758, NM(122), SITE(166801)), ({ const Value t253836 = get(get(c2_100758, NM(77), SITE(166802)), NM(3918), SITE(166803)); truthy(t253836) ? t253836 : Value((Jmod(num(get(c2_100758, NM(122), SITE(166804))), 14.0) > 12.6)); }), ({ const Value t253837 = get(get(c2_100758, NM(77), SITE(166805)), NM(3919), SITE(166806)); truthy(t253837) ? t253837 : Value(0.0); }), (truthy(get(get(c2_100758, NM(77), SITE(166807)), NM(3920), SITE(166808))) ? TX(790) : ({ 0.0; undefined; })), get(get(c2_100758, NM(77), SITE(166809)), NM(3918), SITE(166810)), Value(equal(get(get(c2_100758, NM(77), SITE(166811)), NM(2172), SITE(166812)), TX(513)))})}; call(G.dog_1546, undefined, t253835, uint32_t(2)); });
}
// function 156892
Value w18542(const Call& c) { (void)c;     Value c2_100774 = c[0]; 
const Value t253861 = listOf(({ const Value t253860 = get(get(c2_100774, NM(77), SITE(166843)), NM(3921), SITE(166844)); truthy(t253860) ? t253860 : listed({get(get(c2_100774, NM(633), SITE(166845)), NM(1548), SITE(166846)), Value(2.0)}); })); Value a2_100775 = element(t253861, 0.0); Value b_100776 = element(t253861, 1.0); double u_100777 = (num(get(c2_100774, NM(122), SITE(166847))) * 2.1); Value X_100778 = add(add(a2_100775, Value((std::cos(u_100777) * 0.22))), Value((0.05 * std::sin((u_100777 * 3.7))))); Value Y_100779 = add(b_100776, Value((std::sin((u_100777 * 1.31)) * 0.15)));
(void)({ const Value t253862 = get(c2_100774, NM(221), SITE(166848)); ({ const Value t253863[] = {({ const Value t253864 = c2_100774; ({ const Value t253865[] = {X_100778}; invoke(t253864, NM(83), SITE(166849), t253865, uint32_t(1)); }); }), Value(({ Value t253866 = get(get(c2_100774, NM(2206), SITE(166850)), NM(88), SITE(166851)); (num(t253866) - (num(Y_100779) * num(get(get(c2_100774, NM(2206), SITE(166852)), NM(135), SITE(166853))))); })), Value(function(w18543, "", 1, {c2_100774}, 2))}; invoke(t253862, NM(53), SITE(166854), t253863, uint32_t(3)); }); });
return undefined;
}
// constructor 156930
Value w18554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253885 = construct(G.Scene3_4281, nullptr, uint32_t(0)); set(self, NM(1146), t253885, SITE(166876)); t253885; });
(void)({ Value t253888 = get(self, NM(1146), SITE(166879)); ({ const bool t253887 = ({ const bool t253886 = true; set(get(self, NM(1146), SITE(166877)), NM(1199), Value(t253886), SITE(166878)); t253886; }); set(t253888, NM(872), Value(t253887), SITE(166880)); t253887; }); });
return self;
}
// function 157310
Value w18583(const Call& c) { (void)c;   const Value c2_100930 = c.fn->held_()[0];  Value p_100931 = c[0]; 
(void)({ const Value t254286 = p_100931; ({ const Value t254287[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_100930, NM(122), SITE(167234))), 2.4) < 1.8) ? TX(7129) : TX(7130)), Value(0.0)}; invoke(t254286, NM(112), SITE(167235), t254287, uint32_t(5)); }); });
double u_100932 = Jmod(num(get(c2_100930, NM(122), SITE(167236))), 21.0);
if ((u_100932 < 5.0)) {
{
(void)({ const Value t254288 = p_100931; ({ const Value t254289[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16240), Value(0.0)}; invoke(t254288, NM(126), SITE(167237), t254289, uint32_t(6)); }); });
}
}
if ((u_100932 < 9.0)) {
{ double n3_100933 = 0.0;
for (; (n3_100933 < 3.0); (n3_100933 = (n3_100933 + 1.0))) {
{
Value f3_100934 = ({ Value t254291 = get(c2_100930, NM(122), SITE(167238)); f58(t254291, 0.4, n3_100933, Value(3.0), undefined); });
(void)({ const Value t254292 = p_100931; ({ const Value t254293[] = {Value((0.14 + (0.02 * std::sin(({ double t254294 = (num(get(c2_100930, NM(122), SITE(167239))) * 2.0); (t254294 + n3_100933); }))))), Value((0.16 + (num(f3_100934) * 0.32))), Value((0.03 + (num(f3_100934) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_100934))))}; invoke(t254292, NM(314), SITE(167240), t254293, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// ALWAYS 157494
Value w18624(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_5011;
}
// function 158406
Value w18755(const Call& c) { Globals& G = *now_; (void)c;   const Value l_101322 = c.fn->held_()[0]; const Value V3_101319 = c.fn->held_()[1];  Value m3_101323 = c[0]; Value n3_101324 = c[1]; 
return ({ const Value t255227 = l_101322; ({ const Value t255228[] = {made(SHAPE(2578), {add(TX(1334), n3_101324), ({ const Value t255229 = V3_101319; ({ const Value t255230[] = {Value((num(m3_101323) - 0.25))}; invoke(t255229, NM(83), SITE(167961), t255230, uint32_t(1)); }); }), Value(({ Value t255232 = get(V3_101319, NM(88), SITE(167962)); (num(t255232) - ({ double t255231 = (G.HIGH6_4954 - 0.7); (t255231 * num(get(V3_101319, NM(135), SITE(167963)))); })); })), Value((0.5 * num(get(V3_101319, NM(135), SITE(167964))))), Value((0.3 * num(get(V3_101319, NM(135), SITE(167965)))))})}; invoke(t255227, NM(2), SITE(167966), t255228, uint32_t(1)); }); });
}
// function 158655
Value w18801(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101428 = c[0]; 
const Value t255489 = c2_101428; needObject(t255489); Value P14_101429 = get(t255489, NM(633), SITE(168137)); Value w_101430 = ({ const Value t255490[] = {TX(2885), get(P14_101429, NM(447), SITE(168138))}; construct(G.Way2_4929, t255490, uint32_t(2)); });
(void)({ const Value t255499 = ({ const Value t255497 = ({ const Value t255495 = ({ const Value t255493 = ({ const Value t255491 = w_101430; ({ const Value t255492[] = {Value(1.0)}; invoke(t255491, NM(644), SITE(168139), t255492, uint32_t(1)); }); }); ({ const Value t255494[] = {TX(61), Value(3.4), made(SHAPE(2587), {made(SHAPE(1367), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(3938)})}; invoke(t255493, NM(922), SITE(168140), t255494, uint32_t(3)); }); }); ({ const Value t255496[] = {TX(4364), Value(2.4), made(SHAPE(883), {made(SHAPE(2588), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t255495, NM(922), SITE(168141), t255496, uint32_t(3)); }); }); ({ const Value t255498[] = {TX(816), Value(1.6)}; invoke(t255497, NM(922), SITE(168142), t255498, uint32_t(2)); }); }); invoke(t255499, NM(75), SITE(168143), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101430, NM(122), SITE(168144)), listed({listed({Value(4.0), TX(2885), TX(16382)})}), ({ const Value t255500 = G.RING_5007; ({ const Value t255501[] = {Value(function(w18802, "", 1, {}, 2))}; invoke(t255500, NM(16), SITE(168145), t255501, uint32_t(1)); }); }), Value(function(w18803, "at", 1, {w_101430, P14_101429}, 2))});
}
// function 159954
Value w18978(const Call& c) { (void)c;   const Value c2_101753 = c.fn->held_()[0]; const double u_101754 = num(c.fn->held_()[1]);  Value p_101756 = c[0]; 
return ({ const Value t256463 = p_101756; ({ const Value t256464[] = {Value(0.0), Value(0.0), Value(function(w18979, "", 1, {c2_101753}, 2)), Value((num(get(c2_101753, NM(122), SITE(168865))) * ((u_101754 < 0.7) ? 2.0 : 0.0)))}; invoke(t256463, NM(431), SITE(168866), t256464, uint32_t(4)); }); });
}
// plan 160532
Value w19074(const Call& c) { (void)c;     Value i_101990 = c[0]; Value wide4_101991 = c[1]; Value G16_101992 = c[2]; Value q2_101993 = c[3]; 
Value c2_101994 = get(G16_101992, NM(128), SITE(169353));
return made(SHAPE(2609), {Value(array()), Value(object()), Value((num(c2_101994) - 1.6)), add(c2_101994, Value(1.6)), c2_101994, add(c2_101994, Value(1.2)), Value((num(c2_101994) - 1.6))});
}
// function 160961
Value w19157(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_102221 = c.fn->held_()[0];  Value p2_102222 = c[0]; 
(void)({ const Value t257743 = p2_102222; ({ const Value t257744[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(16655), G.INK13_5087, Value(0.12)}; invoke(t257743, NM(126), SITE(169672), t257744, uint32_t(7)); }); });
(void)({ const Value t257745 = p2_102222; ({ const Value t257746[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(16656), Value(0.0), Value(0.06)}; invoke(t257745, NM(126), SITE(169673), t257746, uint32_t(7)); }); });
{ double a2_102223 = (-0.24);
for (; (a2_102223 < 0.3); (void)(a2_102223 = (a2_102223 + 0.12))) {
{
(void)({ const Value t257748 = p2_102222; ({ const Value t257749[] = {listed({listed({Value(a2_102223), Value((-0.25))}), listed({Value(a2_102223), Value(0.29)})}), TX(16657), Value(0.016)}; invoke(t257748, NM(183), SITE(169674), t257749, uint32_t(3)); }); });
(void)({ const Value t257750 = p2_102222; ({ const Value t257751[] = {listed({listed({Value((-0.29)), Value(a2_102223)}), listed({Value(0.29), Value(a2_102223)})}), TX(16658), Value(0.009)}; invoke(t257750, NM(183), SITE(169675), t257751, uint32_t(3)); }); });
}
} }
(void)({ const Value t257752 = p2_102222; ({ const Value t257753[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(210), G.INK13_5087, Value(0.03)}; invoke(t257752, NM(126), SITE(169676), t257753, uint32_t(7)); }); });
(void)({ const Value t257754 = p2_102222; ({ const Value t257755[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4443), G.INK13_5087, Value(0.01)}; invoke(t257754, NM(126), SITE(169677), t257755, uint32_t(7)); }); });
if (truthy(bottle2_102221)) {
(void)({ const Value t257756 = p2_102222; ({ const Value t257757[] = {Value((-0.02)), Value(0.02), Value(function(w19158, "", 1, {}, 2)), Value(0.4)}; invoke(t257756, NM(431), SITE(169678), t257757, uint32_t(4)); }); });
} else {
(void)({ const Value t257758 = p2_102222; ({ const Value t257759[] = {Value(0.02), Value(0.02), Value(function(w19159, "", 1, {}, 2)), Value(0.5)}; invoke(t257758, NM(431), SITE(169679), t257759, uint32_t(4)); }); });
}
return undefined;
}
// at 162467
Value w19271(const Call& c) { (void)c;   const Value w_102533 = c.fn->held_()[0]; const Value k_102536 = c.fn->held_()[1]; const Value t0_102537 = c.fn->held_()[2]; const double a2_102534 = num(c.fn->held_()[3]); const Value P14_102532 = c.fn->held_()[4]; const Value h4_102535 = c.fn->held_()[5];  Value t_102539 = c[0]; 
Value m3_102540 = ({ const Value t258348 = w_102533; ({ const Value t258349[] = {t_102539}; invoke(t258348, NM(53), SITE(170128), t258349, uint32_t(1)); }); }); Value q2_102541 = ({ const Value t258350 = k_102536; ({ const Value t258351[] = {t_102539}; invoke(t258350, NM(53), SITE(170129), t258351, uint32_t(1)); }); }); Value front6_102542 = (truthy(m3_102540) ? (less(t_102539, t0_102537, 0) ? get(m3_102540, NM(7), SITE(170130)) : Value(a2_102534)) : Value(a2_102534)); Value gone2_102543 = (truthy(({ const Value t258353 = q2_102541; !truthy(t258353) ? t258353 : Value(less(t_102539, Value(({ Value t258352 = get(k_102536, NM(122), SITE(170133)); (num(t258352) - (((a2_102534 - num(get(P14_102532, NM(12), SITE(170134)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_102541, NM(7), SITE(170131)) : Value((less(t_102539, Value((num(get(k_102536, NM(122), SITE(170132))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2637), {({ const Value t258354 = h4_102535; ({ const Value t258355[] = {t_102539}; invoke(t258354, NM(53), SITE(170135), t258355, uint32_t(1)); }); }), listed({({ const Value t258357 = m3_102540; !truthy(t258357) ? t258357 : ({ Obj* t258356 = object(4); copyInto(t258356, m3_102540); t258356->put(NM(57), TX(623)); t258356->put(NM(149), TX(3856)); t258356->put(NM(638), Value(1.0)); Value{t258356}; }); }), q2_102541}), ({ const Value t258360 = ({ const Value t258358 = global(NM(154), SITE(170136)); ({ const Value t258359[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w19272, "", 2, {P14_102532}, 2))}; invoke(t258358, NM(100), SITE(170137), t258359, uint32_t(2)); }); }); ({ const Value t258361[] = {Value(function(w19273, "", 1, {front6_102542, gone2_102543}, 2))}; invoke(t258360, NM(52), SITE(170138), t258361, uint32_t(1)); }); })});
}
// at 162566
Value w19301(const Call& c) { Globals& G = *now_; (void)c;   const Value k_102630 = c.fn->held_()[0]; const Value t0_102631 = c.fn->held_()[1]; const Value t1_102632 = c.fn->held_()[2]; const double a2_102628 = num(c.fn->held_()[3]);  Value t_102633 = c[0]; 
Value m3_102634 = ({ const Value t258621 = k_102630; ({ const Value t258622[] = {t_102633}; invoke(t258621, NM(53), SITE(170339), t258622, uint32_t(1)); }); });
return made(SHAPE(857), {listed({m3_102634}), (truthy(({ const Value t258624 = ({ const Value t258623[] = {t_102633, Value((num(t0_102631) - 0.5)), add(t1_102632, Value(2.6))}; call(G.on9_5174, undefined, t258623, uint32_t(3)); }); !truthy(t258624) ? t258624 : m3_102634; })) ? listed({Value(function(w19302, "", 1, {m3_102634, Value(a2_102628)}, 2))}) : Value(array()))});
}
// wetOf 162664
Value w19342(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_102702 = c[0]; Value w_102703 = c[1]; 
double r_102704 = Jmod(std::fabs((std::sin(((num(stamp3_102702) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_102705 = ({ const Value t258748[] = {w_102703}; call(G.season4_5181, undefined, t258748, uint32_t(1)); });
return Value((equal(z_102705, TX(4062)) ? ((r_102704 < 0.3) ? 2.0 : ((r_102704 < 0.45) ? 1.0 : ((r_102704 < 0.55) ? 3.0 : 0.0))) : (equal(z_102705, TX(4064)) ? ((r_102704 < 0.14) ? 1.0 : 0.0) : ((r_102704 < 0.34) ? 1.0 : ((r_102704 < 0.44) ? 3.0 : 0.0)))));
}
// function 164357
Value w19599(const Call& c) { (void)c;   const Value c2_103426 = c.fn->held_()[0];  Value p_103440 = c[0]; 
Value G16_103441 = get(c2_103426, NM(425), SITE(172870));
for (Walk t261251(listed({get(G16_103441, NM(533), SITE(172871)), get(G16_103441, NM(359), SITE(172872))})); t261251.next();) { Value w_103442 = t261251.now();
{ double n3_103443 = 0.0;
for (; (n3_103443 < 22.0); (n3_103443 = (n3_103443 + 1.0))) {
{
double a2_103444 = ({ double t261255 = ({ Value t261253 = get(w_103442, NM(7), SITE(172873)); (num(t261253) - (num(get(w_103442, NM(126), SITE(172874))) * 1.15)); }); (t261255 + ((({ double t261254 = n3_103443; (t261254 * num(get(w_103442, NM(126), SITE(172875)))); }) * 2.3) / 21.0)); }); double h4_103445 = (0.1 + (0.16 * std::fabs(std::sin((n3_103443 * 7.3)))));
(void)({ const Value t261256 = p_103440; ({ const Value t261257[] = {listed({listed({Value(a2_103444), Value(0.0)}), listed({Value((a2_103444 + (0.03 * std::sin((n3_103443 * 5.0))))), Value(h4_103445)})}), (truthy(Jmod(n3_103443, 3.0)) ? TX(16803) : TX(16804)), Value(0.012)}; invoke(t261256, NM(183), SITE(172876), t261257, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// ends 164813
Value w19662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261546 = get(self, NM(336), SITE(173106)); invoke(t261546, NM(918), SITE(173107), nullptr, uint32_t(0)); });
return undefined;
}
// all 165607
Value w19773(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104061 = c[0]; 
return Value((num(({ Value t262767 = ({ const Value t262763 = G.bank6_5334; ({ const Value t262764[] = {c2_104061, Value(0.0)}; invoke(t262763, NM(379), SITE(173800), t262764, uint32_t(2)); }); }); add(t262767, ({ const Value t262765 = G.bank6_5334; ({ const Value t262766[] = {c2_104061, Value(3.0)}; invoke(t262765, NM(379), SITE(173801), t262766, uint32_t(2)); }); })); })) / 2.0));
}
// wake 165805
Value w19806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104141 = c[0]; 
(void)({ const Value t262999 = self; invoke(t262999, NM(2103), SITE(173987), nullptr, uint32_t(0)); });
(void)({ const Value t263001 = ({ const Value t263000 = id_104141; set(self, NM(1271), t263000, SITE(173988)); t263000; }); set(self, NM(101), t263001, SITE(173989)); t263001; });
(void)({ const Value t263007 = (truthy(get(self, NM(523), SITE(173992))) ? element(G.END_5350, id_104141) : (equal(({ const Value t263006 = ({ Value t263003; t263003 = ({ const Value t263004 = get(self, NM(3527), SITE(173990)); const Value t263005 = get(t263004, NM(2367), SITE(173991)); if (t263005.none()) goto L263002; call(t263005, t263004, nullptr, uint32_t(0)); }); L263002: t263003; }); !t263006.none() ? t263006 : Value(2.0); }), Value(1.0)) ? element(G.SHORT6_5351, id_104141) : Value(0.0))); set(self, NM(122), t263007, SITE(173993)); t263007; });
(void)({ const Value t263010 = ({ const Value t263008 = element(G.CUES_5355, id_104141); ({ const Value t263009[] = {Value(function(w19807, "", 1, {self}, 2))}; invoke(t263008, NM(500), SITE(173994), t263009, uint32_t(1)); }); }); set(self, NM(3623), t263010, SITE(173995)); t263010; });
if (less(get(self, NM(3623), SITE(173996)), Value(0.0), 0)) {
(void)({ const double t263011 = 99.0; set(self, NM(3623), Value(t263011), SITE(173997)); t263011; });
}
(void)({ const Value t263013 = ({ const Value t263012 = get(self, NM(523), SITE(173998)); !truthy(t263012) ? t263012 : Value(equal(id_104141, TX(3014))); }); set(self, NM(336), t263013, SITE(173999)); t263013; });
(void)({ const Value t263014 = (truthy(get(self, NM(336), SITE(174000))) ? Value((G.START4_5312 + 0.4)) : null); set(self, NM(4001), t263014, SITE(174001)); t263014; });
(void)({ const double t263015 = (truthy(get(self, NM(336), SITE(174002))) ? 9.0 : 0.0); set(self, NM(2136), Value(t263015), SITE(174003)); t263015; });
(void)({ const double t263016 = 0.0; set(self, NM(1444), Value(t263016), SITE(174004)); t263016; });
(void)({ const bool t263017 = true; set(self, NM(1273), Value(t263017), SITE(174005)); t263017; });
if (equal(id_104141, TX(3014))) {
{
(void)({ const Value t263022 = (truthy(({ Value t263019; t263019 = ({ const Value t263020 = get(get(self, NM(3527), SITE(174006)), NM(932), SITE(174007)); if (t263020.none()) goto L263018; ({ const Value t263021[] = {get(get(get(self, NM(217), SITE(174008)), NM(2023), SITE(174009)), NM(2282), SITE(174010))}; invoke(t263020, NM(371), SITE(174011), t263021, uint32_t(1)); }); }); L263018: t263019; })) ? made(SHAPE(528), {Value(false)}) : null); set(self, NM(1916), t263022, SITE(174012)); t263022; });
}
}
(void)({ const Value t263023 = self; ({ const Value t263024[] = {id_104141}; invoke(t263023, NM(1034), SITE(174013), t263024, uint32_t(1)); }); });
(void)({ const Value t263025 = self; invoke(t263025, NM(1954), SITE(174014), nullptr, uint32_t(0)); });
return undefined;
}
// function 166282
Value w19843(const Call& c) { Globals& G = *now_; (void)c;     Value __104360 = c[0]; Value i_104361 = c[1]; 
return listed({({ const Value t263783[] = {Value(1.0), i_104361}; call(G.hash_226, undefined, t263783, uint32_t(2)); }), ({ const Value t263784[] = {Value(2.0), i_104361}; call(G.hash_226, undefined, t263784, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t263785[] = {Value(3.0), i_104361}; call(G.hash_226, undefined, t263785, uint32_t(2)); })), 2.4))))});
}
// plant 166325
Value w19845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263793 = self; needObject(t263793); Value x_104387 = get(t263793, NM(7), SITE(174811)); Value L3_104388 = get(t263793, NM(171), SITE(174812)); Value T4_104389 = get(t263793, NM(830), SITE(174813)); Value P14_104390 = get(L3_104388, NM(2680), SITE(174814)); Value r_104391 = get(L3_104388, NM(419), SITE(174815)); Value p_104392 = ({ const Value t263794[] = {x_104387, r_104391}; construct(G.Pen5_5338, t263794, uint32_t(2)); });
(void)({ const Value t263795 = p_104392; ({ const Value t263796[] = {Value(({ Value t263799 = ({ Value t263797 = get(P14_104390, NM(7), SITE(174816)); add(t263797, get(P14_104390, NM(4), SITE(174817))); }); (num(t263799) - (num(r_104391) * (({ Value t263798 = get(get(L3_104388, NM(2680), SITE(174818)), NM(4), SITE(174819)); less(t263798, Value((num(get(get(L3_104388, NM(2680), SITE(174820)), NM(182), SITE(174821))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t263801 = ({ Value t263800 = get(P14_104390, NM(8), SITE(174822)); add(t263800, get(P14_104390, NM(182), SITE(174823))); }); add(t263801, Value((num(r_104391) * 0.046))); }), Value(function(w19846, "", 1, {T4_104389}, 2))}; invoke(t263795, NM(53), SITE(174824), t263796, uint32_t(3)); }); });
return undefined;
}
// function 167028
Value w19960(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_104821 = c[0]; 
return Value(({ Value t264803 = element(e2_104821, 0.0); less(t264803, get(self, NM(122), SITE(175508)), 2); }));
}
// tarmac2 167518
Value w20026(const Call& c) { Globals& G = *now_; (void)c;     Value p_105131 = c[0]; Value w_105132 = c[1]; Value t265460 = c[2]; if (t265460.undef()) t265460 = TX(17260); Value c2_105133 = t265460; Value t265461 = c[3]; if (t265461.undef()) t265461 = Value(G.BACK6_5417); Value y_105134 = t265461; 
(void)({ const Value t265462 = p_105131; ({ const Value t265463[] = {Value((-0.1)), Value((-2.0)), add(w_105132, Value(0.2)), add(Value(2.0), y_105134), ({ const Value t265464 = p_105131; ({ const Value t265465[] = {Value(0.0), y_105134, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17261)}), listed({Value(1.0), c2_105133})}; invoke(t265464, NM(236), SITE(175927), t265465, uint32_t(6)); }); }), Value(0.0)}; invoke(t265462, NM(126), SITE(175928), t265463, uint32_t(6)); }); });
{ double i_105135 = 0.0;
for (; ({ double t265467 = i_105135; (t265467 < (num(w_105132) * 26.0)); }); (i_105135 = (i_105135 + 1.0))) {
(void)({ const Value t265468 = p_105131; ({ const Value t265469[] = {Value((num(({ const Value t265470[] = {Value(3.0), Value(i_105135)}; call(G.hash_226, undefined, t265470, uint32_t(2)); })) * num(w_105132))), Value((num(y_105134) - ({ Value t265472 = ({ const Value t265471[] = {Value(4.0), Value(i_105135)}; call(G.hash_226, undefined, t265471, uint32_t(2)); }); (num(t265472) * num(add(y_105134, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_105135, 2.0)) ? TX(17262) : TX(17263)), Value(0.0)}; invoke(t265468, NM(126), SITE(175929), t265469, uint32_t(6)); }); });
} }
return undefined;
}
// live 168174
Value w20122(const Call& c) { Globals& G = *now_; (void)c;     Value p_105442 = c[0]; Value t_105443 = c[1]; 
(void)({ const Value t266294[] = {p_105442, made(SHAPE(1043), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_5427, undefined, t266294, uint32_t(4)); });
(void)({ const Value t266295[] = {p_105442, Value(2.0), TX(4423), made(SHAPE(2739), {t_105443, Value((less(t_105443, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_105443, Value(2.0), 0) ? TX(657) : (less(t_105443, Value(4.4), 0) ? TX(682) : TX(816)))})}; call(G.man2_5423, undefined, t266295, uint32_t(4)); });
return undefined;
}
// live 170104
Value w20424(const Call& c) { Globals& G = *now_; (void)c;     Value p_106292 = c[0]; Value t_106293 = c[1]; Value q3_106294 = c[2]; 
(void)({ const Value t268675[] = {p_106292, Value(4.42), Value(0.1)}; call(G.eye3_5482, undefined, t268675, uint32_t(3)); });
for (Walk t268676(listed({Value(4.32), Value(4.54)})); t268676.next();) { Value a2_106295 = t268676.now();
(void)({ const Value t268677[] = {p_106292, a2_106295, Value(0.1), Value(1.0)}; call(G.hole4_5491, undefined, t268677, uint32_t(4)); });
}
(void)({ const Value t268678 = q3_106294; ({ const Value t268679[] = {p_106292, t_106293, TX(2451), Value(5.05), made(SHAPE(1048), {Value((-1.0)), TX(789), Value(1.0)})}; invoke(t268678, NM(1977), SITE(177351), t268679, uint32_t(5)); }); });
(void)({ const Value t268680 = q3_106294; ({ const Value t268681[] = {p_106292, t_106293, TX(2885), Value(2.35), made(SHAPE(1620), {TX(674), TX(623)})}; invoke(t268680, NM(1977), SITE(177352), t268681, uint32_t(5)); }); });
(void)({ const Value t268682 = q3_106294; ({ const Value t268683[] = {p_106292, t_106293, TX(14551), Value(1.35), made(SHAPE(1620), {TX(925), TX(693)})}; invoke(t268682, NM(1977), SITE(177353), t268683, uint32_t(5)); }); });
(void)({ const Value t268684 = q3_106294; ({ const Value t268685[] = {p_106292, t_106293, TX(2776), Value(3.6), made(SHAPE(2808), {Value((-1.0)), TX(789)})}; invoke(t268684, NM(1977), SITE(177354), t268685, uint32_t(5)); }); });
(void)({ const Value t268686 = q3_106294; ({ const Value t268687[] = {p_106292, t_106293, TX(2960), Value(5.95), made(SHAPE(2809), {Value((-1.0)), TX(6747), TX(6747), Value(8.0)})}; invoke(t268686, NM(1977), SITE(177355), t268687, uint32_t(5)); }); });
(void)({ const Value t268688[] = {p_106292, t_106293, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops_5490, undefined, t268688, uint32_t(5)); });
return undefined;
}
// function 170785
Value w20546(const Call& c) { Globals& G = *now_; (void)c;     Value p_106670 = c[0]; Value w_106671 = c[1]; Value h4_106672 = c[2]; Value q3_106673 = c[3]; 
(void)({ const Value t269663[] = {p_106670, w_106671, h4_106672, ({ Obj* t269664 = object(4); copyInto(t269664, G.NIGHTFIELD_5510); t269664->put(NM(8), Value(0.62)); t269664->put(NM(135), Value(0.34)); t269664->put(NM(412), Value(0.0)); Value{t269664}; })}; call(G.FAR13_5519, undefined, t269663, uint32_t(4)); });
Value f3_106674 = ({ const Value t269668 = ({ Value t269666; t269666 = ({ const Value t269667 = get(q3_106673, NM(302), SITE(177808)); if (t269667.none()) goto L269665; get(t269667, NM(181), SITE(177809)); }); L269665: t269666; }); truthy(t269668) ? t269668 : Value(object()); });
(void)({ const Value t269669[] = {p_106670, w_106671, Value((num(h4_106672) * 0.5)), TX(17950), TX(17951), Value(110.0), Value(0.2)}; call(G.grass2_5476, undefined, t269669, uint32_t(7)); });
if (truthy(get(f3_106674, NM(74), SITE(177810)))) {
{
(void)({ const Value t269670[] = {p_106670, Value((-0.1)), Value(0.5), Value((num(h4_106672) * 0.34)), Value(object())}; call(G.rail2_5481, undefined, t269670, uint32_t(5)); });
(void)({ const Value t269671 = p_106670; ({ const Value t269672[] = {glue({TX(17952), Value(((num(h4_106672) * 0.34) + 0.34)), TX(17953), Value(((num(h4_106672) * 0.34) + 0.2)), TX(17954), Value(((num(h4_106672) * 0.34) + 0.34)), TX(1622), Value(((num(h4_106672) * 0.34) + 0.64)), TX(17953), Value(((num(h4_106672) * 0.34) + 0.5)), TX(4433), Value(((num(h4_106672) * 0.34) + 0.64)), TX(3696)}), ({ const Value t269673 = p_106670; ({ const Value t269674[] = {Value(0.0), Value(((num(h4_106672) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_106672) * 0.34) + 0.64)), listed({Value(0.0), TX(4719)}), listed({Value(0.45), TX(4720)}), listed({Value(1.0), TX(1625)})}; invoke(t269673, NM(236), SITE(177811), t269674, uint32_t(7)); }); }), G.INK21_5468, Value(0.004)}; invoke(t269671, NM(217), SITE(177812), t269672, uint32_t(4)); }); });
(void)({ const Value t269675[] = {p_106670, Value(1.5), Value(2.1), Value((num(h4_106672) * 0.34)), Value(object())}; call(G.rail2_5481, undefined, t269675, uint32_t(5)); });
}
} else {
{
(void)({ const Value t269676[] = {p_106670, Value((-0.1)), Value(0.4), Value((num(h4_106672) * 0.34)), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5481, undefined, t269676, uint32_t(5)); });
(void)({ const Value t269677 = p_106670; ({ const Value t269678[] = {Value(0.4), Value(((num(h4_106672) * 0.34) + 0.5)), Value(function(w20547, "", 1, {}, 2)), Value((-0.8))}; invoke(t269677, NM(431), SITE(177813), t269678, uint32_t(4)); }); });
(void)({ const Value t269679[] = {p_106670, Value(1.72), Value(2.1), Value((num(h4_106672) * 0.34)), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5481, undefined, t269679, uint32_t(5)); });
}
}
return undefined;
}
// ricknear 171269
Value w20652(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106994 = c[0]; 
return ({ const Value t270396[] = {Value(1.7), Value(0.0), Value(function(w20653, "", 4, {}, 2)), made(SHAPE(2824), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(17613), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w20654, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270396, uint32_t(4)); });
}
// function 172260
Value w20839(const Call& c) { (void)c;     Value g_107388 = c[0]; 
return get(g_107388, NM(1953), SITE(179979));
}
// diary 172348
Value w20880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107493 = c[0]; 
Box* y_107494 = box(Value(0.0));
(void)({ const Value t272340 = Value(array()); set(self, NM(4034), t272340, SITE(180224)); t272340; });
return made(SHAPE(2888), {TX(3655), listed({TX(2892)}), ({ Value t272354 = ({ const Value t272346 = ({ const Value t272344 = ({ const Value t272342 = ({ const Value t272341 = get(v_107493, NM(1956), SITE(180225)); truthy(t272341) ? t272341 : Value(array()); }); ({ const Value t272343[] = {Value(function(w20881, "", 1, {}, 2))}; invoke(t272342, NM(52), SITE(180226), t272343, uint32_t(1)); }); }); ({ const Value t272345[] = {Value(function(w20882, "", 1, {self}, 2))}; invoke(t272344, NM(16), SITE(180227), t272345, uint32_t(1)); }); }); ({ const Value t272347[] = {TX(2)}; invoke(t272346, NM(17), SITE(180228), t272347, uint32_t(1)); }); }); add(t272354, ({ const Value t272352 = ({ const Value t272350 = ({ const Value t272349 = ({ Arr* t272348 = array(1); spread(t272348, get(v_107493, NM(246), SITE(180229))); Value{t272348}; }); invoke(t272349, NM(201), SITE(180230), nullptr, uint32_t(0)); }); ({ const Value t272351[] = {Value(function(w20885, "", 1, {Value(reinterpret_cast<uint64_t>(y_107494), 0), self}, 2))}; invoke(t272350, NM(16), SITE(180231), t272351, uint32_t(1)); }); }); ({ const Value t272353[] = {TX(2)}; invoke(t272352, NM(17), SITE(180232), t272353, uint32_t(1)); }); })); })});
}
// walks 173805
Value w21065(const Call& c) { Globals& G = *now_; (void)c;     Value v_107748 = c[0]; 
if (truthy(({ const Value t273609 = ({ const Value t273608 = v_107748; !truthy(t273608) ? t273608 : Value(G.handSelf_5676); }); !truthy(t273609) ? t273609 : G.handOn_5673; }))) {
{
(void)(G.handSelf_5676 = false);
(void)({ const Value t273610[] = {Value(false)}; call(G.hand6_5677, undefined, t273610, uint32_t(1)); });
}
}
if (!equal(G.back4_5728, v_107748)) {
(void)({ const Value t273611 = G.host3_5565; ({ const Value t273612[] = {TX(2732), made(SHAPE(1052), {Value(130.0), Value(num((G.back4_5728 = v_107748)))})}; invoke(t273611, NM(2318), SITE(181422), t273612, uint32_t(2)); }); });
}
return undefined;
}
// gearAuto 173850
Value w21075(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t273644 = !less(get(get(G.host3_5565, NM(939), SITE(181460)), NM(35), SITE(181461)), Value(0.0), 1); !t273644 ? Value(t273644) : get(G.S36_5584, NM(1748), SITE(181462)); }))) {
return call(G.down4_5736, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t273645 = true; set(G.S36_5584, NM(1722), Value(t273645), SITE(181463)); t273645; });
(void)({ const Value t273646 = G.host3_5565; ({ const Value t273647[] = {TX(4889), made(SHAPE(61), {Value((less(get(get(G.host3_5565, NM(939), SITE(181464)), NM(35), SITE(181465)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t273646, NM(2318), SITE(181466), t273647, uint32_t(2)); }); });
return undefined;
}
// function 173887
Value w21085(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107757 = c.fn->held_()[0];   
(void)call(G.togThree_5764, undefined, nullptr, uint32_t(0));
if (!equal(q2_107757, TX(4862))) {
(void)call(G.peek_5750, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// find 174956
Value w21316(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274873 = G.pad2_5854; invoke(t274873, NM(355), SITE(182600), nullptr, uint32_t(0)); });
}
// function 175007
Value w21348(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5584, NM(322), SITE(182626)), TX(2787)) ? f6072() : ({ const Value t274909 = G.host3_5565; ({ const Value t274910[] = {TX(18506)}; invoke(t274909, NM(2318), SITE(182625), t274910, uint32_t(1)); }); }));
}
// spoken 175075
Value w21363(const Call& c) { Globals& G = *now_; (void)c;     Value s2_108028 = c[0]; 
for (Walk t274964(G.KEYS3_5857); t274964.next();) { const Value t274965 = listOf(t274964.now()); Value q2_108029 = element(t274965, 0.0); Value a2_108030 = element(t274965, 1.0); Value w_108031 = element(t274965, 2.0); Value t274966 = element(t274965, 3.0); if (t274966.undef()) t274966 = TX(2); Value z_108032 = t274966;
if (truthy(({ const Value t274967 = q2_108029; ({ const Value t274968[] = {s2_108028}; invoke(t274967, NM(210), SITE(182669), t274968, uint32_t(1)); }); }))) {
{
Value n3_108033 = ({ const Value t274969 = G.pad2_5854; ({ const Value t274970[] = {element(({ const Value t274971[] = {element(get(G.pad2_5854, NM(16), SITE(182670)), a2_108030)}; call(G.codes_4551, undefined, t274971, uint32_t(1)); }), 0.0)}; invoke(t274969, NM(64), SITE(182671), t274970, uint32_t(1)); }); });
return (truthy(n3_108033) ? ({ const Value t274972 = s2_108028; ({ const Value t274973[] = {q2_108029, add(add(w_108031, n3_108033), z_108032)}; invoke(t274972, NM(1537), SITE(182672), t274973, uint32_t(2)); }); }) : s2_108028);
}
}
}
return s2_108028;
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)w36, "townfolk.js:32 function"},
{(const void*)w145, "germanykit.js:26 tube"},
{(const void*)w153, "germanykit.js:33 smoke"},
{(const void*)f157, "germanykit.js:48 faces"},
{(const void*)f299, "road.js:10 safe"},
{(const void*)f318, "road.js:89 high4"}, {(const void*)w318, "road.js:89 high4"},
{(const void*)f337, "road.js:138 again3"},
{(const void*)w387, "road.js:43 function"},
{(const void*)f392, "road.js:48 nameOf2"},
{(const void*)f468, "roadfine.js:67 arm3"},
{(const void*)f527, "figure.js:156 put6"},
{(const void*)f555, "figure.js:200 rect"},
{(const void*)w563, "figure.js:205 foil"},
{(const void*)f686, "fauna.js:213 at14"},
{(const void*)f782, "stationroom.js:83 empty"},
{(const void*)w786, "stationroom.js:89 function"},
{(const void*)w831, "roadstop.js:57 function"},
{(const void*)w942, "stationlocal.js:71 function"},
{(const void*)g960, "stationlocal.js:88 function"}, {(const void*)w960, "stationlocal.js:88 function"},
{(const void*)w1066, "stationlocal.js:149 function"},
{(const void*)g1097, "stationwild.js:12 takeAway"}, {(const void*)w1097, "stationwild.js:12 takeAway"},
{(const void*)w1106, "stationwild.js:17 function"},
{(const void*)w1184, "stationwild.js:53 function"},
{(const void*)w1254, "stationrest.js:48 when"},
{(const void*)w1291, "stationrest.js:63 function"},
{(const void*)g1369, "stationmoonrest.js:42 function"}, {(const void*)w1369, "stationmoonrest.js:42 function"},
{(const void*)f1482, "stationway.js:58 deepOurs"},
{(const void*)f1495, "roadsky.js:54 X"},
{(const void*)f1499, "africabeasts.js:94 shift"},
{(const void*)w1591, "carart.js:1234 function"},
{(const void*)f1603, "carart.js:1241 spokes"},
{(const void*)f1626, "carart.js:1301 of3"},
{(const void*)f1726, "clouds.js:185 spot6"},
{(const void*)w1834, "groundwork.js:25 function"},
{(const void*)f1927, "roadpaint.js:103 lights"},
{(const void*)f1964, "lightview.js:26 halo2"},
{(const void*)f2020, "roadview.js:365 homes"},
{(const void*)f2064, "roadview.js:443 footLow"},
{(const void*)w2158, "roadview.js:632 function"},
{(const void*)f2199, "roadview.js:724 verge5"},
{(const void*)w2263, "roadview.js:263 function"},
{(const void*)f2268, "roadview.js:264 clearOf"}, {(const void*)w2268, "roadview.js:264 clearOf"},
{(const void*)f2362, "alpsvillage.js:34 e"},
{(const void*)f2388, "alpsland.js:76 h4"},
{(const void*)f2487, "nevadaland.js:90 h4"},
{(const void*)f2505, "nevadaland.js:129 free4"},
{(const void*)f2557, "nevadalittles.js:192 ride3"},
{(const void*)w2570, "nevadacity.js:141 function"},
{(const void*)w2598, "africahouses.js:23 tinhouse"},
{(const void*)f2652, "africaview.js:126 at14"},
{(const void*)f2790, "asiaplaces.js:52 r"}, {(const void*)w2790, "asiaplaces.js:52 r"},
{(const void*)f2901, "floridaview.js:91 ok2"},
{(const void*)f3028, "moontown.js:138 id"},
{(const void*)w3104, "mooncity.js:108 function"},
{(const void*)w3116, "mooncity.js:113 function"},
{(const void*)w3168, "mooncity.js:178 function"},
{(const void*)f3233, "mooncity.js:251 frontRow"},
{(const void*)w3360, "dreamview.js:131 function"},
{(const void*)f3633, "japanroad.js:24 H6"},
{(const void*)f3638, "japanlittles.js:41 strollers"},
{(const void*)f3653, "coarse.js:12 plot2"},
{(const void*)w3857, "sites.js:338 function"},
{(const void*)f3936, "form3.js:50 depth"},
{(const void*)f4032, "form3.js:165 root"},
{(const void*)w4164, "meet.js:10 blind"},
{(const void*)w4178, "meet.js:43 function"},
{(const void*)w4358, "skin.js:39 function"},
{(const void*)f4469, "solid.js:77 edge5"}, {(const void*)w4469, "solid.js:77 edge5"},
{(const void*)w4485, "solid.js:83 function"},
{(const void*)f4496, "solid.js:95 quad2"},
{(const void*)f4565, "traffic.js:33 eye2"},
{(const void*)f4642, "rows.js:8 even"},
{(const void*)f4701, "fork.js:15 strip5"},
{(const void*)w4743, "carbook.js:20 function"},
{(const void*)f4826, "builder.js:81 week2"}, {(const void*)w4826, "builder.js:81 week2"},
{(const void*)w4865, "builder.js:15 function"},
{(const void*)w4896, "builder.js:51 function"},
{(const void*)w4995, "career.js:283 function"},
{(const void*)w5001, "career.js:290 function"},
{(const void*)w5006, "career.js:351 function"},
{(const void*)w5049, "career.js:425 function"},
{(const void*)w5067, "career.js:520 function"},
{(const void*)w5083, "career.js:690 function"},
{(const void*)f5152, "career.js:863 endWeek"},
{(const void*)f5174, "career.js:902 upgrade"},
{(const void*)w5195, "career.js:925 function"},
{(const void*)w5284, "shoprudy.js:41 function"},
{(const void*)w5390, "shopollie.js:72 function"},
{(const void*)w5393, "shopollie.js:72 function"},
{(const void*)w5583, "shopshed.js:134 shedStar"},
{(const void*)w5779, "shopacts.js:39 function"},
{(const void*)f5822, "shopacts.js:94 bottle"},
{(const void*)w5839, "shopacts.js:133 fx"},
{(const void*)f5840, "shopacts.js:137 look4"}, {(const void*)w5840, "shopacts.js:137 look4"},
{(const void*)w6156, "draw.js:83 function"},
{(const void*)w6182, "draw.js:163 stoop"},
{(const void*)w6201, "draw.js:184 function"},
{(const void*)w6250, "draw.js:273 constructor"},
{(const void*)f6257, "dials2.js:6 drums"},
{(const void*)w6431, "dials2.js:427 function"},
{(const void*)w6505, "dials.js:122 function"},
{(const void*)w6661, "dials.js:413 P"},
{(const void*)w6665, "dials.js:416 function"},
{(const void*)w6753, "clocks.js:6 clamp3"},
{(const void*)w6761, "clocks.js:8 blend"},
{(const void*)w6838, "clocks.js:226 function"},
{(const void*)w6840, "clocks.js:231 units"},
{(const void*)w6887, "report.js:6 now"},
{(const void*)w7014, "motion.js:138 tail"},
{(const void*)w7015, "motion.js:142 glint"},
{(const void*)w7027, "built.js:21 homeAt"},
{(const void*)w7179, "germanyview.js:87 ground2"},
{(const void*)w7205, "germanchurches.js:7 clock"},
{(const void*)f7229, "germanchurches.js:62 age2"},
{(const void*)w7292, "alpsview.js:8 loop"},
{(const void*)w7312, "alpsview.js:50 redtrain"},
{(const void*)w7393, "alpsview.js:161 painter"},
{(const void*)w7428, "germanysights.js:71 smock"},
{(const void*)w7497, "germanyland.js:17 sandstone"},
{(const void*)w7564, "germanyland.js:169 function"},
{(const void*)w7619, "germanylittles.js:48 maytree"},
{(const void*)w7650, "germanylittles.js:101 plough"},
{(const void*)w7718, "roadcars.js:23 function"},
{(const void*)w7745, "roadhorn.js:17 wait"},
{(const void*)w7884, "roadroom.js:15 brave"},
{(const void*)w8085, "figure.js:55 brow"},
{(const void*)w8128, "figure.js:98 shake"},
{(const void*)w8141, "figure.js:111 juggle"},
{(const void*)w8222, "roadbeasts.js:33 reach2"},
{(const void*)w8225, "roadbeasts.js:41 eye"},
{(const void*)w8307, "moonsuit.js:20 outfit"},
{(const void*)w8373, "roadstop.js:122 function"},
{(const void*)w8388, "roadstop.js:135 function"},
{(const void*)g8428, "stationlocal.js:9 function"}, {(const void*)w8428, "stationlocal.js:9 function"},
{(const void*)w8429, "stationlocal.js:10 function"},
{(const void*)g8464, "stationrest.js:28 function"}, {(const void*)w8464, "stationrest.js:28 function"},
{(const void*)g8492, "stationplays.js:75 push"}, {(const void*)w8492, "stationplays.js:75 push"},
{(const void*)g8502, "stationplays.js:82 function"}, {(const void*)w8502, "stationplays.js:82 function"},
{(const void*)f8530, "stationplays.js:99 heard"},
{(const void*)g8544, "stationplays.js:106 function"}, {(const void*)w8544, "stationplays.js:106 function"},
{(const void*)w8645, "stationlife.js:105 dash"},
{(const void*)w8832, "roadsky.js:51 pieces"},
{(const void*)w9073, "shopthings.js:1 mouse"},
{(const void*)w9082, "shopthings.js:1 silencer"},
{(const void*)w9099, "roadage.js:47 sanded"},
{(const void*)w9153, "roadage.js:107 function"},
{(const void*)f9160, "roadage.js:119 share6"},
{(const void*)w9207, "cloudpaint.js:27 join"},
{(const void*)w9211, "cloudpaint.js:77 bank2"},
{(const void*)w9266, "clouds.js:85 function"},
{(const void*)w9311, "weather.js:82 function"},
{(const void*)w9362, "wild.js:65 paper"},
{(const void*)w9497, "shopthings.js:26 l"},
{(const void*)w9519, "shopthings.js:51 hub"},
{(const void*)w9527, "shopthings.js:69 engineSize"},
{(const void*)f9627, "shopwrecks.js:85 C5"},
{(const void*)w9643, "shopwrecks.js:110 function"},
{(const void*)w9789, "roadview.js:126 function"},
{(const void*)w9841, "alpssights.js:59 oldfort"},
{(const void*)w9864, "alpssights.js:100 cliffabbey"},
{(const void*)w9872, "alpsvillage.js:5 matAt2"},
{(const void*)w9886, "alpsvillage.js:16 has"},
{(const void*)w9928, "alpsland.js:5 vineyards"},
{(const void*)w9931, "alpsland.js:10 lake2"},
{(const void*)w9945, "alpsland.js:22 over6"},
{(const void*)w10048, "alpslittles.js:70 bikers"},
{(const void*)w10113, "nevadaview.js:29 trunk"},
{(const void*)w10189, "nevadaview.js:254 sleeper"},
{(const void*)f10191, "nevadaview.js:254 X"},
{(const void*)w10218, "nevadaview.js:279 bikers"},
{(const void*)w10272, "nevadaland.js:26 function"},
{(const void*)w10366, "nevadathird.js:5 regions6"},
{(const void*)w10419, "nevadasights.js:49 hoodoos"},
{(const void*)w10465, "nevadasights.js:104 sheepwagon"},
{(const void*)f10490, "nevadasights.js:133 y"},
{(const void*)w10499, "nevadasights.js:144 mudspires"},
{(const void*)w10506, "nevadasights.js:153 pivot"},
{(const void*)w10680, "nevadacity.js:8 cars3"},
{(const void*)w10828, "africahouses.js:39 P25"},
{(const void*)w10917, "africalittles.js:77 function"},
{(const void*)w10957, "africaview.js:23 kraal"},
{(const void*)w10971, "africaview.js:32 function"},
{(const void*)w11181, "asiaview.js:53 banana"},
{(const void*)w11237, "asiaview.js:287 karaoke"},
{(const void*)w11301, "asiaview.js:420 shop"},
{(const void*)w11471, "africaplaces.js:146 boma"},
{(const void*)w11548, "africa.js:8 function"},
{(const void*)w11668, "asiabazaar.js:58 function"},
{(const void*)w11679, "asiabazaar.js:75 tapthe"},
{(const void*)w11708, "asia.js:38 bank"},
{(const void*)w11775, "floridaview.js:114 function"},
{(const void*)w11852, "floridaview.js:230 boards"},
{(const void*)w11918, "floridaview.js:350 function"},
{(const void*)w11946, "floridaplaces.js:30 dunes2"},
{(const void*)f12086, "floridaplaces.js:272 x"},
{(const void*)w12094, "floridaplaces.js:280 garrison"},
{(const void*)w12101, "floridaplaces.js:288 launchcrowd"},
{(const void*)w12233, "moonplace.js:24 function"},
{(const void*)w12456, "mooncity.js:196 open5"},
{(const void*)f12548, "moonsights.js:38 hold4"},
{(const void*)w12667, "dreamview.js:196 B7"},
{(const void*)w12726, "japankit.js:71 function"},
{(const void*)w12765, "japankit.js:121 function"},
{(const void*)w12781, "japantokyo.js:22 side3"},
{(const void*)w12832, "japantowns.js:37 looksAt"},
{(const void*)f12925, "japanplaces.js:85 g"},
{(const void*)w12951, "japanlittles.js:25 walkers3"},
{(const void*)w13250, "rails.js:57 draw"},
{(const void*)f13284, "fans.js:25 h4"},
{(const void*)w13325, "sites.js:64 horn"},
{(const void*)w13372, "sites.js:133 bars"},
{(const void*)w13445, "sites.js:254 function"},
{(const void*)f13470, "stop.js:12 up6"}, {(const void*)w13470, "stop.js:12 up6"},
{(const void*)w13573, "moon.js:74 function"},
{(const void*)w13591, "moon.js:89 function"},
{(const void*)w13608, "moon.js:108 own"},
{(const void*)f13634, "moon.js:127 half5"},
{(const void*)w13666, "moon.js:150 height"},
{(const void*)w13705, "moon.js:158 function"},
{(const void*)w13738, "moon.js:172 work"},
{(const void*)w13742, "moon.js:179 stale"},
{(const void*)w13749, "moon.js:188 drop"},
{(const void*)w13765, "moon.js:216 put"},
{(const void*)f13773, "moon.js:222 v"},
{(const void*)w13863, "lineup.js:5 mix8"},
{(const void*)w13907, "cast.js:44 stride"},
{(const void*)w13917, "tokyo.js:4 sh"},
{(const void*)w13934, "wetland.js:6 function"},
{(const void*)w13939, "scene.js:22 constructor"},
{(const void*)f14008, "scene.js:112 U2"},
{(const void*)w14083, "scene.js:163 function"},
{(const void*)w14117, "scene.js:190 function"},
{(const void*)w14136, "scene.js:215 function"},
{(const void*)w14152, "scene.js:237 function"},
{(const void*)w14179, "scene.js:267 ashore"},
{(const void*)f14207, "scene.js:317 u"},
{(const void*)w14246, "sky.js:45 function"},
{(const void*)w14331, "traffic.js:38 pipe2"},
{(const void*)w14372, "traffic.js:138 over"},
{(const void*)w14375, "traffic.js:142 back"},
{(const void*)w14413, "traffic.js:231 back"},
{(const void*)w14460, "traffic.js:289 function"},
{(const void*)w14497, "traffic.js:360 back"},
{(const void*)w14502, "traffic.js:366 first"},
{(const void*)w14669, "traffic.js:653 function"},
{(const void*)w14797, "young.js:19 paint2"},
{(const void*)f14871, "young.js:633 c2"},
{(const void*)w14942, "street.js:410 dash"},
{(const void*)w14985, "icons.js:80 front"},
{(const void*)w14986, "icons.js:102 bonnet"},
{(const void*)w15115, "cars2.js:150 function"},
{(const void*)w15167, "groupc.js:140 draw"},
{(const void*)w15210, "hoods.js:60 draw"},
{(const void*)w15377, "rules.js:47 stopsItself"},
{(const void*)w15399, "herd.js:32 paint"},
{(const void*)w15854, "glass.js:21 function"},
{(const void*)w15883, "scene.js:87 function"},
{(const void*)w15897, "scene.js:123 pose2"},
{(const void*)w15925, "scene.js:153 beckon"},
{(const void*)w15979, "scene.js:379 function"},
{(const void*)w16003, "scene.js:478 doused"},
{(const void*)w16038, "scene.js:608 function"},
{(const void*)w16108, "crash.js:120 function"},
{(const void*)w16151, "ride.js:65 function"},
{(const void*)w16278, "garage.js:64 function"},
{(const void*)w16305, "rival.js:5 along2"},
{(const void*)f16306, "rival.js:6 m3"},
{(const void*)w16334, "crowd.js:131 alarmed"},
{(const void*)w16351, "crowd.js:202 moods"},
{(const void*)w16571, "surroundlife.js:166 function"},
{(const void*)w16628, "surroundlife.js:210 function"},
{(const void*)w16695, "surround.js:85 function"},
{(const void*)w16709, "surround.js:100 function"},
{(const void*)w16728, "surround.js:120 function"},
{(const void*)w16796, "surround.js:186 at"},
{(const void*)w16995, "radio.js:34 function"},
{(const void*)w17072, "announcer.js:85 has"},
{(const void*)w17112, "announcer.js:117 function"},
{(const void*)w17116, "announcer.js:126 function"},
{(const void*)w17173, "stage.js:131 straps"},
{(const void*)w17202, "venue.js:33 rings"},
{(const void*)w17388, "tour.js:61 see"},
{(const void*)w17449, "tour.js:198 function"},
{(const void*)f17470, "tour.js:232 wide_"},
{(const void*)w17509, "pad.js:32 raw"},
{(const void*)w17586, "story.js:86 only"},
{(const void*)w17683, "story.js:261 none"},
{(const void*)w17749, "story.js:366 tease"},
{(const void*)w17818, "story.js:497 function"},
{(const void*)w17826, "story.js:509 function"},
{(const void*)w17827, "story.js:509 function"},
{(const void*)w17938, "career.js:274 isRival"},
{(const void*)w18079, "career.js:501 function"},
{(const void*)w18325, "career.js:1004 function"},
{(const void*)w18369, "career.js:1020 function"},
{(const void*)w18375, "career.js:1024 function"},
{(const void*)w18405, "career.js:1047 function"},
{(const void*)w18439, "careerrun.js:18 constructor"},
{(const void*)w18450, "careerrun.js:38 to"},
{(const void*)w18465, "careerrun.js:76 count"},
{(const void*)w18486, "careerrun.js:114 function"},
{(const void*)w18504, "shopyard.js:5 dayOf4"},
{(const void*)w18537, "shoprudy.js:71 function"},
{(const void*)w18542, "shoprudy.js:73 function"},
{(const void*)w18554, "shopcar.js:5 constructor"},
{(const void*)w18583, "shopmarta.js:35 function"},
{(const void*)w18624, "shopollie.js:1 ALWAYS"},
{(const void*)w18755, "shopollie.js:125 function"},
{(const void*)w18801, "shopollie.js:184 function"},
{(const void*)w18978, "shophome.js:98 function"},
{(const void*)w19074, "shopshed.js:55 plan"},
{(const void*)w19157, "shopshed.js:177 function"},
{(const void*)w19271, "shoplife.js:35 at"},
{(const void*)w19301, "shoplife.js:44 at"},
{(const void*)w19342, "shoplife.js:68 wetOf"},
{(const void*)w19599, "shopdeal.js:55 function"},
{(const void*)w19662, "shopfilm.js:30 ends"},
{(const void*)w19773, "firstplaces.js:155 all"},
{(const void*)w19806, "firstevening.js:47 wake"},
{(const void*)w19843, "firstevening.js:138 function"},
{(const void*)w19845, "firstevening.js:142 plant"},
{(const void*)w19960, "tin.js:108 function"},
{(const void*)w20026, "weekcard.js:34 tarmac2"},
{(const void*)w20122, "weekcard.js:128 live"},
{(const void*)w20424, "storyart.js:133 live"},
{(const void*)w20546, "storyart.js:195 function"},
{(const void*)w20652, "storyart.js:231 ricknear"},
{(const void*)w20839, "careerview.js:199 function"},
{(const void*)w20880, "careerview.js:251 diary"},
{(const void*)w21065, "main.js:288 walks"},
{(const void*)w21075, "main.js:295 gearAuto"},
{(const void*)w21085, "main.js:300 function"},
{(const void*)w21316, "main.js:499 find"},
{(const void*)w21348, "main.js:503 function"},
{(const void*)w21363, "main.js:513 spoken"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
