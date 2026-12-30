#include "game.hpp"
// folkIn 9261
Value f31(Value w_7215, Value a2_7216, Value b_7217, Value time_7218, Value q2_7219) { Globals& G = *now_; if (missing(q2_7219)) q2_7219 = Value(object()); 
Value out10_7220 = Value(array()); Value land_7221 = get(w_7215, NM(78), SITE(222));
if (truthy(({ const bool t295 = equal(get(land_7221, NM(49), SITE(223)), TX(55)); t295 ? Value(t295) : get(w_7215, NM(92), SITE(224)); }))) {
return out10_7220;
}
Value built3_7222 = ({ double t296 = (num(a2_7216) - 400.0); f30(w_7215, Value(t296), add(b_7217, Value(400.0))); });
{ double f3_7223 = (std::floor((num(a2_7216) / G.FIELD_313)) - 2.0);
for (; ({ double t298 = f3_7223; (t298 <= (std::floor((num(b_7217) / G.FIELD_313)) + 2.0)); }); (f3_7223 = (f3_7223 + 1.0))) {
{
double s0_7224 = ({ double t299 = f3_7223; (t299 * G.FIELD_313); });
if ((s0_7224 < 0.0)) {
continue;
}
Value c2_7225 = ({ const Value t300 = w_7215; ({ const Value t301[] = {Value(s0_7224)}; invoke(t300, NM(87), SITE(225), t301, uint32_t(1)); }); }); Value R3_7226 = get(c2_7225, NM(90), SITE(226));
if (!truthy(({ Value t303; t303 = ({ const Value t304 = R3_7226; if (t304.none()) goto L302; get(t304, NM(99), SITE(227)); }); L302: t303; }))) {
continue;
}
double n0_7227 = ({ double t315 = ({ double t313 = ({ double t311 = (1.6 * num(({ const Value t306 = ({ Value t305 = G.MANY2_315; element(t305, get(c2_7225, NM(89), SITE(228))); }); !t306.none() ? t306 : Value(2.8); }))); (t311 * num(({ const Value t307[] = {({ const Value t308 = get(q2_7219, NM(102), SITE(229)); !t308.none() ? t308 : Value(13.0); }), ({ const Value t309 = G.LATE3_316; ({ const Value t310[] = {get(c2_7225, NM(89), SITE(230))}; invoke(t309, NM(57), SITE(231), t310, uint32_t(1)); }); })}; call(G.busy_317, undefined, t307, uint32_t(2)); }))); }); (t313 * (1.0 - (0.6 * num(({ const Value t312 = get(q2_7219, NM(103), SITE(232)); truthy(t312) ? t312 : Value(0.0); }))))); }); (t315 * (less(({ const Value t314 = get(q2_7219, NM(104), SITE(233)); !t314.none() ? t314 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t316((truthy(get(q2_7219, NM(105), SITE(234))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t316.next();) { Value side7_7228 = t316.now();
{
double e_7229 = (less(side7_7228, Value(0.0), 1) ? 40.0 : 0.0); Value h0_7230 = ({ const Value t317[] = {get(w_7215, NM(106), SITE(235)), Value((5200.0 + e_7229)), Value(f3_7223)}; call(G.hash_224, undefined, t317, uint32_t(3)); }); double n3_7231 = std::floor(num(({ double t319 = (n0_7227 * (0.35 + (1.3 * num(h0_7230)))); add(Value(t319), ({ const Value t318[] = {get(w_7215, NM(106), SITE(236)), Value((5201.0 + e_7229)), Value(f3_7223)}; call(G.hash_224, undefined, t318, uint32_t(3)); })); })));
{ double j_7232 = 0.0;
for (; (j_7232 < n3_7231); (j_7232 = (j_7232 + 1.0))) {
(void)({ double t321 = f3_7223; f34(w_7215, c2_7225, t321, j_7232, side7_7228, time_7218, a2_7216, b_7217, q2_7219, out10_7220, built3_7222); });
} }
}
}
}
} }
return (truthy(get(q2_7219, NM(107), SITE(237))) ? out10_7220 : f32(out10_7220));
}
// disc 10436
Value w136(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7915 = c.fn->held_()[0]; const Value X_7926 = c.fn->held_()[1]; const Value Y_7927 = c.fn->held_()[2]; const double m3_7920 = num(c.fn->held_()[3]); const Value col_7931 = c.fn->held_()[4]; const bool edge5_7929 = truthy(c.fn->held_()[5]); const Value ink_7924 = c.fn->held_()[6]; const double w0_7928 = num(c.fn->held_()[7]); const Value x_7922 = c.fn->held_()[8]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7921 = c.fn->held_()[10]; const double y_7923 = num(c.fn->held_()[11]); const Value mat5_7925 = c.fn->held_()[12];  Value a2_7964 = c[0]; Value b_7965 = c[1]; Value r_7966 = c[2]; Value q2_7967 = c[3]; Value t1222 = c[4]; if (t1222.undef()) t1222 = Value(true); Value s2_7968 = t1222; 
(void)({ const Value t1223 = c2_7915; invoke(t1223, NM(159), SITE(813), nullptr, uint32_t(0)); });
(void)({ const Value t1224 = c2_7915; ({ const Value t1225[] = {f127(a2_7964, x_7922, ox_7932, m3_7920, dir_7921), Value(f128(b_7965, y_7923, m3_7920)), Value(Jmax(0.6, (num(r_7966) * m3_7920))), Value(0.0), Value(G.TAU7_390)}; invoke(t1224, NM(175), SITE(814), t1225, uint32_t(5)); }); });
if (truthy(q2_7967)) {
{
(void)({ const Value t1226 = f129(q2_7967, mat5_7925); set(c2_7915, NM(25), t1226, SITE(815)); t1226; });
(void)({ const Value t1227 = c2_7915; invoke(t1227, NM(161), SITE(816), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1228 = s2_7968; !truthy(t1228) ? t1228 : Value((edge5_7929 || !truthy(q2_7967))); }))) {
{
(void)({ const Value t1229 = ink_7924; set(c2_7915, NM(158), t1229, SITE(817)); t1229; });
(void)({ const double t1230 = w0_7928; set(c2_7915, NM(162), Value(t1230), SITE(818)); t1230; });
(void)({ const Value t1231 = c2_7915; invoke(t1231, NM(163), SITE(819), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// roof 10462
Value w138(const Call& c) { (void)c;   const Value snow2_7930 = c.fn->held_()[0]; const Value mat5_7925 = c.fn->held_()[1];  Value q2_7975 = c[0]; 
return ({ const Value t1245 = snow2_7930; truthy(t1245) ? t1245 : ({ const Value t1243 = ({ const Value t1242 = get(mat5_7925, NM(262), SITE(827)); truthy(t1242) ? t1242 : mat5_7925; }); ({ const Value t1244[] = {q2_7975}; call(t1243, undefined, t1244, uint32_t(1)); }); }); });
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
// put6 19229
Value f323(Value kind4_9662, Value x2_9663, Value o_9664, Value c2_9488, Value items_9530) { if (missing(o_9664)) o_9664 = Value(object()); 
Value it_9665 = ({ Obj* t4861 = object(4); t4861->put(NM(56), kind4_9662); t4861->put(NM(77), add(get(c2_9488, NM(98), SITE(3029)), x2_9663)); t4861->put(NM(7), x2_9663); copyInto(t4861, o_9664); Value{t4861}; });
(void)({ const Value t4862 = items_9530; ({ const Value t4863[] = {it_9665}; invoke(t4862, NM(2), SITE(3030), t4863, uint32_t(1)); }); });
return it_9665;
}
Value w323(const Call& c) { (void)c; const Value c2_9488 = c.fn->held_()[0]; const Value items_9530 = c.fn->held_()[1]; return Value(f323(c[0], c[1], c[2], c2_9488, items_9530)); }
// function 19384
Value w353(const Call& c) { (void)c;     Value z_9758 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_9758, 0.0)))), element(z_9758, 2.0)});
}
// function 19404
Value w360(const Call& c) { (void)c;   Box* x_9777 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_9779 = c[0]; 
return Value(((((((equal(get(i_9779, NM(56), SITE(3109)), TX(56)) || equal(get(i_9779, NM(56), SITE(3110)), TX(47))) || equal(get(i_9779, NM(56), SITE(3111)), TX(40))) || equal(get(i_9779, NM(56), SITE(3112)), TX(41))) && ({ Value t4969 = x_9777->v; less(t4969, Value((num(get(i_9779, NM(7), SITE(3113))) - 260.0)), 1); })) && ({ Value t4972 = x_9777->v; less(t4972, add(({ Value t4971 = get(i_9779, NM(7), SITE(3114)); add(t4971, ({ const Value t4970 = get(i_9779, NM(58), SITE(3115)); truthy(t4970) ? t4970 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_9779, NM(56), SITE(3116)), TX(172)) || equal(get(i_9779, NM(56), SITE(3117)), TX(176))) && (std::fabs(({ Value t4973 = x_9777->v; (num(t4973) - num(get(i_9779, NM(7), SITE(3118)))); })) < 90.0))));
}
// beach4 19027
Value f381(Value q2_9856, Box* REG_9423) { 
return ({ const Value t5082 = f380(q2_9856, REG_9423); !truthy(t5082) ? t5082 : Value(!truthy(f362(q2_9856, TX(200), REG_9423))); });
}
// function 19042
Value w391(const Call& c) { (void)c;     Value a2_9874 = c[0]; Value q2_9875 = c[1]; 
return Value(Jmod(num(({ double t5113 = (num(a2_9874) * 31.0); add(Value(t5113), ({ const Value t5111 = q2_9875; ({ const Value t5112[] = {Value(0.0)}; invoke(t5111, NM(150), SITE(3231), t5112, uint32_t(1)); }); })); })), 99991.0));
}
// f3 22147
double f506(double s2_10575, Value q2_10568, Value p_10567) { 
return ({ Value t6603 = ({ Value t6600 = get(q2_10568, NM(8), SITE(4443)); add(t6600, Value(({ double t6599 = std::tan(num(get(q2_10568, NM(95), SITE(4444)))); (t6599 * (s2_10575 - num(get(q2_10568, NM(77), SITE(4445))))); }))); }); (num(t6603) - num(({ Value t6602 = get(p_10567, NM(8), SITE(4446)); add(t6602, Value(({ double t6601 = std::tan(num(get(p_10567, NM(95), SITE(4447)))); (t6601 * (s2_10575 - num(get(p_10567, NM(77), SITE(4448))))); }))); }))); });
}
// bar 25876
Value w632(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value line8_10977 = c.fn->held_()[3]; const Value c2_10973 = c.fn->held_()[4]; const Value w_10974 = c.fn->held_()[5];   
return ({ Value t8101 = listed({listed({Value((num(x_10984) - 0.3)), Value((num(y_10985) - 0.12))}), listed({add(x_10984, Value(0.2)), add(y_10985, Value(0.1))})}); f556(t8101, 0.024, ({ const Value t8100[] = {TX(395)}; call(tint4_10976, undefined, t8100, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
}
// mirrorRow 29059
double f750(Value w_12007, Value l_12008, Value X_12009, Value z_12010, Value moon3_12011) { Globals& G = *now_; 
Value B12_12012 = ({ const Value t11812 = w_12007; ({ const Value t11813[] = {X_12009}; invoke(t11812, NM(400), SITE(7574), t11813, uint32_t(1)); }); }); double z1_12013 = Jmax(53.0, num(z_12010)); double r_12014 = Jmin((z1_12013 * 0.5), 2600.0); Value base10_12015 = ((z1_12013 < 100.0) ? ({ const Value t11814 = w_12007; ({ const Value t11815[] = {X_12009}; invoke(t11814, NM(40), SITE(7575), t11815, uint32_t(1)); }); }) : Value((num(({ Value t11823 = ({ Value t11820 = ({ const Value t11816 = w_12007; ({ const Value t11817[] = {Value((num(X_12009) - r_12014))}; invoke(t11816, NM(40), SITE(7576), t11817, uint32_t(1)); }); }); add(t11820, ({ const Value t11818 = w_12007; ({ const Value t11819[] = {add(X_12009, Value(r_12014))}; invoke(t11818, NM(40), SITE(7577), t11819, uint32_t(1)); }); })); }); add(t11823, Value((2.0 * num(({ const Value t11821 = w_12007; ({ const Value t11822[] = {X_12009}; invoke(t11821, NM(40), SITE(7578), t11822, uint32_t(1)); }); }))))); })) / 4.0))); double k_12016 = ((z1_12013 > 100.0) ? 706.0 : 711.0); Value X2_12017 = (truthy(moon3_12011) ? X_12009 : add(X_12009, Value(40000.0)));
Value h4_12018 = ({ const Value t11824 = l_12008; ({ const Value t11825[] = {element(B12_12012, 0.0), X2_12017, Value(z1_12013), base10_12015, Value(k_12016)}; invoke(t11824, NM(850), SITE(7579), t11825, uint32_t(5)); }); });
if (less(element(B12_12012, 2.0), Value(0.002), 1)) {
(void)(h4_12018 = ({ const Value t11826[] = {h4_12018, ({ const Value t11827 = l_12008; ({ const Value t11828[] = {element(B12_12012, 1.0), X2_12017, Value(z1_12013), base10_12015, Value(k_12016)}; invoke(t11827, NM(850), SITE(7580), t11828, uint32_t(5)); }); }), element(B12_12012, 2.0)}; call(G.mix3_221, undefined, t11826, uint32_t(3)); }));
}
Value R3_12019 = ({ Value t11829 = get(l_12008, NM(372), SITE(7581)); element(t11829, element(B12_12012, 0.0)); }); Value Q2_12020 = ({ Value t11830 = get(l_12008, NM(372), SITE(7582)); element(t11830, element(B12_12012, 1.0)); });
if (truthy(({ const Value t11831 = get(R3_12019, NM(459), SITE(7583)); truthy(t11831) ? t11831 : get(Q2_12020, NM(459), SITE(7584)); }))) {
(void)(h4_12018 = Value(Jmax(num(h4_12018), (1.5 + (z1_12013 * 0.012)))));
}
return ({ double t11837 = ({ Value t11834 = h4_12018; Jmin(num(t11834), num(add(add(({ const Value t11832 = w_12007; ({ const Value t11833[] = {X_12009}; invoke(t11832, NM(40), SITE(7585), t11833, uint32_t(1)); }); }), Value(5.0)), Value(((z1_12013 - 45.0) * 0.85))))); }); (t11837 - num(({ const Value t11835 = l_12008; ({ const Value t11836[] = {X_12009, Value(z1_12013), Value(1.0)}; invoke(t11835, NM(306), SITE(7586), t11836, uint32_t(3)); }); }))); });
}
// function 29981
Value w789(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12155 = c.fn->held_()[0]; const Value p_12160 = c.fn->held_()[1]; const Value T4_12150 = c.fn->held_()[2]; const Value css12_12157 = c.fn->held_()[3]; const Value I2_12172 = c.fn->held_()[4]; const Value n3_12162 = c.fn->held_()[5]; const Value r_12170 = c.fn->held_()[6]; const Value heap5_12198 = c.fn->held_()[7]; const Value c2_12156 = c.fn->held_()[8]; const Value G16_12169 = c.fn->held_()[9];   
Value V3_12284 = ({ const Value t12603[] = {get(G.IN_1049, NM(868), SITE(8052))}; call(box10_12155, undefined, t12603, uint32_t(1)); }); const Value t12604 = listOf(get(p_12160, NM(425), SITE(8053))); Value x_12285 = element(t12604, 0.0); Value e_12286 = element(t12604, 1.0); double w_12287 = (num(e_12286) - num(x_12285));
(void)({ const Value t12605 = V3_12284; ({ const Value t12606[] = {x_12285, Value(0.0), Value(w_12287), Value(1.32), f772(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12605, NM(214), SITE(8054), t12606, uint32_t(5)); }); });
(void)f785(V3_12284, add(x_12285, Value(0.03)), 0.1, (w_12287 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_12170, heap5_12198);
(void)f782(MISSING, heap5_12198, c2_12156, G16_12169, css12_12157, I2_12172, T4_12150, n3_12162);
(void)({ const Value t12607 = V3_12284; ({ const Value t12608[] = {({ const Value t12609 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t12610[] = {Value(function(w790, "", 1, {x_12285, Value(w_12287)}, 2))}; invoke(t12609, NM(16), SITE(8055), t12610, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t12607, NM(246), SITE(8056), t12608, uint32_t(3)); }); });
(void)({ const Value t12611 = V3_12284; ({ const Value t12612[] = {Value((num(x_12285) - 0.04)), Value(1.32), Value((w_12287 + 0.08)), Value(0.06), f772(get(T4_12150, NM(865), SITE(8057)), undefined, css12_12157, I2_12172, T4_12150, n3_12162), Value(false)}; invoke(t12611, NM(214), SITE(8058), t12612, uint32_t(6)); }); });
return undefined;
}
// function 30952
Value w863(const Call& c) { (void)c;   const Value P14_12632 = c.fn->held_()[0]; const Value css12_12623 = c.fn->held_()[1]; const Value mixc16_12624 = c.fn->held_()[2]; const Value n3_12634 = c.fn->held_()[3]; const Value c2_12621 = c.fn->held_()[4]; const Value look7_12631 = c.fn->held_()[5]; const Value K_12619 = c.fn->held_()[6]; const Value box10_12629 = c.fn->held_()[7]; const Value out10_12630 = c.fn->held_()[8];  Value x_12669 = c[0]; Value q2_12670 = c[1]; 
return ({ double t13322 = (num(x_12669) - 1.0); Value t13323 = add(x_12669, Value(1.0)); f851(24.55, t13322, t13323, Value(function(w864, "", 1, {x_12669, P14_12632, q2_12670, css12_12623, mixc16_12624, n3_12634, c2_12621, look7_12631, K_12619}, 2)), box10_12629, out10_12630, c2_12621); });
}
// function 32505
static Sleeper g1087(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13244 = c[0]; 
Value a2_13245 = ({ const Value t16343 = S37_13244; ({ const Value t16344[] = {({ const Value t16345 = S37_13244; ({ const Value t16346[] = {TX(672), made(SHAPE(213), {TX(1057), TX(1057), Value(1.0), Value(1.0), Value(6.0), TX(1058), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t16345, NM(907), SITE(10469), t16346, uint32_t(2)); }); }), TX(12)}; invoke(t16343, NM(918), SITE(10470), t16344, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16347 = a2_13245; ({ const Value t16348[] = {get(S37_13244, NM(7), SITE(10471)), get(S37_13244, NM(108), SITE(10472))}; invoke(t16347, NM(916), SITE(10473), t16348, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16349 = a2_13245; ({ const Value t16350[] = {TX(1059), Value(6.0)}; invoke(t16349, NM(920), SITE(10474), t16350, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16351 = a2_13245; ({ const Value t16352[] = {TX(908), Value(3.4)}; invoke(t16351, NM(920), SITE(10475), t16352, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16353 = a2_13245; ({ const Value t16354[] = {Value(1.0)}; invoke(t16353, NM(922), SITE(10476), t16354, uint32_t(1)); }); })});
co_return undefined;
}
Value w1087(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1087(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32661
Value w1104(const Call& c) { (void)c;     Value a2_13288 = c[0]; 
return Value(({ const Value t16682 = a2_13288; const Value t16684 = get(t16682, NM(7), SITE(10668)); const double t16685 = (num(t16684) - 1.6); set(t16682, NM(7), Value(t16685), SITE(10669)); t16685; }));
}
// function 33062
Value w1158(const Call& c) { (void)c;     Value a2_13419 = c[0]; 
return Value(({ const double t17708 = 1.0; set(a2_13419, NM(659), Value(t17708), SITE(11366)); t17708; }));
}
// toilet 33935
static Sleeper g1246(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13606 = c[0]; Value a2_13607 = c[1]; Value t19204 = c[2]; if (t19204.undef()) t19204 = ({ const Value t19205 = S37_13606; ({ const Value t19206[] = {Value(15.0), Value(40.0)}; invoke(t19205, NM(115), SITE(12453), t19206, uint32_t(2)); }); }); Value secs_13608 = t19204; 
(void)(co_await Each{({ const Value t19207 = a2_13607; ({ const Value t19208[] = {get(G.WC_1083, NM(859), SITE(12454)), get(G.Z_1125, NM(341), SITE(12455))}; invoke(t19207, NM(916), SITE(12456), t19208, uint32_t(2)); }); })});
(void)({ const Value t19209 = S37_13606; ({ const Value t19210[] = {TX(1127), Value((-26.0)), a2_13607}; invoke(t19209, NM(900), SITE(12457), t19210, uint32_t(3)); }); });
(void)({ const bool t19211 = true; set(a2_13607, NM(950), Value(t19211), SITE(12458)); t19211; });
(void)({ const Value t19212 = S37_13606; ({ const Value t19213[] = {TX(1164), Value((-28.0)), ({ const Value t19214[] = {S37_13606}; call(G.wc_1116, undefined, t19214, uint32_t(1)); }), Value((num(secs_13608) * 0.8))}; invoke(t19212, NM(900), SITE(12459), t19213, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19215 = S37_13606; ({ const Value t19216[] = {secs_13608}; invoke(t19215, NM(854), SITE(12460), t19216, uint32_t(1)); }); })});
(void)({ const bool t19217 = false; set(a2_13607, NM(950), Value(t19217), SITE(12461)); t19217; });
(void)({ const Value t19218 = S37_13606; ({ const Value t19219[] = {TX(1165), Value((-24.0)), a2_13607}; invoke(t19218, NM(900), SITE(12462), t19219, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19220 = a2_13607; ({ const Value t19221[] = {TX(686), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t19220, NM(920), SITE(12463), t19221, uint32_t(3)); }); })});
co_return undefined;
}
Value w1246(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1246(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34685
static Sleeper g1334(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13879 = c[0]; 
Value T4_13880 = ({ const Value t20855 = get(S37_13879, NM(871), SITE(13485)); ({ const Value t20856[] = {S37_13879, get(S37_13879, NM(7), SITE(13486))}; invoke(t20855, NM(957), SITE(13487), t20856, uint32_t(2)); }); });
if (!truthy(T4_13880)) {
co_return undefined;
}
Value m3_13881 = ({ const Value t20857 = S37_13879; ({ const Value t20858[] = {({ const Value t20859 = S37_13879; ({ const Value t20860[] = {TX(886), TX(672)}; invoke(t20859, NM(917), SITE(13488), t20860, uint32_t(2)); }); }), TX(12)}; invoke(t20857, NM(918), SITE(13489), t20858, uint32_t(2)); }); }); Value k_13882 = ({ const Value t20861 = S37_13879; ({ const Value t20862[] = {TX(1121), TX(12)}; invoke(t20861, NM(918), SITE(13490), t20862, uint32_t(2)); }); }); const Value t20864 = listOf(({ const Value t20863[] = {T4_13880}; call(G.seats_1113, undefined, t20863, uint32_t(1)); })); Value p_13883 = element(t20864, 0.0); Value q2_13884 = element(t20864, 1.0);
(void)({ const Value t20865 = ({ 0.0; undefined; }); set(m3_13881, NM(57), t20865, SITE(13491)); t20865; });
(void)({ const Value t20866 = k_13882; const Value t20868 = get(t20866, NM(7), SITE(13492)); const double t20869 = (num(t20868) - 0.7); set(t20866, NM(7), Value(t20869), SITE(13493)); t20869; });
(void)(co_await Each{({ const Value t20870 = S37_13879; ({ const Value t20871[] = {({ const Value t20872 = m3_13881; ({ const Value t20873[] = {element(p_13883, 0.0), element(p_13883, 1.0), G.slow2_1119}; invoke(t20872, NM(916), SITE(13494), t20873, uint32_t(3)); }); }), ({ const Value t20874 = k_13882; ({ const Value t20875[] = {add(get(T4_13880, NM(7), SITE(13495)), Value(1.7)), Value((G.TZ_1082 - 0.3)), G.slow2_1119}; invoke(t20874, NM(916), SITE(13496), t20875, uint32_t(3)); }); })}; invoke(t20870, NM(270), SITE(13497), t20871, uint32_t(2)); }); })});
(void)({ const Value t20876 = element(p_13883, 2.0); set(m3_13881, NM(114), t20876, SITE(13498)); t20876; });
(void)({ const Value t20878 = ({ const Value t20877 = TX(866); set(m3_13881, NM(113), t20877, SITE(13499)); t20877; }); set(m3_13881, NM(458), t20878, SITE(13500)); t20878; });
(void)({ const double t20879 = (-1.0); set(k_13882, NM(114), Value(t20879), SITE(13501)); t20879; });
{ double i_13885 = 0.0;
for (; (i_13885 < 4.0); (i_13885 = (i_13885 + 1.0))) {
{
(void)(co_await Each{({ const Value t20881 = S37_13879; ({ const Value t20882[] = {({ const Value t20883 = m3_13881; ({ const Value t20884[] = {({ const Value t20885 = S37_13879; ({ const Value t20886[] = {TX(1274), TX(1010), TX(866)}; invoke(t20885, NM(917), SITE(13502), t20886, uint32_t(3)); }); }), Value(4.0), made(SHAPE(107), {TX(694), TX(1275)})}; invoke(t20883, NM(920), SITE(13503), t20884, uint32_t(3)); }); }), ({ const Value t20887 = k_13882; ({ const Value t20888[] = {({ const Value t20889 = S37_13879; ({ const Value t20890[] = {TX(950), TX(621), TX(791), TX(180)}; invoke(t20889, NM(917), SITE(13504), t20890, uint32_t(4)); }); }), Value(4.0), made(SHAPE(107), {(truthy(({ const Value t20891 = S37_13879; ({ const Value t20892[] = {Value(0.5)}; invoke(t20891, NM(221), SITE(13505), t20892, uint32_t(1)); }); })) ? TX(694) : ({ 0.0; undefined; })), TX(1276)})}; invoke(t20887, NM(920), SITE(13506), t20888, uint32_t(3)); }); })}; invoke(t20881, NM(270), SITE(13507), t20882, uint32_t(2)); }); })});
if (truthy(({ const Value t20893 = S37_13879; ({ const Value t20894[] = {Value(0.6)}; invoke(t20893, NM(221), SITE(13508), t20894, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20895[] = {S37_13879, k_13882, ({ Value t20898 = get(T4_13880, NM(7), SITE(13509)); add(t20898, ({ const Value t20896 = S37_13879; ({ const Value t20897[] = {Value(1.7), Value(3.2)}; invoke(t20896, NM(115), SITE(13510), t20897, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_6065, undefined, t20895, uint32_t(4)); })});
}
}
} }
(void)({ q2_13884; undefined; });
(void)({ const double t20899 = 0.0; set(m3_13881, NM(458), Value(t20899), SITE(13511)); t20899; });
(void)({ const Value t20900 = TX(61); set(m3_13881, NM(113), t20900, SITE(13512)); t20900; });
(void)(co_await Each{({ const Value t20901 = m3_13881; ({ const Value t20902[] = {add(get(T4_13880, NM(7), SITE(13513)), Value(1.2)), Value(24.2), G.slow2_1119}; invoke(t20901, NM(916), SITE(13514), t20902, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20903 = S37_13879; ({ const Value t20904[] = {({ const Value t20905 = m3_13881; ({ const Value t20906[] = {Value(1.0), G.slow2_1119}; invoke(t20905, NM(922), SITE(13515), t20906, uint32_t(2)); }); }), ({ const Value t20907 = k_13882; ({ const Value t20908[] = {Value(1.0), G.slow2_1119}; invoke(t20907, NM(922), SITE(13516), t20908, uint32_t(2)); }); })}; invoke(t20903, NM(270), SITE(13517), t20904, uint32_t(2)); }); })});
co_return undefined;
}
Value w1334(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1334(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36678
static Sleeper g1446(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14223 = c[0]; 
Value l_14224 = ({ const Value t23016[] = {S37_14223, listed({TX(672), TX(886), TX(944), TX(912)}), Value(4.0), TX(12), Value(1.1)}; call(G.group4_1136, undefined, t23016, uint32_t(5)); }); Value w_14225 = ({ const Value t23017 = S37_14223; ({ const Value t23018[] = {TX(679), TX(9)}; invoke(t23017, NM(918), SITE(14877), t23018, uint32_t(2)); }); }); Value s2_14226 = ({ const Value t23019 = S37_14223; ({ const Value t23020[] = {TX(1129), add(get(S37_14223, NM(7), SITE(14878)), Value(3.0)), get(S37_14223, NM(108), SITE(14879))}; invoke(t23019, NM(925), SITE(14880), t23020, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23021 = S37_14223; ({ Arr* t23022 = array(2); t23022->push(({ const Value t23023 = w_14225; ({ const Value t23024[] = {add(get(S37_14223, NM(7), SITE(14881)), Value(2.6)), get(S37_14223, NM(108), SITE(14882))}; invoke(t23023, NM(916), SITE(14883), t23024, uint32_t(2)); }); })); spread(t23022, ({ const Value t23025 = l_14224; ({ const Value t23026[] = {Value(function(w1447, "", 2, {S37_14223}, 2))}; invoke(t23025, NM(16), SITE(14884), t23026, uint32_t(1)); }); })); const Value t23022r = invoke(t23021, NM(270), SITE(14885), t23022->a, uint32_t(t23022->n)); keep(t23022); t23022r; }); })});
(void)({ const double t23027 = (-1.0); set(w_14225, NM(114), Value(t23027), SITE(14886)); t23027; });
(void)({ const Value t23028 = S37_14223; ({ const Value t23029[] = {TX(1139), Value((-20.0)), s2_14226}; invoke(t23028, NM(900), SITE(14887), t23029, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23030 = w_14225; ({ const Value t23031[] = {TX(790), Value(2.4)}; invoke(t23030, NM(920), SITE(14888), t23031, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23032 = S37_14223; ({ Arr* t23033 = array(2); t23033->push(({ const Value t23034 = w_14225; ({ const Value t23035[] = {TX(470), Value(3.0)}; invoke(t23034, NM(920), SITE(14889), t23035, uint32_t(2)); }); })); spread(t23033, ({ const Value t23036 = l_14224; ({ const Value t23037[] = {Value(function(w1448, "", 1, {}, 2))}; invoke(t23036, NM(16), SITE(14890), t23037, uint32_t(1)); }); })); const Value t23033r = invoke(t23032, NM(270), SITE(14891), t23033->a, uint32_t(t23033->n)); keep(t23033); t23033r; }); })});
(void)(co_await Each{({ const Value t23038 = S37_14223; ({ Arr* t23039 = array(2); t23039->push(({ const Value t23040 = w_14225; ({ const Value t23041[] = {TX(920), Value(7.0), made(SHAPE(104), {TX(693)})}; invoke(t23040, NM(920), SITE(14892), t23041, uint32_t(3)); }); })); spread(t23039, ({ const Value t23042 = l_14224; ({ const Value t23043[] = {Value(function(w1449, "", 1, {S37_14223}, 2))}; invoke(t23042, NM(16), SITE(14893), t23043, uint32_t(1)); }); })); const Value t23039r = invoke(t23038, NM(270), SITE(14894), t23039->a, uint32_t(t23039->n)); keep(t23039); t23039r; }); })});
(void)({ const bool t23044 = true; set(s2_14226, NM(926), Value(t23044), SITE(14895)); t23044; });
(void)(co_await Each{({ const Value t23045 = w_14225; ({ const Value t23046[] = {TX(816), Value(1.6)}; invoke(t23045, NM(920), SITE(14896), t23046, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23047 = S37_14223; ({ Arr* t23048 = array(1); spread(t23048, ({ const Value t23049 = l_14224; ({ const Value t23050[] = {Value(function(w1450, "", 1, {S37_14223}, 2))}; invoke(t23049, NM(16), SITE(14897), t23050, uint32_t(1)); }); })); const Value t23048r = invoke(t23047, NM(270), SITE(14898), t23048->a, uint32_t(t23048->n)); keep(t23048); t23048r; }); })});
(void)(co_await Each{({ const Value t23051 = S37_14223; ({ Arr* t23052 = array(2); t23052->push(({ const Value t23053 = w_14225; invoke(t23053, NM(447), SITE(14899), nullptr, uint32_t(0)); })); spread(t23052, ({ const Value t23054 = l_14224; ({ const Value t23055[] = {Value(function(w1451, "", 1, {}, 2))}; invoke(t23054, NM(16), SITE(14900), t23055, uint32_t(1)); }); })); const Value t23052r = invoke(t23051, NM(270), SITE(14901), t23052->a, uint32_t(t23052->n)); keep(t23052); t23052r; }); })});
co_return undefined;
}
Value w1446(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1446(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tail3 39399
Value f1504(double T4_14566, Value q2_14494, Value c2_14488, double swing3_14515, Value run9_14502, bool moving_14501, Value o_14493) { 
if (truthy(get(q2_14494, NM(1000), SITE(15584)))) {
{
const Value t23868 = listOf(get(q2_14494, NM(1000), SITE(15585))); Value a2_14572 = element(t23868, 0.0); Value b_14573 = element(t23868, 1.0);
(void)({ const Value t23869 = c2_14488; invoke(t23869, NM(159), SITE(15586), nullptr, uint32_t(0)); });
(void)({ const Value t23870 = c2_14488; ({ const Value t23871[] = {a2_14572, b_14573}; invoke(t23870, NM(166), SITE(15587), t23871, uint32_t(2)); }); });
(void)({ const Value t23872 = c2_14488; ({ const Value t23873[] = {Value((num(a2_14572) - 0.1)), add(b_14573, Value(0.22)), Value((num(a2_14572) - 0.24)), add(b_14573, Value(0.1))}; invoke(t23872, NM(212), SITE(15588), t23873, uint32_t(4)); }); });
(void)({ const Value t23874 = c2_14488; ({ const Value t23875[] = {Value(((num(a2_14572) - 0.32) - (0.02 * swing3_14515))), Value((num(b_14573) - 0.32))}; invoke(t23874, NM(165), SITE(15589), t23875, uint32_t(2)); }); });
(void)({ const double t23876 = (0.045 + T4_14566); set(c2_14488, NM(162), Value(t23876), SITE(15590)); t23876; });
(void)({ const Value t23877 = c2_14488; invoke(t23877, NM(163), SITE(15591), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_14494, NM(122), SITE(15592)))) {
return undefined;
}
const Value t23878 = listOf(get(q2_14494, NM(122), SITE(15593))); Value X_14567 = element(t23878, 0.0); Value Y_14568 = element(t23878, 1.0); Value dx_14569 = element(t23878, 2.0); Value dy_14570 = element(t23878, 3.0); Value t_14571 = element(t23878, 4.0);
(void)({ const Value t23879 = c2_14488; invoke(t23879, NM(159), SITE(15594), nullptr, uint32_t(0)); });
(void)({ const Value t23880 = c2_14488; ({ const Value t23881[] = {X_14567, Y_14568}; invoke(t23880, NM(166), SITE(15595), t23881, uint32_t(2)); }); });
if (truthy(({ const Value t23883 = get(q2_14494, NM(632), SITE(15596)); !truthy(t23883) ? t23883 : ({ const Value t23882 = run9_14502; truthy(t23882) ? t23882 : Value((moving_14501 && !equal(get(o_14493, NM(1001), SITE(15597)), Value(false)))); }); }))) {
{
(void)({ const Value t23884 = c2_14488; ({ const Value t23885[] = {add(X_14567, Value((num(element(get(q2_14494, NM(632), SITE(15598)), 0.0)) * 0.6))), add(Y_14568, Value((num(element(get(q2_14494, NM(632), SITE(15599)), 1.0)) * 0.8)))}; invoke(t23884, NM(165), SITE(15600), t23885, uint32_t(2)); }); });
(void)({ const Value t23886 = c2_14488; ({ const Value t23887[] = {add(X_14567, element(get(q2_14494, NM(632), SITE(15601)), 0.0)), add(Y_14568, element(get(q2_14494, NM(632), SITE(15602)), 1.0))}; invoke(t23886, NM(165), SITE(15603), t23887, uint32_t(2)); }); });
}
} else {
if (truthy(run9_14502)) {
(void)({ const Value t23888 = c2_14488; ({ const Value t23889[] = {Value((num(X_14567) - (0.2 * num(get(q2_14494, NM(428), SITE(15604)))))), add(Y_14568, Value(0.06)), Value((num(X_14567) - (0.42 * num(get(q2_14494, NM(428), SITE(15605)))))), Value((num(Y_14568) - (0.14 * num(get(q2_14494, NM(428), SITE(15606))))))}; invoke(t23888, NM(212), SITE(15607), t23889, uint32_t(4)); }); });
} else {
(void)({ const Value t23890 = c2_14488; ({ const Value t23891[] = {add(X_14567, Value((num(dx_14569) * 1.2))), add(Y_14568, Value((num(dy_14570) * 0.4))), add(add(X_14567, dx_14569), Value(((swing3_14515 * 0.16) * std::fabs(num(dy_14570))))), add(Y_14568, dy_14570)}; invoke(t23890, NM(212), SITE(15608), t23891, uint32_t(4)); }); });
}
}
(void)({ const Value t23892 = add(t_14571, Value(T4_14566)); set(c2_14488, NM(162), t23892, SITE(15609)); t23892; });
(void)({ const Value t23893 = c2_14488; invoke(t23893, NM(163), SITE(15610), nullptr, uint32_t(0)); });
return undefined;
}
// f3 44291
Value f1584(Value s2_15288, Value r_15289, Value w_15290) { 
double c2_15291 = std::cos(num(get(s2_15288, NM(122), SITE(16674)))); double d_15292 = std::sin(num(get(s2_15288, NM(122), SITE(16675))));
return listed({Value(({ double t25391 = (num(r_15289) * c2_15291); (t25391 - (num(w_15290) * d_15292)); })), Value(({ double t25392 = (num(r_15289) * d_15292); (t25392 + (num(w_15290) * c2_15291)); }))});
}
// function 44299
Value w1588(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_15270 = c.fn->held_()[0]; const Value r12_15267 = c.fn->held_()[1]; const Value p_15257 = c.fn->held_()[2]; const Value q2_15258 = c.fn->held_()[3]; const Value r0_15266 = c.fn->held_()[4];  Value A3_15305 = c[0]; Value i_15306 = c[1]; 
Value B12_15307 = element(L3_15270, ({ Value t25407 = add(i_15306, Value(1.0)); Jmod(num(t25407), num(lengthOf(L3_15270, SITE(16686)))); }));
const Value t25408 = listOf(f1585(A3_15305, 1.0, r0_15266, r12_15267)); Value a0_15308 = element(t25408, 0.0); Value a1_15309 = element(t25408, 1.0); const Value t25409 = listOf(f1585(B12_15307, (-1.0), r0_15266, r12_15267)); Value b0_15310 = element(t25409, 0.0); Value b1_15311 = element(t25409, 1.0); Value am_15312 = f1586(A3_15305, 1.0); Value bm_15313 = f1586(B12_15307, (-1.0));
if (truthy(({ const Value t25410 = am_15312; !truthy(t25410) ? t25410 : bm_15313; }))) {
{
double t2_15330 = ({ Value t25411 = am_15312; f1587(t25411, a1_15309, bm_15313, b1_15311); });
if (((t2_15330 > 0.0) && (t2_15330 < 0.95))) {
{
(void)(a0_15308 = am_15312);
(void)(b0_15310 = bm_15313);
(void)(am_15312 = (bm_15313 = null));
}
}
}
}
Value ea_15314 = ({ const Value t25412 = am_15312; truthy(t25412) ? t25412 : a1_15309; }); Value eb_15315 = ({ const Value t25413 = bm_15313; truthy(t25413) ? t25413 : b1_15311; }); double ux_15316 = ({ Value t25414 = element(ea_15314, 0.0); (num(t25414) - num(element(a0_15308, 0.0))); }); double uy_15317 = ({ Value t25415 = element(ea_15314, 1.0); (num(t25415) - num(element(a0_15308, 1.0))); }); double t_15318 = ({ Value t25416 = a0_15308; f1587(t25416, ea_15314, b0_15310, eb_15315); }); bool one8_15319 = ((t_15318 > 0.0) && (t_15318 < 0.95));
if (one8_15319) {
(void)(a0_15308 = (b0_15310 = listed({add(element(a0_15308, 0.0), Value((ux_15316 * t_15318))), add(element(a0_15308, 1.0), Value((uy_15317 * t_15318)))})));
}
double w_15320 = ({ double t25419 = ({ Value t25417 = element(b1_15311, 0.0); (num(t25417) - num(element(a1_15309, 0.0))); }); Jhypot(t25419, ({ Value t25418 = element(b1_15311, 1.0); (num(t25418) - num(element(a1_15309, 1.0))); })); }); double c2_15321 = Jmin(0.09, (w_15320 * 0.22));
Value p0_15323 = ({ Value t25421 = a0_15308; f1589(t25421, ({ const Value t25420 = am_15312; truthy(t25420) ? t25420 : a1_15309; }), c2_15321); }); Value p1_15324 = f1589(a1_15309, ({ const Value t25422 = am_15312; truthy(t25422) ? t25422 : a0_15308; }), c2_15321); Value p2_15325 = f1589(b1_15311, ({ const Value t25423 = bm_15313; truthy(t25423) ? t25423 : b0_15310; }), c2_15321); Value p3_15326 = ({ Value t25425 = b0_15310; f1589(t25425, ({ const Value t25424 = bm_15313; truthy(t25424) ? t25424 : b1_15311; }), c2_15321); }); double g0_15327 = ({ double t25427 = ({ Value t25426 = element(a1_15309, 1.0); std::atan2(num(t25426), num(element(a1_15309, 0.0))); }); (t25427 + (c2_15321 / num(r12_15267))); }); double g1_15328 = ({ double t25429 = ({ Value t25428 = element(b1_15311, 1.0); std::atan2(num(t25428), num(element(b1_15311, 0.0))); }); (t25429 - (c2_15321 / num(r12_15267))); });
(void)({ const Value t25430 = p_15257; ({ Arr* t25431 = array(1); spread(t25431, p0_15323); const Value t25431r = invoke(t25430, NM(166), SITE(16687), t25431->a, uint32_t(t25431->n)); keep(t25431); t25431r; }); });
if (truthy(am_15312)) {
{
(void)({ const Value t25432 = p_15257; ({ Arr* t25433 = array(1); spread(t25433, ({ Value t25434 = am_15312; f1589(t25434, a0_15308, (c2_15321 * 0.5)); })); const Value t25433r = invoke(t25432, NM(165), SITE(16688), t25433->a, uint32_t(t25433->n)); keep(t25433); t25433r; }); });
(void)({ const Value t25435 = p_15257; ({ Arr* t25436 = array(2); spread(t25436, am_15312); spread(t25436, f1589(am_15312, a1_15309, (c2_15321 * 0.5))); const Value t25436r = invoke(t25435, NM(212), SITE(16689), t25436->a, uint32_t(t25436->n)); keep(t25436); t25436r; }); });
}
}
(void)({ const Value t25437 = p_15257; ({ Arr* t25438 = array(1); spread(t25438, p1_15324); const Value t25438r = invoke(t25437, NM(165), SITE(16690), t25438->a, uint32_t(t25438->n)); keep(t25438); t25438r; }); });
(void)({ const Value t25439 = p_15257; ({ Arr* t25440 = array(3); spread(t25440, a1_15309); t25440->push(Value((num(r12_15267) * std::cos(g0_15327)))); t25440->push(Value((num(r12_15267) * std::sin(g0_15327)))); const Value t25440r = invoke(t25439, NM(212), SITE(16691), t25440->a, uint32_t(t25440->n)); keep(t25440); t25440r; }); });
double d_15329 = (g1_15328 - g0_15327);
while ((d_15329 < 0.0)) {
(void)(d_15329 = ({ double t25441 = d_15329; (t25441 + G.TAU22_1284); }));
}
if ((d_15329 < 2.0)) {
(void)({ const Value t25442 = p_15257; ({ const Value t25443[] = {Value(0.0), Value(0.0), r12_15267, Value(g0_15327), Value((g0_15327 + d_15329))}; invoke(t25442, NM(175), SITE(16692), t25443, uint32_t(5)); }); });
}
(void)({ const Value t25444 = p_15257; ({ Arr* t25445 = array(2); spread(t25445, b1_15311); spread(t25445, p2_15325); const Value t25445r = invoke(t25444, NM(212), SITE(16693), t25445->a, uint32_t(t25445->n)); keep(t25445); t25445r; }); });
if (truthy(bm_15313)) {
{
(void)({ const Value t25446 = p_15257; ({ Arr* t25447 = array(1); spread(t25447, f1589(bm_15313, b1_15311, (c2_15321 * 0.5))); const Value t25447r = invoke(t25446, NM(165), SITE(16694), t25447->a, uint32_t(t25447->n)); keep(t25447); t25447r; }); });
(void)({ const Value t25448 = p_15257; ({ Arr* t25449 = array(2); spread(t25449, bm_15313); spread(t25449, ({ Value t25450 = bm_15313; f1589(t25450, b0_15310, (c2_15321 * 0.5)); })); const Value t25449r = invoke(t25448, NM(212), SITE(16695), t25449->a, uint32_t(t25449->n)); keep(t25449); t25449r; }); });
}
}
(void)({ const Value t25451 = p_15257; ({ Arr* t25452 = array(1); spread(t25452, p3_15326); const Value t25452r = invoke(t25451, NM(165), SITE(16696), t25452->a, uint32_t(t25452->n)); keep(t25452); t25452r; }); });
if (one8_15319) {
(void)({ const Value t25453 = p_15257; ({ Arr* t25454 = array(2); spread(t25454, a0_15308); spread(t25454, p0_15323); const Value t25454r = invoke(t25453, NM(212), SITE(16697), t25454->a, uint32_t(t25454->n)); keep(t25454); t25454r; }); });
} else {
{
Value k_15336 = ({ Value t25455 = b0_15310; f1589(t25455, a0_15308, c2_15321); }); Value h4_15337 = ({ Value t25456 = a0_15308; f1589(t25456, b0_15310, c2_15321); });
(void)({ const Value t25457 = p_15257; ({ Arr* t25458 = array(2); spread(t25458, b0_15310); spread(t25458, k_15336); const Value t25458r = invoke(t25457, NM(212), SITE(16698), t25458->a, uint32_t(t25458->n)); keep(t25458); t25458r; }); });
(void)({ const Value t25459 = p_15257; ({ Arr* t25460 = array(1); spread(t25460, h4_15337); const Value t25460r = invoke(t25459, NM(165), SITE(16699), t25460->a, uint32_t(t25460->n)); keep(t25460); t25460r; }); });
(void)({ const Value t25461 = p_15257; ({ Arr* t25462 = array(2); spread(t25462, a0_15308); spread(t25462, p0_15323); const Value t25462r = invoke(t25461, NM(212), SITE(16700), t25462->a, uint32_t(t25462->n)); keep(t25462); t25462r; }); });
}
}
(void)({ const Value t25463 = p_15257; invoke(t25463, NM(164), SITE(16701), nullptr, uint32_t(0)); });
if ((less(lengthOf(L3_15270, SITE(16702)), Value(14.0), 2) || (Jmod(num(i_15306), 2.0) == 0.0))) {
{
(void)({ const Value t25464 = q2_15258; ({ Arr* t25465 = array(1); spread(t25465, f1584(A3_15305, Value(0.15), Value(0.0))); const Value t25465r = invoke(t25464, NM(166), SITE(16703), t25465->a, uint32_t(t25465->n)); keep(t25465); t25465r; }); });
(void)({ const Value t25466 = q2_15258; ({ Arr* t25467 = array(1); spread(t25467, f1584(A3_15305, Value(0.95), get(A3_15305, NM(636), SITE(16704)))); const Value t25467r = invoke(t25466, NM(165), SITE(16705), t25467->a, uint32_t(t25467->n)); keep(t25467); t25467r; }); });
}
}
return undefined;
}
// anvil 46986
Value w1707(const Call& c) { Globals& G = *now_; (void)c;     Value body3_16170 = c[0]; Value W8_16171 = c[1]; Value seed2_16172 = c[2]; Value ph_16173 = c[3]; Value p_16174 = c[4]; const Value t27760 = c[5]; needObject(t27760); Value cx_16175 = get(t27760, NM(7), SITE(18288)); Value wa_16176 = get(t27760, NM(1133), SITE(18289)); Value k_16177 = get(t27760, NM(135), SITE(18290)); Value foot8_16178 = get(t27760, NM(188), SITE(18291)); 
Value r_16179 = ({ const Value t27761[] = {seed2_16172, Value(32.0)}; call(G.dice3_1382, undefined, t27761, uint32_t(2)); }); Value age2_16180 = ({ const Value t27765 = ({ Value t27763; t27763 = ({ const Value t27764 = p_16174; if (t27764.none()) goto L27762; get(t27764, NM(1134), SITE(18292)); }); L27762: t27763; }); !t27765.none() ? t27765 : Value(1.0); }); Value s1_16181 = ({ const Value t27766[] = {seed2_16172, Value(21.0)}; call(G.hash_224, undefined, t27766, uint32_t(2)); }); Value s2_16182 = ({ const Value t27767[] = {seed2_16172, Value(22.0)}; call(G.hash_224, undefined, t27767, uint32_t(2)); }); Value ice_16183 = ({ const Value t27768[] = {age2_16180, Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t27768, uint32_t(3)); }); Value gone2_16184 = ({ const Value t27769[] = {age2_16180, Value(1.25), Value(1.9)}; call(G.ease_223, undefined, t27769, uint32_t(3)); }); double al_16185 = ({ double t27771 = (num(cx_16175) - (num(W8_16171) * 0.05)); Jmin(t27771, (num(W8_16171) * num(({ const Value t27770[] = {Value(0.4), Value(0.54)}; call(r_16179, undefined, t27770, uint32_t(2)); })))); }); double ar_16186 = ({ double t27773 = ((num(W8_16171) * 0.94) - num(cx_16175)); Jmin(t27773, (num(wa_16176) * num(({ const Value t27772[] = {Value(1.5), Value(2.1)}; call(r_16179, undefined, t27772, uint32_t(2)); })))); }); Value top0_16187 = ({ const Value t27774[] = {Value(0.885), Value(0.915)}; call(r_16179, undefined, t27774, uint32_t(2)); }); double dome3_16188 = ({ Value t27776 = ({ const Value t27775[] = {Value(0.018), Value(0.05)}; call(r_16179, undefined, t27775, uint32_t(2)); }); (num(t27776) * (1.0 - num(gone2_16184))); }); Value droop_16189 = ({ const Value t27777[] = {Value(0.02), Value(0.06)}; call(r_16179, undefined, t27777, uint32_t(2)); }); Value thin2_16190 = ({ const Value t27778[] = {Value(0.03), Value(0.05)}; call(r_16179, undefined, t27778, uint32_t(2)); }); double rain2_16191 = ({ Value t27783 = ({ const Value t27782 = ({ Value t27780; t27780 = ({ const Value t27781 = p_16174; if (t27781.none()) goto L27779; get(t27781, NM(103), SITE(18293)); }); L27779: t27780; }); !t27782.none() ? t27782 : Value(1.0); }); (num(t27783) * (1.0 - (0.5 * num(gone2_16184)))); }); double rx_16192 = (num(cx_16175) - (num(wa_16176) * num(({ const Value t27784[] = {Value(0.1), Value(0.5)}; call(r_16179, undefined, t27784, uint32_t(2)); })))); double rw_16193 = (num(wa_16176) * num(({ const Value t27785[] = {Value(0.6), Value(0.95)}; call(r_16179, undefined, t27785, uint32_t(2)); })));
return Value(function(w1708, "", 3, {body3_16170, cx_16175, Value(ar_16186), Value(al_16185), ice_16183, s1_16181, s2_16182, k_16177, gone2_16184, ph_16173, wa_16176, top0_16187, Value(dome3_16188), thin2_16190, droop_16189, foot8_16178, Value(rain2_16191), Value(rx_16192), Value(rw_16193)}, 2));
}
// pool 47650
Value f1719(Value K_16517, Value H6_16518, Value bot_16519) { Globals& G = *now_; 
Value p_16520 = ({ Value t28381; t28381 = ({ const Value t28382 = H6_16518; if (t28382.none()) goto L28380; get(t28382, NM(658), SITE(18519)); }); L28380: t28381; });
if (!truthy(p_16520)) {
return undefined;
}
const Value t28383 = K_16517; needObject(t28383); Value c2_16521 = get(t28383, NM(128), SITE(18520)); Value box10_16522 = get(t28383, NM(82), SITE(18521)); Value right_16523 = get(t28383, NM(300), SITE(18522)); Value yh_16524 = get(t28383, NM(609), SITE(18523));
(void)({ const Value t28384 = c2_16521; invoke(t28384, NM(31), SITE(18524), nullptr, uint32_t(0)); });
(void)({ const Value t28385 = TX(1527); set(c2_16521, NM(220), t28385, SITE(18525)); t28385; });
(void)({ const Value t28387 = ({ const Value t28386[] = {Value((0.8 * num(get(p_16520, NM(95), SITE(18526)))))}; call(G.clamp4_220, undefined, t28386, uint32_t(1)); }); set(c2_16521, NM(45), t28387, SITE(18527)); t28387; });
(void)({ const Value t28388 = c2_16521; ({ const Value t28389[] = {get(p_16520, NM(672), SITE(18528)), get(box10_16522, NM(7), SITE(18529)), add(yh_16524, Value(0.5)), Value((num(right_16523) - num(get(box10_16522, NM(7), SITE(18530))))), Value(((num(bot_16519) - num(yh_16524)) * 0.62))}; invoke(t28388, NM(46), SITE(18531), t28389, uint32_t(5)); }); });
(void)({ const Value t28390 = c2_16521; invoke(t28390, NM(38), SITE(18532), nullptr, uint32_t(0)); });
return undefined;
}
// is 47718
Value f1721(Value k_16570, Value R3_16536) { 
return (truthy(get(R3_16536, NM(1183), SITE(18602))) ? ({ const Value t28613 = R3_16536; ({ const Value t28614[] = {k_16570}; invoke(t28613, NM(1183), SITE(18601), t28614, uint32_t(1)); }); }) : Value((truthy(element(R3_16536, k_16570)) ? 1.0 : 0.0)));
}
// spot6 48224
Value f1726(Value r_16644, double gen_16645, Value stay_16628, Value STILL_16631, Value da_16630, Value dz_16615, Value H6_16622) { Globals& G = *now_; if (missing(gen_16645)) gen_16645 = 0.0; 
if (truthy(({ const bool t28730 = !truthy(stay_16628); t28730 ? Value(t28730) : get(r_16644, NM(1164), SITE(18730)); }))) {
{
(void)({ const Value t28731 = get(r_16644, NM(108), SITE(18731)); set(STILL_16631, NM(620), t28731, SITE(18732)); t28731; });
(void)({ const double t28733 = (num(da_16630) * num(add(({ const Value t28732 = get(r_16644, NM(108), SITE(18733)); truthy(t28732) ? t28732 : Value(0.0); }), dz_16615))); set(STILL_16631, NM(112), Value(t28733), SITE(18734)); t28733; });
return STILL_16631;
}
}
double span7_16646 = (num(get(r_16644, NM(108), SITE(18735))) * 0.5); Value u_16647 = ({ double t28737 = ({ double t28735 = (num(({ Value t28734 = get(stay_16628, NM(80), SITE(18736)); add(t28734, element(get(H6_16622, NM(1190), SITE(18737)), 2.0)); })) / span7_16646); (t28735 + (num(get(r_16644, NM(1184), SITE(18738))) * 0.618)); }); add(Value(t28737), ({ const Value t28736[] = {get(H6_16622, NM(106), SITE(18739)), Value(3150.0)}; call(G.hash_224, undefined, t28736, uint32_t(2)); })); }); double n3_16648 = (std::floor(num(u_16647)) + gen_16645); double p_16649 = (num(u_16647) - n3_16648); double Z6_16650 = (num(get(r_16644, NM(108), SITE(18740))) * (1.25 - (0.5 * p_16649))); double key7_16651 = ((num(get(r_16644, NM(1184), SITE(18741))) * 4.0) + double(i32(n3_16648) & i32(3.0)));
Value q2_16652 = ({ const Value t28738 = get(stay_16628, NM(608), SITE(18742)); ({ const Value t28739[] = {Value(key7_16651)}; invoke(t28738, NM(176), SITE(18743), t28739, uint32_t(1)); }); });
if ((!truthy(q2_16652) || !equal(get(q2_16652, NM(115), SITE(18744)), Value(n3_16648)))) {
(void)({ const Value t28740 = get(stay_16628, NM(608), SITE(18745)); ({ const Value t28741[] = {Value(key7_16651), (q2_16652 = made(SHAPE(320), {Value(n3_16648), Value(Z6_16650), Value(0.0), Value(span7_16646)}))}; invoke(t28740, NM(179), SITE(18746), t28741, uint32_t(2)); }); });
}
if (!equal(get(q2_16652, NM(620), SITE(18747)), Value(Z6_16650))) {
{
(void)({ const Value t28742 = q2_16652; const Value t28744 = get(t28742, NM(1198), SITE(18748)); const Value t28745 = add(t28744, Value((num(da_16630) * (num(get(q2_16652, NM(620), SITE(18749))) - Z6_16650)))); set(t28742, NM(1198), t28745, SITE(18750)); t28745; });
(void)({ const double t28746 = Z6_16650; set(q2_16652, NM(620), Value(t28746), SITE(18751)); t28746; });
}
}
(void)({ Value t28749 = q2_16652; ({ const Value t28748 = ({ Value t28747 = get(q2_16652, NM(1198), SITE(18752)); add(t28747, Value((num(da_16630) * num(add(Value(Z6_16650), dz_16615))))); }); set(t28749, NM(112), t28748, SITE(18753)); t28748; }); });
(void)({ const double t28750 = p_16649; set(q2_16652, NM(221), Value(t28750), SITE(18754)); t28750; });
return q2_16652;
}
// function 52360
Value w1804(const Call& c) { (void)c;   const Value c2_17125 = c.fn->held_()[0]; Box* e_17200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_17136 = c.fn->held_()[2]; const Value q2_17123 = c.fn->held_()[3]; const double mid5_17149 = num(c.fn->held_()[4]); const Value dip2_17148 = c.fn->held_()[5]; const Value sd_17146 = c.fn->held_()[6];  Value p_17203 = c[0]; Value i_17204 = c[1]; 
return ({ const Value t29941 = c2_17125; const Value t29942 = element(t29941, (truthy(i_17204) ? TX(102) : TX(103))); ({ const Value t29943[] = {element(p_17203, 0.0), Value(({ Value t29945 = element(p_17203, 1.0); (num(t29945) - (({ Value t29944 = e_17200->v; f1802(t29944, element(p_17203, 3.0), q2_17123, mid5_17149, dip2_17148, sd_17146); }) * num(m3_17136))); }))}; call(t29942, t29941, t29943, uint32_t(2)); }); });
}
// function 53212
Value w1885(const Call& c) { (void)c;     Value q2_17819 = c[0]; 
return Value(less(get(q2_17819, NM(187), SITE(20020)), Value(0.3), 1));
}
// in1 53241
double f1904(Value q2_17859) { Globals& G = *now_; 
return (({ double t30811 = G.OURS_228; (t30811 + ({ double t30810 = G.LANE_227; (t30810 * (num(get(q2_17859, NM(115), SITE(20037))) - 0.5)); })); }) - 0.15);
}
// sideStreets 55920
Value f2001(Value za_19068, Value zb_19069, Value Ha_19070, Value Hb_19071, Box* near13_18708, Value box10_18567, Box* right_18601, Box* c2_18566, Box* tone3_18665, Box* line8_18661, Box* L3_18623, Box* airy2_18663, Box* PX_18602, Box* PY_18603, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596, Box* frost_18655, Box* snowy7_18654, Box* white2_18617, Box* ground5_18658, Value st4_18569, Box* here3_18594) { Globals& G = *now_; 
for (Walk t33951(near13_18708->v); t33951.next();) { Value i_19072 = t33951.now();
{
if (!equal(get(i_19072, NM(56), SITE(21939)), TX(196))) {
continue;
}
Value p_19073 = f1999(get(i_19072, NM(77), SITE(21940)), za_19068, zb_19069, Ha_19070, Hb_19071, PX_18602, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
if (((({ double t33953 = ({ Value t33952 = element(element(p_19073, 1.0), 0.0); Jmax(num(t33952), num(element(element(p_19073, 2.0), 0.0))); }); less(Value(t33953), get(box10_18567, NM(7), SITE(21941)), 0); }) || less(Value(({ Value t33954 = element(element(p_19073, 0.0), 0.0); Jmin(num(t33954), num(element(element(p_19073, 3.0), 0.0))); })), right_18601->v, 1)) || ({ Value t33955 = element(element(p_19073, 2.0), 1.0); less(t33955, element(element(p_19073, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t33956 = c2_18566->v; invoke(t33956, NM(159), SITE(21942), nullptr, uint32_t(0)); });
(void)({ const Value t33957 = c2_18566->v; ({ Arr* t33958 = array(1); spread(t33958, element(p_19073, 0.0)); const Value t33958r = invoke(t33957, NM(166), SITE(21943), t33958->a, uint32_t(t33958->n)); keep(t33958); t33958r; }); });
{ double e_19074 = 1.0;
for (; (e_19074 < 4.0); (e_19074 = (e_19074 + 1.0))) {
(void)({ const Value t33960 = c2_18566->v; ({ Arr* t33961 = array(1); spread(t33961, element(p_19073, e_19074)); const Value t33961r = invoke(t33960, NM(165), SITE(21944), t33961->a, uint32_t(t33961->n)); keep(t33961); t33961r; }); });
} }
(void)({ const Value t33962 = c2_18566->v; invoke(t33962, NM(164), SITE(21945), nullptr, uint32_t(0)); });
if (less(za_19068, Value(60.5), 1)) {
{
Value g_19075 = ({ const Value t33963 = c2_18566->v; ({ const Value t33964[] = {Value(0.0), Value(({ Value t33965 = element(element(p_19073, 0.0), 1.0); Jmin(num(t33965), num(element(element(p_19073, 1.0), 1.0))); })), Value(0.0), Value(({ Value t33966 = element(element(p_19073, 2.0), 1.0); Jmax(num(t33966), num(element(element(p_19073, 3.0), 1.0))); }))}; invoke(t33963, NM(265), SITE(21946), t33964, uint32_t(4)); }); });
(void)({ const Value t33967 = g_19075; ({ const Value t33968[] = {Value(0.0), ({ const Value t33969[] = {f2236(za_19068, f1998(frost_18655, L3_18623, snowy7_18654, white2_18617), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594)}; call(G.css2_1625, undefined, t33969, uint32_t(1)); })}; invoke(t33967, NM(43), SITE(21947), t33968, uint32_t(2)); }); });
(void)({ const Value t33970 = g_19075; ({ const Value t33971[] = {Value(1.0), ({ const Value t33972[] = {(less(zb_19069, Value(60.0), 1) ? f2236(zb_19069, f1998(frost_18655, L3_18623, snowy7_18654, white2_18617), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594) : f1998(frost_18655, L3_18623, snowy7_18654, white2_18617))}; call(G.css2_1625, undefined, t33972, uint32_t(1)); })}; invoke(t33970, NM(43), SITE(21948), t33971, uint32_t(2)); }); });
(void)({ const Value t33973 = g_19075; set(c2_18566->v, NM(25), t33973, SITE(21949)); t33973; });
}
} else {
(void)({ Value t33976 = c2_18566->v; ({ const Value t33975 = ({ const Value t33974[] = {f1998(frost_18655, L3_18623, snowy7_18654, white2_18617)}; call(G.css2_1625, undefined, t33974, uint32_t(1)); }); set(t33976, NM(25), t33975, SITE(21950)); t33975; }); });
}
(void)({ const Value t33977[] = {Value(function(w2002, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2))}; call(G.plain_438, undefined, t33977, uint32_t(1)); });
(void)({ const Value t33978 = c2_18566->v; invoke(t33978, NM(159), SITE(21951), nullptr, uint32_t(0)); });
(void)({ const Value t33979 = c2_18566->v; ({ Arr* t33980 = array(1); spread(t33980, element(p_19073, 0.0)); const Value t33980r = invoke(t33979, NM(166), SITE(21952), t33980->a, uint32_t(t33980->n)); keep(t33980); t33980r; }); });
(void)({ const Value t33981 = c2_18566->v; ({ Arr* t33982 = array(1); spread(t33982, element(p_19073, 3.0)); const Value t33982r = invoke(t33981, NM(165), SITE(21953), t33982->a, uint32_t(t33982->n)); keep(t33982); t33982r; }); });
(void)({ const Value t33983 = c2_18566->v; ({ Arr* t33984 = array(1); spread(t33984, element(p_19073, 1.0)); const Value t33984r = invoke(t33983, NM(166), SITE(21954), t33984->a, uint32_t(t33984->n)); keep(t33984); t33984r; }); });
(void)({ const Value t33985 = c2_18566->v; ({ Arr* t33986 = array(1); spread(t33986, element(p_19073, 2.0)); const Value t33986r = invoke(t33985, NM(165), SITE(21955), t33986->a, uint32_t(t33986->n)); keep(t33986); t33986r; }); });
(void)({ Value t33990 = c2_18566->v; ({ const Value t33989 = ({ const Value t33987[] = {({ const Value t33988[] = {line8_18661->v, get(L3_18623->v, NM(78), SITE(21956)), Value(0.3)}; call(G.mixc2_1626, undefined, t33988, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2234(za_19068, st4_18569, here3_18594)))))}; call(G.css2_1625, undefined, t33987, uint32_t(2)); }); set(t33990, NM(158), t33989, SITE(21957)); t33989; }); });
(void)({ const double t33991 = 1.0; set(c2_18566->v, NM(162), Value(t33991), SITE(21958)); t33991; });
(void)({ const Value t33992 = c2_18566->v; invoke(t33992, NM(163), SITE(21959), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// homes 56135
Value f2020(double n3_19216, Value z_19217, double dx_19218, double i0_19219, double N8_19220, Value x02_19221, Box* f3_18587, Box* dz_18579, Value world_18568, Box* B12_18725, Box* Y_18724, Box* land_18584, Box* PY_18603, Box* water5_18681, Value seaAt_18678, Value rill_18646, Box* win3_18645, Box* airy2_18663, Box* PX_18602, Box* keep4_18676, Box* c2_18566, Box* tone3_18665, Box* L3_18623, Box* white2_18617, Box* line8_18661, Box* yh_18599, Box* H0_18596, Value st4_18569, Box* here3_18594, Box* carX_18597, Box* s2_18589, Value STILL_18674, Value still__18675, Value box10_18567, Box* ground5_18658, Box* RG_18580, Box* big3_18669, Box* turn5_18583, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Box* right_18601, Box* v_18576, Box* vel_18575, Box* k_18586, Box* bot_18600, Box* X02_18700, Box* X12_18701, Box* pale2_18660, Box* here__18621, Box* time_18581, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* glare_18640, Box* thick_18642, Box* hour_18641, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* across2_18736, Box* frost_18655, Box* dry6_18656, Box* rock3_18659, Box* smear_18666, Box* ride5_18814, Box* veh_18816, Box* folk3_18770, Box* lives_18766, Box* herd_18774, Box* animal_18772, Box* stroll2_18771, Box* looks_18769, Box* dust2_18775, Box* blinkOn_18776, Box* headlamp_18818, Box* near13_18708, Box* clearOf_18715, Box* kit__18672) { Globals& G = *now_; 
double every_19222 = 6.0; double m3_19223 = (num(f3_18587->v) / num(add(z_19217, dz_18579->v))); bool solid3_19224 = less(z_19217, Value(1000.0), 0); double G16_19225 = (((every_19222 * G.STEP7_1694) * num(z_19217)) / 600.0); double wide4_19226 = (solid3_19224 ? std::ceil((42.0 / G16_19225)) : 0.0);
{ Box* i_19227 = box(Value((std::floor(((i0_19219 * dx_19218) / G16_19225)) - wide4_19226)));
for (bool t34327 = false;; t34327 = true) { if (t34327) { i_19227 = box(i_19227->v); (i_19227->v = Value((num(i_19227->v) + 1.0)));
 } if (!((num(i_19227->v) * G16_19225) < ((i0_19219 + N8_19220) * dx_19218))) break;
{
double X_19228 = (num(i_19227->v) * G16_19225); Value r_19229 = ({ const Value t34328[] = {get(world_18568, NM(106), SITE(22104)), Value((760.0 + n3_19216)), i_19227->v}; call(G.hash_224, undefined, t34328, uint32_t(3)); });
if (less(r_19229, Value(0.85), 1)) {
continue;
}
double p_19230 = ({ Value t34331 = ({ const Value t34329 = world_18568; ({ const Value t34330[] = {Value(X_19228), Value(function(w2021, "", 1, {}, 2))}; invoke(t34329, NM(302), SITE(22105), t34330, uint32_t(2)); }); }); (num(t34331) * (less(z_19217, Value(3000.0), 1) ? 1.7 : (solid3_19224 ? 0.8 : 1.0))); });
if (less(r_19229, Value(p_19230), 1)) {
continue;
}
double j_19231 = (std::floor((X_19228 / dx_19218)) - i0_19219);
if ((((j_19231 >= N8_19220) || ((j_19231 < 0.0) && !solid3_19224)) || (!solid3_19224 && (({ Value t34332 = element(B12_18725->v, j_19231); (num(t34332) - num(element(Y_18724->v, j_19231))); }) < 1.0)))) {
continue;
}
Value R3_19232 = element(get(land_18584->v, NM(608), SITE(22106)), n3_19216); Value q0_19233 = ({ const Value t34333 = land_18584->v; ({ const Value t34334[] = {Value(n3_19216), f3_18587->v, Value((i0_19219 + j_19231))}; invoke(t34333, NM(1378), SITE(22107), t34334, uint32_t(3)); }); }); Value y02_19234 = ((j_19231 < 0.0) ? Value(f2217(element(get(R3_19232, NM(182), SITE(22108)), q0_19233), z_19217, yh_18599, H0_18596, f3_18587, dz_18579)) : element(Y_18724->v, j_19231));
if (truthy(({ const Value t34341 = ({ const bool t34338 = solid3_19224; !t34338 ? Value(t34338) : ({ const Value t34337 = element(get(R3_19232, NM(459), SITE(22109)), q0_19233); truthy(t34337) ? t34337 : ({ const Value t34336 = ({ const Value t34335 = water5_18681->v; !truthy(t34335) ? t34335 : Value(less(z_19217, Value(200.0), 1)); }); !truthy(t34336) ? t34336 : Value(f2254(Value(X_19228), land_18584, world_18568, RG_18580)); }); }); }); !truthy(t34341) ? t34341 : Value(((({ Value t34340 = element(get(R3_19232, NM(182), SITE(22110)), q0_19233); (num(t34340) - num(({ const Value t34339 = rill_18646; truthy(t34339) ? t34339 : Value(0.0); }))); }) * m3_19223) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t34342 = get(land_18584->v, NM(334), SITE(22111)); ({ const Value t34343[] = {Value(X_19228), z_19217}; invoke(t34342, NM(488), SITE(22112), t34343, uint32_t(2)); }); }))) {
continue;
}
double on13_19235 = ({ double t34348 = ({ Value t34347 = ({ const Value t34344[] = {({ const Value t34345[] = {get(world_18568, NM(106), SITE(22113)), Value(761.0), i_19227->v, Value(n3_19216)}; call(G.hash_224, undefined, t34345, uint32_t(4)); }), ({ const Value t34346[] = {get(world_18568, NM(106), SITE(22114)), Value(759.0), i_19227->v, Value(n3_19216)}; call(G.hash_224, undefined, t34346, uint32_t(4)); })}; call(win3_18645->v, undefined, t34344, uint32_t(2)); }); (num(t34347) * (0.9 - (0.6 * f2234(z_19217, st4_18569, here3_18594)))); }); (t34348 * (0.55 + ((0.45 * num(r_19229)) / p_19230))); }); bool awake_19236 = (on13_19235 > 0.01); Value sz_19237 = ({ const Value t34349[] = {Value((1.6 * m3_19223)), Value(1.0), Value(2.2)}; call(G.clamp4_220, undefined, t34349, uint32_t(3)); }); Value x12_19238 = f2216(Value(X_19228), z_19217, carX_18597, s2_18589, f3_18587, dz_18579);
if (solid3_19224) {
{
if (less(({ const Value t34350 = land_18584->v; ({ const Value t34351[] = {Value(X_19228), z_19217}; invoke(t34350, NM(306), SITE(22115), t34351, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_19241 = Jmax(num(y02_19234), f2217(({ double t34352 = (truthy(get(get(world_18568, NM(78), SITE(22116)), NM(1411), SITE(22117))) ? (-14.0) : 0.0); f2024(n3_19216, dx_19218, X_19228, t34352, (truthy(get(get(world_18568, NM(78), SITE(22118)), NM(1411), SITE(22119))) ? 27.0 : 33.0), land_18584, f3_18587, rill_18646); }), z_19217, yh_18599, H0_18596, f3_18587, dz_18579));
if (truthy(get(get(world_18568, NM(78), SITE(22120)), NM(1411), SITE(22121)))) {
{
(void)({ Value t34353 = add(Value((n3_19216 * 1000000.0)), i_19227->v); Value t34354 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2249(t34353, x12_19238, Value((yj_19241 + 1.5)), Value(m3_19223), t34354, Value(function(w2022, "", 1, {world_18568, x12_19238, Value(yj_19241), Value(m3_19223), Value(reinterpret_cast<uint64_t>(i_19227), 0), Value(n3_19216), z_19217, Value(X_19228), Value(awake_19236), Value(on13_19235), r_19229, Value(p_19230)}, 2)), undefined, STILL_18674, c2_18566, still__18675, box10_18567, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); });
continue;
}
}
double W8_19242 = ((9.0 + (5.0 * num(({ const Value t34355[] = {get(world_18568, NM(106), SITE(22122)), Value(763.0), i_19227->v}; call(G.hash_224, undefined, t34355, uint32_t(3)); })))) * m3_19223); double H6_19243 = (5.0 * m3_19223); double y_19244 = (yj_19241 + 1.5);
(void)({ const Value t34356 = c2_18566->v; invoke(t34356, NM(159), SITE(22123), nullptr, uint32_t(0)); });
(void)({ const Value t34357 = c2_18566->v; ({ const Value t34358[] = {x12_19238, Value(y_19244)}; invoke(t34357, NM(166), SITE(22124), t34358, uint32_t(2)); }); });
(void)({ const Value t34359 = c2_18566->v; ({ const Value t34360[] = {x12_19238, Value((y_19244 - H6_19243))}; invoke(t34359, NM(165), SITE(22125), t34360, uint32_t(2)); }); });
(void)({ const Value t34361 = c2_18566->v; ({ const Value t34362[] = {add(x12_19238, Value((W8_19242 * 0.5))), Value(((y_19244 - H6_19243) - (3.4 * m3_19223)))}; invoke(t34361, NM(165), SITE(22126), t34362, uint32_t(2)); }); });
(void)({ const Value t34363 = c2_18566->v; ({ const Value t34364[] = {add(x12_19238, Value(W8_19242)), Value((y_19244 - H6_19243))}; invoke(t34363, NM(165), SITE(22127), t34364, uint32_t(2)); }); });
(void)({ const Value t34365 = c2_18566->v; ({ const Value t34366[] = {add(x12_19238, Value(W8_19242)), Value(y_19244)}; invoke(t34365, NM(165), SITE(22128), t34366, uint32_t(2)); }); });
if (less(r_19229, Value((p_19230 * 0.5)), 0)) {
{
(void)({ const Value t34367 = c2_18566->v; ({ const Value t34368[] = {add(x12_19238, Value((W8_19242 * 1.12))), Value(y_19244)}; invoke(t34367, NM(165), SITE(22129), t34368, uint32_t(2)); }); });
(void)({ const Value t34369 = c2_18566->v; ({ const Value t34370[] = {add(x12_19238, Value((W8_19242 * 1.12))), Value((y_19244 - (H6_19243 * 0.8)))}; invoke(t34369, NM(165), SITE(22130), t34370, uint32_t(2)); }); });
(void)({ const Value t34371 = c2_18566->v; ({ const Value t34372[] = {add(x12_19238, Value((W8_19242 * 2.4))), Value((y_19244 - (H6_19243 * 0.8)))}; invoke(t34371, NM(165), SITE(22131), t34372, uint32_t(2)); }); });
(void)({ const Value t34373 = c2_18566->v; ({ const Value t34374[] = {add(x12_19238, Value((W8_19242 * 2.4))), Value(y_19244)}; invoke(t34373, NM(165), SITE(22132), t34374, uint32_t(2)); }); });
}
}
(void)({ const Value t34375 = c2_18566->v; invoke(t34375, NM(164), SITE(22133), nullptr, uint32_t(0)); });
Value q2_19245 = ({ const Value t34376[] = {get(world_18568, NM(106), SITE(22134)), Value(764.0), i_19227->v}; call(G.hash_224, undefined, t34376, uint32_t(3)); }); Value wall4_19246 = (less(q2_19245, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_19245, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t34378 = c2_18566->v; ({ const Value t34377 = f2023(wall4_19246, tone3_18665, z_19217, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594); set(t34378, NM(25), t34377, SITE(22135)); t34377; }); });
(void)({ const Value t34379 = c2_18566->v; invoke(t34379, NM(161), SITE(22136), nullptr, uint32_t(0)); });
if (less(get(L3_18623->v, NM(263), SITE(22137)), Value(0.1), 1)) {
{
(void)({ const Value t34380 = c2_18566->v; invoke(t34380, NM(159), SITE(22138), nullptr, uint32_t(0)); });
(void)({ const Value t34381 = c2_18566->v; ({ const Value t34382[] = {x12_19238, Value((y_19244 - H6_19243))}; invoke(t34381, NM(166), SITE(22139), t34382, uint32_t(2)); }); });
(void)({ const Value t34383 = c2_18566->v; ({ const Value t34384[] = {add(x12_19238, Value((W8_19242 * 0.5))), Value(((y_19244 - H6_19243) - (3.4 * m3_19223)))}; invoke(t34383, NM(165), SITE(22140), t34384, uint32_t(2)); }); });
(void)({ const Value t34385 = c2_18566->v; ({ const Value t34386[] = {add(x12_19238, Value(W8_19242)), Value((y_19244 - H6_19243))}; invoke(t34385, NM(165), SITE(22141), t34386, uint32_t(2)); }); });
(void)({ const Value t34387 = c2_18566->v; invoke(t34387, NM(164), SITE(22142), nullptr, uint32_t(0)); });
if (less(r_19229, Value((p_19230 * 0.5)), 0)) {
{
(void)({ const Value t34388 = c2_18566->v; ({ const Value t34389[] = {add(x12_19238, Value((W8_19242 * 1.12))), Value((y_19244 - (H6_19243 * 0.8))), Value((W8_19242 * 1.28)), Value((H6_19243 * 0.3))}; invoke(t34388, NM(214), SITE(22143), t34389, uint32_t(4)); }); });
}
}
(void)({ Value t34398 = c2_18566->v; ({ const Value t34397 = (less(white2_18617->v, Value(0.3), 1) ? ({ const Value t34390[] = {({ const Value t34391[] = {f2236(z_19217, ({ const Value t34392[] = {get(L3_18623->v, NM(78), SITE(22144)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L3_18623->v, NM(263), SITE(22145))))))}; call(G.mixc2_1626, undefined, t34392, uint32_t(3)); }), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), get(L3_18623->v, NM(78), SITE(22146)), Value((0.3 * (1.0 - num(get(L3_18623->v, NM(263), SITE(22147))))))}; call(G.mixc2_1626, undefined, t34391, uint32_t(3)); })}; call(G.css2_1625, undefined, t34390, uint32_t(1)); }) : ({ const Value t34393[] = {({ const Value t34394[] = {f2236(z_19217, ({ const Value t34395 = L3_18623->v; ({ const Value t34396[] = {(less(q2_19245, Value(0.7), 0) ? G.ROOF_1705 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t34395, NM(377), SITE(22148), t34396, uint32_t(1)); }); }), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), get(L3_18623->v, NM(78), SITE(22149)), Value((0.2 + (0.5 * (1.0 - num(get(L3_18623->v, NM(263), SITE(22150)))))))}; call(G.mixc2_1626, undefined, t34394, uint32_t(3)); })}; call(G.css2_1625, undefined, t34393, uint32_t(1)); })); set(t34398, NM(25), t34397, SITE(22151)); t34397; }); });
(void)({ const Value t34399 = c2_18566->v; invoke(t34399, NM(161), SITE(22152), nullptr, uint32_t(0)); });
(void)({ const Value t34400 = c2_18566->v; invoke(t34400, NM(159), SITE(22153), nullptr, uint32_t(0)); });
(void)({ const Value t34401 = c2_18566->v; ({ const Value t34402[] = {x12_19238, Value(y_19244)}; invoke(t34401, NM(166), SITE(22154), t34402, uint32_t(2)); }); });
(void)({ const Value t34403 = c2_18566->v; ({ const Value t34404[] = {x12_19238, Value((y_19244 - H6_19243))}; invoke(t34403, NM(165), SITE(22155), t34404, uint32_t(2)); }); });
(void)({ const Value t34405 = c2_18566->v; ({ const Value t34406[] = {add(x12_19238, Value((W8_19242 * 0.5))), Value(((y_19244 - H6_19243) - (3.4 * m3_19223)))}; invoke(t34405, NM(165), SITE(22156), t34406, uint32_t(2)); }); });
(void)({ const Value t34407 = c2_18566->v; ({ const Value t34408[] = {add(x12_19238, Value(W8_19242)), Value((y_19244 - H6_19243))}; invoke(t34407, NM(165), SITE(22157), t34408, uint32_t(2)); }); });
(void)({ const Value t34409 = c2_18566->v; ({ const Value t34410[] = {add(x12_19238, Value(W8_19242)), Value(y_19244)}; invoke(t34409, NM(165), SITE(22158), t34410, uint32_t(2)); }); });
}
}
(void)({ Value t34414 = c2_18566->v; ({ const Value t34413 = ({ const Value t34411[] = {({ const Value t34412[] = {line8_18661->v, get(L3_18623->v, NM(274), SITE(22159)), Value(f2234(z_19217, st4_18569, here3_18594))}; call(G.mixc2_1626, undefined, t34412, uint32_t(3)); }), Value(0.5)}; call(G.css2_1625, undefined, t34411, uint32_t(2)); }); set(t34414, NM(158), t34413, SITE(22160)); t34413; }); });
(void)({ const double t34415 = 0.8; set(c2_18566->v, NM(162), Value(t34415), SITE(22161)); t34415; });
(void)({ const Value t34416 = c2_18566->v; invoke(t34416, NM(163), SITE(22162), nullptr, uint32_t(0)); });
if (awake_19236) {
{
(void)({ Value t34419 = c2_18566->v; ({ const Value t34418 = ({ const Value t34417[] = {G.WARM8_1698, Value(on13_19235)}; call(G.css2_1625, undefined, t34417, uint32_t(2)); }); set(t34419, NM(25), t34418, SITE(22163)); t34418; }); });
(void)({ const Value t34420 = c2_18566->v; ({ const Value t34421[] = {add(x12_19238, Value((W8_19242 * 0.22))), Value((y_19244 - (H6_19243 * 0.62))), sz_19237, Value((num(sz_19237) * 1.1))}; invoke(t34420, NM(44), SITE(22164), t34421, uint32_t(4)); }); });
if (less(r_19229, Value((p_19230 * 0.6)), 0)) {
(void)({ const Value t34422 = c2_18566->v; ({ const Value t34423[] = {add(x12_19238, Value((W8_19242 * 0.6))), Value((y_19244 - (H6_19243 * 0.62))), sz_19237, Value((num(sz_19237) * 1.1))}; invoke(t34422, NM(44), SITE(22165), t34423, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_19236) {
continue;
}
(void)({ Value t34426 = c2_18566->v; ({ const Value t34425 = ({ const Value t34424[] = {G.WARM8_1698, Value(on13_19235)}; call(G.css2_1625, undefined, t34424, uint32_t(2)); }); set(t34426, NM(25), t34425, SITE(22166)); t34425; }); });
Value y12_19239 = ({ Value t34430 = add(element(Y_18724->v, j_19231), Value(1.0)); add(t34430, Value(({ double t34429 = Jmin(14.0, (({ Value t34427 = element(B12_18725->v, j_19231); (num(t34427) - num(element(Y_18724->v, j_19231))); }) * 0.3)); (t34429 * num(({ const Value t34428[] = {get(world_18568, NM(106), SITE(22167)), Value(762.0), i_19227->v}; call(G.hash_224, undefined, t34428, uint32_t(3)); }))); }))); });
(void)({ const Value t34431 = c2_18566->v; ({ const Value t34432[] = {x12_19238, y12_19239, sz_19237, sz_19237}; invoke(t34431, NM(44), SITE(22168), t34432, uint32_t(4)); }); });
if (less(r_19229, Value((p_19230 * 0.35)), 0)) {
(void)({ const Value t34433 = c2_18566->v; ({ const Value t34434[] = {add(x12_19238, Value((num(sz_19237) * 2.4))), add(y12_19239, Value(0.4)), sz_19237, sz_19237}; invoke(t34433, NM(44), SITE(22169), t34434, uint32_t(4)); }); });
}
if (less(r_19229, Value((p_19230 * 0.15)), 0)) {
(void)({ const Value t34435 = c2_18566->v; ({ const Value t34436[] = {add(x12_19238, Value((num(sz_19237) * 6.0))), add(y12_19239, sz_19237), sz_19237, sz_19237}; invoke(t34435, NM(44), SITE(22170), t34436, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 56733
Value w2073(const Call& c) { Globals& G = *now_; (void)c;   const double m3_19561 = num(c.fn->held_()[0]); const Value lit6_19571 = c.fn->held_()[1]; Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_19562 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_19563 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_19564 = c.fn->held_()[6]; Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_19565 = num(c.fn->held_()[8]); const Value i_19560 = c.fn->held_()[9];  const Value t35822 = listOf(c[0]); Value a2_19602 = element(t35822, 0.0); Value b_19603 = element(t35822, 1.0); Value j_19604 = c[1]; 
Value q2_19605 = ({ const Value t35823[] = {Value((m3_19561 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_220, undefined, t35823, uint32_t(3)); });
(void)({ Value t35825 = c2_18566->v; ({ const Value t35824 = f2069(Value(0.9), j_19604, L3_18623, r_19564, win3_18645, haze2_19565, i_19560); set(t35825, NM(25), t35824, SITE(22998)); t35824; }); });
(void)({ const Value t35826 = c2_18566->v; ({ const Value t35827[] = {({ Value t35828 = X_19562->v; add(t35828, Value((num(a2_19602) * m3_19561))); }), Value(({ Value t35829 = y_19563->v; (num(t35829) - (num(b_19603) * m3_19561)); })), q2_19605, q2_19605}; invoke(t35826, NM(44), SITE(22999), t35827, uint32_t(4)); }); });
return undefined;
}
// rested 57159
Value f2081(Value a2_19731, Value b_19732, Value side7_19733, Box* land_18584, Box* L3_18623, Box* white2_18617, Box* here3_18594, Box* bare6_18614, Box* autumn2_18613, Box* sunEl_18606, Box* doy_18612) { 
Value out11_19734 = Value(array());
for (Walk t35896(({ const Value t35898 = get(land_18584->v, NM(84), SITE(23026)); ({ const Value t35899[] = {a2_19731, b_19732, side7_19733}; invoke(t35898, NM(1427), SITE(23027), t35899, uint32_t(3)); }); })); t35896.next();) { const Value t35897 = t35896.now(); needObject(t35897); Value q2_19735 = get(t35897, NM(551), SITE(23025));
if (truthy(({ const Value t35903 = q2_19735; !truthy(t35903) ? t35903 : ({ const bool t35902 = !truthy(get(q2_19735, NM(905), SITE(23028))); t35902 ? Value(t35902) : ({ const Value t35900 = q2_19735; ({ const Value t35901[] = {made(SHAPE(390), {get(L3_18623->v, NM(203), SITE(23029)), white2_18617->v, here3_18594->v, Value((1.0 - num(bare6_18614->v))), autumn2_18613->v, sunEl_18606->v, doy_18612->v})}; invoke(t35900, NM(905), SITE(23030), t35901, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t35904 = out11_19734; ({ const Value t35905[] = {q2_19735}; invoke(t35904, NM(2), SITE(23031), t35905, uint32_t(1)); }); });
}
}
return out11_19734;
}
Value w2081(const Call& c) { (void)c; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f2081(c[0], c[1], c[2], land_18584, L3_18623, white2_18617, here3_18594, bare6_18614, autumn2_18613, sunEl_18606, doy_18612)); }
// function 57170
Value w2083(const Call& c) { (void)c;     Value q2_19749 = c[0]; Value r_19750 = c[1]; 
return add(q2_19749, element(r_19750, 1.0));
}
// touch2 58446
Value f2177(Value X_20389, Value x_20390, Value aside6_20391, Value world_18568, Box* L3_18623, Box* facing_18610, Box* sunX_18608, Box* w_18571, Box* near13_18708) { Globals& G = *now_; if (missing(aside6_20391)) aside6_20391 = Value(0.0); 
double kin4_20392 = f25(world_18568, X_20389);
if ((kin4_20392 > 0.45)) {
return ({ const Value t37740[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t37741[] = {Value(kin4_20392), Value(0.45), Value(0.9)}; call(G.ease_223, undefined, t37741, uint32_t(3)); })))), TX(1849)}; call(G.from_682, undefined, t37740, uint32_t(4)); });
}
Value best2_20393 = ((less(get(L3_18623->v, NM(1324), SITE(24133)), Value(0.05), 1) && less(facing_18610->v, Value(0.05), 1)) ? ({ const Value t37742[] = {({ const Value t37743[] = {Value(({ double t37744 = (num(sunX_18608->v) - num(x_20390)); (t37744 / (num(w_18571->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp4_220, undefined, t37743, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L3_18623->v, NM(1324), SITE(24131)))) * num(facing_18610->v))), ({ const Value t37745[] = {get(L3_18623->v, NM(231), SITE(24132))}; call(G.hexOf2_1687, undefined, t37745, uint32_t(1)); })}; call(G.from_682, undefined, t37742, uint32_t(4)); }) : null);
for (Walk t37746(near13_18708->v); t37746.next();) { Value t_20394 = t37746.now();
if ((((equal(get(t_20394, NM(56), SITE(24134)), TX(52)) && !truthy(get(t_20394, NM(94), SITE(24135)))) && less(X_20389, get(t_20394, NM(77), SITE(24136)), 1)) && less(X_20389, get(t_20394, NM(75), SITE(24137)), 0))) {
{
double N8_20395 = Jround((num(X_20389) / 35.0)); Value on13_20396 = ((less(Value((N8_20395 * 35.0)), add(get(t_20394, NM(77), SITE(24139)), Value(20.0)), 1) && ((N8_20395 * 35.0) < (num(get(t_20394, NM(75), SITE(24140))) - 20.0))) ? ({ const Value t37747[] = {L3_18623->v, ({ const Value t37748[] = {get(world_18568, NM(106), SITE(24138)), Value(1400.0), Value(N8_20395)}; call(G.hash_224, undefined, t37748, uint32_t(3)); })}; call(G.street_1664, undefined, t37747, uint32_t(2)); }) : Value(0.0)); double d_20397 = ((N8_20395 * 35.0) - num(X_20389)); double k2_20398 = ({ double t37751 = ({ double t37749 = (0.8 * num(on13_20396)); (t37749 * num(get(L3_18623->v, NM(203), SITE(24141)))); }); (t37751 * (1.0 - num(({ const Value t37750[] = {Value(std::fabs(d_20397)), Value(5.0), Value(17.0)}; call(G.ease_223, undefined, t37750, uint32_t(3)); })))); });
if (less(Value(k2_20398), ({ const Value t37755 = ({ Value t37753; t37753 = ({ const Value t37754 = best2_20393; if (t37754.none()) goto L37752; get(t37754, NM(135), SITE(24142)); }); L37752: t37753; }); truthy(t37755) ? t37755 : Value(0.04); }), 1)) {
(void)(best2_20393 = ({ const Value t37756[] = {Value(d_20397), Value(7.0), Value(k2_20398), ({ const Value t37757[] = {G.WARM8_1698}; call(G.hexOf2_1687, undefined, t37757, uint32_t(1)); })}; call(G.from_682, undefined, t37756, uint32_t(4)); }));
}
}
}
}
if ((less(aside6_20391, Value(2.0), 1) && less(get(L3_18623->v, NM(203), SITE(24143)), Value(0.05), 1))) {
{
for (Walk t37758(near13_18708->v); t37758.next();) { Value t_20399 = t37758.now();
if (equal(get(t_20399, NM(56), SITE(24144)), TX(40))) {
{
double k2_20400 = ({ double t37762 = ({ double t37760 = (0.75 * num(get(L3_18623->v, NM(203), SITE(24145)))); (t37760 * num(({ const Value t37759[] = {aside6_20391, Value(2.0), Value(9.0)}; call(G.ease_223, undefined, t37759, uint32_t(3)); }))); }); (t37762 * (1.0 - num(({ const Value t37761[] = {Value(std::fabs((num(X_20389) - num(get(t_20399, NM(77), SITE(24146)))))), Value(14.0), Value(30.0)}; call(G.ease_223, undefined, t37761, uint32_t(3)); })))); });
if (less(Value(k2_20400), ({ const Value t37766 = ({ Value t37764; t37764 = ({ const Value t37765 = best2_20393; if (t37765.none()) goto L37763; get(t37765, NM(135), SITE(24147)); }); L37763: t37764; }); truthy(t37766) ? t37766 : Value(0.04); }), 1)) {
(void)(best2_20393 = ({ const Value t37767[] = {Value((num(get(t_20399, NM(77), SITE(24148))) - num(X_20389))), Value(9.0), Value(k2_20400), TX(1850)}; call(G.from_682, undefined, t37767, uint32_t(4)); }));
}
}
}
}
}
}
return best2_20393;
}
// verge5 58644
Value f2199(Value R02_20495, Value world_18568, Value V3_18704, Box* X02_18700, double dX_18699, double M7_18702, Value bridges_18709, Box* tunnels_18710, Box* near13_18708, Box* smear_18666, Box* RG_18580, Box* stop2_18712, Box* s2_18589, Value off3_18577, Box* bare6_18614, Box* frost_18655, Box* L3_18623, Box* dry6_18656, Box* now4_18647, Box* ground5_18658, Box* carX_18597, Value box10_18567, Box* dz_18579, Box* f3_18587, Box* right_18601, Box* bot_18600, Box* yh_18599, Box* PY_18603, Box* c2_18566, Box* PX_18602, Value N__18706, Value edge5_18781, Value back5_18782, Value P14_18703, Box* line8_18661, Box* eye4_18595, Box* time_18581, Box* here3_18594, Box* pale2_18660, Box* white2_18617, Box* autumn2_18613, Box* rock3_18659, Box* LEAFS2_18650, Box* stations_18711, Box* doy_18612, Box* snowy7_18654, Box* H0_18596, Box* tone3_18665, Box* airy2_18663, Value st4_18569, Value rested_18764, Box* X12_18701, Box* glare_18640, Box* land_18584, Box* sunEl_18606, Box* rests_18570, Box* SOFT8_18626, Box* herd_18774, Box* dust2_18775, Box* veh_18816, Box* turn5_18583, Box* blinkOn_18776, Box* folk3_18770, Box* looks_18769, Box* v_18576, Box* stroll2_18771, Box* keep4_18676, Box* big3_18669, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Box* vel_18575, Box* k_18586, Box* here__18621, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* thick_18642, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* across2_18736, Box* ride5_18814, Box* lives_18766, Box* animal_18772, Box* headlamp_18818, Box* clearOf_18715, Box* kit__18672, Box* WX_18624, Box* note2_18670, Box* gone__18582, Box* mo_18573, Box* need3_18631, Box* facing_18610, Box* w_18571) { Globals& G = *now_; 
Value q2_20497 = ({ const Value t38034[] = {Value(((num(smear_18666->v) - 0.35) / 1.1))}; call(G.clamp4_220, undefined, t38034, uint32_t(1)); }); Value RR_20498 = element(RG_18580->v, R02_20495); bool town2_20499 = (!!truthy(get(RR_20498, NM(99), SITE(24317))) && !truthy(get(RR_20498, NM(445), SITE(24318)))); Value open__20500 = (truthy(({ const bool t38035 = town2_20499; !t38035 ? Value(t38035) : stop2_18712->v; })) ? add(get(G.STOP_672, NM(100), SITE(24319)), Value(40.0)) : Value(0.0)); bool dryland_20502 = !!truthy(get(RR_20498, NM(478), SITE(24320))); bool stony_20503 = ((!!truthy(get(RR_20498, NM(1420), SITE(24321))) || dryland_20502) || !!truthy(get(RR_20498, NM(1406), SITE(24322)))); double zA_20504 = ((num(f2260(s2_18589->v, world_18568)) - 0.9) - num(off3_18577)); double summer3_20505 = (1.0 - num(bare6_18614->v));
Value leaf4_20506 = f2232(({ const Value t38036 = L3_18623->v; ({ const Value t38037[] = {f2233(({ const Value t38038 = f2228(get(RR_20498, NM(1404), SITE(24323)), doy_18612); truthy(t38038) ? t38038 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_18568, bare6_18614)}; invoke(t38036, NM(267), SITE(24324), t38037, uint32_t(1)); }); }), undefined, snowy7_18654, white2_18617); Value lo_20507 = ({ const Value t38039[] = {leaf4_20506, ground5_18658->v, Value(0.35)}; call(G.mixc2_1626, undefined, t38039, uint32_t(3)); }); Value blade_20508 = Value(array());
if (town2_20499) {
{
if (truthy(open__20500)) {
{
Value zt_20535 = add(f2260(s2_18589->v, world_18568), Value(1.0)); double zl_20536 = (Jmax(3.0, ({ double t38040 = (4.6 * num(f3_18587->v)); (t38040 / Jmax(1.0, (num(bot_18600->v) - num(yh_18599->v)))); })) - num(dz_18579->v)); double y_20537 = (f2217(({ const Value t38041 = world_18568; ({ const Value t38042[] = {s2_18589->v}; invoke(t38041, NM(40), SITE(24325), t38042, uint32_t(1)); }); }), zt_20535, yh_18599, H0_18596, f3_18587, dz_18579) - 30.0);
(void)({ const Value t38043 = c2_18566->v; invoke(t38043, NM(31), SITE(24326), nullptr, uint32_t(0)); });
(void)({ const Value t38044 = c2_18566->v; invoke(t38044, NM(159), SITE(24327), nullptr, uint32_t(0)); });
if ((({ Value t38045 = f2216(Value((num(get(stop2_18712->v, NM(77), SITE(24328))) - num(open__20500))), zt_20535, carX_18597, s2_18589, f3_18587, dz_18579); less(t38045, get(box10_18567, NM(7), SITE(24329)), 1); }) || ({ Value t38046 = f2216(Value((num(get(stop2_18712->v, NM(77), SITE(24330))) - num(open__20500))), Value(zl_20536), carX_18597, s2_18589, f3_18587, dz_18579); less(t38046, get(box10_18567, NM(7), SITE(24331)), 1); }))) {
(void)f2203(Value((num(get(stop2_18712->v, NM(77), SITE(24332))) - num(open__20500))), (-1.0), c2_18566, box10_18567, right_18601, y_20537, PX_18602, zt_20535, PY_18603, world_18568, zl_20536, bot_18600, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
}
if ((less(f2216(add(get(stop2_18712->v, NM(77), SITE(24333)), open__20500), zt_20535, carX_18597, s2_18589, f3_18587, dz_18579), right_18601->v, 0) || less(f2216(add(get(stop2_18712->v, NM(77), SITE(24334)), open__20500), Value(zl_20536), carX_18597, s2_18589, f3_18587, dz_18579), right_18601->v, 0))) {
(void)f2203(add(get(stop2_18712->v, NM(77), SITE(24335)), open__20500), 1.0, c2_18566, box10_18567, right_18601, y_20537, PX_18602, zt_20535, PY_18603, world_18568, zl_20536, bot_18600, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
}
(void)({ const Value t38047 = c2_18566->v; invoke(t38047, NM(290), SITE(24336), nullptr, uint32_t(0)); });
}
}
Value E2_20525 = ({ const Value t38049 = G.drawRoad_6183; Value t38048 = get(t38049, NM(1462), SITE(24337)); if (!truthy(t38048)) { t38048 = ({ const Value t38050[] = {Value(400.0)}; construct(global(NM(510), SITE(24339)), t38050, uint32_t(1)); }); set(t38049, NM(1462), t38048, SITE(24338)); } t38048; }); Value E3_20526 = ({ const Value t38052 = G.drawRoad_6183; Value t38051 = get(t38052, NM(1463), SITE(24340)); if (!truthy(t38051)) { t38051 = ({ const Value t38053[] = {Value(400.0)}; construct(global(NM(510), SITE(24342)), t38053, uint32_t(1)); }); set(t38052, NM(1463), t38051, SITE(24341)); } t38051; }); double z2_20527 = (zA_20504 + 0.3); double zb_20528 = (Jmax(3.0, ({ double t38054 = (4.6 * num(f3_18587->v)); (t38054 / Jmax(1.0, (num(bot_18600->v) - num(yh_18599->v)))); })) - num(dz_18579->v)); Value own__20529 = f2228(({ const Value t38055 = get(RR_20498, NM(1412), SITE(24343)); !t38055.none() ? t38055 : get(get(world_18568, NM(78), SITE(24344)), NM(1412), SITE(24345)); }), doy_18612); Value floor__20530 = (truthy(({ const Value t38056 = global(NM(154), SITE(24346)); ({ const Value t38057[] = {own__20529}; invoke(t38056, NM(1464), SITE(24347), t38057, uint32_t(1)); }); })) ? own__20529 : listed({Value(138.0), Value(134.0), Value(126.0)})); bool slabs2_20531 = (({ Value t38062 = ({ const Value t38058 = global(NM(14), SITE(24348)); ({ Arr* t38059 = array(1); spread(t38059, floor__20530); const Value t38059r = invoke(t38058, NM(288), SITE(24349), t38059->a, uint32_t(t38059->n)); keep(t38059); t38059r; }); }); (num(t38062) - num(({ const Value t38060 = global(NM(14), SITE(24350)); ({ Arr* t38061 = array(1); spread(t38061, floor__20530); const Value t38061r = invoke(t38060, NM(287), SITE(24351), t38061->a, uint32_t(t38061->n)); keep(t38061); t38061r; }); }))); }) < 34.0);
{ double i_20541 = 0.0;
for (; (i_20541 <= M7_18702); (i_20541 = (i_20541 + 1.0))) {
{
(void)({ double t38065 = i_20541; ({ const double t38064 = (num(element(N__18706, i_20541)) - 0.6); put(E2_20525, Value(t38065), Value(t38064)); t38064; }); });
(void)({ double t38067 = i_20541; ({ const double t38066 = (num(element(N__18706, i_20541)) - 1.1); put(E3_20526, Value(t38067), Value(t38066)); t38066; }); });
}
} }
(void)({ const Value t38068 = c2_18566->v; invoke(t38068, NM(159), SITE(24352), nullptr, uint32_t(0)); });
(void)f2299(E2_20525, Value(0.12), M7_18702, PX_18602, X02_18700, dX_18699, PY_18603, P14_18703, c2_18566, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
(void)f2300(E3_20526, undefined, M7_18702, c2_18566, PX_18602, X02_18700, dX_18699, PY_18603, P14_18703, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
(void)({ const Value t38069 = c2_18566->v; invoke(t38069, NM(164), SITE(24353), nullptr, uint32_t(0)); });
(void)({ Value t38074 = c2_18566->v; ({ const Value t38073 = ({ const Value t38070[] = {({ const Value t38071 = L3_18623->v; ({ const Value t38072[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t38071, NM(267), SITE(24354), t38072, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t38070, uint32_t(1)); }); set(t38074, NM(25), t38073, SITE(24355)); t38073; }); });
(void)({ const Value t38075 = c2_18566->v; invoke(t38075, NM(161), SITE(24356), nullptr, uint32_t(0)); });
(void)({ const Value t38076 = c2_18566->v; invoke(t38076, NM(159), SITE(24357), nullptr, uint32_t(0)); });
(void)f2299(E3_20526, Value(0.12), M7_18702, PX_18602, X02_18700, dX_18699, PY_18603, P14_18703, c2_18566, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
{ double i_20542 = M7_18702;
for (; (i_20542 >= 0.0); (i_20542 = (i_20542 - 1.0))) {
(void)({ const Value t38078 = c2_18566->v; ({ const Value t38079[] = {f2216(add(X02_18700->v, Value((i_20542 * dX_18699))), Value(zb_20528), carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(add(element(P14_18703, i_20542), Value(0.12)), Value(zb_20528), yh_18599, H0_18596, f3_18587, dz_18579))}; invoke(t38078, NM(165), SITE(24358), t38079, uint32_t(2)); }); });
} }
(void)({ const Value t38080 = c2_18566->v; invoke(t38080, NM(164), SITE(24359), nullptr, uint32_t(0)); });
(void)({ Value t38087 = c2_18566->v; ({ const Value t38086 = ({ const Value t38081[] = {f2232(({ const Value t38082 = L3_18623->v; ({ const Value t38083[] = {({ const Value t38084 = floor__20530; ({ const Value t38085[] = {Value(function(w2204, "", 1, {}, 2))}; invoke(t38084, NM(16), SITE(24360), t38085, uint32_t(1)); }); })}; invoke(t38082, NM(267), SITE(24361), t38083, uint32_t(1)); }); }), Value(0.6), snowy7_18654, white2_18617)}; call(G.css2_1625, undefined, t38081, uint32_t(1)); }); set(t38087, NM(25), t38086, SITE(24362)); t38086; }); });
(void)({ const Value t38088 = c2_18566->v; invoke(t38088, NM(161), SITE(24363), nullptr, uint32_t(0)); });
const Value t38089 = listOf(f2202(z2_20527, s2_18589, carX_18597, box10_18567, dz_18579, f3_18587, right_18601)); Value a3_20532 = element(t38089, 0.0); Value b2_20533 = element(t38089, 1.0);
double j_20534 = (1.0 - num(({ const Value t38090[] = {Value(((num(smear_18666->v) - 0.3) / 0.3))}; call(G.clamp4_220, undefined, t38090, uint32_t(1)); })));
if (slabs2_20531) {
{
(void)({ const Value t38091 = c2_18566->v; invoke(t38091, NM(159), SITE(24364), nullptr, uint32_t(0)); });
{ double e_20544 = 1.0;
for (; (e_20544 < 6.0); (e_20544 = (e_20544 + 1.0))) {
{
double zl_20545 = ((z2_20527 - 0.5) - (e_20544 * 1.5));
if ((zl_20545 < zb_20528)) {
break;
}
{ double i_20546 = 0.0;
for (; (i_20546 <= M7_18702); (i_20546 = (i_20546 + 1.0))) {
(void)({ const Value t38094 = c2_18566->v; const Value t38095 = element(t38094, (truthy(i_20546) ? TX(102) : TX(103))); ({ const Value t38096[] = {f2216(add(X02_18700->v, Value((i_20546 * dX_18699))), Value(zl_20545), carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(add(element(P14_18703, i_20546), Value(0.12)), Value(zl_20545), yh_18599, H0_18596, f3_18587, dz_18579))}; call(t38095, t38094, t38096, uint32_t(2)); }); });
} }
}
} }
(void)({ Value t38100 = c2_18566->v; ({ const Value t38099 = ({ const Value t38097[] = {({ const Value t38098[] = {line8_18661->v, G.BLACK7_1702, Value(0.4)}; call(G.mixc2_1626, undefined, t38098, uint32_t(3)); }), Value(0.3)}; call(G.css2_1625, undefined, t38097, uint32_t(2)); }); set(t38100, NM(158), t38099, SITE(24365)); t38099; }); });
(void)({ const double t38101 = 0.8; set(c2_18566->v, NM(162), Value(t38101), SITE(24366)); t38101; });
(void)({ const Value t38102 = c2_18566->v; invoke(t38102, NM(163), SITE(24367), nullptr, uint32_t(0)); });
}
}
if ((slabs2_20531 && (j_20534 > 0.05))) {
{
double to_20547 = Jmax(zb_20528, (z2_20527 - 8.0));
(void)({ const Value t38103 = c2_18566->v; invoke(t38103, NM(159), SITE(24368), nullptr, uint32_t(0)); });
{ double X_20548 = (std::floor((num(a3_20532) / 1.5)) * 1.5);
for (; less(Value(X_20548), b2_20533, 0); (void)(X_20548 = (X_20548 + 1.5))) {
{
(void)({ const Value t38105 = c2_18566->v; ({ const Value t38106[] = {f2216(Value(X_20548), Value((z2_20527 - 0.5)), carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(add(({ const Value t38107 = world_18568; ({ const Value t38108[] = {Value(X_20548)}; invoke(t38107, NM(40), SITE(24369), t38108, uint32_t(1)); }); }), Value(0.12)), Value((z2_20527 - 0.5)), yh_18599, H0_18596, f3_18587, dz_18579))}; invoke(t38105, NM(166), SITE(24370), t38106, uint32_t(2)); }); });
(void)({ const Value t38109 = c2_18566->v; ({ const Value t38110[] = {f2216(Value(X_20548), Value(to_20547), carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(add(({ const Value t38111 = world_18568; ({ const Value t38112[] = {Value(X_20548)}; invoke(t38111, NM(40), SITE(24371), t38112, uint32_t(1)); }); }), Value(0.12)), Value(to_20547), yh_18599, H0_18596, f3_18587, dz_18579))}; invoke(t38109, NM(165), SITE(24372), t38110, uint32_t(2)); }); });
}
} }
(void)({ Value t38116 = c2_18566->v; ({ const Value t38115 = ({ const Value t38113[] = {({ const Value t38114[] = {line8_18661->v, G.BLACK7_1702, Value(0.4)}; call(G.mixc2_1626, undefined, t38114, uint32_t(3)); }), Value((0.45 * j_20534))}; call(G.css2_1625, undefined, t38113, uint32_t(2)); }); set(t38116, NM(158), t38115, SITE(24373)); t38115; }); });
(void)({ const double t38117 = 0.8; set(c2_18566->v, NM(162), Value(t38117), SITE(24374)); t38117; });
(void)({ const Value t38118 = c2_18566->v; invoke(t38118, NM(163), SITE(24375), nullptr, uint32_t(0)); });
}
}
if (truthy(open__20500)) {
(void)({ const Value t38119 = c2_18566->v; invoke(t38119, NM(38), SITE(24376), nullptr, uint32_t(0)); });
}
}
}
if (town2_20499) {
(void)({ double t38122 = (num(f2260(s2_18589->v, world_18568)) - 0.1); double t38123 = ({ double t38121 = (7.0 - num(dz_18579->v)); Jmax(t38121, (({ double t38120 = (4.6 * num(f3_18587->v)); (t38120 / Jmax(1.0, (num(bot_18600->v) - num(yh_18599->v)))); }) - num(dz_18579->v))); }); Value t38124 = get(world_18568, NM(40), SITE(24377)); f2001(Value(t38122), Value(t38123), t38124, get(world_18568, NM(40), SITE(24378)), near13_18708, box10_18567, right_18601, c2_18566, tone3_18665, line8_18661, L3_18623, airy2_18663, PX_18602, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596, frost_18655, snowy7_18654, white2_18617, ground5_18658, st4_18569, here3_18594); });
}
if (town2_20499) {
(void)f2197(rested_18764, X02_18700, X12_18701, near13_18708, f3_18587, dz_18579, smear_18666, PX_18602, PY_18603, world_18568, L3_18623, line8_18661, c2_18566, box10_18567, glare_18640, land_18584, white2_18617, here3_18594, bare6_18614, autumn2_18613, sunEl_18606, doy_18612, rests_18570, airy2_18663, tone3_18665, SOFT8_18626, herd_18774, time_18581, dust2_18775, veh_18816, turn5_18583, blinkOn_18776, folk3_18770, looks_18769, RG_18580, v_18576, s2_18589, frost_18655, LEAFS2_18650, stroll2_18771, carX_18597, yh_18599, H0_18596, st4_18569, keep4_18676, big3_18669, sunX_18608, view10_18604, along3_18777, inTunnel_18682, right_18601, vel_18575, k_18586, bot_18600, pale2_18660, here__18621, sky2_18605, lamps3_18636, lampK_18633, thick_18642, win3_18645, hour_18641, dew_18668, snow2_18615, ra_18618, rb_18619, rt_18620, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, dry6_18656, ground5_18658, rock3_18659, ride5_18814, lives_18766, animal_18772, headlamp_18818, clearOf_18715, kit__18672, WX_18624, note2_18670, gone__18582, snowy7_18654, mo_18573, need3_18631, facing_18610, w_18571);
}
double z0_20510 = zA_20504; double zMin_20511 = Jmax(8.5, (({ double t38125 = (num(eye4_18595->v) * num(f3_18587->v)); (t38125 / Jmax(1.0, (num(bot_18600->v) - num(yh_18599->v)))); }) - 1.0));
if (truthy(({ const bool t38126 = !town2_20499; t38126 ? Value(t38126) : open__20500; }))) {
{ double e_20550 = 0.0;
for (; (e_20550 < 12.0); (e_20550 = (e_20550 + 1.0))) {
{
double z2_20551 = f2205(e_20550, z0_20510); double m4_20552 = (num(f3_18587->v) / num(add(Value(z2_20551), dz_18579->v))); const Value t38128 = listOf(f2202(z2_20551, s2_18589, carX_18597, box10_18567, dz_18579, f3_18587, right_18601)); Value a3_20553 = element(t38128, 0.0); Value b2_20554 = element(t38128, 1.0);
if ((less(add(Value(z2_20551), dz_18579->v), Value(zMin_20511), 0) || (less(add(Value(z2_20551), dz_18579->v), Value(19.0), 0) && less(dz_18579->v, Value(0.0), 1)))) {
continue;
}
double gap3_20555 = ((dryland_20502 ? 2.2 : (stony_20503 ? 1.0 : 0.62)) * ((e_20550 > 4.0) ? 0.82 : 1.0)); double i0_20556 = std::floor((num(a3_20553) / gap3_20555)); double i1_20557 = std::ceil((num(b2_20554) / gap3_20555));
if ((less(q2_20497, Value(0.97), 0) && !truthy(get(RR_20498, NM(1406), SITE(24379))))) {
{
for (Walk t38129(listed({Value(0.0), Value(1.0)})); t38129.next();) { Value two7_20558 = t38129.now();
{
(void)({ const Value t38130 = c2_18566->v; invoke(t38130, NM(159), SITE(24380), nullptr, uint32_t(0)); });
{ double i_20559 = i0_20556;
for (; (i_20559 <= i1_20557); (i_20559 = (i_20559 + 1.0))) {
{
Value r_20560 = ({ const Value t38132[] = {get(world_18568, NM(106), SITE(24381)), Value((700.0 + e_20550)), Value(i_20559)}; call(G.hash_224, undefined, t38132, uint32_t(3)); }); double some2_20561 = (dryland_20502 ? 0.5 : (stony_20503 ? 0.7 : 1.0));
if ((!equal(Value(double(less(({ const Value t38133[] = {get(world_18568, NM(106), SITE(24382)), Value((704.0 + e_20550)), Value(i_20559)}; call(G.hash_224, undefined, t38133, uint32_t(3)); }), Value(0.5), 0))), two7_20558) || less(r_20560, Value(some2_20561), 1))) {
continue;
}
double X_20562 = (({ double t38134 = i_20559; (t38134 + (num(r_20560) / some2_20561)); }) * gap3_20555);
if (f2200(X_20562, z2_20551, world_18568, V3_18704, X02_18700, dX_18699, M7_18702, bridges_18709, tunnels_18710, town2_20499, near13_18708, open__20500, stop2_18712)) {
continue;
}
double zi_20563 = ((e_20550 > 2.0) ? (z2_20551 * (1.0 - (0.11 * num(({ const Value t38135[] = {get(world_18568, NM(106), SITE(24383)), Value(703.0), Value(i_20559)}; call(G.hash_224, undefined, t38135, uint32_t(3)); }))))) : z2_20551); Value x_20564 = f2216(Value(X_20562), Value(zi_20563), carX_18597, s2_18589, f3_18587, dz_18579); double y_20565 = (f2217(({ const Value t38136 = world_18568; ({ const Value t38137[] = {Value(X_20562)}; invoke(t38136, NM(40), SITE(24384), t38137, uint32_t(1)); }); }), Value(zi_20563), yh_18599, H0_18596, f3_18587, dz_18579) + 1.5); double t_20566 = (((0.12 + (0.34 * Jpow(num(({ const Value t38138[] = {get(world_18568, NM(106), SITE(24385)), Value((706.0 + e_20550)), Value(i_20559)}; call(G.hash_224, undefined, t38138, uint32_t(3)); })), 1.6))) * m4_20552) * (dryland_20502 ? 1.2 : 1.0)); double sway2_20567 = ({ double t38141 = ({ double t38140 = (std::sin(({ double t38139 = (num(time_18581->v) * 1.6); (t38139 + (i_20559 * 0.9)); })) * 0.7); (t38140 - (num(get(here3_18594->v, NM(273), SITE(24386))) * 0.12)); }); (t38141 - (num(q2_20497) * 10.0)); }); double nb_20568 = (3.0 + double(i32((i_20559 * 7.0)) & i32(3.0)));
{ double j_20569 = 0.0;
for (; (j_20569 < nb_20568); (j_20569 = (j_20569 + 1.0))) {
{
Value u_20570 = ({ const Value t38143[] = {Value(i_20559), Value(j_20569), Value(e_20550)}; call(G.hash_224, undefined, t38143, uint32_t(3)); }); Value X13_20571 = add(x_20564, Value(((((num(u_20570) - 0.5) * gap3_20555) * m4_20552) * 0.7))); double T5_20572 = (t_20566 * (0.55 + (0.6 * num(({ const Value t38144[] = {Value(i_20559), Value(j_20569), Value(9.0)}; call(G.hash_224, undefined, t38144, uint32_t(3)); })))));
(void)({ const Value t38145 = c2_18566->v; ({ const Value t38146[] = {X13_20571, Value(y_20565)}; invoke(t38145, NM(166), SITE(24387), t38146, uint32_t(2)); }); });
(void)({ const Value t38147 = c2_18566->v; ({ const Value t38148[] = {X13_20571, Value((y_20565 - (T5_20572 * 0.7))), ({ Value t38149 = add(X13_20571, Value(sway2_20567)); add(t38149, Value(((num(u_20570) - 0.5) * 5.0))); }), Value((y_20565 - T5_20572))}; invoke(t38147, NM(212), SITE(24388), t38148, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t38154 = c2_18566->v; ({ const Value t38153 = ({ const Value t38150[] = {(truthy(two7_20558) ? leaf4_20506 : ({ const Value t38151[] = {leaf4_20506, (truthy(double(i32(e_20550) & i32(1.0))) ? G.BLACK7_1702 : pale2_18660->v), Value((truthy(double(i32(e_20550) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc2_1626, undefined, t38151, uint32_t(3)); })), Value(({ double t38152 = (0.6 + (0.3 * num(get(L3_18623->v, NM(263), SITE(24389))))); (t38152 * (1.0 - num(q2_20497))); }))}; call(G.css2_1625, undefined, t38150, uint32_t(2)); }); set(t38154, NM(158), t38153, SITE(24390)); t38153; }); });
(void)({ const double t38155 = 1.0; set(c2_18566->v, NM(162), Value(t38155), SITE(24391)); t38155; });
(void)({ const Value t38156 = c2_18566->v; invoke(t38156, NM(163), SITE(24392), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_20497, Value(0.03), 1)) {
{
(void)({ const Value t38157 = c2_18566->v; invoke(t38157, NM(159), SITE(24393), nullptr, uint32_t(0)); });
double g2_20573 = (gap3_20555 * 2.2);
{ double i_20574 = std::floor(((num(a3_20553) - num(smear_18666->v)) / g2_20573));
for (; ({ double t38159 = i_20574; (t38159 <= ((num(b2_20554) / g2_20573) + 1.0)); }); (i_20574 = (i_20574 + 1.0))) {
{
Value r_20575 = ({ const Value t38160[] = {get(world_18568, NM(106), SITE(24394)), Value((712.0 + e_20550)), Value(i_20574)}; call(G.hash_224, undefined, t38160, uint32_t(3)); });
if (less(r_20575, Value(0.8), 1)) {
continue;
}
double X_20576 = (({ double t38161 = i_20574; (t38161 + (num(r_20575) / 0.8)); }) * g2_20573);
if (f2200(X_20576, z2_20551, world_18568, V3_18704, X02_18700, dX_18699, M7_18702, bridges_18709, tunnels_18710, town2_20499, near13_18708, open__20500, stop2_18712)) {
continue;
}
double y_20577 = ({ double t38165 = f2217(({ const Value t38162 = world_18568; ({ const Value t38163[] = {Value(X_20576)}; invoke(t38162, NM(40), SITE(24395), t38163, uint32_t(1)); }); }), Value(z2_20551), yh_18599, H0_18596, f3_18587, dz_18579); (t38165 - ((0.08 + (0.3 * num(({ const Value t38164[] = {get(world_18568, NM(106), SITE(24396)), Value((718.0 + e_20550)), Value(i_20574)}; call(G.hash_224, undefined, t38164, uint32_t(3)); })))) * m4_20552)); }); double W8_20578 = (num(smear_18666->v) * (0.5 + (0.72 * num(({ const Value t38166[] = {get(world_18568, NM(106), SITE(24397)), Value((719.0 + e_20550)), Value(i_20574)}; call(G.hash_224, undefined, t38166, uint32_t(3)); })))));
(void)({ const Value t38167 = c2_18566->v; ({ const Value t38168[] = {f2216(Value((X_20576 - W8_20578)), Value(z2_20551), carX_18597, s2_18589, f3_18587, dz_18579), Value((y_20577 - (({ Value t38173 = ({ const Value t38169 = world_18568; ({ const Value t38170[] = {Value((X_20576 - W8_20578))}; invoke(t38169, NM(40), SITE(24398), t38170, uint32_t(1)); }); }); (num(t38173) - num(({ const Value t38171 = world_18568; ({ const Value t38172[] = {Value(X_20576)}; invoke(t38171, NM(40), SITE(24399), t38172, uint32_t(1)); }); }))); }) * m4_20552)))}; invoke(t38167, NM(166), SITE(24400), t38168, uint32_t(2)); }); });
(void)({ const Value t38174 = c2_18566->v; ({ const Value t38175[] = {f2216(Value((X_20576 + W8_20578)), Value(z2_20551), carX_18597, s2_18589, f3_18587, dz_18579), Value((y_20577 - (({ Value t38180 = ({ const Value t38176 = world_18568; ({ const Value t38177[] = {Value((X_20576 + W8_20578))}; invoke(t38176, NM(40), SITE(24401), t38177, uint32_t(1)); }); }); (num(t38180) - num(({ const Value t38178 = world_18568; ({ const Value t38179[] = {Value(X_20576)}; invoke(t38178, NM(40), SITE(24402), t38179, uint32_t(1)); }); }))); }) * m4_20552)))}; invoke(t38174, NM(165), SITE(24403), t38175, uint32_t(2)); }); });
}
} }
(void)({ Value t38184 = c2_18566->v; ({ const Value t38183 = ({ const Value t38181[] = {(truthy(double(i32(e_20550) & i32(1.0))) ? leaf4_20506 : lo_20507), Value(({ double t38182 = (0.62 * num(q2_20497)); (t38182 * (0.4 + (0.6 * Jmax(num(get(L3_18623->v, NM(263), SITE(24404))), 0.35)))); }))}; call(G.css2_1625, undefined, t38181, uint32_t(2)); }); set(t38184, NM(158), t38183, SITE(24405)); t38183; }); });
(void)({ const double t38185 = 1.5; set(c2_18566->v, NM(162), Value(t38185), SITE(24406)); t38185; });
(void)({ const Value t38186 = c2_18566->v; invoke(t38186, NM(163), SITE(24407), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t38194 = ({ const Value t38193 = ({ const Value t38192 = ({ const Value t38191 = ({ const Value t38190 = ({ const Value t38189 = ({ const Value t38188 = ({ const bool t38187 = !town2_20499; t38187 ? Value(t38187) : open__20500; }); !truthy(t38188) ? t38188 : Value(!dryland_20502); }); !truthy(t38189) ? t38189 : Value(!truthy(get(RR_20498, NM(1406), SITE(24408)))); }); !truthy(t38190) ? t38190 : Value(less(white2_18617->v, Value(0.15), 0)); }); !truthy(t38191) ? t38191 : Value((summer3_20505 > 0.3)); }); !truthy(t38192) ? t38192 : Value(less(autumn2_18613->v, Value(0.7), 0)); }); !truthy(t38193) ? t38193 : Value(less(q2_20497, Value(0.55), 0)); }); !truthy(t38194) ? t38194 : Value(less(get(L3_18623->v, NM(203), SITE(24409)), Value(0.99), 0)); }))) {
{
Value cols_20579 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_20580 = 0.0;
for (; (e_20580 < 9.0); (e_20580 = (e_20580 + 1.0))) {
{
double z2_20581 = ((e_20580 < 3.0) ? ((zA_20504 - 1.0) - (e_20580 * 2.0)) : (f2205((e_20580 + 2.0), z0_20510) - 0.3));
if (less(add(Value(z2_20581), dz_18579->v), Value(zMin_20511), 0)) {
break;
}
double m4_20582 = (num(f3_18587->v) / num(add(Value(z2_20581), dz_18579->v))); const Value t38196 = listOf(f2202(z2_20581, s2_18589, carX_18597, box10_18567, dz_18579, f3_18587, right_18601)); Value a3_20583 = element(t38196, 0.0); Value b2_20584 = element(t38196, 1.0);
{ double i_20585 = std::floor((num(a3_20583) / 1.3));
for (; ({ double t38198 = i_20585; (t38198 < (num(b2_20584) / 1.3)); }); (i_20585 = (i_20585 + 1.0))) {
{
Value r_20586 = ({ const Value t38199[] = {get(world_18568, NM(106), SITE(24410)), Value((724.0 + e_20580)), Value(i_20585)}; call(G.hash_224, undefined, t38199, uint32_t(3)); }); double X_20587 = (num(add(Value(i_20585), r_20586)) * 1.3);
if ((less(r_20586, Value(({ double t38202 = (0.1 + (0.4 * num(({ const Value t38200[] = {get(world_18568, NM(106), SITE(24411)), Value(727.0), Value((X_20587 / 60.0))}; call(G.noise_225, undefined, t38200, uint32_t(3)); })))); (t38202 * num(({ const Value t38201 = get(RR_20498, NM(1287), SITE(24412)); !t38201.none() ? t38201 : Value(1.0); }))); })), 1) || f2200(X_20587, z2_20581, world_18568, V3_18704, X02_18700, dX_18699, M7_18702, bridges_18709, tunnels_18710, town2_20499, near13_18708, open__20500, stop2_18712))) {
continue;
}
(void)({ Value t38212 = c2_18566->v; ({ const Value t38211 = ({ const Value t38203[] = {({ const Value t38204 = L3_18623->v; ({ const Value t38205[] = {element(cols_20579, double(i32(num(({ double t38208 = ((num(({ const Value t38206[] = {get(world_18568, NM(106), SITE(24413)), Value(728.0), Value((X_20587 / 90.0))}; call(G.noise_225, undefined, t38206, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t38208), ({ const Value t38207[] = {get(world_18568, NM(106), SITE(24414)), Value(729.0), Value(i_20585)}; call(G.hash_224, undefined, t38207, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t38204, NM(267), SITE(24415), t38205, uint32_t(1)); }); }), Value(({ double t38210 = (0.9 * (1.0 - (num(q2_20497) / 0.55))); (t38210 * (1.0 - num(({ const Value t38209[] = {get(L3_18623->v, NM(203), SITE(24416)), Value(0.4), Value(0.99)}; call(G.ease_223, undefined, t38209, uint32_t(3)); })))); }))}; call(G.css2_1625, undefined, t38203, uint32_t(2)); }); set(t38212, NM(25), t38211, SITE(24417)); t38211; }); });
Value x_20588 = f2216(Value(X_20587), Value(z2_20581), carX_18597, s2_18589, f3_18587, dz_18579); double y_20589 = f2217(({ const Value t38213 = world_18568; ({ const Value t38214[] = {Value(X_20587)}; invoke(t38213, NM(40), SITE(24418), t38214, uint32_t(1)); }); }), Value(z2_20581), yh_18599, H0_18596, f3_18587, dz_18579); double up6_20590 = ((0.22 + (((e_20580 < 3.0) ? 0.4 : 0.2) * num(r_20586))) * m4_20582);
if (((m4_20582 > 16.0) && less(q2_20497, Value(0.3), 0))) {
{
(void)({ const Value t38215 = c2_18566->v; invoke(t38215, NM(159), SITE(24419), nullptr, uint32_t(0)); });
(void)({ const Value t38216 = c2_18566->v; ({ const Value t38217[] = {add(x_20588, Value(((num(r_20586) - 0.3) * 5.0))), Value(y_20589)}; invoke(t38216, NM(166), SITE(24420), t38217, uint32_t(2)); }); });
(void)({ const Value t38218 = c2_18566->v; ({ const Value t38219[] = {x_20588, Value((y_20589 - (up6_20590 * 0.5))), x_20588, Value((y_20589 - up6_20590))}; invoke(t38218, NM(212), SITE(24421), t38219, uint32_t(4)); }); });
(void)({ Value t38222 = c2_18566->v; ({ const Value t38221 = ({ const Value t38220[] = {lo_20507, Value(0.8)}; call(G.css2_1625, undefined, t38220, uint32_t(2)); }); set(t38222, NM(158), t38221, SITE(24422)); t38221; }); });
(void)({ const double t38223 = 1.0; set(c2_18566->v, NM(162), Value(t38223), SITE(24423)); t38223; });
(void)({ const Value t38224 = c2_18566->v; invoke(t38224, NM(163), SITE(24424), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38225 = c2_18566->v; invoke(t38225, NM(159), SITE(24425), nullptr, uint32_t(0)); });
(void)({ const Value t38226 = c2_18566->v; ({ const Value t38227[] = {x_20588, Value((y_20589 - up6_20590)), Value(Jmax(1.3, (0.055 * m4_20582))), Value(0.0), Value(G.TAU33_1688)}; invoke(t38226, NM(175), SITE(24426), t38227, uint32_t(5)); }); });
(void)({ const Value t38228 = c2_18566->v; invoke(t38228, NM(161), SITE(24427), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t38230 = stony_20503; !t38230 ? Value(t38230) : ({ const bool t38229 = !town2_20499; t38229 ? Value(t38229) : open__20500; }); }))) {
{
Value tops2_20591 = Value(array());
(void)({ const Value t38231 = c2_18566->v; invoke(t38231, NM(159), SITE(24428), nullptr, uint32_t(0)); });
{ double e_20592 = 0.0;
for (; (e_20592 < 7.0); (e_20592 = (e_20592 + 1.0))) {
{
double z2_20593 = ((e_20592 < 3.0) ? ((zA_20504 - 0.6) - (e_20592 * 2.1)) : (f2205((e_20592 + 3.0), z0_20510) - 0.5));
if (less(add(Value(z2_20593), dz_18579->v), Value(zMin_20511), 0)) {
break;
}
double m4_20594 = (num(f3_18587->v) / num(add(Value(z2_20593), dz_18579->v))); const Value t38233 = listOf(f2202(z2_20593, s2_18589, carX_18597, box10_18567, dz_18579, f3_18587, right_18601)); Value a3_20595 = element(t38233, 0.0); Value b2_20596 = element(t38233, 1.0);
{ double i_20597 = std::floor((num(a3_20595) / 2.3));
for (; ({ double t38235 = i_20597; (t38235 < (num(b2_20596) / 2.3)); }); (i_20597 = (i_20597 + 1.0))) {
{
Value r_20598 = ({ const Value t38236[] = {get(world_18568, NM(106), SITE(24429)), Value((734.0 + e_20592)), Value(i_20597)}; call(G.hash_224, undefined, t38236, uint32_t(3)); }); double X_20599 = (num(add(Value(i_20597), r_20598)) * 2.3);
if ((less(r_20598, Value(0.45), 1) || f2200(X_20599, z2_20593, world_18568, V3_18704, X02_18700, dX_18699, M7_18702, bridges_18709, tunnels_18710, town2_20499, near13_18708, open__20500, stop2_18712))) {
continue;
}
Value x_20600 = f2216(Value(X_20599), Value(z2_20593), carX_18597, s2_18589, f3_18587, dz_18579); double y_20601 = (f2217(({ const Value t38237 = world_18568; ({ const Value t38238[] = {Value(X_20599)}; invoke(t38237, NM(40), SITE(24430), t38238, uint32_t(1)); }); }), Value(z2_20593), yh_18599, H0_18596, f3_18587, dz_18579) + 1.0); double u_20602 = (((0.12 + (((0.8 * num(r_20598)) * num(r_20598)) * 2.0)) * m4_20594) * 0.6); double W8_20603 = (u_20602 + ((num(smear_18666->v) * m4_20594) * 0.25));
if ((u_20602 > 1.0)) {
(void)({ const Value t38239 = tops2_20591; ({ const Value t38240[] = {x_20600, Value(y_20601), Value(u_20602), Value(W8_20603)}; invoke(t38239, NM(2), SITE(24431), t38240, uint32_t(4)); }); });
}
(void)({ const Value t38241 = c2_18566->v; ({ const Value t38242[] = {Value((num(x_20600) - W8_20603)), Value(y_20601)}; invoke(t38241, NM(166), SITE(24432), t38242, uint32_t(2)); }); });
(void)({ const Value t38243 = c2_18566->v; ({ const Value t38244[] = {Value((num(x_20600) - (W8_20603 * 0.6))), Value((y_20601 - (u_20602 * 0.75)))}; invoke(t38243, NM(165), SITE(24433), t38244, uint32_t(2)); }); });
(void)({ const Value t38245 = c2_18566->v; ({ const Value t38246[] = {add(x_20600, Value((W8_20603 * 0.3))), Value((y_20601 - (u_20602 * 0.9)))}; invoke(t38245, NM(165), SITE(24434), t38246, uint32_t(2)); }); });
(void)({ const Value t38247 = c2_18566->v; ({ const Value t38248[] = {add(x_20600, Value(W8_20603)), Value((y_20601 - (u_20602 * 0.2)))}; invoke(t38247, NM(165), SITE(24435), t38248, uint32_t(2)); }); });
(void)({ const Value t38249 = c2_18566->v; ({ const Value t38250[] = {add(x_20600, Value((W8_20603 * 0.9))), Value(y_20601)}; invoke(t38249, NM(165), SITE(24436), t38250, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t38254 = c2_18566->v; ({ const Value t38253 = ({ const Value t38251[] = {({ const Value t38252[] = {rock3_18659->v, G.BLACK7_1702, Value(0.16)}; call(G.mixc2_1626, undefined, t38252, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_20497))))}; call(G.css2_1625, undefined, t38251, uint32_t(2)); }); set(t38254, NM(25), t38253, SITE(24437)); t38253; }); });
(void)({ const Value t38255 = c2_18566->v; invoke(t38255, NM(161), SITE(24438), nullptr, uint32_t(0)); });
(void)({ Value t38258 = c2_18566->v; ({ const Value t38257 = ({ const Value t38256[] = {line8_18661->v, Value((0.35 * (1.0 - num(q2_20497))))}; call(G.css2_1625, undefined, t38256, uint32_t(2)); }); set(t38258, NM(158), t38257, SITE(24439)); t38257; }); });
(void)({ const double t38259 = 0.8; set(c2_18566->v, NM(162), Value(t38259), SITE(24440)); t38259; });
(void)({ const Value t38260 = c2_18566->v; invoke(t38260, NM(163), SITE(24441), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_20591, SITE(24442)))) {
{
(void)({ const Value t38261 = c2_18566->v; invoke(t38261, NM(159), SITE(24443), nullptr, uint32_t(0)); });
{ double i_20604 = 0.0;
for (; ({ double t38263 = i_20604; less(Value(t38263), lengthOf(tops2_20591, SITE(24444)), 0); }); (void)(i_20604 = (i_20604 + 4.0))) {
{
Value x_20605 = element(tops2_20591, i_20604); Value y_20606 = element(tops2_20591, (i_20604 + 1.0)); Value u_20607 = element(tops2_20591, (i_20604 + 2.0)); Value W8_20608 = element(tops2_20591, (i_20604 + 3.0));
(void)({ const Value t38264 = c2_18566->v; ({ const Value t38265[] = {Value((num(x_20605) - (num(W8_20608) * 0.6))), Value((num(y_20606) - (num(u_20607) * 0.75)))}; invoke(t38264, NM(166), SITE(24445), t38265, uint32_t(2)); }); });
(void)({ const Value t38266 = c2_18566->v; ({ const Value t38267[] = {add(x_20605, Value((num(W8_20608) * 0.3))), Value((num(y_20606) - (num(u_20607) * 0.9)))}; invoke(t38266, NM(165), SITE(24446), t38267, uint32_t(2)); }); });
(void)({ const Value t38268 = c2_18566->v; ({ const Value t38269[] = {add(x_20605, W8_20608), Value((num(y_20606) - (num(u_20607) * 0.2)))}; invoke(t38268, NM(165), SITE(24447), t38269, uint32_t(2)); }); });
(void)({ const Value t38270 = c2_18566->v; ({ const Value t38271[] = {add(x_20605, Value((num(W8_20608) * 0.25))), Value((num(y_20606) - (num(u_20607) * 0.52)))}; invoke(t38270, NM(165), SITE(24448), t38271, uint32_t(2)); }); });
(void)({ const Value t38272 = c2_18566->v; ({ const Value t38273[] = {Value((num(x_20605) - (num(W8_20608) * 0.55))), Value((num(y_20606) - (num(u_20607) * 0.5)))}; invoke(t38272, NM(165), SITE(24449), t38273, uint32_t(2)); }); });
(void)({ const Value t38274 = c2_18566->v; invoke(t38274, NM(164), SITE(24450), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t38278 = c2_18566->v; ({ const Value t38277 = ({ const Value t38275[] = {({ const Value t38276[] = {rock3_18659->v, pale2_18660->v, Value((0.13 + (0.15 * num(get(L3_18623->v, NM(263), SITE(24451))))))}; call(G.mixc2_1626, undefined, t38276, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_20497))))}; call(G.css2_1625, undefined, t38275, uint32_t(2)); }); set(t38278, NM(25), t38277, SITE(24452)); t38277; }); });
(void)({ const Value t38279 = c2_18566->v; invoke(t38279, NM(161), SITE(24453), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t38281 = ({ const Value t38280 = get(RR_20498, NM(197), SITE(24454)); !truthy(t38280) ? t38280 : Value(!town2_20499); }); !truthy(t38281) ? t38281 : Value(less(q2_20497, Value(0.97), 0)); }))) {
for (Walk t38282(get(RR_20498, NM(197), SITE(24455))); t38282.next();) { const Value t38283 = listOf(t38282.now()); Value name_20609 = element(t38283, 0.0); Value lo2_20610 = element(t38283, 1.0); Value hi_20611 = element(t38283, 2.0); Value share6_20612 = element(t38283, 3.0); Value col_20613 = element(t38283, 4.0);
{
Value G17_20614 = element(G.SHAPES2_1729, name_20609); Value C5_20615 = ({ const Value t38285 = ({ const Value t38284 = f2228(col_20613, doy_18612); truthy(t38284) ? t38284 : element(LEAFS2_18650->v, name_20609); }); truthy(t38285) ? t38285 : get(LEAFS2_18650->v, NM(886), SITE(24456)); });
{ double e_20616 = 3.0;
for (; (e_20616 < 12.0); (e_20616 = (e_20616 + 1.0))) {
{
double z2_20617 = (f2205(e_20616, z0_20510) - 0.7); double m4_20618 = (num(f3_18587->v) / num(add(Value(z2_20617), dz_18579->v))); const Value t38287 = listOf(f2202(z2_20617, s2_18589, carX_18597, box10_18567, dz_18579, f3_18587, right_18601)); Value a3_20619 = element(t38287, 0.0); Value b2_20620 = element(t38287, 1.0); double gap3_20621 = 3.1; double grow3_20622 = Jmin(1.0, ((num(add(Value(z2_20617), dz_18579->v)) - zMin_20511) / 0.8));
if ((grow3_20622 <= 0.0)) {
break;
}
(void)({ const Value t38288 = c2_18566->v; invoke(t38288, NM(159), SITE(24457), nullptr, uint32_t(0)); });
{ double i_20623 = std::floor(((num(a3_20619) - (num(hi_20611) * 1.5)) / gap3_20621));
for (; ({ double t38290 = i_20623; (t38290 <= (num(add(b2_20620, Value((num(hi_20611) * 1.5)))) / gap3_20621)); }); (i_20623 = (i_20623 + 1.0))) {
{
Value r_20624 = ({ const Value t38291[] = {get(world_18568, NM(106), SITE(24458)), Value(({ double t38292 = (760.0 + e_20616); (t38292 + (num(lo2_20610) * 90.0)); })), Value(i_20623)}; call(G.hash_224, undefined, t38291, uint32_t(3)); });
if (less(r_20624, Value((num(share6_20612) * ((0.35 + (1.3 * num(({ const Value t38293[] = {get(world_18568, NM(106), SITE(24459)), Value(758.0), Value(({ double t38294 = (i_20623 / 9.0); (t38294 + (e_20616 * 3.3)); }))}; call(G.noise_225, undefined, t38293, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_20625 = (({ double t38295 = i_20623; (t38295 + (num(r_20624) / num(share6_20612))); }) * gap3_20621);
if (f2200(X_20625, z2_20617, world_18568, V3_18704, X02_18700, dX_18699, M7_18702, bridges_18709, tunnels_18710, town2_20499, near13_18708, open__20500, stop2_18712)) {
continue;
}
double zi_20626 = (z2_20617 * (1.0 - (0.1 * num(({ const Value t38296[] = {get(world_18568, NM(106), SITE(24460)), Value(759.0), Value(i_20623)}; call(G.hash_224, undefined, t38296, uint32_t(3)); }))))); double T5_20627 = (num(({ const Value t38297[] = {lo2_20610, hi_20611, ({ const Value t38298[] = {get(world_18568, NM(106), SITE(24461)), Value((757.0 + e_20616)), Value(i_20623)}; call(G.hash_224, undefined, t38298, uint32_t(3)); })}; call(G.mix3_221, undefined, t38297, uint32_t(3)); })) * m4_20618);
(void)({ const Value t38299[] = {c2_18566->v, ({ const Value t38303 = ({ const bool t38301 = (T5_20627 < 44.0); !t38301 ? Value(t38301) : get(element(G17_20614, double(i32(({ double t38300 = (i_20623 * 3.0); (t38300 + e_20616); })) & i32(3.0))), NM(550), SITE(24462)); }); truthy(t38303) ? t38303 : element(G17_20614, double(i32(({ double t38302 = (i_20623 * 3.0); (t38302 + e_20616); })) & i32(3.0))); }), f2216(Value(X_20625), Value(zi_20626), carX_18597, s2_18589, f3_18587, dz_18579), Value((f2217(({ const Value t38304 = world_18568; ({ const Value t38305[] = {Value(X_20625)}; invoke(t38304, NM(40), SITE(24463), t38305, uint32_t(1)); }); }), Value(zi_20626), yh_18599, H0_18596, f3_18587, dz_18579) + 2.0)), Value((T5_20627 * grow3_20622)), Value((1.15 + (((num(smear_18666->v) * m4_20618) * 0.3) / T5_20627)))}; call(G.poly_1739, undefined, t38299, uint32_t(6)); });
}
} }
(void)({ Value t38311 = c2_18566->v; ({ const Value t38310 = ({ const Value t38306[] = {({ const Value t38307[] = {f2232(({ const Value t38308 = L3_18623->v; ({ const Value t38309[] = {C5_20615}; invoke(t38308, NM(267), SITE(24464), t38309, uint32_t(1)); }); }), Value(0.8), snowy7_18654, white2_18617), get(L3_18623->v, NM(78), SITE(24465)), Value((0.3 * (1.0 - num(get(L3_18623->v, NM(263), SITE(24466))))))}; call(G.mixc2_1626, undefined, t38307, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_20497))))}; call(G.css2_1625, undefined, t38306, uint32_t(2)); }); set(t38311, NM(25), t38310, SITE(24467)); t38310; }); });
(void)({ const Value t38312 = c2_18566->v; invoke(t38312, NM(161), SITE(24468), nullptr, uint32_t(0)); });
if ((less(q2_20497, Value(0.5), 0) && !truthy(get(G17_20614, NM(276), SITE(24469))))) {
{
(void)({ Value t38315 = c2_18566->v; ({ const Value t38314 = ({ const Value t38313[] = {line8_18661->v, Value((0.3 * (1.0 - (2.0 * num(q2_20497)))))}; call(G.css2_1625, undefined, t38313, uint32_t(2)); }); set(t38315, NM(158), t38314, SITE(24470)); t38314; }); });
(void)({ const double t38316 = 0.8; set(c2_18566->v, NM(162), Value(t38316), SITE(24471)); t38316; });
(void)({ const Value t38317 = c2_18566->v; invoke(t38317, NM(163), SITE(24472), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
}
double G16_20513 = 340.0; double z_20514 = Jmin((zA_20504 - 3.6), (21.6 - num(off3_18577))); double m3_20515 = (num(f3_18587->v) / num(add(Value(z_20514), dz_18579->v))); const Value t38318 = listOf(f2202(z_20514, s2_18589, carX_18597, box10_18567, dz_18579, f3_18587, right_18601)); Value a2_20516 = element(t38318, 0.0); Value b_20517 = element(t38318, 1.0);
{ Box* j_20628 = box(Value(std::floor((num(a2_20516) / G16_20513))));
for (bool t38319 = false;; t38319 = true) { if (t38319) { j_20628 = box(j_20628->v); (j_20628->v = Value((num(j_20628->v) + 1.0)));
 } if (!({ Value t38320 = j_20628->v; less(t38320, Value(std::floor((num(b_20517) / G16_20513))), 2); })) break;
{
Value r_20629 = ({ const Value t38321[] = {get(world_18568, NM(106), SITE(24473)), Value(740.0), j_20628->v}; call(G.hash_224, undefined, t38321, uint32_t(3)); }); Value RF_20630 = element(RG_18580->v, get(({ const Value t38322 = world_18568; ({ const Value t38323[] = {Value((num(add(j_20628->v, Value(0.5))) * G16_20513)), Value(12.0)}; invoke(t38322, NM(53), SITE(24474), t38323, uint32_t(2)); }); }), NM(376), SITE(24475))); bool dryland2_20631 = !!truthy(get(RF_20630, NM(478), SITE(24476)));
if (truthy(({ const Value t38330 = ({ const Value t38327 = ({ const Value t38325 = ({ const Value t38324 = get(RF_20630, NM(99), SITE(24477)); !truthy(t38324) ? t38324 : Value(!truthy(get(RF_20630, NM(445), SITE(24478)))); }); truthy(t38325) ? t38325 : Value(town2_20499); }); truthy(t38327) ? t38327 : Value(less(r_20629, ({ const Value t38326 = get(RF_20630, NM(1465), SITE(24479)); !t38326.none() ? t38326 : Value((dryland2_20631 ? 0.55 : (less(get(RF_20630, NM(219), SITE(24480)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t38330) ? t38330 : ({ const Value t38328 = stations_18711->v; ({ const Value t38329[] = {Value(function(w2206, "", 1, {Value(reinterpret_cast<uint64_t>(j_20628), 0), Value(G16_20513)}, 2))}; invoke(t38328, NM(55), SITE(24481), t38329, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_20632 = (truthy(get(RF_20630, NM(1420), SITE(24482))) ? (less(r_20629, Value(0.3), 0) ? TX(1078) : TX(1854)) : ((dryland2_20631 || less(r_20629, Value(0.36), 0)) ? TX(1401) : TX(1854))); Value runs5_20634 = Value(array());
{
double A4_20637 = ((num(j_20628->v) * G16_20513) + 12.0); double B13_20638 = ({ double t38332 = (((num(j_20628->v) * G16_20513) + G16_20513) - 12.0); (t38332 - (90.0 * num(({ const Value t38331[] = {get(world_18568, NM(106), SITE(24483)), Value(741.0), j_20628->v}; call(G.hash_224, undefined, t38331, uint32_t(3)); })))); });
Value from3_20639 = null;
{ double X_20640 = A4_20637;
for (; (X_20640 < (B13_20638 + 12.0)); (void)(X_20640 = (X_20640 + 12.0))) {
{
bool ok2_20641 = ((((X_20640 + 12.0) <= B13_20638) && !f2200(X_20640, MISSING, world_18568, V3_18704, X02_18700, dX_18699, M7_18702, bridges_18709, tunnels_18710, town2_20499, near13_18708, open__20500, stop2_18712)) && !f2200((X_20640 + 12.0), MISSING, world_18568, V3_18704, X02_18700, dX_18699, M7_18702, bridges_18709, tunnels_18710, town2_20499, near13_18708, open__20500, stop2_18712));
if ((ok2_20641 && equal(from3_20639, null))) {
(void)(from3_20639 = Value(X_20640));
}
if ((!ok2_20641 && !equal(from3_20639, null))) {
{
double g_20642 = (equal(kind3_20632, TX(1078)) ? 0.0 : (equal(kind3_20632, TX(1401)) ? 3.2 : 2.4)); Value A5_20643 = (truthy(g_20642) ? Value((std::ceil((num(from3_20639) / g_20642)) * g_20642)) : from3_20639); double B14_20644 = (truthy(g_20642) ? (std::floor((X_20640 / g_20642)) * g_20642) : X_20640);
if ((less(Value(B14_20644), a2_20516, 1) && less(A5_20643, b_20517, 0))) {
(void)({ const Value t38334 = runs5_20634; ({ const Value t38335[] = {listed({Value(Jmax(num(A5_20643), num(a2_20516))), Value(Jmin(B14_20644, num(b_20517))), A5_20643, Value(B14_20644)})}; invoke(t38334, NM(2), SITE(24484), t38335, uint32_t(1)); }); });
}
(void)(from3_20639 = null);
}
}
}
} }
}
for (Walk t38336(runs5_20634); t38336.next();) { const Value t38337 = listOf(t38336.now()); Value xa_20645 = element(t38337, 0.0); Value xb_20646 = element(t38337, 1.0); Value A4_20647 = element(t38337, 2.0); Value B13_20648 = element(t38337, 3.0);
{
if (((num(xb_20646) - num(xa_20645)) < 0.1)) {
continue;
}
double n3_20649 = Jmax(2.0, std::ceil(((num(xb_20646) - num(xa_20645)) / 3.0)));
if (equal(kind3_20632, TX(1078))) {
{
Value XS_20660 = Value(array());
{
Value X_20668 = xa_20645;
while (less(X_20668, xb_20646, 0)) {
{
(void)({ const Value t38338 = XS_20660; ({ const Value t38339[] = {X_20668}; invoke(t38338, NM(2), SITE(24485), t38339, uint32_t(1)); }); });
double st5_20669 = ((std::floor(((num(X_20668) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_20497, Value(0.6), 0) && less(Value(st5_20669), xb_20646, 0))) {
(void)({ const Value t38340 = XS_20660; ({ const Value t38341[] = {Value((st5_20669 - 0.05))}; invoke(t38340, NM(2), SITE(24486), t38341, uint32_t(1)); }); });
}
(void)(X_20668 = (less(q2_20497, Value(0.6), 0) ? Value(st5_20669) : add(X_20668, Value(1.86))));
}
}
(void)({ const Value t38342 = XS_20660; ({ const Value t38343[] = {xb_20646}; invoke(t38342, NM(2), SITE(24487), t38343, uint32_t(1)); }); });
}

(void)({ const Value t38344 = c2_18566->v; invoke(t38344, NM(159), SITE(24488), nullptr, uint32_t(0)); });
(void)({ const Value t38345 = XS_20660; ({ const Value t38346[] = {Value(function(w2213, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18566), 0), world_18568, q2_20497, A4_20647, B13_20648, Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(z_20514), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(m3_20515), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0)}, 2))}; invoke(t38345, NM(21), SITE(24489), t38346, uint32_t(1)); }); });
{ double i_20678 = (num(lengthOf(XS_20660, SITE(24490))) - 1.0);
for (; (i_20678 >= 0.0); (i_20678 = (i_20678 - 1.0))) {
{
const Value t38348 = listOf(f2211(element(XS_20660, i_20678), Value(0.0), PX_18602, z_20514, PY_18603, m3_20515, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596)); Value x_20679 = element(t38348, 0.0); Value y_20680 = element(t38348, 1.0);
(void)({ const Value t38349 = c2_18566->v; ({ const Value t38350[] = {x_20679, add(y_20680, Value(2.0))}; invoke(t38349, NM(165), SITE(24491), t38350, uint32_t(2)); }); });
}
} }
(void)({ const Value t38351 = c2_18566->v; invoke(t38351, NM(164), SITE(24492), nullptr, uint32_t(0)); });
(void)({ Value t38355 = c2_18566->v; ({ const Value t38354 = ({ const Value t38352[] = {({ const Value t38353[] = {rock3_18659->v, G.BLACK7_1702, Value(0.1)}; call(G.mixc2_1626, undefined, t38353, uint32_t(3)); })}; call(G.css2_1625, undefined, t38352, uint32_t(1)); }); set(t38355, NM(25), t38354, SITE(24493)); t38354; }); });
(void)({ const Value t38356 = c2_18566->v; invoke(t38356, NM(161), SITE(24494), nullptr, uint32_t(0)); });
(void)({ const Value t38357 = c2_18566->v; invoke(t38357, NM(159), SITE(24495), nullptr, uint32_t(0)); });
(void)({ const Value t38358 = XS_20660; ({ const Value t38359[] = {Value(function(w2214, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18566), 0), world_18568, q2_20497, A4_20647, B13_20648, Value(reinterpret_cast<uint64_t>(PX_18602), 0), Value(z_20514), Value(reinterpret_cast<uint64_t>(PY_18603), 0), Value(m3_20515), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0)}, 2))}; invoke(t38358, NM(21), SITE(24496), t38359, uint32_t(1)); }); });
(void)({ Value t38364 = c2_18566->v; ({ const Value t38363 = ({ const Value t38360[] = {(less(white2_18617->v, Value(0.3), 1) ? ({ const Value t38361[] = {get(L3_18623->v, NM(78), SITE(24497)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L3_18623->v, NM(263), SITE(24498))))))}; call(G.mixc2_1626, undefined, t38361, uint32_t(3)); }) : ({ const Value t38362[] = {rock3_18659->v, pale2_18660->v, Value((0.16 + (0.16 * num(get(L3_18623->v, NM(263), SITE(24499))))))}; call(G.mixc2_1626, undefined, t38362, uint32_t(3)); })), Value(0.9)}; call(G.css2_1625, undefined, t38360, uint32_t(2)); }); set(t38364, NM(158), t38363, SITE(24500)); t38363; }); });
(void)({ Value t38366 = c2_18566->v; ({ const double t38365 = Jmax(1.0, ((less(white2_18617->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_20515)); set(t38366, NM(162), Value(t38365), SITE(24501)); t38365; }); });
(void)({ const Value t38367 = c2_18566->v; invoke(t38367, NM(163), SITE(24502), nullptr, uint32_t(0)); });
(void)f2212(0.2, ({ const Value t38368[] = {rock3_18659->v, G.BLACK7_1702, Value(0.5)}; call(G.mixc2_1626, undefined, t38368, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_20515)), c2_18566, XS_20660, world_18568, q2_20497, A4_20647, B13_20648, PX_18602, z_20514, PY_18603, m3_20515, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
(void)f2212(0.44, ({ const Value t38369[] = {rock3_18659->v, G.BLACK7_1702, Value(0.45)}; call(G.mixc2_1626, undefined, t38369, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_20515)), c2_18566, XS_20660, world_18568, q2_20497, A4_20647, B13_20648, PX_18602, z_20514, PY_18603, m3_20515, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
if (less(q2_20497, Value(0.2), 1)) {
{
(void)({ Value t38371 = ({ const Value t38370[] = {rock3_18659->v, G.BLACK7_1702, Value(0.3)}; call(G.mixc2_1626, undefined, t38370, uint32_t(3)); }); f2212(0.1, t38371, (0.5 * num(q2_20497)), (0.06 * m3_20515), c2_18566, XS_20660, world_18568, q2_20497, A4_20647, B13_20648, PX_18602, z_20514, PY_18603, m3_20515, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596); });
(void)({ Value t38373 = ({ const Value t38372[] = {rock3_18659->v, pale2_18660->v, Value(0.2)}; call(G.mixc2_1626, undefined, t38372, uint32_t(3)); }); f2212(0.32, t38373, (0.4 * num(q2_20497)), (0.08 * m3_20515), c2_18566, XS_20660, world_18568, q2_20497, A4_20647, B13_20648, PX_18602, z_20514, PY_18603, m3_20515, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596); });
(void)({ Value t38375 = ({ const Value t38374[] = {rock3_18659->v, G.BLACK7_1702, Value(0.24)}; call(G.mixc2_1626, undefined, t38374, uint32_t(3)); }); f2212(0.55, t38375, (0.5 * num(q2_20497)), (0.05 * m3_20515), c2_18566, XS_20660, world_18568, q2_20497, A4_20647, B13_20648, PX_18602, z_20514, PY_18603, m3_20515, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596); });
}
}
if (less(q2_20497, Value(0.8), 0)) {
{
(void)({ const Value t38376 = c2_18566->v; invoke(t38376, NM(159), SITE(24503), nullptr, uint32_t(0)); });
{ double i_20683 = std::floor((num(xa_20645) / 0.62));
for (; ({ double t38378 = i_20683; (t38378 < (num(xb_20646) / 0.62)); }); (i_20683 = (i_20683 + 1.0))) {
{ double e_20684 = 0.0;
for (; (e_20684 < 3.0); (e_20684 = (e_20684 + 1.0))) {
{
double X_20685 = (({ double t38382 = ({ double t38380 = i_20683; (t38380 + (0.5 * double(i32(e_20684) & i32(1.0)))); }); (t38382 + (0.3 * num(({ const Value t38381[] = {get(world_18568, NM(106), SITE(24504)), Value((744.0 + e_20684)), Value(i_20683)}; call(G.hash_224, undefined, t38381, uint32_t(3)); })))); }) * 0.62); Value u_20686 = ({ Value t38383 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t38383, e_20684); }); double t_20687 = f2210(Value(X_20685), world_18568, q2_20497, A4_20647, B13_20648);
if ((less(Value(X_20685), xa_20645, 0) || less(Value(t_20687), add(u_20686, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t38384 = c2_18566->v; ({ Arr* t38385 = array(1); spread(t38385, f2211(Value(X_20685), u_20686, PX_18602, z_20514, PY_18603, m3_20515, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596)); const Value t38385r = invoke(t38384, NM(166), SITE(24505), t38385->a, uint32_t(t38385->n)); keep(t38385); t38385r; }); });
(void)({ const Value t38386 = c2_18566->v; ({ Arr* t38387 = array(1); spread(t38387, f2211(Value((X_20685 + 0.05)), Value(Jmin(t_20687, num(add(u_20686, Value(((e_20684 == 1.0) ? 0.24 : 0.2)))))), PX_18602, z_20514, PY_18603, m3_20515, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596)); const Value t38387r = invoke(t38386, NM(165), SITE(24506), t38387->a, uint32_t(t38387->n)); keep(t38387); t38387r; }); });
}
} }
} }
(void)({ Value t38391 = c2_18566->v; ({ const Value t38390 = ({ const Value t38388[] = {({ const Value t38389[] = {rock3_18659->v, G.BLACK7_1702, Value(0.6)}; call(G.mixc2_1626, undefined, t38389, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_20497))))}; call(G.css2_1625, undefined, t38388, uint32_t(2)); }); set(t38391, NM(158), t38390, SITE(24507)); t38390; }); });
(void)({ const double t38392 = 1.0; set(c2_18566->v, NM(162), Value(t38392), SITE(24508)); t38392; });
(void)({ const Value t38393 = c2_18566->v; invoke(t38393, NM(163), SITE(24509), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38394 = c2_18566->v; invoke(t38394, NM(159), SITE(24510), nullptr, uint32_t(0)); });
for (Walk t38395(listed({listed({A4_20647, Value(1.0)}), listed({B13_20648, Value((-1.0))})})); t38395.next();) { const Value t38396 = listOf(t38395.now()); Value E2_20688 = element(t38396, 0.0); Value d_20689 = element(t38396, 1.0);
{ double e_20690 = 0.0;
for (; (e_20690 < 7.0); (e_20690 = (e_20690 + 1.0))) {
{
Value X_20691 = add(E2_20688, Value((num(d_20689) * ((9.0 * num(({ const Value t38398[] = {get(world_18568, NM(106), SITE(24511)), Value(747.0), Value(e_20690)}; call(G.hash_224, undefined, t38398, uint32_t(3)); }))) - 2.2)))); double u_20692 = (0.1 + (0.16 * num(({ const Value t38399[] = {get(world_18568, NM(106), SITE(24512)), Value(748.0), Value(e_20690)}; call(G.hash_224, undefined, t38399, uint32_t(3)); })))); double w2_20693 = ((u_20692 * 1.5) + (num(smear_18666->v) * 0.25));
if ((less(X_20691, Value((num(xa_20645) - 3.0)), 0) || less(X_20691, add(xb_20646, Value(3.0)), 1))) {
continue;
}
const Value t38400 = listOf(f2211(X_20691, Value(0.0), PX_18602, z_20514, PY_18603, m3_20515, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596)); Value x_20694 = element(t38400, 0.0); Value y_20695 = element(t38400, 1.0);
(void)({ const Value t38401 = c2_18566->v; ({ const Value t38402[] = {Value((num(x_20694) - (w2_20693 * m3_20515))), add(y_20695, Value(2.0))}; invoke(t38401, NM(166), SITE(24513), t38402, uint32_t(2)); }); });
(void)({ const Value t38403 = c2_18566->v; ({ const Value t38404[] = {Value((num(x_20694) - (u_20692 * m3_20515))), Value((num(y_20695) - ((u_20692 * m3_20515) * 0.8)))}; invoke(t38403, NM(165), SITE(24514), t38404, uint32_t(2)); }); });
(void)({ const Value t38405 = c2_18566->v; ({ const Value t38406[] = {add(x_20694, Value(((u_20692 * 0.5) * m3_20515))), Value((num(y_20695) - (u_20692 * m3_20515)))}; invoke(t38405, NM(165), SITE(24515), t38406, uint32_t(2)); }); });
(void)({ const Value t38407 = c2_18566->v; ({ const Value t38408[] = {add(x_20694, Value((w2_20693 * m3_20515))), add(y_20695, Value(2.0))}; invoke(t38407, NM(165), SITE(24516), t38408, uint32_t(2)); }); });
}
} }
}
(void)({ Value t38412 = c2_18566->v; ({ const Value t38411 = ({ const Value t38409[] = {({ const Value t38410[] = {rock3_18659->v, G.BLACK7_1702, Value(0.04)}; call(G.mixc2_1626, undefined, t38410, uint32_t(3)); })}; call(G.css2_1625, undefined, t38409, uint32_t(1)); }); set(t38412, NM(25), t38411, SITE(24517)); t38411; }); });
(void)({ const Value t38413 = c2_18566->v; invoke(t38413, NM(161), SITE(24518), nullptr, uint32_t(0)); });
}
} else {
{
Value wood4_20696 = ({ const Value t38414 = L3_18623->v; ({ const Value t38415[] = {(equal(kind3_20632, TX(1401)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t38414, NM(267), SITE(24519), t38415, uint32_t(1)); }); }); double gap3_20697 = (equal(kind3_20632, TX(1401)) ? 3.2 : 2.4); double W8_20698 = ((equal(kind3_20632, TX(1401)) ? 0.08 : 0.12) * m3_20515); double sm_20699 = ((num(smear_18666->v) * m3_20515) * 0.12);
if (equal(kind3_20632, TX(1401))) {
for (Walk t38416(listed({Value(0.35), Value(0.62), Value(0.88)})); t38416.next();) { Value u_20700 = t38416.now();
(void)f2208(u_20700, Jmax(0.8, (0.028 * m3_20515)), ({ const Value t38417 = L3_18623->v; ({ const Value t38418[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t38417, NM(267), SITE(24520), t38418, uint32_t(1)); }); }), 0.7, c2_18566, n3_20649, xa_20645, xb_20646, PX_18602, z_20514, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596);
}
} else {
for (Walk t38419(listed({Value(0.42), Value(0.8)})); t38419.next();) { Value u_20701 = t38419.now();
(void)f2208(u_20701, (0.11 * m3_20515), wood4_20696, 0.95, c2_18566, n3_20649, xa_20645, xb_20646, PX_18602, z_20514, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, world_18568, yh_18599, H0_18596);
}
}
(void)({ const Value t38420 = c2_18566->v; invoke(t38420, NM(159), SITE(24521), nullptr, uint32_t(0)); });
{ double X_20702 = (std::ceil(((num(xa_20645) / gap3_20697) - 0.001)) * gap3_20697);
for (; ({ double t38422 = X_20702; less(Value(t38422), add(xb_20646, Value(0.01)), 0); }); (void)(X_20702 = (X_20702 + gap3_20697))) {
{
Value x_20703 = f2216(Value(X_20702), Value(z_20514), carX_18597, s2_18589, f3_18587, dz_18579); double y_20704 = f2217(Value(f2207(Value(X_20702), world_18568)), Value(z_20514), yh_18599, H0_18596, f3_18587, dz_18579);
(void)({ const Value t38423 = c2_18566->v; ({ const Value t38424[] = {Value(((num(x_20703) - (W8_20698 / 2.0)) - (sm_20699 / 2.0))), Value((y_20704 - (0.98 * m3_20515))), Value((W8_20698 + sm_20699)), Value(((0.98 * m3_20515) + 2.0))}; invoke(t38423, NM(214), SITE(24522), t38424, uint32_t(4)); }); });
}
} }
(void)({ Value t38427 = c2_18566->v; ({ const Value t38426 = ({ const Value t38425[] = {wood4_20696, Value(Jmax(0.7, (W8_20698 / (W8_20698 + (sm_20699 * 0.8)))))}; call(G.css2_1625, undefined, t38425, uint32_t(2)); }); set(t38427, NM(25), t38426, SITE(24523)); t38426; }); });
(void)({ const Value t38428 = c2_18566->v; invoke(t38428, NM(161), SITE(24524), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// low_ 62411
Value f2409(double b_21664, Value feet3_21658, Value Rw_21657, Value K_21639, Value n3_21640, Value z_21641) { 
Value v_21665 = ({ const Value t40127 = feet3_21658; ({ const Value t40128[] = {Value(b_21664)}; invoke(t40127, NM(176), SITE(25694), t40128, uint32_t(1)); }); });
if (({ Value t40129 = v_21665; equal(t40129, ({ 0.0; undefined; })); })) {
{
(void)(v_21665 = Value(1000000000.0));
{ double e_21666 = (-40.0);
for (; (e_21666 <= 40.0); (void)(e_21666 = (e_21666 + 5.0))) {
(void)(v_21665 = Value(({ Value t40134 = v_21665; Jmin(num(t40134), num(({ Value t40133 = get(Rw_21657, NM(182), SITE(25695)); element(t40133, ({ const Value t40131 = get(K_21639, NM(78), SITE(25696)); ({ const Value t40132[] = {n3_21640, get(K_21639, NM(181), SITE(25697)), Value(((b_21664 * 32.0) + e_21666))}; invoke(t40131, NM(1378), SITE(25698), t40132, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t40135 = feet3_21658; ({ const Value t40136[] = {Value(b_21664), (v_21665 = Value(({ Value t40140 = add(get(K_21639, NM(609), SITE(25699)), Value(3.0)); Jmax(num(t40140), ({ Value t40139 = get(K_21639, NM(294), SITE(25700)); Jmin(num(t40139), num(({ const Value t40137 = K_21639; ({ const Value t40138[] = {v_21665, z_21641}; invoke(t40137, NM(297), SITE(25701), t40138, uint32_t(2)); }); }))); })); })))}; invoke(t40135, NM(179), SITE(25702), t40136, uint32_t(2)); }); });
}
}
return v_21665;
}
// function 62517
Value w2418(const Call& c) { (void)c;     Value q2_21737 = c[0]; 
return Value((truthy(get(q2_21737, NM(1065), SITE(25785))) ? 1.0 : 0.0));
}
// function 62584
Value w2427(const Call& c) { (void)c;     Value i_21804 = c[0]; 
return Value((!equal(get(i_21804, NM(56), SITE(25825)), TX(172)) || less(get(i_21804, NM(108), SITE(25826)), Value(90.0), 0)));
}
// function 72709
Value w2694(const Call& c) { (void)c;   const Value K_23622 = c.fn->held_()[0]; const Value X_23628 = c.fn->held_()[1]; const Value i_23626 = c.fn->held_()[2];   
{ double j_23675 = 0.0;
for (; (j_23675 < 4.0); (j_23675 = (j_23675 + 1.0))) {
(void)({ const Value t44330 = K_23622; ({ const Value t44331[] = {({ Value t44332 = add(X_23628, Value(2.0)); add(t44332, Value((j_23675 * 1.5))); }), Value(59.4), ({ Obj* t44333 = object(4); copyInto(t44333, ({ const Value t44334 = K_23622; ({ const Value t44335[] = {Value(double(i32(num(add(i_23626, Value(j_23675)))) & i32(1023.0)))}; invoke(t44334, NM(353), SITE(28261), t44335, uint32_t(1)); }); })); t44333->put(NM(113), (truthy(double(i32(j_23675) & i32(1.0))) ? TX(866) : TX(61))); t44333->put(NM(538), TX(928)); t44333->put(NM(114), Value((truthy(double(i32(j_23675) & i32(1.0))) ? (-1.0) : 1.0))); Value{t44333}; })}; invoke(t44330, NM(125), SITE(28262), t44331, uint32_t(3)); }); });
} }
return undefined;
}
// function 83468
Value w2935(const Call& c) { (void)c;   const double a2_25829 = num(c.fn->held_()[0]); const double w_25830 = num(c.fn->held_()[1]);  Value __25865 = c[0]; Value e_25866 = c[1]; 
return listed({listed({Value((a2_25829 + ((num(e_25866) * w_25830) / 4.0))), Value(0.5)}), listed({Value((a2_25829 + ((num(e_25866) * w_25830) / 4.0))), Value(3.1)})});
}
// function 89482
Value w3101(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27115 = c.fn->held_()[0]; const double X_27191 = num(c.fn->held_()[1]); const double z_27193 = num(c.fn->held_()[2]); const double sd_27194 = num(c.fn->held_()[3]); const Value seen2_27113 = c.fn->held_()[4]; const Value K_27103 = c.fn->held_()[5]; const Value Q2_27104 = c.fn->held_()[6];   
return f3086(TX(2110), Value(X_27191), Value(z_27193), Value(3.0), Value(3.0), Value(Jmod(sd_27194, 3.0)), G.KIOSK_2761, seen2_27113, K_27103, Q2_27104);
}
// rails 89582
Value f3125(Value K_27270, Value Q2_27271, double z_27272, Value U2_27273) { 
if (truthy(get(K_27270, NM(1592), SITE(32866)))) {
{
(void)({ const Value t52227 = K_27270; ({ const Value t52228[] = {TX(1993), made(SHAPE(474), {Value(z_27272)})}; invoke(t52227, NM(1592), SITE(32867), t52228, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_27272), Value(function(w3126, "", 0, {K_27270, Value(z_27272), Q2_27271, U2_27273}, 2))})});
}
// one8 90489
double f3213(double e_27909, double n3_27910, Value Q2_27897) { Globals& G = *now_; 
return double(i32((num(({ const Value t53887[] = {get(Q2_27897, NM(106), SITE(33866)), Value(7801.0), Value(e_27909)}; call(G.hash_224, undefined, t53887, uint32_t(3)); })) * n3_27910)) | i32(0.0));
}
// function 91498
Value w3278(const Call& c) { (void)c;   const Value K_28422 = c.fn->held_()[0]; const Value q2_28426 = c.fn->held_()[1]; const Value S37_28427 = c.fn->held_()[2]; Box* k_28428 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3287(K_28422, q2_28426, S37_28427, num(k_28428->v));
}
// lockhouse 92524
Value f3311(Value K_28620, Value B12_28621, Value look7_28622, Value P14_28623, Value warm15_28624, Value i_28625, Value WC2_28626) { Globals& G = *now_; 
const Value t55348 = K_28620; needObject(t55348); Value c2_28627 = get(t55348, NM(128), SITE(34755)); Value L3_28628 = get(t55348, NM(171), SITE(34756)); const Value t55349 = WC2_28626; needObject(t55349); Value a2_28629 = get(t55349, NM(95), SITE(34757)); Value b_28630 = get(t55349, NM(96), SITE(34758)); Value m3_28631 = get(B12_28621, NM(235), SITE(34759)); Value n3_28632 = get(L3_28628, NM(203), SITE(34760)); Value state4_28633 = ({ const Value t55350[] = {K_28620, i_28625}; call(G.doors_2879, undefined, t55350, uint32_t(2)); }); double H6_28634 = 2.75;
for (Walk t55351(listed({add(a2_28629, Value(0.5)), Value((num(b_28630) - 0.5))})); t55351.next();) { Value x_28636 = t55351.now();
(void)({ const Value t55352 = B12_28621; ({ const Value t55353[] = {Value((num(x_28636) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t55354[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P14_28623, undefined, t55354, uint32_t(1)); })}; invoke(t55352, NM(214), SITE(34761), t55353, uint32_t(5)); }); });
}
(void)({ const Value t55355 = B12_28621; ({ const Value t55356[] = {listed({listed({add(a2_28629, Value(0.2)), Value(0.24)}), listed({a2_28629, Value(0.6)}), listed({a2_28629, Value(2.2)}), listed({add(a2_28629, Value(0.3)), Value((H6_28634 - 0.1))}), listed({Value((num(b_28630) - 0.3)), Value((H6_28634 - 0.1))}), listed({b_28630, Value(2.2)}), listed({b_28630, Value(0.6)}), listed({Value((num(b_28630) - 0.2)), Value(0.24)})}), ({ const Value t55357[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_28623, undefined, t55357, uint32_t(1)); })}; invoke(t55355, NM(278), SITE(34762), t55356, uint32_t(2)); }); });
(void)({ const Value t55358 = B12_28621; ({ const Value t55359[] = {a2_28629, Value(0.24), Value((num(b_28630) - num(a2_28629))), Value(0.4), ({ const Value t55360[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P14_28623, undefined, t55360, uint32_t(1)); }), Value(false)}; invoke(t55358, NM(214), SITE(34763), t55359, uint32_t(6)); }); });
(void)({ const Value t55361 = B12_28621; ({ const Value t55362[] = {add(a2_28629, Value(0.02)), Value(1.98), Value(((num(b_28630) - num(a2_28629)) - 0.04)), Value(0.13), ({ const Value t55363[] = {get(look7_28622, NM(565), SITE(34764))}; call(P14_28623, undefined, t55363, uint32_t(1)); }), Value(false)}; invoke(t55361, NM(214), SITE(34765), t55362, uint32_t(6)); }); });
(void)({ const Value t55364 = B12_28621; ({ const Value t55365[] = {({ const Value t55366 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t55367[] = {Value(function(w3312, "", 1, {a2_28629, b_28630, Value(H6_28634)}, 2))}; invoke(t55366, NM(16), SITE(34766), t55367, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t55364, NM(246), SITE(34767), t55365, uint32_t(3)); }); });
double N8_28635 = 11.0;
(void)({ const Value t55368[] = {B12_28621, P14_28623, ({ const Value t55369 = global(NM(154), SITE(34768)); ({ const Value t55370[] = {made(SHAPE(11), {Value(N8_28635)}), Value(function(w3313, "", 2, {Value(N8_28635), a2_28629, b_28630, Value(H6_28634)}, 2))}; invoke(t55369, NM(100), SITE(34769), t55370, uint32_t(2)); }); }), Value(0.62), ({ const Value t55371 = get(i_28625, NM(106), SITE(34770)); truthy(t55371) ? t55371 : Value(1.0); })}; call(G.sacks_2878, undefined, t55368, uint32_t(5)); });
for (Walk t55372(listed({listed({Value((num(get(WC2_28626, NM(859), SITE(34771))) - 0.5)), Value(0.0)}), listed({add(get(WC2_28626, NM(859), SITE(34772)), Value(1.6)), Value(1.0)})})); t55372.next();) { const Value t55373 = listOf(t55372.now()); Value x_28641 = element(t55373, 0.0); Value who4_28642 = element(t55373, 1.0);
{
const Value t55375 = listOf(({ const Value t55374[] = {add(x_28641, Value(0.5))}; call(state4_28633, undefined, t55374, uint32_t(1)); })); Value open11_28643 = element(t55375, 0.0); Value busy3_28644 = element(t55375, 1.0); double r_28645 = 0.16;
(void)({ const Value t55376 = B12_28621; ({ const Value t55377[] = {f3314(0.1, 0.02, 2.24, x_28641, r_28645), ({ const Value t55378[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P14_28623, undefined, t55378, uint32_t(1)); })}; invoke(t55376, NM(278), SITE(34773), t55377, uint32_t(2)); }); });
(void)({ const Value t55379 = B12_28621; ({ const Value t55380[] = {f3314(0.0, 0.06, 2.14, x_28641, r_28645), (less(open11_28643, Value(0.02), 1) ? ({ const Value t55381 = K_28620; ({ const Value t55382[] = {({ const Value t55383[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P14_28623, undefined, t55383, uint32_t(1)); }), G.WARM20_2873, Value(0.5)}; invoke(t55381, NM(234), SITE(34774), t55382, uint32_t(3)); }); }) : ({ const Value t55384[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P14_28623, undefined, t55384, uint32_t(1)); }))}; invoke(t55379, NM(278), SITE(34775), t55380, uint32_t(2)); }); });
if (less(open11_28643, Value(0.02), 1)) {
{
(void)({ const Value t55385 = B12_28621; ({ const Value t55386[] = {listed({listed({listed({add(x_28641, Value(0.16)), Value(0.5)}), listed({add(x_28641, Value(0.16)), Value(1.7)})}), listed({listed({add(x_28641, Value(0.84)), Value(0.5)}), listed({add(x_28641, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t55385, NM(246), SITE(34776), t55386, uint32_t(3)); }); });
(void)({ const Value t55387 = B12_28621; ({ const Value t55388[] = {add(x_28641, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t55389[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P14_28623, undefined, t55389, uint32_t(1)); }), Value(false)}; invoke(t55387, NM(214), SITE(34777), t55388, uint32_t(6)); }); });
}
}
double w_28647 = (1.0 - num(open11_28643));
if ((w_28647 > 0.03)) {
{
(void)({ const Value t55390 = B12_28621; ({ const Value t55391[] = {listed({listed({add(x_28641, open11_28643), Value(0.06)}), listed({add(x_28641, open11_28643), Value((2.14 - (less(open11_28643, Value(0.1), 0) ? r_28645 : 0.0)))}), listed({add(add(x_28641, open11_28643), Value(Jmin(r_28645, (w_28647 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_28641, Value(1.0))) - Jmin(r_28645, (w_28647 * 0.4)))), Value(2.14)}), listed({add(x_28641, Value(1.0)), Value((2.14 - r_28645))}), listed({add(x_28641, Value(1.0)), Value(0.06)})}), ({ const Value t55392[] = {(truthy(who4_28642) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P14_28623, undefined, t55392, uint32_t(1)); })}; invoke(t55390, NM(278), SITE(34778), t55391, uint32_t(2)); }); });
if ((w_28647 > 0.6)) {
{
Value X2_28654 = add(add(x_28641, open11_28643), Value((w_28647 / 2.0)));
(void)({ const Value t55393 = B12_28621; ({ const Value t55394[] = {X2_28654, Value(1.56), Value(0.15), ({ const Value t55395 = K_28620; ({ const Value t55396[] = {({ const Value t55397 = K_28620; ({ const Value t55398[] = {({ const Value t55399[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P14_28623, undefined, t55399, uint32_t(1)); }), G.WARM20_2873, Value((0.35 + (0.6 * num(n3_28632))))}; invoke(t55397, NM(234), SITE(34779), t55398, uint32_t(3)); }); })}; invoke(t55395, NM(233), SITE(34780), t55396, uint32_t(1)); }); })}; invoke(t55393, NM(231), SITE(34781), t55394, uint32_t(4)); }); });
(void)({ const Value t55400 = B12_28621; ({ const Value t55401[] = {X2_28654, Value(0.98), Value(0.075), ({ const Value t55402 = K_28620; ({ const Value t55403[] = {G.WHITE21_2875, Value(0.9)}; invoke(t55402, NM(233), SITE(34782), t55403, uint32_t(2)); }); })}; invoke(t55400, NM(231), SITE(34783), t55401, uint32_t(4)); }); });
(void)({ const Value t55404 = B12_28621; ({ const Value t55405[] = {(truthy(who4_28642) ? listed({listed({X2_28654, Value(0.9)}), listed({Value((num(X2_28654) - 0.15)), Value(0.52)}), listed({add(X2_28654, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_28654) - 0.12)), Value(0.88)}), listed({add(X2_28654, Value(0.12)), Value(0.88)}), listed({add(X2_28654, Value(0.07)), Value(0.52)}), listed({Value((num(X2_28654) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t55404, NM(278), SITE(34784), t55405, uint32_t(3)); }); });
}
}
}
}
Value X_28648 = ({ const Value t55406 = B12_28621; ({ const Value t55407[] = {add(x_28641, Value(0.5))}; invoke(t55406, NM(83), SITE(34785), t55407, uint32_t(1)); }); }); Value Y_28649 = ({ const Value t55408 = B12_28621; ({ const Value t55409[] = {Value(2.34), x_28641}; invoke(t55408, NM(241), SITE(34786), t55409, uint32_t(2)); }); }); Value q2_28650 = (truthy(busy3_28644) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t55412 = ({ const Value t55410 = K_28620; ({ const Value t55411[] = {q2_28650}; invoke(t55410, NM(233), SITE(34787), t55411, uint32_t(1)); }); }); set(c2_28627, NM(25), t55412, SITE(34788)); t55412; });
(void)({ const Value t55413 = c2_28627; ({ const Value t55414[] = {Value((num(X_28648) - (0.16 * num(m3_28631)))), Value((num(Y_28649) - (0.04 * num(m3_28631)))), Value((0.32 * num(m3_28631))), Value(Jmax(1.6, (0.07 * num(m3_28631))))}; invoke(t55413, NM(44), SITE(34789), t55414, uint32_t(4)); }); });
if (less(n3_28632, Value(0.02), 1)) {
(void)({ const Value t55415[] = {K_28620, X_28648, Y_28649, Value((0.8 * num(m3_28631))), q2_28650, Value((0.32 * num(n3_28632)))}; call(G.glowAt_2877, undefined, t55415, uint32_t(6)); });
}
}
}
for (Walk t55416(listed({add(a2_28629, Value(0.34)), Value((num(b_28630) - 0.98))})); t55416.next();) { Value x_28655 = t55416.now();
{
(void)({ const Value t55417 = B12_28621; ({ const Value t55418[] = {x_28655, Value(1.14), Value(0.62), Value(0.62), ({ const Value t55419 = K_28620; ({ const Value t55420[] = {({ const Value t55421 = K_28620; ({ const Value t55422[] = {({ const Value t55423[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P14_28623, undefined, t55423, uint32_t(1)); }), G.WARM20_2873, Value((0.16 + (0.7 * num(n3_28632))))}; invoke(t55421, NM(234), SITE(34790), t55422, uint32_t(3)); }); })}; invoke(t55419, NM(233), SITE(34791), t55420, uint32_t(1)); }); })}; invoke(t55417, NM(214), SITE(34792), t55418, uint32_t(5)); }); });
(void)({ const Value t55424 = B12_28621; ({ const Value t55425[] = {listed({listed({listed({add(x_28655, Value(0.31)), Value(1.14)}), listed({add(x_28655, Value(0.31)), Value(1.76)})})})}; invoke(t55424, NM(246), SITE(34793), t55425, uint32_t(1)); }); });
if (less(n3_28632, Value(0.02), 1)) {
(void)({ const Value t55426[] = {K_28620, ({ const Value t55427 = B12_28621; ({ const Value t55428[] = {add(x_28655, Value(0.31))}; invoke(t55427, NM(83), SITE(34794), t55428, uint32_t(1)); }); }), ({ const Value t55429 = B12_28621; ({ const Value t55430[] = {Value(1.45), x_28655}; invoke(t55429, NM(241), SITE(34795), t55430, uint32_t(2)); }); }), Value((1.5 * num(m3_28631))), G.WARM20_2873, Value((0.2 * num(n3_28632)))}; call(G.glowAt_2877, undefined, t55426, uint32_t(6)); });
}
}
}
(void)({ const Value t55431 = B12_28621; ({ const Value t55432[] = {Value((num(add(a2_28629, Value(((num(b_28630) - num(a2_28629)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t55433 = K_28620; ({ const Value t55434[] = {({ const Value t55435[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P14_28623, undefined, t55435, uint32_t(1)); })}; invoke(t55433, NM(233), SITE(34796), t55434, uint32_t(1)); }); })}; invoke(t55431, NM(214), SITE(34797), t55432, uint32_t(5)); }); });
(void)({ const Value t55436 = B12_28621; ({ const Value t55437[] = {TX(2198), add(a2_28629, Value(((num(b_28630) - num(a2_28629)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t55438 = K_28620; ({ const Value t55439[] = {({ const Value t55440 = K_28620; ({ const Value t55441[] = {({ const Value t55442[] = {G.WHITE21_2875}; call(P14_28623, undefined, t55442, uint32_t(1)); }), G.COOL4_2874, Value(0.6)}; invoke(t55440, NM(234), SITE(34798), t55441, uint32_t(3)); }); }), Value(0.95)}; invoke(t55438, NM(233), SITE(34799), t55439, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t55436, NM(37), SITE(34800), t55437, uint32_t(7)); }); });
for (Walk t55443(listed({listed({add(b_28630, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_28630, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t55443.next();) { const Value t55444 = listOf(t55443.now()); Value x_28656 = element(t55444, 0.0); Value q2_28657 = element(t55444, 1.0);
(void)({ const Value t55445 = B12_28621; ({ const Value t55446[] = {listed({listed({Value((num(x_28656) - 0.11)), Value(0.0)}), listed({Value((num(x_28656) - 0.11)), Value(1.05)}), listed({Value((num(x_28656) - 0.05)), Value(1.18)}), listed({add(x_28656, Value(0.05)), Value(1.18)}), listed({add(x_28656, Value(0.11)), Value(1.05)}), listed({add(x_28656, Value(0.11)), Value(0.0)})}), ({ const Value t55447[] = {q2_28657}; call(P14_28623, undefined, t55447, uint32_t(1)); })}; invoke(t55445, NM(278), SITE(34801), t55446, uint32_t(2)); }); });
}
(void)({ const Value t55448 = B12_28621; ({ const Value t55449[] = {add(b_28630, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t55450[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P14_28623, undefined, t55450, uint32_t(1)); })}; invoke(t55448, NM(214), SITE(34802), t55449, uint32_t(5)); }); });
(void)({ const Value t55451 = B12_28621; ({ const Value t55452[] = {listed({listed({listed({add(b_28630, Value(0.87)), Value(1.0)}), listed({add(b_28630, Value(1.16)), Value(0.8)}), listed({add(b_28630, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_28631)))), Value(1.0), ({ const Value t55453[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P14_28623, undefined, t55453, uint32_t(1)); })}; invoke(t55451, NM(246), SITE(34803), t55452, uint32_t(4)); }); });
(void)({ const Value t55454 = B12_28621; ({ const Value t55455[] = {TX(2199), add(b_28630, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t55456 = K_28620; ({ const Value t55457[] = {({ const Value t55458[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P14_28623, undefined, t55458, uint32_t(1)); })}; invoke(t55456, NM(233), SITE(34804), t55457, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t55454, NM(37), SITE(34805), t55455, uint32_t(7)); }); });
if (less(n3_28632, Value(0.01), 1)) {
(void)({ const Value t55459[] = {K_28620, ({ const Value t55460 = B12_28621; ({ const Value t55461[] = {add(get(WC2_28626, NM(859), SITE(34806)), Value(0.8))}; invoke(t55460, NM(83), SITE(34807), t55461, uint32_t(1)); }); }), ({ const Value t55462 = B12_28621; ({ const Value t55463[] = {Value(2.3), get(WC2_28626, NM(859), SITE(34808))}; invoke(t55462, NM(241), SITE(34809), t55463, uint32_t(2)); }); }), Value((3.4 * num(m3_28631))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_28632)))}; call(G.glowAt_2877, undefined, t55459, uint32_t(6)); });
}
return undefined;
}
Value w3311(const Call& c) { (void)c;  return Value(f3311(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 92888
Value w3342(const Call& c) { (void)c;   const Value X_28887 = c.fn->held_()[0];  Value b_28903 = c[0]; 
return Value(((equal(get(b_28903, NM(56), SITE(35147)), TX(56)) && less(X_28887, Value((num(get(b_28903, NM(77), SITE(35148))) - 3.0)), 1)) && less(X_28887, add(get(b_28903, NM(75), SITE(35149)), Value(3.0)), 0)));
}
// much 92890
Value w3343(const Call& c) { Globals& G = *now_; (void)c;   const double v_28886 = num(c.fn->held_()[0]); const Value K_28881 = c.fn->held_()[1];  Value q2_28904 = c[0]; 
return Value(({ Value t55959 = ({ const Value t55957[] = {Value((v_28886 / 26.0))}; call(G.clamp4_220, undefined, t55957, uint32_t(1)); }); (num(t55959) * (0.3 + (0.7 * num(({ const Value t55958[] = {get(get(K_28881, NM(119), SITE(35150)), NM(106), SITE(35151)), Value(3600.0), Value((num(q2_28904) / 90.0))}; call(G.noise_225, undefined, t55958, uint32_t(3)); }))))); }));
}
// oldshop_ 95387
Value f3474(Value K_29883, Value P14_29884, Value a2_29885, Value w_29886, Value s2_29887, Value X_29888) { Globals& G = *now_; 
const Value t58130 = K_29883; needObject(t58130); Value L3_29889 = get(t58130, NM(171), SITE(36354)); Value f3_29890 = ({ const Value t58131[] = {K_29883}; call(G.near6_2235, undefined, t58131, uint32_t(1)); }); bool two7_29892 = less(f3475(1.0, s2_29887), Value(0.75), 0); double y_29893 = (two7_29892 ? 5.6 : 3.1); Value wood4_29894 = ({ const Value t58132[] = {({ Value t58133 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t58133, double(i32((num(f3475(2.0, s2_29887)) * 3.0)) | i32(0.0))); })}; call(f3_29890, undefined, t58132, uint32_t(1)); }); Value tile_29895 = ({ const Value t58134[] = {({ Value t58135 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t58135, double(i32((num(f3475(3.0, s2_29887)) * 3.0)) | i32(0.0))); })}; call(f3_29890, undefined, t58134, uint32_t(1)); });
(void)({ const Value t58136 = P14_29884; ({ const Value t58137[] = {add(a2_29885, Value(0.2)), Value(0.0), Value((num(w_29886) - 0.4)), Value(y_29893), ({ const Value t58138[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_29890, undefined, t58138, uint32_t(1)); })}; invoke(t58136, NM(82), SITE(36355), t58137, uint32_t(5)); }); });
(void)({ const Value t58139 = P14_29884; ({ const Value t58140[] = {add(a2_29885, Value(0.2)), Value(0.0), Value((num(w_29886) - 0.4)), Value(0.5), wood4_29894}; invoke(t58139, NM(82), SITE(36356), t58140, uint32_t(5)); }); });
(void)({ Value t58141 = add(a2_29885, Value(0.3)); double t58142 = (num(w_29886) - 0.6); f3444(K_29883, P14_29884, t58141, t58142, 2.9, s2_29887, X_29888, made(SHAPE(149), {Value((num(f3475(4.0, s2_29887)) * 0.8))})); });
if (two7_29892) {
{
(void)({ const Value t58143 = P14_29884; ({ const Value t58144[] = {listed({listed({Value((num(a2_29885) - 0.2)), Value(2.95)}), listed({add(a2_29885, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_29885, w_29886)) - 0.3)), Value(3.6)}), listed({add(add(a2_29885, w_29886), Value(0.2)), Value(2.95)})}), tile_29895}; invoke(t58143, NM(245), SITE(36357), t58144, uint32_t(2)); }); });
(void)({ const Value t58145 = P14_29884; ({ const Value t58146[] = {add(a2_29885, Value(0.8)), Value(4.0), Value((num(w_29886) - 1.6)), Value(1.2), ({ const Value t58147 = K_29883; ({ const Value t58148[] = {({ const Value t58149 = K_29883; ({ const Value t58150[] = {({ const Value t58151 = L3_29889; ({ const Value t58152[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t58151, NM(267), SITE(36358), t58152, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t58153[] = {K_29883, f3475(5.0, s2_29887), Value(0.3)}; call(G.windows2_2963, undefined, t58153, uint32_t(3)); }))))}; invoke(t58149, NM(234), SITE(36359), t58150, uint32_t(3)); }); })}; invoke(t58147, NM(233), SITE(36360), t58148, uint32_t(1)); }); })}; invoke(t58145, NM(82), SITE(36361), t58146, uint32_t(5)); }); });
(void)({ const Value t58154 = P14_29884; ({ const Value t58155[] = {({ Arr* t58156 = array(1); spread(t58156, ({ const Value t58157 = global(NM(154), SITE(36362)); ({ const Value t58158[] = {made(SHAPE(11), {Value(Jmax(4.0, double(i32((num(w_29886) * 1.6)) | i32(0.0))))}), Value(function(w3476, "", 3, {a2_29885, w_29886}, 2))}; invoke(t58157, NM(100), SITE(36363), t58158, uint32_t(2)); }); })); Value{t58156}; }), wood4_29894, Value(1.0)}; invoke(t58154, NM(246), SITE(36364), t58155, uint32_t(3)); }); });
}
}
(void)({ const Value t58159[] = {K_29883, P14_29884, add(a2_29885, Value((num(w_29886) / 2.0))), Value((num(w_29886) - 0.4)), Value(y_29893), Value((two7_29892 ? 2.0 : 1.9)), tile_29895, made(SHAPE(537), {(less(f3475(6.0, s2_29887), Value(0.4), 0) ? TX(163) : TX(158)), Value(0.7), Value(0.5)})}; call(G.roof2_2971, undefined, t58159, uint32_t(8)); });
return undefined;
}
Value w3474(const Call& c) { (void)c;  return Value(f3474(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 95524
Value w3481(const Call& c) { (void)c;     Value v_29947 = c[0]; 
return Value((num(v_29947) * 0.74));
}
// up6 95609
Value f3501(double d_30042, double H6_29987, Value a0_30010, Value b0_30011) { 
return Value(function(w3502, "", 1, {Value(d_30042), Value(H6_29987), a0_30010, b0_30011}, 2));
}
// function 95812
Value w3515(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30158 = c.fn->held_()[0]; const Value P14_30159 = c.fn->held_()[1]; const Value G16_30162 = c.fn->held_()[2]; const double n3_30165 = num(c.fn->held_()[3]); const Value X_30163 = c.fn->held_()[4]; const Value r_30160 = c.fn->held_()[5];   
return ({ const Value t58921[] = {K_30158, P14_30159, Value((num(G16_30162) * 0.5)), Value((num(G16_30162) * 0.46)), Value((n3_30165 + 1.0)), X_30163, Value((6.0 + double(i32((num(({ const Value t58922[] = {Value(4.0)}; call(r_30160, undefined, t58922, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3042, undefined, t58921, uint32_t(7)); });
}
// landmark2 95984
Value f3539(Value K_30313) { Globals& G = *now_; 
Value q2_30314 = ({ const Value t59218[] = {K_30313, get(K_30313, NM(77), SITE(36884))}; call(G.lookAt2_3019, undefined, t59218, uint32_t(2)); });
if ((((!truthy(q2_30314) || !equal(get(q2_30314, NM(91), SITE(36885)), TX(314))) || (std::fabs(({ Value t59219 = get(q2_30314, NM(550), SITE(36886)); (num(t59219) - num(get(K_30313, NM(77), SITE(36887)))); })) > 70.0)) || !truthy(G.hall2_3055))) {
return undefined;
}
(void)({ const Value t59220[] = {K_30313, get(q2_30314, NM(550), SITE(36888))}; call(G.hall2_3055, undefined, t59220, uint32_t(2)); });
return undefined;
}
// hut7 96971
Value f3610(Value K_30917, Value x_30918, Value y_30919, Value m3_30920, Value o_30921) { Globals& G = *now_; 
double s2_30922 = std::fabs(({ double t61097 = (num(get(o_30921, NM(110), SITE(37752))) * 7.0); (t61097 + (num(get(o_30921, NM(115), SITE(37753))) * 3.0)); })); Value P14_30924 = ({ const Value t61098[] = {K_30917, x_30918, y_30919, m3_30920, ({ const Value t61099 = K_30917; ({ const Value t61100[] = {get(K_30917, NM(48), SITE(37754)), Value(0.5)}; invoke(t61099, NM(233), SITE(37755), t61100, uint32_t(2)); }); })}; call(G.pen6_2953, undefined, t61098, uint32_t(5)); }); bool snow2_30926 = (equal(get(({ const Value t61101 = get(K_30917, NM(119), SITE(37756)); ({ const Value t61102[] = {get(o_30921, NM(83), SITE(37757))}; invoke(t61101, NM(53), SITE(37758), t61102, uint32_t(1)); }); }), NM(376), SITE(37759)), TX(2355)) && less(f3611(1.0, s2_30922), Value(0.6), 0)); double w_30927 = (11.0 + (4.0 * num(f3611(2.0, s2_30922)))); bool white2_30928 = less(get(K_30917, NM(332), SITE(37760)), Value(0.3), 1);
(void)({ const double t61103 = 0.7; set(get(K_30917, NM(128), SITE(37761)), NM(162), Value(t61103), SITE(37762)); t61103; });
(void)({ const Value t61104 = P14_30924; ({ const Value t61105[] = {Value(((-w_30927) / 2.0)), Value(0.0), Value(w_30927), Value(3.2), f3612(G.PLASTER3_3059, K_30917, o_30921)}; invoke(t61104, NM(82), SITE(37763), t61105, uint32_t(5)); }); });
(void)({ const Value t61106 = P14_30924; ({ const Value t61107[] = {Value(((-w_30927) / 2.0)), Value(0.0), Value(w_30927), Value(1.1), f3612(element(G.WOOD4_3058, Jmod(s2_30922, 3.0)), K_30917, o_30921)}; invoke(t61106, NM(82), SITE(37764), t61107, uint32_t(5)); }); });
Value col_30929 = f3612((white2_30928 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_30926 ? G.THATCH2_3084 : ({ Value t61108 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t61108, double(i32((num(f3611(3.0, s2_30922)) * 4.0)) | i32(0.0))); }))), K_30917, o_30921);
if (snow2_30926) {
(void)({ const Value t61109 = P14_30924; ({ const Value t61110[] = {listed({listed({Value((((-w_30927) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_30927) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_30927 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_30927 / 2.0) + 0.8)), Value(2.8)})}), col_30929}; invoke(t61109, NM(245), SITE(37765), t61110, uint32_t(2)); }); });
} else {
(void)({ const Value t61111[] = {K_30917, P14_30924, Value(0.0), Value(w_30927), Value(3.1), Value(3.2), col_30929, made(SHAPE(543), {Value(1.0), Value(true), Value(false)})}; call(G.roof2_2971, undefined, t61111, uint32_t(8)); });
}
if (truthy(get(o_30921, NM(30), SITE(37766)))) {
{
(void)({ const Value t61112 = P14_30924; ({ const Value t61113[] = {Value(((w_30927 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3612(listed({Value(232.0), Value(230.0), Value(222.0)}), K_30917, o_30921)}; invoke(t61112, NM(82), SITE(37767), t61113, uint32_t(5)); }); });
(void)({ const Value t61114 = P14_30924; ({ const Value t61115[] = {listed({listed({Value(((w_30927 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_30927 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_30927 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_30927 / 2.0) + 7.4)), Value(4.1)})}), f3612((white2_30928 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K_30917, o_30921)}; invoke(t61114, NM(245), SITE(37768), t61115, uint32_t(2)); }); });
(void)({ const Value t61116 = P14_30924; ({ const Value t61117[] = {Value((((-w_30927) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3612(listed({Value(130.0), Value(120.0), Value(108.0)}), K_30917, o_30921)}; invoke(t61116, NM(82), SITE(37769), t61117, uint32_t(5)); }); });
}
}
if (less(get(o_30921, NM(204), SITE(37770)), Value(0.02), 1)) {
{
(void)({ Value t61121 = get(K_30917, NM(128), SITE(37773)); ({ const Value t61120 = ({ const Value t61118 = K_30917; ({ const Value t61119[] = {G.WARM22_2943, get(o_30921, NM(204), SITE(37771))}; invoke(t61118, NM(233), SITE(37772), t61119, uint32_t(2)); }); }); set(t61121, NM(25), t61120, SITE(37774)); t61120; }); });
(void)({ const Value t61122 = get(K_30917, NM(128), SITE(37775)); ({ const Value t61123[] = {({ const Value t61124 = P14_30924; ({ const Value t61125[] = {Value(((-w_30927) * 0.3))}; invoke(t61124, NM(83), SITE(37776), t61125, uint32_t(1)); }); }), ({ const Value t61126 = P14_30924; ({ const Value t61127[] = {Value(2.4)}; invoke(t61126, NM(241), SITE(37777), t61127, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_30920)))), Value(Jmax(1.2, (1.1 * num(m3_30920))))}; invoke(t61122, NM(44), SITE(37778), t61123, uint32_t(4)); }); });
(void)({ const Value t61128 = get(K_30917, NM(128), SITE(37779)); ({ const Value t61129[] = {({ const Value t61130 = P14_30924; ({ const Value t61131[] = {Value((w_30927 * 0.1))}; invoke(t61130, NM(83), SITE(37780), t61131, uint32_t(1)); }); }), ({ const Value t61132 = P14_30924; ({ const Value t61133[] = {Value(2.4)}; invoke(t61132, NM(241), SITE(37781), t61133, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_30920)))), Value(Jmax(1.2, (1.1 * num(m3_30920))))}; invoke(t61128, NM(44), SITE(37782), t61129, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3610(const Call& c) { (void)c;  return Value(f3610(c[0], c[1], c[2], c[3], c[4])); }
// function 98144
Value w3635(const Call& c) { (void)c;     Value v_31099 = c[0]; 
return Value((num(v_31099) * 0.9));
}
// function 101345
Value w3706(const Call& c) { (void)c;   const Value lo_31638 = c.fn->held_()[0];  Value p2_31667 = c[0]; 
return Value((f3697(p2_31667) + 0.45));
}
// f3 101924
Value f3729(double t2_31874, Value yy_31875, Value hh_31876, Value a2_31855, Value b_31856, Value side7_31841, Value out10_31731) { 
return ({ Value t62777 = f3726(a2_31855, Value(Jmin(num(yy_31875), num(hh_31876))), MISSING, side7_31841, out10_31731); f3727(t62777, f3726(b_31856, Value(Jmin(num(yy_31875), num(hh_31876))), MISSING, side7_31841, out10_31731), t2_31874); });
}
// M7 102151
double f3758(Value f3_32125, Value w_31881) { Globals& G = *now_; 
Value x_32126 = ({ const Value t63306 = w_31881; ({ const Value t63307[] = {get(f3_32125, NM(77), SITE(38853))}; invoke(t63306, NM(116), SITE(38854), t63307, uint32_t(1)); }); });
return ((-({ double t63309 = ({ double t63308 = G.LANE_227; (t63308 * num(get(x_32126, NM(115), SITE(38855)))); }); (t63309 + (num(get(x_32126, NM(1306), SITE(38856))) / 2.0)); })) + 1.85);
}
// function 104744
Value w3843(const Call& c) { (void)c;   const Value L3_32651 = c.fn->held_()[0]; const Value out10_32650 = c.fn->held_()[1];  Value i_32759 = c[0]; Value X_32760 = c[1]; Value h4_32761 = c[2]; 
if (less(({ const Value t64114[] = {Value(0.0)}; call(h4_32761, undefined, t64114, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_32762 = ({ Value t64116 = add(L3_32651, Value(1.0)); add(t64116, Value((8.0 * num(({ const Value t64115[] = {Value(1.0)}; call(h4_32761, undefined, t64115, uint32_t(1)); }))))); }); Value p_32763 = Value(array());
{ double k_32764 = 0.0;
for (; (k_32764 < 5.0); (k_32764 = (k_32764 + 1.0))) {
(void)({ const Value t64118 = p_32763; ({ const Value t64119[] = {listed({add(X_32760, Value(({ double t64121 = k_32764; (t64121 * (0.7 + (1.1 * num(({ const Value t64120[] = {Value(2.0)}; call(h4_32761, undefined, t64120, uint32_t(1)); }))))); }))), add(o_32762, Value(((num(({ const Value t64122[] = {Value(3.0), Value(k_32764)}; call(h4_32761, undefined, t64122, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t64118, NM(2), SITE(39248), t64119, uint32_t(1)); }); });
} }
(void)({ const Value t64123 = out10_32650; ({ const Value t64124[] = {made(SHAPE(581), {p_32763, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t64123, NM(2), SITE(39249), t64124, uint32_t(1)); }); });
if (less(({ const Value t64125[] = {Value(4.0)}; call(h4_32761, undefined, t64125, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t64126 = out10_32650; ({ const Value t64127[] = {made(SHAPE(581), {listed({element(p_32763, 2.0), listed({add(element(element(p_32763, 2.0), 0.0), Value(0.5)), ({ Value t64129 = element(element(p_32763, 2.0), 1.0); add(t64129, Value((1.2 * (less(({ const Value t64128[] = {Value(5.0)}; call(h4_32761, undefined, t64128, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_32763, 2.0), 0.0), Value(1.2)), ({ Value t64131 = element(element(p_32763, 2.0), 1.0); add(t64131, Value((1.9 * (less(({ const Value t64130[] = {Value(5.0)}; call(h4_32761, undefined, t64130, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t64126, NM(2), SITE(39250), t64127, uint32_t(1)); }); });
}
}
}
return undefined;
}
// canopy3 105268
Value f3901(Value s2_33189, Value o_33190, Value g_33191, Value R3_33178, Value W8_33179, Value box10_33176, double IN3_33184, Value L3_33169, Value a2_33173, Value roof4_33182, Value sc_33170, Value flat10_33175, Value top2_33183) { 
Value y_33192 = add(g_33191, Value(2.4)); Value pole2_33193 = (truthy(get(R3_33178, NM(891), SITE(39499))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f3903(W8_33179, 0.8));
for (Walk t64748(listed({Value((-1.5)), Value(1.5)})); t64748.next();) { Value x2_33201 = t64748.now();
for (Walk t64749(listed({Value((-1.02)), Value(1.02)})); t64749.next();) { Value z2_33202 = t64749.now();
(void)({ const Value t64750[] = {Value((num(add(s2_33189, x2_33201)) - 0.05)), add(add(s2_33189, x2_33201), Value(0.05)), Value((num(add(o_33190, z2_33202)) - 0.05)), add(add(o_33190, z2_33202), Value(0.05)), Value((num(g_33191) - IN3_33184)), y_33192, pole2_33193}; call(box10_33176, undefined, t64750, uint32_t(7)); });
}
}
if (truthy(get(R3_33178, NM(891), SITE(39500)))) {
{
double N8_33203 = 6.0; Value c2_33205 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_33207 = 0.0;
for (; (e2_33207 < N8_33203); (e2_33207 = (e2_33207 + 1.0))) {
{
double u_33208 = (((e2_33207 / N8_33203) * 2.0) - 1.0); double v_33209 = ((((e2_33207 + 1.0) / N8_33203) * 2.0) - 1.0); Value s0_33210 = add(s2_33189, Value((u_33208 * 1.95))); Value s1_33211 = add(s2_33189, Value((v_33209 * 1.95))); Value q0_33212 = f3902(u_33208, g_33191); Value q1_33213 = f3902(v_33209, g_33191); double k_33214 = (0.9 + (0.1 * double(i32(e2_33207) & i32(1.0))));
(void)({ const Value t64752 = L3_33169; ({ const Value t64753[] = {({ const Value t64754[] = {s0_33210, Value((num(o_33190) - 1.25)), add(q0_33212, Value(0.36))}; call(a2_33173, undefined, t64754, uint32_t(3)); }), ({ const Value t64755[] = {s0_33210, add(o_33190, Value(1.25)), add(q0_33212, Value(0.36))}; call(a2_33173, undefined, t64755, uint32_t(3)); }), ({ const Value t64756[] = {s1_33211, add(o_33190, Value(1.25)), add(q1_33213, Value(0.36))}; call(a2_33173, undefined, t64756, uint32_t(3)); }), ({ const Value t64757[] = {s1_33211, Value((num(o_33190) - 1.25)), add(q1_33213, Value(0.36))}; call(a2_33173, undefined, t64757, uint32_t(3)); }), f3903(c2_33205, (k_33214 * 1.08)), Value(3.0)}; invoke(t64752, NM(1623), SITE(39501), t64753, uint32_t(6)); }); });
(void)({ const Value t64758 = L3_33169; ({ const Value t64759[] = {({ const Value t64760[] = {s1_33211, Value((num(o_33190) - 1.25)), q1_33213}; call(a2_33173, undefined, t64760, uint32_t(3)); }), ({ const Value t64761[] = {s1_33211, add(o_33190, Value(1.25)), q1_33213}; call(a2_33173, undefined, t64761, uint32_t(3)); }), ({ const Value t64762[] = {s0_33210, add(o_33190, Value(1.25)), q0_33212}; call(a2_33173, undefined, t64762, uint32_t(3)); }), ({ const Value t64763[] = {s0_33210, Value((num(o_33190) - 1.25)), q0_33212}; call(a2_33173, undefined, t64763, uint32_t(3)); }), f3903(c2_33205, 0.5), Value(3.0)}; invoke(t64758, NM(1623), SITE(39502), t64759, uint32_t(6)); }); });
for (Walk t64764(listed({Value((-1.25)), Value(1.25)})); t64764.next();) { Value z2_33215 = t64764.now();
(void)({ const Value t64765 = L3_33169; ({ const Value t64766[] = {({ const Value t64767[] = {s1_33211, add(o_33190, z2_33215), q1_33213}; call(a2_33173, undefined, t64767, uint32_t(3)); }), ({ const Value t64768[] = {s0_33210, add(o_33190, z2_33215), q0_33212}; call(a2_33173, undefined, t64768, uint32_t(3)); }), ({ const Value t64769[] = {s0_33210, add(o_33190, z2_33215), add(q0_33212, Value(0.36))}; call(a2_33173, undefined, t64769, uint32_t(3)); }), ({ const Value t64770[] = {s1_33211, add(o_33190, z2_33215), add(q1_33213, Value(0.36))}; call(a2_33173, undefined, t64770, uint32_t(3)); }), f3903(c2_33205, (k_33214 * 0.86)), Value(3.0)}; invoke(t64765, NM(1623), SITE(39503), t64766, uint32_t(6)); }); });
}
}
} }
for (Walk t64771(listed({Value((-1.95)), Value(1.95)})); t64771.next();) { Value x2_33216 = t64771.now();
(void)({ const Value t64772 = L3_33169; ({ const Value t64773[] = {({ const Value t64774[] = {add(s2_33189, x2_33216), Value((num(o_33190) - 1.25)), f3902(1.0, g_33191)}; call(a2_33173, undefined, t64774, uint32_t(3)); }), ({ const Value t64775[] = {add(s2_33189, x2_33216), add(o_33190, Value(1.25)), f3902(1.0, g_33191)}; call(a2_33173, undefined, t64775, uint32_t(3)); }), ({ const Value t64776[] = {add(s2_33189, x2_33216), add(o_33190, Value(1.25)), add(f3902(1.0, g_33191), Value(0.36))}; call(a2_33173, undefined, t64776, uint32_t(3)); }), ({ const Value t64777[] = {add(s2_33189, x2_33216), Value((num(o_33190) - 1.25)), add(f3902(1.0, g_33191), Value(0.36))}; call(a2_33173, undefined, t64777, uint32_t(3)); }), f3903(c2_33205, 0.8), Value(3.0)}; invoke(t64772, NM(1623), SITE(39504), t64773, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R3_33178, NM(315), SITE(39505)), TX(162))) {
{
(void)({ const Value t64778[] = {Value((num(s2_33189) - 2.15)), add(s2_33189, Value(2.15)), Value((num(o_33190) - 1.3)), add(o_33190, Value(1.3)), y_33192, add(y_33192, Value(0.2)), roof4_33182}; call(box10_33176, undefined, t64778, uint32_t(7)); });
if (less(get(sc_33170, NM(332), SITE(39506)), Value(0.2), 1)) {
(void)({ const Value t64779[] = {Value((num(s2_33189) - 2.15)), add(s2_33189, Value(2.15)), Value((num(o_33190) - 1.3)), add(o_33190, Value(1.3)), top2_33183, add(y_33192, Value(0.22))}; call(flat10_33175, undefined, t64779, uint32_t(6)); });
}
return undefined;
}
}
double x_33194 = 2.3; double z_33195 = 1.4; double th2_33196 = (equal(get(R3_33178, NM(315), SITE(39507)), TX(667)) ? 0.16 : 0.08); double h4_33197 = (equal(get(R3_33178, NM(315), SITE(39508)), TX(667)) ? 1.05 : 0.72); double r_33198 = (equal(get(R3_33178, NM(315), SITE(39509)), TX(667)) ? 0.7 : 1.6); Value e_33199 = add(y_33192, Value(th2_33196)); Value t_33200 = add(e_33199, Value(h4_33197));
(void)({ const Value t64780[] = {Value((num(s2_33189) - x_33194)), add(s2_33189, Value(x_33194)), Value((num(o_33190) - z_33195)), add(o_33190, Value(z_33195)), y_33192, e_33199, f3903(roof4_33182, 0.62)}; call(box10_33176, undefined, t64780, uint32_t(7)); });
(void)({ const Value t64781 = L3_33169; ({ const Value t64782[] = {({ const Value t64783[] = {add(s2_33189, Value(x_33194)), Value((num(o_33190) - z_33195)), e_33199}; call(a2_33173, undefined, t64783, uint32_t(3)); }), ({ const Value t64784[] = {Value((num(s2_33189) - x_33194)), Value((num(o_33190) - z_33195)), e_33199}; call(a2_33173, undefined, t64784, uint32_t(3)); }), ({ const Value t64785[] = {Value((num(s2_33189) - r_33198)), o_33190, t_33200}; call(a2_33173, undefined, t64785, uint32_t(3)); }), ({ const Value t64786[] = {add(s2_33189, Value(r_33198)), o_33190, t_33200}; call(a2_33173, undefined, t64786, uint32_t(3)); }), top2_33183, Value(3.0)}; invoke(t64781, NM(1623), SITE(39510), t64782, uint32_t(6)); }); });
(void)({ const Value t64787 = L3_33169; ({ const Value t64788[] = {({ const Value t64789[] = {Value((num(s2_33189) - x_33194)), add(o_33190, Value(z_33195)), e_33199}; call(a2_33173, undefined, t64789, uint32_t(3)); }), ({ const Value t64790[] = {add(s2_33189, Value(x_33194)), add(o_33190, Value(z_33195)), e_33199}; call(a2_33173, undefined, t64790, uint32_t(3)); }), ({ const Value t64791[] = {add(s2_33189, Value(r_33198)), o_33190, t_33200}; call(a2_33173, undefined, t64791, uint32_t(3)); }), ({ const Value t64792[] = {Value((num(s2_33189) - r_33198)), o_33190, t_33200}; call(a2_33173, undefined, t64792, uint32_t(3)); }), f3903(top2_33183, 0.82), Value(3.0)}; invoke(t64787, NM(1623), SITE(39511), t64788, uint32_t(6)); }); });
for (Walk t64793(listed({Value((-1.0)), Value(1.0)})); t64793.next();) { Value k_33217 = t64793.now();
(void)({ const Value t64794 = L3_33169; ({ const Value t64795[] = {({ const Value t64796[] = {add(s2_33189, Value((num(k_33217) * x_33194))), Value((num(o_33190) - z_33195)), e_33199}; call(a2_33173, undefined, t64796, uint32_t(3)); }), ({ const Value t64797[] = {add(s2_33189, Value((num(k_33217) * x_33194))), add(o_33190, Value(z_33195)), e_33199}; call(a2_33173, undefined, t64797, uint32_t(3)); }), ({ const Value t64798[] = {add(s2_33189, Value((num(k_33217) * r_33198))), o_33190, t_33200}; call(a2_33173, undefined, t64798, uint32_t(3)); }), ({ const Value t64799[] = {add(s2_33189, Value((num(k_33217) * r_33198))), o_33190, t_33200}; call(a2_33173, undefined, t64799, uint32_t(3)); }), f3903(top2_33183, 0.9), Value(3.0)}; invoke(t64794, NM(1623), SITE(39512), t64795, uint32_t(6)); }); });
}
if (equal(get(R3_33178, NM(315), SITE(39513)), TX(627))) {
(void)({ const Value t64800[] = {Value(((num(s2_33189) - r_33198) - 0.15)), add(add(s2_33189, Value(r_33198)), Value(0.15)), Value((num(o_33190) - 0.09)), add(o_33190, Value(0.09)), Value((num(t_33200) - 0.05)), add(t_33200, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box10_33176, undefined, t64800, uint32_t(7)); });
}
return undefined;
}
// function 107129
Value w3929(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33420 = c.fn->held_()[0];  Value s3_33438 = c[0]; 
return Value(((((((!truthy(get(s3_33438, NM(570), SITE(40045))) && !truthy(get(s3_33438, NM(249), SITE(40046)))) && less(get(s3_33438, NM(182), SITE(40047)), Value(14.0), 1)) && ({ Value t65371 = get(q2_33420, NM(4), SITE(40048)); less(t65371, Value((0.85 * num(get(s3_33438, NM(4), SITE(40049))))), 0); })) && ({ Value t65373 = ({ const Value t65372[] = {get(q2_33420, NM(222), SITE(40050)), get(q2_33420, NM(223), SITE(40051)), get(s3_33438, NM(222), SITE(40052)), get(s3_33438, NM(223), SITE(40053))}; call(G.cross3_3410, undefined, t65372, uint32_t(4)); }); less(t65373, Value((0.95 * num(get(q2_33420, NM(4), SITE(40054))))), 1); })) && ({ Value t65374 = get(q2_33420, NM(224), SITE(40055)); less(t65374, get(s3_33438, NM(225), SITE(40056)), 1); })) && ({ Value t65375 = get(q2_33420, NM(224), SITE(40057)); less(t65375, add(get(s3_33438, NM(225), SITE(40058)), Value(6.5)), 0); })));
}
// picture3 109942
Value f4239(Value sc_35249) { Globals& G = *now_; 
if (!truthy(get(get(sc_35249, NM(121), SITE(42503)), NM(1772), SITE(42504)))) {
{
(void)({ Value t68618 = get(sc_35249, NM(121), SITE(42507)); ({ const Value t68617 = ({ const Value t68615 = get(sc_35249, NM(312), SITE(42505)); ({ const Value t68616[] = {Value(G.W5_3531), Value(G.H4_3532)}; invoke(t68615, NM(1319), SITE(42506), t68616, uint32_t(2)); }); }); set(t68618, NM(1772), t68617, SITE(42508)); t68617; }); });
(void)f4231(sc_35249);
}
}
return get(get(sc_35249, NM(121), SITE(42509)), NM(1772), SITE(42510));
}
// seg2 110031
Value f4251(Value a2_35339, Value b_35340, Value col_35341, Value x_35342, Value y02_35343, double z0_35344, Value y12_35345, double z1_35346, Value L3_35312, Value at14_35313) { 
Value oa_35347 = ({ const Value t68779[] = {a2_35339}; call(x_35342, undefined, t68779, uint32_t(1)); }); Value ob_35348 = ({ const Value t68780[] = {b_35340}; call(x_35342, undefined, t68780, uint32_t(1)); });
(void)({ const Value t68781 = L3_35312; ({ const Value t68782[] = {({ const Value t68783[] = {a2_35339, add(oa_35347, Value(z0_35344)), add(get(a2_35339, NM(200), SITE(42625)), y02_35343)}; call(at14_35313, undefined, t68783, uint32_t(3)); }), ({ const Value t68784[] = {b_35340, add(ob_35348, Value(z0_35344)), add(get(b_35340, NM(200), SITE(42626)), y02_35343)}; call(at14_35313, undefined, t68784, uint32_t(3)); }), ({ const Value t68785[] = {b_35340, add(ob_35348, Value(z1_35346)), add(get(b_35340, NM(200), SITE(42627)), y12_35345)}; call(at14_35313, undefined, t68785, uint32_t(3)); }), ({ const Value t68786[] = {a2_35339, add(oa_35347, Value(z1_35346)), add(get(a2_35339, NM(200), SITE(42628)), y12_35345)}; call(at14_35313, undefined, t68786, uint32_t(3)); }), col_35341, Value(3.0)}; invoke(t68781, NM(1623), SITE(42629), t68782, uint32_t(6)); }); });
return undefined;
}
// function 112947
Value w4358(const Call& c) { (void)c;   const Value A3_35999 = c.fn->held_()[0];  Value a2_36000 = c[0]; 
return made(SHAPE(639), {Value((({ Value t69526 = get(a2_36000, NM(7), SITE(43063)); (num(t69526) - num(get(A3_35999, NM(534), SITE(43064)))); }) * 100.0)), Value((num(get(a2_36000, NM(126), SITE(43065))) * 100.0))});
}
// function 112977
Value w4374(const Call& c) { Globals& G = *now_; (void)c;   const double k_36031 = num(c.fn->held_()[0]); const double kS_36028 = num(c.fn->held_()[1]); const double S37_36027 = num(c.fn->held_()[2]);  Value __36041 = c[0]; Value x_36042 = c[1]; 
return ({ const Value t69609[] = {Value(std::floor(((3.0 + ((num(x_36042) - 3.5) / k_36031)) * kS_36028))), Value(0.0), Value((S37_36027 - 1.0))}; call(G.clamp4_220, undefined, t69609, uint32_t(3)); });
}
// function 113555
Value w4489(const Call& c) { (void)c;   const Value a2_36634 = c.fn->held_()[0];  Value q2_36642 = c[0]; 
return Value(std::fabs(({ Value t70981 = element(q2_36642, 1.0); (num(t70981) - num(get(a2_36634, NM(126), SITE(43845)))); })));
}
// S37 118042
double f4612(double v_37365, double s2_37360) { 
return (v_37365 * s2_37360);
}
// line6 118899
Value f4619(Value p_37390, Value shut3_37391) { Globals& G = *now_; 
Value n3_37392 = lengthOf(p_37390, SITE(44394));

Value o_37396 = glue({TX(1643), ({ const Value t72282[] = {get(element(p_37390, 0.0), NM(7), SITE(44395))}; call(G.n2_3752, undefined, t72282, uint32_t(1)); }), TX(1), ({ const Value t72283[] = {get(element(p_37390, 0.0), NM(8), SITE(44396))}; call(G.n2_3752, undefined, t72283, uint32_t(1)); })});
{ double i_37409 = 0.0;
for (; ({ double t72285 = i_37409; less(Value(t72285), (truthy(shut3_37391) ? n3_37392 : Value((num(n3_37392) - 1.0))), 0); }); (i_37409 = (i_37409 + 1.0))) {
{
Value a2_37410 = f4620(i_37409, shut3_37391, p_37390, n3_37392); Value b_37411 = f4620((i_37409 + 1.0), shut3_37391, p_37390, n3_37392); double l_37412 = (f4621(a2_37410, b_37411) / 3.0); Value g_37413 = f4622(i_37409, undefined, shut3_37391, p_37390, n3_37392); Value h4_37414 = f4622((i_37409 + 1.0), undefined, shut3_37391, p_37390, n3_37392);
(void)(o_37396 = ({ Value t72306 = o_37396; add(t72306, ((!truthy(g_37413) && !truthy(h4_37414)) ? glue({TX(2495), ({ const Value t72286[] = {get(b_37411, NM(7), SITE(44397))}; call(G.n2_3752, undefined, t72286, uint32_t(1)); }), TX(1), ({ const Value t72287[] = {get(b_37411, NM(8), SITE(44398))}; call(G.n2_3752, undefined, t72287, uint32_t(1)); })}) : glue({TX(2519), ({ const Value t72288[] = {(truthy(g_37413) ? ({ Value t72289 = get(a2_37410, NM(7), SITE(44399)); add(t72289, Value((num(element(g_37413, 0.0)) * l_37412))); }) : ({ Value t72291 = get(a2_37410, NM(7), SITE(44400)); add(t72291, Value((({ Value t72290 = get(b_37411, NM(7), SITE(44401)); (num(t72290) - num(get(a2_37410, NM(7), SITE(44402)))); }) / 3.0))); }))}; call(G.n2_3752, undefined, t72288, uint32_t(1)); }), TX(1), ({ const Value t72292[] = {(truthy(g_37413) ? ({ Value t72293 = get(a2_37410, NM(8), SITE(44403)); add(t72293, Value((num(element(g_37413, 1.0)) * l_37412))); }) : ({ Value t72295 = get(a2_37410, NM(8), SITE(44404)); add(t72295, Value((({ Value t72294 = get(b_37411, NM(8), SITE(44405)); (num(t72294) - num(get(a2_37410, NM(8), SITE(44406)))); }) / 3.0))); }))}; call(G.n2_3752, undefined, t72292, uint32_t(1)); }), TX(197), ({ const Value t72296[] = {Value((truthy(h4_37414) ? ({ Value t72297 = get(b_37411, NM(7), SITE(44407)); (num(t72297) - (num(element(h4_37414, 0.0)) * l_37412)); }) : ({ Value t72299 = get(b_37411, NM(7), SITE(44408)); (num(t72299) - (({ Value t72298 = get(b_37411, NM(7), SITE(44409)); (num(t72298) - num(get(a2_37410, NM(7), SITE(44410)))); }) / 3.0)); })))}; call(G.n2_3752, undefined, t72296, uint32_t(1)); }), TX(1), ({ const Value t72300[] = {Value((truthy(h4_37414) ? ({ Value t72301 = get(b_37411, NM(8), SITE(44411)); (num(t72301) - (num(element(h4_37414, 1.0)) * l_37412)); }) : ({ Value t72303 = get(b_37411, NM(8), SITE(44412)); (num(t72303) - (({ Value t72302 = get(b_37411, NM(8), SITE(44413)); (num(t72302) - num(get(a2_37410, NM(8), SITE(44414)))); }) / 3.0)); })))}; call(G.n2_3752, undefined, t72300, uint32_t(1)); }), TX(197), ({ const Value t72304[] = {get(b_37411, NM(7), SITE(44415))}; call(G.n2_3752, undefined, t72304, uint32_t(1)); }), TX(1), ({ const Value t72305[] = {get(b_37411, NM(8), SITE(44416))}; call(G.n2_3752, undefined, t72305, uint32_t(1)); })}))); }));
}
} }
return ({ Value t72307 = o_37396; add(t72307, (truthy(shut3_37391) ? TX(2496) : TX(2))); });
}
// function 131230
Value w4630(const Call& c) { (void)c;   const double top2_37480 = num(c.fn->held_()[0]);  Value v_37481 = c[0]; 
return Value(Jround(num(add(v_37481, Value((Jmax(0.0, top2_37480) * 9.0))))));
}
// function 132107
Value w4647(const Call& c) { (void)c;   const Value b_37539 = c.fn->held_()[0]; const Value a2_37538 = c.fn->held_()[1];  Value h4_37546 = c[0]; 
return Value(((!equal(get(h4_37546, NM(56), SITE(44564)), TX(1784)) && less(get(h4_37546, NM(95), SITE(44565)), b_37539, 0)) && less(get(h4_37546, NM(96), SITE(44566)), a2_37538, 1)));
}
// put6 132115
Value f4651(double X2_37574, double z2_37575, Value o_37576, Value side7_37554, Value w_37537, Value out10_37542, double id_37570, double dir_37566) { Globals& G = *now_; 
double near13_37577 = (less(side7_37554, Value(0.0), 0) ? (z2_37575 - 30.0) : (((30.0 - num(({ const Value t72556[] = {({ const Value t72557 = w_37537; ({ const Value t72558[] = {Value(X2_37574)}; invoke(t72557, NM(116), SITE(44576), t72558, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t72556, uint32_t(1)); }))) + z2_37575) - 35.6));
(void)({ const Value t72559 = out10_37542; ({ const Value t72560[] = {({ Obj* t72561 = object(7); t72561->put(NM(83), Value(X2_37574)); t72561->put(NM(84), side7_37554); t72561->put(NM(108), Value(z2_37575)); t72561->put(NM(112), Value((num(side7_37554) * near13_37577))); t72561->put(NM(110), Value(id_37570)); t72561->put(NM(114), Value(dir_37566)); copyInto(t72561, o_37576); Value{t72561}; })}; invoke(t72559, NM(2), SITE(44577), t72560, uint32_t(1)); }); });
return undefined;
}
// foot6 137592
Value f4703(Value c2_37934, Value L3_37935, Value amp_37936, Value run9_37937) { Globals& G = *now_; 
(void)(c2_37934 = Value(({ Value t73275 = c2_37934; (num(t73275) - std::floor(num(c2_37934))); })));
double u_37938 = (num(c2_37934) * 20.0); double i_37939 = Jmin(19.0, double(i32(u_37938) | i32(0.0))); double off3_37940 = (truthy(run9_37937) ? 0.33 : 0.6); double mid5_37941 = (truthy(run9_37937) ? 0.12 : 0.26); double a2_37942 = Jmin(1.0, num(amp_37936)); double t_37943 = ({ double t73277 = (num(({ const Value t73276[] = {(truthy(run9_37937) ? G.RPITCH_4234 : G.PITCH_4231), Value(i_37939), Value((u_37938 - i_37939))}; call(G.smooth2_4237, undefined, t73276, uint32_t(3)); })) * a2_37942); (t73277 * G.D5_4199); });
(void)({ const double t73278 = t_37943; put(G._f_4240, Value(2.0), Value(t73278)); t73278; });
if (less(c2_37934, Value(off3_37940), 2)) {
{
(void)f4704((num(L3_37935) * (mid5_37941 - num(c2_37934))), t_37943);
return undefined;
}
}
if (truthy(run9_37937)) {
{
double w2_37948 = ((num(c2_37934) - 0.3) * 20.0); double j2_37949 = Jmin(13.0, double(i32(w2_37948) | i32(0.0)));
(void)({ Value t73281 = G._f_4240; ({ const Value t73280 = ({ const Value t73279[] = {G.RX_4235, Value(j2_37949), Value((w2_37948 - j2_37949))}; call(G.smooth2_4237, undefined, t73279, uint32_t(3)); }); put(t73281, Value(0.0), t73280); t73280; }); });
(void)({ Value t73284 = G._f_4240; ({ const Value t73283 = ({ const Value t73282[] = {G.RY_4236, Value(j2_37949), Value((w2_37948 - j2_37949))}; call(G.smooth2_4237, undefined, t73282, uint32_t(3)); }); put(t73284, Value(1.0), t73283); t73283; }); });
return undefined;
}
}
double w_37944 = ((num(c2_37934) - 0.6) * 20.0); double j_37945 = Jmin(7.0, double(i32(w_37944) | i32(0.0)));
(void)({ double t73286 = (num(L3_37935) * (mid5_37941 - off3_37940)); f4704(t73286, ({ double t73285 = (num(element(G.PITCH_4231, 12.0)) * a2_37942); (t73285 * G.D5_4199); })); });
Value x02_37946 = element(G._f_4240, 0.0);
(void)({ double t73288 = (num(L3_37935) * mid5_37941); f4704(t73288, ({ double t73287 = (num(element(G.PITCH_4231, 0.0)) * a2_37942); (t73287 * G.D5_4199); })); });
Value x12_37947 = element(G._f_4240, 0.0);
(void)({ Value t73292 = G._f_4240; ({ const Value t73291 = add(x02_37946, Value(({ double t73290 = (num(x12_37947) - num(x02_37946)); (t73290 * num(({ const Value t73289[] = {G.SWX_4232, Value(j_37945), Value((w_37944 - j_37945))}; call(G.smooth2_4237, undefined, t73289, uint32_t(3)); }))); }))); put(t73292, Value(0.0), t73291); t73291; }); });
(void)({ Value t73297 = G._f_4240; ({ const double t73296 = ({ double t73295 = G.AN_4221; (t73295 + (({ Value t73294 = ({ const Value t73293[] = {G.SWY_4233, Value(j_37945), Value((w_37944 - j_37945))}; call(G.smooth2_4237, undefined, t73293, uint32_t(3)); }); (num(t73294) - G.AN_4221); }) * std::sqrt(a2_37942))); }); put(t73297, Value(1.0), Value(t73296)); t73296; }); });
(void)({ const double t73298 = t_37943; put(G._f_4240, Value(2.0), Value(t73298)); t73298; });
return undefined;
}
Value w4703(const Call& c) { (void)c;  return Value(f4703(c[0], c[1], c[2], c[3])); }
// function 151344
Value w4832(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38723 = c.fn->held_()[0]; const Value s2_38722 = c.fn->held_()[1];  Value k2_38730 = c[0]; 
return ({ const bool t74858 = ({ Value t74857 = get(element(G.KITS_90, k2_38730), NM(6), SITE(46280)); equal(t74857, get(c2_38723, NM(110), SITE(46281))); }); !t74858 ? Value(t74858) : element(f4859(s2_38722), k2_38730); });
}
// function 151403
Value w4926(const Call& c) { (void)c;   const Value c2_38960 = c.fn->held_()[0];  Value x_38961 = c[0]; 
return Value(({ Value t75521 = get(x_38961, NM(49), SITE(46919)); equal(t75521, ({ Value t75519; t75519 = ({ const Value t75520 = get(c2_38960, NM(1909), SITE(46920)); if (t75520.none()) goto L75518; get(t75520, NM(397), SITE(46921)); }); L75518: t75519; })); }));
}
// function 152511
Value w4945(const Call& c) { (void)c;   const Value l_39043 = c.fn->held_()[0];  Value k2_39056 = c[0]; 
return element(element(l_39043, k2_39056), 1.0);
}
// job 153544
Value f5064(Value s2_39458, Value car3_39459, Value what_39460, Value who4_39461) { Globals& G = *now_; 
Value c2_39462 = ({ Value t76936 = G.CARS4_4610; element(t76936, get(car3_39459, NM(110), SITE(48166))); }); Value h4_39463 = element(G.HANDS_4644, who4_39461); Value j_39464 = element(G.JOBS_4780, what_39460); Value f3_39465 = element(G.FAULTS_4632, what_39460); Value part_39466 = ({ const Value t76943 = ({ Value t76938; t76938 = ({ const Value t76939 = j_39464; if (t76939.none()) goto L76937; get(t76939, NM(1783), SITE(48167)); }); L76937: t76938; }); truthy(t76943) ? t76943 : ({ Value t76941; t76941 = ({ const Value t76942 = f3_39465; if (t76942.none()) goto L76940; get(t76942, NM(1783), SITE(48168)); }); L76940: t76941; }); }); Value b_39467 = ({ const Value t76944[] = {get(car3_39459, NM(110), SITE(48169))}; call(G.baseOf2_4683, undefined, t76944, uint32_t(1)); });
Value full_39468 = undefined;
if (truthy(f3_39465)) {
(void)(full_39468 = (equal(what_39460, TX(2741)) ? get(c2_39462, NM(2011), SITE(48170)) : (equal(what_39460, TX(1220)) ? get(c2_39462, NM(1912), SITE(48171)) : Value(({ Value t76945 = get(f3_39465, NM(525), SITE(48172)); (num(t76945) * num(element(b_39467, part_39466))); })))));
}
if (truthy(({ const Value t76948 = f3_39465; !truthy(t76948) ? t76948 : Value(!truthy(({ const Value t76946 = G.ONCE3_4635; ({ const Value t76947[] = {what_39460}; invoke(t76946, NM(277), SITE(48173), t76947, uint32_t(1)); }); }))); }))) {
(void)(full_39468 = Value(({ Value t76953 = full_39468; (num(t76953) * num(({ const Value t76949[] = {({ const Value t76952 = ({ const Value t76950 = get(car3_39459, NM(1906), SITE(48174)); ({ const Value t76951[] = {Value(function(w5065, "", 1, {what_39460}, 2))}; invoke(t76950, NM(355), SITE(48175), t76951, uint32_t(1)); }); }); truthy(t76952) ? t76952 : Value(object()); })}; call(G.grown2_4634, undefined, t76949, uint32_t(1)); }))); })));
} else {
if (truthy(f3_39465)) {
} else {
if (equal(what_39460, TX(3185))) {
(void)(full_39468 = Value(((((num(get(c2_39462, NM(2010), SITE(48176))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_39460, TX(1446))) {
(void)(full_39468 = ({ Value t76956 = ({ const Value t76954[] = {get(car3_39459, NM(110), SITE(48177)), Value(Jmax(4.0, (92.0 - num(get(car3_39459, NM(6), SITE(48178))))))}; call(G.bodyBill_4693, undefined, t76954, uint32_t(2)); }); add(t76956, Value((truthy(({ const Value t76955[] = {car3_39459, TX(2750)}; call(G.has7_4681, undefined, t76955, uint32_t(2)); })) ? (num(get(c2_39462, NM(2010), SITE(48179))) * 0.14) : 0.0))); }));
} else {
(void)(full_39468 = Value(({ double t76958 = ({ Value t76957 = get(j_39464, NM(135), SITE(48180)); (num(t76957) * num(element(b_39467, part_39466))); }); (t76958 * ((equal(what_39460, TX(3186)) && less(get(car3_39459, NM(1834), SITE(48181)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_39468 = Value(({ double t76959 = (equal(get(c2_39462, NM(56), SITE(48182)), TX(1159)) ? 15.0 : 45.0); Jmax(t76959, num(full_39468)); })));
double parts4_39469 = (num(full_39468) * 0.6); double hours2_39470 = ({ double t76961 = Jmax(1.5, ((num(full_39468) * 0.4) / 110.0)); (t76961 * num((equal(who4_39461, TX(2873)) ? Value(1.0) : ({ const Value t76960[] = {car3_39459}; call(G.labour_4733, undefined, t76960, uint32_t(1)); })))); }); bool hard_39471 = ((less(get(c2_39462, NM(2010), SITE(48183)), Value(100000.0), 1) || (equal(get(car3_39459, NM(110), SITE(48184)), Value(21.0)) && equal(part_39466, TX(51)))) && !truthy(({ const Value t76964 = ({ const Value t76962 = f3_39465; !truthy(t76962) ? t76962 : Value(!equal(part_39466, TX(51))); }); !truthy(t76964) ? t76964 : Value(less(({ const Value t76963 = get(car3_39459, NM(1967), SITE(48185)); truthy(t76963) ? t76963 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_39472 = ({ const Value t76965[] = {Value((equal(who4_39461, TX(2873)) ? parts4_39469 : (parts4_39469 + (hours2_39470 * num(get(h4_39463, NM(1587), SITE(48186)))))))}; call(G.round52_4600, undefined, t76965, uint32_t(1)); }); double evenings_39473 = (equal(who4_39461, TX(2873)) ? Jmax(1.0, Jround((hours2_39470 / 3.0))) : 0.0); Value weeks4_39474 = (equal(who4_39461, TX(2873)) ? Value(0.0) : ({ Value t76966 = get(h4_39463, NM(1957), SITE(48187)); add(t76966, Value((((equal(who4_39461, TX(2879)) && equal(part_39466, TX(2744))) && less(full_39468, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_39475 = (truthy(get(car3_39459, NM(1923), SITE(48197))) ? TX(3187) : (truthy(({ const Value t76974 = get(car3_39459, NM(1955), SITE(48195)); !truthy(t76974) ? t76974 : ({ const Value t76972 = listed({TX(3195), TX(3186)}); ({ const Value t76973[] = {what_39460}; invoke(t76972, NM(277), SITE(48196), t76973, uint32_t(1)); }); }); })) ? TX(3188) : (truthy(({ const bool t76971 = equal(what_39460, TX(3185)); !t76971 ? Value(t76971) : get(car3_39459, NM(385), SITE(48194)); })) ? TX(3189) : ((equal(what_39460, TX(3195)) && less(get(car3_39459, NM(1834), SITE(48193)), Value(0.0), 2)) ? TX(3190) : ((equal(who4_39461, TX(2873)) && hard_39471) ? TX(3191) : ((equal(who4_39461, TX(2877)) && hard_39471) ? TX(3192) : ((equal(who4_39461, TX(2878)) && !truthy(({ const Value t76970[] = {get(car3_39459, NM(110), SITE(48192)), part_39466}; call(G.ollieDoes_4645, undefined, t76970, uint32_t(2)); }))) ? TX(2923) : (truthy(get(car3_39459, NM(1909), SITE(48191))) ? TX(3193) : (({ Value t76969 = get(car3_39459, NM(922), SITE(48190)); less(t76969, ({ const Value t76968[] = {s2_39458}; call(G.stamp2_4713, undefined, t76968, uint32_t(1)); }), 1); }) ? ({ const Value t76967[] = {s2_39458, car3_39459}; call(G.whoHas_4863, undefined, t76967, uint32_t(2)); }) : (less(cost_39472, get(s2_39458, NM(883), SITE(48189)), 1) ? TX(3194) : ((equal(who4_39461, TX(2873)) && less(get(s2_39458, NM(1952), SITE(48188)), Value(1.0), 0)) ? TX(2918) : TX(2))))))))))));
Value chance_39476 = (equal(who4_39461, TX(2873)) ? ({ const Value t76975[] = {Value(({ double t76977 = ((0.42 * (1.0 - (num(get(s2_39458, NM(1966), SITE(48198))) / 100.0))) * ((hours2_39470 > 10.0) ? 1.3 : 1.0)); (t76977 * (1.0 - ((0.4 * num(({ const Value t76976 = get(car3_39459, NM(1967), SITE(48199)); truthy(t76976) ? t76976 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp29_4595, undefined, t76975, uint32_t(3)); }) : get(h4_39463, NM(1968), SITE(48200)));
return made(SHAPE(780), {cost_39472, Value(evenings_39473), weeks4_39474, off3_39475, chance_39476});
}
// callAfter 154781
Value f5117(Value a2_39644, Value b_39645) { 

if (({ Value t77638 = f5118(b_39645); less(t77638, f5118(a2_39644), 1); })) {
return TX(3322);
}
if (truthy(({ const bool t77640 = (less(get(b_39645, NM(883), SITE(48874)), Value(0.0), 0) && less(get(a2_39644, NM(883), SITE(48875)), Value(0.0), 3)); t77640 ? Value(t77640) : ({ const Value t77639 = get(get(b_39645, NM(1920), SITE(48876)), NM(1925), SITE(48877)); !truthy(t77639) ? t77639 : Value(!truthy(get(get(a2_39644, NM(1920), SITE(48878)), NM(1925), SITE(48879)))); }); }))) {
return TX(3323);
}
if (truthy(({ const Value t77643 = ({ const Value t77642 = ({ const Value t77641 = get(a2_39644, NM(2030), SITE(48880)); !truthy(t77641) ? t77641 : Value(equal(get(get(a2_39644, NM(2030), SITE(48881)), NM(1753), SITE(48882)), TX(512))); }); !truthy(t77642) ? t77642 : f5119(b_39645); }); !truthy(t77643) ? t77643 : Value(less(get(get(b_39645, NM(2030), SITE(48883)), NM(2002), SITE(48884)), Value(1.0), 1)); }))) {
return TX(3324);
}

if ((({ Value t77644 = f5120(b_39645); less(t77644, f5120(a2_39644), 1); }) && !equal(({ Value t77646; t77646 = ({ const Value t77647 = get(b_39645, NM(2030), SITE(48885)); if (t77647.none()) goto L77645; get(t77647, NM(56), SITE(48886)); }); L77645: t77646; }), TX(3221)))) {
return TX(3325);
}
return null;
}
// endWeek 155277
Value f5150(Value s2_39810) { Globals& G = *now_; 
if ((!truthy(get(s2_39810, NM(2021), SITE(49800))) && (Jmod(num(get(s2_39810, NM(1895), SITE(49801))), 2.0) == 0.0))) {
for (Walk t78478(({ const Value t78479 = global(NM(50), SITE(49802)); ({ const Value t78480[] = {G.CLASSES_4646}; invoke(t78479, NM(442), SITE(49803), t78480, uint32_t(1)); }); })); t78478.next();) { Value c2_39811 = t78478.now();
{
Value w_39812 = f4998(s2_39810, c2_39811);
if (truthy(({ const Value t78484 = ({ const bool t78482 = equal(c2_39811, ({ const Value t78481[] = {s2_39810}; call(G.classFor_4775, undefined, t78481, uint32_t(1)); })); !t78482 ? Value(t78482) : lengthOf(get(s2_39810, NM(1389), SITE(49804)), SITE(49805)); }); !truthy(t78484) ? t78484 : ({ const Value t78483[] = {s2_39810, Value(0.4)}; call(G.hit_4606, undefined, t78483, uint32_t(2)); }); }))) {
(void)({ const Value t78485[] = {s2_39810, glue({TX(3558), ({ const Value t78486[] = {s2_39810, w_39812}; call(G.nameOf_4719, undefined, t78486, uint32_t(2)); }), TX(3559), get(element(G.CLASSES_4646, c2_39811), NM(64), SITE(49806)), TX(2794)})}; call(G.note_4676, undefined, t78485, uint32_t(2)); });
}
}
}
}
(void)({ Value t78490 = get(s2_39810, NM(1920), SITE(49809)); ({ const Value t78489 = ({ const Value t78487[] = {Value((num(({ const Value t78488 = get(get(s2_39810, NM(1920), SITE(49807)), NM(1543), SITE(49808)); truthy(t78488) ? t78488 : Value(0.0); })) * 0.88))}; call(G.r2_4596, undefined, t78487, uint32_t(1)); }); set(t78490, NM(1543), t78489, SITE(49810)); t78489; }); });
(void)({ const Value t78491 = null; set(s2_39810, NM(2022), t78491, SITE(49811)); t78491; });
if (truthy(get(s2_39810, NM(1954), SITE(49812)))) {
{
double v_39813 = ({ Value t78493 = get(get(s2_39810, NM(1954), SITE(49813)), NM(12), SITE(49814)); Jmin(num(t78493), num(({ const Value t78492[] = {get(s2_39810, NM(1954), SITE(49815))}; call(G.weekly_4801, undefined, t78492, uint32_t(1)); }))); });
(void)({ const Value t78494 = get(s2_39810, NM(1954), SITE(49816)); const Value t78496 = get(t78494, NM(12), SITE(49817)); const double t78497 = (num(t78496) - v_39813); set(t78494, NM(12), Value(t78497), SITE(49818)); t78497; });
(void)f4979(s2_39810, Value((-v_39813)), TX(3016));
if (less(get(get(s2_39810, NM(1954), SITE(49819)), NM(12), SITE(49820)), Value(0.0), 2)) {
{
(void)({ const Value t78498 = null; set(s2_39810, NM(1954), t78498, SITE(49821)); t78498; });
(void)({ const Value t78499[] = {s2_39810, TX(3560), TX(2779)}; call(G.note_4676, undefined, t78499, uint32_t(3)); });
}
}
}
}
{
Value n3_39814 = lengthOf(({ const Value t78500 = get(s2_39810, NM(1389), SITE(49822)); ({ const Value t78501[] = {Value(function(w5151, "", 1, {}, 2))}; invoke(t78500, NM(52), SITE(49823), t78501, uint32_t(1)); }); }), SITE(49824));
if (less(n3_39814, Value(1.0), 1)) {
(void)f4979(s2_39810, Value(((-20.0) * (num(n3_39814) - 1.0))), TX(3561));
}
}
(void)({ const Value t78502[] = {s2_39810, Value((less(get(s2_39810, NM(64), SITE(49825)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known2_4680, undefined, t78502, uint32_t(2)); });
for (Keys t78503(get(s2_39810, NM(1945), SITE(49826))); t78503.next();) { Value id_39816 = t78503.now();
{
Value m3_39817 = element(get(s2_39810, NM(1945), SITE(49827)), id_39816); Value r_39818 = element(G.RIVALS_4663, id_39816);
(void)({ const double t78506 = ({ Value t78505 = get(r_39818, NM(2014), SITE(49828)); Jmin(num(t78505), num(({ Value t78504 = get(m3_39817, NM(2014), SITE(49829)); add(t78504, Value((num(get(r_39818, NM(2014), SITE(49830))) * 0.08))); }))); }); set(m3_39817, NM(2014), Value(t78506), SITE(49831)); t78506; });
double p_39819 = (equal(id_39816, TX(2451)) ? 0.1 : ((equal(id_39816, TX(3562)) || equal(id_39816, TX(3162))) ? 0.05 : 0.018));
if (truthy(({ const Value t78513 = ({ const bool t78510 = ({ Value t78508 = get(m3_39817, NM(922), SITE(49832)); less(t78508, ({ const Value t78507[] = {s2_39810}; call(G.stamp2_4713, undefined, t78507, uint32_t(1)); }), 2); }); !t78510 ? Value(t78510) : ({ const Value t78509[] = {s2_39810, Value(p_39819)}; call(G.hit_4606, undefined, t78509, uint32_t(2)); }); }); !truthy(t78513) ? t78513 : Value(!truthy(({ const Value t78511 = G.TALE_4866; ({ const Value t78512[] = {s2_39810, id_39816}; invoke(t78511, NM(1984), SITE(49833), t78512, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t78516 = ({ Value t78515 = add(({ const Value t78514[] = {s2_39810}; call(G.stamp2_4713, undefined, t78514, uint32_t(1)); }), Value(1.0)); add(t78515, Value(std::floor((f4967(s2_39810) * 3.0)))); }); set(m3_39817, NM(922), t78516, SITE(49834)); t78516; });
if (truthy(({ const bool t78519 = less(({ Value t78517 = get(m3_39817, NM(4), SITE(49835)); add(t78517, get(m3_39817, NM(183), SITE(49836))); }), Value(0.0), 1); !t78519 ? Value(t78519) : ({ const Value t78518[] = {s2_39810, Value(0.5)}; call(G.hit_4606, undefined, t78518, uint32_t(2)); }); }))) {
(void)({ const Value t78520[] = {s2_39810, ({ const Value t78521[] = {s2_39810, TX(3563), listed({glue({get(r_39818, NM(115), SITE(49837)), TX(3074), ({ const Value t78522[] = {get(r_39818, NM(110), SITE(49838))}; call(G.carName_4616, undefined, t78522, uint32_t(1)); }), TX(3564)}), glue({TX(3565), get(r_39818, NM(115), SITE(49839)), TX(3566)}), glue({get(r_39818, NM(115), SITE(49840)), TX(3567), ({ const Value t78523[] = {get(r_39818, NM(110), SITE(49841))}; call(G.carName_4616, undefined, t78523, uint32_t(1)); }), TX(3568)})})}; call(G.say2_4608, undefined, t78521, uint32_t(3)); })}; call(G.note_4676, undefined, t78520, uint32_t(2)); });
}
}
}
}
}
for (Walk t78524(({ Arr* t78525 = array(1); spread(t78525, get(s2_39810, NM(1389), SITE(49842))); Value{t78525}; })); t78524.next();) { Value c2_39820 = t78524.now();
if (truthy(({ const Value t78528 = get(c2_39820, NM(1953), SITE(49843)); !truthy(t78528) ? t78528 : Value(({ Value t78527 = get(c2_39820, NM(1953), SITE(49844)); less(t78527, ({ const Value t78526[] = {s2_39810}; call(G.stamp2_4713, undefined, t78526, uint32_t(1)); }), 2); })); }))) {
{
Value v_39821 = ({ const Value t78529[] = {c2_39820, ({ Arr* t78530 = array(2); t78530->push(s2_39810); spread(t78530, ({ const Value t78531[] = {c2_39820}; call(G.advert_4738, undefined, t78531, uint32_t(1)); })); const Value t78530r = call(G.between5_4605, undefined, t78530->a, uint32_t(t78530->n)); keep(t78530); t78530r; })}; call(G.ofWorth_4739, undefined, t78529, uint32_t(2)); });
(void)f4979(s2_39810, v_39821, TX(3240));
(void)({ const Value t78534 = ({ const Value t78532 = get(s2_39810, NM(1389), SITE(49845)); ({ const Value t78533[] = {Value(function(w5152, "", 1, {c2_39820}, 2))}; invoke(t78532, NM(52), SITE(49846), t78533, uint32_t(1)); }); }); set(s2_39810, NM(1389), t78534, SITE(49847)); t78534; });
(void)({ const Value t78535[] = {s2_39810, ({ const Value t78536[] = {s2_39810, TX(3569), listed({glue({TX(2931), ({ const Value t78537[] = {get(c2_39820, NM(110), SITE(49848))}; call(G.the_4620, undefined, t78537, uint32_t(1)); }), TX(3115), ({ const Value t78538[] = {v_39821}; call(G.money_4599, undefined, t78538, uint32_t(1)); }), TX(3570)}), glue({({ const Value t78539[] = {get(c2_39820, NM(110), SITE(49849))}; call(G.The_4621, undefined, t78539, uint32_t(1)); }), TX(3571), ({ const Value t78540[] = {v_39821}; call(G.money_4599, undefined, t78540, uint32_t(1)); }), TX(3572)}), glue({({ const Value t78541[] = {v_39821}; call(G.money_4599, undefined, t78541, uint32_t(1)); }), TX(3115), ({ const Value t78542[] = {get(c2_39820, NM(110), SITE(49850))}; call(G.the_4620, undefined, t78542, uint32_t(1)); }), TX(3573)})})}; call(G.say2_4608, undefined, t78536, uint32_t(3)); })}; call(G.note_4676, undefined, t78535, uint32_t(2)); });
}
}
}
(void)f5058(s2_39810, TX(2885), undefined);
(void)({ const Value t78543 = G.W7_4865; ({ const Value t78544[] = {s2_39810}; invoke(t78543, NM(1642), SITE(49851), t78544, uint32_t(1)); }); });
(void)({ const Value t78545 = G.TALE_4866; ({ const Value t78546[] = {s2_39810}; invoke(t78545, NM(1642), SITE(49852), t78546, uint32_t(1)); }); });
(void)({ const Value t78547 = null; set(s2_39810, NM(766), t78547, SITE(49853)); t78547; });
if (({ Value t78548 = get(s2_39810, NM(1895), SITE(49854)); less(t78548, Value(G.WEEKS_4593), 3); })) {
{
(void)f5153(s2_39810);
return undefined;
}
}
({ const Value t78549 = s2_39810; const Value t78551 = get(t78549, NM(1895), SITE(49855)); const double t78552 = (num(t78551) + 1.0); set(t78549, NM(1895), Value(t78552), SITE(49856)); t78552; });
(void)f5038(s2_39810);
return undefined;
}
// function 157166
Value w5315(const Call& c) { (void)c;     Value p2_40344 = c[0]; 
return undefined;
}
// function 157498
Value w5334(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_40415 = truthy(c.fn->held_()[0]); const Value t_40417 = c.fn->held_()[1];  Value p2_40423 = c[0]; 
return (clu_40415 ? ({ const Value t80114[] = {p2_40423, made(SHAPE(847), {Value(less(t_40417, Value(2.5), 1))})}; call(G.clutch_1515, undefined, t80114, uint32_t(2)); }) : ({ const Value t80115[] = {p2_40423}; call(G.gears_1552, undefined, t80115, uint32_t(1)); }));
}
// at 157521
Value w5342(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_40444 = c.fn->held_()[0]; const double x_40450 = num(c.fn->held_()[1]); const double d_40449 = num(c.fn->held_()[2]); const double y02_40448 = num(c.fn->held_()[3]); const double X_40447 = num(c.fn->held_()[4]); const Value HITS_40452 = c.fn->held_()[5]; const Value up6_40446 = c.fn->held_()[6]; const double fl_40451 = num(c.fn->held_()[7]);  Value t_40453 = c[0]; 
Value f3_40454 = ({ const Value t80157[] = {Value(((num(t_40453) - 0.75) / 0.33))}; call(G.clamp34_4928, undefined, t80157, uint32_t(1)); }); Value u_40455 = ({ const Value t80158[] = {t_40453, Value(1.9), Value(2.8)}; call(G.S16_4930, undefined, t80158, uint32_t(3)); }); Value m3_40456 = ({ const Value t80159[] = {t_40453, get(c2_40444, NM(907), SITE(51055)), Value(x_40450), Value(d_40449), made(SHAPE(104), {(less(t_40453, Value(0.75), 0) ? TX(3931) : (less(t_40453, Value(2.9), 1) ? TX(3925) : ({ 0.0; undefined; })))})}; call(G.lies2_4937, undefined, t80159, uint32_t(5)); }); Value y_40457 = (less(t_40453, Value(1.7), 0) ? ({ const Value t80160[] = {Value(y02_40448), Value(0.02), Value((num(f3_40454) * num(f3_40454)))}; call(G.mix21_4927, undefined, t80160, uint32_t(3)); }) : ({ const Value t80161[] = {Value(0.1), Value(y02_40448), u_40455}; call(G.mix21_4927, undefined, t80161, uint32_t(3)); }));
if (less(t_40453, Value(0.75), 0)) {
(void)({ const Value t80162[] = {m3_40456, Value((X_40447 + 0.3)), Value(((y02_40448 - 0.04) - num(({ const Value t80163[] = {t_40453, HITS_40452, Value(0.14)}; call(G.blow2_4922, undefined, t80163, uint32_t(3)); }))))}; call(G.reach5_4933, undefined, t80162, uint32_t(3)); });
} else {
if (less(t_40453, Value(2.9), 1)) {
(void)({ const Value t80164[] = {m3_40456, Value((X_40447 + 0.3)), Value(((y02_40448 + 0.04) + (0.03 * num(({ const Value t80165[] = {t_40453, Value(2.95)}; call(G.swing2_4918, undefined, t80165, uint32_t(2)); })))))}; call(G.reach5_4933, undefined, t80164, uint32_t(3)); });
} else {
if (less(t_40453, Value(1.7), 0)) {
(void)({ const Value t80166[] = {m3_40456, Value((X_40447 + 0.36)), Value(0.34)}; call(G.reach5_4933, undefined, t80166, uint32_t(3)); });
} else {
(void)({ const Value t80167[] = {m3_40456, Value((X_40447 + 0.34)), add(y_40457, Value(0.08)), Value(1.0)}; call(G.reach5_4933, undefined, t80167, uint32_t(4)); });
}
}
}
return made(SHAPE(845), {made(SHAPE(247), {up6_40446}), listed({m3_40456}), listed({({ const Value t80168[] = {Value(x_40450), Value(d_40449)}; call(G.board7_4934, undefined, t80168, uint32_t(2)); })}), listed({Value(function(w5343, "", 1, {Value(X_40447), Value(fl_40451), t_40453, y_40457, f3_40454, HITS_40452}, 2))})});
}
// function 157531
Value w5347(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40463 = c[0]; 
return ({ const Value t80184[] = {p2_40463, made(SHAPE(847), {Value(1.0)})}; call(G.silencer_1517, undefined, t80184, uint32_t(2)); });
}
// function 157974
Value w5386(const Call& c) { (void)c;   const Value p2_40613 = c.fn->held_()[0];  const Value t80573 = listOf(c[0]); Value n3_40614 = element(t80573, 0.0); Value z_40615 = element(t80573, 1.0); Value i_40616 = c[1]; 
double a2_40617 = (0.1 + (num(i_40616) * 0.2));
(void)({ const Value t80574 = p2_40613; ({ const Value t80575[] = {Value(a2_40617), Value(0.4), Value(function(w5387, "", 1, {}, 2)), Value(0.0), Value((num(z_40615) * 0.8))}; invoke(t80574, NM(431), SITE(51261), t80575, uint32_t(5)); }); });
(void)({ const Value t80576 = p2_40613; ({ const Value t80577[] = {Value((a2_40617 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(3991), TX(3992), Value(0.005)}; invoke(t80576, NM(126), SITE(51262), t80577, uint32_t(7)); }); });
(void)({ const Value t80578 = p2_40613; ({ const Value t80579[] = {n3_40614, Value(a2_40617), Value(0.03), Value(0.034), TX(3993)}; invoke(t80578, NM(122), SITE(51263), t80579, uint32_t(5)); }); });
return undefined;
}
// at 158459
Value w5433(const Call& c) { (void)c;   const Value a2_40773 = c.fn->held_()[0]; const double h4_40772 = num(c.fn->held_()[1]);  Value t_40774 = c[0]; 
Value q2_40775 = ({ const Value t80913 = a2_40773; ({ const Value t80914[] = {t_40774}; invoke(t80913, NM(53), SITE(51433), t80914, uint32_t(1)); }); });
return ({ Obj* t80915 = object(2); copyInto(t80915, q2_40775); t80915->put(NM(928), ({ Obj* t80916 = object(2); copyInto(t80916, get(q2_40775, NM(928), SITE(51434))); t80916->put(NM(632), Value(h4_40772)); Value{t80916}; })); Value{t80915}; });
}
// function 158852
Value w5460(const Call& c) { (void)c;   const double W8_40820 = num(c.fn->held_()[0]); const Value dim12_40808 = c.fn->held_()[1]; const Value D9_40806 = c.fn->held_()[2];  Value p2_40887 = c[0]; 
(void)({ const Value t81271 = p2_40887; ({ const Value t81272[] = {Value((-0.7)), Value(0.0), Value((W8_40820 + 1.4)), Value(2.62), ({ const Value t81273[] = {get(D9_40806, NM(341), SITE(51639))}; call(dim12_40808, undefined, t81273, uint32_t(1)); })}; invoke(t81271, NM(126), SITE(51640), t81272, uint32_t(5)); }); });
(void)({ const Value t81274 = p2_40887; ({ const Value t81275[] = {Value((-0.8)), Value(2.62), Value((W8_40820 + 1.6)), Value(0.14), ({ const Value t81276[] = {TX(4120)}; call(dim12_40808, undefined, t81276, uint32_t(1)); })}; invoke(t81274, NM(126), SITE(51641), t81275, uint32_t(5)); }); });
for (Walk t81277(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t81277.next();) { const Value t81278 = listOf(t81277.now()); Value n3_40888 = element(t81278, 0.0); Value a2_40889 = element(t81278, 1.0);
{
(void)({ const Value t81279 = p2_40887; ({ const Value t81280[] = {Value((num(a2_40889) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t81281[] = {TX(4121)}; call(dim12_40808, undefined, t81281, uint32_t(1)); })}; invoke(t81279, NM(126), SITE(51642), t81280, uint32_t(5)); }); });
(void)({ const Value t81282 = p2_40887; ({ const Value t81283[] = {a2_40889, Value(0.02), Value(1.66), Value(2.03), ({ const Value t81284[] = {element(listed({TX(4122), get(D9_40806, NM(859), SITE(51643)), TX(4123)}), n3_40888)}; call(dim12_40808, undefined, t81284, uint32_t(1)); })}; invoke(t81282, NM(126), SITE(51644), t81283, uint32_t(5)); }); });
{ double y_40890 = 0.16;
for (; (y_40890 < 2.0); (void)(y_40890 = (y_40890 + 0.16))) {
(void)({ const Value t81286 = p2_40887; ({ const Value t81287[] = {listed({listed({a2_40889, Value(y_40890)}), listed({add(a2_40889, Value(1.66)), Value(y_40890)})}), TX(4124), Value(0.012)}; invoke(t81286, NM(183), SITE(51645), t81287, uint32_t(3)); }); });
} }
(void)({ const Value t81288 = p2_40887; ({ const Value t81289[] = {add(a2_40889, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t81290[] = {TX(1661)}; call(dim12_40808, undefined, t81290, uint32_t(1)); })}; invoke(t81288, NM(126), SITE(51646), t81289, uint32_t(5)); }); });
if (!equal(n3_40888, Value(1.0))) {
(void)({ const Value t81291 = p2_40887; ({ const Value t81292[] = {Value(toStr(add(Value(16.0), n3_40888))), add(a2_40889, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t81293[] = {TX(4125)}; call(dim12_40808, undefined, t81293, uint32_t(1)); })}; invoke(t81291, NM(122), SITE(51647), t81292, uint32_t(5)); }); });
}
}
}
(void)({ const Value t81294 = p2_40887; ({ const Value t81295[] = {TX(4126), Value(2.4), Value(1.62), Value(0.1), ({ const Value t81296[] = {TX(4125)}; call(dim12_40808, undefined, t81296, uint32_t(1)); })}; invoke(t81294, NM(122), SITE(51648), t81295, uint32_t(5)); }); });
(void)({ const Value t81297 = p2_40887; ({ const Value t81298[] = {TX(4127), Value(2.4), Value(1.5), Value(0.1), ({ const Value t81299[] = {TX(4128)}; call(dim12_40808, undefined, t81299, uint32_t(1)); })}; invoke(t81297, NM(122), SITE(51649), t81298, uint32_t(5)); }); });
return undefined;
}
// function 161081
Value w5675(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41506 = c[0]; 
return ({ const Value t82965[] = {p2_41506, Value(1.0)}; call(G.shadesOn_5090, undefined, t82965, uint32_t(2)); });
}
// scene3 161365
Value f5747(Value x_41754, Value V3_41755, Value X_41756, Value w_41757, Value h4_41758, Value t_41759, Value look8_41760, Value G16_41742, double high4_41750, double wx_41749, Value host4_41752) { Globals& G = *now_; 
return ({ const Value t83396[] = {x_41754, V3_41755, X_41756, w_41757, h4_41758, made(SHAPE(953), {G16_41742, Value(high4_41750), Value(wx_41749), host4_41752, t_41759, look8_41760})}; call(G.room5_6899, undefined, t83396, uint32_t(6)); });
}
Value w5747(const Call& c) { (void)c; const Value G16_41742 = c.fn->held_()[0]; const double high4_41750 = num(c.fn->held_()[1]); const double wx_41749 = num(c.fn->held_()[2]); const Value host4_41752 = c.fn->held_()[3]; return Value(f5747(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G16_41742, high4_41750, wx_41749, host4_41752)); }
// lamp7 161388
Value f5752(Value p_41778, Value X_41779, double y_41780, Value hot3_41781, Value G16_41782) { 
(void)({ const Value t83431 = p_41778; ({ const Value t83432[] = {X_41779, Value(0.0), Value(function(w5753, "", 1, {}, 2))}; invoke(t83431, NM(431), SITE(52929), t83432, uint32_t(3)); }); });
(void)({ const Value t83433 = p_41778; ({ const Value t83434[] = {listed({listed({Value((num(X_41779) - 0.42)), Value(0.075)}), listed({add(X_41779, Value(0.34)), Value(0.075)})}), TX(3889), Value(0.05)}; invoke(t83433, NM(255), SITE(52930), t83434, uint32_t(3)); }); });
for (Walk t83435(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t83435.next();) { Value q2_41784 = t83435.now();
(void)({ const Value t83436 = p_41778; ({ const Value t83437[] = {add(X_41779, q2_41784), Value(0.035), Value(0.035), TX(367)}; invoke(t83436, NM(112), SITE(52931), t83437, uint32_t(4)); }); });
}
(void)({ const Value t83438 = p_41778; ({ const Value t83439[] = {listed({listed({X_41779, Value(0.08)}), listed({X_41779, Value((y_41780 + 0.34))})}), TX(4411), Value(0.055)}; invoke(t83438, NM(255), SITE(52932), t83439, uint32_t(3)); }); });
(void)({ const Value t83440 = p_41778; ({ const Value t83441[] = {Value((num(X_41779) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1629), Value(1.0), Value(0.015)}; invoke(t83440, NM(126), SITE(52933), t83441, uint32_t(7)); }); });
(void)({ const Value t83442 = p_41778; ({ const Value t83443[] = {add(X_41779, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_41781, Value(0.5), 1) ? TX(4469) : TX(1563)), Value(0.5)}; invoke(t83442, NM(112), SITE(52934), t83443, uint32_t(5)); }); });
(void)({ const Value t83444 = p_41778; ({ const Value t83445[] = {listed({listed({add(X_41779, Value(0.16)), Value((y_41780 + 0.26))}), listed({X_41779, Value((y_41780 + 0.3))}), listed({Value((num(X_41779) - 0.95)), Value((y_41780 + 0.18))})}), TX(3889), Value(0.04)}; invoke(t83444, NM(255), SITE(52935), t83445, uint32_t(3)); }); });
(void)({ const Value t83446 = p_41778; ({ const Value t83447[] = {listed({listed({X_41779, Value((y_41780 - 0.12))}), listed({Value((num(X_41779) - 0.42)), Value((y_41780 + 0.2))})}), TX(1562), Value(0.022)}; invoke(t83446, NM(255), SITE(52936), t83447, uint32_t(3)); }); });
(void)({ const Value t83448 = p_41778; ({ const Value t83449[] = {listed({listed({Value((num(X_41779) - 1.05)), Value((y_41780 + 0.19))}), listed({Value((num(X_41779) - 1.05)), Value((y_41780 + 0.06))})}), TX(1636), Value(0.035)}; invoke(t83448, NM(255), SITE(52937), t83449, uint32_t(3)); }); });
(void)({ const Value t83450 = p_41778; ({ const Value t83451[] = {listed({listed({Value((num(X_41779) - 1.6)), Value((y_41780 + 0.09))}), listed({Value((num(X_41779) - 0.5)), Value((y_41780 + 0.09))}), listed({Value((num(X_41779) - 0.44)), Value((y_41780 - 0.03))}), listed({Value((num(X_41779) - 1.66)), Value((y_41780 - 0.03))})}), TX(4470)}; invoke(t83450, NM(221), SITE(52938), t83451, uint32_t(2)); }); });
(void)({ const Value t83452 = p_41778; ({ const Value t83453[] = {Value((num(X_41779) - 1.62)), Value((y_41780 - 0.055)), Value(1.14), Value(0.035), (less(hot3_41781, Value(0.05), 1) ? glue({TX(4471), Value(double(i32((120.0 + (90.0 * num(hot3_41781)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_41781)))) | i32(0.0))), TX(21)}) : TX(4472)), Value(0.6)}; invoke(t83452, NM(126), SITE(52939), t83453, uint32_t(6)); }); });
{ double n3_41785 = 0.0;
for (; (n3_41785 < 6.0); (n3_41785 = (n3_41785 + 1.0))) {
(void)({ const Value t83455 = p_41778; ({ const Value t83456[] = {listed({listed({Value(({ double t83457 = (num(X_41779) - 1.52); (t83457 + (n3_41785 * 0.19)); })), Value((y_41780 - 0.06))}), listed({Value(({ double t83458 = (num(X_41779) - 1.52); (t83458 + (n3_41785 * 0.19)); })), Value((y_41780 - 0.02))})}), TX(4473), Value(0.01)}; invoke(t83455, NM(183), SITE(52940), t83456, uint32_t(3)); }); });
} }
return undefined;
}
// engineOut 161628
Value f5799(Value c2_41967) { Globals& G = *now_; 
const Value t83821 = c2_41967; needObject(t83821); Value G16_41968 = get(t83821, NM(425), SITE(53126));
if (truthy(({ const Value t83822 = get(G16_41968, NM(2164), SITE(53127)); !truthy(t83822) ? t83822 : Value(!equal(get(G16_41968, NM(56), SITE(53128)), TX(1285))); }))) {
return f5802(c2_41967, TX(1110));
}
double y02_41969 = (equal(get(G16_41968, NM(56), SITE(53129)), TX(1285)) ? 0.7 : 0.24); Value clear2_41970 = add(get(G16_41968, NM(2176), SITE(53130)), Value(0.12)); const Value t83824 = ({ const Value t83823[] = {G16_41968}; call(G.arch3_5150, undefined, t83823, uint32_t(1)); }); needObject(t83824); Value d_41971 = get(t83824, NM(217), SITE(53131)); Value i_41972 = get(G16_41968, NM(110), SITE(53132));
return made(SHAPE(844), {TX(1110), listed({({ Value t83825 = get(G16_41968, NM(1910), SITE(53133)); add(t83825, Value((num(d_41971) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_41967, NM(907), SITE(53134)), TX(1110)})}), ({ Arr* t83826 = array(3); t83826->push(listed({Value(0.3), TX(4504), Value((-4.0))})); spread(t83826, ({ const Value t83827[] = {({ const Value t83828[] = {Value(0.0), Value(2.5)}; call(G.strokes2_4920, undefined, t83828, uint32_t(2)); }), TX(204)}; call(G.cue_4923, undefined, t83827, uint32_t(2)); })); t83826->push(listed({Value(2.97), TX(3932), Value(0.0), Value(0.5), Value(4.24)})); Value{t83826}; }), Value(function(w5800, "at", 1, {Value(y02_41969), clear2_41970, c2_41967, G16_41968, d_41971, i_41972}, 0))});
}
Value w5799(const Call& c) { (void)c;  return Value(f5799(c[0])); }
// function 161641
Value w5801(const Call& c) { (void)c;   const Value h4_41976 = c.fn->held_()[0]; const Value i_41972 = c.fn->held_()[1]; const double swing3_41977 = num(c.fn->held_()[2]); const Value c2_41967 = c.fn->held_()[3];  Value p_41979 = c[0]; 
return ({ const Value t83842 = h4_41976; ({ const Value t83843[] = {p_41979, i_41972, made(SHAPE(871), {Value(swing3_41977), ({ const bool t83844 = equal(get(c2_41967, NM(907), SITE(53140)), TX(2877)); !t83844 ? Value(t83844) : Value(0.0); })})}; invoke(t83842, NM(307), SITE(53141), t83843, uint32_t(3)); }); });
}
// function 164409
Value w5920(const Call& c) { (void)c;   const Value l_42482 = c.fn->held_()[0];  Value c2_42492 = c[0]; 
return Value(({ Value t84785 = get(c2_42492, NM(49), SITE(53797)); equal(t84785, get(get(l_42482, NM(928), SITE(53798)), NM(49), SITE(53799))); }));
}
// function 164628
Value w5967(const Call& c) { (void)c;   const Value e_42654 = c.fn->held_()[0];  Value c2_42663 = c[0]; 
return Value(({ Value t85034 = get(c2_42663, NM(49), SITE(54004)); equal(t85034, Value(num(get(e_42654, NM(2093), SITE(54005))))); }));
}
// nail 168974
Value f5993(Value x_42813, Value y_42814, Value p_42798) { 
return ({ const Value t85390 = p_42798; ({ const Value t85391[] = {x_42813, y_42814, Value(0.0062), Value(0.005), TX(4703), Value(0.0)}; invoke(t85390, NM(216), SITE(54296), t85391, uint32_t(6)); }); });
}
// over 170288
Value w6002(const Call& c) { (void)c;   const double held5_42830 = num(c.fn->held_()[0]);  Value p_42840 = c[0]; 
return ({ const Value t85456 = p_42840; ({ const Value t85457[] = {Value((truthy(held5_42830) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t85456, NM(314), SITE(54321), t85457, uint32_t(6)); }); });
}
// setRule 174005
Value f6055(Value k_43020, Value v_43021) { Globals& G = *now_; 
if (truthy(({ const Value t86157 = get(G.S36_5579, NM(1781), SITE(55095)); !truthy(t86157) ? t86157 : Value(!truthy(({ const Value t86155 = G.OURS3_5765; ({ const Value t86156[] = {k_43020}; invoke(t86155, NM(277), SITE(55096), t86156, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_43020, TX(51)) && equal(get(G.S36_5579, NM(1017), SITE(55097)), TX(38)))) {
{
if ((!truthy(v_43021) || equal(v_43021, call(G.boxNow_5651, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t86158 = v_43021; set(G.S36_5579, NM(2363), t86158, SITE(55098)); t86158; });
(void)({ const Value t86159 = G.store4_4336; ({ const Value t86160[] = {TX(4822), v_43021}; invoke(t86159, NM(179), SITE(55099), t86160, uint32_t(2)); }); });
if (truthy(get(G.S36_5579, NM(1781), SITE(55100)))) {
{
(void)f6023();
(void)f6062();
}
} else {
(void)f6053(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_5579, NM(2323), SITE(55101)), k_43020), v_43021)) {
return undefined;
}
(void)({ const Value t86161 = v_43021; put(get(G.S36_5579, NM(2323), SITE(55102)), k_43020, t86161); t86161; });
if (truthy(({ const Value t86164 = ({ const Value t86162 = G.TASTE_4005; ({ const Value t86163[] = {k_43020}; invoke(t86162, NM(277), SITE(55103), t86163, uint32_t(1)); }); }); !truthy(t86164) ? t86164 : Value(!equal(k_43020, TX(512))); }))) {
{
(void)({ const Value t86165 = G.store4_4336; ({ const Value t86166[] = {TX(4821), (truthy(get(G.S36_5579, NM(1781), SITE(55109))) ? ({ Value t86169 = get(G.runs4_5831, NM(1377), SITE(55106)); ({ const Value t86168 = ({ Obj* t86167 = object(2); copyInto(t86167, get(get(G.runs4_5831, NM(1377), SITE(55104)), NM(2323), SITE(55105))); { const Name k_ = nameOf(k_43020); t86167->put(k_, v_43021); } Value{t86167}; }); set(t86169, NM(2323), t86168, SITE(55107)); t86168; }); }) : get(G.S36_5579, NM(2323), SITE(55108)))}; invoke(t86165, NM(179), SITE(55110), t86166, uint32_t(2)); }); });
if ((!truthy(v_43021) && equal(k_43020, TX(4823)))) {
(void)({ const Value t86170[] = {Value(false)}; call(G.hand6_5671, undefined, t86170, uint32_t(1)); });
}
(void)f6023();
(void)f6062();
return undefined;
}
}
(void)f6053(undefined);
return undefined;
}
Value w6055(const Call& c) { (void)c;  return Value(f6055(c[0], c[1])); }
// dec 73
Value w6122(const Call& c) { (void)c; Value self = c.self;    Value kind3_43186 = c[0]; Value t87392 = c[1]; if (t87392.undef()) t87392 = Value(0.0); Value d_43187 = t87392; 
return Value(Jmax(0.0, num(add(d_43187, ({ const Value t87393 = element(element(get(self, NM(551), SITE(56502)), kind3_43186), 3.0); truthy(t87393) ? t87393 : Value(0.0); })))));
}
// constructor 825
Value w6216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43527 = c[0]; 
(void)({ const Value t88251 = ({ const Value t88250[] = {el2_43527}; construct(G.Surface_48, t88250, uint32_t(1)); }); set(self, NM(77), t88251, SITE(57327)); t88251; });
(void)({ const Value t88252 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(757), t88252, SITE(57328)); t88252; });
(void)({ const double t88253 = 1100.0; set(self, NM(115), Value(t88253), SITE(57329)); t88253; });
(void)({ const Value t88254 = listed({TX(5096), TX(5097), TX(5098), TX(4885), TX(4895)}); set(self, NM(442), t88254, SITE(57330)); t88254; });
(void)({ const Value t88255 = Value(object()); set(self, NM(2472), t88255, SITE(57331)); t88255; });
(void)({ const Value t88256 = self; invoke(t88256, NM(178), SITE(57332), nullptr, uint32_t(0)); });
return self;
}
// function 1121
Value w6265(const Call& c) { (void)c;   const Value l2_43771 = c.fn->held_()[0]; const double H6_43754 = num(c.fn->held_()[1]); const Value clk2_43682 = c.fn->held_()[2]; const Value mix40_43683 = c.fn->held_()[3]; const Value a0_43738 = c.fn->held_()[4]; const Value a1_43739 = c.fn->held_()[5]; const double n3_43753 = num(c.fn->held_()[6]); const Value x_43734 = c.fn->held_()[7]; const Value r_43736 = c.fn->held_()[8]; const Value q2_43744 = c.fn->held_()[9]; const Value y_43735 = c.fn->held_()[10]; const Value st4_43743 = c.fn->held_()[11]; const Value fit3_43748 = c.fn->held_()[12];  Value i_43772 = c[0]; Value k_43773 = c[1]; 
if (!truthy(k_43773)) {
return Value(true);
}
const Value t88664 = listOf(f6262(i_43772, clk2_43682, mix40_43683, a0_43738, a1_43739, n3_43753, x_43734, r_43736, q2_43744, y_43735)); Value a2_43774 = element(t88664, 0.0); Value b_43775 = element(t88664, 1.0); const Value t88665 = listOf(f6262(element(l2_43771, (num(k_43773) - 1.0)), clk2_43682, mix40_43683, a0_43738, a1_43739, n3_43753, x_43734, r_43736, q2_43744, y_43735)); Value c2_43776 = element(t88665, 0.0); Value d_43777 = element(t88665, 1.0);
return Value((({ double t88667 = std::fabs((num(a2_43774) - num(c2_43776))); (t88667 > ((({ double t88666 = f6261(Value(toStr(Value((num(i_43772) * 10.0)))), st4_43743, r_43736, fit3_43748, H6_43754); (t88666 + f6261(Value(toStr(Value((num(element(l2_43771, (num(k_43773) - 1.0))) * 10.0)))), st4_43743, r_43736, fit3_43748, H6_43754)); }) / 2.0) + (0.22 * H6_43754))); }) || (std::fabs((num(b_43775) - num(d_43777))) > (1.16 * H6_43754))));
}
// X 3963
double f6462(double i_45127, double L3_45121, Value q2_45123, double cw_45120, Value jit_45106, Value px3_45092, Box* h4_45094) { 
return ({ double t92002 = (L3_45121 + (num(element(q2_45123, (i_45127 * 2.0))) * cw_45120)); (t92002 + (truthy(jit_45106) ? ({ double t92001 = (std::sin(num(add(Value(((i_45127 * 7.3) + (cw_45120 * 31.0))), px3_45092))) * num(jit_45106)); (t92001 * num(h4_45094->v)); }) : 0.0)); });
}
// front 5253
Value w6591(const Call& c) { Globals& G = *now_; (void)c;     Value p_45831 = c[0]; Value S37_45832 = c[1]; 
Value R3_45833 = get(S37_45832, NM(1095), SITE(60837));
(void)({ const double t93890 = 0.9; set(get(p_45831, NM(7), SITE(60838)), NM(45), Value(t93890), SITE(60839)); t93890; });
(void)({ const Value t93891 = p_45831; ({ const Value t93892[] = {S37_45832, Value((num(R3_45833) * 0.54)), Value((num(R3_45833) * 0.86)), Value(81.6), Value(4.4), TX(6025)}; invoke(t93891, NM(899), SITE(60840), t93892, uint32_t(6)); }); });
(void)({ const Value t93893 = p_45831; ({ const Value t93894[] = {S37_45832, Value((num(R3_45833) * 0.86)), R3_45833, Value(81.6), Value(4.4), TX(6026)}; invoke(t93893, NM(899), SITE(60841), t93894, uint32_t(6)); }); });
Value a2_45834 = ({ const Value t93895 = p_45831; ({ const Value t93896[] = {S37_45832, R3_45833}; invoke(t93895, NM(1383), SITE(60842), t93896, uint32_t(2)); }); }); double c2_45835 = std::cos(num(a2_45834)); double s2_45836 = std::sin(num(a2_45834));
(void)({ const Value t93897 = p_45831; ({ const Value t93898[] = {TX(6027), Value(4.4), Value((c2_45835 * 64.0)), Value((s2_45836 * 64.0)), Value((c2_45835 * 84.0)), Value((s2_45836 * 84.0))}; invoke(t93897, NM(48), SITE(60843), t93898, uint32_t(6)); }); });
Value b_45837 = ({ const Value t93899[] = {Value((-149.0))}; call(G.clk_97, undefined, t93899, uint32_t(1)); }); double d_45838 = std::cos(num(b_45837)); double e_45839 = std::sin(num(b_45837));
(void)({ const Value t93900 = p_45831; ({ const Value t93901[] = {TX(6028), Value(2.6), Value((d_45838 * 78.0)), Value((e_45839 * 78.0)), Value((d_45838 * 92.0)), Value((e_45839 * 92.0))}; invoke(t93900, NM(48), SITE(60844), t93901, uint32_t(6)); }); });
(void)({ const double t93902 = 1.0; set(get(p_45831, NM(7), SITE(60845)), NM(45), Value(t93902), SITE(60846)); t93902; });
return undefined;
}
// live 5723
Value w6633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46057 = c[0]; Value S37_46058 = c[1]; Value D9_46059 = c[2]; Value v_46060 = c[3]; 
(void)({ const Value t94548[] = {Value(34.0), Value(function(w6634, "", 2, {v_46060, S37_46058, p_46057, self}, 2))}; call(G.rowOf_135, undefined, t94548, uint32_t(2)); });
double k_46061 = (truthy(get(v_46060, NM(210), SITE(61262))) ? 1.0 : (truthy(get(v_46060, NM(101), SITE(61261))) ? ({ Value t94549 = get(v_46060, NM(1824), SITE(61258)); (num(t94549) / num(get(get(D9_46059, NM(928), SITE(61259)), NM(2306), SITE(61260)))); }) : 0.0));
(void)({ const Value t94550[] = {Value(20.0), Value(function(w6635, "", 2, {Value(k_46061), p_46057, self}, 2))}; call(G.rowOf_135, undefined, t94550, uint32_t(2)); });
(void)({ const Value t94551 = p_46057; ({ const Value t94552[] = {get(v_46060, NM(897), SITE(61263)), Value(38.0), Value(30.0), Value(29.0), TX(6144), TX(6142), made(SHAPE(1141), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t94551, NM(2511), SITE(61264), t94552, uint32_t(7)); }); });
(void)({ const Value t94553 = p_46057; ({ const Value t94554[] = {get(v_46060, NM(2512), SITE(61265)), Value(32.0), Value(55.0), Value(9.0), TX(6140)}; invoke(t94553, NM(37), SITE(61266), t94554, uint32_t(5)); }); });
(void)({ const Value t94555 = p_46057; ({ const Value t94556[] = {get(v_46060, NM(35), SITE(61267)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t94557 = v_46060; ({ const Value t94558[] = {TX(6144), TX(6145)}; invoke(t94557, NM(239), SITE(61268), t94558, uint32_t(2)); }); }), TX(6142), made(SHAPE(1176), {Value(0.2)})}; invoke(t94555, NM(2511), SITE(61269), t94556, uint32_t(7)); }); });
return undefined;
}
// live 5851
Value w6645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46110 = c[0]; Value S37_46111 = c[1]; Value D9_46112 = c[2]; Value v_46113 = c[3]; 
(void)({ const Value t94725 = p_46110; ({ const Value t94726[] = {get(v_46113, NM(897), SITE(61368)), Value(78.0), Value(30.5), Value(13.0), TX(6173), ({ Obj* t94727 = object(2); copyInto(t94727, G.SANS_126); t94727->put(NM(2458), Value(37.0)); Value{t94727}; })}; invoke(t94725, NM(2503), SITE(61369), t94726, uint32_t(6)); }); });
(void)({ const Value t94728 = p_46110; ({ const Value t94729[] = {get(v_46113, NM(2512), SITE(61370)), Value(78.0), Value(48.0), Value(7.6), TX(6175), made(SHAPE(1111), {Value(30.0)})}; invoke(t94728, NM(37), SITE(61371), t94729, uint32_t(6)); }); });
(void)({ const Value t94730 = p_46110; ({ const Value t94731[] = {get(v_46113, NM(35), SITE(61372)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t94732 = v_46113; ({ const Value t94733[] = {TX(6173), TX(6177)}; invoke(t94732, NM(239), SITE(61373), t94733, uint32_t(2)); }); }), ({ Obj* t94734 = object(2); copyInto(t94734, G.SANS_126); t94734->put(NM(2458), Value(24.0)); Value{t94734}; })}; invoke(t94730, NM(2503), SITE(61374), t94731, uint32_t(6)); }); });
(void)({ const Value t94735 = p_46110; ({ const Value t94736[] = {Value(78.0), Value(0.0), ({ const Value t94737 = p_46110; ({ const Value t94738[] = {get(self, NM(2201), SITE(61375)), Value(({ Value t94739 = get(v_46113, NM(1824), SITE(61376)); (num(t94739) * num(get(G.U_21, NM(135), SITE(61377)))); }))}; invoke(t94737, NM(1383), SITE(61378), t94738, uint32_t(2)); }); }), TX(5171), Value(61.0), Value(5.0), TX(5196), Value(10.0)}; invoke(t94735, NM(549), SITE(61379), t94736, uint32_t(8)); }); });
(void)({ const Value t94740 = p_46110; ({ const Value t94741[] = {Value(78.0), Value(0.0), Value(11.0), TX(5211)}; invoke(t94740, NM(231), SITE(61380), t94741, uint32_t(4)); }); });
(void)({ const Value t94742 = p_46110; ({ const Value t94743[] = {Value((-78.0)), Value(0.0), ({ const Value t94744 = p_46110; ({ const Value t94745[] = {S37_46111, get(v_46113, NM(0), SITE(61381))}; invoke(t94744, NM(1383), SITE(61382), t94745, uint32_t(2)); }); }), TX(5171), Value(61.0), Value(5.0), TX(5196), Value(10.0)}; invoke(t94742, NM(549), SITE(61383), t94743, uint32_t(8)); }); });
(void)({ const Value t94746 = p_46110; ({ const Value t94747[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5211)}; invoke(t94746, NM(231), SITE(61384), t94747, uint32_t(4)); }); });
return undefined;
}
// function 6205
Value w6694(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46290 = c.fn->held_()[0]; const Value S37_46288 = c.fn->held_()[1]; const Value p_46287 = c.fn->held_()[2];  Value i_46292 = c[0]; Value f4_46293 = c[1]; 
if (truthy(({ const Value t95262 = v_46290; ({ const Value t95263[] = {Value((num(f4_46293) * num(get(S37_46288, NM(288), SITE(61731)))))}; invoke(t95262, NM(204), SITE(61732), t95263, uint32_t(1)); }); }))) {
(void)({ const Value t95264 = self; ({ const Value t95265[] = {p_46287, f4_46293, (({ double t95266 = (num(f4_46293) * num(get(S37_46288, NM(288), SITE(61733)))); less(Value(t95266), get(S37_46288, NM(1095), SITE(61734)), 3); }) ? TX(6268) : TX(6269))}; invoke(t95264, NM(1599), SITE(61735), t95265, uint32_t(3)); }); });
}
return undefined;
}
// core 7407
Value w6814(const Call& c) { Globals& G = *now_; (void)c;     Value i_46858 = c[0]; Value C5_46859 = c[1]; Value wide4_46860 = c[2]; 
Value D9_46861 = ({ const Value t96527[] = {i_46858, C5_46859}; call(G.chief_192, undefined, t96527, uint32_t(2)); }); Value l_46862 = ({ const Value t96531 = ({ const Value t96529 = ({ const Value t96528[] = {i_46858}; call(G.norm_181, undefined, t96528, uint32_t(1)); }); ({ const Value t96530[] = {Value(function(w6815, "", 1, {}, 2))}; invoke(t96529, NM(52), SITE(62909), t96530, uint32_t(1)); }); }); ({ const Value t96532[] = {Value(function(w6816, "", 1, {}, 2))}; invoke(t96531, NM(16), SITE(62910), t96532, uint32_t(1)); }); }); Value a2_46864 = f6817(l_46862, D9_46861);
return (less(Value(({ Value t96535 = element(a2_46864, 1.0); (num(t96535) - num(element(a2_46864, 0.0))); })), wide4_46860, 2) ? a2_46864 : f6817(({ const Value t96533 = l_46862; ({ const Value t96534[] = {Value(function(w6820, "", 1, {}, 2))}; invoke(t96533, NM(52), SITE(62911), t96534, uint32_t(1)); }); }), D9_46861));
}
// chief 7437
Value w6827(const Call& c) { Globals& G = *now_; (void)c;     Value i_46899 = c[0]; Value C5_46900 = c[1]; 
Value dial_46901 = ({ const Value t96591 = ({ Value t96589; t96589 = ({ const Value t96590 = C5_46900; if (t96590.none()) goto L96588; get(t96590, NM(2049), SITE(62985)); }); L96588: t96589; }); truthy(t96591) ? t96591 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L3_46902 = ({ const Value t96592[] = {i_46899}; call(G.norm_181, undefined, t96592, uint32_t(1)); }); Value put6_46903 = element(G.ADDED_191, i_46899);
if (truthy(put6_46903)) {
return made(SHAPE(1192), {element(put6_46903, 0.0), element(put6_46903, 1.0), element(put6_46903, 2.0), (truthy(element(put6_46903, 3.0)) ? ({ const Value t96593 = L3_46902; ({ const Value t96594[] = {Value(function(w6828, "", 1, {put6_46903}, 2))}; invoke(t96593, NM(500), SITE(62986), t96594, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on13_46904 = ({ const Value t96595 = L3_46902; ({ const Value t96596[] = {Value(function(w6829, "", 1, {}, 2))}; invoke(t96595, NM(500), SITE(62987), t96596, uint32_t(1)); }); });
if ((less(on13_46904, Value(0.0), 3) && !equal(get(element(L3_46902, on13_46904), NM(1956), SITE(62988)), TX(5097)))) {
{
Value c3_46909 = element(L3_46902, on13_46904);
return made(SHAPE(1193), {(truthy(get(c3_46909, NM(539), SITE(62993))) ? ({ Value t96597 = get(get(C5_46900, NM(539), SITE(62989)), NM(7), SITE(62990)); add(t96597, get(c3_46909, NM(7), SITE(62991))); }) : get(c3_46909, NM(7), SITE(62992))), (truthy(get(c3_46909, NM(539), SITE(62998))) ? ({ Value t96598 = get(get(C5_46900, NM(539), SITE(62994)), NM(8), SITE(62995)); add(t96598, get(c3_46909, NM(8), SITE(62996))); }) : get(c3_46909, NM(8), SITE(62997))), Value((({ double t96600 = (truthy(get(c3_46909, NM(539), SITE(63000))) ? 99.0 : (num(get(c3_46909, NM(4), SITE(62999))) / 2.0)); Jmin(t96600, ({ Value t96599 = get(c3_46909, NM(182), SITE(63001)); (num(t96599) * (truthy(get(c3_46909, NM(539), SITE(63002))) ? 1.5 : (equal(i_46899, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_46909, NM(2550), SITE(63003))) ? Value((-1.0)) : on13_46904), get(c3_46909, NM(539), SITE(63004)), Value(1.0)});
}
}
Box* n3_46905 = box(({ const Value t96601 = L3_46902; ({ const Value t96602[] = {Value(function(w6830, "", 1, {}, 2))}; invoke(t96601, NM(500), SITE(63005), t96602, uint32_t(1)); }); }));
if (less(n3_46905->v, Value(0.0), 0)) {
{
Box* best2_46911 = box(Value(INFINITY));
(void)({ const Value t96603 = L3_46902; ({ const Value t96604[] = {Value(function(w6831, "", 2, {dial_46901, Value(reinterpret_cast<uint64_t>(best2_46911), 0), Value(reinterpret_cast<uint64_t>(n3_46905), 0)}, 2))}; invoke(t96603, NM(21), SITE(63006), t96604, uint32_t(1)); }); });
}
}
Value c2_46906 = element(L3_46902, n3_46905->v);
return (!truthy(c2_46906) ? made(SHAPE(1192), {element(dial_46901, 0.0), element(dial_46901, 1.0), element(dial_46901, 2.0), Value((-1.0))}) : made(SHAPE(1194), {(truthy(get(c2_46906, NM(1956), SITE(63008))) ? get(c2_46906, NM(7), SITE(63007)) : element(dial_46901, 0.0)), (truthy(get(c2_46906, NM(1956), SITE(63010))) ? get(c2_46906, NM(8), SITE(63009)) : element(dial_46901, 1.0)), (truthy(get(c2_46906, NM(1956), SITE(63013))) ? Value(({ Value t96606 = get(c2_46906, NM(126), SITE(63011)); Jmax(num(t96606), ({ Value t96605 = element(dial_46901, 2.0); Jmin(num(t96605), (num(get(c2_46906, NM(126), SITE(63012))) * 1.1)); })); })) : element(dial_46901, 2.0)), n3_46905->v, get(c2_46906, NM(539), SITE(63014))}));
}
// set 7467
Value w6833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46916 = c[0]; Value spec_46917 = c[1]; Value t96621 = c[2]; if (t96621.undef()) t96621 = Value(1.0); Value limiter_46918 = t96621; Value C5_46919 = c[3]; 
Value key7_46920 = ({ const Value t96628 = listed({car3_46916, ({ Value t96623; t96623 = ({ const Value t96624 = spec_46917; if (t96624.none()) goto L96622; get(t96624, NM(1839), SITE(63031)); }); L96622: t96623; }), limiter_46918, ({ Value t96626; t96626 = ({ const Value t96627 = spec_46917; if (t96627.none()) goto L96625; get(t96627, NM(1845), SITE(63032)); }); L96625: t96626; })}); invoke(t96628, NM(17), SITE(63033), nullptr, uint32_t(0)); });
if (equal(key7_46920, get(self, NM(193), SITE(63034)))) {
return undefined;
}
(void)({ const Value t96629 = key7_46920; set(self, NM(193), t96629, SITE(63035)); t96629; });
(void)({ const Value t96630 = car3_46916; set(self, NM(928), t96630, SITE(63036)); t96630; });
(void)({ const Value t96632 = ({ const Value t96631 = spec_46917; truthy(t96631) ? t96631 : Value(object()); }); set(self, NM(2206), t96632, SITE(63037)); t96632; });
Value red_46921 = ({ const Value t96637 = ({ const Value t96636 = ({ Value t96634; t96634 = ({ const Value t96635 = spec_46917; if (t96635.none()) goto L96633; get(t96635, NM(1839), SITE(63038)); }); L96633: t96634; }); truthy(t96636) ? t96636 : Value(6500.0); }); set(self, NM(1095), t96637, SITE(63039)); t96637; });
(void)({ const double t96638 = 1.0; set(self, NM(1271), Value(t96638), SITE(63040)); t96638; });
(void)({ const double t96639 = 0.0; set(self, NM(605), Value(t96639), SITE(63041)); t96639; });
(void)({ const Value t96641 = ({ const Value t96640[] = {car3_46916}; call(G.norm_181, undefined, t96640, uint32_t(1)); }); set(self, NM(171), t96641, SITE(63042)); t96641; });
if (truthy(get(self, NM(94), SITE(63043)))) {
{
Value D9_46922 = ({ const Value t96642 = self; ({ const Value t96643[] = {car3_46916, C5_46919}; invoke(t96642, NM(94), SITE(63044), t96643, uint32_t(2)); }); }); Value n3_46923 = get(D9_46922, NM(911), SITE(63045)); Value gone2_46924 = element(get(self, NM(171), SITE(63046)), n3_46923); Value small11_46925 = ({ const Value t96644 = get(self, NM(171), SITE(63047)); ({ const Value t96645[] = {Value(function(w6834, "", 1, {gone2_46924}, 2))}; invoke(t96644, NM(500), SITE(63048), t96645, uint32_t(1)); }); });
if ((equal(({ Value t96647; t96647 = ({ const Value t96648 = gone2_46924; if (t96648.none()) goto L96646; get(t96648, NM(135), SITE(63049)); }); L96646: t96647; }), TX(5097)) && less(small11_46925, Value(0.0), 3))) {
{
const Value t96649 = element(get(self, NM(171), SITE(63050)), small11_46925); needObject(t96649); Value x_46927 = get(t96649, NM(7), SITE(63051)); Value y_46928 = get(t96649, NM(8), SITE(63052)); Value Y_46929 = get(t96649, NM(241), SITE(63053)); Value r_46930 = get(t96649, NM(126), SITE(63054));
(void)({ Value t96652 = get(self, NM(171), SITE(63057)); ({ const Value t96651 = ({ Obj* t96650 = object(8); copyInto(t96650, gone2_46924); t96650->put(NM(7), x_46927); t96650->put(NM(8), y_46928); t96650->put(NM(241), Y_46929); t96650->put(NM(126), r_46930); t96650->put(NM(2548), listed({element(get(gone2_46924, NM(2548), SITE(63055)), 0.0), Value(40.0), element(get(gone2_46924, NM(2548), SITE(63056)), 2.0), Value(40.0)})); t96650->put(NM(2532), Value(0.0)); t96650->put(NM(741), Value(0.0)); Value{t96650}; }); put(t96652, small11_46925, t96651); t96651; }); });
}
}
(void)({ const Value t96655 = ({ const Value t96653 = get(self, NM(171), SITE(63058)); ({ const Value t96654[] = {Value(function(w6835, "", 2, {n3_46923, D9_46922}, 2))}; invoke(t96653, NM(52), SITE(63059), t96654, uint32_t(1)); }); }); set(self, NM(171), t96655, SITE(63060)); t96655; });
}
}
(void)({ const Value t96658 = ({ const Value t96656 = get(self, NM(171), SITE(63061)); ({ const Value t96657[] = {Value(function(w6836, "", 1, {}, 2))}; invoke(t96656, NM(55), SITE(63062), t96657, uint32_t(1)); }); }); set(self, NM(204), t96658, SITE(63063)); t96658; });
(void)({ const double t96659 = (std::ceil(((num(red_46921) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t96659), SITE(63064)); t96659; });
(void)({ const Value t96661 = ({ const Value t96660 = element(G.RED_145, car3_46916); truthy(t96660) ? t96660 : red_46921; }); set(self, NM(1095), t96661, SITE(63065)); t96661; });
for (Walk t96662(get(self, NM(171), SITE(63066))); t96662.next();) { Value c2_46934 = t96662.now();
{
(void)({ const double t96664 = ({ const double t96663 = 0.0; set(c2_46934, NM(981), Value(t96663), SITE(63067)); t96663; }); set(c2_46934, NM(2551), Value(t96664), SITE(63068)); t96664; });
if (equal(get(c2_46934, NM(135), SITE(63069)), TX(5096))) {
{
Value top2_46935 = get(c2_46934, NM(288), SITE(63070)); Value major_46936 = ({ const Value t96665 = get(c2_46934, NM(2530), SITE(63071)); truthy(t96665) ? t96665 : Value(1000.0); });
double need3_46937 = ((num(red_46921) * Jmax(1.0, Jmin(num(limiter_46918), 1.2))) * 1.015);
if (less(Value(need3_46937), top2_46935, 1)) {
{
(void)(top2_46935 = Value(({ double t96666 = std::ceil(((need3_46937 * 1.02) / num(major_46936))); (t96666 * num(major_46936)); })));
(void)({ const Value t96667 = null; set(c2_46934, NM(335), t96667, SITE(63072)); t96667; });
}
}
if (less(red_46921, Value((num(top2_46935) * 0.5)), 0)) {
(void)(top2_46935 = Value(({ double t96670 = (num(major_46936) * 2.0); Jmax(t96670, ({ double t96669 = std::ceil(({ double t96668 = (num(red_46921) * 1.3); (t96668 / num(major_46936)); })); (t96669 * num(major_46936)); })); })));
}
while ((({ Value t96671 = top2_46935; (num(t96671) / num(major_46936)); }) > 17.0)) {
(void)(major_46936 = Value((num(major_46936) * 2.0)));
}
(void)({ const Value t96672 = global(NM(50), SITE(63073)); ({ const Value t96673[] = {c2_46934, made(SHAPE(1196), {top2_46935, Value(0.0), major_46936, ({ const Value t96674 = get(c2_46934, NM(2506), SITE(63074)); truthy(t96674) ? t96674 : Value(1000.0); }), red_46921})}; invoke(t96672, NM(427), SITE(63075), t96673, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t96675 = self; invoke(t96675, NM(863), SITE(63076), nullptr, uint32_t(0)); });
return undefined;
}
// function 7645
Value w6851(const Call& c) { (void)c;     Value c2_47004 = c[0]; 
return Value(((!truthy(get(c2_47004, NM(539), SITE(63289))) && less(get(c2_47004, NM(126), SITE(63290)), Value(2.6), 1)) && !equal(get(c2_47004, NM(135), SITE(63291)), TX(6345))));
}
// write 7691
Value w6861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47033 = c[0]; Value s2_47034 = c[1]; Value x_47035 = c[2]; Value y_47036 = c[3]; Value h4_47037 = c[4]; Value col_47038 = c[5]; Value st4_47039 = c[6]; 
if (({ double t96960 = (num(h4_47037) * num(get(p_47033, NM(2547), SITE(63342)))); (t96960 < (G.LEAST2_157 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t96961 = regex(TX(6396), ""); ({ const Value t96962[] = {s2_47034}; invoke(t96961, NM(210), SITE(63343), t96962, uint32_t(1)); }); }))) {
(void)({ const Value t96963 = p_47033; ({ const Value t96964[] = {s2_47034, x_47035, y_47036, h4_47037, col_47038, st4_47039}; invoke(t96963, NM(2503), SITE(63344), t96964, uint32_t(6)); }); });
} else {
(void)({ const Value t96965 = p_47033; ({ const Value t96966[] = {s2_47034, x_47035, y_47036, h4_47037, col_47038}; invoke(t96965, NM(2549), SITE(63345), t96966, uint32_t(5)); }); });
}
(void)({ const Value t96967 = get(self, NM(1197), SITE(63346)); ({ const Value t96968[] = {listed({get(self, NM(53), SITE(63347)), s2_47034, x_47035, y_47036, Value((num(h4_47037) * num(get(p_47033, NM(2547), SITE(63348)))))})}; invoke(t96967, NM(2), SITE(63349), t96968, uint32_t(1)); }); });
return Value(true);
}
// function 8351
Value w6944(const Call& c) { (void)c;     Value a2_47387 = c[0]; const Value t97990 = listOf(c[1]); Value g_47388 = element(t97990, 2.0); 
return add(a2_47387, g_47388);
}
// function 8429
Value w6958(const Call& c) { (void)c;      
Value g_47435 = ({ const Value t98092[] = {Value(8192.0)}; construct(global(NM(510), SITE(64412)), t98092, uint32_t(1)); });
double q2_47436 = 1234567.0;
{ double i_47437 = 0.0;
for (; (i_47437 < 8192.0); (i_47437 = (i_47437 + 1.0))) {
{
(void)(q2_47436 = double(i32((Jimul(({ double t98094 = q2_47436; double(i32(t98094) ^ i32(double(u32(q2_47436) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t98097 = i_47437; ({ const double t98096 = (double(u32(({ double t98095 = q2_47436; double(i32(t98095) ^ i32(double(u32(q2_47436) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_47435, Value(t98097), Value(t98096)); t98096; }); });
}
} }
return g_47435;
}
// event 8690
Value w6986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_47517 = c[0]; Value t98237 = c[1]; if (t98237.undef()) t98237 = Value(0.0); Value a2_47518 = t98237; 
Value t_47519 = ({ const Value t98238 = get(self, NM(122), SITE(64504)); truthy(t98238) ? t98238 : Value(object()); });
if ((equal(e_47517, Value(1.0)) && (less(get(t_47519, NM(2642), SITE(64505)), Value(0.5), 1) || less(get(t_47519, NM(236), SITE(64506)), Value(0.12), 1)))) {
(void)({ const Value t98239 = self; ({ const Value t98240[] = {({ const Value t98241[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t98242 = get(t_47519, NM(236), SITE(64507)); truthy(t98242) ? t98242 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_220, undefined, t98241, uint32_t(3)); })}; invoke(t98239, NM(856), SITE(64508), t98240, uint32_t(1)); }); });
} else {
if (equal(e_47517, Value(24.0))) {
(void)({ const Value t98243 = self; ({ const Value t98244[] = {Value(3.4)}; invoke(t98243, NM(856), SITE(64509), t98244, uint32_t(1)); }); });
} else {
if ((equal(e_47517, Value(5.0)) || equal(e_47517, Value(6.0)))) {
(void)({ const Value t98245 = self; ({ const Value t98246[] = {Value(2.8)}; invoke(t98245, NM(856), SITE(64510), t98246, uint32_t(1)); }); });
} else {
if (equal(e_47517, Value(20.0))) {
(void)({ const Value t98247 = self; ({ const Value t98248[] = {Value(2.2)}; invoke(t98247, NM(856), SITE(64511), t98248, uint32_t(1)); }); });
} else {
if (equal(e_47517, Value(3.0))) {
(void)({ const Value t98249 = self; ({ const Value t98250[] = {Value(1.0)}; invoke(t98249, NM(856), SITE(64512), t98250, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_47518; undefined; });
return undefined;
}
// function 9245
Value w7027(const Call& c) { (void)c;   const Value X_47924 = c.fn->held_()[0]; const Value r_47925 = c.fn->held_()[1];  Value i_47926 = c[0]; 
return Value(((({ Value t98975 = get(i_47926, NM(75), SITE(65152)); !equal(t98975, ({ 0.0; undefined; })); }) && !equal(get(i_47926, NM(56), SITE(65153)), TX(52))) ? (less(X_47924, Value((num(get(i_47926, NM(77), SITE(65144))) - num(r_47925))), 1) && less(X_47924, add(get(i_47926, NM(75), SITE(65145)), r_47925), 0)) : (((!equal(get(i_47926, NM(56), SITE(65146)), TX(52)) && !equal(get(i_47926, NM(56), SITE(65147)), TX(172))) || less(Value(std::fabs((num(X_47924) - num(get(i_47926, NM(77), SITE(65148)))))), r_47925, 0)) && ({ double t98974 = std::fabs((num(X_47924) - num(get(i_47926, NM(77), SITE(65149))))); less(Value(t98974), ((equal(get(i_47926, NM(56), SITE(65150)), TX(40)) || equal(get(i_47926, NM(56), SITE(65151)), TX(41))) ? Value(90.0) : r_47925), 0); }))));
}
// n 9549
Value w7040(const Call& c) { (void)c;     Value r_47952 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t99035[] = {Value(4.0)}; call(r_47952, undefined, t99035, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// arcTo 10995
Value w7100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48193 = restArgs(c, 0); 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99353 = get(G.P2_404, NM(2527), SITE(65384)); ({ const Value t99354[] = {self, l_48193}; invoke(t99353, NM(227), SITE(65385), t99354, uint32_t(2)); }); });
return undefined;
}
// h4 11966
Value f7184(double q3_48686, Value world_48624, Box* i_48667, Value n3_48613) { Globals& G = *now_; 
return ({ const Value t100536[] = {get(world_48624, NM(106), SITE(66265)), Value((1400.0 + q3_48686)), i_48667->v, n3_48613}; call(G.hash_224, undefined, t100536, uint32_t(4)); });
}
// shape2 12524
Value w7230(const Call& c) { Globals& G = *now_; (void)c;     Value X_48908 = c[0]; Value z_48909 = c[1]; Value base10_48910 = c[2]; Value k_48911 = c[3]; Value sd_48912 = c[4]; Value w_48913 = c[5]; 
Value B12_48914 = ({ const Value t101058[] = {w_48913, X_48908}; call(G.far2_475, undefined, t101058, uint32_t(2)); }); Value q2_48915 = ({ const Value t101059[] = {sd_48912, add(Value(1440.0), k_48911), Value((num(X_48908) / ((num(z_48909) * 0.22) + 90.0)))}; call(G.noise_225, undefined, t101059, uint32_t(3)); }); double up6_48916 = Jmax(0.0, ((num(base10_48910) - G.LEVEL_508) - 5.0));
if (less(z_48909, Value(62.0), 0)) {
return Value((num(base10_48910) - 0.5));
}
if (less(z_48909, Value(80.0), 0)) {
return Value((up6_48916 + ({ double t101060 = (G.LEVEL_508 + 1.4); Jmax(t101060, (Jmin(num(base10_48910), (G.LEVEL_508 + 5.0)) - 2.2)); })));
}
if (less(z_48909, B12_48914, 0)) {
return Value(((up6_48916 + G.LEVEL_508) - 4.0));
}
if (less(z_48909, Value(1000.0), 0)) {
return Value(({ double t101061 = ((up6_48916 + G.LEVEL_508) + 4.0); (t101061 + (0.4 * num(q2_48915))); }));
}
return Value(({ double t101065 = ({ double t101064 = ((up6_48916 + G.LEVEL_508) + 7.0); (t101064 + ({ double t101063 = (less(z_48909, Value(3000.0), 1) ? 34.0 : 7.0); (t101063 * num(add(Value(0.5), ({ const Value t101062[] = {sd_48912, add(Value(1441.0), k_48911), Value((num(X_48908) / ((num(z_48909) * 0.8) + 300.0)))}; call(G.noise_225, undefined, t101062, uint32_t(3)); })))); })); }); (t101065 + (2.0 * num(q2_48915))); }));
}
// ibex 14112
Value w7350(const Call& c) { (void)c;     Value K_49654 = c[0]; Value q2_49655 = c[1]; 
(void)({ const Value t102950 = K_49654; ({ const Value t102951[] = {q2_49655, TX(479), made(SHAPE(236), {Value(10.0)})}; invoke(t102950, NM(1444), SITE(67832), t102951, uint32_t(3)); }); });
return undefined;
}
// cattledrive 14479
Value w7367(const Call& c) { Globals& G = *now_; (void)c;     Value K_49813 = c[0]; Value q2_49814 = c[1]; Value T4_49815 = c[2]; 
double a2_49816 = (Jmod(({ double t103559 = (num(get(K_49813, NM(123), SITE(68307))) * 1.05); (t103559 + (num(({ const Value t103557 = T4_49815; ({ const Value t103558[] = {Value(1.0)}; invoke(t103557, NM(126), SITE(68308), t103558, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t103560 = K_49813; needObject(t103560); Value c2_49817 = get(t103560, NM(128), SITE(68309)); const Value t103561 = T4_49815; needObject(t103561); Value m3_49818 = get(t103561, NM(235), SITE(68310));
(void)({ const Value t103562 = c2_49817; const Value t103564 = get(t103562, NM(45), SITE(68311)); const double t103565 = (num(t103564) * num(({ const Value t103566[] = {Value(((119.0 - std::fabs(a2_49816)) / 9.0))}; call(G.clamp4_220, undefined, t103566, uint32_t(1)); }))); set(t103562, NM(45), Value(t103565), SITE(68312)); t103565; });
{ double j_49819 = 0.0;
for (; (j_49819 < 8.0); (j_49819 = (j_49819 + 1.0))) {
{
double X_49820 = ({ double t103569 = ({ Value t103568 = add(get(q2_49814, NM(77), SITE(68313)), Value(a2_49816)); (num(t103568) - (j_49819 * 3.1)); }); (t103569 - (truthy(j_49819) ? 2.0 : 0.0)); }); const Value t103572 = listOf(({ const Value t103570 = T4_49815; ({ const Value t103571[] = {Value(X_49820)}; invoke(t103570, NM(53), SITE(68314), t103571, uint32_t(1)); }); })); Value x_49821 = element(t103572, 0.0); Value y_49822 = element(t103572, 1.0);
if (!truthy(j_49819)) {
{
(void)({ const Value t103573 = K_49813; ({ const Value t103574[] = {Value((X_49820 + 1.8)), get(q2_49814, NM(108), SITE(68315)), made(SHAPE(1255), {TX(362), TX(6536), Value(2.0), TX(6537), Value((num(get(K_49813, NM(123), SITE(68316))) * 4.6)), TX(934), Value(1.0)})}; invoke(t103573, NM(125), SITE(68317), t103574, uint32_t(3)); }); });
}
}
(void)({ const Value t103575 = K_49813; ({ const Value t103576[] = {TX(451), Value(X_49820), get(q2_49814, NM(108), SITE(68318)), made(SHAPE(1256), {Value(1.0), Value(({ double t103577 = (num(get(K_49813, NM(123), SITE(68319))) * 3.4); (t103577 + (j_49819 * 1.3)); })), ({ Value t103578 = listed({TX(6519), TX(6520), TX(6522)}); element(t103578, Jmod(j_49819, 3.0)); }), ((Jmod(j_49819, 3.0) == 2.0) ? TX(6523) : null), Value(true), ({ Value t103579 = get(K_49813, NM(123), SITE(68320)); add(t103579, Value(j_49819)); })})}; invoke(t103575, NM(944), SITE(68321), t103576, uint32_t(4)); }); });
{ double e_49823 = 0.0;
for (; (e_49823 < 7.0); (e_49823 = (e_49823 + 1.0))) {
{
(void)({ const Value t103585 = ({ const Value t103581 = T4_49815; ({ const Value t103582[] = {({ Value t103584 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t103584, Jmod(({ double t103583 = e_49823; (t103583 + j_49819); }), 4.0)); })}; invoke(t103581, NM(161), SITE(68322), t103582, uint32_t(1)); }); }); set(c2_49817, NM(25), t103585, SITE(68323)); t103585; });
(void)({ const Value t103586 = c2_49817; invoke(t103586, NM(159), SITE(68324), nullptr, uint32_t(0)); });
(void)({ const Value t103587 = c2_49817; ({ const Value t103588[] = {add(x_49821, Value(((1.12 + (Jmod(e_49823, 4.0) * 0.14)) * num(m3_49818)))), Value((num(y_49822) - (({ double t103589 = (1.7 + ((e_49823 > 3.0) ? 0.2 : 0.0)); (t103589 + (truthy(j_49819) ? 0.0 : 0.12)); }) * num(m3_49818)))), Value((0.1 * num(m3_49818))), Value(0.0), Value(G.TAU11_537)}; invoke(t103587, NM(175), SITE(68325), t103588, uint32_t(5)); }); });
(void)({ const Value t103590 = c2_49817; invoke(t103590, NM(161), SITE(68326), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t103591 = K_49813; ({ const Value t103592[] = {({ Obj* t103593 = object(2); copyInto(t103593, q2_49814); t103593->put(NM(77), Value(((num(add(get(q2_49814, NM(77), SITE(68327)), Value(a2_49816))) - 28.0) + 0.0))); Value{t103593}; }), Value(0.01), Value(9.0), ({ Obj* t103594 = object(4); copyInto(t103594, ({ const Value t103595 = K_49813; ({ const Value t103596[] = {get(q2_49814, NM(110), SITE(68328))}; invoke(t103595, NM(353), SITE(68329), t103596, uint32_t(1)); }); })); t103594->put(NM(57), TX(934)); t103594->put(NM(143), Value(2.0)); t103594->put(NM(144), TX(6537)); Value{t103594}; }), null}; invoke(t103591, NM(1475), SITE(68330), t103592, uint32_t(5)); }); });
return undefined;
}
// balloonup 14570
Value w7373(const Call& c) { Globals& G = *now_; (void)c;     Value K_49859 = c[0]; Value q2_49860 = c[1]; Value T4_49861 = c[2]; 
const Value t103735 = K_49859; needObject(t103735); Value c2_49862 = get(t103735, NM(128), SITE(68439)); const Value t103736 = T4_49861; needObject(t103736); Value x_49863 = get(t103736, NM(7), SITE(68440)); Value y_49864 = get(t103736, NM(8), SITE(68441)); Value m3_49865 = get(t103736, NM(235), SITE(68442)); double up6_49866 = (4.0 + (3.0 * std::sin(num(({ double t103737 = (num(get(K_49859, NM(123), SITE(68443))) * 0.05); add(Value(t103737), get(q2_49860, NM(110), SITE(68444))); }))))); double R3_49867 = (8.5 * num(m3_49865)); double Y_49868 = (num(y_49864) - ((up6_49866 + 17.0) * num(m3_49865)));
{ double e_49869 = 0.0;
for (; (e_49869 < 7.0); (e_49869 = (e_49869 + 1.0))) {
{
(void)({ const Value t103741 = ({ const Value t103739 = T4_49861; ({ const Value t103740[] = {(truthy(double(i32(e_49869) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t103739, NM(161), SITE(68445), t103740, uint32_t(1)); }); }); set(c2_49862, NM(25), t103741, SITE(68446)); t103741; });
(void)({ const Value t103742 = c2_49862; invoke(t103742, NM(159), SITE(68447), nullptr, uint32_t(0)); });
(void)({ const Value t103743 = c2_49862; ({ const Value t103744[] = {x_49863, Value(Y_49868), Value((R3_49867 * (1.0 - (e_49869 / 7.0)))), Value((R3_49867 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t103743, NM(160), SITE(68448), t103744, uint32_t(7)); }); });
(void)({ const Value t103745 = c2_49862; invoke(t103745, NM(161), SITE(68449), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t103746 = get(T4_49861, NM(239), SITE(68450)); set(c2_49862, NM(158), t103746, SITE(68451)); t103746; });
(void)({ const double t103747 = 0.8; set(c2_49862, NM(162), Value(t103747), SITE(68452)); t103747; });
(void)({ const Value t103748 = c2_49862; invoke(t103748, NM(159), SITE(68453), nullptr, uint32_t(0)); });
(void)({ const Value t103749 = c2_49862; ({ const Value t103750[] = {x_49863, Value(Y_49868), Value(R3_49867), Value((R3_49867 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t103749, NM(160), SITE(68454), t103750, uint32_t(7)); }); });
(void)({ const Value t103751 = c2_49862; ({ const Value t103752[] = {Value((num(x_49863) - (R3_49867 * 0.5))), Value((Y_49868 + (R3_49867 * 0.94)))}; invoke(t103751, NM(166), SITE(68455), t103752, uint32_t(2)); }); });
(void)({ const Value t103753 = c2_49862; ({ const Value t103754[] = {Value((num(x_49863) - (0.8 * num(m3_49865)))), Value((num(y_49864) - ((up6_49866 + 1.4) * num(m3_49865))))}; invoke(t103753, NM(165), SITE(68456), t103754, uint32_t(2)); }); });
(void)({ const Value t103755 = c2_49862; ({ const Value t103756[] = {add(x_49863, Value((R3_49867 * 0.5))), Value((Y_49868 + (R3_49867 * 0.94)))}; invoke(t103755, NM(166), SITE(68457), t103756, uint32_t(2)); }); });
(void)({ const Value t103757 = c2_49862; ({ const Value t103758[] = {add(x_49863, Value((0.8 * num(m3_49865)))), Value((num(y_49864) - ((up6_49866 + 1.4) * num(m3_49865))))}; invoke(t103757, NM(165), SITE(68458), t103758, uint32_t(2)); }); });
(void)({ const Value t103759 = c2_49862; invoke(t103759, NM(163), SITE(68459), nullptr, uint32_t(0)); });
(void)({ const Value t103762 = ({ const Value t103760 = T4_49861; ({ const Value t103761[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t103760, NM(161), SITE(68460), t103761, uint32_t(1)); }); }); set(c2_49862, NM(25), t103762, SITE(68461)); t103762; });
(void)({ const Value t103763 = c2_49862; ({ const Value t103764[] = {Value((num(x_49863) - (0.8 * num(m3_49865)))), Value((num(y_49864) - ((up6_49866 + 1.4) * num(m3_49865)))), Value((1.6 * num(m3_49865))), Value((1.3 * num(m3_49865)))}; invoke(t103763, NM(44), SITE(68462), t103764, uint32_t(4)); }); });
for (Walk t103765(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t103765.next();) { Value e_49870 = t103765.now();
(void)({ const Value t103766 = K_49859; ({ const Value t103767[] = {add(get(q2_49860, NM(77), SITE(68463)), e_49870), get(q2_49860, NM(108), SITE(68464)), ({ Obj* t103768 = object(3); copyInto(t103768, ({ const Value t103769 = K_49859; ({ const Value t103770[] = {add(get(q2_49860, NM(110), SITE(68465)), e_49870)}; invoke(t103769, NM(353), SITE(68466), t103770, uint32_t(1)); }); })); t103768->put(NM(113), TX(959)); t103768->put(NM(114), Value((less(e_49870, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t103768}; })}; invoke(t103766, NM(125), SITE(68467), t103767, uint32_t(3)); }); });
}
return undefined;
}
// sailboats 15967
Value w7449(const Call& c) { Globals& G = *now_; (void)c;     Value K_50526 = c[0]; Value i_50527 = c[1]; Value T4_50528 = c[2]; 
Value R3_50529 = ({ const Value t105812[] = {K_50526}; call(G.river2_569, undefined, t105812, uint32_t(1)); });
if ((!truthy(R3_50529) || less(get(get(K_50526, NM(171), SITE(69796)), NM(203), SITE(69797)), Value(0.97), 1))) {
return undefined;
}
double n3_50530 = (3.0 + double(i32((num(({ const Value t105813 = T4_50528; ({ const Value t105814[] = {Value(1.0)}; invoke(t105813, NM(126), SITE(69798), t105814, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_50531 = (1.0 - num(({ const Value t105815[] = {get(get(K_50526, NM(171), SITE(69799)), NM(203), SITE(69800)), Value(0.45), Value(0.95)}; call(G.ease_223, undefined, t105815, uint32_t(3)); })));
{ double e_50532 = 0.0;
for (; (e_50532 < n3_50530); (e_50532 = (e_50532 + 1.0))) {
{
Value z_50533 = ({ Value t105820 = get(i_50527, NM(108), SITE(69801)); add(t105820, Value(({ double t105819 = (22.0 * (num(({ const Value t105817 = T4_50528; ({ const Value t105818[] = {Value(2.0), Value(e_50532)}; invoke(t105817, NM(126), SITE(69802), t105818, uint32_t(2)); }); })) - 0.3)); (t105819 * Jmod(e_50532, 3.0)); }))); }); Value g_50534 = ({ const Value t105821[] = {K_50526, Value((60.0 + (40.0 * num(({ const Value t105822 = T4_50528; ({ const Value t105823[] = {Value(3.0), Value(e_50532)}; invoke(t105822, NM(126), SITE(69803), t105823, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t105824 = T4_50528; ({ const Value t105825[] = {Value(4.0), Value(e_50532)}; invoke(t105824, NM(126), SITE(69804), t105825, uint32_t(2)); }); })), Value((num(({ const Value t105826 = T4_50528; ({ const Value t105827[] = {Value(5.0), Value(e_50532)}; invoke(t105826, NM(126), SITE(69805), t105827, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_399, undefined, t105821, uint32_t(4)); }); Value X_50535 = ({ Value t105829 = ({ Value t105828 = get(i_50527, NM(77), SITE(69806)); add(t105828, Value(((e_50532 - (n3_50530 / 2.0)) * 26.0))); }); add(t105829, get(g_50534, NM(7), SITE(69807))); });
if (({ Value t105832 = ({ const Value t105830 = get(K_50526, NM(78), SITE(69808)); ({ const Value t105831[] = {X_50535, z_50533}; invoke(t105830, NM(53), SITE(69809), t105831, uint32_t(2)); }); }); less(t105832, Value((num(get(R3_50529, NM(422), SITE(69810))) - 0.4)), 1); })) {
continue;
}
double m3_50536 = ({ Value t105833 = get(K_50526, NM(181), SITE(69811)); (num(t105833) / num(add(z_50533, get(K_50526, NM(285), SITE(69812))))); }); Value P14_50537 = ({ Value t105839 = ({ Obj* t105834 = object(4); copyInto(t105834, T4_50528); t105834->put(NM(83), ({ const Value t105835 = K_50526; ({ const Value t105836[] = {X_50535, z_50533}; invoke(t105835, NM(296), SITE(69813), t105836, uint32_t(2)); }); })); t105834->put(NM(8), ({ const Value t105837 = K_50526; ({ const Value t105838[] = {get(R3_50529, NM(422), SITE(69814)), z_50533}; invoke(t105837, NM(297), SITE(69815), t105838, uint32_t(2)); }); })); t105834->put(NM(235), Value(m3_50536)); Value{t105834}; }); f126(K_50526, t105839, made(SHAPE(183), {get(g_50534, NM(114), SITE(69816))})); }); double h4_50538 = (8.0 + (3.0 * num(({ const Value t105840 = T4_50528; ({ const Value t105841[] = {Value(6.0), Value(e_50532)}; invoke(t105840, NM(126), SITE(69817), t105841, uint32_t(2)); }); })))); Value q2_50539 = (less(({ const Value t105843 = T4_50528; ({ const Value t105844[] = {Value(7.0), Value(e_50532)}; invoke(t105843, NM(126), SITE(69818), t105844, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t105842 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t105842, double(i32(e_50532) & i32(1.0))); })); double lean5_50540 = ((0.06 * Jmin(12.0, num(({ const Value t105845 = get(get(K_50526, NM(120), SITE(69819)), NM(319), SITE(69820)); truthy(t105845) ? t105845 : Value(3.0); })))) * 0.5);
(void)({ const Value t105846 = get(K_50526, NM(128), SITE(69821)); invoke(t105846, NM(31), SITE(69822), nullptr, uint32_t(0)); });
(void)({ const Value t105847 = get(K_50526, NM(128), SITE(69823)); const Value t105849 = get(t105847, NM(45), SITE(69824)); const double t105850 = (num(t105849) * (0.25 + (0.75 * calm2_50531))); set(t105847, NM(45), Value(t105850), SITE(69825)); t105850; });
(void)({ const Value t105851 = P14_50537; ({ const Value t105852[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t105851, NM(245), SITE(69826), t105852, uint32_t(2)); }); });
(void)({ const Value t105853 = P14_50537; ({ const Value t105854[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean5_50540 * 3.0))), Value(h4_50538)})})}), get(P14_50537, NM(239), SITE(69827)), Value(Jmax(0.8, (0.12 * m3_50536)))}; invoke(t105853, NM(246), SITE(69828), t105854, uint32_t(3)); }); });
(void)({ const Value t105855 = P14_50537; ({ const Value t105856[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean5_50540 * 3.0))), Value((h4_50538 - 0.2))}), listed({Value((-1.6)), Value((h4_50538 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_50539}; invoke(t105855, NM(245), SITE(69829), t105856, uint32_t(2)); }); });
(void)({ const Value t105857 = P14_50537; ({ const Value t105858[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean5_50540 * 2.6))), Value((h4_50538 * 0.82))}), listed({Value(2.2), Value((h4_50538 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_50539}; invoke(t105857, NM(245), SITE(69830), t105858, uint32_t(2)); }); });
(void)({ const Value t105859 = get(K_50526, NM(128), SITE(69831)); invoke(t105859, NM(38), SITE(69832), nullptr, uint32_t(0)); });
(void)({ const Value t105860[] = {K_50526, P14_50537, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_403, undefined, t105860, uint32_t(5)); });
}
} }
return undefined;
}
// kirk 16259
Value w7467(const Call& c) { Globals& G = *now_; (void)c;     Value P14_50682 = c[0]; Value k_50683 = c[1]; Value wall4_50684 = c[2]; Value roof4_50685 = c[3]; 
double h4_50686 = (13.0 + (Jmod(num(k_50683), 5.0) * 1.4)); double w_50687 = 5.6; double t_50688 = Jmod(num(k_50683), 4.0);
(void)({ const Value t106340 = P14_50682; ({ const Value t106341[] = {Value((w_50687 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall4_50684, roof4_50685, Value(1.6)}; invoke(t106340, NM(151), SITE(70128), t106341, uint32_t(8)); }); });
(void)({ const Value t106342 = P14_50682; ({ const Value t106343[] = {Value((w_50687 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_50683, made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t106342, NM(254), SITE(70129), t106343, uint32_t(10)); }); });
(void)({ const Value t106344 = P14_50682; ({ const Value t106345[] = {Value(0.0), Value((-1.0)), Value(w_50687), Value((h4_50686 + 1.0)), wall4_50684}; invoke(t106344, NM(82), SITE(70130), t106345, uint32_t(5)); }); });
(void)({ const Value t106346 = P14_50682; ({ const Value t106347[] = {Value(1.9), Value((h4_50686 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_50683, Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t106346, NM(254), SITE(70131), t106347, uint32_t(10)); }); });
(void)({ const Value t106348 = P14_50682; ({ const Value t106349[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t106348, NM(82), SITE(70132), t106349, uint32_t(6)); }); });
if ((t_50688 == 0.0)) {
(void)({ const Value t106350 = P14_50682; ({ const Value t106351[] = {listed({listed({Value((-0.4)), Value((h4_50686 - 0.2))}), listed({Value((w_50687 / 2.0)), Value((h4_50686 + 14.0))}), listed({Value((w_50687 + 0.4)), Value((h4_50686 - 0.2))})}), ({ const Value t106352 = P14_50682; ({ const Value t106353[] = {G.SLATE_395}; invoke(t106352, NM(249), SITE(70133), t106353, uint32_t(1)); }); })}; invoke(t106350, NM(245), SITE(70134), t106351, uint32_t(2)); }); });
} else {
if ((t_50688 == 1.0)) {
(void)({ const Value t106354 = P14_50682; ({ const Value t106355[] = {listed({listed({Value((-0.4)), Value((h4_50686 - 0.2))}), listed({Value(0.5), Value((h4_50686 + 2.0))}), listed({Value((-0.1)), Value((h4_50686 + 4.0))}), listed({Value(1.6), Value((h4_50686 + 6.4))}), listed({Value((w_50687 / 2.0)), Value((h4_50686 + 10.0))}), listed({Value((w_50687 - 1.6)), Value((h4_50686 + 6.4))}), listed({Value((w_50687 + 0.1)), Value((h4_50686 + 4.0))}), listed({Value((w_50687 - 0.5)), Value((h4_50686 + 2.0))}), listed({Value((w_50687 + 0.4)), Value((h4_50686 - 0.2))})}), ({ const Value t106356 = P14_50682; ({ const Value t106357[] = {G.COPPER2_575}; invoke(t106356, NM(249), SITE(70135), t106357, uint32_t(1)); }); })}; invoke(t106354, NM(245), SITE(70136), t106355, uint32_t(2)); }); });
} else {
if ((t_50688 == 2.0)) {
{
(void)({ const Value t106358 = P14_50682; ({ const Value t106359[] = {listed({listed({Value(0.0), Value((h4_50686 - 0.1))}), listed({Value((w_50687 / 2.0)), Value((h4_50686 + 5.0))}), listed({Value(w_50687), Value((h4_50686 - 0.1))})}), wall4_50684}; invoke(t106358, NM(245), SITE(70137), t106359, uint32_t(2)); }); });
(void)({ const Value t106360 = P14_50682; ({ const Value t106361[] = {listed({listed({Value((-0.5)), Value((h4_50686 - 0.6))}), listed({Value((w_50687 / 2.0)), Value((h4_50686 + 5.6))}), listed({Value((w_50687 + 0.5)), Value((h4_50686 - 0.6))}), listed({Value((w_50687 + 0.5)), Value(h4_50686)}), listed({Value((w_50687 / 2.0)), Value((h4_50686 + 6.4))}), listed({Value((-0.5)), Value(h4_50686)})}), ({ const Value t106362 = P14_50682; ({ const Value t106363[] = {roof4_50685}; invoke(t106362, NM(249), SITE(70138), t106363, uint32_t(1)); }); })}; invoke(t106360, NM(245), SITE(70139), t106361, uint32_t(2)); }); });
}
} else {
(void)({ const Value t106364 = P14_50682; ({ const Value t106365[] = {listed({listed({Value((-0.5)), Value((h4_50686 - 0.2))}), listed({Value(1.2), Value((h4_50686 + 4.0))}), listed({Value((w_50687 / 2.0)), Value((h4_50686 + 12.0))}), listed({Value((w_50687 - 1.2)), Value((h4_50686 + 4.0))}), listed({Value((w_50687 + 0.5)), Value((h4_50686 - 0.2))})}), ({ const Value t106366 = P14_50682; ({ const Value t106367[] = {roof4_50685}; invoke(t106366, NM(249), SITE(70140), t106367, uint32_t(1)); }); })}; invoke(t106364, NM(245), SITE(70141), t106365, uint32_t(2)); }); });
}
}
}
Value top2_50689 = add(Value(h4_50686), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_50688));
(void)({ const Value t106368 = P14_50682; ({ const Value t106369[] = {listed({listed({listed({Value((w_50687 / 2.0)), top2_50689}), listed({Value((w_50687 / 2.0)), add(top2_50689, Value(1.8))})}), listed({listed({Value(((w_50687 / 2.0) - 0.5)), add(top2_50689, Value(1.2))}), listed({Value(((w_50687 / 2.0) + 0.5)), add(top2_50689, Value(1.2))})})}), get(P14_50682, NM(239), SITE(70142)), Value(0.9)}; invoke(t106368, NM(246), SITE(70143), t106369, uint32_t(3)); }); });
if (less(get(P14_50682, NM(235), SITE(70144)), Value(0.9), 1)) {
{
(void)({ const Value t106370 = P14_50682; ({ const Value t106371[] = {Value((w_50687 / 2.0)), Value((h4_50686 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t106370, NM(231), SITE(70145), t106371, uint32_t(4)); }); });
}
}
(void)({ const Value t106372 = P14_50682; ({ const Value t106373[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_50686)}), listed({Value(w_50687), Value(h4_50686)}), listed({Value(w_50687), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t106372, NM(252), SITE(70146), t106373, uint32_t(3)); }); });
return undefined;
}
// saw 16661
Value w7506(const Call& c) { Globals& G = *now_; (void)c;     Value P14_50971 = c[0]; Value r_50972 = c[1]; Value s2_50973 = c[2]; 
double n3_50974 = (4.0 + double(i32((num(({ const Value t107109[] = {Value(2.0)}; call(r_50972, undefined, t107109, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_50975 = 9.0; double a2_50976 = (((-n3_50974) * w_50975) / 2.0); Value q2_50977 = ({ Value t107111 = G.BRICKS_594; element(t107111, double(i32((num(({ const Value t107110[] = {Value(3.0)}; call(r_50972, undefined, t107110, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_50978 = 0.0;
for (; (e_50978 < n3_50974); (e_50978 = (e_50978 + 1.0))) {
{
(void)({ const Value t107113 = P14_50971; ({ const Value t107114[] = {listed({listed({Value((a2_50976 + (e_50978 * w_50975))), Value((-1.0))}), listed({Value((a2_50976 + (e_50978 * w_50975))), Value(11.0)}), listed({Value((a2_50976 + ((e_50978 + 1.0) * w_50975))), Value(7.0)}), listed({Value((a2_50976 + ((e_50978 + 1.0) * w_50975))), Value((-1.0))})}), q2_50977}; invoke(t107113, NM(245), SITE(70580), t107114, uint32_t(2)); }); });
(void)({ const Value t107115 = P14_50971; ({ const Value t107116[] = {Value(((a2_50976 + (e_50978 * w_50975)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_50973, Value(e_50978)), made(SHAPE(427), {Value(1.0)})}; invoke(t107115, NM(254), SITE(70581), t107116, uint32_t(10)); }); });
}
} }
if (less(({ const Value t107117[] = {Value(4.0)}; call(r_50972, undefined, t107117, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t107118 = P14_50971; ({ const Value t107119[] = {Value((a2_50976 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t107120[] = {Value(5.0)}; call(r_50972, undefined, t107120, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t107118, NM(255), SITE(70582), t107119, uint32_t(6)); }); });
if (less(({ const Value t107121[] = {Value(6.0)}; call(r_50972, undefined, t107121, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t107122 = P14_50971; ({ const Value t107123[] = {Value((a2_50976 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t107124[] = {Value(5.0)}; call(r_50972, undefined, t107124, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t107122, NM(260), SITE(70583), t107123, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 17296
Value w7562(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51243 = c.fn->held_()[0];  Value K_51244 = c[0]; Value i_51245 = c[1]; Value T4_51246 = c[2]; 
if (less(({ const Value t107641[] = {K_51244, i_51245}; call(G.inPit_627, undefined, t107641, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t107642 = G.sights2_577; const Value t107643 = element(t107642, k_51243); ({ const Value t107644[] = {K_51244, i_51245, T4_51246}; call(t107643, t107642, t107644, uint32_t(3)); }); });
} else {
(void)({ const Value t107645 = G.sights2_577; ({ Arr* t107646 = array(2); t107646->push(K_51244); spread(t107646, ({ const Value t107647[] = {K_51244, i_51245, T4_51246, Value((104.0 + (40.0 * num(({ const Value t107648 = T4_51246; ({ const Value t107649[] = {Value(40.0)}; invoke(t107648, NM(126), SITE(70918), t107649, uint32_t(1)); }); })))))}; call(G.move_625, undefined, t107647, uint32_t(4)); })); const Value t107646r = invoke(t107645, NM(2669), SITE(70919), t107646->a, uint32_t(t107646->n)); keep(t107646); t107646r; }); });
}
return undefined;
}
// allotment 17825
Value w7601(const Call& c) { Globals& G = *now_; (void)c;     Value K_51344 = c[0]; Value q2_51345 = c[1]; Value T4_51346 = c[2]; 
{ double e_51347 = 0.0;
for (; (e_51347 < 3.0); (e_51347 = (e_51347 + 1.0))) {
{
const Value t107781 = listOf(({ const Value t107778 = T4_51346; ({ const Value t107779[] = {({ Value t107780 = get(q2_51345, NM(77), SITE(71007)); add(t107780, Value(((e_51347 - 1.0) * 9.0))); })}; invoke(t107778, NM(53), SITE(71008), t107779, uint32_t(1)); }); })); Value x_51348 = element(t107781, 0.0); Value y_51349 = element(t107781, 1.0); Value P14_51350 = f126(K_51344, ({ Obj* t107782 = object(3); copyInto(t107782, T4_51346); t107782->put(NM(7), x_51348); t107782->put(NM(8), y_51349); Value{t107782}; }), undefined); double s2_51351 = ({ double t107783 = (num(get(q2_51345, NM(110), SITE(71009))) * 5.0); (t107783 + e_51347); }); Value sum5_51352 = ({ const Value t107784 = get(K_51344, NM(1357), SITE(71010)); !t107784.none() ? t107784 : Value((1.0 - num(get(K_51344, NM(276), SITE(71011))))); });
(void)({ const Value t107785 = P14_51350; ({ const Value t107786[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t107788 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t107788, double(i32((num(({ const Value t107787[] = {Value(s2_51351), Value(1.0)}; call(G.hash_224, undefined, t107787, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t107785, NM(253), SITE(71012), t107786, uint32_t(8)); }); });
(void)({ const Value t107789 = P14_51350; ({ const Value t107790[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_51351)}; invoke(t107789, NM(254), SITE(71013), t107790, uint32_t(9)); }); });
(void)({ const Value t107791 = P14_51350; ({ const Value t107792[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t107791, NM(82), SITE(71014), t107792, uint32_t(5)); }); });
if (less(sum5_51352, Value(0.4), 1)) {
{
{ double u_51353 = 0.0;
for (; (u_51353 < 5.0); (u_51353 = (u_51353 + 1.0))) {
{
(void)({ const Value t107794 = P14_51350; ({ const Value t107795[] = {listed({listed({listed({Value((2.2 + (u_51353 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_51353 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t107794, NM(246), SITE(71015), t107795, uint32_t(3)); }); });
(void)({ const Value t107796 = P14_51350; ({ const Value t107797[] = {Value((2.2 + (u_51353 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t107796, NM(248), SITE(71016), t107797, uint32_t(6)); }); });
}
} }
(void)({ const Value t107798[] = {P14_51350, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_647, undefined, t107798, uint32_t(5)); });
}
}
(void)({ const Value t107799 = P14_51350; ({ const Value t107800[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t107799, NM(82), SITE(71017), t107800, uint32_t(5)); }); });
if (less(({ const Value t107801[] = {Value(s2_51351), Value(2.0)}; call(G.hash_224, undefined, t107801, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t107802 = P14_51350; ({ const Value t107803[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P14_51350, NM(239), SITE(71018)), Value(1.0)}; invoke(t107802, NM(246), SITE(71019), t107803, uint32_t(3)); }); });
(void)({ const Value t107804 = P14_51350; ({ const Value t107805[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t107806 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t107806, double(i32(e_51347) & i32(1.0))); })}; invoke(t107804, NM(245), SITE(71020), t107805, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t107809 = ({ const Value t107807[] = {K_51344}; call(G.out_640, undefined, t107807, uint32_t(1)); }); !truthy(t107809) ? t107809 : ({ const Value t107808[] = {K_51344}; call(G.warm3_641, undefined, t107808, uint32_t(1)); }); }))) {
{
(void)({ const Value t107810[] = {K_51344, q2_51345, Value((2.9 - 9.0)), made(SHAPE(1285), {TX(625), TX(934), Value(2.0), TX(6585)})}; call(G.one2_642, undefined, t107810, uint32_t(4)); });
(void)({ const Value t107811[] = {K_51344, q2_51345, Value(6.0), made(SHAPE(1286), {TX(866), TX(1044)}), Value(1.0)}; call(G.one2_642, undefined, t107811, uint32_t(5)); });
}
}
return undefined;
}
// flowerfield 18389
Value w7647(const Call& c) { Globals& G = *now_; (void)c;     Value K_51666 = c[0]; Value q2_51667 = c[1]; Value T4_51668 = c[2]; 
Value doy_51669 = ({ const Value t108690[] = {K_51666}; call(G.doyOf_400, undefined, t108690, uint32_t(1)); }); Value P14_51670 = f126(K_51666, T4_51668, undefined);
if ((less(doy_51669, Value(334.0), 1) && less(doy_51669, Value(359.0), 0))) {
{
(void)({ const Value t108691 = P14_51670; ({ const Value t108692[] = {({ Arr* t108693 = array(2); t108693->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t108693, ({ const Value t108694 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t108695[] = {Value(function(w7648, "", 1, {}, 2))}; invoke(t108694, NM(16), SITE(71602), t108695, uint32_t(1)); }); })); Value{t108693}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t108691, NM(246), SITE(71603), t108692, uint32_t(3)); }); });
{ double e_51673 = 0.0;
for (; (e_51673 < 11.0); (e_51673 = (e_51673 + 1.0))) {
(void)({ const Value t108697 = P14_51670; ({ const Value t108698[] = {Value(((-6.4) + (e_51673 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t108699 = T4_51668; ({ const Value t108700[] = {Value(e_51673)}; invoke(t108699, NM(126), SITE(71604), t108700, uint32_t(1)); }); }))))), TX(105), Value(e_51673)}; invoke(t108697, NM(261), SITE(71605), t108698, uint32_t(5)); }); });
} }
(void)({ const Value t108701 = P14_51670; ({ const Value t108702[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t108701, NM(82), SITE(71606), t108702, uint32_t(5)); }); });
(void)({ const Value t108703 = P14_51670; ({ const Value t108704[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t108705 = global(NM(154), SITE(71607)); ({ const Value t108706[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w7649, "", 2, {}, 2))}; invoke(t108705, NM(100), SITE(71608), t108706, uint32_t(2)); }); })}), get(P14_51670, NM(239), SITE(71609)), Value(0.9)}; invoke(t108703, NM(246), SITE(71610), t108704, uint32_t(3)); }); });
(void)({ const Value t108707 = P14_51670; ({ const Value t108708[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t108707, NM(82), SITE(71611), t108708, uint32_t(5)); }); });
(void)({ const Value t108709 = P14_51670; ({ const Value t108710[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P14_51670, NM(239), SITE(71612)), Value(1.0)}; invoke(t108709, NM(246), SITE(71613), t108710, uint32_t(3)); }); });
(void)({ const Value t108711 = P14_51670; ({ const Value t108712[] = {TX(6616), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t108711, NM(37), SITE(71614), t108712, uint32_t(5)); }); });
{ double e_51676 = 0.0;
for (; (e_51676 <= 12.0); (e_51676 = (e_51676 + 1.0))) {
(void)({ const Value t108714 = P14_51670; ({ const Value t108715[] = {Value(((-7.0) + ((e_51676 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_51676 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t108714, NM(257), SITE(71615), t108715, uint32_t(6)); }); });
} }
(void)({ const Value t108716[] = {K_51666, q2_51667, Value(1.0), made(SHAPE(1297), {Value(3.0), TX(238), Value((-1.0))})}; call(G.one2_642, undefined, t108716, uint32_t(4)); });
(void)({ const Value t108717[] = {K_51666, q2_51667, Value(3.4), made(SHAPE(1298), {Value(3.0), TX(6589), TX(625), Value(1.0)}), Value(1.0)}; call(G.one2_642, undefined, t108717, uint32_t(5)); });
(void)({ const Value t108718 = K_51666; ({ const Value t108719[] = {Value((num(get(q2_51667, NM(77), SITE(71616))) - 1.0)), get(q2_51667, NM(108), SITE(71617)), ({ const Value t108720[] = {K_51666, add(get(q2_51667, NM(110), SITE(71618)), Value(2.0)), made(SHAPE(1299), {TX(959), Value(3.0), TX(6590)})}; call(G.kids_401, undefined, t108720, uint32_t(3)); })}; invoke(t108718, NM(125), SITE(71619), t108719, uint32_t(3)); }); });
return undefined;
}
}
double on13_51671 = ({ Value t108723 = ({ const Value t108721[] = {doy_51669, Value(176.0), Value(200.0)}; call(G.ease_223, undefined, t108721, uint32_t(3)); }); (num(t108723) * (1.0 - num(({ const Value t108722[] = {doy_51669, Value(276.0), Value(296.0)}; call(G.ease_223, undefined, t108722, uint32_t(3)); })))); });
(void)({ const Value t108724 = P14_51670; ({ const Value t108725[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t108724, NM(82), SITE(71620), t108725, uint32_t(5)); }); });
(void)({ const Value t108726 = P14_51670; ({ const Value t108727[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P14_51670, NM(239), SITE(71621)), Value(1.1)}; invoke(t108726, NM(246), SITE(71622), t108727, uint32_t(3)); }); });
(void)({ const Value t108728 = P14_51670; ({ const Value t108729[] = {TX(147), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t108728, NM(37), SITE(71623), t108729, uint32_t(5)); }); });
if ((on13_51671 > 0.1)) {
{ double e_51677 = 0.0;
for (; (e_51677 < 26.0); (e_51677 = (e_51677 + 1.0))) {
{
double a2_51678 = ((-2.4) + (e_51677 * 0.42)); double h4_51679 = ((1.1 + (0.7 * num(({ const Value t108731 = T4_51668; ({ const Value t108732[] = {Value(e_51677)}; invoke(t108731, NM(126), SITE(71624), t108732, uint32_t(1)); }); })))) * on13_51671);
(void)({ const Value t108733 = P14_51670; ({ const Value t108734[] = {listed({listed({listed({Value(a2_51678), Value(0.0)}), listed({Value(a2_51678), Value(h4_51679)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t108733, NM(246), SITE(71625), t108734, uint32_t(3)); }); });
(void)({ const Value t108735 = P14_51670; ({ const Value t108736[] = {Value(a2_51678), Value(h4_51679), Value(0.24), ({ Value t108737 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t108737, double(i32(e_51677) & i32(3.0))); }), Value(false)}; invoke(t108735, NM(231), SITE(71626), t108736, uint32_t(5)); }); });
if (!truthy(double(i32(e_51677) & i32(2.0)))) {
(void)({ const Value t108738 = P14_51670; ({ const Value t108739[] = {Value(a2_51678), Value(h4_51679), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t108738, NM(231), SITE(71627), t108739, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t108741 = (on13_51671 > 0.5); !t108741 ? Value(t108741) : ({ const Value t108740[] = {K_51666}; call(G.out_640, undefined, t108740, uint32_t(1)); }); }))) {
(void)({ const Value t108742[] = {K_51666, q2_51667, Value(3.0), made(SHAPE(1299), {TX(625), Value(2.0), TX(6617)})}; call(G.one2_642, undefined, t108742, uint32_t(4)); });
}
return undefined;
}
// run 21443
Value w7791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52188 = c[0]; Value s2_52189 = c[1]; Value v_52190 = c[2]; 
Value T4_52191 = get(self, NM(828), SITE(72675)); Value c2_52192 = get(self, NM(2710), SITE(72676));
(void)({ const Value t110026 = c2_52192; const Value t110028 = get(t110026, NM(122), SITE(72677)); const Value t110029 = add(t110028, dt_52188); set(t110026, NM(122), t110029, SITE(72678)); t110029; });
(void)({ const Value t110032 = ({ const Value t110030 = get(c2_52192, NM(183), SITE(72679)); ({ const Value t110031[] = {Value(function(w7792, "", 1, {T4_52191}, 2))}; invoke(t110030, NM(52), SITE(72680), t110031, uint32_t(1)); }); }); set(c2_52192, NM(183), t110032, SITE(72681)); t110032; });
Value cops_52193 = ({ const Value t110033 = get(c2_52192, NM(183), SITE(72682)); ({ const Value t110034[] = {Value(function(w7793, "", 1, {}, 2))}; invoke(t110033, NM(52), SITE(72683), t110034, uint32_t(1)); }); }); Value last4_52194 = ({ Value t110035 = get(c2_52192, NM(183), SITE(72684)); element(t110035, (num(lengthOf(get(c2_52192, NM(183), SITE(72685)), SITE(72686))) - 1.0)); });
if (!truthy(lengthOf(cops_52193, SITE(72687)))) {
{
(void)({ const Value t110036 = null; set(self, NM(2710), t110036, SITE(72688)); t110036; });
return undefined;
}
}
for (Walk t110037(get(T4_52191, NM(183), SITE(72689))); t110037.next();) { Value o_52198 = t110037.now();
if (((({ Value t110038 = get(o_52198, NM(114), SITE(72690)); equal(t110038, get(c2_52192, NM(114), SITE(72691))); }) && !truthy(get(o_52198, NM(1192), SITE(72692)))) && !truthy(get(o_52198, NM(523), SITE(72693))))) {
for (Walk t110039(get(c2_52192, NM(183), SITE(72694))); t110039.next();) { Value q2_52199 = t110039.now();
{
double x_52200 = ({ double t110041 = ({ Value t110040 = get(o_52198, NM(77), SITE(72695)); (num(t110040) - num(get(q2_52199, NM(77), SITE(72696)))); }); (t110041 * num(get(c2_52192, NM(114), SITE(72697)))); });
if (((x_52200 > (-14.0)) && (x_52200 < (num(get(q2_52199, NM(167), SITE(72698))) * 5.5)))) {
{
(void)({ const double t110043 = Jmax(num(({ const Value t110042 = get(o_52198, NM(2696), SITE(72699)); truthy(t110042) ? t110042 : Value(0.0); })), 0.8); set(o_52198, NM(2696), Value(t110043), SITE(72700)); t110043; });
break;
}
}
}
}
}
}

if (less(get(c2_52192, NM(114), SITE(72701)), Value(0.0), 0)) {
(void)f7794(get(c2_52192, NM(2201), SITE(72702)), c2_52192);
}
if (less(get(c2_52192, NM(114), SITE(72703)), Value(0.0), 1)) {
{
Value tail3_52206 = ({ const Value t110044 = cops_52193; ({ const Value t110045[] = {Value(function(w7795, "", 1, {s2_52189}, 2))}; invoke(t110044, NM(355), SITE(72704), t110045, uint32_t(1)); }); });
(void)({ const Value t110046 = (truthy(tail3_52206) ? add(get(c2_52192, NM(542), SITE(72705)), dt_52188) : Value(0.0)); set(c2_52192, NM(542), t110046, SITE(72706)); t110046; });
if ((!truthy(get(c2_52192, NM(852), SITE(72707))) && (({ Value t110047 = add(v_52190, Value(7.0)); less(t110047, get(c2_52192, NM(13), SITE(72708)), 1); }) || ({ Value t110049 = get(c2_52192, NM(542), SITE(72709)); less(t110049, Value((truthy(({ const Value t110048 = tail3_52206; !truthy(t110048) ? t110048 : Value(((num(get(tail3_52206, NM(167), SITE(72710))) - num(v_52190)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t110050 = true; set(c2_52192, NM(852), Value(t110050), SITE(72711)); t110050; });
}
if (truthy(get(c2_52192, NM(852), SITE(72712)))) {
for (Walk t110051(get(c2_52192, NM(183), SITE(72713))); t110051.next();) { Value o_52208 = t110051.now();
{
if (({ Value t110053 = get(o_52208, NM(77), SITE(72714)); less(t110053, Value(({ double t110052 = (num(s2_52189) - 9.0); (t110052 - (Jpow(Jmax(0.0, (num(get(o_52208, NM(167), SITE(72715))) - num(v_52190))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t110054 = 1.0; set(o_52208, NM(926), Value(t110054), SITE(72716)); t110054; });
} else {
if (({ Value t110055 = get(o_52208, NM(77), SITE(72717)); less(t110055, Value((num(s2_52189) - 5.0)), 1); })) {
(void)({ const double t110056 = 0.0; set(o_52208, NM(926), Value(t110056), SITE(72718)); t110056; });
}
}
}
}
}
if (!truthy(get(c2_52192, NM(852), SITE(72719)))) {
{
Value V3_52209 = ({ const Value t110057[] = {Value(({ Value t110058 = get(c2_52192, NM(2201), SITE(72720)); Jmax(num(t110058), num(add(v_52190, Value(13.0)))); })), Value(25.0), get(c2_52192, NM(13), SITE(72721))}; call(G.clamp4_220, undefined, t110057, uint32_t(3)); });
for (Walk t110059(get(c2_52192, NM(183), SITE(72722))); t110059.next();) { Value o_52210 = t110059.now();
if ((({ Value t110060 = get(o_52210, NM(77), SITE(72723)); less(t110060, add(s2_52189, Value(60.0)), 0); }) && !truthy(get(o_52210, NM(575), SITE(72724))))) {
(void)({ const Value t110062 = ({ const Value t110061 = V3_52209; set(o_52210, NM(593), t110061, SITE(72725)); t110061; }); set(o_52210, NM(470), t110062, SITE(72726)); t110062; });
}
}
(void)f7794(V3_52209, c2_52192);
}
}
if (truthy(({ const Value t110064 = get(c2_52192, NM(852), SITE(72727)); !truthy(t110064) ? t110064 : Value(({ Value t110063 = get(last4_52194, NM(77), SITE(72728)); less(t110063, Value((num(s2_52189) - 420.0)), 0); })); }))) {
{
for (Walk t110065(get(c2_52192, NM(183), SITE(72729))); t110065.next();) { Value o_52211 = t110065.now();
if (truthy(get(o_52211, NM(926), SITE(72730)))) {
(void)({ const double t110066 = 0.0; set(o_52211, NM(337), Value(t110066), SITE(72731)); t110066; });
}
}
}
}
if (truthy(({ const Value t110072 = ({ const Value t110067 = get(c2_52192, NM(183), SITE(72732)); ({ const Value t110068[] = {Value(function(w7796, "", 1, {s2_52189}, 2))}; invoke(t110067, NM(304), SITE(72733), t110068, uint32_t(1)); }); }); truthy(t110072) ? t110072 : ({ const bool t110071 = less(get(c2_52192, NM(122), SITE(72734)), Value(240.0), 1); !t110071 ? Value(t110071) : ({ const Value t110069 = get(c2_52192, NM(183), SITE(72735)); ({ const Value t110070[] = {Value(function(w7797, "", 1, {s2_52189}, 2))}; invoke(t110069, NM(304), SITE(72736), t110070, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t110074 = ({ const Value t110073 = self; invoke(t110073, NM(1267), SITE(72737), nullptr, uint32_t(0)); }); less(t110074, get(get(get(T4_52191, NM(828), SITE(72738)), NM(2710), SITE(72739)), NM(75), SITE(72740)), 0); })) {
(void)({ const Value t110075 = self; ({ const Value t110076[] = {s2_52189, v_52190, c2_52192}; invoke(t110075, NM(445), SITE(72741), t110076, uint32_t(3)); }); });
}
for (Walk t110077(get(c2_52192, NM(183), SITE(72742))); t110077.next();) { Value o_52214 = t110077.now();
{
Value i_52215 = ({ const Value t110078 = get(T4_52191, NM(183), SITE(72743)); ({ const Value t110079[] = {o_52214}; invoke(t110078, NM(357), SITE(72744), t110079, uint32_t(1)); }); });
if ((less(i_52215, Value(0.0), 3) && ({ Value t110080 = get(o_52214, NM(77), SITE(72745)); less(t110080, add(s2_52189, Value(200.0)), 1); }))) {
(void)({ const Value t110081 = get(T4_52191, NM(183), SITE(72746)); ({ const Value t110082[] = {i_52215, Value(1.0)}; invoke(t110081, NM(318), SITE(72747), t110082, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110083 = null; set(self, NM(2710), t110083, SITE(72748)); t110083; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t110084 = get(c2_52192, NM(183), SITE(72749)); ({ const Value t110085[] = {Value(function(w7798, "", 1, {s2_52189}, 2))}; invoke(t110084, NM(304), SITE(72750), t110085, uint32_t(1)); }); }))) {
{
for (Walk t110086(get(c2_52192, NM(183), SITE(72751))); t110086.next();) { Value o_52217 = t110086.now();
{
Value i_52218 = ({ const Value t110087 = get(T4_52191, NM(183), SITE(72752)); ({ const Value t110088[] = {o_52217}; invoke(t110087, NM(357), SITE(72753), t110088, uint32_t(1)); }); });
if (less(i_52218, Value(0.0), 3)) {
(void)({ const Value t110089 = get(T4_52191, NM(183), SITE(72754)); ({ const Value t110090[] = {i_52218, Value(1.0)}; invoke(t110089, NM(318), SITE(72755), t110090, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110091 = null; set(self, NM(2710), t110091, SITE(72756)); t110091; });
}
}
}
return undefined;
}
// function 22931
Value w7945(const Call& c) { (void)c;     Value p_52998 = c[0]; Value q3_52999 = c[1]; 
return Value(({ Value t112028 = get(p_52998, NM(1136), SITE(74757)); (num(t112028) - num(get(q3_52999, NM(1136), SITE(74758)))); }));
}
// last 23263
Value w7963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_53137 = c[0]; Value dir_53138 = c[1]; 
Value e_53139 = c2_53137;
{ bool more7_53140 = true;
for (; more7_53140; ) {
{
(void)(more7_53140 = false);
for (Walk t112507(get(get(self, NM(828), SITE(75273)), NM(183), SITE(75274))); t112507.next();) { Value q2_53141 = t112507.now();
if (truthy(({ const Value t112511 = ({ const Value t112510 = ({ const bool t112509 = !equal(q2_53141, e_53139); !t112509 ? Value(t112509) : ({ const Value t112508[] = {q2_53141}; call(G.slow_817, undefined, t112508, uint32_t(1)); }); }); !truthy(t112510) ? t112510 : Value(equal(get(q2_53141, NM(114), SITE(75275)), dir_53138)); }); !truthy(t112511) ? t112511 : Value(!truthy(get(q2_53141, NM(523), SITE(75276)))); }))) {
{
double d_53142 = (({ Value t112512 = get(q2_53141, NM(77), SITE(75277)); (num(t112512) - num(get(e_53139, NM(77), SITE(75278)))); }) * num(dir_53138));
if (((d_53142 > 0.0) && (d_53142 < 14.0))) {
{
(void)(e_53139 = q2_53141);
(void)(more7_53140 = true);
break;
}
}
}
}
}
}
} }
return e_53139;
}
// board 25024
Value w8148(const Call& c) { (void)c;     Value t_53834 = c[0]; 
return made(SHAPE(608), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// function 29478
Value w8290(const Call& c) { (void)c;   const double mid5_54396 = num(c.fn->held_()[0]);  Value t_54412 = c[0]; 
return ({ Obj* t115783 = object(2); copyInto(t115783, t_54412); t115783->put(NM(82), ({ Obj* t115784 = object(3); copyInto(t115784, get(t_54412, NM(82), SITE(78296))); t115784->put(NM(7), Value(((2.0 * mid5_54396) - num(get(get(t_54412, NM(82), SITE(78297)), NM(7), SITE(78298)))))); t115784->put(NM(77), Value((-num(get(get(t_54412, NM(82), SITE(78299)), NM(77), SITE(78300)))))); Value{t115784}; })); Value{t115783}; });
}
// clamp5 29542
Value w8303(const Call& c) { (void)c;     Value x_54431 = c[0]; Value t115822 = c[1]; if (t115822.undef()) t115822 = Value(0.0); Value a2_54432 = t115822; Value t115823 = c[2]; if (t115823.undef()) t115823 = Value(1.0); Value b_54433 = t115823; 
return (less(x_54431, a2_54432, 0) ? a2_54432 : (less(x_54431, b_54433, 1) ? b_54433 : x_54431));
}
// function 29614
Value w8317(const Call& c) { (void)c;     Value a2_54463 = c[0]; 
return (truthy(({ const Value t115885 = ({ const Value t115884 = a2_54463; !truthy(t115884) ? t115884 : Value(!truthy(get(a2_54463, NM(926), SITE(78393)))); }); !truthy(t115885) ? t115885 : lengthOf(get(get(a2_54463, NM(598), SITE(78394)), NM(1492), SITE(78395)), SITE(78396)); })) ? a2_54463 : null);
}
// view 37291
Value w8603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(871), SITE(82055)), NM(322), SITE(82056));
}
// leave 37399
Value w8618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55473 = c[0]; Value x_55474 = c[1]; Value z_55475 = c[2]; Value t120714 = c[3]; if (t120714.undef()) t120714 = Value(60.0); Value secs_55476 = t120714; Value t120715 = c[4]; if (t120715.undef()) t120715 = Value(object()); Value o_55477 = t120715; 
Value a2_55478 = ({ const Value t120716[] = {self, ({ Obj* t120717 = object(3); t120717->put(NM(934), kind3_55473); t120717->put(NM(933), add(get(get(self, NM(871), SITE(82203)), NM(122), SITE(82204)), secs_55476)); copyInto(t120717, o_55477); Value{t120717}; }), x_55474, z_55475}; construct(G.Actor_1175, t120716, uint32_t(4)); });
(void)({ const Value t120718 = get(get(self, NM(871), SITE(82205)), NM(12), SITE(82206)); ({ const Value t120719[] = {a2_55478}; invoke(t120718, NM(2), SITE(82207), t120719, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(871), SITE(82208)), NM(12), SITE(82209)), SITE(82210)), Value(14.0), 1)) {
(void)({ const Value t120720 = get(get(self, NM(871), SITE(82211)), NM(12), SITE(82212)); invoke(t120720, NM(242), SITE(82213), nullptr, uint32_t(0)); });
}
if ((equal(kind3_55473, TX(28)) && !equal(({ Value t120722; t120722 = ({ const Value t120723 = get(get(self, NM(871), SITE(82214)), NM(927), SITE(82215)); if (t120723.none()) goto L120721; get(t120723, NM(78), SITE(82216)); }); L120721: t120722; }), TX(55)))) {
(void)({ const Value t120724 = self; ({ const Value t120725[] = {TX(6765), Value((-30.0)), a2_55478, ({ const Value t120726 = self; ({ const Value t120727[] = {Value(4.0), Value(9.0)}; invoke(t120726, NM(115), SITE(82217), t120727, uint32_t(2)); }); })}; invoke(t120724, NM(900), SITE(82218), t120725, uint32_t(4)); }); });
}
return a2_55478;
}
// lane 37913
Value w8709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55744 = c[0]; 
Value M7_55745 = get(self, NM(2436), SITE(83043));
return (({ Value t121561 = ({ const Value t121560[] = {Value((num(x_55744) - num(get(M7_55745, NM(7), SITE(83047)))))}; call(G.abs7_1162, undefined, t121560, uint32_t(1)); }); less(t121561, Value((num(get(M7_55745, NM(58), SITE(83048))) / 2.0)), 0); }) ? get(M7_55745, NM(108), SITE(83044)) : Value((30.0 - ({ double t121559 = ({ double t121556 = (30.0 - num(get(M7_55745, NM(108), SITE(83045)))); (t121556 * num(({ const Value t121555[] = {x_55744, Value(14.1)}; call(G.lat_1005, undefined, t121555, uint32_t(2)); }))); }); (t121559 / num(({ const Value t121557[] = {Value(1.0), ({ const Value t121558[] = {get(M7_55745, NM(7), SITE(83046)), Value(14.1)}; call(G.lat_1005, undefined, t121558, uint32_t(2)); })}; call(G.max8_1161, undefined, t121557, uint32_t(2)); }))); }))));
}
// inside 37951
Value w8716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55773 = c[0]; Value z_55774 = c[1]; 
Value P14_55775 = get(get(self, NM(927), SITE(83103)), NM(77), SITE(83104));
return ({ const Value t121621 = ({ const Value t121619 = get(get(self, NM(1397), SITE(83105)), NM(183), SITE(83106)); ({ const Value t121620[] = {Value(function(w8717, "", 1, {x_55773, P14_55775, z_55774}, 2))}; invoke(t121619, NM(355), SITE(83107), t121620, uint32_t(1)); }); }); truthy(t121621) ? t121621 : null; });
}
// function 38032
Value w8736(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_55835 = c.fn->held_()[0]; const Value a2_55839 = c.fn->held_()[1]; const Value x_55842 = c.fn->held_()[2]; const Value y_55843 = c.fn->held_()[3]; const double m3_55841 = num(c.fn->held_()[4]);   
return f1487(({ Obj* t121818 = object(2); copyInto(t121818, K_55835); t121818->put(NM(871), self); Value{t121818}; }), a2_55839, x_55842, y_55843, m3_55841);
}
// toner 38040
Value w8738(const Call& c) { (void)c;     Value K_55847 = c[0]; Value t121819 = c[1]; if (t121819.undef()) t121819 = Value(0.0); Value k_55848 = t121819; 
return (truthy(get(K_55847, NM(870), SITE(83249))) ? Value(function(w8739, "", 1, {K_55847}, 2)) : Value(function(w8740, "", 1, {K_55847, k_55848}, 2)));
}
// function 38623
Value w8824(const Call& c) { (void)c;     Value q2_56449 = c[0]; Value r_56450 = c[1]; 
return add(q2_56449, element(r_56450, 1.0));
}
// herds 39885
Value w8868(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56696 = c[0]; Value b_56697 = c[1]; 
Value l_56698 = Value(array());
for (Walk t123545(({ const Value t123546 = get(self, NM(787), SITE(84445)); invoke(t123546, NM(1294), SITE(84446), nullptr, uint32_t(0)); })); t123545.next();) { Value g_56699 = t123545.now();
if (truthy(({ const Value t123551 = ({ const Value t123549 = ({ const Value t123547 = get(g_56699, NM(105), SITE(84447)); truthy(t123547) ? t123547 : get(g_56699, NM(1591), SITE(84448)); }); !truthy(t123549) ? t123549 : Value(less(({ Value t123548 = get(g_56699, NM(77), SITE(84449)); add(t123548, get(g_56699, NM(345), SITE(84450))); }), a2_56696, 1)); }); !truthy(t123551) ? t123551 : Value(less(Value(({ Value t123550 = get(g_56699, NM(77), SITE(84451)); (num(t123550) - num(get(g_56699, NM(345), SITE(84452)))); })), b_56697, 0)); }))) {
(void)({ const Value t123552 = l_56698; ({ const Value t123553[] = {made(SHAPE(1484), {get(g_56699, NM(77), SITE(84453)), get(g_56699, NM(345), SITE(84454)), get(g_56699, NM(105), SITE(84455)), get(g_56699, NM(1591), SITE(84456)), Value(true)})}; invoke(t123552, NM(2), SITE(84457), t123553, uint32_t(1)); }); });
}
}
return l_56698;
}
// function 44751
Value w8990(const Call& c) { (void)c;     Value t_57154 = c[0]; 
return ({ const Value t124461 = ({ const Value t124459 = t_57154; ({ const Value t124460[] = {TX(1)}; invoke(t124459, NM(20), SITE(84971), t124460, uint32_t(1)); }); }); ({ const Value t124462[] = {global(NM(228), SITE(84972))}; invoke(t124461, NM(16), SITE(84973), t124462, uint32_t(1)); }); });
}
// wheel 46180
Value w9085(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel3_1501;
}
// function 46502
Value w9157(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57359 = num(c.fn->held_()[0]); const Value on13_57382 = c.fn->held_()[1]; const Value near13_57368 = c.fn->held_()[2]; const Value far7_57369 = c.fn->held_()[3]; const Value j_57355 = c.fn->held_()[4]; const Value area5_57365 = c.fn->held_()[5]; const Value rubble2_57454 = c.fn->held_()[6]; const Value free4_57367 = c.fn->held_()[7]; const Value N8_57360 = c.fn->held_()[8]; const Value out10_57356 = c.fn->held_()[9];  Value h4_57516 = c[0]; 
double X_57517 = (S03_57359 + ({ Value t125165 = ({ const Value t125164[] = {Value(0.0)}; call(h4_57516, undefined, t125164, uint32_t(1)); }); (num(t125165) * G.CELL7_1338); })); double l_57518 = (2.5 + (9.0 * Jpow(num(({ const Value t125166[] = {Value(1.0)}; call(h4_57516, undefined, t125166, uint32_t(1)); })), 1.5))); double side7_57519 = (less(({ const Value t125167[] = {Value(2.0)}; call(h4_57516, undefined, t125167, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_57520 = (0.16 + (0.36 * num(({ const Value t125168[] = {Value(3.0)}; call(h4_57516, undefined, t125168, uint32_t(1)); }))));
if (truthy(f9144(Value(X_57517), Value((X_57517 + l_57518)), free4_57367, N8_57360))) {
(void)({ const Value t125169 = self; ({ const Value t125170[] = {Value(X_57517), Value(l_57518), Value(d_57520), Value(side7_57519), near13_57368, far7_57369, j_57355, ({ const Value t125171[] = {Value(4.0)}; call(h4_57516, undefined, t125171, uint32_t(1)); }), Value(function(w9158, "", 1, {area5_57365, rubble2_57454, out10_57356}, 2))}; invoke(t125169, NM(2859), SITE(85311), t125170, uint32_t(9)); }); });
}
return undefined;
}
// function 46871
Value w9203(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_57743 = c.fn->held_()[0]; const Value ox_57755 = c.fn->held_()[1]; const Value oy_57756 = c.fn->held_()[2]; const Value foot8_57748 = c.fn->held_()[3]; const Value torn_57750 = c.fn->held_()[4]; const Value crisp_57749 = c.fn->held_()[5]; const Value base10_57753 = c.fn->held_()[6]; const Value hazy2_57754 = c.fn->held_()[7]; const Value Z6_57744 = c.fn->held_()[8]; const Value dark5_57751 = c.fn->held_()[9]; const Value high4_57752 = c.fn->held_()[10]; const Value C5_57745 = c.fn->held_()[11];  Value x_57757 = c[0]; Value y_57758 = c[1]; Value o_57759 = c[2]; 
Value s2_57760 = element(S37_57743, o_57759);
if (less(s2_57760, Value((-0.075)), 0)) {
{
(void)(G.A_1378 = (G.H2_1379 = (G.O_1380 = Value(0.0))));
(void)(G.F__1381 = Value(0.0));
return undefined;
}
}
(void)(G.F__1381 = ({ const Value t125512[] = {s2_57760, Value((-0.012)), Value(0.035)}; call(G.ease_223, undefined, t125512, uint32_t(3)); }));
Value g_57761 = ({ const Value t125513[] = {add(Value((num(x_57757) * 0.95)), ox_57755), add(Value((num(y_57758) * 0.95)), oy_57756)}; call(G.wo_1377, undefined, t125513, uint32_t(2)); }); Value f3_57762 = ({ const Value t125514[] = {add(Value((num(x_57757) * 1.3)), ox_57755), add(Value((num(y_57758) * 1.3)), oy_57756)}; call(G.fb_1376, undefined, t125514, uint32_t(2)); }); Value f22_57763 = ({ const Value t125515[] = {add(Value((num(x_57757) * 4.3)), oy_57756), add(Value((num(y_57758) * 4.3)), ox_57755)}; call(G.fb_1376, undefined, t125515, uint32_t(2)); }); Value f32_57764 = ({ const Value t125516[] = {add(Value((num(x_57757) * 9.1)), ox_57755), add(Value((num(y_57758) * 9.1)), oy_57756)}; call(G.fb_1376, undefined, t125516, uint32_t(2)); }); double low9_57765 = (1.0 - num(({ const Value t125517[] = {y_57758, foot8_57748, add(foot8_57748, Value(0.22))}; call(G.ease_223, undefined, t125517, uint32_t(3)); }))); Value t_57766 = ({ const Value t125518[] = {add(torn_57750, Value((0.5 * low9_57765)))}; call(G.clamp4_220, undefined, t125518, uint32_t(1)); }); double q2_57767 = (num(({ Value t125521 = ({ Value t125520 = ({ Value t125519 = add(s2_57760, Value((0.012 * (num(g_57761) - 0.52)))); add(t125519, Value(((0.012 + (0.022 * num(t_57766))) * num(f22_57763)))); }); add(t125520, Value(((0.008 + (0.008 * num(t_57766))) * num(f32_57764)))); }); add(t125521, Value((num(torn_57750) * ((0.05 * num(f3_57762)) - 0.012)))); })) - (0.01 * low9_57765)); double e_57768 = ({ double t125522 = ((0.022 + (0.035 * (1.0 - num(crisp_57749)))) + (0.055 * low9_57765)); (t125522 + (0.045 * num(torn_57750))); });
(void)(G.A_1378 = Value(({ double t125536 = ({ double t125533 = ({ Value t125529 = ({ const Value t125523[] = {Value(q2_57767), Value((-0.004)), Value(e_57768)}; call(G.ease_223, undefined, t125523, uint32_t(3)); }); Jmax(num(t125529), ({ double t125528 = (0.42 * num(({ const Value t125524[] = {({ Value t125525 = add(s2_57760, Value((0.03 * num(f3_57762)))); add(t125525, Value((0.034 * num(f22_57763)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_223, undefined, t125524, uint32_t(3)); }))); (t125528 * num(({ const Value t125526[] = {({ Value t125527 = add(Value(0.55), f3_57762); add(t125527, Value((0.8 * num(f22_57763)))); })}; call(G.clamp4_220, undefined, t125526, uint32_t(1)); }))); })); }); (t125533 * num(({ const Value t125530[] = {y_57758, Value(({ double t125531 = (num(foot8_57748) - 0.016); (t125531 + (num(base10_57753) * num(f3_57762))); })), ({ Value t125532 = add(foot8_57748, Value(0.03)); add(t125532, Value((num(base10_57753) * num(add(Value(1.4), f3_57762))))); })}; call(G.ease_223, undefined, t125530, uint32_t(3)); }))); }); (t125536 * num(({ const Value t125534[] = {Value((1.0 - num(hazy2_57754))), Value(1.0), ({ const Value t125535[] = {y_57758, foot8_57748, add(foot8_57748, Value(0.3))}; call(G.ease_223, undefined, t125535, uint32_t(3)); })}; call(G.mix3_221, undefined, t125534, uint32_t(3)); }))); })));
(void)(G.H2_1379 = ({ Value t125538 = ({ Value t125537 = element(Z6_57744, o_57759); add(t125537, Value((0.004 * num(g_57761)))); }); add(t125538, Value((0.01 * num(f3_57762)))); }));
(void)(G.O_1380 = ({ const Value t125539[] = {({ Value t125545 = ({ Value t125544 = ({ Value t125543 = ({ double t125542 = (num(dark5_57751) * (1.0 - num(({ const Value t125540[] = {y_57758, foot8_57748, add(foot8_57748, high4_57752)}; call(G.ease_223, undefined, t125540, uint32_t(3)); })))); add(Value(t125542), ({ const Value t125541[] = {element(C5_57745, o_57759)}; call(G.clamp4_220, undefined, t125541, uint32_t(1)); })); }); add(t125543, Value((0.5 * Jmin(0.0, num(element(C5_57745, o_57759)))))); }); add(t125544, Value((0.05 * (1.0 - num(g_57761))))); }); add(t125545, Value((0.1 * num(f3_57762)))); })}; call(G.clamp4_220, undefined, t125539, uint32_t(1)); }));
return undefined;
}
// edge5 49003
double f9320(double dir_58645, Value w_58630, Box* d_58632, Value top2_58633) { 
double x_58646 = 0.0;
while (((x_58646 < 110.0) && less(({ const Value t127540 = w_58630; ({ const Value t127541[] = {({ Value t127542 = get(d_58632->v, NM(77), SITE(86755)); add(t127542, Value((dir_58645 * x_58646))); })}; invoke(t127540, NM(40), SITE(86756), t127541, uint32_t(1)); }); }), top2_58633, 0))) {
(void)(x_58646 = (x_58646 + 2.0));
}
return x_58646;
}
// side7 50034
Value f9410(double d_59085, double k_59086, Value hs_59071, double m3_59058, Value K_59048, Value q2_59049, Value time_59055, Value z_59057, double slim4_59064, double H6_59060, double tip2_59063, Value G16_59059) { if (missing(k_59086)) k_59086 = 1.0; 
return ({ const Value t129075 = hs_59071; ({ const Value t129076[] = {Value(function(w9411, "", 1, {Value(d_59085), Value(k_59086), Value(m3_59058), K_59048, q2_59049, time_59055, z_59057, Value(slim4_59064), Value(H6_59060), Value(tip2_59063), G16_59059}, 2))}; invoke(t129075, NM(16), SITE(87969), t129076, uint32_t(1)); }); });
}
// function 51681
Value w9550(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60270 = c[0]; 
{ double n3_60271 = 0.0;
for (; (n3_60271 < 4.0); (n3_60271 = (n3_60271 + 1.0))) {
(void)({ const Value t131352 = p2_60270; ({ const Value t131353[] = {Value(0.0), Value(0.0), Value(function(w9551, "", 1, {}, 2)), Value((({ double t131354 = n3_60271; (t131354 * G.TAU28_1485); }) / 4.0))}; invoke(t131352, NM(431), SITE(89710), t131353, uint32_t(4)); }); });
} }
return undefined;
}
// ridge2 52173
Value w9626(const Call& c) { (void)c;     Value p_60481 = c[0]; Value a2_60482 = c[1]; Value b_60483 = c[2]; Value t131861 = c[3]; if (t131861.undef()) t131861 = Value(0.0); Value t_60484 = t131861; 
{ Value x_60485 = a2_60482; double n3_60486 = 0.0;
for (; less(x_60485, b_60483, 0); (void)(x_60485 = add(x_60485, Value(0.3))), (n3_60486 = (n3_60486 + 1.0))) {
{
(void)({ const Value t131863 = p_60481; ({ const Value t131864[] = {glue({TX(1643), Value((num(x_60485) - 0.2)), TX(3913), x_60485, TX(197), Value((0.1 + (0.03 * std::sin((n3_60486 * 5.0))))), TX(197), add(x_60485, Value(0.2)), TX(7194)}), (truthy(double(i32(n3_60486) & i32(1.0))) ? TX(7173) : TX(7195)), Value(0.0)}; invoke(t131863, NM(217), SITE(90001), t131864, uint32_t(3)); }); });
if (truthy(Jmod(n3_60486, 3.0))) {
for (Walk t131865(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t131865.next();) { Value d_60487 = t131865.now();
(void)({ const Value t131866 = p_60481; ({ const Value t131867[] = {add(x_60485, d_60487), Value((0.06 + (0.02 * std::sin(({ double t131868 = n3_60486; (t131868 + (num(d_60487) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t131870 = listed({TX(7131), TX(4348), TX(7176)}); element(t131870, Jmod(({ double t131869 = n3_60486; (t131869 + (less(d_60487, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(7196), Value(0.006)}; invoke(t131866, NM(216), SITE(90002), t131867, uint32_t(7)); }); });
}
} else {
(void)({ const Value t131871 = p_60481; ({ const Value t131872[] = {x_60485, Value(0.02), Value(function(w9627, "", 1, {}, 2))}; invoke(t131871, NM(431), SITE(90003), t131872, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 52706
Value w9652(const Call& c) { (void)c;   Box* seed2_60548 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_60548->v = Value(({ Value t132015 = seed2_60548->v; double(i32(num(t132015)) ^ i32(double(int32_t(u32(num(seed2_60548->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_60548->v = Value(({ Value t132016 = seed2_60548->v; double(i32(num(t132016)) ^ i32(double(u32(num(seed2_60548->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_60548->v = Value(({ Value t132017 = seed2_60548->v; double(i32(num(t132017)) ^ i32(double(int32_t(u32(num(seed2_60548->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_60548->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// dodges 54966
Value w9796(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t133557 = G.fine__1753; !equal(t133557, ({ 0.0; undefined; })); })) {
return G.fine__1753;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__1753 = Value(true));
}
{ try {
Value e_61343 = ({ const Value t133559 = global(NM(5), SITE(91083)); ({ const Value t133560[] = {TX(18)}; invoke(t133559, NM(39), SITE(91084), t133560, uint32_t(1)); }); });
(void)({ const double t133562 = ({ const double t133561 = 512.0; set(e_61343, NM(40), Value(t133561), SITE(91085)); t133561; }); set(e_61343, NM(27), Value(t133562), SITE(91086)); t133562; });
Value x_61344 = ({ const Value t133563 = e_61343; ({ const Value t133564[] = {TX(19)}; invoke(t133563, NM(41), SITE(91087), t133564, uint32_t(1)); }); }); Value g_61345 = ({ const Value t133565 = x_61344; ({ const Value t133566[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t133565, NM(265), SITE(91088), t133566, uint32_t(4)); }); });
(void)({ const Value t133567 = g_61345; ({ const Value t133568[] = {Value(0.0), TX(544)}; invoke(t133567, NM(43), SITE(91089), t133568, uint32_t(2)); }); });
(void)({ const Value t133569 = g_61345; ({ const Value t133570[] = {Value(0.5), TX(544)}; invoke(t133569, NM(43), SITE(91090), t133570, uint32_t(2)); }); });
(void)({ const Value t133571 = g_61345; ({ const Value t133572[] = {Value(0.5), TX(14)}; invoke(t133571, NM(43), SITE(91091), t133572, uint32_t(2)); }); });
(void)({ const Value t133573 = g_61345; ({ const Value t133574[] = {Value(1.0), TX(14)}; invoke(t133573, NM(43), SITE(91092), t133574, uint32_t(2)); }); });
(void)({ const Value t133575 = TX(7225); set(x_61344, NM(25), t133575, SITE(91093)); t133575; });
(void)({ const Value t133576 = x_61344; ({ const Value t133577[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t133576, NM(44), SITE(91094), t133577, uint32_t(4)); }); });
(void)({ const Value t133578 = TX(1867); set(x_61344, NM(220), t133578, SITE(91095)); t133578; });
(void)({ const Value t133579 = g_61345; set(x_61344, NM(25), t133579, SITE(91096)); t133579; });
(void)({ const Value t133580 = x_61344; ({ const Value t133581[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t133580, NM(44), SITE(91097), t133581, uint32_t(4)); }); });
Value a2_61346 = element(get(({ const Value t133582 = x_61344; ({ const Value t133583[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t133582, NM(1038), SITE(91098), t133583, uint32_t(4)); }); }), NM(626), SITE(91099)), 0.0); Value b_61347 = element(get(({ const Value t133584 = x_61344; ({ const Value t133585[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t133584, NM(1038), SITE(91100), t133585, uint32_t(4)); }); }), NM(626), SITE(91101)), 0.0);
(void)(G.fine__1753 = Value(((std::fabs((num(a2_61346) - 120.0)) < 5.0) && (std::fabs((num(b_61347) - 60.0)) < 3.0))));
(void)({ const double t133587 = ({ const double t133586 = 0.0; set(e_61343, NM(40), Value(t133586), SITE(91102)); t133586; }); set(e_61343, NM(27), Value(t133587), SITE(91103)); t133587; });
}
 catch (Thrown& t133558) { (void)t133558; 
(void)(G.fine__1753 = Value(false));
} }
return G.fine__1753;
}
// function 60467
Value w9916(const Call& c) { (void)c;   const double a2_62145 = num(c.fn->held_()[0]);  Value __62146 = c[0]; Value e_62147 = c[1]; 
return listed({listed({Value(((a2_62145 + 0.3) + (num(e_62147) * 0.3))), Value(0.0)}), listed({Value(((a2_62145 + 0.22) + (num(e_62147) * 0.31))), Value(1.74)})});
}
// function 60746
Value w9962(const Call& c) { (void)c;   const Value w_62353 = c.fn->held_()[0]; const double H6_62354 = num(c.fn->held_()[1]);  Value __62366 = c[0]; Value e_62367 = c[1]; 
return listed({Value(((num(w_62353) * num(e_62367)) / 40.0)), Value(((H6_62354 * 0.62) + (double(i32(num(e_62367)) & i32(1.0)) * 0.35)))});
}
// function 61511
Value w10041(const Call& c) { (void)c;   const Value K_62677 = c.fn->held_()[0]; const Value q2_62678 = c.fn->held_()[1];  Value X_62680 = c[0]; 
return ({ const Value t136738 = get(K_62677, NM(78), SITE(93049)); ({ const Value t136739[] = {X_62680, get(q2_62678, NM(108), SITE(93050))}; invoke(t136738, NM(53), SITE(93051), t136739, uint32_t(2)); }); });
}
// function 63199
Value w10175(const Call& c) { (void)c;   const Value K_63350 = c.fn->held_()[0]; const Value i_63351 = c.fn->held_()[1];  Value X_63359 = c[0]; 
return ({ const Value t138708 = get(K_63350, NM(78), SITE(94210)); ({ const Value t138709[] = {X_63359, Value((num(get(i_63351, NM(108), SITE(94211))) - 2.0))}; invoke(t138708, NM(53), SITE(94212), t138709, uint32_t(2)); }); });
}
// function 63768
Value w10235(const Call& c) { (void)c;     const Value t139625 = listOf(c[0]); Value k_63702 = element(t139625, 0.0); Value g_63703 = element(t139625, 1.0); 
return listed({k_63702, Value(function(w10236, "", 3, {g_63703}, 2))});
}
// Y 63790
Value w10242(const Call& c) { (void)c;   const Value P14_63711 = c.fn->held_()[0];  Value b_63721 = c[0]; 
return ({ const Value t139690 = P14_63711; ({ const Value t139691[] = {add(b_63721, Value(0.2))}; invoke(t139690, NM(241), SITE(94914), t139691, uint32_t(1)); }); });
}
// jeffrey 63905
Value w10271(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63864 = c[0]; 
double lean5_63865 = ((num(({ const Value t139870[] = {s2_63864, Value(1.0)}; call(G.hash_224, undefined, t139870, uint32_t(2)); })) - 0.5) * 0.03); Value m3_63866 = listed({({ const Value t139871[] = {Value(0.0), Value(0.0), Value(lean5_63865), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_1956, undefined, t139871, uint32_t(6)); })});
{ double e_63868 = 0.0;
for (; (e_63868 < 9.0); (e_63868 = (e_63868 + 1.0))) {
{
double u_63869 = (e_63868 / 8.0); double w_63870 = ((0.155 - (0.115 * u_63869)) * (0.75 + (0.5 * num(({ const Value t139873[] = {s2_63864, Value(e_63868), Value(3.0)}; call(G.hash_224, undefined, t139873, uint32_t(3)); }))))); double d_63871 = (truthy(double(i32(e_63868) & i32(1.0))) ? 1.0 : (-1.0)); double y_63872 = (0.36 + (0.6 * u_63869));
(void)({ const Value t139874 = m3_63866; ({ const Value t139875[] = {({ const Value t139876 = listed({listed({Value(((d_63871 * w_63870) * 0.06)), Value((y_63872 + 0.045))}), listed({Value(((d_63871 * w_63870) * 0.6)), Value((y_63872 + 0.05))}), listed({Value(((d_63871 * w_63870) * 1.02)), Value((y_63872 + 0.012))}), listed({Value(((d_63871 * w_63870) * 0.84)), Value((y_63872 - 0.028))}), listed({Value(((d_63871 * w_63870) * 0.3)), Value((y_63872 - 0.034))}), listed({Value((((-d_63871) * w_63870) * 0.5)), Value((y_63872 - 0.02))}), listed({Value((((-d_63871) * w_63870) * 0.62)), Value((y_63872 + 0.014))}), listed({Value((((-d_63871) * w_63870) * 0.3)), Value((y_63872 + 0.04))})}); ({ const Value t139877[] = {Value(function(w10272, "", 1, {Value(lean5_63865), Value(y_63872)}, 2))}; invoke(t139876, NM(16), SITE(94977), t139877, uint32_t(1)); }); })}; invoke(t139874, NM(2), SITE(94978), t139875, uint32_t(1)); }); });
}
} }
(void)({ const Value t139878 = m3_63866; ({ const Value t139879[] = {listed({listed({Value(((-0.03) + lean5_63865)), Value(0.93)}), listed({Value(lean5_63865), Value(1.0)}), listed({Value((0.03 + lean5_63865)), Value(0.93)})})}; invoke(t139878, NM(2), SITE(94979), t139879, uint32_t(1)); }); });
Value g_63867 = ({ const Value t139880[] = {m3_63866}; call(G.group5_1957, undefined, t139880, uint32_t(1)); });
(void)({ const Value t139883 = listed({({ const Value t139881[] = {Value(0.0), Value(0.0), Value((lean5_63865 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_1956, undefined, t139881, uint32_t(6)); }), ({ const Value t139882[] = {Value((lean5_63865 * 0.5)), Value(0.51), Value(lean5_63865), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_1956, undefined, t139882, uint32_t(6)); })}); set(g_63867, NM(618), t139883, SITE(94980)); t139883; });
return g_63867;
}
// function 64215
Value w10286(const Call& c) { (void)c;     Value R3_63918 = c[0]; 
return Value((truthy(get(R3_63918, NM(1156), SITE(94995))) ? 1.0 : 0.0));
}
// regions6 65477
Value w10360(const Call& c) { Globals& G = *now_; (void)c;     Value R3_64129 = c[0]; Value plain11_64130 = c[1]; 
const Value t140293 = R3_64129; needObject(t140293); Value basin2_64131 = get(t140293, NM(2986), SITE(95217)); Value mojave_64132 = get(t140293, NM(2987), SITE(95218)); Value town2_64133 = get(t140293, NM(99), SITE(95219)); Value interstate_64134 = get(t140293, NM(2982), SITE(95220)); Value strip5_64135 = get(t140293, NM(1167), SITE(95221)); Value suburb_64136 = get(t140293, NM(1646), SITE(95222));
return made(SHAPE(1635), {({ Obj* t140294 = object(27); copyInto(t140294, interstate_64134); t140294->put(NM(64), TX(7716)); t140294->put(NM(422), Value(640.0)); t140294->put(NM(70), Value(9000.0)); t140294->put(NM(474), Value(30.0)); t140294->put(NM(397), listed({Value(700.0), Value(1100.0)})); t140294->put(NM(475), Value(3.0)); t140294->put(NM(288), Value(4.0)); t140294->put(NM(1065), Value(false)); t140294->put(NM(441), Value(12.0)); t140294->put(NM(1537), Value(3600.0)); t140294->put(NM(537), get(G.SHAPE3_1951, NM(389), SITE(95223))); t140294->put(NM(364), listed({Value(170.0), Value(142.0), Value(106.0)})); t140294->put(NM(848), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t140294->put(NM(86), Value(0.16)); t140294->put(NM(219), Value(0.3)); t140294->put(NM(1354), Value(0.0)); t140294->put(NM(197), listed({listed({TX(7531), Value(0.5), Value(1.0), Value(0.12)})})); t140294->put(NM(303), Value(900.0)); t140294->put(NM(456), Value(1500.0)); t140294->put(NM(585), TX(174)); t140294->put(NM(449), listed({listed({TX(56), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t140294->put(NM(890), Value(function(w10361, "species", 1, {}, 2))); t140294->put(NM(455), listed({listed({TX(7717), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7585), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(7718), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7516), Value(1700.0), Value(2700.0)}), listed({TX(7719), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(7717), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7584), Value(80.0), Value(110.0), Value(1.0)})})); t140294->put(NM(490), listed({listed({TX(6814), Value(3.0)}), listed({TX(6815), Value(1.6)}), listed({TX(7260), Value(1.0)}), listed({TX(6493), Value(1.0)})})); t140294->put(NM(1131), listed({listed({TX(1807), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1794), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2024}), listed({TX(7492), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(967), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7720), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7721), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(7722), Value(1.0), Value(0.0), Value(0.0)})})); t140294->put(NM(1428), listed({listed({TX(7654), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2021})})); Value{t140294}; }), ({ Obj* t140295 = object(14); copyInto(t140295, strip5_64135); t140295->put(NM(64), TX(7723)); t140295->put(NM(446), TX(38)); t140295->put(NM(3005), Value(true)); t140295->put(NM(574), Value(false)); t140295->put(NM(2158), Value(false)); t140295->put(NM(422), Value(610.0)); t140295->put(NM(437), Value(0.9)); t140295->put(NM(457), listed({Value(350.0), Value(600.0)})); t140295->put(NM(60), Value(1.7)); t140295->put(NM(1537), Value(480.0)); t140295->put(NM(455), listed({listed({TX(7724), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(6575), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7725), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(7726), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(7724), Value(63.0), Value(68.0), Value(1.0)})})); t140295->put(NM(1131), listed({listed({TX(4586), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7573), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6501), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7575), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7576), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7577), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7578), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7492), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7245), Value(1.4), Value(0.0), Value(0.0)})})); t140295->put(NM(1428), listed({listed({TX(7580), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7579), Value(1.0), Value(0.0), Value(0.0)})})); Value{t140295}; }), ({ Obj* t140296 = object(53); t140296->put(NM(2958), Value(true)); copyInto(t140296, basin2_64131); t140296->put(NM(64), TX(7727)); t140296->put(NM(499), Value(0.2)); t140296->put(NM(478), Value(false)); t140296->put(NM(422), Value(G.RIM2_2010)); t140296->put(NM(70), Value(5200.0)); t140296->put(NM(474), Value(9.0)); t140296->put(NM(397), listed({Value(420.0), Value(640.0)})); t140296->put(NM(475), Value(2.0)); t140296->put(NM(288), Value(4.4)); t140296->put(NM(415), Value(60.0)); t140296->put(NM(416), Value(30.0)); t140296->put(NM(126), listed({Value(320.0), Value(1900.0)})); t140296->put(NM(437), Value(0.34)); t140296->put(NM(441), Value(16.0)); t140296->put(NM(273), Value(4.4)); t140296->put(NM(350), Value((-0.1))); t140296->put(NM(1465), Value(0.0)); t140296->put(NM(1533), TX(1941)); t140296->put(NM(537), get(G.SHAPE4_2018, NM(206), SITE(95224))); t140296->put(NM(468), Value(72.0)); t140296->put(NM(879), TX(1756)); t140296->put(NM(461), Value(false)); t140296->put(NM(1405), Value(false)); t140296->put(NM(1420), Value(true)); t140296->put(NM(1065), Value(false)); t140296->put(NM(338), Value(false)); t140296->put(NM(423), Value(1500.0)); t140296->put(NM(421), made(SHAPE(1063), {Value(600.0)})); t140296->put(NM(1419), Value(3600.0)); t140296->put(NM(462), Value(true)); t140296->put(NM(652), Value(0.0)); t140296->put(NM(1345), listed({Value(128.0), Value(118.0), Value(92.0)})); t140296->put(NM(364), listed({Value(156.0), Value(142.0), Value(108.0)})); t140296->put(NM(848), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t140296->put(NM(1407), Value(0.0)); t140296->put(NM(339), listed({Value(206.0), Value(190.0), Value(160.0)})); t140296->put(NM(78), listed({Value(0.004), Value(60.0)})); t140296->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(7532), Value(0.3), Value(0.6), Value(0.05)})})); t140296->put(NM(219), Value(1.15)); t140296->put(NM(86), Value(0.0)); t140296->put(NM(1354), Value(0.0)); t140296->put(NM(1404), listed({Value(170.0), Value(160.0), Value(108.0)})); t140296->put(NM(449), Value(array())); t140296->put(NM(890), Value(function(w10362, "species", 3, {}, 2))); t140296->put(NM(490), ({ const Value t140297 = listed({listed({TX(7564), Value(0.0)}), listed({TX(7260), Value(2.0)}), listed({TX(7546), Value(1.6)}), listed({TX(6493), Value(2.0)}), listed({TX(6815), Value(0.6)}), listed({TX(6492), Value(1.4)})}); ({ const Value t140298[] = {Value(1.0)}; invoke(t140297, NM(211), SITE(95225), t140298, uint32_t(1)); }); })); t140296->put(NM(455), listed({listed({TX(7728), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7729), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7728), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7730), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7728), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7731), Value(42.0), Value(43.0), Value(1.0)})})); t140296->put(NM(457), listed({Value(900.0), Value(1500.0)})); t140296->put(NM(303), Value(1100.0)); t140296->put(NM(456), Value(1300.0)); t140296->put(NM(1131), listed({listed({TX(7618), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2021}), listed({TX(7619), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(7564), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2024}), listed({TX(620), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2024}), listed({TX(7682), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2024}), listed({TX(7245), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2021}), listed({TX(1809), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7525), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2022}), listed({TX(7722), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2024}), listed({TX(7547), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2024})})); t140296->put(NM(1428), listed({listed({TX(7575), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2024})})); Value{t140296}; }), ({ Obj* t140299 = object(49); copyInto(t140299, mojave_64132); t140299->put(NM(64), TX(7732)); t140299->put(NM(499), Value(1.5)); t140299->put(NM(422), Value((G.RIVER_2011 + 5.4))); t140299->put(NM(70), Value(2400.0)); t140299->put(NM(474), Value(0.8)); t140299->put(NM(397), listed({Value(320.0), Value(460.0)})); t140299->put(NM(475), Value(1.6)); t140299->put(NM(288), Value(6.0)); t140299->put(NM(415), Value(50.0)); t140299->put(NM(416), Value(26.0)); t140299->put(NM(126), listed({Value(240.0), Value(1500.0)})); t140299->put(NM(437), Value(0.22)); t140299->put(NM(441), Value(20.0)); t140299->put(NM(273), Value(3.0)); t140299->put(NM(423), Value((G.RIVER_2011 + 4.5))); t140299->put(NM(350), Value((-0.5))); t140299->put(NM(421), made(SHAPE(1063), {Value(G.RIVER_2011)})); t140299->put(NM(340), G.BANK4_2019); t140299->put(NM(1533), TX(1903)); t140299->put(NM(537), get(G.SHAPE4_2018, NM(421), SITE(95226))); t140299->put(NM(468), Value(72.0)); t140299->put(NM(879), TX(1756)); t140299->put(NM(461), Value(false)); t140299->put(NM(1065), Value(false)); t140299->put(NM(338), Value(false)); t140299->put(NM(462), Value(true)); t140299->put(NM(449), Value(array())); t140299->put(NM(178), listed({Value(50.0), Value(220.0)})); t140299->put(NM(1465), Value(0.0)); t140299->put(NM(1345), listed({Value(160.0), Value(100.0), Value(78.0)})); t140299->put(NM(1420), Value(true)); t140299->put(NM(303), Value(1000.0)); t140299->put(NM(456), Value(1500.0)); t140299->put(NM(364), listed({Value(178.0), Value(128.0), Value(98.0)})); t140299->put(NM(848), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t140299->put(NM(1407), Value(0.0)); t140299->put(NM(339), listed({Value(164.0), Value(96.0), Value(74.0)})); t140299->put(NM(78), listed({Value(0.01), Value(60.0)})); t140299->put(NM(197), listed({listed({TX(7531), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7533), Value(0.3), Value(0.7), Value(0.08)})})); t140299->put(NM(219), Value(0.5)); t140299->put(NM(86), Value(0.0)); t140299->put(NM(1354), Value(0.1)); t140299->put(NM(1404), listed({Value(170.0), Value(150.0), Value(96.0)})); t140299->put(NM(890), Value(function(w10363, "species", 1, {}, 2))); t140299->put(NM(490), listed({listed({TX(7260), Value(2.0)}), listed({TX(7546), Value(1.4)}), listed({TX(6492), Value(2.0)}), listed({TX(6493), Value(1.0)})})); t140299->put(NM(455), listed({listed({TX(7733), Value(110.0), Value(130.0)}), listed({TX(7734), Value(43.0), Value(44.0)}), listed({TX(7733), Value(110.0), Value(130.0)}), listed({TX(7734), Value(43.0), Value(44.0)})})); t140299->put(NM(1131), listed({listed({TX(7735), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2021}), listed({TX(7544), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2021}), listed({TX(7563), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2024}), listed({TX(7605), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2021}), listed({TX(7558), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2024}), listed({TX(7543), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2023}), listed({TX(7525), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2022}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(777), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2025})})); t140299->put(NM(1428), listed({listed({TX(7564), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2024})})); Value{t140299}; })});
}
// hillletter 66902
Value w10492(const Call& c) { Globals& G = *now_; (void)c;     Value K_64951 = c[0]; Value i_64952 = c[1]; Value T4_64953 = c[2]; 
Value P14_64954 = ({ const Value t142503[] = {K_64951, T4_64953, made(SHAPE(803), {({ const Value t142504 = K_64951; ({ const Value t142505[] = {Value(0.5), get(T4_64953, NM(235), SITE(96534))}; invoke(t142504, NM(30), SITE(96535), t142505, uint32_t(2)); }); })})}; call(G.kit3_2039, undefined, t142503, uint32_t(3)); }); Value l_64955 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_64959 = 0.0;
for (; (e_64959 <= 24.0); (e_64959 = (e_64959 + 1.0))) {
{
double a2_64960 = ((-264.0) + (e_64959 * 22.0));
(void)({ const Value t142507 = l_64955; ({ const Value t142508[] = {listed({Value(a2_64960), Value(((((100.0 * std::exp((-Jpow(((a2_64960 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_64960 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t142509[] = {get(i_64952, NM(106), SITE(96536)), Value(e_64959)}; call(G.hash_224, undefined, t142509, uint32_t(2)); })))))})}; invoke(t142507, NM(2), SITE(96537), t142508, uint32_t(1)); }); });
}
} }
(void)({ const Value t142510 = l_64955; ({ const Value t142511[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t142510, NM(2), SITE(96538), t142511, uint32_t(1)); }); });
(void)({ const Value t142512 = P14_64954; ({ const Value t142513[] = {l_64955, ({ const Value t142514 = K_64951; ({ const Value t142515[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t142514, NM(281), SITE(96539), t142515, uint32_t(2)); }); })}; invoke(t142512, NM(245), SITE(96540), t142513, uint32_t(2)); }); });
(void)({ const Value t142516[] = {K_64951, P14_64954, l_64955, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade3_2052, undefined, t142516, uint32_t(5)); });
Value q2_64956 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_64957 = Jmod(num(get(i_64952, NM(106), SITE(96541))), 4.0); Value S37_64958 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_64957);
for (Walk t142517(S37_64958); t142517.next();) { Value p_64961 = t142517.now();
(void)({ const Value t142518 = P14_64954; ({ const Value t142519[] = {p_64961, q2_64956, Value(false)}; invoke(t142518, NM(245), SITE(96542), t142519, uint32_t(3)); }); });
}
return undefined;
}
// icecreamvan 67738
Value w10592(const Call& c) { Globals& G = *now_; (void)c;     Value K_65514 = c[0]; Value q2_65515 = c[1]; Value T4_65516 = c[2]; 
Value P14_65517 = f126(K_65514, T4_65516, undefined);
(void)({ const Value t143868 = T4_65516; ({ const Value t143869[] = {get(T4_65516, NM(7), SITE(97422)), get(T4_65516, NM(8), SITE(97423)), Value(2.8)}; invoke(t143868, NM(315), SITE(97424), t143869, uint32_t(3)); }); });
(void)({ const Value t143870 = P14_65517; ({ const Value t143871[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t143870, NM(245), SITE(97425), t143871, uint32_t(2)); }); });
(void)({ const Value t143872 = P14_65517; ({ const Value t143873[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t143872, NM(82), SITE(97426), t143873, uint32_t(5)); }); });
(void)({ const Value t143874 = P14_65517; ({ const Value t143875[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t143874, NM(245), SITE(97427), t143875, uint32_t(2)); }); });
(void)({ const Value t143876 = P14_65517; ({ const Value t143877[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t143876, NM(245), SITE(97428), t143877, uint32_t(2)); }); });
(void)({ const Value t143878 = P14_65517; ({ const Value t143879[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P14_65517, NM(239), SITE(97429)), Value(0.7)}; invoke(t143878, NM(246), SITE(97430), t143879, uint32_t(3)); }); });
(void)({ const Value t143880 = P14_65517; ({ const Value t143881[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t143880, NM(257), SITE(97431), t143881, uint32_t(4)); }); });
(void)({ const Value t143882 = P14_65517; ({ const Value t143883[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t143882, NM(257), SITE(97432), t143883, uint32_t(4)); }); });
(void)({ const Value t143884 = P14_65517; ({ const Value t143885[] = {({ const Value t143886 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t143887[] = {Value(function(w10593, "", 1, {}, 2))}; invoke(t143886, NM(16), SITE(97433), t143887, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t143884, NM(245), SITE(97434), t143885, uint32_t(2)); }); });
(void)({ const Value t143888 = P14_65517; ({ const Value t143889[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t143888, NM(231), SITE(97435), t143889, uint32_t(4)); }); });
for (Walk t143890(listed({Value((-1.8)), Value(1.8)})); t143890.next();) { Value a2_65520 = t143890.now();
(void)({ const Value t143891 = P14_65517; ({ const Value t143892[] = {a2_65520, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143891, NM(231), SITE(97436), t143892, uint32_t(4)); }); });
}
if (!truthy(({ const Value t143893[] = {K_65514}; call(G.out5_2062, undefined, t143893, uint32_t(1)); }))) {
return undefined;
}
{ double e_65521 = 0.0;
for (; (e_65521 < 4.0); (e_65521 = (e_65521 + 1.0))) {
(void)({ const Value t143895[] = {K_65514, q2_65515, Value(({ double t143898 = ((-4.0) + (e_65521 * 0.75)); (t143898 + (0.3 * num(({ const Value t143896 = T4_65516; ({ const Value t143897[] = {Value((e_65521 + 4.0))}; invoke(t143896, NM(126), SITE(97437), t143897, uint32_t(1)); }); })))); })), made(SHAPE(1677), {Value(((e_65521 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t143899 = T4_65516; ({ const Value t143900[] = {Value((e_65521 + 9.0))}; invoke(t143899, NM(126), SITE(97438), t143900, uint32_t(1)); }); }))))), (truthy(e_65521) ? ({ 0.0; undefined; }) : TX(546)), ({ Value t143901 = listed({TX(955), TX(58), TX(60), TX(470)}); element(t143901, e_65521); })}), Value(e_65521)}; call(G.doer_2067, undefined, t143895, uint32_t(5)); });
} }
return undefined;
}
// orecarts 68069
Value w10632(const Call& c) { (void)c;     Value K_65709 = c[0]; Value q2_65710 = c[1]; Value T4_65711 = c[2]; 
Value P14_65712 = f126(K_65709, T4_65711, undefined);
(void)({ const Value t144362 = P14_65712; ({ const Value t144363[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t144362, NM(246), SITE(97715), t144363, uint32_t(3)); }); });
{ double e_65713 = 0.0;
for (; (e_65713 < 3.0); (e_65713 = (e_65713 + 1.0))) {
{
double a2_65714 = ((-2.8) + (e_65713 * 2.3));
(void)({ const Value t144365 = P14_65712; ({ const Value t144366[] = {listed({listed({Value((a2_65714 - 0.9)), Value(0.5)}), listed({Value((a2_65714 - 1.0)), Value(1.4)}), listed({Value((a2_65714 + 1.0)), Value(1.4)}), listed({Value((a2_65714 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t144365, NM(245), SITE(97716), t144366, uint32_t(2)); }); });
(void)({ const Value t144367 = P14_65712; ({ const Value t144368[] = {listed({listed({Value((a2_65714 - 0.9)), Value(1.4)}), listed({Value((a2_65714 - 0.3)), Value(1.8)}), listed({Value((a2_65714 + 0.5)), Value(1.7)}), listed({Value((a2_65714 + 0.9)), Value(1.4)})}), ({ Value t144369 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t144369, e_65713); })}; invoke(t144367, NM(245), SITE(97717), t144368, uint32_t(2)); }); });
for (Walk t144370(listed({Value((-0.5)), Value(0.5)})); t144370.next();) { Value b_65715 = t144370.now();
(void)({ const Value t144371 = P14_65712; ({ const Value t144372[] = {add(Value(a2_65714), b_65715), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t144371, NM(231), SITE(97718), t144372, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// species 69433
Value w10743(const Call& c) { (void)c;     Value r_66405 = c[0]; 
return (less(r_66405, Value(0.34), 0) ? listed({TX(7709), Value(4.0), Value(9.0)}) : (less(r_66405, Value(0.84), 0) ? listed({TX(7531), Value(1.0), Value(2.4)}) : listed({TX(7532), Value(0.8), Value(1.8)})));
}
// function 69933
Value w10793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66655 = c[0]; 
return ({ const Value t146476[] = {s2_66655, made(SHAPE(1705), {Value(0.3), Value(0.44)})}; call(G.round6_2123, undefined, t146476, uint32_t(2)); });
}
// quiver 69933
Value w10812(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146497[] = {Value(5.0), G.quiver_2136}; call(G.set5_2114, undefined, t146497, uint32_t(2)); });
}
// basin 70236
Value w10833(const Call& c) { (void)c;     Value P14_66759 = c[0]; Value col_66760 = c[1]; Value up6_66761 = c[2]; Value fill_66762 = c[3]; 
(void)({ const Value t146650 = P14_66759; ({ const Value t146651[] = {listed({listed({Value((-0.3)), add(up6_66761, Value(0.16))}), listed({Value((-0.2)), up6_66761}), listed({Value(0.2), up6_66761}), listed({Value(0.3), add(up6_66761, Value(0.16))})}), col_66760}; invoke(t146650, NM(245), SITE(98985), t146651, uint32_t(2)); }); });
if (truthy(fill_66762)) {
(void)({ const Value t146652 = P14_66759; ({ const Value t146653[] = {listed({listed({Value((-0.27)), add(up6_66761, Value(0.16))}), listed({Value((-0.1)), add(up6_66761, Value(0.32))}), listed({Value(0.12), add(up6_66761, Value(0.33))}), listed({Value(0.27), add(up6_66761, Value(0.16))})}), fill_66762}; invoke(t146652, NM(245), SITE(98986), t146653, uint32_t(2)); }); });
}
return undefined;
}
// buffalos 70305
Value w10855(const Call& c) { Globals& G = *now_; (void)c;     Value K_66841 = c[0]; Value q2_66842 = c[1]; Value T4_66843 = c[2]; 
(void)f2607(K_66841, q2_66842, T4_66843, TX(1106), ({ const Value t146734[] = {T4_66843, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2159, undefined, t146734, uint32_t(4)); }), 24.0, undefined);
{ double j_66844 = 0.0;
for (; (j_66844 < 2.0); (j_66844 = (j_66844 + 1.0))) {
(void)({ const Value t146736 = K_66841; ({ const Value t146737[] = {TX(7937), Value(({ double t146738 = (num(get(q2_66842, NM(77), SITE(99034))) - 3.0); (t146738 + (j_66844 * 6.0)); })), Value((num(get(q2_66842, NM(108), SITE(99035))) - 1.5)), made(SHAPE(1711), {Value((truthy(j_66844) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t146736, NM(944), SITE(99036), t146737, uint32_t(4)); }); });
} }
return undefined;
}
// kraal 70959
Value w10951(const Call& c) { Globals& G = *now_; (void)c;     Value K_67344 = c[0]; Value i_67345 = c[1]; Value T4_67346 = c[2]; 
if (!truthy(({ const Value t148105[] = {K_67344, i_67345, Value((-46.0)), Value(46.0)}; call(G.wide2_2179, undefined, t148105, uint32_t(4)); }))) {
return undefined;
}
double n3_67347 = (3.0 + double(i32((num(({ const Value t148106 = T4_67346; ({ const Value t148107[] = {Value(1.0)}; invoke(t148106, NM(126), SITE(99903), t148107, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit6_67348 = ({ const Value t148108[] = {K_67344}; call(G.lampOn2_2176, undefined, t148108, uint32_t(1)); }); Value wall4_67349 = ({ Value t148111 = G.CLAY2_2150; element(t148111, double(i32((num(({ const Value t148109 = T4_67346; ({ const Value t148110[] = {Value(2.0)}; invoke(t148109, NM(126), SITE(99904), t148110, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_67350 = (equal(get(get(K_67344, NM(120), SITE(99905)), NM(376), SITE(99906)), TX(7981)) || equal(get(K_67344, NM(373), SITE(99907)), TX(7981)));
{
double x_67356 = (f10952((n3_67347 - 1.0), n3_67347, T4_67346) + 15.0); Value P14_67357 = ({ const Value t148112[] = {K_67344, i_67345, T4_67346, Value(x_67356)}; call(G.at5_2178, undefined, t148112, uint32_t(4)); }); Value R3_67358 = ({ Value t148113 = get(T4_67346, NM(240), SITE(99908)); f2601(K_67344, P14_67357, t148113, 0.0, 8.5, get(i_67345, NM(106), SITE(99909))); });
(void)({ const Value t148114 = R3_67358; invoke(t148114, NM(533), SITE(99910), nullptr, uint32_t(0)); });
{ double j_67359 = 0.0;
for (; (j_67359 < 4.0); (j_67359 = (j_67359 + 1.0))) {
(void)({ const Value t148116 = K_67344; ({ const Value t148117[] = {(home2_67350 ? TX(1156) : (less(({ const Value t148118 = T4_67346; ({ const Value t148119[] = {Value(9.0)}; invoke(t148118, NM(126), SITE(99911), t148119, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1156) : TX(696))), Value(({ double t148120 = (num(add(get(i_67345, NM(77), SITE(99912)), Value(x_67356))) - 5.0); (t148120 + (j_67359 * 3.2)); })), get(i_67345, NM(108), SITE(99913)), made(SHAPE(1742), {Value((truthy(double(i32(j_67359) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t148121 = get(K_67344, NM(123), SITE(99914)); add(t148121, Value(j_67359)); }), Value(((j_67359 == 2.0) ? 0.8 : 0.1)), TX(7982), Value(double(i32(j_67359) & i32(3.0)))})}; invoke(t148116, NM(944), SITE(99915), t148117, uint32_t(4)); }); });
} }
(void)({ const Value t148122 = R3_67358; invoke(t148122, NM(359), SITE(99916), nullptr, uint32_t(0)); });
}
{ double e_67360 = 0.0;
for (; (e_67360 < n3_67347); (e_67360 = (e_67360 + 1.0))) {
{
Value P14_67361 = ({ const Value t148124[] = {K_67344, i_67345, T4_67346, Value(f10952(e_67360, n3_67347, T4_67346))}; call(G.at5_2178, undefined, t148124, uint32_t(4)); });
if (truthy(({ const bool t148127 = less(({ const Value t148125 = T4_67346; ({ const Value t148126[] = {Value((40.0 + e_67360))}; invoke(t148125, NM(126), SITE(99917), t148126, uint32_t(1)); }); }), Value(0.24), 0); !t148127 ? Value(t148127) : Value(e_67360); }))) { (void)({ const Value t148128[] = {K_67344, P14_67361, get(T4_67346, NM(240), SITE(99918)), ({ Value t148129 = get(i_67345, NM(106), SITE(99919)); add(t148129, Value(e_67360)); }), made(SHAPE(437), {Value((-3.0)), Value(6.2), lit6_67348, Value(false)})}; call(G.tinhouse_6236, undefined, t148128, uint32_t(5)); });
 } else { (void)({ const Value t148130[] = {K_67344, P14_67361, get(T4_67346, NM(240), SITE(99920)), ({ Value t148131 = get(i_67345, NM(106), SITE(99921)); add(t148131, Value((e_67360 * 3.0))); }), made(SHAPE(1743), {Value((2.1 + (0.7 * num(({ const Value t148132 = T4_67346; ({ const Value t148133[] = {Value((50.0 + e_67360))}; invoke(t148132, NM(126), SITE(99922), t148133, uint32_t(1)); }); }))))), (less(({ const Value t148134 = T4_67346; ({ const Value t148135[] = {Value((60.0 + e_67360))}; invoke(t148134, NM(126), SITE(99923), t148135, uint32_t(1)); }); }), Value(0.6), 0) ? wall4_67349 : ({ 0.0; undefined; })), lit6_67348})}; call(G.rondavel_6235, undefined, t148130, uint32_t(5)); });
 }
}
} }
Value Q2_67352 = ({ const Value t148136[] = {K_67344, i_67345, T4_67346, Value((f10952(0.0, n3_67347, T4_67346) - 6.0))}; call(G.at5_2178, undefined, t148136, uint32_t(4)); });
if (less(({ const Value t148137 = T4_67346; ({ const Value t148138[] = {Value(3.0)}; invoke(t148137, NM(126), SITE(99924), t148138, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2600(K_67344, Q2_67352, get(T4_67346, NM(240), SITE(99925)), 0.0, MISSING);
} else {
(void)({ double t148140 = (num(({ Value t148139 = get(i_67345, NM(77), SITE(99926)); add(t148139, Value(f10952(0.0, n3_67347, T4_67346))); })) - 7.0); Value t148141 = get(i_67345, NM(108), SITE(99927)); Value t148142 = get(i_67345, NM(106), SITE(99928)); f2606(K_67344, TX(7983), Value(t148140), t148141, Value(7.0), t148142, get(T4_67346, NM(240), SITE(99929)), undefined, undefined); });
}
Value W8_67353 = ({ const Value t148143[] = {K_67344, i_67345, T4_67346, Value((f10952(1.0, n3_67347, T4_67346) - 3.6))}; call(G.at5_2178, undefined, t148143, uint32_t(4)); });
(void)({ const Value t148144[] = {K_67344, ({ const Value t148145[] = {K_67344, get(i_67345, NM(106), SITE(99930)), Value(0.0)}; call(G.day10_2141, undefined, t148145, uint32_t(3)); }), Value(function(w10953, "", 0, {W8_67353, T4_67346, i_67345}, 2))}; call(G.show_2143, undefined, t148144, uint32_t(3)); });
Value nite_67354 = ({ const Value t148146[] = {K_67344, get(i_67345, NM(106), SITE(99931))}; call(G.lamp4_2142, undefined, t148146, uint32_t(2)); });
(void)({ const Value t148147[] = {K_67344, nite_67354, Value(function(w10954, "", 0, {K_67344, i_67345, T4_67346, Value(n3_67347)}, 2))}; call(G.show_2143, undefined, t148147, uint32_t(3)); });
(void)({ const Value t148148[] = {K_67344, Value((1.0 - num(nite_67354))), Value(function(w10955, "", 0, {K_67344, i_67345, Value(n3_67347), T4_67346}, 2))}; call(G.show_2143, undefined, t148148, uint32_t(3)); });
return undefined;
}
// function 74430
Value w11240(const Call& c) { (void)c;     Value a2_68919 = c[0]; 
return listed({a2_68919, Value(7.0)});
}
// noodles 74520
Value w11249(const Call& c) { Globals& G = *now_; (void)c;     Value K_68983 = c[0]; Value q2_68984 = c[1]; Value T4_68985 = c[2]; 
const Value t152926 = T4_68985; needObject(t152926); Value r_68986 = get(t152926, NM(126), SITE(102981)); Value m3_68987 = get(t152926, NM(235), SITE(102982)); Value P14_68988 = ({ const Value t152927[] = {K_68983, get(T4_68985, NM(7), SITE(102983)), get(T4_68985, NM(8), SITE(102984)), m3_68987, get(T4_68985, NM(239), SITE(102985))}; call(G.pen5_2238, undefined, t152927, uint32_t(5)); }); Value f3_68989 = get(T4_68985, NM(161), SITE(102986)); const Value t152928 = K_68983; needObject(t152928); Value c2_68990 = get(t152928, NM(128), SITE(102987)); Value L3_68991 = get(t152928, NM(171), SITE(102988)); Value time_68992 = get(t152928, NM(123), SITE(102989)); bool red_68993 = less(({ const Value t152929[] = {Value(1.0)}; call(r_68986, undefined, t152929, uint32_t(1)); }), Value(0.5), 0); Value st4_68994 = ({ const Value t152930[] = {(red_68993 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_68989, undefined, t152930, uint32_t(1)); });
(void)({ const Value t152931 = T4_68985; ({ const Value t152932[] = {get(T4_68985, NM(7), SITE(102990)), get(T4_68985, NM(8), SITE(102991)), Value(3.0)}; invoke(t152931, NM(315), SITE(102992), t152932, uint32_t(3)); }); });
(void)({ const double t152933 = 0.9; set(c2_68990, NM(162), Value(t152933), SITE(102993)); t152933; });
(void)({ const Value t152934 = P14_68988; ({ const Value t152935[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t152936[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_68989, undefined, t152936, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_68987))))}; invoke(t152934, NM(246), SITE(102994), t152935, uint32_t(3)); }); });
(void)({ const Value t152937[] = {K_68983, P14_68988, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t152938[] = {({ Value t152940 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t152940, double(i32((num(({ const Value t152939[] = {Value(2.0)}; call(r_68986, undefined, t152939, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_68989, undefined, t152938, uint32_t(1)); })}; call(G.tarp2_2293, undefined, t152937, uint32_t(6)); });
(void)({ const Value t152941 = P14_68988; ({ const Value t152942[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t152943[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_68989, undefined, t152943, uint32_t(1)); })}; invoke(t152941, NM(82), SITE(102995), t152942, uint32_t(5)); }); });
(void)({ const Value t152944 = P14_68988; ({ const Value t152945[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t152946 = K_68983; ({ const Value t152947[] = {({ const Value t152948 = K_68983; ({ const Value t152949[] = {({ const Value t152950 = L3_68991; ({ const Value t152951[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t152950, NM(267), SITE(102996), t152951, uint32_t(1)); }); }), G.WARM12_2229, Value((0.6 * num(get(L3_68991, NM(203), SITE(102997)))))}; invoke(t152948, NM(234), SITE(102998), t152949, uint32_t(3)); }); }), Value(0.6)}; invoke(t152946, NM(233), SITE(102999), t152947, uint32_t(2)); }); })}; invoke(t152944, NM(82), SITE(103000), t152945, uint32_t(5)); }); });
(void)({ const Value t152952 = P14_68988; ({ const Value t152953[] = {TX(8038), Value((-1.3)), Value(0.3), Value(0.38), ({ const Value t152954 = K_68983; ({ const Value t152955[] = {({ const Value t152956 = L3_68991; ({ const Value t152957[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t152956, NM(267), SITE(103001), t152957, uint32_t(1)); }); })}; invoke(t152954, NM(233), SITE(103002), t152955, uint32_t(1)); }); })}; invoke(t152952, NM(37), SITE(103003), t152953, uint32_t(5)); }); });
(void)({ const Value t152958 = P14_68988; ({ const Value t152959[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t152960[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_68989, undefined, t152960, uint32_t(1)); })}; invoke(t152958, NM(481), SITE(103004), t152959, uint32_t(2)); }); });
{ double e_68997 = 0.0;
for (; (e_68997 < 5.0); (e_68997 = (e_68997 + 1.0))) {
{
Value u_68998 = f58(time_68992, 0.22, e_68997, Value(5.0), undefined);
(void)({ Value t152969 = ({ const Value t152962 = P14_68988; ({ const Value t152963[] = {Value(((-1.65) + (0.3 * std::sin(({ double t152964 = (num(u_68998) * 5.0); (t152964 + e_68997); })))))}; invoke(t152962, NM(83), SITE(103005), t152963, uint32_t(1)); }); }); Value t152970 = ({ const Value t152965 = P14_68988; ({ const Value t152966[] = {Value((1.4 + (num(u_68998) * 1.7)))}; invoke(t152965, NM(241), SITE(103006), t152966, uint32_t(1)); }); }); double t152971 = ((0.14 + (num(u_68998) * 0.5)) * num(m3_68987)); Value t152972 = ({ const Value t152967 = K_68983; ({ const Value t152968[] = {get(L3_68991, NM(274), SITE(103007)), G.WHITE12_2228, Value(0.35)}; invoke(t152967, NM(234), SITE(103008), t152968, uint32_t(3)); }); }); double t152973 = (0.34 * (1.0 - num(u_68998))); f66(c2_68990, t152969, t152970, t152971, t152972, Value(t152973), Value(e_68997)); });
}
} }
(void)({ const Value t152974 = K_68983; ({ const Value t152975[] = {Value((num(get(q2_68984, NM(77), SITE(103009))) - 0.75)), add(get(q2_68984, NM(108), SITE(103010)), Value(0.3)), ({ Obj* t152976 = object(3); copyInto(t152976, ({ const Value t152977 = K_68983; ({ const Value t152978[] = {get(q2_68984, NM(110), SITE(103011))}; invoke(t152977, NM(353), SITE(103012), t152978, uint32_t(1)); }); })); t152976->put(NM(113), TX(625)); t152976->put(NM(114), Value((-1.0))); Value{t152976}; })}; invoke(t152974, NM(125), SITE(103013), t152975, uint32_t(3)); }); });
double h4_68995 = Jmod((Jmod(num(get(get(K_68983, NM(121), SITE(103014)), NM(122), SITE(103015))), 24.0) + 24.0), 24.0); bool eats_68996 = ((h4_68995 > 5.2) && (h4_68995 < 23.5));
for (Walk t152979(listed({Value(1.1), Value(3.1)})); t152979.next();) { Value a2_68999 = t152979.now();
{
(void)({ const Value t152980 = P14_68988; ({ const Value t152981[] = {Value((num(a2_68999) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_68994}; invoke(t152980, NM(82), SITE(103016), t152981, uint32_t(5)); }); });
(void)({ const Value t152982 = P14_68988; ({ const Value t152983[] = {listed({listed({listed({Value((num(a2_68999) - 0.33)), Value(0.0)}), listed({Value((num(a2_68999) - 0.33)), Value(0.42)})}), listed({listed({add(a2_68999, Value(0.33)), Value(0.0)}), listed({add(a2_68999, Value(0.33)), Value(0.42)})})}), st4_68994, Value(Jmax(1.0, (0.06 * num(m3_68987))))}; invoke(t152982, NM(246), SITE(103017), t152983, uint32_t(3)); }); });
(void)({ const Value t152984 = P14_68988; ({ const Value t152985[] = {Value((num(a2_68999) - 0.1)), Value(0.52), Value(0.08), ({ const Value t152986[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_68989, undefined, t152986, uint32_t(1)); }), Value(false)}; invoke(t152984, NM(231), SITE(103018), t152985, uint32_t(5)); }); });
for (Walk t152987(listed({Value((-0.72)), Value(0.72)})); t152987.next();) { Value d_69000 = t152987.now();
{
(void)({ const Value t152988[] = {P14_68988, add(a2_68999, d_69000), st4_68994}; call(G.stool_2294, undefined, t152988, uint32_t(3)); });
if ((eats_68996 && less(({ const Value t152989[] = {get(q2_68984, NM(110), SITE(103019)), Value(double(i32((num(a2_68999) * 9.0)) | i32(0.0))), Value((less(d_69000, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_224, undefined, t152989, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t152990 = K_68983; ({ const Value t152991[] = {({ Value t152992 = add(get(q2_68984, NM(77), SITE(103020)), a2_68999); add(t152992, Value((num(d_69000) * 1.08))); }), Value((num(get(q2_68984, NM(108), SITE(103021))) - 0.1)), ({ Obj* t152993 = object(4); copyInto(t152993, ({ const Value t152994 = K_68983; ({ const Value t152995[] = {Value(double(i32(num(({ Value t152997 = ({ Value t152996 = get(q2_68984, NM(110), SITE(103022)); add(t152996, Value((num(a2_68999) * 5.0))); }); add(t152997, Value((num(d_69000) * 3.0))); }))) | i32(0.0)))}; invoke(t152994, NM(353), SITE(103023), t152995, uint32_t(1)); }); })); t152993->put(NM(113), TX(866)); t152993->put(NM(114), Value((less(d_69000, Value(0.0), 0) ? 1.0 : (-1.0)))); t152993->put(NM(135), Value(0.86)); Value{t152993}; })}; invoke(t152990, NM(125), SITE(103024), t152991, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L3_68991, NM(203), SITE(103025)), Value(0.01), 1)) {
{
(void)({ const Value t152998[] = {K_68983, P14_68988, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM12_2229, Value(1.0), Value(2.6)}; call(G.lampRow_2289, undefined, t152998, uint32_t(6)); });
(void)({ const Value t152999 = P14_68988; ({ const Value t153000[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T4_68985, NM(239), SITE(103026)), Value(0.7)}; invoke(t152999, NM(246), SITE(103027), t153000, uint32_t(3)); }); });
}
}
return undefined;
}
// basketwomen 74895
Value w11278(const Call& c) { Globals& G = *now_; (void)c;     Value K_69268 = c[0]; Value q2_69269 = c[1]; Value T4_69270 = c[2]; 
double n3_69271 = (2.0 + double(i32((num(({ const Value t153728 = T4_69270; ({ const Value t153729[] = {Value(1.0)}; invoke(t153728, NM(126), SITE(103575), t153729, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_69272 = (less(({ const Value t153730 = T4_69270; ({ const Value t153731[] = {Value(2.0)}; invoke(t153730, NM(126), SITE(103576), t153731, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69273 = (Jmod(num(({ Value t153734 = get(K_69268, NM(123), SITE(103577)); add(t153734, Value((num(({ const Value t153732 = T4_69270; ({ const Value t153733[] = {Value(3.0)}; invoke(t153732, NM(126), SITE(103578), t153733, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_69274 = 0.0;
for (; (j_69274 < n3_69271); (j_69274 = (j_69274 + 1.0))) {
{
Value X_69275 = ({ Value t153736 = get(q2_69269, NM(77), SITE(103579)); add(t153736, Value((dir_69272 * (u_69273 - (j_69274 * 1.7))))); }); double k_69276 = ((j_69274 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t153737 = K_69268; ({ const Value t153738[] = {X_69275, get(q2_69269, NM(108), SITE(103580)), ({ Obj* t153739 = object(6); copyInto(t153739, ({ const Value t153740 = K_69268; ({ const Value t153741[] = {({ Value t153742 = get(q2_69269, NM(110), SITE(103581)); add(t153742, Value(j_69274)); })}; invoke(t153740, NM(353), SITE(103582), t153741, uint32_t(1)); }); })); t153739->put(NM(130), ({ Value t153743 = listed({TX(8068), TX(8069), TX(8070)}); element(t153743, Jmod(j_69274, 3.0)); })); t153739->put(NM(131), TX(8071)); t153739->put(NM(111), Value(((u_69273 * 4.0) + j_69274))); t153739->put(NM(114), Value(dir_69272)); t153739->put(NM(135), Value(k_69276)); Value{t153739}; })}; invoke(t153737, NM(125), SITE(103583), t153738, uint32_t(3)); }); });
const Value t153745 = listOf(({ const Value t153744[] = {K_69268, X_69275, get(q2_69269, NM(108), SITE(103584))}; call(G.foot4_2280, undefined, t153744, uint32_t(3)); })); Value x_69277 = element(t153745, 0.0); Value y_69278 = element(t153745, 1.0); Value m3_69279 = element(t153745, 2.0); Value P14_69280 = ({ const Value t153746[] = {K_69268, x_69277, y_69278, Value((num(m3_69279) * k_69276)), get(T4_69270, NM(239), SITE(103585)), Value(dir_69272)}; call(G.pen5_2238, undefined, t153746, uint32_t(6)); }); Value f3_69281 = get(T4_69270, NM(161), SITE(103586));
if (less(m3_69279, Value(3.0), 0)) {
continue;
}
(void)({ const Value t153747 = P14_69280; ({ const Value t153748[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t153749[] = {listed({Value(44.0), Value(54.0), Value(88.0)})}; call(f3_69281, undefined, t153749, uint32_t(1)); })}; invoke(t153747, NM(245), SITE(103587), t153748, uint32_t(2)); }); });
(void)({ const Value t153750 = P14_69280; ({ const Value t153751[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t153752[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_69281, undefined, t153752, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_69279))))}; invoke(t153750, NM(246), SITE(103588), t153751, uint32_t(3)); }); });
(void)({ const Value t153753 = P14_69280; ({ const Value t153754[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t153755[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_69281, undefined, t153755, uint32_t(1)); })}; invoke(t153753, NM(245), SITE(103589), t153754, uint32_t(2)); }); });
(void)({ const Value t153756 = P14_69280; ({ const Value t153757[] = {({ const Value t153758[] = {({ Value t153759 = get(q2_69269, NM(110), SITE(103590)); add(t153759, Value(j_69274)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t153758, uint32_t(7)); }), ({ const Value t153760[] = {(truthy(double(i32(j_69274) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_69281, undefined, t153760, uint32_t(1)); })}; invoke(t153756, NM(245), SITE(103591), t153757, uint32_t(2)); }); });
(void)({ const Value t153761 = P14_69280; ({ const Value t153762[] = {listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})}), ({ const Value t153763[] = {listed({Value(190.0), Value(66.0), Value(78.0)})}; call(f3_69281, undefined, t153763, uint32_t(1)); })}; invoke(t153761, NM(245), SITE(103592), t153762, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 77049
Value w11409(const Call& c) { (void)c;     Value e_70268 = c[0]; 
return listed({listed({Value((0.5 + (num(e_70268) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_70268) * 0.12))), Value(2.1)})});
}
// seaglow 77091
Value w11412(const Call& c) { Globals& G = *now_; (void)c;     Value K_70296 = c[0]; Value q2_70297 = c[1]; Value T4_70298 = c[2]; 
const Value t156766 = K_70296; needObject(t156766); Value c2_70299 = get(t156766, NM(128), SITE(105442)); Value css12_70300 = get(t156766, NM(233), SITE(105443)); Value L3_70301 = get(t156766, NM(171), SITE(105444)); Value time_70302 = get(t156766, NM(123), SITE(105445));
{ double j_70303 = 0.0;
for (; (j_70303 < 60.0); (j_70303 = (j_70303 + 1.0))) {
{
double z_70304 = (104.0 + (60.0 * Jpow(num(({ const Value t156768[] = {get(q2_70297, NM(110), SITE(105446)), Value(j_70303)}; call(G.hash_224, undefined, t156768, uint32_t(2)); })), 2.0))); Value X_70305 = ({ Value t156770 = get(q2_70297, NM(77), SITE(105447)); add(t156770, Value(((num(({ const Value t156769[] = {get(q2_70297, NM(110), SITE(105448)), Value(j_70303), Value(1.0)}; call(G.hash_224, undefined, t156769, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_70306 = Jpow(Jmax(0.0, std::sin(({ double t156772 = ((num(time_70302) * 1.1) + (z_70304 * 0.3)); (t156772 + (2.0 * num(({ const Value t156771[] = {get(q2_70297, NM(110), SITE(105449)), Value(j_70303), Value(2.0)}; call(G.hash_224, undefined, t156771, uint32_t(3)); })))); }))), 3.0); Value x_70307 = ({ const Value t156773 = K_70296; ({ const Value t156774[] = {X_70305, Value(z_70304)}; invoke(t156773, NM(296), SITE(105450), t156774, uint32_t(2)); }); }); Value y_70308 = ({ const Value t156775 = K_70296; ({ const Value t156776[] = {Value(0.0), Value(z_70304)}; invoke(t156775, NM(297), SITE(105451), t156776, uint32_t(2)); }); });
if (((((p_70306 < 0.05) || less(x_70307, get(get(K_70296, NM(82), SITE(105452)), NM(7), SITE(105453)), 0)) || less(x_70307, get(K_70296, NM(300), SITE(105454)), 1)) || less(({ const Value t156777 = get(K_70296, NM(78), SITE(105455)); ({ const Value t156778[] = {X_70305, Value(104.0)}; invoke(t156777, NM(53), SITE(105456), t156778, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t156780 = ({ const Value t156779[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_70306) * num(get(L3_70301, NM(203), SITE(105457)))))}; call(css12_70300, undefined, t156779, uint32_t(2)); }); set(c2_70299, NM(25), t156780, SITE(105458)); t156780; });
(void)({ const Value t156781 = c2_70299; ({ const Value t156782[] = {Value(((num(x_70307) - 2.0) - (3.0 * p_70306))), y_70308, Value((4.0 + (7.0 * p_70306))), Value(1.1)}; invoke(t156781, NM(44), SITE(105459), t156782, uint32_t(4)); }); });
}
} }
(void)({ T4_70298; undefined; });
return undefined;
}
// dry 78698
Value w11568(const Call& c) { Globals& G = *now_; (void)c;     Value d_71285 = c[0]; 
return Value((0.34 * (num(({ const Value t159317[] = {d_71285}; call(G.green2_2381, undefined, t159317, uint32_t(1)); })) - 0.72)));
}
// shower 82922
Value w11856(const Call& c) { Globals& G = *now_; (void)c;     Value K_72646 = c[0]; Value q2_72647 = c[1]; Value T4_72648 = c[2]; 
Value P14_72649 = ({ const Value t162998[] = {K_72646, T4_72648}; call(G.small6_2477, undefined, t162998, uint32_t(2)); });
(void)({ const Value t162999 = P14_72649; ({ const Value t163000[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t163001 = T4_72648; ({ const Value t163002[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t163001, NM(161), SITE(109033), t163002, uint32_t(1)); }); }), Value(1.6)}; invoke(t162999, NM(246), SITE(109034), t163000, uint32_t(3)); }); });
(void)({ const Value t163003 = P14_72649; ({ const Value t163004[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t163005 = T4_72648; ({ const Value t163006[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t163005, NM(161), SITE(109035), t163006, uint32_t(1)); }); })}; invoke(t163003, NM(82), SITE(109036), t163004, uint32_t(5)); }); });
if ((less(get(get(K_72646, NM(171), SITE(109037)), NM(203), SITE(109038)), Value(0.5), 0) && less(get(get(K_72646, NM(120), SITE(109039)), NM(104), SITE(109040)), Value(20.0), 1))) {
{
(void)({ const Value t163007[] = {K_72646, add(get(q2_72647, NM(77), SITE(109041)), Value(0.3)), get(q2_72647, NM(108), SITE(109042)), get(q2_72647, NM(110), SITE(109043)), made(SHAPE(1810), {TX(61), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_72646, NM(123), SITE(109044))) * 6.0)))))})})}; call(G.swim_2483, undefined, t163007, uint32_t(5)); });
(void)({ const Value t163008 = P14_72649; ({ const Value t163009[] = {({ const Value t163010 = global(NM(154), SITE(109045)); ({ const Value t163011[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11857, "", 2, {K_72646, q2_72647}, 2))}; invoke(t163010, NM(100), SITE(109046), t163011, uint32_t(2)); }); }), ({ const Value t163012 = K_72646; ({ const Value t163013[] = {G.WHITE15_2465, Value(0.5)}; invoke(t163012, NM(233), SITE(109047), t163013, uint32_t(2)); }); }), Value(0.8)}; invoke(t163008, NM(246), SITE(109048), t163009, uint32_t(3)); }); });
}
}
return undefined;
}
// function 85049
Value w12022(const Call& c) { (void)c;     const Value t166074 = listOf(c[0]); Value x_73690 = element(t166074, 0.0); Value y_73691 = element(t166074, 1.0); 
return listed({x_73690, Value((num(y_73691) - 3.0))});
}
// function 85298
Value w12040(const Call& c) { (void)c;     Value __73858 = c[0]; Value e_73859 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_73859) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_73859) * 20.0)))})});
}
// function 85405
Value w12058(const Call& c) { (void)c;     Value x_73945 = c[0]; 
return f12055(listed({listed({add(x_73945, Value(0.5)), Value(0.4)}), listed({add(x_73945, Value(0.5)), Value(13.0)})}));
}
// function 86094
Value w12128(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74330 = c.fn->held_()[0]; const Value i_74334 = c.fn->held_()[1];  Value n3_74339 = c[0]; 
return (equal(n3_74339, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t168039[] = {sd_74330, Value(2302.0), i_74334}; call(G.hash_224, undefined, t168039, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t168040[] = {sd_74330, add(Value(2300.0), n3_74339), i_74334}; call(G.hash_224, undefined, t168040, uint32_t(3)); }));
}
// function 86865
Value w12187(const Call& c) { Globals& G = *now_; (void)c;     Value e_74465 = c[0]; 
return ({ const Value t168245 = ({ const Value t168244 = ({ const Value t168243[] = {e_74465}; call(G.night6_2616, undefined, t168243, uint32_t(1)); }); !truthy(t168244) ? t168244 : Value(less(get(e_74465, NM(333), SITE(112064)), Value(70.0), 1)); }); !truthy(t168245) ? t168245 : Value(less(get(e_74465, NM(333), SITE(112065)), Value(170.0), 0)); });
}
// b 88904
Value w12413(const Call& c) { (void)c;   const Value d_75446 = c.fn->held_()[0];  Value z_75450 = c[0]; 
return Value((num(({ Value t170212 = get(d_75446, NM(1056), SITE(113191)); add(t170212, Value(f12411(z_75450, d_75446))); })) - 14.0));
}
// base5 91030
Value w12483(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75626 = c[0]; Value col_75627 = c[1]; Value low9_75628 = c[2]; 
(void)({ const Value t170518 = B12_75626; ({ const Value t170519[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_75628, Value(0.3)}; invoke(t170518, NM(82), SITE(113423), t170519, uint32_t(6)); }); });
(void)({ const Value t170520 = B12_75626; ({ const Value t170521[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_2805 - 1.2)), col_75627, Value(0.0)}; invoke(t170520, NM(82), SITE(113424), t170521, uint32_t(6)); }); });
for (Walk t170522(listed({Value(2.9), Value(4.7)})); t170522.next();) { Value y_75629 = t170522.now();
(void)({ const Value t170523 = B12_75626; ({ const Value t170524[] = {listed({listed({Value((-6.0)), y_75629}), listed({Value(6.0), y_75629})}), null, Value(0.0), Value(0.22)}; invoke(t170523, NM(48), SITE(113425), t170524, uint32_t(4)); }); });
}
(void)({ const Value t170525 = B12_75626; ({ const Value t170526[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t170525, NM(82), SITE(113426), t170526, uint32_t(6)); }); });
return undefined;
}
// height 91660
Value w12514(const Call& c) { (void)c;      
return Value(0.0);
}
// function 91691
Value w12523(const Call& c) { Globals& G = *now_; (void)c;   const Value i_75793 = c.fn->held_()[0]; const Value B12_75794 = c.fn->held_()[1];  Value c2_75795 = c[0]; 
Value K_75796 = ({ const Value t170915[] = {c2_75795, null, add(Value(3.0), i_75793), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_2833, undefined, t170915, uint32_t(6)); }); double k_75797 = (1.0 - (0.5 * num(get(B12_75794, NM(115), SITE(113591)))));
(void)({ Value t170917 = get(K_75796, NM(171), SITE(113592)); ({ const Value t170916 = Value(function(w12524, "", 1, {Value(k_75797), B12_75794}, 2)); set(t170917, NM(267), t170916, SITE(113593)); t170916; }); });
(void)f3068(K_75796, Value(0.0), Value(1.0), ({ Obj* t170918 = object(6); copyInto(t170918, f3065(Value(((311.0 * num(i_75793)) + 17.0)))); copyInto(t170918, ((Jmod(num(i_75793), 5.0) == 4.0) ? made(SHAPE(509), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t170918->put(NM(114), Value((truthy(double(i32(num(i_75793)) & i32(1.0))) ? 1.0 : (-1.0)))); t170918->put(NM(113), ({ Value t170919 = listed({TX(58), TX(60), TX(59), TX(58), TX(60), TX(762)}); element(t170919, Jmod(num(i_75793), 6.0)); })); t170918->put(NM(49), Value(Jmod((num(i_75793) * 7.0), 97.0))); t170918->put(NM(1053), Value((0.25 + (0.1 * num(get(B12_75794, NM(115), SITE(113594))))))); Value{t170918}; }), 0.0);
return undefined;
}
// cliffhomes 91824
Value w12535(const Call& c) { Globals& G = *now_; (void)c;     Value K_75868 = c[0]; Value i_75869 = c[1]; Value T4_75870 = c[2]; 
Value P14_75871 = ({ const Value t171101[] = {K_75868, i_75869, T4_75870}; call(G.begin2_2897, undefined, t171101, uint32_t(3)); }); Value mat5_75872 = ({ const Value t171102[] = {K_75868, T4_75870}; call(G.matOf_2914, undefined, t171102, uint32_t(2)); }); const Value t171103 = K_75868; needObject(t171103); Value c2_75873 = get(t171103, NM(128), SITE(113716)); Value L3_75874 = get(t171103, NM(171), SITE(113717)); Value r_75875 = get(T4_75870, NM(126), SITE(113718)); Value rock3_75876 = ({ const Value t171104 = K_75868; ({ const Value t171105[] = {get(i_75869, NM(108), SITE(113719)), get(K_75868, NM(364), SITE(113720))}; invoke(t171104, NM(284), SITE(113721), t171105, uint32_t(2)); }); }); Value edge5_75877 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t171106 = P14_75871; ({ const Value t171107[] = {edge5_75877, ({ const Value t171108 = K_75868; ({ const Value t171109[] = {({ const Value t171110 = K_75868; ({ const Value t171111[] = {rock3_75876, G.BLACK18_2842, Value(0.05)}; invoke(t171110, NM(234), SITE(113722), t171111, uint32_t(3)); }); })}; invoke(t171108, NM(233), SITE(113723), t171109, uint32_t(1)); }); }), Value(false)}; invoke(t171106, NM(481), SITE(113724), t171107, uint32_t(3)); }); });
(void)({ const Value t171112 = P14_75871; ({ const Value t171113[] = {edge5_75877, null}; invoke(t171112, NM(481), SITE(113725), t171113, uint32_t(2)); }); });
(void)({ const Value t171114 = P14_75871; ({ const Value t171115[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t171116 = K_75868; ({ const Value t171117[] = {({ const Value t171118 = K_75868; ({ const Value t171119[] = {rock3_75876, G.BLACK18_2842, Value(((0.3 * num(get(L3_75874, NM(263), SITE(113726)))) + 0.1))}; invoke(t171118, NM(234), SITE(113727), t171119, uint32_t(3)); }); })}; invoke(t171116, NM(233), SITE(113728), t171117, uint32_t(1)); }); }), Value(false)}; invoke(t171114, NM(481), SITE(113729), t171115, uint32_t(3)); }); });
{ double j_75880 = 0.0;
for (; (j_75880 < 4.0); (j_75880 = (j_75880 + 1.0))) {
{
double y_75881 = (7.0 + (j_75880 * 11.0)); double a2_75882 = ({ double t171122 = ((-70.0) + (9.0 * j_75880)); (t171122 + (8.0 * num(({ const Value t171121[] = {Value(j_75880)}; call(r_75875, undefined, t171121, uint32_t(1)); })))); }); double b_75883 = ({ double t171124 = (66.0 - (9.0 * j_75880)); (t171124 - (9.0 * num(({ const Value t171123[] = {Value((j_75880 + 4.0))}; call(r_75875, undefined, t171123, uint32_t(1)); })))); });
(void)({ const Value t171125 = P14_75871; ({ const Value t171126[] = {Value(a2_75882), Value((y_75881 - 1.2)), Value((b_75883 - a2_75882)), Value(1.2), ({ const Value t171127[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_75872, undefined, t171127, uint32_t(1)); })}; invoke(t171125, NM(82), SITE(113730), t171126, uint32_t(5)); }); });
{ double x_75884 = (a2_75882 + 1.0);
for (; (x_75884 < (b_75883 - 5.0)); (void)(x_75884 = (x_75884 + 7.4))) {
{
Value q2_75885 = ({ const Value t171129[] = {get(i_75869, NM(106), SITE(113731)), Value(j_75880), Value(double(i32(x_75884) | i32(0.0)))}; call(G.hash_224, undefined, t171129, uint32_t(3)); });
if (less(q2_75885, Value(0.24), 0)) {
continue;
}
(void)({ const Value t171130 = P14_75871; ({ const Value t171131[] = {listed({listed({Value(x_75884), Value(y_75881)}), listed({Value(x_75884), Value((y_75881 + 5.4)), Value((x_75884 + 2.8)), Value((y_75881 + 5.6))}), listed({Value((x_75884 + 5.6)), Value((y_75881 + 5.4)), Value((x_75884 + 5.6)), Value(y_75881)})}), ({ const Value t171132 = K_75868; ({ const Value t171133[] = {({ const Value t171134 = K_75868; ({ const Value t171135[] = {({ const Value t171136 = mat5_75872; ({ const Value t171137[] = {(less(q2_75885, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t171136, NM(1628), SITE(113732), t171137, uint32_t(1)); }); }), (less(q2_75885, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM18_2680), Value((0.75 * num(({ const Value t171138 = L3_75874; ({ const Value t171139[] = {q2_75885, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t171138, NM(101), SITE(113733), t171139, uint32_t(4)); }); }))))}; invoke(t171134, NM(234), SITE(113734), t171135, uint32_t(3)); }); })}; invoke(t171132, NM(233), SITE(113735), t171133, uint32_t(1)); }); })}; invoke(t171130, NM(481), SITE(113736), t171131, uint32_t(2)); }); });
}
} }
}
} }
double u_75878 = Jmod(num(({ double t171141 = (num(get(K_75868, NM(123), SITE(113737))) * 0.06); add(Value(t171141), ({ const Value t171140[] = {Value(9.0)}; call(r_75875, undefined, t171140, uint32_t(1)); })); })), 2.0); double h4_75879 = (44.0 * num(({ const Value t171142[] = {Value(((u_75878 < 1.0) ? u_75878 : (2.0 - u_75878))), Value(0.15), Value(0.85)}; call(G.ease_223, undefined, t171142, uint32_t(3)); })));
(void)({ const Value t171143 = P14_75871; ({ const Value t171144[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t171145[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_75872, undefined, t171145, uint32_t(1)); }), Value(1.4)}; invoke(t171143, NM(246), SITE(113738), t171144, uint32_t(3)); }); });
(void)({ const Value t171146 = P14_75871; ({ const Value t171147[] = {Value(6.4), Value(h4_75879), Value(3.2), Value(3.6), ({ const Value t171148 = K_75868; ({ const Value t171149[] = {G.WARM18_2680, Value(0.9)}; invoke(t171148, NM(233), SITE(113739), t171149, uint32_t(2)); }); })}; invoke(t171146, NM(82), SITE(113740), t171147, uint32_t(5)); }); });
if (less(get(L3_75874, NM(203), SITE(113741)), Value(0.02), 1)) {
(void)({ const Value t171150[] = {K_75868, ({ const Value t171151 = P14_75871; ({ const Value t171152[] = {Value(0.0)}; invoke(t171151, NM(83), SITE(113742), t171152, uint32_t(1)); }); }), ({ const Value t171153 = P14_75871; ({ const Value t171154[] = {Value(22.0)}; invoke(t171153, NM(241), SITE(113743), t171154, uint32_t(1)); }); }), Value((80.0 * num(get(P14_75871, NM(235), SITE(113744))))), G.WARM18_2680, Value((0.2 * num(get(L3_75874, NM(203), SITE(113745)))))}; call(G.glow2_2239, undefined, t171150, uint32_t(6)); });
}
(void)({ const double t171155 = 1.0; set(c2_75873, NM(45), Value(t171155), SITE(113746)); t171155; });
return undefined;
}
// function 93118
Value w12617(const Call& c) { (void)c;   const double W8_76361 = num(c.fn->held_()[0]);  Value __76366 = c[0]; Value e_76367 = c[1]; 
double x_76368 = ((-W8_76361) + (((2.0 * W8_76361) * num(e_76367)) / 30.0));
return listed({Value(x_76368), Value(f12616(x_76368, W8_76361))});
}
// robot 93444
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value K_76591 = c[0]; Value q2_76592 = c[1]; Value T4_76593 = c[2]; 
const Value t173194 = listOf(({ const Value t173190[] = {({ Value t173193 = get(K_76591, NM(123), SITE(114961)); add(t173193, Value((200.0 * num(({ const Value t173191 = q2_76592; ({ const Value t173192[] = {Value(1.0)}; invoke(t173191, NM(126), SITE(114962), t173192, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_2900, undefined, t173190, uint32_t(3)); })); Value u_76594 = element(t173194, 0.0); Value dir_76595 = element(t173194, 1.0); Value X_76596 = add(get(q2_76592, NM(77), SITE(114963)), u_76594); Value m3_76597 = get(T4_76593, NM(235), SITE(114964)); Value x_76598 = ({ const Value t173195 = K_76591; ({ const Value t173196[] = {X_76596, get(q2_76592, NM(108), SITE(114965))}; invoke(t173195, NM(296), SITE(114966), t173196, uint32_t(2)); }); }); Value y_76599 = add(({ const Value t173197 = K_76591; ({ const Value t173198[] = {(less(get(q2_76592, NM(108), SITE(114972)), Value(52.0), 0) ? ({ const Value t173199 = get(K_76591, NM(119), SITE(114967)); ({ const Value t173200[] = {X_76596}; invoke(t173199, NM(40), SITE(114968), t173200, uint32_t(1)); }); }) : ({ const Value t173201 = get(K_76591, NM(78), SITE(114969)); ({ const Value t173202[] = {X_76596, get(q2_76592, NM(108), SITE(114970))}; invoke(t173201, NM(53), SITE(114971), t173202, uint32_t(2)); }); })), get(q2_76592, NM(108), SITE(114973))}; invoke(t173197, NM(297), SITE(114974), t173198, uint32_t(2)); }); }), Value(1.0)); Value P14_76600 = ({ const Value t173203[] = {K_76591, x_76598, y_76599, m3_76597, get(T4_76593, NM(239), SITE(114975)), dir_76595}; call(G.pen5_2238, undefined, t173203, uint32_t(6)); }); Value f3_76601 = get(T4_76593, NM(161), SITE(114976)); bool hi_76602 = (std::fabs((num(X_76596) - num(get(K_76591, NM(77), SITE(114977))))) < 16.0); Value t_76603 = get(K_76591, NM(123), SITE(114978));
(void)({ const double t173204 = 0.9; set(get(K_76591, NM(128), SITE(114979)), NM(162), Value(t173204), SITE(114980)); t173204; });
(void)({ const Value t173205 = T4_76593; ({ const Value t173206[] = {x_76598, y_76599, Value(0.8)}; invoke(t173205, NM(315), SITE(114981), t173206, uint32_t(3)); }); });
for (Walk t173207(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t173207.next();) { Value e_76605 = t173207.now();
(void)({ const Value t173208 = P14_76600; ({ const Value t173209[] = {e_76605, Value(0.17), Value(0.17), ({ const Value t173210[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_76601, undefined, t173210, uint32_t(1)); }), Value(true)}; invoke(t173208, NM(231), SITE(114982), t173209, uint32_t(5)); }); });
}
(void)({ const Value t173211 = P14_76600; ({ const Value t173212[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t173213[] = {({ Value t173214 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t173214, Jmod(num(get(q2_76592, NM(110), SITE(114983))), 3.0)); })}; call(f3_76601, undefined, t173213, uint32_t(1)); })}; invoke(t173211, NM(481), SITE(114984), t173212, uint32_t(2)); }); });
(void)({ const Value t173215 = P14_76600; ({ const Value t173216[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t173215, NM(246), SITE(114985), t173216, uint32_t(3)); }); });
(void)({ const Value t173217 = P14_76600; ({ const Value t173218[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t173219[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_76601, undefined, t173219, uint32_t(1)); })}; invoke(t173217, NM(82), SITE(114986), t173218, uint32_t(5)); }); });
double w_76604 = (std::sin(num(({ double t173220 = (num(t_76603) * 0.7); add(Value(t173220), get(q2_76592, NM(110), SITE(114987))); }))) * 0.06);
(void)({ const Value t173221 = P14_76600; ({ const Value t173222[] = {Value((0.1 + w_76604)), Value(1.63), Value(0.08), ({ const Value t173223 = K_76591; ({ const Value t173224[] = {G.CYAN2_2889, Value(0.95)}; invoke(t173223, NM(233), SITE(114988), t173224, uint32_t(2)); }); }), Value(false)}; invoke(t173221, NM(231), SITE(114989), t173222, uint32_t(5)); }); });
(void)({ const Value t173225 = P14_76600; ({ const Value t173226[] = {Value((0.3 + w_76604)), Value(1.63), Value(0.08), ({ const Value t173227 = K_76591; ({ const Value t173228[] = {G.CYAN2_2889, Value(0.95)}; invoke(t173227, NM(233), SITE(114990), t173228, uint32_t(2)); }); }), Value(false)}; invoke(t173225, NM(231), SITE(114991), t173226, uint32_t(5)); }); });
(void)({ const Value t173229 = P14_76600; ({ const Value t173230[] = {listed({(hi_76602 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_76603) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t173229, NM(246), SITE(114992), t173230, uint32_t(3)); }); });
return undefined;
}
// flat6 93683
Value w12668(const Call& c) { Globals& G = *now_; (void)c;     Value X_76707 = c[0]; Value z_76708 = c[1]; Value base10_76709 = c[2]; Value k_76710 = c[3]; Value sd_76711 = c[4]; 
Value n3_76712 = ({ const Value t173470[] = {sd_76711, k_76710, X_76707, Value(((num(z_76708) * 0.42) + 230.0)), Value(((num(z_76708) * 0.15) + 70.0)), Value(((num(z_76708) * 0.05) + 22.0))}; call(G.N33_2926, undefined, t173470, uint32_t(6)); });
return Value(({ double t173477 = ({ double t173473 = ({ double t173472 = (num(base10_76709) - 0.3); (t173472 - (2.5 * num(({ const Value t173471[] = {z_76708, Value(70.0), Value(200.0)}; call(G.ease_223, undefined, t173471, uint32_t(3)); })))); }); (t173473 + ((Jmin(num(z_76708), 1600.0) * 0.006) * num(n3_76712))); }); (t173477 + (less(z_76708, Value(3000.0), 1) ? ({ double t173476 = (num(z_76708) * 0.05); (t173476 * num(({ const Value t173474[] = {({ const Value t173475[] = {n3_76712, Value((-0.3)), Value(0.7)}; call(G.ease_223, undefined, t173475, uint32_t(3)); })}; call(G.S12_2927, undefined, t173474, uint32_t(1)); }))); }) : 0.0)); }));
}
// sw 94160
double f12729(double i_76984, Value K_76973, Value a2_76975) { 
return (0.05 * std::sin(num(add(Value(((num(get(K_76973, NM(123), SITE(115360))) * 1.3) + (i_76984 * 0.8))), a2_76975))));
}
// crown2 94194
Value w12733(const Call& c) { (void)c;     Value n3_77009 = c[0]; Value wide4_77010 = c[1]; Value low9_77011 = c[2]; Value high4_77012 = c[3]; Value rx_77013 = c[4]; Value ry_77014 = c[5]; Value t173983 = c[6]; if (t173983.undef()) t173983 = Value(0.0); Value lay3_77015 = t173983; 
return Value(function(w12734, "", 1, {low9_77011, n3_77009, wide4_77010, lay3_77015, high4_77012, rx_77013, ry_77014}, 2));
}
// stretch 95863
Value w12813(const Call& c) { Globals& G = *now_; (void)c;     Value K_77405 = c[0]; Value X_77406 = c[1]; 
return Value(less(({ const Value t174584[] = {get(get(K_77405, NM(119), SITE(115629)), NM(106), SITE(115630)), Value(4720.0), Value(std::floor((num(X_77406) / 620.0)))}; call(G.hash_224, undefined, t174584, uint32_t(3)); }), Value(0.55), 0));
}
// deckAt 95864
Value w12814(const Call& c) { Globals& G = *now_; (void)c;     Value K_77407 = c[0]; Value X_77408 = c[1]; 
Value q2_77409 = ({ const Value t174585[] = {K_77407, X_77408}; call(G.lookAt2_3019, undefined, t174585, uint32_t(2)); });
return ({ const Value t174590 = ({ const bool t174587 = ((!!truthy(q2_77409) && equal(get(q2_77409, NM(91), SITE(115631)), TX(314))) && (std::fabs((num(X_77408) - num(get(q2_77409, NM(550), SITE(115632))))) > 130.0)); !t174587 ? Value(t174587) : ({ const Value t174586[] = {K_77407, X_77408}; call(G.stretch_3051, undefined, t174586, uint32_t(2)); }); }); !truthy(t174590) ? t174590 : ({ const Value t174588 = K_77407; ({ const Value t174589[] = {X_77408, Value(40.0)}; invoke(t174588, NM(305), SITE(115633), t174589, uint32_t(2)); }); }); });
}
// komainu 96041
Value w12821(const Call& c) { Globals& G = *now_; (void)c;     Value K_77450 = c[0]; Value P14_77451 = c[1]; Value x_77452 = c[2]; Value d_77453 = c[3]; 
Value f3_77454 = ({ const Value t174662 = ({ const Value t174661[] = {K_77450}; call(G.near6_2235, undefined, t174661, uint32_t(1)); }); ({ const Value t174663[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t174662, undefined, t174663, uint32_t(1)); }); });
(void)({ const Value t174664 = P14_77451; ({ const Value t174665[] = {Value((num(x_77452) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_77454}; invoke(t174664, NM(82), SITE(115669), t174665, uint32_t(5)); }); });
(void)({ const Value t174666 = P14_77451; ({ const Value t174667[] = {listed({listed({Value((num(x_77452) - (0.34 * num(d_77453)))), Value(0.9)}), listed({Value((num(x_77452) - (0.4 * num(d_77453)))), Value(1.5)}), listed({Value((num(x_77452) - (0.16 * num(d_77453)))), Value(1.86)}), listed({add(x_77452, Value((0.02 * num(d_77453)))), Value(2.02)}), listed({add(x_77452, Value((0.3 * num(d_77453)))), Value(1.96)}), listed({add(x_77452, Value((0.36 * num(d_77453)))), Value(1.74)}), listed({add(x_77452, Value((0.2 * num(d_77453)))), Value(1.62)}), listed({add(x_77452, Value((0.3 * num(d_77453)))), Value(0.9)})}), f3_77454}; invoke(t174666, NM(245), SITE(115670), t174667, uint32_t(2)); }); });
return undefined;
}
// egrets 98443
Value w12980(const Call& c) { (void)c;     Value K_78564 = c[0]; Value q2_78565 = c[1]; Value T4_78566 = c[2]; 
double n3_78567 = (2.0 + double(i32((num(({ const Value t177767 = T4_78566; ({ const Value t177768[] = {Value(1.0)}; invoke(t177767, NM(126), SITE(117305), t177768, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_78568 = 0.0;
for (; (j_78568 < n3_78567); (j_78568 = (j_78568 + 1.0))) {
(void)({ const Value t177770 = K_78564; ({ const Value t177771[] = {TX(8050), ({ Value t177774 = get(q2_78565, NM(77), SITE(117306)); add(t177774, Value(((num(({ const Value t177772 = T4_78566; ({ const Value t177773[] = {Value((3.0 + j_78568))}; invoke(t177772, NM(126), SITE(117307), t177773, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t177777 = get(q2_78565, NM(108), SITE(117308)); (num(t177777) - (2.0 * num(({ const Value t177775 = T4_78566; ({ const Value t177776[] = {Value((14.0 + j_78568))}; invoke(t177775, NM(126), SITE(117309), t177776, uint32_t(1)); }); })))); })), made(SHAPE(1250), {Value((less(({ const Value t177778 = T4_78566; ({ const Value t177779[] = {Value((20.0 + j_78568))}; invoke(t177778, NM(126), SITE(117310), t177779, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8632), ((std::sin(({ double t177780 = (num(get(K_78564, NM(123), SITE(117312))) * 0.23); (t177780 + (j_78568 * 2.1)); })) > 0.7) ? Value((num(get(K_78564, NM(123), SITE(117311))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t177770, NM(944), SITE(117313), t177771, uint32_t(4)); }); });
} }
return undefined;
}
// boars 99037
Value w13045(const Call& c) { Globals& G = *now_; (void)c;     Value K_79016 = c[0]; Value q2_79017 = c[1]; Value T4_79018 = c[2]; 
(void)({ const Value t179105[] = {K_79016, get(q2_79017, NM(77), SITE(118079)), get(q2_79017, NM(108), SITE(118080)), get(q2_79017, NM(110), SITE(118081)), Value(30.0), Value(0.9), Value(object()), Value(function(w13046, "", 3, {K_79016, q2_79017}, 2))}; call(G.goes_3073, undefined, t179105, uint32_t(8)); });
return undefined;
}
// stopsign 99183
Value w13065(const Call& c) { Globals& G = *now_; (void)c;     Value K_79134 = c[0]; Value q2_79135 = c[1]; Value T4_79136 = c[2]; 
Value P14_79137 = ({ const Value t179405[] = {K_79134, T4_79136}; call(G.at7_3108, undefined, t179405, uint32_t(2)); }); Value f3_79138 = ({ const Value t179406[] = {K_79134}; call(G.near6_2235, undefined, t179406, uint32_t(1)); });
(void)({ const Value t179407[] = {K_79134, P14_79137, Value(0.0), Value(2.7)}; call(G.mast3_3117, undefined, t179407, uint32_t(4)); });
(void)({ const Value t179408 = P14_79137; ({ const Value t179409[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t179410[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_79138, undefined, t179410, uint32_t(1)); })}; invoke(t179408, NM(245), SITE(118242), t179409, uint32_t(2)); }); });
(void)({ const Value t179411 = P14_79137; ({ const Value t179412[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t179413[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_79138, undefined, t179413, uint32_t(1)); }), Value(1.0)}; invoke(t179411, NM(246), SITE(118243), t179412, uint32_t(3)); }); });
(void)({ const Value t179414 = P14_79137; ({ const Value t179415[] = {TX(8692), Value(0.0), Value(2.62), Value(0.19), ({ const Value t179416[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_79138, undefined, t179416, uint32_t(1)); })}; invoke(t179414, NM(37), SITE(118244), t179415, uint32_t(5)); }); });
if (less(({ const Value t179417 = T4_79136; ({ const Value t179418[] = {Value(1.0)}; invoke(t179417, NM(126), SITE(118245), t179418, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t179419[] = {K_79134, P14_79137, Value(0.0), Value(1.5), Value(0.36), Value(function(w13066, "", 0, {P14_79137, f3_79138}, 2))}; call(G.diamond_3118, undefined, t179419, uint32_t(6)); });
}
return undefined;
}
// mat5 99382
Value f13080(Value q2_79224, Value K_79215, Value T4_79218) { 
return ({ const Value t179655 = K_79215; ({ const Value t179656[] = {({ const Value t179657 = T4_79218; ({ const Value t179658[] = {q2_79224}; invoke(t179657, NM(630), SITE(118377), t179658, uint32_t(1)); }); })}; invoke(t179655, NM(233), SITE(118378), t179656, uint32_t(1)); }); });
}
// function 100499
Value w13157(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_79478 = c[0]; 
if (less(get(self, NM(845), SITE(118589)), Value(0.02), 1)) {
(void)({ const double t180027 = ({ Value t180026 = ({ const Value t180025 = get(o_79478, NM(845), SITE(118590)); truthy(t180025) ? t180025 : Value(0.0); }); Jmax(num(t180026), num(get(self, NM(845), SITE(118591)))); }); set(o_79478, NM(845), Value(t180027), SITE(118592)); t180027; });
}
return undefined;
}
// function 100860
Value w13194(const Call& c) { (void)c; Value self = c.self;    Value n3_79662 = c[0]; Value s2_79663 = c[1]; 
Value Z6_79664 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_79665 = ({ Value t180329 = add(n3_79662, TX(197)); add(t180329, Value(Jround((num(s2_79663) / 100.0)))); });
if (({ Value t180330 = get(self, NM(3089), SITE(118860)); !equal(t180330, Value(Jround((num(s2_79663) / 100.0)))); })) {
{
(void)({ const double t180331 = Jround((num(s2_79663) / 100.0)); set(self, NM(3089), Value(t180331), SITE(118861)); t180331; });
(void)({ const Value t180332 = Value(object()); set(self, NM(3090), t180332, SITE(118862)); t180332; });
(void)({ const Value t180333 = self; ({ const Value t180334[] = {get(self, NM(91), SITE(118863)), Value(600.0), Value(300.0), made(SHAPE(1933), {s2_79663, Value(3.0), Value(1.0)}), Value(function(w13195, "", 1, {Z6_79664, self}, 2))}; invoke(t180333, NM(2004), SITE(118864), t180334, uint32_t(5)); }); });
}
}
(void)({ id_79665; undefined; });
return element(get(self, NM(3090), SITE(118865)), n3_79662);
}
// mix33 101535
Value w13241(const Call& c) { (void)c;     Value a2_79882 = c[0]; Value b_79883 = c[1]; Value t_79884 = c[2]; 
return ({ const Value t180671 = a2_79882; ({ const Value t180672[] = {Value(function(w13242, "", 2, {b_79883, t_79884}, 2))}; invoke(t180671, NM(16), SITE(119086), t180672, uint32_t(1)); }); });
}
// seamOn 104954
Value w13453(const Call& c) { (void)c;     Value f3_81211 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_81211)))));
}
// flower 105538
Value w13485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_81338 = c[0]; 
return ({ const Value t183904 = self; ({ const Value t183905[] = {TX(8754), pick7_81338, Value(function(w13486, "", 2, {}, 2)), Value(1.4)}; invoke(t183904, NM(1599), SITE(120792), t183905, uint32_t(4)); }); });
}
// ground 106334
Value w13647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82226 = c[0]; Value l_82227 = c[1]; Value st4_82228 = c[2]; Value rows3_82229 = c[3]; Value deep4_82230 = c[4]; Value U2_82231 = c[5]; Value stopNear_82232 = c[6]; Value clip2_82233 = c[7]; 
const Value t185273 = k_82226; needObject(t185273); Value band5_82234 = get(t185273, NM(565), SITE(121604)); Value F6_82235 = get(t185273, NM(283), SITE(121605)); Value fine_82236 = get(t185273, NM(830), SITE(121606));
for (Walk t185274(listed({Value((-1.0)), Value(1.0)})); t185274.next();) { Value side7_82237 = t185274.now();
{
Value o_82238 = Value(function(w13648, "o", 1, {clip2_82233, side7_82237, k_82226}, 2)); Value pave2_82239 = get(st4_82228, NM(1606), SITE(121607)); Value lawn_82240 = ({ const Value t185275 = get(st4_82228, NM(885), SITE(121608)); truthy(t185275) ? t185275 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two7_82241 = ({ const Value t185276 = get(st4_82228, NM(1605), SITE(121609)); truthy(t185276) ? t185276 : lawn_82240; });
(void)({ const Value t185277[] = {l_82227, f13648(Value(35.6), clip2_82233, side7_82237, k_82226), Value(0.0), f13648(Value(36.0), clip2_82233, side7_82237, k_82226), Value(0.0), f13651(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_82237, stopNear_82232), add(U2_82231, Value(3.0))}; call(band5_82234, undefined, t185277, uint32_t(7)); });
(void)({ const Value t185278[] = {l_82227, f13648(Value(36.0), clip2_82233, side7_82237, k_82226), Value(0.0), f13648(Value(36.0), clip2_82233, side7_82237, k_82226), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_82231, Value(3.0))}; call(band5_82234, undefined, t185278, uint32_t(7)); });
(void)({ const Value t185279[] = {l_82227, f13648(Value(36.0), clip2_82233, side7_82237, k_82226), Value(0.1), f13648(Value(43.0), clip2_82233, side7_82237, k_82226), Value(0.1), f13651(pave2_82239, side7_82237, stopNear_82232), add(U2_82231, Value(5.0))}; call(band5_82234, undefined, t185279, uint32_t(7)); });
(void)({ const Value t185280[] = {l_82227, f13648(Value(43.0), clip2_82233, side7_82237, k_82226), Value(0.1), f13648(Value(50.5), clip2_82233, side7_82237, k_82226), Value(0.1), f13651(pave2_82239, side7_82237, stopNear_82232), add(U2_82231, Value(5.0))}; call(band5_82234, undefined, t185280, uint32_t(7)); });
(void)({ const Value t185281[] = {l_82227, f13648(Value(50.5), clip2_82233, side7_82237, k_82226), Value(0.1), f13648(Value(53.0), clip2_82233, side7_82237, k_82226), Value(0.08), f13651(two7_82241, side7_82237, stopNear_82232), add(U2_82231, Value((truthy(get(st4_82228, NM(1605), SITE(121610))) ? 5.0 : 0.0)))}; call(band5_82234, undefined, t185281, uint32_t(7)); });
(void)({ const Value t185282[] = {l_82227, f13648(Value(53.0), clip2_82233, side7_82237, k_82226), Value(0.08), f13648(Value(61.5), clip2_82233, side7_82237, k_82226), Value(0.02), f13651(lawn_82240, side7_82237, stopNear_82232), add(U2_82231, Value(((({ Value t185287 = ({ const Value t185283 = global(NM(14), SITE(121611)); ({ Arr* t185284 = array(1); spread(t185284, lawn_82240); const Value t185284r = invoke(t185283, NM(288), SITE(121612), t185284->a, uint32_t(t185284->n)); keep(t185284); t185284r; }); }); (num(t185287) - num(({ const Value t185285 = global(NM(14), SITE(121613)); ({ Arr* t185286 = array(1); spread(t185286, lawn_82240); const Value t185286r = invoke(t185285, NM(287), SITE(121614), t185286->a, uint32_t(t185286->n)); keep(t185286); t185286r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band5_82234, undefined, t185282, uint32_t(7)); });
(void)({ const Value t185288[] = {l_82227, f13648(Value(61.5), clip2_82233, side7_82237, k_82226), Value(0.02), f13648(Value(62.0), clip2_82233, side7_82237, k_82226), Value((-0.3)), lawn_82240, U2_82231}; call(band5_82234, undefined, t185288, uint32_t(7)); });
Value z_82243 = Value(62.0);
for (Walk t185289(rows3_82229); t185289.next();) { const Value t185290 = listOf(t185289.now()); Value z1_82252 = element(t185290, 0.0); Value q2_82253 = element(t185290, 1.0);
{
if (less(z1_82252, z_82243, 2)) {
continue;
}
double n3_82254 = (truthy(fine_82236) ? Jmax(1.0, Jround(((num(z1_82252) - num(z_82243)) / 60.0))) : 1.0);
if (truthy(q2_82253)) {
{ double e_82255 = 0.0;
for (; (e_82255 < n3_82254); (e_82255 = (e_82255 + 1.0))) {
(void)({ const Value t185292[] = {l_82227, f13648(({ const Value t185293[] = {z_82243, z1_82252, Value((e_82255 / n3_82254))}; call(G.mix3_221, undefined, t185293, uint32_t(3)); }), clip2_82233, side7_82237, k_82226), Value((-0.3)), f13648(({ const Value t185294[] = {z_82243, z1_82252, Value(((e_82255 + 1.0) / n3_82254))}; call(G.mix3_221, undefined, t185294, uint32_t(3)); }), clip2_82233, side7_82237, k_82226), Value((-0.3)), q2_82253, U2_82231}; call(band5_82234, undefined, t185292, uint32_t(7)); });
} }
} else {
(void)({ const Value t185295 = self; ({ const Value t185296[] = {k_82226, l_82227, o_82238, z_82243, z1_82252, U2_82231}; invoke(t185295, NM(1617), SITE(121615), t185296, uint32_t(6)); }); });
}
(void)(z_82243 = z1_82252);
if (less(z1_82252, deep4_82230, 3)) {
break;
}
}
}
(void)({ F6_82235; undefined; });
}
}
return undefined;
}
// function 106457
Value w13698(const Call& c) { (void)c;   const Value o_82415 = c.fn->held_()[0]; const Value e_82423 = c.fn->held_()[1];  Value f3_82426 = c[0]; 
return add(({ const Value t185563[] = {f3_82426}; call(o_82415, undefined, t185563, uint32_t(1)); }), e_82423);
}
// mix8 108361
Value w13857(const Call& c) { (void)c;     Value a2_83078 = c[0]; Value b_83079 = c[1]; Value t_83080 = c[2]; 
return add(a2_83078, Value(((num(b_83079) - num(a2_83078)) * num(t_83080))));
}
// free 110455
Value w13942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83396 = c[0]; 
(void)({ const Value t187358 = get(self, NM(312), SITE(123281)); ({ const Value t187359[] = {get(q2_83396, NM(78), SITE(123282))}; invoke(t187358, NM(470), SITE(123283), t187359, uint32_t(1)); }); });
if (truthy(get(q2_83396, NM(3167), SITE(123284)))) {
(void)({ const Value t187360 = get(self, NM(312), SITE(123285)); ({ const Value t187361[] = {get(q2_83396, NM(3167), SITE(123286))}; invoke(t187360, NM(470), SITE(123287), t187361, uint32_t(1)); }); });
}
(void)({ const Value t187362 = get(self, NM(312), SITE(123288)); ({ const Value t187363[] = {get(q2_83396, NM(412), SITE(123289))}; invoke(t187362, NM(470), SITE(123290), t187363, uint32_t(1)); }); });
(void)({ const Value t187364 = get(self, NM(312), SITE(123291)); ({ const Value t187365[] = {get(q2_83396, NM(2391), SITE(123292))}; invoke(t187364, NM(470), SITE(123293), t187365, uint32_t(1)); }); });
(void)({ const Value t187366 = get(self, NM(312), SITE(123294)); ({ const Value t187367[] = {get(q2_83396, NM(219), SITE(123295))}; invoke(t187366, NM(470), SITE(123296), t187367, uint32_t(1)); }); });
(void)({ const Value t187368 = get(self, NM(312), SITE(123297)); ({ const Value t187369[] = {get(q2_83396, NM(831), SITE(123298))}; invoke(t187368, NM(470), SITE(123299), t187369, uint32_t(1)); }); });
(void)({ const Value t187370 = get(self, NM(312), SITE(123300)); ({ const Value t187371[] = {get(q2_83396, NM(1451), SITE(123301))}; invoke(t187370, NM(470), SITE(123302), t187371, uint32_t(1)); }); });
for (Walk t187372(get(q2_83396, NM(440), SITE(123303))); t187372.next();) { Value i_83397 = t187372.now();
{
(void)({ const Value t187373 = get(self, NM(312), SITE(123304)); ({ const Value t187374[] = {get(i_83397, NM(235), SITE(123305))}; invoke(t187373, NM(470), SITE(123306), t187374, uint32_t(1)); }); });
(void)({ const Value t187375 = get(self, NM(312), SITE(123307)); ({ const Value t187376[] = {get(i_83397, NM(444), SITE(123308))}; invoke(t187375, NM(470), SITE(123309), t187376, uint32_t(1)); }); });
(void)({ const Value t187377 = get(self, NM(312), SITE(123310)); ({ const Value t187378[] = {get(i_83397, NM(253), SITE(123311))}; invoke(t187377, NM(470), SITE(123312), t187378, uint32_t(1)); }); });
(void)({ const Value t187379 = get(self, NM(312), SITE(123313)); ({ const Value t187380[] = {get(i_83397, NM(1033), SITE(123314))}; invoke(t187379, NM(470), SITE(123315), t187380, uint32_t(1)); }); });
(void)({ Value t187382; t187382 = ({ const Value t187383 = get(i_83397, NM(1726), SITE(123316)); if (t187383.none()) goto L187381; invoke(t187383, NM(470), SITE(123317), nullptr, uint32_t(0)); }); L187381: t187382; });
}
}
(void)({ Value t187385; t187385 = ({ const Value t187386 = get(self, NM(325), SITE(123318)); if (t187386.none()) goto L187384; ({ const Value t187387[] = {q2_83396}; invoke(t187386, NM(931), SITE(123319), t187387, uint32_t(1)); }); }); L187384: t187385; });
(void)({ const bool t187388 = true; set(q2_83396, NM(926), Value(t187388), SITE(123320)); t187388; });
return undefined;
}
// left0 110506
Value w13949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83419 = c[0]; Value z_83420 = c[1]; 
Value w_83421 = get(self, NM(4), SITE(123358)); Value l_83422 = get(self, NM(78), SITE(123359));
if (truthy(get(self, NM(325), SITE(123360)))) {
{
Value H6_83423 = ({ const Value t187446 = w_83421; ({ const Value t187447[] = {X_83419}; invoke(t187446, NM(40), SITE(123361), t187447, uint32_t(1)); }); });
return (less(z_83420, Value(53.0), 3) ? Value(f13950(z_83420, l_83422, X_83419, H6_83423)) : (less(z_83420, Value(45.0), 2) ? Value((num(H6_83423) - (0.06 * Jmin(1.0, (num(z_83420) - 30.0))))) : ({ const Value t187448[] = {H6_83423, Value(f13950(Value(53.0), l_83422, X_83419, H6_83423)), Value(((num(z_83420) - 45.0) / 8.0))}; call(G.mix3_221, undefined, t187448, uint32_t(3)); })));
}
}
return (less(z_83420, Value(53.0), 3) ? ({ const Value t187449 = l_83422; ({ const Value t187450[] = {X_83419, z_83420}; invoke(t187449, NM(53), SITE(123362), t187450, uint32_t(2)); }); }) : (less(z_83420, Value(45.0), 2) ? Value(({ Value t187453 = ({ const Value t187451 = w_83421; ({ const Value t187452[] = {X_83419}; invoke(t187451, NM(40), SITE(123363), t187452, uint32_t(1)); }); }); (num(t187453) - (0.06 * Jmin(1.0, (num(z_83420) - 30.0)))); })) : ({ const Value t187454[] = {({ const Value t187455 = w_83421; ({ const Value t187456[] = {X_83419}; invoke(t187455, NM(40), SITE(123364), t187456, uint32_t(1)); }); }), ({ const Value t187457 = l_83422; ({ const Value t187458[] = {X_83419, Value(53.0)}; invoke(t187457, NM(53), SITE(123365), t187458, uint32_t(2)); }); }), Value(((num(z_83420) - 45.0) / 8.0))}; call(G.mix3_221, undefined, t187454, uint32_t(3)); })));
}
// marks 110580
Value w13961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_83473 = c[0]; Value len2_83474 = c[1]; Value fine_83475 = c[2]; 
Value w_83476 = get(self, NM(4), SITE(123427)); Value M7_83477 = ({ Value t187540; t187540 = ({ const Value t187541 = get(self, NM(325), SITE(123428)); if (t187541.none()) goto L187539; ({ const Value t187542[] = {S03_83473, add(S03_83473, len2_83474)}; invoke(t187541, NM(197), SITE(123429), t187542, uint32_t(2)); }); }); L187539: t187540; }); Value more7_83478 = (truthy(M7_83477) ? ({ const Value t187545 = ({ const Value t187543 = w_83476; ({ const Value t187544[] = {Value((num(S03_83473) - 5.0)), add(add(S03_83473, len2_83474), Value(5.0)), TX(47)}; invoke(t187543, NM(74), SITE(123430), t187544, uint32_t(3)); }); }); ({ const Value t187546[] = {Value(function(w13962, "", 1, {}, 2))}; invoke(t187545, NM(472), SITE(123431), t187546, uint32_t(1)); }); }) : f3710(w_83476, S03_83473, add(S03_83473, len2_83474)));
(void)({ const Value t187547 = more7_83478; ({ Arr* t187548 = array(1); spread(t187548, f3768(w_83476, S03_83473, add(S03_83473, len2_83474))); const Value t187548r = invoke(t187547, NM(2), SITE(123432), t187548->a, uint32_t(t187548->n)); keep(t187548); t187548r; }); });
if (truthy(({ const Value t187550 = ({ const Value t187549 = fine_83475; !truthy(t187549) ? t187549 : Value(!truthy(M7_83477)); }); !truthy(t187550) ? t187550 : Value(!truthy(get(w_83476, NM(92), SITE(123433)))); }))) {
for (Walk t187551(({ const Value t187552 = get(self, NM(78), SITE(123434)); ({ const Value t187553[] = {Value((num(S03_83473) - 30.0)), add(add(S03_83473, len2_83474), Value(30.0))}; invoke(t187552, NM(1354), SITE(123435), t187553, uint32_t(2)); }); })); t187551.next();) { Value q2_83480 = t187551.now();
for (Walk t187554(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t187554.next();) { Value e_83481 = t187554.now();
(void)({ const Value t187555 = more7_83478; ({ const Value t187556[] = {add(get(q2_83480, NM(95), SITE(123436)), e_83481), Value((num(get(q2_83480, NM(96), SITE(123437))) - num(e_83481)))}; invoke(t187555, NM(2), SITE(123438), t187556, uint32_t(2)); }); });
}
}
}
return more7_83478;
}
// function 110595
Value w13964(const Call& c) { (void)c;     Value a2_83490 = c[0]; Value b_83491 = c[1]; 
return Value((num(a2_83490) - num(b_83491)));
}
// function 111128
Value w14077(const Call& c) { (void)c;   Box* X_84060 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84062 = c[0]; 
return Value((({ Value t188756 = X_84060->v; less(t188756, Value((num(get(i_84062, NM(77), SITE(124541))) - 5.0)), 1); }) && ({ Value t188757 = X_84060->v; less(t188757, add(get(i_84062, NM(75), SITE(124542)), Value(5.0)), 0); })));
}
// P14 111287
Value f14112(Value X_84218, double k_84219, Value C5_84108, Value at14_84100, Value side7_84120, Value q2_84201) { 
Value p_84220 = ({ const Value t188990[] = {X_84218}; call(C5_84108, undefined, t188990, uint32_t(1)); });
return ({ const Value t188991[] = {p_84220, Value((num(side7_84120) * ({ double t188992 = (num(f14110(p_84220, side7_84120)) - 0.05); (t188992 + ((f14109(X_84218, q2_84201) + 0.05) * k_84219)); }))), add(get(p_84220, NM(200), SITE(124740)), Value(0.015))}; call(at14_84100, undefined, t188991, uint32_t(3)); });
}
// work 111464
Value w14143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84466 = c[0]; Value most_84467 = c[1]; Value t189417 = c[2]; if (t189417.undef()) t189417 = Value(7.0); Value budget_84468 = t189417; Value t189418 = c[3]; if (t189418.undef()) t189418 = Value(0.0); Value lead_84469 = t189418; 
Value t0_84470 = ({ const Value t189419 = global(NM(1026), SITE(125141)); invoke(t189419, NM(937), SITE(125142), nullptr, uint32_t(0)); });
Value n3_84471 = ({ const Value t189420 = get(self, NM(121), SITE(125143)); ({ const Value t189421[] = {Value(8.0)}; invoke(t189420, NM(1414), SITE(125144), t189421, uint32_t(1)); }); });
if (truthy(get(self, NM(325), SITE(125145)))) {
{
(void)(n3_84471 = ({ Value t189424 = n3_84471; add(t189424, ({ const Value t189422 = get(self, NM(325), SITE(125146)); ({ const Value t189423[] = {self, s2_84466, Value((num(budget_84468) * 0.7))}; invoke(t189422, NM(1187), SITE(125147), t189423, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t189425 = global(NM(1026), SITE(125148)); invoke(t189425, NM(937), SITE(125149), nullptr, uint32_t(0)); })) - num(t0_84470))), budget_84468, 1)) {
return n3_84471;
}
}
}
for (Walk t189426(({ const Value t189427 = get(self, NM(197), SITE(125150)); invoke(t189427, NM(1294), SITE(125151), nullptr, uint32_t(0)); })); t189426.next();) { Value q2_84473 = t189426.now();
if ((((!truthy(get(q2_84473, NM(2269), SITE(125152))) && !truthy(({ const Value t189429 = get(get(self, NM(4), SITE(125153)), NM(92), SITE(125154)); !truthy(t189429) ? t189429 : ({ const Value t189428[] = {get(self, NM(4), SITE(125155)), add(get(q2_84473, NM(77), SITE(125156)), Value(50.0))}; call(G.near11_3516, undefined, t189428, uint32_t(2)); }); }))) && ({ Value t189431 = ({ Value t189430 = get(q2_84473, NM(77), SITE(125157)); add(t189430, Value(G.PIECE_3560)); }); less(t189431, Value(((num(s2_84466) - 10.0) + Jmin(0.0, num(lead_84469)))), 1); })) && ((num(get(q2_84473, NM(77), SITE(125158))) - num(s2_84466)) < (330.0 + Jmax(0.0, num(lead_84469)))))) {
{
(void)({ const bool t189432 = true; set(q2_84473, NM(2269), Value(t189432), SITE(125159)); t189432; });
(void)({ const Value t189433 = get(self, NM(831), SITE(125160)); ({ const Value t189434[] = {self, q2_84473, G.NEARD_3570, made(SHAPE(2019), {({ const Value t189437 = ({ const Value t189435 = get(q2_84473, NM(74), SITE(125161)); ({ const Value t189436[] = {Value(function(w14144, "", 1, {}, 2))}; invoke(t189435, NM(52), SITE(125162), t189436, uint32_t(1)); }); }); ({ const Value t189438[] = {(truthy(get(self, NM(325), SITE(125167))) ? ({ const Value t189439 = get(self, NM(325), SITE(125163)); ({ const Value t189440[] = {get(q2_84473, NM(77), SITE(125164)), add(get(q2_84473, NM(77), SITE(125165)), Value(100.0))}; invoke(t189439, NM(2269), SITE(125166), t189440, uint32_t(2)); }); }) : Value(array()))}; invoke(t189437, NM(386), SITE(125168), t189438, uint32_t(1)); }); }), ({ const Value t189441 = get(q2_84473, NM(74), SITE(125169)); ({ const Value t189442[] = {Value(function(w14145, "", 1, {}, 2))}; invoke(t189441, NM(52), SITE(125170), t189442, uint32_t(1)); }); }), ({ const Value t189443 = get(q2_84473, NM(74), SITE(125171)); ({ const Value t189444[] = {Value(function(w14146, "", 1, {}, 2))}; invoke(t189443, NM(52), SITE(125172), t189444, uint32_t(1)); }); })})}; invoke(t189433, NM(1027), SITE(125173), t189434, uint32_t(4)); }); });
if ((less((n3_84471 = Value((num(n3_84471) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t189445 = global(NM(1026), SITE(125174)); invoke(t189445, NM(937), SITE(125175), nullptr, uint32_t(0)); })) - num(t0_84470))), budget_84468, 1))) {
return n3_84471;
}
}
}
}
Value all6_84472 = Value(array());
for (Walk t189446(({ const Value t189447 = get(self, NM(197), SITE(125176)); invoke(t189447, NM(1294), SITE(125177), nullptr, uint32_t(0)); })); t189446.next();) { Value q2_84477 = t189446.now();
for (Walk t189448(get(q2_84477, NM(440), SITE(125178))); t189448.next();) { Value i_84478 = t189448.now();
{
if (truthy(get(i_84478, NM(1731), SITE(125179)))) {
continue;
}
double d_84479 = (num(get(i_84478, NM(83), SITE(125180))) - num(s2_84466)); Value want_84480 = (truthy(({ Value t189451; t189451 = ({ const Value t189452 = get(i_84478, NM(1726), SITE(125184)); if (t189452.none()) goto L189450; get(t189452, NM(2801), SITE(125185)); }); L189450: t189451; })) ? get(i_84478, NM(422), SITE(125181)) : ({ const Value t189449[] = {Value(Jmax(num((equal(get(i_84478, NM(56), SITE(125183)), TX(662)) ? get(i_84478, NM(108), SITE(125182)) : Value(0.0))), (d_84479 - Jmax(0.0, num(lead_84469)))))}; call(G.levelAt_3568, undefined, t189449, uint32_t(1)); }));
if (truthy(({ const bool t189456 = (d_84479 < Jmin((-60.0), num(lead_84469))); t189456 ? Value(t189456) : ({ const Value t189455 = ({ const Value t189453 = get(i_84478, NM(858), SITE(125186)); !truthy(t189453) ? t189453 : Value(less(get(i_84478, NM(422), SITE(125187)), want_84480, 3)); }); !truthy(t189455) ? t189455 : Value(!truthy(({ const Value t189454 = get(i_84478, NM(385), SITE(125188)); !truthy(t189454) ? t189454 : Value((d_84479 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t189457 = all6_84472; ({ const Value t189458[] = {listed({Value(({ double t189461 = (truthy(get(i_84478, NM(858), SITE(125191))) ? (less(get(i_84478, NM(422), SITE(125189)), want_84480, 0) ? 300.0 : 2500.0) : ({ double t189459 = (equal(get(i_84478, NM(56), SITE(125190)), TX(8801)) ? 60.0 : 0.0); (t189459 + (((d_84479 < 0.0) && less(lead_84469, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t189461 + (std::fabs(d_84479) * (truthy(({ const Value t189460 = get(i_84478, NM(858), SITE(125192)); !truthy(t189460) ? t189460 : Value(less(get(i_84478, NM(422), SITE(125193)), want_84480, 0)); })) ? 0.5 : 1.0))); })), i_84478, q2_84477, (truthy(get(i_84478, NM(858), SITE(125195))) ? Value(Jmax(num(want_84480), num(get(i_84478, NM(422), SITE(125194))))) : want_84480)})}; invoke(t189457, NM(2), SITE(125196), t189458, uint32_t(1)); }); });
}
}
}
(void)({ const Value t189462 = all6_84472; ({ const Value t189463[] = {Value(function(w14147, "", 2, {}, 2))}; invoke(t189462, NM(67), SITE(125197), t189463, uint32_t(1)); }); });
for (Walk t189464(all6_84472); t189464.next();) { const Value t189465 = listOf(t189464.now()); Value i_84483 = element(t189465, 1.0); Value q2_84484 = element(t189465, 2.0); Value l_84485 = element(t189465, 3.0);
{
if ((less(n3_84471, most_84467, 3) || less(Value((num(({ const Value t189466 = global(NM(1026), SITE(125198)); invoke(t189466, NM(937), SITE(125199), nullptr, uint32_t(0)); })) - num(t0_84470))), budget_84468, 1))) {
break;
}
(void)({ const Value t189467 = self; ({ const Value t189468[] = {i_84483, q2_84484, l_84485}; invoke(t189467, NM(1340), SITE(125200), t189468, uint32_t(3)); }); });
(n3_84471 = Value((num(n3_84471) + 1.0)));
}
}
(void)({ const double t189470 = Jmax(0.0, ({ Value t189469 = lengthOf(all6_84472, SITE(125201)); (num(t189469) - num(n3_84471)); })); set(self, NM(1585), Value(t189470), SITE(125202)); t189470; });
return n3_84471;
}
// stand6 113852
Value w14300(const Call& c) { (void)c;     Value h4_85373 = c[0]; Value low9_85374 = c[1]; 
Value y02_85375 = element(get(h4_85373, NM(404), SITE(127435)), 0.0); Value F6_85376 = ({ Value t191557 = get(h4_85373, NM(404), SITE(127436)); element(t191557, ({ double t191556 = (num(lengthOf(get(h4_85373, NM(404), SITE(127437)), SITE(127438))) - 1.0); Jmin(t191556, Jmax(0.0, Jround((num(get(h4_85373, NM(188), SITE(127439))) * 20.0)))); })); });
Value b_85378 = get(h4_85373, NM(533), SITE(127440)); Value a2_85379 = Value(0.3);
{ double i_85384 = 0.0;
for (; (i_85384 < 9.0); (i_85384 = (i_85384 + 1.0))) {
{
(void)(a2_85379 = ({ double t191561 = ({ double t191559 = Jmin(Jmax(0.15, f14301(0.37, b_85378, h4_85373, y02_85375)), 0.34); double t191560 = f14301(0.13, b_85378, h4_85373, y02_85375); Jmax(Jmax(t191559, t191560), ((0.15 * num(low9_85374)) + 0.02)); }); add(Value(t191561), get(h4_85373, NM(632), SITE(127441))); }));
(void)(b_85378 = Value(({ Value t191563 = get(h4_85373, NM(533), SITE(127442)); Jmin(num(t191563), (({ double t191562 = ((num(add(a2_85379, y02_85375)) - num(F6_85376)) / num(low9_85374)); (t191562 - num(get(h4_85373, NM(188), SITE(127443)))); }) - 0.05)); })));
}
} }
return listed({({ Value t191564 = get(h4_85373, NM(108), SITE(127444)); add(t191564, b_85378); }), add(y02_85375, a2_85379)});
}
// need3 113853
double f14301(double q2_85380, Value b2_85381, Value h4_85373, Value y02_85375) { 
double a3_85382 = (-9.0);
{ double i_85383 = 3.0;
for (; ({ double t191566 = i_85383; less(Value(t191566), lengthOf(get(h4_85373, NM(404), SITE(127445)), SITE(127446)), 0); }); (i_85383 = (i_85383 + 1.0))) {
(void)(a3_85382 = ({ double t191569 = a3_85382; Jmax(t191569, (num(({ double t191568 = (q2_85380 * num(add(Value((i_85383 * 0.05)), b2_85381))); add(Value(t191568), ({ Value t191567 = get(h4_85373, NM(404), SITE(127447)); element(t191567, i_85383); })); })) - num(y02_85375))); }));
} }
return a3_85382;
}
// lid 114357
Value w14346(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85541 = c[0]; 
(void)({ const Value t191944 = P14_85541; ({ const Value t191945[] = {({ const Value t191946[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3627, undefined, t191946, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.4), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t191944, NM(236), SITE(127552), t191945, uint32_t(4)); }); });
return undefined;
}
// lid 114868
Value w14386(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85643 = c[0]; 
(void)({ const Value t192420 = P14_85643; ({ const Value t192421[] = {({ const Value t192422[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx_3625, undefined, t192422, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t192420, NM(181), SITE(127692), t192421, uint32_t(3)); }); });
(void)({ const Value t192423 = P14_85643; ({ const Value t192424[] = {({ const Value t192425[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx_3625, undefined, t192425, uint32_t(4)); }), TX(2555), Value(0.6)}; invoke(t192423, NM(181), SITE(127693), t192424, uint32_t(3)); }); });
return undefined;
}
// face 115758
Value w14452(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85794 = c[0]; 
(void)({ const Value t193552 = P14_85794; ({ const Value t193553[] = {({ const Value t193554[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3625, undefined, t193554, uint32_t(4)); }), TX(2555), Value(0.85)}; invoke(t193552, NM(181), SITE(128004), t193553, uint32_t(3)); }); });
return undefined;
}
// function 115946
Value w14471(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85819 = c.fn->held_()[0];   
(void)({ const Value t193785 = P14_85819; ({ const Value t193786[] = {({ const Value t193787[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx_3625, undefined, t193787, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(1424), Value(0.65)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t193785, NM(236), SITE(128065), t193786, uint32_t(4)); }); });
return undefined;
}
// nose 118251
Value w14633(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86259 = c[0]; 
(void)({ Value t196304 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4583(P14_86259, t196304, TX(12), made(SHAPE(661), {Value(164.0), Value(38.0), Value(1.0), Value(0.0), Value(2.6)})); });
Value n3_86260 = ({ const Value t196305[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_3624, undefined, t196305, uint32_t(6)); });
(void)({ const Value t196306 = P14_86259; ({ const Value t196307[] = {n3_86260, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_3633, Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196306, NM(236), SITE(128882), t196307, uint32_t(4)); }); });
(void)({ const Value t196308 = P14_86259; ({ const Value t196309[] = {n3_86260, Value(0.6), TX(2498), Value(0.6)}; invoke(t196308, NM(183), SITE(128883), t196309, uint32_t(4)); }); });
(void)({ const Value t196310 = P14_86259; ({ const Value t196311[] = {({ const Value t196312[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan2_3627, undefined, t196312, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196310, NM(181), SITE(128884), t196311, uint32_t(2)); }); });
(void)({ const Value t196313[] = {P14_86259, TX(180), ({ const Value t196314[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx_3625, undefined, t196314, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196313, uint32_t(3)); });
(void)({ const Value t196315[] = {P14_86259, TX(1857), ({ const Value t196316[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx_3625, undefined, t196316, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196315, uint32_t(3)); });
(void)({ const Value t196317 = P14_86259; ({ const Value t196318[] = {({ const Value t196319[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx_3625, undefined, t196319, uint32_t(5)); }), TX(2555)}; invoke(t196317, NM(181), SITE(128885), t196318, uint32_t(2)); }); });
(void)({ const Value t196320[] = {P14_86259, Value(36.0), Value(54.0), TX(2525), Value(86.0), Value(80.0)}; call(G.bump2_6670, undefined, t196320, uint32_t(6)); });
return undefined;
}
// beacon2 118370
Value w14643(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86278 = c[0]; Value x_86279 = c[1]; Value y_86280 = c[2]; 
(void)({ const Value t196392 = P14_86278; ({ const Value t196393[] = {({ const Value t196394[] = {Value((num(x_86279) - 6.0)), y_86280, add(x_86279, Value(6.0)), add(y_86280, Value(4.0)), Value(1.0)}; call(G.bx_3625, undefined, t196394, uint32_t(5)); }), TX(2503)}; invoke(t196392, NM(181), SITE(128903), t196393, uint32_t(2)); }); });
Value d_86281 = ({ const Value t196395[] = {Value((num(x_86279) - 5.0)), add(y_86280, Value(3.0)), add(x_86279, Value(5.0)), add(y_86280, Value(14.0)), Value(4.0)}; call(G.bx_3625, undefined, t196395, uint32_t(5)); });
(void)({ const Value t196396 = P14_86278; ({ const Value t196397[] = {d_86281, TX(1426)}; invoke(t196396, NM(181), SITE(128904), t196397, uint32_t(2)); }); });
(void)({ const Value t196398 = P14_86278; ({ const Value t196399[] = {d_86281, add(y_86280, Value(3.0)), add(y_86280, Value(14.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196398, NM(236), SITE(128905), t196399, uint32_t(4)); }); });
return undefined;
}
// lid 118520
Value w14656(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86317 = c[0]; 
(void)f4616(P14_86317);
(void)({ const Value t196564 = P14_86317; ({ const Value t196565[] = {({ const Value t196566[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3625, undefined, t196566, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t196564, NM(181), SITE(128958), t196565, uint32_t(3)); }); });
return undefined;
}
// draw 119436
Value w14723(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86507 = c[0]; 
(void)({ const Value t198057 = P14_86507; ({ const Value t198058[] = {({ const Value t198059[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring3_3757, undefined, t198059, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t198057, NM(183), SITE(129449), t198058, uint32_t(4)); }); });
(void)({ const Value t198060 = P14_86507; ({ const Value t198061[] = {({ const Value t198062[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3757, undefined, t198062, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t198060, NM(183), SITE(129450), t198061, uint32_t(4)); }); });
(void)({ const Value t198063 = P14_86507; ({ const Value t198064[] = {({ const Value t198065[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring3_3757, undefined, t198065, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t198063, NM(183), SITE(129451), t198064, uint32_t(4)); }); });
(void)({ const Value t198066 = P14_86507; ({ const Value t198067[] = {({ const Value t198068[] = {TX(9411)}; call(G.s_3754, undefined, t198068, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t198066, NM(96), SITE(129452), t198067, uint32_t(2)); }); });
(void)({ const Value t198069 = P14_86507; ({ const Value t198070[] = {({ const Value t198071[] = {TX(9412)}; call(G.s_3754, undefined, t198071, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t198069, NM(96), SITE(129453), t198070, uint32_t(2)); }); });
Value H6_86508 = ({ const Value t198072[] = {TX(9413)}; call(G.m_3755, undefined, t198072, uint32_t(1)); });
(void)({ const Value t198073 = P14_86507; ({ const Value t198074[] = {H6_86508, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t198073, NM(181), SITE(129454), t198074, uint32_t(2)); }); });
(void)({ const Value t198075 = P14_86507; ({ const Value t198076[] = {H6_86508, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t198075, NM(236), SITE(129455), t198076, uint32_t(4)); }); });
(void)({ const Value t198077 = P14_86507; ({ const Value t198078[] = {H6_86508, Value(0.35), TX(1424), Value(0.8)}; invoke(t198077, NM(183), SITE(129456), t198078, uint32_t(4)); }); });
(void)({ const Value t198079 = P14_86507; ({ const Value t198080[] = {({ const Value t198081[] = {TX(9414)}; call(G.s_3754, undefined, t198081, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t198079, NM(183), SITE(129457), t198080, uint32_t(4)); }); });
return undefined;
}
// draw 120105
Value w14744(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86689 = c[0]; 
(void)({ const Value t199474 = P14_86689; ({ const Value t199475[] = {({ const Value t199476[] = {TX(9709)}; call(G.s_3754, undefined, t199476, uint32_t(1)); }), TX(1424), Value(0.0)}; invoke(t199474, NM(96), SITE(129930), t199475, uint32_t(3)); }); });
(void)({ const Value t199477 = P14_86689; ({ const Value t199478[] = {({ const Value t199479[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring3_3757, undefined, t199479, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t199477, NM(183), SITE(129931), t199478, uint32_t(4)); }); });
(void)({ const Value t199480 = P14_86689; ({ const Value t199481[] = {({ const Value t199482[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring3_3757, undefined, t199482, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t199480, NM(183), SITE(129932), t199481, uint32_t(4)); }); });
(void)({ const Value t199483 = P14_86689; ({ const Value t199484[] = {({ const Value t199485[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring3_3757, undefined, t199485, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t199483, NM(183), SITE(129933), t199484, uint32_t(4)); }); });
(void)({ const Value t199486 = P14_86689; ({ const Value t199487[] = {({ const Value t199488[] = {TX(9710)}; call(G.s_3754, undefined, t199488, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t199486, NM(96), SITE(129934), t199487, uint32_t(2)); }); });
(void)({ const Value t199489 = P14_86689; ({ const Value t199490[] = {({ const Value t199491[] = {TX(9711)}; call(G.m_3755, undefined, t199491, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t199489, NM(181), SITE(129935), t199490, uint32_t(2)); }); });
(void)({ const Value t199492 = P14_86689; ({ const Value t199493[] = {({ const Value t199494[] = {TX(9712)}; call(G.m_3755, undefined, t199494, uint32_t(1)); }), TX(1424)}; invoke(t199492, NM(181), SITE(129936), t199493, uint32_t(2)); }); });
(void)({ const Value t199495 = P14_86689; ({ const Value t199496[] = {({ const Value t199497[] = {TX(9713)}; call(G.s_3754, undefined, t199497, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t199495, NM(1799), SITE(129937), t199496, uint32_t(4)); }); });
Value H6_86690 = ({ const Value t199498[] = {TX(9714)}; call(G.m_3755, undefined, t199498, uint32_t(1)); });
(void)({ const Value t199499 = P14_86689; ({ const Value t199500[] = {H6_86690, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t199499, NM(181), SITE(129938), t199500, uint32_t(2)); }); });
(void)({ const Value t199501 = P14_86689; ({ const Value t199502[] = {H6_86690, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t199501, NM(236), SITE(129939), t199502, uint32_t(4)); }); });
(void)({ const Value t199503 = P14_86689; ({ const Value t199504[] = {H6_86690, Value(0.35), TX(1424), Value(0.8)}; invoke(t199503, NM(183), SITE(129940), t199504, uint32_t(4)); }); });
(void)({ const Value t199505 = P14_86689; ({ const Value t199506[] = {({ const Value t199507[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring3_3757, undefined, t199507, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t199505, NM(183), SITE(129941), t199506, uint32_t(4)); }); });
return undefined;
}
// R 121080
Value w14772(const Call& c) { (void)c;     Value n3_86937 = c[0]; 
return Value((Jround((num(n3_86937) * 100.0)) / 100.0));
}
// flip2 121099
Value w14779(const Call& c) { (void)c;     Value a2_86966 = c[0]; 
return ({ const Value t201449 = ({ const Value t201447 = a2_86966; ({ const Value t201448[] = {Value(function(w14780, "", 1, {}, 2))}; invoke(t201447, NM(16), SITE(130622), t201448, uint32_t(1)); }); }); invoke(t201449, NM(201), SITE(130623), nullptr, uint32_t(0)); });
}
// dress6 121139
Value w14793(const Call& c) { (void)c;     Value P14_87023 = c[0]; Value col_87024 = c[1]; Value f3_87025 = c[2]; 
if (!truthy(col_87024)) {
return call(f3_87025, undefined, nullptr, uint32_t(0));
}
Value k_87026 = get(P14_87023, NM(135), SITE(130636));
(void)({ const Value t201512 = ({ Obj* t201511 = object(6); copyInto(t201511, k_87026); t201511->put(NM(6), col_87024); t201511->put(NM(127), f14794(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_87024)); t201511->put(NM(203), f14794(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_87024)); t201511->put(NM(271), f14794(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_87024)); t201511->put(NM(239), f14794(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_87024)); Value{t201511}; }); set(P14_87023, NM(135), t201512, SITE(130637)); t201512; });
(void)call(f3_87025, undefined, nullptr, uint32_t(0));
(void)({ const Value t201513 = k_87026; set(P14_87023, NM(135), t201513, SITE(130638)); t201513; });
return undefined;
}
// tread 121233
Value w14809(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87108 = c[0]; Value r_87109 = c[1]; Value w_87110 = c[2]; Value k_87111 = c[3]; 
Value d_87112 = ({ const Value t201671[] = {Value(((-num(w_87110)) / 2.0)), Value(0.0), w_87110, Value((2.0 * num(r_87109))), Value((num(w_87110) * 0.46))}; call(G.box6_3784, undefined, t201671, uint32_t(5)); });
(void)({ const Value t201672 = P14_87108; ({ const Value t201673[] = {d_87112, TX(2544)}; invoke(t201672, NM(181), SITE(130704), t201673, uint32_t(2)); }); });
(void)({ const Value t201674 = P14_87108; ({ const Value t201675[] = {d_87112, Value(((-num(w_87110)) / 2.0)), Value((num(w_87110) / 2.0)), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.25), TX(1424), Value(0.1)}), listed({Value(0.5), TX(1575), Value(0.07)}), listed({Value(0.75), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.75)})})}; invoke(t201674, NM(1798), SITE(130705), t201675, uint32_t(4)); }); });
if (truthy(k_87111)) {
{ double y_87113 = 2.4; double n3_87114 = 0.0;
for (; ({ double t201677 = y_87113; (t201677 < ((2.0 * num(r_87109)) - 2.0)); }); (void)(y_87113 = (y_87113 + 4.4)), (n3_87114 = (n3_87114 + 1.0))) {
{
double o_87115 = Jmod(n3_87114, 2.0);
(void)({ const Value t201678 = P14_87108; ({ const Value t201679[] = {({ const Value t201680[] = {Value((truthy(o_87115) ? (num(w_87110) * 0.02) : (num(w_87110) * 0.16))), ({ const Value t201681[] = {Value(y_87113)}; call(G.R_3775, undefined, t201681, uint32_t(1)); }), Value((num(w_87110) * 0.17)), Value(2.6), Value(0.4)}; call(G.box6_3784, undefined, t201680, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t201678, NM(96), SITE(130706), t201679, uint32_t(2)); }); });
(void)({ const Value t201682 = P14_87108; ({ const Value t201683[] = {({ const Value t201684[] = {Value((num(w_87110) * 0.4)), ({ const Value t201685[] = {Value((y_87113 + 1.0))}; call(G.R_3775, undefined, t201685, uint32_t(1)); }), Value((num(w_87110) * 0.14)), Value(2.6), Value(0.4)}; call(G.box6_3784, undefined, t201684, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t201682, NM(96), SITE(130707), t201683, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t201686 = P14_87108; ({ const Value t201687[] = {glue({TX(1643), ({ const Value t201688[] = {Value((num(w_87110) * 0.2))}; call(G.R_3775, undefined, t201688, uint32_t(1)); }), TX(1), ({ const Value t201689[] = {Value((num(w_87110) * 0.3))}; call(G.R_3775, undefined, t201689, uint32_t(1)); }), TX(9574), ({ const Value t201690[] = {Value(({ double t201691 = (2.0 * num(r_87109)); (t201691 - (num(w_87110) * 0.3)); }))}; call(G.R_3775, undefined, t201690, uint32_t(1)); })}), Value(0.5), TX(1424), Value(0.8)}; invoke(t201686, NM(1799), SITE(130708), t201687, uint32_t(4)); }); });
{ double y_87116 = 5.0;
for (; ({ double t201693 = y_87116; (t201693 < ((2.0 * num(r_87109)) - 5.0)); }); (void)(y_87116 = (y_87116 + 7.0))) {
(void)({ const Value t201694 = P14_87108; ({ const Value t201695[] = {glue({TX(1643), ({ const Value t201696[] = {Value((num(w_87110) * 0.24))}; call(G.R_3775, undefined, t201696, uint32_t(1)); }), TX(1), Value(y_87116), TX(2495), ({ const Value t201697[] = {Value((num(w_87110) * 0.4))}; call(G.R_3775, undefined, t201697, uint32_t(1)); }), TX(1), Value((y_87116 + 3.4))}), Value(0.5), TX(1424), Value(0.7)}; invoke(t201694, NM(1799), SITE(130709), t201695, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// rear 122851
Value w14863(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87386 = c[0]; 
(void)({ const Value t205094 = P14_87386; ({ const Value t205095[] = {TX(10728), Value(0.9), TX(1423), Value(1.0)}; invoke(t205094, NM(1799), SITE(131838), t205095, uint32_t(4)); }); });
(void)({ const Value t205096 = P14_87386; ({ const Value t205097[] = {({ const Value t205098[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3783, undefined, t205098, uint32_t(4)); }), TX(2524)}; invoke(t205096, NM(96), SITE(131839), t205097, uint32_t(2)); }); });
(void)({ const Value t205099 = P14_87386; ({ const Value t205100[] = {({ const Value t205101[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov2_3783, undefined, t205101, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t205099, NM(1800), SITE(131840), t205100, uint32_t(4)); }); });
(void)({ const Value t205102[] = {P14_87386, ({ const Value t205103[] = {TX(10729)}; call(G.run4_3782, undefined, t205103, uint32_t(1)); }), Value(2.5), TX(1423)}; call(G.tube6_3805, undefined, t205102, uint32_t(4)); });
(void)({ const Value t205104[] = {P14_87386, TX(10730), Value(3.8), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205104, uint32_t(5)); });
(void)({ const Value t205105 = P14_87386; ({ const Value t205106[] = {({ const Value t205107[] = {TX(10731)}; call(G.half2_3779, undefined, t205107, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t205105, NM(181), SITE(131841), t205106, uint32_t(2)); }); });
(void)({ const Value t205108 = P14_87386; ({ const Value t205109[] = {({ const Value t205110[] = {TX(10732)}; call(G.shut_3781, undefined, t205110, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t205108, NM(1800), SITE(131842), t205109, uint32_t(4)); }); });
(void)({ const Value t205111 = P14_87386; ({ const Value t205112[] = {({ const Value t205113[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box6_3784, undefined, t205113, uint32_t(5)); }), TX(1424)}; invoke(t205111, NM(96), SITE(131843), t205112, uint32_t(2)); }); });
(void)({ const Value t205114 = P14_87386; ({ const Value t205115[] = {TX(10733), Value(0.4), TX(1423), Value(0.6)}; invoke(t205114, NM(1799), SITE(131844), t205115, uint32_t(4)); }); });
(void)({ const Value t205116[] = {P14_87386, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205116, uint32_t(3)); });
(void)({ const Value t205117[] = {P14_87386, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3797, undefined, t205117, uint32_t(2)); });
(void)({ const Value t205118[] = {P14_87386, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3797, undefined, t205118, uint32_t(2)); });
(void)({ const Value t205119[] = {P14_87386, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205119, uint32_t(3)); });
(void)({ const Value t205120[] = {P14_87386, ({ const Value t205121[] = {TX(10734)}; call(G.half2_3779, undefined, t205121, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_3798, undefined, t205120, uint32_t(4)); });
(void)({ const Value t205122[] = {P14_87386, Value(143.0)}; call(G.hat2_3800, undefined, t205122, uint32_t(2)); });
(void)({ const Value t205123 = P14_87386; ({ const Value t205124[] = {({ const Value t205125[] = {TX(10735)}; call(G.half2_3779, undefined, t205125, uint32_t(1)); }), TX(10736)}; invoke(t205123, NM(181), SITE(131845), t205124, uint32_t(2)); }); });
(void)({ const Value t205126 = P14_87386; ({ const Value t205127[] = {({ const Value t205128[] = {TX(10735)}; call(G.half2_3779, undefined, t205128, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t205126, NM(236), SITE(131846), t205127, uint32_t(4)); }); });
(void)({ const Value t205129 = P14_87386; ({ const Value t205130[] = {({ const Value t205131[] = {TX(10737)}; call(G.shut_3781, undefined, t205131, uint32_t(1)); }), TX(1424)}; invoke(t205129, NM(96), SITE(131847), t205130, uint32_t(2)); }); });
(void)({ const Value t205132 = P14_87386; ({ const Value t205133[] = {({ const Value t205134[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov2_3783, undefined, t205134, uint32_t(3)); }), TX(1423)}; invoke(t205132, NM(96), SITE(131848), t205133, uint32_t(2)); }); });
for (Walk t205135(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t205135.next();) { const Value t205136 = listOf(t205135.now()); Value x_87388 = element(t205136, 0.0); Value y_87389 = element(t205136, 1.0);
{
(void)({ const Value t205137 = P14_87386; ({ const Value t205138[] = {({ const Value t205139[] = {x_87388, y_87389, Value(5.0)}; call(G.ov2_3783, undefined, t205139, uint32_t(3)); }), TX(1423)}; invoke(t205137, NM(181), SITE(131849), t205138, uint32_t(2)); }); });
(void)({ const Value t205140 = P14_87386; ({ const Value t205141[] = {({ const Value t205142[] = {x_87388, y_87389, Value(5.0)}; call(G.ov2_3783, undefined, t205142, uint32_t(3)); }), Value((num(y_87389) - 5.0)), add(y_87389, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t205140, NM(236), SITE(131850), t205141, uint32_t(4)); }); });
(void)({ const Value t205143 = P14_87386; ({ const Value t205144[] = {({ const Value t205145[] = {x_87388, y_87389, Value(5.0)}; call(G.ov2_3783, undefined, t205145, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t205143, NM(183), SITE(131851), t205144, uint32_t(4)); }); });
(void)({ const Value t205146 = P14_87386; ({ const Value t205147[] = {({ const Value t205148[] = {x_87388, Value((num(y_87389) - 0.3)), Value(3.6)}; call(G.ov2_3783, undefined, t205148, uint32_t(3)); }), TX(1424)}; invoke(t205146, NM(181), SITE(131852), t205147, uint32_t(2)); }); });
(void)({ const Value t205149 = P14_87386; ({ const Value t205150[] = {({ const Value t205151[] = {x_87388, Value((num(y_87389) - 0.3)), Value(3.6)}; call(G.ov2_3783, undefined, t205151, uint32_t(3)); }), Value(0.4), TX(2524), Value(0.8)}; invoke(t205149, NM(183), SITE(131853), t205150, uint32_t(4)); }); });
}
}
(void)({ const Value t205152[] = {P14_87386, Value(32.2), Value(15.4)}; call(G.tread_3804, undefined, t205152, uint32_t(3)); });
(void)({ const Value t205153 = P14_87386; ({ const Value t205154[] = {TX(10738), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t205153, NM(1799), SITE(131854), t205154, uint32_t(4)); }); });
Value g_87387 = ({ const Value t205155[] = {TX(10739)}; call(G.half2_3779, undefined, t205155, uint32_t(1)); });
(void)({ const Value t205156 = P14_87386; ({ const Value t205157[] = {g_87387}; invoke(t205156, NM(181), SITE(131855), t205157, uint32_t(1)); }); });
(void)({ const Value t205158 = P14_87386; ({ const Value t205159[] = {g_87387, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.4), TX(1766), Value(0.15)}), listed({Value(0.8), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205158, NM(236), SITE(131856), t205159, uint32_t(4)); }); });
(void)({ const Value t205160 = P14_87386; ({ const Value t205161[] = {g_87387, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.25), TX(1766), Value(0.0)}), listed({Value(0.4), TX(1355), Value(0.35)}), listed({Value(0.55), TX(1766), Value(0.0)}), listed({Value(0.75), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t205160, NM(1798), SITE(131857), t205161, uint32_t(4)); }); });
(void)({ const Value t205162 = P14_87386; ({ const Value t205163[] = {g_87387, Value(0.45), TX(2498), Value(0.8)}; invoke(t205162, NM(183), SITE(131858), t205163, uint32_t(4)); }); });
(void)({ const Value t205164 = P14_87386; ({ const Value t205165[] = {({ const Value t205166[] = {TX(10740)}; call(G.half2_3779, undefined, t205166, uint32_t(1)); }), TX(1423)}; invoke(t205164, NM(181), SITE(131859), t205165, uint32_t(2)); }); });
(void)({ const Value t205167 = P14_87386; ({ const Value t205168[] = {({ const Value t205169[] = {TX(10741)}; call(G.arch2_3780, undefined, t205169, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.5)}; invoke(t205167, NM(183), SITE(131860), t205168, uint32_t(4)); }); });
(void)({ const Value t205170 = P14_87386; ({ const Value t205171[] = {({ const Value t205172[] = {TX(10742)}; call(G.shut_3781, undefined, t205172, uint32_t(1)); }), TX(1423)}; invoke(t205170, NM(96), SITE(131861), t205171, uint32_t(2)); }); });
(void)({ const Value t205173 = P14_87386; ({ const Value t205174[] = {TX(10743), Value(0.3), TX(1424), Value(0.6)}; invoke(t205173, NM(1799), SITE(131862), t205174, uint32_t(4)); }); });
(void)({ const Value t205175 = P14_87386; ({ const Value t205176[] = {({ const Value t205177[] = {TX(10744)}; call(G.half2_3779, undefined, t205177, uint32_t(1)); }), TX(10736)}; invoke(t205175, NM(181), SITE(131863), t205176, uint32_t(2)); }); });
(void)({ const Value t205178 = P14_87386; ({ const Value t205179[] = {({ const Value t205180[] = {TX(10744)}; call(G.half2_3779, undefined, t205180, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205178, NM(236), SITE(131864), t205179, uint32_t(4)); }); });
(void)({ const Value t205181 = P14_87386; ({ const Value t205182[] = {({ const Value t205183[] = {TX(10744)}; call(G.half2_3779, undefined, t205183, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205181, NM(183), SITE(131865), t205182, uint32_t(4)); }); });
(void)({ const Value t205184[] = {P14_87386, ({ const Value t205185[] = {TX(10745)}; call(G.run4_3782, undefined, t205185, uint32_t(1)); }), Value(1.2), TX(1423)}; call(G.tube6_3805, undefined, t205184, uint32_t(4)); });
(void)({ const Value t205186 = P14_87386; ({ const Value t205187[] = {({ const Value t205188[] = {TX(10746)}; call(G.run4_3782, undefined, t205188, uint32_t(1)); }), Value(1.6), TX(1423), Value(1.0)}; invoke(t205186, NM(1799), SITE(131866), t205187, uint32_t(4)); }); });
(void)({ const Value t205189 = P14_87386; ({ const Value t205190[] = {({ const Value t205191[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3783, undefined, t205191, uint32_t(3)); }), TX(1423)}; invoke(t205189, NM(96), SITE(131867), t205190, uint32_t(2)); }); });
(void)({ const Value t205192 = P14_87386; ({ const Value t205193[] = {({ const Value t205194[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3783, undefined, t205194, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205192, NM(1800), SITE(131868), t205193, uint32_t(4)); }); });
(void)({ const Value t205195 = P14_87386; ({ const Value t205196[] = {TX(1857), ({ const Value t205197[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov2_3783, undefined, t205197, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t205195, NM(257), SITE(131869), t205196, uint32_t(3)); }); });
(void)({ const Value t205198 = P14_87386; ({ const Value t205199[] = {({ const Value t205200[] = {TX(10747)}; call(G.half2_3779, undefined, t205200, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t205198, NM(236), SITE(131870), t205199, uint32_t(4)); }); });
(void)({ const Value t205201 = P14_87386; ({ const Value t205202[] = {TX(46), ({ const Value t205203[] = {TX(10748)}; call(G.shut_3781, undefined, t205203, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t205201, NM(257), SITE(131871), t205202, uint32_t(3)); }); });
(void)({ const Value t205204 = P14_87386; ({ const Value t205205[] = {TX(10749), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t205204, NM(183), SITE(131872), t205205, uint32_t(4)); }); });
(void)({ const Value t205206 = P14_87386; ({ const Value t205207[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t205206, NM(570), SITE(131873), t205207, uint32_t(4)); }); });
return undefined;
}
// rear 123723
Value w14905(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87615 = c[0]; 
Value D9_87616 = ({ const Value t206613[] = {G.B10_3842}; call(G.sym_3830, undefined, t206613, uint32_t(1)); });
(void)({ const Value t206614 = P14_87615; ({ const Value t206615[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t206614, NM(539), SITE(132358), t206615, uint32_t(3)); }); });
(void)({ const Value t206616[] = {P14_87615, Value(124.0), Value(14.0), Value(33.0)}; call(G.under7_3836, undefined, t206616, uint32_t(4)); });
(void)({ const Value t206617 = P14_87615; ({ const Value t206618[] = {D9_87616}; invoke(t206617, NM(181), SITE(132359), t206618, uint32_t(1)); }); });
(void)({ const Value t206619[] = {P14_87615, D9_87616, Value(87.0), Value(25.0), Value(144.0)}; call(G.round11_3834, undefined, t206619, uint32_t(5)); });
(void)({ const Value t206620[] = {P14_87615, D9_87616, Value(57.0), Value(62.6), Value(65.4), TX(1355), Value(0.55)}; call(G.band4_3835, undefined, t206620, uint32_t(7)); });
(void)({ const Value t206621[] = {P14_87615, D9_87616, Value(34.0), Value(46.0), Value(58.0), TX(1416), Value(0.4)}; call(G.band4_3835, undefined, t206621, uint32_t(7)); });
(void)({ const Value t206622[] = {P14_87615, TX(10997), TX(10998), Value(104.0), Value(136.0), listed({listed({Value(34.0), Value(111.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(124.0), Value(22.0), Value(10.0)})})}; call(G.pane6_3837, undefined, t206622, uint32_t(6)); });
(void)({ const Value t206623 = P14_87615; ({ const Value t206624[] = {TX(10999), Value(0.4), TX(2498), Value(0.3)}; invoke(t206623, NM(1799), SITE(132360), t206624, uint32_t(4)); }); });
(void)({ const Value t206625 = P14_87615; ({ const Value t206626[] = {TX(11000), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.4), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t206625, NM(236), SITE(132361), t206626, uint32_t(4)); }); });
(void)({ const Value t206627 = P14_87615; ({ const Value t206628[] = {TX(11001), Value(0.5), TX(2498), Value(0.55)}; invoke(t206627, NM(183), SITE(132362), t206628, uint32_t(4)); }); });
(void)({ const Value t206629 = P14_87615; ({ const Value t206630[] = {TX(11002), Value(0.55), TX(2498), Value(0.85)}; invoke(t206629, NM(1799), SITE(132363), t206630, uint32_t(4)); }); });
(void)({ const Value t206631 = P14_87615; ({ const Value t206632[] = {TX(11003), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.5), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.22)})})}; invoke(t206631, NM(1800), SITE(132364), t206632, uint32_t(4)); }); });
(void)({ const Value t206633 = P14_87615; ({ const Value t206634[] = {({ const Value t206635[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_3832, undefined, t206635, uint32_t(3)); }), TX(1416)}; invoke(t206633, NM(181), SITE(132365), t206634, uint32_t(2)); }); });
(void)({ const Value t206636 = P14_87615; ({ const Value t206637[] = {({ const Value t206638[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_3832, undefined, t206638, uint32_t(3)); }), TX(2542)}; invoke(t206636, NM(181), SITE(132366), t206637, uint32_t(2)); }); });
(void)({ const Value t206639 = P14_87615; ({ const Value t206640[] = {TX(11004), Value(0.9), TX(1424)}; invoke(t206639, NM(183), SITE(132367), t206640, uint32_t(3)); }); });
(void)({ const Value t206641 = P14_87615; ({ const Value t206642[] = {TX(11005), Value(0.7), TX(1424), Value(0.9)}; invoke(t206641, NM(183), SITE(132368), t206642, uint32_t(4)); }); });
(void)({ const Value t206643 = P14_87615; ({ const Value t206644[] = {({ const Value t206645[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_3832, undefined, t206645, uint32_t(4)); }), TX(1424)}; invoke(t206643, NM(181), SITE(132369), t206644, uint32_t(2)); }); });
Value L3_87617 = TX(11006);
(void)({ const Value t206646 = P14_87615; ({ const Value t206647[] = {L3_87617, TX(1424)}; invoke(t206646, NM(96), SITE(132370), t206647, uint32_t(2)); }); });
(void)({ const Value t206648 = P14_87615; ({ const Value t206649[] = {TX(46), TX(11007), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t206648, NM(257), SITE(132371), t206649, uint32_t(3)); }); });
Value C5_87618 = TX(11008);
(void)({ const Value t206650 = P14_87615; ({ const Value t206651[] = {C5_87618, TX(1596)}; invoke(t206650, NM(96), SITE(132372), t206651, uint32_t(2)); }); });
(void)({ const Value t206652 = P14_87615; ({ const Value t206653[] = {TX(1857), TX(11009), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t206652, NM(257), SITE(132373), t206653, uint32_t(3)); }); });
(void)({ const Value t206654 = P14_87615; ({ const Value t206655[] = {TX(2517), TX(11010)}; invoke(t206654, NM(257), SITE(132374), t206655, uint32_t(2)); }); });
(void)({ const Value t206656 = P14_87615; ({ const Value t206657[] = {({ const Value t206658[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_3832, undefined, t206658, uint32_t(3)); }), TX(1426), Value(0.6)}; invoke(t206656, NM(96), SITE(132375), t206657, uint32_t(3)); }); });
(void)({ const Value t206659 = P14_87615; ({ const Value t206660[] = {({ const Value t206661[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_3832, undefined, t206661, uint32_t(3)); }), TX(2525), Value(0.5)}; invoke(t206659, NM(96), SITE(132376), t206660, uint32_t(3)); }); });
(void)({ const Value t206662 = P14_87615; ({ const Value t206663[] = {C5_87618, Value(0.4), TX(8806), Value(0.9)}; invoke(t206662, NM(1799), SITE(132377), t206663, uint32_t(4)); }); });
(void)({ const Value t206664 = P14_87615; ({ const Value t206665[] = {({ const Value t206666[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_3832, undefined, t206666, uint32_t(3)); }), Value(0.5), TX(8806), Value(0.9)}; invoke(t206664, NM(1799), SITE(132378), t206665, uint32_t(4)); }); });
(void)({ const Value t206667 = P14_87615; ({ const Value t206668[] = {({ const Value t206669[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_3832, undefined, t206669, uint32_t(3)); }), TX(8806), Value(0.35)}; invoke(t206667, NM(96), SITE(132379), t206668, uint32_t(3)); }); });
(void)({ const Value t206670 = P14_87615; ({ const Value t206671[] = {({ const Value t206672[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_3832, undefined, t206672, uint32_t(3)); }), Value(0.5), TX(8806), Value(0.8)}; invoke(t206670, NM(1799), SITE(132380), t206671, uint32_t(4)); }); });
(void)({ const Value t206673 = P14_87615; ({ const Value t206674[] = {({ const Value t206675[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_3832, undefined, t206675, uint32_t(3)); }), TX(8806), Value(0.3)}; invoke(t206673, NM(96), SITE(132381), t206674, uint32_t(3)); }); });
(void)({ const Value t206676 = P14_87615; ({ const Value t206677[] = {L3_87617, Value(0.5), TX(2498), Value(0.8)}; invoke(t206676, NM(1799), SITE(132382), t206677, uint32_t(4)); }); });
(void)({ const Value t206678 = P14_87615; ({ const Value t206679[] = {TX(11011), Value(0.5), TX(2498), Value(0.75)}; invoke(t206678, NM(1799), SITE(132383), t206679, uint32_t(4)); }); });
Value N8_87619 = TX(11012);
(void)({ const Value t206680 = P14_87615; ({ const Value t206681[] = {N8_87619, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.8), TX(1416), Value(0.75)}), listed({Value(1.0), TX(1766), Value(0.85)})})}; invoke(t206680, NM(236), SITE(132384), t206681, uint32_t(4)); }); });
(void)({ const Value t206682 = P14_87615; ({ const Value t206683[] = {N8_87619, Value(0.4), TX(2498), Value(0.5)}; invoke(t206682, NM(183), SITE(132385), t206683, uint32_t(4)); }); });
(void)({ const Value t206684 = P14_87615; ({ const Value t206685[] = {({ const Value t206686[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box7_3833, undefined, t206686, uint32_t(5)); }), TX(1424)}; invoke(t206684, NM(181), SITE(132386), t206685, uint32_t(2)); }); });
(void)({ const Value t206687 = P14_87615; ({ const Value t206688[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t206687, NM(570), SITE(132387), t206688, uint32_t(4)); }); });
(void)({ const Value t206689 = P14_87615; ({ const Value t206690[] = {TX(11013), TX(1424)}; invoke(t206689, NM(181), SITE(132388), t206690, uint32_t(2)); }); });
(void)({ const Value t206691 = P14_87615; ({ const Value t206692[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t206691, NM(740), SITE(132389), t206692, uint32_t(5)); }); });
(void)({ const Value t206693 = P14_87615; ({ const Value t206694[] = {TX(11014), Value(0.5), TX(2498), Value(0.6)}; invoke(t206693, NM(1799), SITE(132390), t206694, uint32_t(4)); }); });
Value G16_87620 = TX(11015);
(void)({ const Value t206695 = P14_87615; ({ const Value t206696[] = {G16_87620}; invoke(t206695, NM(181), SITE(132391), t206696, uint32_t(1)); }); });
(void)({ const Value t206697 = P14_87615; ({ const Value t206698[] = {G16_87620, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.6), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t206697, NM(236), SITE(132392), t206698, uint32_t(4)); }); });
(void)({ const Value t206699 = P14_87615; ({ const Value t206700[] = {TX(11016), Value(0.5), TX(2498), Value(0.8)}; invoke(t206699, NM(183), SITE(132393), t206700, uint32_t(4)); }); });
(void)({ const Value t206701 = P14_87615; ({ const Value t206702[] = {TX(1421), TX(11017)}; invoke(t206701, NM(257), SITE(132394), t206702, uint32_t(2)); }); });
if (!truthy(get(get(P14_87615, NM(112), SITE(132395)), NM(976), SITE(132396)))) {
{
Value U2_87621 = TX(11018);
(void)({ const Value t206703 = P14_87615; ({ const Value t206704[] = {U2_87621}; invoke(t206703, NM(96), SITE(132397), t206704, uint32_t(1)); }); });
(void)({ const Value t206705 = P14_87615; ({ const Value t206706[] = {TX(11018), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.45), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t206705, NM(1798), SITE(132398), t206706, uint32_t(4)); }); });
(void)({ const Value t206707 = P14_87615; ({ const Value t206708[] = {TX(11019), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.45), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t206707, NM(1798), SITE(132399), t206708, uint32_t(4)); }); });
(void)({ const Value t206709 = P14_87615; ({ const Value t206710[] = {U2_87621, Value(0.4), TX(2498), Value(0.6)}; invoke(t206709, NM(1799), SITE(132400), t206710, uint32_t(4)); }); });
Value W8_87622 = TX(11020);
(void)({ const Value t206711 = P14_87615; ({ const Value t206712[] = {W8_87622}; invoke(t206711, NM(181), SITE(132401), t206712, uint32_t(1)); }); });
(void)({ const Value t206713 = P14_87615; ({ const Value t206714[] = {W8_87622, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t206713, NM(236), SITE(132402), t206714, uint32_t(4)); }); });
(void)({ const Value t206715 = P14_87615; ({ const Value t206716[] = {W8_87622, Value(0.4), TX(2498), Value(0.6)}; invoke(t206715, NM(183), SITE(132403), t206716, uint32_t(4)); }); });
}
}
return undefined;
}
// sec3 125055
Value w14958(const Call& c) { (void)c;     Value p_87919 = c[0]; 
return ({ const Value t208883 = p_87919; ({ const Value t208884[] = {Value(function(w14959, "", 1, {}, 2))}; invoke(t208883, NM(16), SITE(133277), t208884, uint32_t(1)); }); });
}
// dash 125546
Value w14989(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88068 = c[0]; 
(void)({ const Value t209770[] = {P14_88068, TX(11687), Value((-28.0)), Value((-15.8))}; call(G.lid3_3876, undefined, t209770, uint32_t(4)); });
(void)({ const Value t209771 = P14_88068; ({ const Value t209772[] = {TX(11688), Value(0.5), TX(1424), Value(0.8)}; invoke(t209771, NM(183), SITE(133622), t209772, uint32_t(4)); }); });
(void)({ const Value t209773 = P14_88068; ({ const Value t209774[] = {TX(11689), Value(0.5), TX(1424), Value(0.7)}; invoke(t209773, NM(183), SITE(133623), t209774, uint32_t(4)); }); });
Value c2_88069 = TX(11690);
(void)({ const Value t209775 = P14_88068; ({ const Value t209776[] = {c2_88069, TX(1424)}; invoke(t209775, NM(181), SITE(133624), t209776, uint32_t(2)); }); });
(void)({ const Value t209777 = P14_88068; ({ const Value t209778[] = {c2_88069, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t209777, NM(236), SITE(133625), t209778, uint32_t(4)); }); });
(void)({ const Value t209779 = P14_88068; ({ const Value t209780[] = {c2_88069, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t209779, NM(183), SITE(133626), t209780, uint32_t(4)); }); });
(void)({ const Value t209781 = P14_88068; ({ const Value t209782[] = {TX(11691), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t209781, NM(181), SITE(133627), t209782, uint32_t(2)); }); });
(void)({ const Value t209783 = P14_88068; ({ const Value t209784[] = {TX(11692), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t209783, NM(181), SITE(133628), t209784, uint32_t(2)); }); });
(void)({ const Value t209785 = P14_88068; ({ const Value t209786[] = {TX(11693), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t209785, NM(183), SITE(133629), t209786, uint32_t(4)); }); });
(void)({ const Value t209787 = P14_88068; ({ const Value t209788[] = {({ const Value t209789[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_3864, undefined, t209789, uint32_t(5)); }), TX(1424)}; invoke(t209787, NM(181), SITE(133630), t209788, uint32_t(2)); }); });
(void)({ const Value t209790 = P14_88068; ({ const Value t209791[] = {({ const Value t209792[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_3864, undefined, t209792, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t209790, NM(236), SITE(133631), t209791, uint32_t(4)); }); });
(void)({ const Value t209793 = P14_88068; ({ const Value t209794[] = {({ const Value t209795[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_3865, undefined, t209795, uint32_t(3)); }), TX(2542)}; invoke(t209793, NM(181), SITE(133632), t209794, uint32_t(2)); }); });
(void)({ const Value t209796 = P14_88068; ({ const Value t209797[] = {({ const Value t209798[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_3865, undefined, t209798, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209796, NM(181), SITE(133633), t209797, uint32_t(2)); }); });
for (Walk t209799(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t209799.next();) { Value x_88070 = t209799.now();
(void)({ const Value t209800 = P14_88068; ({ const Value t209801[] = {({ const Value t209802[] = {Value((num(x_88070) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_3864, undefined, t209802, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t209800, NM(181), SITE(133634), t209801, uint32_t(2)); }); });
}
(void)({ const Value t209803[] = {P14_88068, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_3873, undefined, t209803, uint32_t(6)); });
(void)({ const Value t209804[] = {P14_88068, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent5_3873, undefined, t209804, uint32_t(6)); });
(void)({ const Value t209805[] = {P14_88068, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_3873, undefined, t209805, uint32_t(6)); });
(void)({ const Value t209806 = P14_88068; ({ const Value t209807[] = {({ const Value t209808[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_3864, undefined, t209808, uint32_t(5)); }), TX(1424)}; invoke(t209806, NM(181), SITE(133635), t209807, uint32_t(2)); }); });
{ double i_88071 = 0.0;
for (; (i_88071 < 6.0); (i_88071 = (i_88071 + 1.0))) {
(void)({ const Value t209810 = P14_88068; ({ const Value t209811[] = {({ const Value t209812[] = {Value(((-56.0) + (i_88071 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_3864, undefined, t209812, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209810, NM(181), SITE(133636), t209811, uint32_t(2)); }); });
} }
(void)({ const Value t209813 = P14_88068; ({ const Value t209814[] = {({ const Value t209815[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_3864, undefined, t209815, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t209813, NM(181), SITE(133637), t209814, uint32_t(2)); }); });
(void)({ const Value t209816 = P14_88068; ({ const Value t209817[] = {({ const Value t209818[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_3865, undefined, t209818, uint32_t(3)); }), TX(2542)}; invoke(t209816, NM(181), SITE(133638), t209817, uint32_t(2)); }); });
(void)({ const Value t209819 = P14_88068; ({ const Value t209820[] = {({ const Value t209821[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_3864, undefined, t209821, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t209819, NM(181), SITE(133639), t209820, uint32_t(2)); }); });
(void)({ const Value t209822[] = {P14_88068, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent5_3873, undefined, t209822, uint32_t(6)); });
(void)({ const Value t209823 = P14_88068; ({ const Value t209824[] = {TX(11694), Value(0.5), TX(1424), Value(0.7)}; invoke(t209823, NM(183), SITE(133640), t209824, uint32_t(4)); }); });
(void)({ const Value t209825[] = {P14_88068, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror8_3877, undefined, t209825, uint32_t(5)); });
return undefined;
}
// c2 126878
Value f15044(Value u_88400, Value v_88401, Value x02_88391, Box* x_88398, Value y12_88394, Value y02_88393, Value x12_88392, Value P14_88390, Value col_88396, Value a2_88397) { 
double k0_88402 = Jmax(0.0, ({ double t211991 = (num(x02_88391) - num(x_88398->v)); (t211991 / (num(y12_88394) - num(y02_88393))); })); double k1_88403 = Jmin(1.0, ({ double t211992 = (num(x12_88392) - num(x_88398->v)); (t211992 / (num(y12_88394) - num(y02_88393))); }));
if ((k1_88403 > k0_88402)) {
(void)({ const Value t211993 = P14_88390; ({ const Value t211994[] = {glue({TX(1643), ({ Value t211995 = x_88398->v; add(t211995, Value(((num(y12_88394) - num(y02_88393)) * k0_88402))); }), TX(1), add(u_88400, Value(((num(v_88401) - num(u_88400)) * k0_88402))), TX(2495), ({ Value t211996 = x_88398->v; add(t211996, Value(((num(y12_88394) - num(y02_88393)) * k1_88403))); }), TX(1), add(u_88400, Value(((num(v_88401) - num(u_88400)) * k1_88403)))}), Value(0.4), col_88396, a2_88397}; invoke(t211993, NM(1799), SITE(134483), t211994, uint32_t(4)); }); });
}
return undefined;
}
// p 127101
Value f15056(Value r_88474, double t_88475, double c2_88470, double s2_88471) { 
return glue({({ const Value t212381 = Value(((num(r_88474) * c2_88470) - (t_88475 * s2_88471))); ({ const Value t212382[] = {Value(2.0)}; invoke(t212381, NM(174), SITE(134633), t212382, uint32_t(1)); }); }), TX(1), ({ const Value t212383 = Value(((num(r_88474) * s2_88471) + (t_88475 * c2_88470))); ({ const Value t212384[] = {Value(2.0)}; invoke(t212383, NM(174), SITE(134634), t212384, uint32_t(1)); }); })});
}
// stopsItself 131851
Value w15371(const Call& c) { (void)c;     Value v_90153 = c[0]; Value left_90154 = c[1]; Value since2_90155 = c[2]; Value foot8_90156 = c[3]; Value way3_90157 = c[4]; 
return Value(((less(v_90153, Value(0.1), 3) && (less(left_90154, Value((({ double t220428 = (num(({ const Value t220427[] = {v_90153}; call(way3_90157, undefined, t220427, uint32_t(1)); })) * 1.08); (t220428 + (0.3 * num(v_90153))); }) + 4.0)), 0) || (less(since2_90155, Value(1.0), 1) && less(foot8_90156, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// function 132011
Value w15395(const Call& c) { (void)c;   const Value y_90257 = c.fn->held_()[0]; const Value PY_90261 = c.fn->held_()[1]; const double r_90258 = num(c.fn->held_()[2]);  Value h4_90264 = c[0]; Value z__90265 = c[1]; 
return add(y_90257, Value(((num(({ const Value t220710[] = {h4_90264, z__90265}; call(PY_90261, undefined, t220710, uint32_t(2)); })) - num(y_90257)) * r_90258)));
}
// function 132083
Value w15407(const Call& c) { (void)c;   const double len2_90337 = num(c.fn->held_()[0]);  Value v_90359 = c[0]; 
return Value((num(v_90359) / len2_90337));
}
// stamp 132158
Value w15416(const Call& c) { (void)c;   Box* L3_90388 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_90392 = c[0]; 
(void)(L3_90388->v = get(K_90392, NM(171), SITE(138295)));
return K_90392;
}
// outline 132529
Value w15451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90649 = c[0]; Value l_90650 = c[1]; 
Value S37_90651 = ({ const Value t221475 = self; Value t221474 = get(t221475, NM(77), SITE(138713)); if (!truthy(t221474)) { t221474 = ({ const Value t221476[] = {Value((54.0 * G.MOST13_4031))}; construct(global(NM(510), SITE(138715)), t221476, uint32_t(1)); }); set(t221475, NM(77), t221474, SITE(138714)); } t221474; });
double j_90652 = 0.0;
for (Walk t221477(l_90650); t221477.next();) { Value p_90653 = t221477.now();
{
if (((less(get(p_90653, NM(337), SITE(138716)), Value(160.0), 1) || less(get(p_90653, NM(337), SITE(138717)), Value(1.4), 0)) || ({ Value t221478 = get(p_90653, NM(181), SITE(138718)); equal(t221478, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_90654 = ({ Value t221479 = add(get(p_90653, NM(181), SITE(138719)), Value(0.02)); (num(t221479) / G.COLS4_4030); }); double u1_90655 = ({ Value t221480 = add(get(p_90653, NM(181), SITE(138720)), Value(0.98)); (num(t221480) / G.COLS4_4030); });
for (Walk t221481(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t221481.next();) { const Value t221482 = listOf(t221481.now()); Value u_90656 = element(t221482, 0.0); Value v_90657 = element(t221482, 1.0);
{
(void)({ double t221485 = ({ const double t221483 = j_90652; j_90652 = (t221483 + 1.0); t221483; }); ({ const Value t221484 = get(p_90653, NM(7), SITE(138721)); put(S37_90651, Value(t221485), t221484); t221484; }); });
(void)({ double t221488 = ({ const double t221486 = j_90652; j_90652 = (t221486 + 1.0); t221486; }); ({ const Value t221487 = get(p_90653, NM(8), SITE(138722)); put(S37_90651, Value(t221488), t221487); t221487; }); });
(void)({ double t221491 = ({ const double t221489 = j_90652; j_90652 = (t221489 + 1.0); t221489; }); ({ const Value t221490 = get(p_90653, NM(4), SITE(138723)); put(S37_90651, Value(t221491), t221490); t221490; }); });
(void)({ double t221495 = ({ const double t221493 = j_90652; j_90652 = (t221493 + 1.0); t221493; }); ({ const double t221494 = (({ double t221492 = (truthy(u_90656) ? 1.0 : 0.0); (t221492 == (less(get(p_90653, NM(983), SITE(138724)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_90655 : u0_90654); put(S37_90651, Value(t221495), Value(t221494)); t221494; }); });
(void)({ double t221500 = ({ const double t221498 = j_90652; j_90652 = (t221498 + 1.0); t221498; }); ({ const double t221499 = ({ Value t221497 = ({ Value t221496 = get(p_90653, NM(115), SITE(138725)); add(t221496, Value((truthy(v_90657) ? 0.96 : 0.0))); }); (num(t221497) / G.KINDS_312); }); put(S37_90651, Value(t221500), Value(t221499)); t221499; }); });
(void)({ double t221504 = ({ const double t221502 = j_90652; j_90652 = (t221502 + 1.0); t221502; }); ({ const double t221503 = ({ double t221501 = (num(u_90656) - 0.5); (t221501 * G.WIDE12_4029); }); put(S37_90651, Value(t221504), Value(t221503)); t221503; }); });
(void)({ double t221508 = ({ const double t221506 = j_90652; j_90652 = (t221506 + 1.0); t221506; }); ({ const double t221507 = (truthy(v_90657) ? 0.0 : ({ double t221505 = G.HIGH2_4028; (t221505 * (1.0 - (5.0 / G.H5_4027))); })); put(S37_90651, Value(t221508), Value(t221507)); t221507; }); });
(void)({ const double t221510 = 0.0; put(S37_90651, Value(({ const double t221509 = j_90652; j_90652 = (t221509 + 1.0); t221509; })), Value(t221510)); t221510; });
(void)({ const double t221512 = 0.0; put(S37_90651, Value(({ const double t221511 = j_90652; j_90652 = (t221511 + 1.0); t221511; })), Value(t221512)); t221512; });
}
}
}
}
(void)({ const double t221513 = j_90652; set(self, NM(3276), Value(t221513), SITE(138726)); t221513; });
(void)({ const Value t221515 = ({ Arr* t221514 = array(1); spread(t221514, get(A3_90649, NM(802), SITE(138727))); Value{t221514}; }); set(self, NM(3277), t221515, SITE(138728)); t221515; });
return undefined;
}
// function 133290
Value w15503(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_91024 = c.fn->held_()[0]; const Value o_91019 = c.fn->held_()[1]; const Value t_91010 = c.fn->held_()[2]; const Value s2_91007 = c.fn->held_()[3]; const Value v_91013 = c.fn->held_()[4];  Value p_91025 = c[0]; Value n3_91026 = c[1]; 
Value q2_91027 = ({ const Value t222631 = element(st4_91024, n3_91026); truthy(t222631) ? t222631 : element(st4_91024, 0.0); }); Value X_91028 = ({ Value t222633 = get(q2_91027, NM(83), SITE(139822)); add(t222633, Value((truthy(get(o_91019, NM(1391), SITE(139825))) ? 0.0 : ({ Value t222632 = get(o_91019, NM(114), SITE(139823)); (num(t222632) * num(get(p_91025, NM(550), SITE(139824)))); })))); }); Value at14_91029 = ({ const Value t222634 = t_91010; ({ const Value t222635[] = {X_91028, Value(object())}; invoke(t222634, NM(53), SITE(139826), t222635, uint32_t(2)); }); });
(void)({ const Value t222636 = get(self, NM(183), SITE(139827)); ({ const Value t222637[] = {made(SHAPE(2147), {o_91019, p_91025, n3_91026, Value((num(X_91028) - num(s2_91007))), ({ Value t222639 = get(at14_91029, NM(7), SITE(139828)); add(t222639, Value(({ double t222638 = std::cos(num(get(at14_91029, NM(95), SITE(139829)))); (t222638 * num(get(v_91013, NM(394), SITE(139830)))); }))); }), ({ Value t222641 = get(q2_91027, NM(182), SITE(139831)); add(t222641, Value(({ double t222640 = (num(X_91028) - num(get(q2_91027, NM(83), SITE(139832)))); (t222640 * std::tan(num(get(q2_91027, NM(95), SITE(139833))))); }))); }), ({ Value t222643 = get(at14_91029, NM(108), SITE(139834)); add(t222643, Value(({ double t222642 = std::sin(num(get(at14_91029, NM(95), SITE(139835)))); (t222642 * num(get(v_91013, NM(394), SITE(139836)))); }))); }), ({ Value t222644 = get(at14_91029, NM(95), SITE(139837)); add(t222644, Value((less(get(o_91019, NM(114), SITE(139838)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t222645 = get(q2_91027, NM(95), SITE(139839)); (num(t222645) * num(get(o_91019, NM(114), SITE(139840)))); })), Value(0.0)})}; invoke(t222636, NM(2), SITE(139841), t222637, uint32_t(1)); }); });
return undefined;
}
// far5 135854
Value w15748(const Call& c) { (void)c;     Value v_92322 = c[0]; Value t226454 = c[1]; if (t226454.undef()) t226454 = Value(0.0); Value x_92323 = t226454; 
return made(SHAPE(2172), {listed({add(Value(71.0), x_92323), v_92322}), listed({add(Value(98.0), x_92323), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_92323), Value((num(v_92322) - 0.8))}), Value((num(v_92322) - 1.6)), Value(128.0)});
}
// door 136206
Value w15766(const Call& c) { (void)c;     Value D9_92373 = c[0]; 
(void)({ const Value t226845 = D9_92373; ({ const Value t226846[] = {TX(13645), Value(0.4), TX(1424), Value(0.5)}; invoke(t226845, NM(183), SITE(142794), t226846, uint32_t(4)); }); });
Value I2_92374 = TX(13649);
(void)({ const Value t226847 = D9_92373; ({ const Value t226848[] = {I2_92374, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t226847, NM(181), SITE(142795), t226848, uint32_t(2)); }); });
(void)({ const Value t226849 = D9_92373; ({ const Value t226850[] = {I2_92374, listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t226849, NM(236), SITE(142796), t226850, uint32_t(2)); }); });
(void)({ const Value t226851 = D9_92373; ({ const Value t226852[] = {I2_92374, Value(0.4), TX(1424), Value(0.6)}; invoke(t226851, NM(47), SITE(142797), t226852, uint32_t(4)); }); });
(void)({ const Value t226853 = D9_92373; ({ const Value t226854[] = {({ const Value t226855 = D9_92373; ({ const Value t226856[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t226855, NM(82), SITE(142798), t226856, uint32_t(5)); }); }), TX(1424)}; invoke(t226853, NM(181), SITE(142799), t226854, uint32_t(2)); }); });
(void)({ const Value t226857 = D9_92373; ({ const Value t226858[] = {({ const Value t226859 = D9_92373; ({ const Value t226860[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t226859, NM(82), SITE(142800), t226860, uint32_t(5)); }); }), TX(2525), Value(1.0), Value(1.4)}; invoke(t226857, NM(181), SITE(142801), t226858, uint32_t(4)); }); });
(void)({ const Value t226861 = D9_92373; ({ const Value t226862[] = {TX(13650), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t226861, NM(181), SITE(142802), t226862, uint32_t(4)); }); });
(void)({ const Value t226863 = D9_92373; ({ const Value t226864[] = {TX(13651), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t226863, NM(183), SITE(142803), t226864, uint32_t(5)); }); });
for (Walk t226865(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t226865.next();) { const Value t226866 = listOf(t226865.now()); Value x_92375 = element(t226866, 0.0); Value y_92376 = element(t226866, 1.0);
(void)({ const Value t226867 = D9_92373; ({ const Value t226868[] = {({ const Value t226869 = D9_92373; ({ const Value t226870[] = {x_92375, y_92376, add(x_92375, Value(3.6)), add(y_92376, Value(2.0)), Value(0.4)}; invoke(t226869, NM(82), SITE(142804), t226870, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(6.3)}; invoke(t226867, NM(181), SITE(142805), t226868, uint32_t(4)); }); });
}
(void)({ const Value t226871 = D9_92373; ({ const Value t226872[] = {TX(13652), TX(1424), Value(0.8), Value(6.3)}; invoke(t226871, NM(181), SITE(142806), t226872, uint32_t(4)); }); });
(void)({ const Value t226873 = D9_92373; ({ const Value t226874[] = {TX(13653), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t226873, NM(181), SITE(142807), t226874, uint32_t(4)); }); });
(void)({ const Value t226875 = D9_92373; ({ const Value t226876[] = {TX(13653), Value(0.4), TX(1424), Value(0.6), Value(3.0)}; invoke(t226875, NM(47), SITE(142808), t226876, uint32_t(5)); }); });
(void)({ const Value t226877 = D9_92373; ({ const Value t226878[] = {({ const Value t226879 = D9_92373; ({ const Value t226880[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t226879, NM(15), SITE(142809), t226880, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t226877, NM(181), SITE(142810), t226878, uint32_t(4)); }); });
return undefined;
}
// layers 136714
Value w15815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W8_92519 = c[0]; Value H6_92520 = c[1]; Value k_92521 = c[2]; Value hy2_92522 = c[3]; Value i_92523 = c[4]; Value paint4_92524 = c[5]; Value L3_92525 = c[6]; Value own8_92526 = c[7]; Value t227393 = c[8]; if (t227393.undef()) t227393 = Value((num(W8_92519) / 2.0)); Value cx_92527 = t227393; Value t227394 = c[9]; if (t227394.undef()) t227394 = get(self, NM(533), SITE(143099)); Value back5_92528 = t227394; Value t227395 = c[10]; if (t227395.undef()) t227395 = get(self, NM(206), SITE(143100)); Value rim4_92529 = t227395; Value t227396 = c[11]; if (t227396.undef()) t227396 = get(self, NM(3387), SITE(143101)); Value behind6_92530 = t227396; 
Value E2_92531 = element(G.ENDS_3968, i_92523); Value C5_92532 = get(E2_92531, NM(1448), SITE(143102)); Value drawn2_92533 = (truthy(get(C5_92532, NM(3388), SITE(143103))) ? ({ Obj* t227397 = object(2); copyInto(t227397, C5_92532); t227397->put(NM(84), TX(9)); Value{t227397}; }) : C5_92532); Value f3_92534 = ({ const Value t227398 = self; ({ const Value t227399[] = {L3_92525}; invoke(t227398, NM(284), SITE(143104), t227399, uint32_t(1)); }); }); Value out10_92535 = Value(function(w15816, "out10", 1, {L3_92525}, 2)); const Value t227403 = listOf((truthy(lengthOf(G.COLOUR_3970, SITE(143110))) ? listed({({ const Value t227400[] = {get(paint4_92524, NM(128), SITE(143105))}; call(G.hex10_4152, undefined, t227400, uint32_t(1)); }), (truthy(get(paint4_92524, NM(13), SITE(143109))) ? ({ const Value t227401[] = {get(paint4_92524, NM(13), SITE(143106))}; call(G.hex10_4152, undefined, t227401, uint32_t(1)); }) : (truthy(get(paint4_92524, NM(497), SITE(143108))) ? ({ const Value t227402[] = {get(paint4_92524, NM(497), SITE(143107))}; call(G.hex10_4152, undefined, t227402, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_92536 = element(t227403, 0.0); Value trim_92537 = element(t227403, 1.0); Value o_92538 = made(SHAPE(2174), {body3_92536, trim_92537, behind6_92530, Value(array())});
if (equal(back5_92528, get(self, NM(533), SITE(143111)))) {
(void)({ const Value t227404 = get(o_92538, NM(2284), SITE(143112)); set(self, NM(2284), t227404, SITE(143113)); t227404; });
}
(void)({ const Value t227405 = W8_92519; set(back5_92528, NM(27), t227405, SITE(143114)); t227405; });
(void)({ const Value t227406 = H6_92520; set(back5_92528, NM(40), t227406, SITE(143115)); t227406; });
Value c2_92539 = ({ const Value t227407[] = {back5_92528}; call(G.blank2_4151, undefined, t227407, uint32_t(1)); });
(void)({ const Value t227408 = c2_92539; ({ const Value t227409[] = {(truthy(get(C5_92532, NM(3388), SITE(143116))) ? Value((-num(k_92521))) : k_92521), Value(0.0), Value(0.0), Value((-num(k_92521))), cx_92527, hy2_92522}; invoke(t227408, NM(1037), SITE(143117), t227409, uint32_t(6)); }); });
Value tall2_92540 = ({ const Value t227410[] = {made(SHAPE(534), {W8_92519, H6_92520})}; call(G.upright2_4153, undefined, t227410, uint32_t(1)); }); Value P14_92541 = ({ const Value t227411[] = {c2_92539, o_92538, f3_92534}; construct(G.Tinted_4161, t227411, uint32_t(3)); }); Value O2_92542 = ({ const Value t227412[] = {c2_92539, o_92538, out10_92535}; construct(G.Tinted_4161, t227412, uint32_t(3)); }); Value S37_92543 = (truthy(get(E2_92531, NM(634), SITE(143118))) ? null : f4683(i_92523, drawn2_92533, P14_92541, O2_92542));
if (truthy(get(self, NM(1115), SITE(143119)))) {
{
(void)({ const Value t227413 = c2_92539; invoke(t227413, NM(31), SITE(143120), nullptr, uint32_t(0)); });
(void)({ const Value t227414 = c2_92539; ({ const Value t227415[] = {Value(0.0), Value((-num(get(self, NM(1115), SITE(143121)))))}; invoke(t227414, NM(180), SITE(143122), t227415, uint32_t(2)); }); });
}
}
(void)({ const Value t227416 = c2_92539; invoke(t227416, NM(31), SITE(143123), nullptr, uint32_t(0)); });
(void)({ Value t227418; t227418 = ({ const Value t227419 = S37_92543; if (t227419.none()) goto L227417; ({ const Value t227420[] = {c2_92539, TX(1109)}; invoke(t227419, NM(290), SITE(143124), t227420, uint32_t(2)); }); }); L227417: t227418; });
if (truthy(get(C5_92532, NM(2210), SITE(143125)))) {
{
(void)({ const bool t227421 = !truthy(get(E2_92531, NM(634), SITE(143126))); set(O2_92542, NM(1164), Value(t227421), SITE(143127)); t227421; });
(void)({ const Value t227422 = C5_92532; ({ const Value t227423[] = {O2_92542}; invoke(t227422, NM(2210), SITE(143128), t227423, uint32_t(1)); }); });
(void)({ const bool t227424 = false; set(O2_92542, NM(1164), Value(t227424), SITE(143129)); t227424; });
}
}
(void)f4624(O2_92542, get(own8_92526, NM(927), SITE(143130)));
(void)({ const Value t227425 = c2_92539; invoke(t227425, NM(38), SITE(143131), nullptr, uint32_t(0)); });
if (!truthy(get(E2_92531, NM(634), SITE(143132)))) {
(void)({ const Value t227426 = P14_92541; ({ const Value t227427[] = {TX(13705), TX(1424)}; invoke(t227426, NM(181), SITE(143133), t227427, uint32_t(2)); }); });
}
(void)({ const Value t227428 = c2_92539; invoke(t227428, NM(31), SITE(143134), nullptr, uint32_t(0)); });
(void)({ Value t227430; t227430 = ({ const Value t227431 = S37_92543; if (t227431.none()) goto L227429; ({ const Value t227432[] = {c2_92539, TX(13706)}; invoke(t227431, NM(290), SITE(143135), t227432, uint32_t(2)); }); }); L227429: t227430; });
{
Value up6_92547 = (truthy(({ const Value t227436 = ({ const Value t227434 = G.OWN7_4156; ({ const Value t227435[] = {i_92523}; invoke(t227434, NM(57), SITE(143136), t227435, uint32_t(1)); }); }); truthy(t227436) ? t227436 : get(E2_92531, NM(634), SITE(143137)); })) ? (truthy(tall2_92540) ? ({ const Value t227433 = element(G.TOP8_4157, i_92523); !t227433.none() ? t227433 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t227437 = c2_92539; invoke(t227437, NM(159), SITE(143138), nullptr, uint32_t(0)); });
(void)({ const Value t227438 = c2_92539; ({ const Value t227439[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_92547)}; invoke(t227438, NM(214), SITE(143139), t227439, uint32_t(4)); }); });
(void)({ const Value t227440 = c2_92539; invoke(t227440, NM(290), SITE(143140), nullptr, uint32_t(0)); });
}
(void)({ const Value t227441 = C5_92532; ({ const Value t227442[] = {P14_92541}; invoke(t227441, NM(953), SITE(143141), t227442, uint32_t(1)); }); });
(void)({ const Value t227443 = c2_92539; invoke(t227443, NM(38), SITE(143142), nullptr, uint32_t(0)); });
if (truthy(get(E2_92531, NM(634), SITE(143143)))) {
(void)({ const Value t227444[] = {P14_92541, i_92523}; call(G.seatOf_4163, undefined, t227444, uint32_t(2)); });
} else {
(void)({ const Value t227445[] = {P14_92541, i_92523, C5_92532}; call(G.foot5_4162, undefined, t227445, uint32_t(3)); });
}
(void)({ Value t227447; t227447 = ({ const Value t227448 = S37_92543; if (t227448.none()) goto L227446; ({ const Value t227449[] = {tall2_92540}; invoke(t227448, NM(307), SITE(143144), t227449, uint32_t(1)); }); }); L227446: t227447; });
if (truthy(get(self, NM(1115), SITE(143145)))) {
(void)({ const Value t227450 = c2_92539; invoke(t227450, NM(38), SITE(143146), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_92540) && !truthy(get(E2_92531, NM(634), SITE(143147)))) && !truthy(({ Value t227452; t227452 = ({ const Value t227453 = element(G.ART_1313, i_92523); if (t227453.none()) goto L227451; get(t227453, NM(371), SITE(143148)); }); L227451: t227452; }))) && !truthy(get(C5_92532, NM(371), SITE(143149))))) {
(void)({ double t227454 = (num(hy2_92522) / num(k_92521)); f4690(P14_92541, i_92523, t227454, get(drawn2_92533, NM(84), SITE(143150))); });
}
(void)({ const Value t227455 = c2_92539; ({ const Value t227456[] = {k_92521, Value(0.0), Value(0.0), k_92521, cx_92527, hy2_92522}; invoke(t227455, NM(1037), SITE(143151), t227456, uint32_t(6)); }); });
(void)({ const Value t227457 = get(self, NM(2125), SITE(143152)); ({ const Value t227458[] = {c2_92539, get(own8_92526, NM(314), SITE(143153)), ({ const Value t227459[] = {i_92523, C5_92532}; call(G.chief_192, undefined, t227459, uint32_t(2)); })}; invoke(t227457, NM(259), SITE(143154), t227458, uint32_t(3)); }); });
(void)({ const Value t227460 = get(self, NM(2125), SITE(143155)); ({ const Value t227461[] = {c2_92539, ({ Obj* t227462 = object(3); t227462->put(NM(284), f3_92534); t227462->put(NM(135), k_92521); copyInto(t227462, own8_92526); Value{t227462}; })}; invoke(t227460, NM(267), SITE(143156), t227461, uint32_t(2)); }); });
(void)({ const Value t227463 = c2_92539; invoke(t227463, NM(38), SITE(143157), nullptr, uint32_t(0)); });
double R3_92544 = ({ const double t227464 = std::ceil((num((truthy(get(E2_92531, NM(634), SITE(143160))) ? Value(92.0) : add(get(get(C5_92532, NM(539), SITE(143158)), NM(126), SITE(143159)), Value(3.0)))) * num(k_92521))); set(self, NM(90), Value(t227464), SITE(143161)); t227464; });
(void)({ const double t227466 = ({ const double t227465 = (R3_92544 * 2.0); set(rim4_92529, NM(40), Value(t227465), SITE(143162)); t227465; }); set(rim4_92529, NM(27), Value(t227466), SITE(143163)); t227466; });
Value r_92545 = ({ const Value t227467[] = {rim4_92529}; call(G.blank2_4151, undefined, t227467, uint32_t(1)); });
(void)({ const Value t227468 = r_92545; ({ const Value t227469[] = {k_92521, Value(0.0), Value(0.0), Value((-num(k_92521))), Value(R3_92544), Value(R3_92544)}; invoke(t227468, NM(1037), SITE(143164), t227469, uint32_t(6)); }); });
(void)({ const bool t227470 = true; set(o_92538, NM(837), Value(t227470), SITE(143165)); t227470; });
(void)({ const Value t227471 = get(C5_92532, NM(539), SITE(143166)); ({ const Value t227472[] = {({ const Value t227473[] = {r_92545, o_92538, f3_92534}; construct(G.Tinted_4161, t227473, uint32_t(3)); })}; invoke(t227471, NM(307), SITE(143167), t227472, uint32_t(1)); }); });
(void)({ const Value t227474 = r_92545; invoke(t227474, NM(38), SITE(143168), nullptr, uint32_t(0)); });
return undefined;
}
// smooth2 137585
Value w15889(const Call& c) { (void)c;     Value T4_92907 = c[0]; Value i_92908 = c[1]; Value f3_92909 = c[2]; 
double n3_92910 = (num(lengthOf(T4_92907, SITE(143972))) - 1.0); Value b_92911 = element(T4_92907, i_92908); Value c2_92912 = element(T4_92907, Jmin(n3_92910, num(add(i_92908, Value(1.0))))); Value a2_92913 = (truthy(i_92908) ? element(T4_92907, (num(i_92908) - 1.0)) : b_92911); Value d_92914 = element(T4_92907, Jmin(n3_92910, num(add(i_92908, Value(2.0)))));
return add(b_92911, Value(({ double t228337 = (0.5 * num(f3_92909)); (t228337 * ({ double t228336 = (num(c2_92912) - num(a2_92913)); (t228336 + (num(f3_92909) * ({ double t228335 = (({ double t228334 = ({ double t228333 = (2.0 * num(a2_92913)); (t228333 - (5.0 * num(b_92911))); }); (t228334 + (4.0 * num(c2_92912))); }) - num(d_92914)); (t228335 + (num(f3_92909) * (num(add(Value((3.0 * (num(b_92911) - num(c2_92912)))), d_92914)) - num(a2_92913)))); }))); })); })));
}
// lean 138626
Value w15965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93212 = c[0]; Value y_93213 = c[1]; 
(void)({ const Value t229277 = self; ({ const Value t229278[] = {x_93212, y_93213}; invoke(t229277, NM(927), SITE(144666), t229278, uint32_t(2)); }); });
return listed({get(self, NM(1813), SITE(144667)), get(self, NM(3399), SITE(144668))});
}
// function 139703
Value w16025(const Call& c) { (void)c;   const Value lh_93755 = c.fn->held_()[0];  Value p_93764 = c[0]; 
return Value(less(element(p_93764, 1.0), lh_93755, 3));
}
// helm 139837
Value w16043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_93852 = get(({ Value t231339 = G.ART_1313; element(t231339, get(self, NM(110), SITE(146392))); }), NM(547), SITE(146393));
return ({ const Value t231340 = h4_93852; truthy(t231340) ? t231340 : listed({element(get(self, NM(538), SITE(146394)), 0.0), get(get(self, NM(3154), SITE(146395)), NM(428), SITE(146396))}); });
}
// rand 140156
Value w16062(const Call& c) { (void)c;     Value n3_93981 = c[0]; 
double s2_93982 = (std::sin(((num(n3_93981) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_93982 - std::floor(s2_93982)));
}
// clocks 141010
Value w16127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_94476 = c[0]; 
Value i_94477 = get(self, NM(928), SITE(147820));
if (!truthy(({ Value t232936; t232936 = ({ const Value t232937 = element(G.ENDS_3968, i_94477); if (t232937.none()) goto L232935; get(t232937, NM(1448), SITE(147821)); }); L232935: t232936; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_94478 = ({ const Value t232938[] = {box10_94476}; call(G.scaleOf_4296, undefined, t232938, uint32_t(1)); }); Value m3_94479 = ({ const Value t232939[] = {i_94477, box10_94476, k_94478}; call(G.aside4_4154, undefined, t232939, uint32_t(3)); }); Value D9_94480 = ({ const Value t232940[] = {i_94477, get(element(G.ENDS_3968, i_94477), NM(1448), SITE(147822))}; call(G.chief_192, undefined, t232940, uint32_t(2)); }); Value l_94481 = ({ const Value t232942 = ({ const Value t232941[] = {i_94477}; call(G.reach_184, undefined, t232941, uint32_t(1)); }); truthy(t232942) ? t232942 : listed({get(D9_94480, NM(7), SITE(147823)), get(D9_94480, NM(7), SITE(147824))}); });
return listed({Value(f16128(({ Value t232944 = element(l_94481, 0.0); Jmin(num(t232944), ({ Value t232943 = get(D9_94480, NM(7), SITE(147825)); (num(t232943) - num(get(D9_94480, NM(126), SITE(147826)))); })); }), box10_94476, m3_94479, k_94478)), Value(f16128(({ Value t232946 = element(l_94481, 1.0); Jmax(num(t232946), num(({ Value t232945 = get(D9_94480, NM(7), SITE(147827)); add(t232945, get(D9_94480, NM(126), SITE(147828))); }))); }), box10_94476, m3_94479, k_94478))});
}
// headOf 141854
Value w16204(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94866 = c[0]; 
return ({ const Value t234286 = ({ const Value t234285 = ({ Value t234279 = G.OWN8_4320; element(t234279, ({ const Value t234278 = get(c2_94866, NM(1834), SITE(149202)); !t234278.none() ? t234278 : get(c2_94866, NM(110), SITE(149203)); })); }); truthy(t234285) ? t234285 : ({ Value t234281; t234281 = ({ const Value t234284 = ({ const Value t234282 = G.HEADS2_4319; ({ const Value t234283[] = {Value(function(w16205, "", 1, {c2_94866}, 2))}; invoke(t234282, NM(355), SITE(149204), t234283, uint32_t(1)); }); }); if (t234284.none()) goto L234280; element(t234284, 0.0); }); L234280: t234281; }); }); truthy(t234286) ? t234286 : G.FUN_4322; });
}
// db 142620
Value w16303(const Call& c) { (void)c;     Value x_95104 = c[0]; 
return Value(Jpow(10.0, (num(x_95104) / 20.0)));
}
// moods 143206
Value w16343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95211 = c[0]; Value dt_95212 = c[1]; Value ph_95213 = c[2]; 

(void)({ const Value t235751 = ({ Value t235749 = get(self, NM(3576), SITE(150636)); double t235750 = (0.15 + (0.15 * num(get(self, NM(3588), SITE(150637))))); f16344(t235749, t235750, (equal(ph_95213, Value(G.RUN4_4366)) ? 14.0 : 7.0), dt_95212); }); set(self, NM(3576), t235751, SITE(150638)); t235751; });
if (truthy(({ const Value t235753 = ({ const Value t235752 = get(self, NM(3577), SITE(150639)); !truthy(t235752) ? t235752 : Value(!equal(ph_95213, Value(G.TREE3_4365))); }); !truthy(t235753) ? t235753 : Value(!equal(ph_95213, Value(G.READY_4364))); }))) {
(void)({ const double t235754 = 0.0; set(self, NM(3577), Value(t235754), SITE(150640)); t235754; });
}
if (truthy(({ const Value t235758 = ({ const Value t235755 = get(self, NM(3577), SITE(150641)); !truthy(t235755) ? t235755 : Value(equal(ph_95213, Value(G.READY_4364))); }); !truthy(t235758) ? t235758 : Value((({ Value t235757 = get(self, NM(122), SITE(150642)); (num(t235757) - num(({ const Value t235756 = get(self, NM(3589), SITE(150643)); truthy(t235756) ? t235756 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t235759 = 0.0; set(self, NM(3577), Value(t235759), SITE(150644)); t235759; });
}
if (truthy(get(self, NM(2133), SITE(150645)))) {
{
(void)({ const Value t235761 = add(({ const Value t235760 = get(self, NM(3578), SITE(150646)); truthy(t235760) ? t235760 : Value(0.0); }), dt_95212); set(self, NM(3578), t235761, SITE(150647)); t235761; });
(void)({ const Value t235762 = self; const Value t235764 = get(t235762, NM(1441), SITE(150648)); const double t235765 = (num(t235764) - num(dt_95212)); set(t235762, NM(1441), Value(t235765), SITE(150649)); t235765; });
if (less(get(self, NM(1441), SITE(150650)), Value(0.0), 2)) {
(void)({ const double t235767 = Jmax(0.0, ({ Value t235766 = get(self, NM(2133), SITE(150651)); (num(t235766) - (num(dt_95212) / 5.0)); })); set(self, NM(2133), Value(t235767), SITE(150652)); t235767; });
}
}
}
return undefined;
}
// function 143694
Value w16450(const Call& c) { (void)c;     Value e_95478 = c[0]; 
return Value((({ double t236852 = ({ Value t236849 = ({ const Value t236845 = e_95478; ({ const Value t236846[] = {TX(14000), TX(191)}; invoke(t236845, NM(53), SITE(151561), t236846, uint32_t(2)); }); }); (num(t236849) * num(({ Value t236848 = get(e_95478, NM(3657), SITE(151562)); add(t236848, Value(({ double t236847 = (0.5 * num(get(e_95478, NM(263), SITE(151563)))); (t236847 * num(get(e_95478, NM(3659), SITE(151564)))); }))); }))); }); (t236852 * num(({ const Value t236850 = e_95478; ({ const Value t236851[] = {Value(60.0), Value(205.0)}; invoke(t236850, NM(395), SITE(151565), t236851, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143707
Value w16463(const Call& c) { Globals& G = *now_; (void)c;     Value e_95491 = c[0]; 
return Value((({ double t236950 = ({ Value t236947 = ({ const Value t236944[] = {e_95491, TX(1909)}; call(G.at12_4388, undefined, t236944, uint32_t(2)); }); (num(t236947) * num(({ const Value t236945 = e_95491; ({ const Value t236946[] = {Value((-1.0)), Value(4.0)}; invoke(t236945, NM(377), SITE(151609), t236946, uint32_t(2)); }); }))); }); (t236950 * num(({ const Value t236948 = e_95491; ({ const Value t236949[] = {Value(100.0), Value(200.0)}; invoke(t236948, NM(395), SITE(151610), t236949, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143757
Value w16508(const Call& c) { (void)c;     Value e_95536 = c[0]; 
return Value(({ Value t237232 = ({ Value t237228 = ({ const Value t237224 = e_95536; ({ const Value t237225[] = {TX(3327), TX(57)}; invoke(t237224, NM(53), SITE(151745), t237225, uint32_t(2)); }); }); add(t237228, Value((0.4 * num(({ const Value t237226 = e_95536; ({ const Value t237227[] = {TX(182)}; invoke(t237226, NM(53), SITE(151746), t237227, uint32_t(1)); }); }))))); }); (num(t237232) * num(({ Value t237231 = ({ Value t237230 = ({ Value t237229 = get(e_95536, NM(3657), SITE(151747)); add(t237229, get(e_95536, NM(3658), SITE(151748))); }); add(t237230, Value((0.35 * num(get(e_95536, NM(326), SITE(151749)))))); }); add(t237231, Value((0.15 * num(get(e_95536, NM(263), SITE(151750)))))); }))); }));
}
// function 143775
Value w16525(const Call& c) { Globals& G = *now_; (void)c;     Value e_95553 = c[0]; 
return Value((({ double t237337 = ({ double t237334 = ({ Value t237331 = ({ const Value t237328 = e_95553; ({ const Value t237329[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t237328, NM(395), SITE(151798), t237329, uint32_t(3)); }); }); (num(t237331) * num(({ const Value t237330[] = {get(e_95553, NM(104), SITE(151799)), Value(20.0), Value(25.0)}; call(G.up3_4386, undefined, t237330, uint32_t(3)); }))); }); (t237334 * num(({ const Value t237332 = e_95553; ({ const Value t237333[] = {Value(4.0), Value(14.0)}; invoke(t237332, NM(377), SITE(151800), t237333, uint32_t(2)); }); }))); }); (t237337 * num(({ const Value t237335 = e_95553; ({ const Value t237336[] = {TX(52), TX(182), TX(1854)}; invoke(t237335, NM(53), SITE(151801), t237336, uint32_t(3)); }); }))); }) * 1.6));
}
// function 143780
Value w16529(const Call& c) { (void)c;     Value e_95557 = c[0]; 
return Value(({ double t237371 = ({ double t237370 = ({ Value t237367 = ({ const Value t237363 = e_95557; ({ const Value t237364[] = {TX(3327), TX(182)}; invoke(t237363, NM(53), SITE(151816), t237364, uint32_t(2)); }); }); (num(t237367) * num(({ const Value t237365 = e_95557; ({ const Value t237366[] = {Value(0.0), Value(5.0)}; invoke(t237365, NM(377), SITE(151817), t237366, uint32_t(2)); }); }))); }); (t237370 * num(add(({ const Value t237368 = e_95557; ({ const Value t237369[] = {Value(262.0), Value(335.0)}; invoke(t237368, NM(395), SITE(151818), t237369, uint32_t(2)); }); }), Value(0.1)))); }); (t237371 * (truthy(get(e_95557, NM(3659), SITE(151819))) ? 1.2 : 0.6)); }));
}
// function 143784
Value w16533(const Call& c) { Globals& G = *now_; (void)c;     Value e_95561 = c[0]; 
return Value((({ double t237403 = ({ double t237400 = ({ Value t237397 = ({ const Value t237394 = e_95561; ({ const Value t237395[] = {TX(1854), TX(3327)}; invoke(t237394, NM(53), SITE(151829), t237395, uint32_t(2)); }); }); (num(t237397) * (truthy(({ const Value t237396[] = {e_95561, TX(2355), TX(14030), TX(2022)}; call(G.at12_4388, undefined, t237396, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t237400 * num(({ const Value t237398 = e_95561; ({ const Value t237399[] = {Value((-2.0)), Value(3.0)}; invoke(t237398, NM(377), SITE(151830), t237399, uint32_t(2)); }); }))); }); (t237403 * num(add(Value(0.15), ({ const Value t237401 = e_95561; ({ const Value t237402[] = {Value(62.0), Value(205.0)}; invoke(t237401, NM(395), SITE(151831), t237402, uint32_t(2)); }); })))); }) * 0.7));
}
// function 143883
Value w16619(const Call& c) { Globals& G = *now_; (void)c;     Value e_95650 = c[0]; 
return Value(({ Value t237979 = get(e_95650, NM(845), SITE(152095)); (num(t237979) * num(({ const Value t237977 = ({ const Value t237976[] = {Value(8.6), Value(16.4)}; call(G.run6_4405, undefined, t237976, uint32_t(2)); }); ({ const Value t237978[] = {e_95650}; call(t237977, undefined, t237978, uint32_t(1)); }); }))); }));
}
// function 144021
Value w16705(const Call& c) { (void)c;     Value e_95741 = c[0]; 
return Value(({ Value t238496 = ({ const Value t238492 = e_95741; ({ const Value t238493[] = {TX(1903)}; invoke(t238492, NM(53), SITE(152355), t238493, uint32_t(1)); }); }); (num(t238496) * num(({ Value t238495 = ({ Value t238494 = get(e_95741, NM(3658), SITE(152356)); add(t238494, get(e_95741, NM(326), SITE(152357))); }); add(t238495, Value((0.5 * num(get(e_95741, NM(263), SITE(152358)))))); }))); }));
}
// function 144056
Value w16737(const Call& c) { (void)c;     Value e_95773 = c[0]; 
return Value(({ double t238707 = ({ double t238705 = (0.15 + (0.8 * num(({ const Value t238701 = e_95773; ({ const Value t238702[] = {Value(1500.0)}; invoke(t238701, NM(197), SITE(152479), t238702, uint32_t(1)); }); })))); (t238705 * num(({ const Value t238703 = e_95773; ({ const Value t238704[] = {TX(182), TX(52), TX(3327)}; invoke(t238703, NM(53), SITE(152480), t238704, uint32_t(3)); }); }))); }); (t238707 * ({ double t238706 = (0.5 + (0.6 * num(get(e_95773, NM(3658), SITE(152481))))); (t238706 + (0.3 * num(get(e_95773, NM(326), SITE(152482))))); })); }));
}
// function 144077
Value w16756(const Call& c) { Globals& G = *now_; (void)c;     Value e_95792 = c[0]; 
return Value(({ double t238847 = ({ double t238845 = ({ double t238842 = ({ Value t238837 = ({ const Value t238833 = e_95792; ({ const Value t238834[] = {Value(125.0), Value(200.0)}; invoke(t238833, NM(395), SITE(152552), t238834, uint32_t(2)); }); }); (num(t238837) * (0.4 + (0.6 * num(({ const Value t238835 = e_95792; ({ const Value t238836[] = {Value(43.0)}; invoke(t238835, NM(70), SITE(152553), t238836, uint32_t(1)); }); }))))); }); (t238842 * num(({ Value t238841 = ({ Value t238838 = get(e_95792, NM(3658), SITE(152554)); add(t238838, get(e_95792, NM(326), SITE(152555))); }); add(t238841, Value((0.3 * num(({ const Value t238839 = e_95792; ({ const Value t238840[] = {Value(20.0), Value(40.0)}; invoke(t238839, NM(377), SITE(152556), t238840, uint32_t(2)); }); }))))); }))); }); (t238845 * num(({ const Value t238843 = e_95792; ({ const Value t238844[] = {TX(205), TX(13997), TX(13993)}; invoke(t238843, NM(53), SITE(152557), t238844, uint32_t(3)); }); }))); }); (t238847 * num(({ const Value t238846[] = {get(e_95792, NM(104), SITE(152558)), Value(10.0), Value(15.0)}; call(G.up4_4408, undefined, t238846, uint32_t(3)); }))); }));
}
// function 144376
Value w16819(const Call& c) { (void)c;   const Value spl_95943 = c.fn->held_()[0];  Value q2_95953 = c[0]; 
return Value((({ Value t239652 = get(q2_95953, NM(3685), SITE(153245)); less(t239652, Value((num(spl_95943) - 9.0)), 1); }) && less(get(q2_95953, NM(3685), SITE(153246)), Value(40.0), 1)));
}
// scare 144446
Value w16828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95985 = c[0]; Value b_95986 = c[1]; Value t239720 = c[2]; if (t239720.undef()) t239720 = Value(1.0); Value k_95987 = t239720; 
(void)({ const Value t239722 = ({ Value t239721 = get(self, NM(122), SITE(153301)); add(t239721, Value((num(a2_95985) * num(k_95987)))); }); set(self, NM(2814), t239722, SITE(153302)); t239722; });
for (Walk t239723(get(self, NM(787), SITE(153303))); t239723.next();) { Value r_95988 = t239723.now();
{
double s2_95989 = (num(({ const Value t239724 = get(element(get(r_95988, NM(2201), SITE(153304)), 7.0), NM(3681), SITE(153305)); truthy(t239724) ? t239724 : Value(0.0); })) * num(k_95987));
if (!truthy(s2_95989)) {
continue;
}
double d_95990 = ({ double t239726 = ({ Value t239725 = get(r_95988, NM(7), SITE(153306)); (num(t239725) - num(get(self, NM(1752), SITE(153307)))); }); Jhypot(t239726, num(get(r_95988, NM(108), SITE(153308)))); }); Value near13_95991 = ({ const Value t239727[] = {Value((1.25 - (d_95990 / 520.0)))}; call(G.lim4_4407, undefined, t239727, uint32_t(1)); });
if (less(near13_95991, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t239729 = get(r_95988, NM(1355), SITE(153309)); !truthy(t239729) ? t239729 : Value(({ Value t239728 = get(get(r_95988, NM(1355), SITE(153310)), NM(504), SITE(153311)); less(t239728, get(self, NM(122), SITE(153312)), 1); })); }))) {
(void)({ const Value t239730 = get(self, NM(112), SITE(153313)); ({ const Value t239731[] = {get(r_95988, NM(1355), SITE(153314)), Value((0.25 + (0.5 * num(({ const Value t239732 = self; invoke(t239732, NM(1267), SITE(153315), nullptr, uint32_t(0)); })))))}; invoke(t239730, NM(942), SITE(153316), t239731, uint32_t(2)); }); });
}
(void)({ const double t239733 = 0.0; set(r_95988, NM(115), Value(t239733), SITE(153317)); t239733; });
(void)({ const double t239739 = ({ Value t239738 = get(r_95988, NM(494), SITE(153318)); Jmax(num(t239738), num(add(({ Value t239737 = get(self, NM(122), SITE(153319)); add(t239737, Value(({ double t239736 = (num(near13_95991) * s2_95989); (t239736 * num(add(a2_95985, Value(({ double t239735 = (num(b_95986) - num(a2_95985)); (t239735 * num(({ const Value t239734 = self; invoke(t239734, NM(1267), SITE(153320), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_95988, NM(494), Value(t239739), SITE(153321)); t239739; });
}
}
return undefined;
}
// dogs 144458
Value w16829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_95992 = c[0]; Value chance_95993 = c[1]; Value t239740 = c[2]; if (t239740.undef()) t239740 = Value(1.0); Value most_95994 = t239740; 
if (truthy(({ const Value t239742 = get(get(self, NM(216), SITE(153322)), NM(453), SITE(153323)); truthy(t239742) ? t239742 : Value(less(({ const Value t239741 = self; invoke(t239741, NM(1267), SITE(153324), nullptr, uint32_t(0)); }), chance_95993, 1)); }))) {
return undefined;
}
Value v_95995 = ({ const Value t239743 = listed({TX(513), TX(14058), TX(14059), TX(14060)}); ({ const Value t239744[] = {Value(function(w16830, "", 1, {self}, 2))}; invoke(t239743, NM(355), SITE(153325), t239744, uint32_t(1)); }); });
if (((!truthy(v_95995) || !truthy(lengthOf(({ const Value t239745 = self; ({ const Value t239746[] = {v_95995}; invoke(t239745, NM(2804), SITE(153326), t239746, uint32_t(1)); }); }), SITE(153327)))) || !truthy(({ const Value t239751 = ({ const Value t239747 = self; ({ const Value t239748[] = {Value(1500.0)}; invoke(t239747, NM(447), SITE(153328), t239748, uint32_t(1)); }); }); truthy(t239751) ? t239751 : ({ const Value t239749 = get(self, NM(787), SITE(153329)); ({ const Value t239750[] = {Value(function(w16831, "", 1, {v_95995}, 2))}; invoke(t239749, NM(55), SITE(153330), t239750, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L3_95996 = ({ const Value t239752 = get(self, NM(787), SITE(153331)); ({ const Value t239753[] = {Value(function(w16832, "", 1, {v_95995}, 2))}; invoke(t239752, NM(52), SITE(153332), t239753, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95996, SITE(153333)))) {
(void)(L3_95996 = listed({({ const Value t239754 = self; ({ const Value t239755[] = {v_95995}; invoke(t239754, NM(17), SITE(153334), t239755, uint32_t(1)); }); })}));
}
for (Walk t239756(({ const Value t239757 = L3_95996; ({ const Value t239758[] = {Value(0.0), most_95994}; invoke(t239757, NM(211), SITE(153335), t239758, uint32_t(2)); }); })); t239756.next();) { Value r_96000 = t239756.now();
{
(void)({ const double t239760 = (2.0 + double(i32((3.0 * num(({ const Value t239759 = self; invoke(t239759, NM(1267), SITE(153336), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_96000, NM(115), Value(t239760), SITE(153337)); t239760; });
(void)({ const Value t239763 = ({ Value t239762 = get(self, NM(122), SITE(153338)); add(t239762, Value((num(wait_95992) * (0.7 + (0.8 * num(({ const Value t239761 = self; invoke(t239761, NM(1267), SITE(153339), nullptr, uint32_t(0)); }))))))); }); set(r_96000, NM(494), t239763, SITE(153340)); t239763; });
}
}
(void)({ const Value t239764 = null; put(get(self, NM(3665), SITE(153341)), v_95995, t239764); t239764; });
return undefined;
}
// db2 144723
Value w16861(const Call& c) { (void)c;     Value x_96143 = c[0]; 
return Value(Jpow(10.0, (num(x_96143) / 20.0)));
}
// play 144816
Value w16869(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_96152 = c[0]; 
return ({ const Value t240287 = self; ({ const Value t240288[] = {q2_96152}; invoke(t240287, NM(226), SITE(153860), t240288, uint32_t(1)); }); });
}
// sing 145202
static Sleeper g16914(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_96325 = c[0]; 
if (!truthy(({ const Value t240956 = self; invoke(t240956, NM(787), SITE(154455), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t240957 = self; invoke(t240957, NM(3443), SITE(154456), nullptr, uint32_t(0)); });
Value c2_96326 = get(self, NM(1986), SITE(154457)); Value t0_96327 = get(self, NM(122), SITE(154458)); Value buf2_96328 = (co_await Wait{({ const Value t240958 = self; ({ const Value t240959[] = {add(TX(14107), get(m3_96325, NM(135), SITE(154459)))}; invoke(t240958, NM(3641), SITE(154460), t240959, uint32_t(1)); }); })});
if (truthy(({ const Value t240960 = get(m3_96325, NM(2127), SITE(154461)); truthy(t240960) ? t240960 : Value(!equal(get(self, NM(937), SITE(154462)), m3_96325)); }))) {
co_return undefined;
}
if ((!truthy(buf2_96328) || !equal(c2_96326, get(self, NM(1986), SITE(154463))))) {
{
(void)({ const Value t240961 = null; set(self, NM(937), t240961, SITE(154464)); t240961; });
(void)({ const Value t240962 = add(get(self, NM(122), SITE(154465)), Value(15.0)); set(self, NM(3716), t240962, SITE(154466)); t240962; });
co_return undefined;
}
}
Value s2_96329 = ({ const Value t240963 = c2_96326; invoke(t240963, NM(3642), SITE(154467), nullptr, uint32_t(0)); }); Value g_96330 = ({ const Value t240964 = c2_96326; invoke(t240964, NM(3637), SITE(154468), nullptr, uint32_t(0)); }); Value a2_96331 = add(get(c2_96326, NM(3619), SITE(154469)), Value(0.02));
(void)({ const double t240967 = ({ double t240966 = (num(({ Value t240965 = get(m3_96325, NM(53), SITE(154470)); add(t240965, get(self, NM(122), SITE(154471))); })) - num(t0_96327)); Jmin(t240966, (num(get(buf2_96328, NM(3646), SITE(154472))) - 5.0)); }); set(m3_96325, NM(53), Value(t240967), SITE(154473)); t240967; });
(void)({ const double t240970 = ({ Value t240969 = ({ Value t240968 = get(self, NM(122), SITE(154474)); add(t240968, get(buf2_96328, NM(3646), SITE(154475))); }); (num(t240969) - num(get(m3_96325, NM(53), SITE(154476)))); }); set(m3_96325, NM(504), Value(t240970), SITE(154477)); t240970; });
(void)({ const Value t240971 = buf2_96328; set(s2_96329, NM(1659), t240971, SITE(154478)); t240971; });
(void)({ const Value t240972 = get(g_96330, NM(624), SITE(154479)); ({ const Value t240973[] = {Value(0.0), a2_96331}; invoke(t240972, NM(3644), SITE(154480), t240973, uint32_t(2)); }); });
(void)({ const Value t240974 = get(g_96330, NM(624), SITE(154481)); ({ const Value t240975[] = {Value(1.0), add(a2_96331, Value(0.25))}; invoke(t240974, NM(3645), SITE(154482), t240975, uint32_t(2)); }); });
(void)({ const Value t240976 = get(get(self, NM(1054), SITE(154483)), NM(624), SITE(154484)); ({ const Value t240977[] = {({ const Value t240978[] = {({ const Value t240980 = get(({ Value t240979 = get(self, NM(3701), SITE(154485)); element(t240979, get(m3_96325, NM(135), SITE(154486))); }), NM(901), SITE(154487)); truthy(t240980) ? t240980 : Value(0.0); })}; call(G.db2_4421, undefined, t240978, uint32_t(1)); }), a2_96331}; invoke(t240976, NM(3644), SITE(154488), t240977, uint32_t(2)); }); });
(void)({ const Value t240981 = s2_96329; ({ const Value t240982[] = {g_96330}; invoke(t240981, NM(3629), SITE(154489), t240982, uint32_t(1)); }); });
(void)({ const Value t240983 = g_96330; ({ const Value t240984[] = {get(self, NM(784), SITE(154490))}; invoke(t240983, NM(3629), SITE(154491), t240984, uint32_t(1)); }); });
(void)({ const Value t240985 = Value(function(w16915, "", 0, {g_96330, s2_96329}, 2)); set(s2_96329, NM(3649), t240985, SITE(154492)); t240985; });
(void)({ const Value t240986 = s2_96329; ({ const Value t240987[] = {a2_96331, get(m3_96325, NM(53), SITE(154493))}; invoke(t240986, NM(930), SITE(154494), t240987, uint32_t(2)); }); });
(void)({ const Value t240988 = get(self, NM(122), SITE(154495)); set(m3_96325, NM(3718), t240988, SITE(154496)); t240988; });
(void)({ const Value t240989 = s2_96329; set(m3_96325, NM(843), t240989, SITE(154497)); t240989; });
(void)({ const Value t240990 = g_96330; set(m3_96325, NM(624), t240990, SITE(154498)); t240990; });
co_return undefined;
}
Value w16914(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16914(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n3 145730
Value f16963(double k_96546, double p_96547, Value t_96537) { Globals& G = *now_; 
return ({ const Value t241766[] = {Value(83.0), Value(k_96546), Value((num(t_96537) / p_96547))}; call(G.noise_225, undefined, t241766, uint32_t(3)); });
}
// function 146392
Value w17078(const Call& c) { (void)c;     Value c2_96916 = c[0]; 
return Value(!equal(Value(kindOf(c2_96916)), TX(1754)));
}
// function 146446
Value w17096(const Call& c) { (void)c;     Value c2_96959 = c[0]; 
return listed({TX(1766), c2_96959});
}
// function 147171
Value w17160(const Call& c) { (void)c;     Value q2_97279 = c[0]; 
return Value(less(element(q2_97279, 0.0), Value(300.0), 1));
}
// say5 147178
Value w17163(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_97254 = c.fn->held_()[0]; const Value t_97233 = c.fn->held_()[1]; const Value tops2_97241 = c.fn->held_()[2]; const Value best2_97255 = c.fn->held_()[3]; const Value x_97232 = c.fn->held_()[4]; const Value Y02_97235 = c.fn->held_()[5];  Value n3_97284 = c[0]; Value at14_97285 = c[1]; 
Value kind3_97286 = (truthy(n3_97284) ? TX(2665) : TX(2662)); Value v_97287 = (truthy(live3_97254) ? ({ const Value t243923 = get(self, NM(757), SITE(157093)); ({ const Value t243924[] = {kind3_97286, Value(Jmax(0.0, num(({ const Value t243925 = G.U_21; ({ const Value t243926[] = {kind3_97286, ({ const Value t243927 = (less(get(t_97233, NM(2317), SITE(157096)), Value(0.0), 1) ? (truthy(n3_97284) ? get(t_97233, NM(1), SITE(157094)) : get(t_97233, NM(1836), SITE(157095))) : Value(0.0)); truthy(t243927) ? t243927 : Value(0.0); })}; invoke(t243925, NM(302), SITE(157097), t243926, uint32_t(2)); }); })))), element(tops2_97241, n3_97284), Value(0.0)}; invoke(t243923, NM(53), SITE(157098), t243924, uint32_t(4)); }); }) : ({ const Value t243928 = G.U_21; ({ const Value t243929[] = {kind3_97286, element(element(best2_97255, n3_97284), 1.0)}; invoke(t243928, NM(302), SITE(157099), t243929, uint32_t(2)); }); }));
(void)({ const Value t243930 = TX(12); set(x_97232, NM(28), t243930, SITE(157100)); t243930; });
(void)({ const Value t243931 = (truthy(n3_97284) ? TX(421) : TX(14162)); set(x_97232, NM(25), t243931, SITE(157101)); t243931; });
(void)({ const Value t243933 = ({ const Value t243932[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t243932, uint32_t(2)); }); set(x_97232, NM(24), t243933, SITE(157102)); t243933; });
Value s2_97288 = ({ const Value t243934 = v_97287; ({ const Value t243935[] = {Value(0.0)}; invoke(t243934, NM(174), SITE(157103), t243935, uint32_t(1)); }); }); double room8_97289 = ({ Value t243938 = get(({ const Value t243936 = x_97232; ({ const Value t243937[] = {TX(10)}; invoke(t243936, NM(26), SITE(157104), t243937, uint32_t(1)); }); }), NM(27), SITE(157105)); (num(t243938) * Jmax(3.0, num(lengthOf(s2_97288, SITE(157106))))); });
(void)({ const Value t243939 = TX(9); set(x_97232, NM(28), t243939, SITE(157107)); t243939; });
(void)({ const Value t243940 = x_97232; ({ const Value t243941[] = {s2_97288, add(at14_97285, Value(room8_97289)), add(Y02_97235, Value(15.0))}; invoke(t243940, NM(29), SITE(157108), t243941, uint32_t(3)); }); });
(void)({ const Value t243942 = TX(12); set(x_97232, NM(28), t243942, SITE(157109)); t243942; });
(void)({ const Value t243943 = get(G.C_30, NM(250), SITE(157110)); set(x_97232, NM(25), t243943, SITE(157111)); t243943; });
(void)({ const Value t243945 = ({ const Value t243944[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t243944, uint32_t(2)); }); set(x_97232, NM(24), t243945, SITE(157112)); t243945; });
(void)({ const Value t243946 = x_97232; ({ const Value t243947[] = {({ const Value t243948 = G.U_21; ({ const Value t243949[] = {kind3_97286}; invoke(t243948, NM(64), SITE(157113), t243949, uint32_t(1)); }); }), add(add(at14_97285, Value(room8_97289)), Value(3.0)), add(Y02_97235, Value(15.0))}; invoke(t243946, NM(29), SITE(157114), t243947, uint32_t(3)); }); });
return ({ Value t243954 = add(add(at14_97285, Value(room8_97289)), Value(6.0)); add(t243954, get(({ const Value t243950 = x_97232; ({ const Value t243951[] = {({ const Value t243952 = G.U_21; ({ const Value t243953[] = {kind3_97286}; invoke(t243952, NM(64), SITE(157115), t243953, uint32_t(1)); }); })}; invoke(t243950, NM(26), SITE(157116), t243951, uint32_t(1)); }); }), NM(27), SITE(157117))); });
}
// dirt 147844
Value w17201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_97527 = ({ Value t244818 = G.SITES_3319; element(t244818, ({ const Value t244817 = get(self, NM(3769), SITE(157834)); truthy(t244817) ? t244817 : ({ Value t244816 = G.LANDS2_3320; element(t244816, ({ const Value t244815 = get(get(self, NM(3513), SITE(157835)), NM(49), SITE(157836)); !t244815.none() ? t244815 : ({ Value t244812; t244812 = ({ const Value t244814 = ({ const Value t244813 = get(get(self, NM(3513), SITE(157837)), NM(119), SITE(157838)); if (t244813.none()) goto L244811; get(t244813, NM(78), SITE(157839)); }); if (t244814.none()) goto L244811; get(t244814, NM(49), SITE(157840)); }); L244811: t244812; }); })); }); })); });
return (truthy(({ Value t244824; t244824 = ({ const Value t244825 = S37_97527; if (t244825.none()) goto L244823; get(t244825, NM(66), SITE(157844)); }); L244823: t244824; })) ? ({ const Value t244821 = ({ const Value t244819[] = {({ const Value t244820[] = {get(S37_97527, NM(291), SITE(157841)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S37_97527, NM(483), SITE(157842)), TX(2410)) ? 0.72 : 0.26))}; call(G.mixc2_1626, undefined, t244820, uint32_t(3)); })}; call(G.css2_1625, undefined, t244819, uint32_t(1)); }); ({ const Value t244822[] = {regex(TX(14200), ""), Value(function(w17202, "", 4, {}, 2))}; invoke(t244821, NM(1534), SITE(157843), t244822, uint32_t(2)); }); }) : null);
}
// function 147846
Value w17202(const Call& c) { (void)c;     Value __97528 = c[0]; Value a2_97529 = c[1]; Value b_97530 = c[2]; Value c2_97531 = c[3]; 
return add(TX(1341), ({ const Value t244828 = ({ const Value t244826 = listed({a2_97529, b_97530, c2_97531}); ({ const Value t244827[] = {Value(function(w17203, "", 1, {}, 2))}; invoke(t244826, NM(16), SITE(157845), t244827, uint32_t(1)); }); }); ({ const Value t244829[] = {TX(2)}; invoke(t244828, NM(17), SITE(157846), t244829, uint32_t(1)); }); }));
}
// lie 147855
Value w17205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97534 = c[0]; Value pos_97535 = c[1]; 
if (truthy(get(self, NM(3769), SITE(157852)))) {
(void)({ const Value t244838 = get(self, NM(3769), SITE(157853)); set(w_97534, NM(1743), t244838, SITE(157854)); t244838; });
} else {
(void)eraseName(w_97534, NM(1743));
}
(void)({ const Value t244841 = (truthy(get(self, NM(3768), SITE(157856))) ? ({ const Value t244839 = self; ({ const Value t244840[] = {w_97534}; invoke(t244839, NM(2470), SITE(157855), t244840, uint32_t(1)); }); }) : null); set(w_97534, NM(979), t244841, SITE(157857)); t244841; });
Value id_97536 = ({ const Value t244842 = get(self, NM(3769), SITE(157858)); truthy(t244842) ? t244842 : TX(2); });
return Value((Jround((num(({ Value t244844 = f3864(w_97534, pos_97535, ({ const Value t244843[] = {w_97534}; call(G.siteOf_3328, undefined, t244843, uint32_t(1)); })); add(t244844, Value((equal(id_97536, TX(3328)) ? 300.0 : (equal(id_97536, TX(3327)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// slow 147928
Value w17222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_97567 = c[0]; Value i_97568 = c[1]; 
Value h4_97569 = get(self, NM(120), SITE(157941)); Value dry6_97570 = get(self, NM(350), SITE(157942));
return ({ const Value t244934[] = {g_97567, get(self, NM(364), SITE(157943)), made(SHAPE(2380), {i_97568, (truthy(dry6_97570) ? null : Value(function(w17223, "", 1, {self}, 2))), (truthy(dry6_97570) ? Value(0.0) : ({ const Value t244935 = get(h4_97569, NM(273), SITE(157944)); truthy(t244935) ? t244935 : Value(0.0); })), (truthy(dry6_97570) ? Value(0.0) : ({ const Value t244936 = get(h4_97569, NM(1851), SITE(157945)); truthy(t244936) ? t244936 : Value(0.0); }))})}; call(G.slowed_6738, undefined, t244934, uint32_t(3)); });
}
// function 148443
Value w17290(const Call& c) { (void)c;     Value p_98053 = c[0]; 
return element(p_98053, 0.0);
}
// then 151960
Value w17704(const Call& c) { (void)c;     Value x_99176 = c[0]; Value k_99177 = c[1]; 
return (equal(k_99177, TX(2957)) ? listed({listed({TX(2878), TX(14978), TX(2382)})}) : (equal(k_99177, TX(2956)) ? listed({listed({TX(2451), TX(14979), TX(2057)}), listed({TX(14541), TX(14980), TX(14981)})}) : (equal(k_99177, TX(2397)) ? listed({listed({TX(2451), TX(14982), TX(180)}), listed({TX(14541), TX(14983), TX(14984)})}) : listed({listed({TX(2451), TX(14985), TX(14389)}), listed({TX(2), TX(14986)})}))));
}
// ask 152108
Value w17736(const Call& c) { Globals& G = *now_; (void)c;     Value x_99213 = c[0]; 
return (truthy(({ const Value t249282[] = {x_99213}; call(G.know_4577, undefined, t249282, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2140), TX(15110), TX(15111)}), listed({TX(513), TX(15112), TX(15113)})})}) : null);
}
// title 152204
Value w17762(const Call& c) { (void)c;     Value x_99247 = c[0]; 
return (equal(get(get(get(x_99247, NM(77), SITE(162532)), NM(1978), SITE(162533)), NM(75), SITE(162534)), TX(2957)) ? TX(15232) : (equal(get(get(get(x_99247, NM(77), SITE(162529)), NM(1978), SITE(162530)), NM(75), SITE(162531)), TX(2958)) ? TX(15233) : TX(15234)));
}
// with 152235
Value w17775(const Call& c) { (void)c;      
return made(SHAPE(2447), {TX(15282)});
}
// function 152960
Value w17920(const Call& c) { (void)c;   const Value id_99498 = c.fn->held_()[0];  Value c2_99499 = c[0]; 
return Value(({ Value t249669 = get(c2_99499, NM(49), SITE(162835)); equal(t249669, Value(num(id_99498))); }));
}
// title 153518
Value w18073(const Call& c) { (void)c;      
return TX(15417);
}
// ok 153521
Value w18078(const Call& c) { (void)c;      
return Value(true);
}
// mixture 153979
Value w18135(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99848 = c[0]; Value id_99849 = c[1]; Value k_99850 = c[2]; Value who4_99851 = c[3]; 
(void)({ const Value t250616[] = {s2_99848}; call(G.free2_4787, undefined, t250616, uint32_t(1)); });
Value c2_99852 = ({ const Value t250617[] = {s2_99848, id_99849}; call(G.own7_4714, undefined, t250617, uint32_t(2)); }); Value q2_99853 = ({ const Value t250618[] = {s2_99848, c2_99852, who4_99851}; call(G.mixJob_4794, undefined, t250618, uint32_t(3)); });
(void)({ const Value t250619[] = {Value(!truthy(({ Value t250621; t250621 = ({ const Value t250622 = c2_99852; if (t250622.none()) goto L250620; get(t250622, NM(1923), SITE(163525)); }); L250620: t250621; }))), TX(15503)}; call(G.need2_4786, undefined, t250619, uint32_t(2)); });
(void)({ const Value t250623[] = {({ const Value t250634 = ({ const Value t250628 = ({ const Value t250625 = c2_99852; !truthy(t250625) ? t250625 : ({ const Value t250624[] = {s2_99848, c2_99852}; call(G.ready6_4711, undefined, t250624, uint32_t(2)); }); }); !truthy(t250628) ? t250628 : ({ const Value t250626 = listed({TX(14565), TX(13981)}); ({ const Value t250627[] = {k_99850}; invoke(t250626, NM(277), SITE(163526), t250627, uint32_t(1)); }); }); }); !truthy(t250634) ? t250634 : Value(!truthy(({ const Value t250633 = ({ const bool t250632 = equal(({ Value t250630; t250630 = ({ const Value t250631 = get(c2_99852, NM(585), SITE(163527)); if (t250631.none()) goto L250629; get(t250631, NM(135), SITE(163528)); }); L250629: t250630; }), k_99850); !t250632 ? Value(t250632) : get(get(c2_99852, NM(585), SITE(163529)), NM(1213), SITE(163530)); }); !truthy(t250633) ? t250633 : get(get(c2_99852, NM(585), SITE(163531)), NM(2337), SITE(163532)); }))); }), TX(15504)}; call(G.need2_4786, undefined, t250623, uint32_t(2)); });
(void)({ const Value t250635[] = {s2_99848, get(q2_99853, NM(525), SITE(163533))}; call(G.cash_4789, undefined, t250635, uint32_t(2)); });
if (equal(who4_99851, TX(2873))) {
{
(void)({ const Value t250636[] = {s2_99848}; call(G.evening_4788, undefined, t250636, uint32_t(1)); });
(void)({ const Value t250639 = ({ const Value t250637[] = {({ Value t250638 = get(s2_99848, NM(1966), SITE(163534)); add(t250638, Value(((100.0 - num(get(s2_99848, NM(1966), SITE(163535)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4595, undefined, t250637, uint32_t(3)); }); set(s2_99848, NM(1966), t250639, SITE(163536)); t250639; });
}
}
if (truthy(get(q2_99853, NM(525), SITE(163537)))) {
(void)f4979(s2_99848, Value((-num(get(q2_99853, NM(525), SITE(163538))))), TX(2924));
}
(void)({ const Value t250641 = made(SHAPE(2472), {k_99850, Value(!truthy(({ const Value t250640[] = {s2_99848, get(q2_99853, NM(914), SITE(163539))}; call(G.hit_4606, undefined, t250640, uint32_t(2)); }))), Value((equal(who4_99851, TX(2879)) || !!truthy(get(c2_99852, NM(1917), SITE(163540)))))}); set(c2_99852, NM(585), t250641, SITE(163541)); t250641; });
return undefined;
}
// function 155586
Value w18271(const Call& c) { (void)c;   const Value s2_100146 = c.fn->held_()[0]; const Value x_100154 = c.fn->held_()[1];  Value r_100155 = c[0]; 
Value m3_100156 = f5084(s2_100146, get(x_100154, NM(135), SITE(164458)), r_100155);
return Value((!truthy(get(m3_100156, NM(852), SITE(164459))) || !truthy(({ const Value t251667 = regex(TX(15727), ""); ({ const Value t251668[] = {get(m3_100156, NM(852), SITE(164460))}; invoke(t251667, NM(210), SITE(164461), t251668, uint32_t(1)); }); }))));
}
// function 155774
Value w18397(const Call& c) { (void)c;   const Value s2_100394 = c.fn->held_()[0];  Value v_100400 = c[0]; 
return Value((less(v_100400, add(get(get(s2_100394, NM(1954), SITE(165683)), NM(12), SITE(165684)), Value(1.0)), 2) && less(v_100400, Value(0.0), 1)));
}
// DEEP 156180
Value w18477(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP4_4889);
}
// function 156738
Value w18506(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100646 = c.fn->held_()[0];  Value p2_100648 = c[0]; 
Value d_100649 = ({ const Value t253560 = get(get(c2_100646, NM(77), SITE(166544)), NM(2220), SITE(166545)); truthy(t253560) ? t253560 : construct(global(NM(511), SITE(166546)), nullptr, uint32_t(0)); }); double q2_100650 = Jmod(num(get(c2_100646, NM(122), SITE(166547))), 2.0);
(void)({ const Value t253561[] = {p2_100648, d_100649, made(SHAPE(2559), {add(({ const Value t253562 = d_100649; invoke(t253562, NM(3763), SITE(166548), nullptr, uint32_t(0)); }), Value(((q2_100650 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_1541, undefined, t253561, uint32_t(3)); });
return undefined;
}
// function 156775
Value w18523(const Call& c) { (void)c;   const double e_100674 = num(c.fn->held_()[0]); const double u_100673 = num(c.fn->held_()[1]); const double q2_100672 = num(c.fn->held_()[2]); Box* n3_100671 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_100668 = c.fn->held_()[4];  Value p2_100675 = c[0]; 
return ({ const Value t253618 = p2_100675; ({ const Value t253619[] = {Value((0.04 + e_100674)), Value((0.02 + ((0.24 * u_100673) * (0.4 + (0.6 * q2_100672))))), Value((0.006 + (0.012 * Jmod((num(n3_100671->v) * 0.23), 1.0)))), get(get(c2_100668, NM(77), SITE(166620)), NM(479), SITE(166621)), Value(0.0)}; invoke(t253618, NM(112), SITE(166622), t253619, uint32_t(5)); }); });
}
// LOW 157401
Value w18616(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_4950);
}
// function 158228
Value w18723(const Call& c) { (void)c;   const Value c2_101161 = c.fn->held_()[0];  Value p_101162 = c[0]; 
return ({ const Value t254859 = p_101162; ({ const Value t254860[] = {Value(0.36), Value(0.685), Value(function(w18724, "", 1, {c2_101161}, 2))}; invoke(t254859, NM(431), SITE(167620), t254860, uint32_t(3)); }); });
}
// function 158662
Value w18850(const Call& c) { (void)c;   Box* s2_101376 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101376->v = Value(Jmod((num(s2_101376->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// mowed 159407
Value w18924(const Call& c) { (void)c;     Value p_101573 = c[0]; Value t_101574 = c[1]; Value run9_101575 = c[2]; 
(void)({ const Value t256015 = p_101573; ({ const Value t256016[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t256015, NM(315), SITE(168490), t256016, uint32_t(3)); }); });
double j_101576 = (truthy(run9_101575) ? (std::sin((num(t_101574) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t256017 = p_101573; ({ const Value t256018[] = {Value(0.0), Value(j_101576), Value(function(w18925, "", 1, {}, 2))}; invoke(t256017, NM(431), SITE(168491), t256018, uint32_t(3)); }); });
return undefined;
}
// function 160083
Value w19003(const Call& c) { (void)c;     Value p2_101774 = c[0]; 
(void)({ const Value t256557 = p2_101774; ({ const Value t256558[] = {({ const Value t256559 = global(NM(154), SITE(168910)); ({ const Value t256560[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w19004, "", 2, {}, 2))}; invoke(t256559, NM(100), SITE(168911), t256560, uint32_t(2)); }); }), TX(1661)}; invoke(t256557, NM(221), SITE(168912), t256558, uint32_t(2)); }); });
(void)({ const Value t256561 = p2_101774; ({ const Value t256562[] = {Value(0.0), Value(0.0), Value(0.011), TX(210), Value(0.0)}; invoke(t256561, NM(112), SITE(168913), t256562, uint32_t(5)); }); });
return undefined;
}
// at 160103
Value w19009(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101786 = c.fn->held_()[0]; const Value t0_101789 = c.fn->held_()[1]; const Value P14_101785 = c.fn->held_()[2];  Value t_101790 = c[0]; 
return made(SHAPE(2575), {({ const Value t256610 = w_101786; ({ const Value t256611[] = {t_101790}; invoke(t256610, NM(53), SITE(168951), t256611, uint32_t(1)); }); }), made(SHAPE(2601), {Value((truthy(({ const Value t256612[] = {t_101790, Value(1.6), add(t0_101789, Value(2.8))}; call(G.on5_5036, undefined, t256612, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t256615 = ({ const Value t256613[] = {t_101790, Value(1.2), Value(1.6)}; call(G.on5_5036, undefined, t256613, uint32_t(3)); }); truthy(t256615) ? t256615 : ({ const Value t256614[] = {t_101790, add(t0_101789, Value(2.5)), add(t0_101789, Value(2.8))}; call(G.on5_5036, undefined, t256614, uint32_t(3)); }); })}), (truthy(({ const Value t256616[] = {t_101790, add(t0_101789, Value(0.4)), add(t0_101789, Value(2.6))}; call(G.on5_5036, undefined, t256616, uint32_t(3)); })) ? listed({Value(function(w19010, "", 1, {P14_101785}, 2))}) : Value(array()))});
}
// function 160136
Value w19022(const Call& c) { (void)c;      
return Value(1.0);
}
// glitter 160898
Value w19148(const Call& c) { (void)c;     Value p_102143 = c[0]; Value x_102144 = c[1]; Value u_102145 = c[2]; Value t_102146 = c[3]; 
(void)({ const Value t257578 = p_102143; ({ const Value t257579[] = {glue({TX(1643), Value((num(x_102144) - (0.16 * num(u_102145)))), TX(16642), x_102144, TX(197), Value(0.03), TX(197), add(x_102144, Value((0.2 * num(u_102145)))), TX(16642), add(x_102144, Value(0.05)), TX(16656), Value((num(x_102144) - (0.16 * num(u_102145)))), TX(16644)}), TX(4393), Value(0.0)}; invoke(t257578, NM(217), SITE(169505), t257579, uint32_t(3)); }); });
{ double n3_102147 = 0.0;
for (; (n3_102147 < 16.0); (n3_102147 = (n3_102147 + 1.0))) {
{
Value a2_102148 = add(x_102144, Value(((((Jmod((n3_102147 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_102145))));
if ((std::sin(({ double t257581 = (num(t_102146) * 3.0); (t257581 + (n3_102147 * 2.0)); })) > (-0.2))) {
(void)({ const Value t257582 = p_102143; ({ const Value t257583[] = {a2_102148, Value((0.012 + ((Jmod((n3_102147 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_102147) & i32(1.0))) ? TX(16657) : TX(3751)), Value(0.0)}; invoke(t257582, NM(112), SITE(169506), t257583, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 162328
Value w19248(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102421 = c[0]; 
const Value t258048 = c2_102421; needObject(t258048); Value P14_102422 = get(t258048, NM(630), SITE(169868)); double x_102423 = (num(element(get(P14_102422, NM(258), SITE(169869)), 0.0)) - 0.25); Value w_102424 = ({ const Value t258049[] = {TX(2877), get(P14_102422, NM(447), SITE(169870)), made(SHAPE(887), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258049, uint32_t(3)); });
(void)({ const Value t258052 = ({ const Value t258050 = w_102424; ({ const Value t258051[] = {Value(x_102423), Value(1.15), made(SHAPE(104), {TX(626)})}; invoke(t258050, NM(916), SITE(169871), t258051, uint32_t(3)); }); }); ({ const Value t258053[] = {Value(1.0)}; invoke(t258052, NM(641), SITE(169872), t258053, uint32_t(1)); }); });
Value t0_102425 = get(w_102424, NM(122), SITE(169873));
(void)({ const Value t258060 = ({ const Value t258058 = ({ const Value t258056 = ({ const Value t258054 = w_102424; ({ const Value t258055[] = {TX(790), Value(1.8), made(SHAPE(2630), {Value(1.0)})}; invoke(t258054, NM(920), SITE(169874), t258055, uint32_t(3)); }); }); ({ const Value t258057[] = {TX(762), Value(2.6), made(SHAPE(104), {TX(626)})}; invoke(t258056, NM(920), SITE(169875), t258057, uint32_t(3)); }); }); ({ const Value t258059[] = {get(P14_102422, NM(447), SITE(169876)), Value(1.15), made(SHAPE(104), {TX(626)})}; invoke(t258058, NM(916), SITE(169877), t258059, uint32_t(3)); }); }); invoke(t258060, NM(75), SITE(169878), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_102424, NM(122), SITE(169879)), listed({listed({add(t0_102425, Value(2.2)), TX(2877), TX(16679)})}), ({ const Value t258061 = listed({Value(0.462), Value(1.386)}); ({ const Value t258062[] = {Value(function(w19249, "", 1, {t0_102425}, 2))}; invoke(t258061, NM(16), SITE(169880), t258062, uint32_t(1)); }); }), Value(function(w19250, "at", 1, {w_102424, t0_102425, Value(x_102423)}, 2))});
}
// at 162519
Value w19300(const Call& c) { (void)c;   const Value w_102582 = c.fn->held_()[0]; const double b_102579 = num(c.fn->held_()[1]); const double UP3_102580 = num(c.fn->held_()[2]); const Value t3_102583 = c.fn->held_()[3]; const double DOWN4_102584 = num(c.fn->held_()[4]);  Value t_102587 = c[0]; 
return made(SHAPE(2642), {({ const Value t258494 = w_102582; ({ const Value t258495[] = {t_102587}; invoke(t258494, NM(53), SITE(170216), t258495, uint32_t(1)); }); }), made(SHAPE(247), {Value(f19299(t_102587, b_102579, UP3_102580, t3_102583, DOWN4_102584))}), Value(f19299(t_102587, b_102579, UP3_102580, t3_102583, DOWN4_102584))});
}
// function 162520
Value w19301(const Call& c) { (void)c;     Value c2_102588 = c[0]; 
return ({ const Value t258496 = get(get(c2_102588, NM(425), SITE(170217)), NM(928), SITE(170218)); !truthy(t258496) ? t258496 : Value(equal(get(get(c2_102588, NM(425), SITE(170219)), NM(56), SITE(170220)), TX(2518))); });
}
// echoOf 162641
Value w19332(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_102624 = c[0]; 
return (truthy(element(G.ROOMS3_5185, kind3_102624)) ? kind3_102624 : ({ const Value t258535 = element(G.SAME2_5183, kind3_102624); truthy(t258535) ? t258535 : TX(2841); }));
}
// function 163092
Value w19387(const Call& c) { (void)c;   const Value b_102780 = c.fn->held_()[0]; const double m3_102783 = num(c.fn->held_()[1]); Box* e_102784 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_102785 = c[0]; Value i_102786 = c[1]; 
(void)({ const Value t259071 = ({ const Value t259069 = b_102780; ({ const Value t259070[] = {i_102786}; invoke(t259069, NM(3741), SITE(170723), t259070, uint32_t(1)); }); }); ({ const Value t259072[] = {q2_102785}; invoke(t259071, NM(179), SITE(170724), t259072, uint32_t(1)); }); });
{ double n3_102787 = m3_102783;
for (; ({ double t259074 = n3_102787; less(Value(t259074), lengthOf(q2_102785, SITE(170725)), 2); }); (n3_102787 = (n3_102787 + 1.0))) {
{
Value s2_102788 = Value(0.0);
{ double k_102789 = (n3_102787 - m3_102783);
for (; ({ double t259076 = k_102789; (t259076 < n3_102787); }); (k_102789 = (k_102789 + 1.0))) {
(void)(s2_102788 = ({ Value t259077 = s2_102788; add(t259077, element(q2_102785, k_102789)); }));
} }
(void)(e_102784->v = ({ Value t259079 = e_102784->v; add(t259079, Value((({ Value t259078 = s2_102788; (num(t259078) * num(s2_102788)); }) / m3_102783))); }));
}
} }
return undefined;
}
// function 163736
Value w19482(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G16_103003 = c.fn->held_()[0]; const Value car3_103010 = c.fn->held_()[1];  Value p2_103064 = c[0]; 
Value q2_103065 = get(G16_103003, NM(533), SITE(171972));
if (equal(get(self, NM(419), SITE(171973)), TX(2201))) {
{
if ((!truthy(get(car3_103010, NM(1100), SITE(171974))) && !truthy(get(car3_103010, NM(237), SITE(171975))))) {
(void)({ const Value t260319 = p2_103064; ({ const Value t260320[] = {listed({listed({({ const Value t260321[] = {get(q2_103065, NM(7), SITE(171976)), get(get(G16_103003, NM(359), SITE(171977)), NM(7), SITE(171978)), Value(0.42)}; call(G.mix29_5207, undefined, t260321, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t260322[] = {get(q2_103065, NM(7), SITE(171979)), get(get(G16_103003, NM(359), SITE(171980)), NM(7), SITE(171981)), Value(0.37)}; call(G.mix29_5207, undefined, t260322, uint32_t(3)); }), Value(0.012)})}), TX(210), Value(0.02)}; invoke(t260319, NM(255), SITE(171982), t260320, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t260323(listed({Value((-1.0)), Value(1.0)})); t260323.next();) { Value d2_103066 = t260323.now();
(void)({ const Value t260324 = p2_103064; ({ const Value t260325[] = {listed({listed({get(q2_103065, NM(7), SITE(171983)), Value((num(get(q2_103065, NM(8), SITE(171984))) * 0.95))}), listed({Value((num(({ Value t260326 = get(q2_103065, NM(7), SITE(171985)); add(t260326, Value((num(d2_103066) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(6968), Value(0.024)}; invoke(t260324, NM(255), SITE(171986), t260325, uint32_t(3)); }); });
}
(void)({ const Value t260327 = p2_103064; ({ const Value t260328[] = {listed({listed({Value((num(get(q2_103065, NM(7), SITE(171987))) - 0.22)), Value(0.015)}), listed({add(get(q2_103065, NM(7), SITE(171988)), Value(0.18)), Value(0.015)})}), TX(6968), Value(0.026)}; invoke(t260327, NM(255), SITE(171989), t260328, uint32_t(3)); }); });
return undefined;
}
// function 163780
Value w19484(const Call& c) { (void)c;   const Value f3_103080 = c.fn->held_()[0];  Value p2_103081 = c[0]; 
return ({ const Value t260329 = p2_103081; ({ const Value t260330[] = {TX(1391), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_103080)))), glue({TX(16507), Value((1.0 - num(f3_103080))), TX(21)})}; invoke(t260329, NM(122), SITE(171991), t260330, uint32_t(5)); }); });
}
// flash3 164461
Value w19617(const Call& c) { Globals& G = *now_; (void)c;     Value x_103424 = c[0]; Value V3_103425 = c[1]; Value t_103426 = c[2]; Value at14_103427 = c[3]; 
for (Walk t261129(at14_103427); t261129.next();) { Value a2_103428 = t261129.now();
if (truthy(({ const Value t261130[] = {t_103426, a2_103428, add(a2_103428, Value(0.16))}; call(G.on11_5254, undefined, t261130, uint32_t(3)); }))) {
{
(void)({ const Value t261131 = glue({TX(1530), Value((0.75 * (1.0 - ((num(t_103426) - num(a2_103428)) / 0.16)))), TX(21)}); set(x_103424, NM(25), t261131, SITE(172756)); t261131; });
(void)({ const Value t261132 = x_103424; ({ const Value t261133[] = {Value(0.0), Value(0.0), get(V3_103425, NM(4), SITE(172757)), get(V3_103425, NM(182), SITE(172758))}; invoke(t261132, NM(44), SITE(172759), t261133, uint32_t(4)); }); });
}
}
}
return undefined;
}
// page2 164513
Value w19619(const Call& c) { (void)c;     Value p_103430 = c[0]; Value x_103431 = c[1]; Value y_103432 = c[2]; Value d_103433 = c[3]; Value u_103434 = c[4]; 
(void)({ const Value t261136 = p_103430; ({ const Value t261137[] = {Value((num(x_103431) - 3.0)), Value((num(y_103432) - 1.3)), Value(6.0), Value(4.0), TX(16809), Value(0.0)}; invoke(t261136, NM(126), SITE(172761), t261137, uint32_t(6)); }); });
(void)({ const Value t261138 = p_103430; ({ const Value t261139[] = {x_103431, y_103432, Value(function(w19620, "", 1, {d_103433, u_103434}, 2)), Value((-0.03))}; invoke(t261138, NM(431), SITE(172762), t261139, uint32_t(4)); }); });
return undefined;
}
// hourOf2 164609
Value w19631(const Call& c) { (void)c;     Value e_103471 = c[0]; 
Value k_103472 = get(e_103471, NM(321), SITE(172814));
return (truthy(k_103472) ? Value(Jmod(num(({ Value t261230 = get(k_103472, NM(182), SITE(172815)); add(t261230, Value(({ Value t261229 = get(k_103472, NM(397), SITE(172816)); (num(t261229) * (truthy(get(e_103471, NM(960), SITE(172820))) ? (Jmax(0.0, (num(get(e_103471, NM(15), SITE(172817))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_103471, NM(1907), SITE(172818)), SITE(172819))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// leave 165762
Value w19797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t262839 = null; set(self, NM(1311), t262839, SITE(173866)); t262839; });
(void)({ const Value t262840 = self; invoke(t262840, NM(2098), SITE(173867), nullptr, uint32_t(0)); });
(void)({ Value t262842; t262842 = ({ const Value t262843 = self; const Value t262844 = get(t262843, NM(103), SITE(173868)); if (t262844.none()) goto L262841; call(t262844, t262843, nullptr, uint32_t(0)); }); L262841: t262842; });
(void)({ const Value t262845 = null; set(self, NM(103), t262845, SITE(173869)); t262845; });
(void)({ const Value t262846 = null; set(self, NM(101), t262846, SITE(173870)); t262846; });
(void)({ const Value t262847 = Value(object()); set(self, NM(3994), t262847, SITE(173871)); t262847; });
return undefined;
}
// face4 166425
Value w19864(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_104441 = num(c.fn->held_()[0]); const double h4_104442 = num(c.fn->held_()[1]); const double rot_104443 = num(c.fn->held_()[2]);  Value z_104465 = c[0]; Value col_104466 = c[1]; Value t263940 = c[2]; if (t263940.undef()) t263940 = Value(1.0); Value line8_104467 = t263940; 
return ({ const Value t263941 = self; ({ const Value t263942[] = {Value(1.0), z_104465, Value(function(w19865, "", 1, {Value(w_104441), Value(h4_104442), col_104466, line8_104467, Value(rot_104443)}, 2))}; invoke(t263941, NM(1191), SITE(174848), t263942, uint32_t(3)); }); });
}
// back 167662
Value w20037(const Call& c) { Globals& G = *now_; (void)c;     Value p_105179 = c[0]; 
(void)({ const Value t265635 = p_105179; ({ const Value t265636[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4131), Value(0.0)}; invoke(t265635, NM(126), SITE(175890), t265636, uint32_t(6)); }); });
{ double i_105180 = 0.0;
for (; (i_105180 < 40.0); (i_105180 = (i_105180 + 1.0))) {
(void)({ const Value t265638 = p_105179; ({ const Value t265639[] = {Value((num(({ const Value t265640[] = {Value(1.0), Value(i_105180)}; call(G.hash_224, undefined, t265640, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t265641[] = {Value(2.0), Value(i_105180)}; call(G.hash_224, undefined, t265641, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t265642[] = {Value(3.0), Value(i_105180)}; call(G.hash_224, undefined, t265642, uint32_t(2)); })), Value(0.012), TX(17328), Value(0.0)}; invoke(t265638, NM(126), SITE(175891), t265639, uint32_t(6)); }); });
} }
(void)({ const Value t265643 = p_105179; ({ const Value t265644[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4156)}; invoke(t265643, NM(126), SITE(175892), t265644, uint32_t(5)); }); });
for (Walk t265645(listed({listed({Value(0.9), TX(17329)}), listed({Value(0.76), TX(17329)}), listed({Value(0.62), TX(17329)}), listed({Value(0.48), TX(17330)}), listed({Value(0.34), TX(17331)})})); t265645.next();) { const Value t265646 = listOf(t265645.now()); Value y_105181 = element(t265646, 0.0); Value c2_105182 = element(t265646, 1.0);
{
(void)({ const Value t265647 = p_105179; ({ const Value t265648[] = {Value(9.6), Value((num(y_105181) - 0.06)), Value(0.27), Value(0.12), TX(17332), G.INK20_5408, Value(0.02)}; invoke(t265647, NM(126), SITE(175893), t265648, uint32_t(7)); }); });
(void)({ const Value t265649 = p_105179; ({ const Value t265650[] = {Value(9.67), y_105181, Value(0.04), c2_105182, Value(0.0)}; invoke(t265649, NM(112), SITE(175894), t265650, uint32_t(5)); }); });
(void)({ const Value t265651 = p_105179; ({ const Value t265652[] = {Value(9.8), y_105181, Value(0.04), c2_105182, Value(0.0)}; invoke(t265651, NM(112), SITE(175895), t265652, uint32_t(5)); }); });
}
}
return undefined;
}
// back 167689
Value w20040(const Call& c) { (void)c;     Value p_105187 = c[0]; 
(void)({ const Value t265663 = p_105187; ({ const Value t265664[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4155)}; invoke(t265663, NM(126), SITE(175897), t265664, uint32_t(5)); }); });
return undefined;
}
// back 167881
Value w20076(const Call& c) { Globals& G = *now_; (void)c;     Value p_105260 = c[0]; Value w_105261 = c[1]; Value h4_105262 = c[2]; 
return ({ const Value t265860[] = {p_105260, w_105261, h4_105262, made(SHAPE(2740), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_5434, undefined, t265860, uint32_t(4)); });
}
// live 168109
Value w20114(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105364 = c.fn->held_()[0];  Value p_105365 = c[0]; Value t_105366 = c[1]; 
(void)({ const Value t266109[] = {p_105365, get(q2_105364, NM(844), SITE(176097)), Value(6.5)}; call(G.auto_5422, undefined, t266109, uint32_t(3)); });
(void)({ const Value t266110[] = {p_105365, t_105366, TX(39), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_105366, Value(3.4), 0) ? made(SHAPE(551), {TX(61)}) : (less(t_105366, Value(5.4), 0) ? made(SHAPE(879), {made(SHAPE(1374), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(879), {made(SHAPE(1374), {listed({({ const Value t266111[] = {Value(0.3), Value(0.16), ({ const Value t266112[] = {t_105366, Value(5.4), Value(6.2)}; call(G.st3_5365, undefined, t266112, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266111, uint32_t(3)); }), ({ const Value t266113[] = {Value((-0.42)), Value(0.06), ({ const Value t266114[] = {t_105366, Value(5.4), Value(6.2)}; call(G.st3_5365, undefined, t266114, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266113, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk3_5419, undefined, t266110, uint32_t(5)); });
(void)({ const Value t266115 = p_105365; ({ const Value t266116[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17382)}; invoke(t266115, NM(126), SITE(176098), t266116, uint32_t(5)); }); });
{ double a2_105367 = 0.06;
for (; (a2_105367 < 2.3); (void)(a2_105367 = (a2_105367 + 0.24))) {
{
(void)({ const Value t266118 = p_105365; ({ const Value t266119[] = {listed({listed({Value(a2_105367), Value(0.0)}), listed({Value((a2_105367 + 0.14)), Value(0.0)}), listed({Value((a2_105367 + 0.14)), Value(0.82)}), listed({Value((a2_105367 + 0.07)), Value(0.92)}), listed({Value(a2_105367), Value(0.82)})}), TX(3849)}; invoke(t266118, NM(221), SITE(176099), t266119, uint32_t(2)); }); });
}
} }
for (Walk t266120(listed({Value(0.24), Value(0.64)})); t266120.next();) { Value y_105368 = t266120.now();
(void)({ const Value t266121 = p_105365; ({ const Value t266122[] = {Value(0.0), y_105368, Value(2.32), Value(0.07), TX(17383)}; invoke(t266121, NM(126), SITE(176100), t266122, uint32_t(5)); }); });
}
return undefined;
}
// kid 168266
Value w20140(const Call& c) { (void)c;     Value q2_105433 = c[0]; 
return made(SHAPE(2750), {Value(8.6), Value(9.0), listed({TX(6576), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(984), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(3925), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(984), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(3925), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(984), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(3925), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4414), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6722), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w20141, "live", 2, {}, 2)), Value(function(w20148, "over", 1, {}, 2))});
}
// function 168346
Value w20156(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105454 = c.fn->held_()[0];  Value p2_105462 = c[0]; 
(void)({ const Value t266449 = p2_105462; ({ const Value t266450[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t266449, NM(315), SITE(176211), t266450, uint32_t(3)); }); });
(void)({ const Value t266451 = p2_105462; ({ const Value t266452[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1636), G.INK20_5408, Value(0.03)}; invoke(t266451, NM(126), SITE(176212), t266452, uint32_t(7)); }); });
(void)({ const Value t266453 = p2_105462; ({ const Value t266454[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1635)}; invoke(t266453, NM(126), SITE(176213), t266454, uint32_t(5)); }); });
(void)({ const Value t266455 = p2_105462; ({ const Value t266456[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1635), Value(0.03)}; invoke(t266455, NM(175), SITE(176214), t266456, uint32_t(7)); }); });
(void)({ const Value t266457 = p2_105462; ({ const Value t266458[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_105454, Value(2.3), 1) ? TX(17330) : TX(4061)), Value(0.0)}; invoke(t266457, NM(112), SITE(176215), t266458, uint32_t(5)); }); });
(void)({ const Value t266459 = p2_105462; ({ const Value t266460[] = {TX(17430), Value(0.0), TX(5173), Value(0.03)}; invoke(t266459, NM(217), SITE(176216), t266460, uint32_t(4)); }); });
return undefined;
}
// photo 168607
Value w20197(const Call& c) { (void)c;     Value q2_105575 = c[0]; 
return made(SHAPE(2758), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(17480)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(17480)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(17480)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(17480)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(17480)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(17480)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(17480)})}), listed({listed({Value(1.1), TX(693), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(693), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4513), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4396), Value((-11.0)), Value(0.1)})}), Value(function(w20198, "back", 1, {}, 2)), Value(function(w20200, "live", 2, {}, 2))});
}
// bus 169734
Value w20363(const Call& c) { (void)c;      
return made(SHAPE(1032), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4396), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4396), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4586), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w20364, "back", 3, {}, 2)), Value(function(w20368, "live", 3, {}, 2)), Value(function(w20369, "over", 1, {}, 2))});
}
// back 169881
Value w20386(const Call& c) { Globals& G = *now_; (void)c;     Value p_106147 = c[0]; Value w_106148 = c[1]; Value h4_106149 = c[2]; 
(void)({ const Value t268291[] = {p_106147, w_106148, h4_106149, ({ Obj* t268292 = object(5); copyInto(t268292, G.NIGHTFIELD_5505); t268292->put(NM(2294), Value(1.0)); t268292->put(NM(2295), Value(5.2)); t268292->put(NM(2296), Value(0.42)); t268292->put(NM(123), listed({Value(10.0), Value(0.0)})); Value{t268292}; })}; call(G.strip3_5500, undefined, t268291, uint32_t(4)); });
(void)({ const Value t268293 = p_106147; ({ const Value t268294[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(17658), Value(0.0)}; invoke(t268293, NM(126), SITE(177094), t268294, uint32_t(6)); }); });
(void)({ const Value t268295 = p_106147; ({ const Value t268296[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5565), Value(0.05)}; invoke(t268295, NM(255), SITE(177095), t268296, uint32_t(3)); }); });
(void)({ const Value t268297 = p_106147; ({ const Value t268298[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(234), G.INK21_5463, Value(0.03)}; invoke(t268297, NM(126), SITE(177096), t268298, uint32_t(7)); }); });
{ double i_106150 = 0.0;
for (; (i_106150 < 4.0); (i_106150 = (i_106150 + 1.0))) {
(void)({ const Value t268300 = p_106147; ({ const Value t268301[] = {Value(4.42), Value((1.44 - (i_106150 * 0.15))), Value(0.045), ((i_106150 == 3.0) ? TX(17751) : TX(17752)), Value(0.0)}; invoke(t268300, NM(112), SITE(177097), t268301, uint32_t(5)); }); });
} }
return undefined;
}
// village 169919
Value w20394(const Call& c) { (void)c;      
return made(SHAPE(1037), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(17757), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(17758), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(17759), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w20395, "back", 3, {}, 2)), Value(function(w20396, "live", 3, {}, 2))});
}
// what 170743
Value w20544(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106626 = c[0]; Value h4_106627 = c[1]; 
(void)({ const Value t269535 = p2_106626; ({ const Value t269536[] = {add(element(h4_106627, 0.0), Value(0.055)), Value((num(element(h4_106627, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17262), G.INK21_5463, Value(0.012), Value(0.003)}; invoke(t269535, NM(126), SITE(177658), t269536, uint32_t(8)); }); });
(void)({ const Value t269537 = p2_106626; ({ const Value t269538[] = {add(element(h4_106627, 0.0), Value(0.055)), add(element(h4_106627, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1661), G.INK21_5463, Value(0.006), Value(0.003)}; invoke(t269537, NM(126), SITE(177659), t269538, uint32_t(8)); }); });
return undefined;
}
// gate94 170774
Value w20549(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106639 = c[0]; 
return ({ const Value t269571[] = {Value(2.0), Value(0.0), Value(function(w20550, "", 3, {}, 2)), made(SHAPE(2819), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4586), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(17686), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w20552, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269571, uint32_t(4)); });
}
// function 170905
Value w20580(const Call& c) { (void)c;     Value p3_106731 = c[0]; 
(void)({ const Value t269795 = p3_106731; ({ const Value t269796[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(17629), Value(0.006), Value(0.003)}; invoke(t269795, NM(126), SITE(177785), t269796, uint32_t(8)); }); });
(void)({ const Value t269797 = p3_106731; ({ const Value t269798[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(17629), Value(0.004), Value(0.003)}; invoke(t269797, NM(126), SITE(177786), t269798, uint32_t(8)); }); });
(void)({ const Value t269799 = p3_106731; ({ const Value t269800[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(17629), Value(0.003)}; invoke(t269799, NM(183), SITE(177787), t269800, uint32_t(3)); }); });
return undefined;
}
// count 171539
Value w20686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107041 = c[0]; 
Value l_107042 = ({ const Value t270718 = get(self, NM(3520), SITE(178522)); ({ const Value t270719[] = {get(self, NM(49), SITE(178523)), k_107041}; invoke(t270718, NM(1326), SITE(178524), t270719, uint32_t(2)); }); });
(void)({ const bool t270720 = true; set(self, NM(2337), Value(t270720), SITE(178525)); t270720; });
(void)({ const bool t270721 = true; set(get(self, NM(7), SITE(178526)), NM(950), Value(t270721), SITE(178527)); t270721; });
(void)({ const Value t270722 = get(self, NM(246), SITE(178528)); ({ Arr* t270723 = array(1); spread(t270723, l_107042); const Value t270723r = invoke(t270722, NM(2), SITE(178529), t270723->a, uint32_t(t270723->n)); keep(t270723); t270723r; }); });
(void)({ const Value t270724 = l_107042; set(self, NM(1612), t270724, SITE(178530)); t270724; });
(void)({ const Value t270725 = get(self, NM(179), SITE(178531)); set(self, NM(53), t270725, SITE(178532)); t270725; });
for (Walk t270726(({ const Value t270727 = self; ({ const Value t270728[] = {made(SHAPE(2860), {Value(array())}), get(self, NM(179), SITE(178533)), l_107042, get(self, NM(179), SITE(178534))}; invoke(t270727, NM(907), SITE(178535), t270728, uint32_t(4)); }); })); t270726.next();) { Value q2_107043 = t270726.now();
(void)({ const Value t270729 = get(get(self, NM(1391), SITE(178536)), NM(1033), SITE(178537)); ({ const Value t270730[] = {q2_107043}; invoke(t270729, NM(232), SITE(178538), t270730, uint32_t(1)); }); });
}
(void)({ const Value t270731 = get(self, NM(3520), SITE(178539)); ({ const Value t270732[] = {get(self, NM(49), SITE(178540)), k_107041}; invoke(t270731, NM(858), SITE(178541), t270732, uint32_t(2)); }); });
return undefined;
}
// function 172163
Value w20826(const Call& c) { (void)c;     Value c2_107304 = c[0]; 
return get(c2_107304, NM(1956), SITE(179788));
}
// function 172267
Value w20882(const Call& c) { (void)c;     Value c2_107436 = c[0]; 
return Value(equal(element(get(c2_107436, NM(920), SITE(180145)), 0.0), TX(625)));
}
// garageCars 172395
Value w20917(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t272493 = array(2); spread(t272493, G.cars5_5557); spread(t272493, ({ const Value t272494[] = {({ const Value t272495 = call(G.built2_5558, undefined, nullptr, uint32_t(0)); ({ const Value t272496[] = {Value(function(w20918, "", 1, {}, 2))}; invoke(t272495, NM(16), SITE(180361), t272496, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180362)), t272494, uint32_t(1)); })); Value{t272493}; });
}
// function 173302
Value w20989(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_107613 = G.maybe_5643;
(void)call(G.stays_5650, undefined, nullptr, uint32_t(0));
(void)(G.late2_5644 = m3_107613);
return undefined;
}
// showName 174043
Value w21107(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273610 = get(G.body2_5553, NM(18), SITE(181469)); ({ const Value t273611[] = {TX(13779)}; invoke(t273610, NM(232), SITE(181470), t273611, uint32_t(1)); }); });
(void)({ const Value t273612[] = {G.namedT_5768}; call(global(NM(1212), SITE(181471)), undefined, t273612, uint32_t(1)); });
(void)(G.namedT_5768 = ({ const Value t273613[] = {Value(function(w21108, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(1028), SITE(181472)), undefined, t273613, uint32_t(2)); }));
return undefined;
}
// function 174071
Value w21109(const Call& c) { Globals& G = *now_; (void)c;     Value side7_107704 = c[0]; 
return ({ const Value t273616 = G.tour_5823; ({ const Value t273617[] = {side7_107704}; invoke(t273616, NM(2381), SITE(181475), t273617, uint32_t(1)); }); });
}
// function 174726
Value w21278(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274524 = ({ const Value t274523 = get(G.S36_5579, NM(2333), SITE(182313)); !truthy(t274523) ? t274523 : get(G.host3_5560, NM(1986), SITE(182314)); }); truthy(t274524) ? t274524 : null; });
}
// function 174868
Value w21320(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t274663 = true; set(G.S36_5579, NM(1719), Value(t274663), SITE(182404)); t274663; });
(void)({ const Value t274664 = G.host3_5560; ({ const Value t274665[] = {TX(4882), made(SHAPE(61), {Value(0.0)})}; invoke(t274664, NM(2313), SITE(182405), t274665, uint32_t(2)); }); });
return undefined;
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f31, "townfolk.js:15 folkIn"},
{(const void*)w136, "germanykit.js:14 disc"},
{(const void*)w138, "germanykit.js:16 roof"},
{(const void*)f157, "germanykit.js:48 faces"},
{(const void*)w175, "waterface.js:14 waves"},
{(const void*)f323, "road.js:122 put6"}, {(const void*)w323, "road.js:122 put6"},
{(const void*)w353, "road.js:155 function"},
{(const void*)w360, "road.js:161 function"},
{(const void*)f381, "road.js:37 beach4"},
{(const void*)w391, "road.js:48 function"},
{(const void*)f506, "roadsolid.js:26 f3"},
{(const void*)w632, "figure.js:214 bar"},
{(const void*)f750, "roadside.js:18 mirrorRow"},
{(const void*)w789, "stationroom.js:97 function"},
{(const void*)w863, "restplace.js:41 function"},
{(const void*)g1087, "stationlocal.js:162 function"}, {(const void*)w1087, "stationlocal.js:162 function"},
{(const void*)w1104, "stationwild.js:17 function"},
{(const void*)w1158, "stationwild.js:39 function"},
{(const void*)g1246, "stationrest.js:35 toilet"}, {(const void*)w1246, "stationrest.js:35 toilet"},
{(const void*)g1334, "stationmoonrest.js:23 function"}, {(const void*)w1334, "stationmoonrest.js:23 function"},
{(const void*)g1446, "stationmoon.js:33 function"}, {(const void*)w1446, "stationmoon.js:33 function"},
{(const void*)f1504, "africabeasts.js:99 tail3"},
{(const void*)f1584, "carart.js:1220 f3"},
{(const void*)w1588, "carart.js:1222 function"},
{(const void*)w1707, "cloudpaint.js:98 anvil"},
{(const void*)f1719, "skylight.js:46 pool"},
{(const void*)f1721, "clouds.js:54 is"},
{(const void*)f1726, "clouds.js:185 spot6"},
{(const void*)w1804, "roadcut.js:26 function"},
{(const void*)w1885, "roadpaint.js:66 function"},
{(const void*)f1904, "roadpaint.js:81 in1"},
{(const void*)f2001, "roadview.js:335 sideStreets"},
{(const void*)f2020, "roadview.js:365 homes"},
{(const void*)w2073, "roadview.js:451 function"},
{(const void*)f2081, "roadview.js:480 rested"}, {(const void*)w2081, "roadview.js:480 rested"},
{(const void*)w2083, "roadview.js:482 function"},
{(const void*)f2177, "roadview.js:673 touch2"},
{(const void*)f2199, "roadview.js:723 verge5"},
{(const void*)f2409, "nevadaview.js:102 low_"},
{(const void*)w2418, "nevadaview.js:115 function"},
{(const void*)w2427, "nevadaview.js:130 function"},
{(const void*)w2694, "africamarket.js:69 function"},
{(const void*)w2935, "floridaview.js:334 function"},
{(const void*)w3101, "mooncity.js:108 function"},
{(const void*)f3125, "mooncity.js:125 rails"},
{(const void*)f3213, "mooncity.js:231 one8"},
{(const void*)w3278, "moonlockview.js:89 function"},
{(const void*)f3311, "moonrest.js:12 lockhouse"}, {(const void*)w3311, "moonrest.js:12 lockhouse"},
{(const void*)w3342, "dreamview.js:57 function"},
{(const void*)w3343, "dreamview.js:58 much"},
{(const void*)f3474, "japantokyo.js:142 oldshop_"}, {(const void*)w3474, "japantokyo.js:142 oldshop_"},
{(const void*)w3481, "japantokyo.js:161 function"},
{(const void*)f3501, "japantokyo.js:176 up6"},
{(const void*)w3515, "japantokyo.js:204 function"},
{(const void*)f3539, "japantokyo.js:234 landmark2"},
{(const void*)f3610, "japanplaces.js:6 hut7"}, {(const void*)w3610, "japanplaces.js:6 hut7"},
{(const void*)w3635, "japanlittles.js:23 function"},
{(const void*)w3706, "gallery.js:17 function"},
{(const void*)f3729, "portal.js:54 f3"},
{(const void*)f3758, "borewall.js:49 M7"},
{(const void*)w3843, "sites.js:321 function"},
{(const void*)f3901, "stop.js:38 canopy3"},
{(const void*)w3929, "form3.js:35 function"},
{(const void*)f4239, "lines.js:12 picture3"},
{(const void*)f4251, "tokyo.js:16 seg2"},
{(const void*)w4358, "solid.js:8 function"},
{(const void*)w4374, "solid.js:17 function"},
{(const void*)w4489, "solid.js:92 function"},
{(const void*)f4612, "traffic.js:590 S37"},
{(const void*)f4619, "eight.js:5 line6"},
{(const void*)w4630, "out.js:82 function"},
{(const void*)w4647, "moonview.js:28 function"},
{(const void*)f4651, "moonview.js:32 put6"},
{(const void*)f4703, "scene.js:107 foot6"}, {(const void*)w4703, "scene.js:107 foot6"},
{(const void*)w4832, "builder.js:104 function"},
{(const void*)w4926, "builder.js:136 function"},
{(const void*)w4945, "story.js:574 function"},
{(const void*)f5064, "career.js:518 job"},
{(const void*)f5117, "career.js:756 callAfter"},
{(const void*)f5150, "career.js:863 endWeek"},
{(const void*)w5315, "shopmarta.js:22 function"},
{(const void*)w5334, "shopunder.js:28 function"},
{(const void*)w5342, "shopunder.js:37 at"},
{(const void*)w5347, "shopunder.js:39 function"},
{(const void*)w5386, "shopollie.js:70 function"},
{(const void*)w5433, "shopollie.js:171 at"},
{(const void*)w5460, "shopdrive.js:42 function"},
{(const void*)w5675, "shopshed.js:254 function"},
{(const void*)f5747, "shoppaint.js:43 scene3"}, {(const void*)w5747, "shoppaint.js:43 scene3"},
{(const void*)f5752, "shoppaint.js:51 lamp7"},
{(const void*)f5799, "shopacts.js:63 engineOut"}, {(const void*)w5799, "shopacts.js:63 engineOut"},
{(const void*)w5801, "shopacts.js:67 function"},
{(const void*)w5920, "shopdeal.js:114 function"},
{(const void*)w5967, "shopbig.js:74 function"},
{(const void*)f5993, "storynear.js:89 nail"},
{(const void*)w6002, "storyart.js:152 over"},
{(const void*)f6055, "main.js:333 setRule"}, {(const void*)w6055, "main.js:333 setRule"},
{(const void*)w6122, "units.js:21 dec"},
{(const void*)w6216, "draw.js:211 constructor"},
{(const void*)w6265, "dials2.js:16 function"},
{(const void*)f6462, "dials.js:51 X"},
{(const void*)w6591, "dials.js:304 front"},
{(const void*)w6633, "dials.js:383 live"},
{(const void*)w6645, "dials.js:402 live"},
{(const void*)w6694, "dials.js:446 function"},
{(const void*)w6814, "clocks.js:208 core"},
{(const void*)w6827, "clocks.js:220 chief"},
{(const void*)w6833, "clocks.js:225 set"},
{(const void*)w6851, "clocks.js:261 function"},
{(const void*)w6861, "clocks.js:272 write"},
{(const void*)w6944, "ready.js:20 function"},
{(const void*)w6958, "noise.js:8 function"},
{(const void*)w6986, "motion.js:41 event"},
{(const void*)w7027, "built.js:32 function"},
{(const void*)w7040, "trains.js:7 n"},
{(const void*)w7100, "form.js:43 arcTo"},
{(const void*)f7184, "germanyview.js:92 h4"},
{(const void*)w7230, "germanydom.js:8 shape2"},
{(const void*)w7350, "alpsview.js:124 ibex"},
{(const void*)w7367, "alpsview.js:141 cattledrive"},
{(const void*)w7373, "alpsview.js:146 balloonup"},
{(const void*)w7449, "germanysights.js:110 sailboats"},
{(const void*)w7467, "germanysights.js:143 kirk"},
{(const void*)w7506, "germanyland.js:41 saw"},
{(const void*)w7562, "germanyland.js:173 function"},
{(const void*)w7601, "germanylittles.js:20 allotment"},
{(const void*)w7647, "germanylittles.js:103 flowerfield"},
{(const void*)w7791, "roadfast.js:54 run"},
{(const void*)w7945, "roadhand.js:82 function"},
{(const void*)w7963, "roadround.js:12 last"},
{(const void*)w8148, "figure.js:124 board"},
{(const void*)w8290, "roadyard.js:64 function"},
{(const void*)w8303, "stationroom.js:5 clamp5"},
{(const void*)w8317, "stationroom.js:24 function"},
{(const void*)w8603, "stationlife.js:72 view"},
{(const void*)w8618, "stationlife.js:94 leave"},
{(const void*)w8709, "stationlife.js:199 lane"},
{(const void*)w8716, "stationlife.js:204 inside"},
{(const void*)w8736, "stationlife.js:223 function"},
{(const void*)w8738, "stationlife.js:228 toner"},
{(const void*)w8824, "roadsky.js:42 function"},
{(const void*)w8868, "roadherd.js:56 herds"},
{(const void*)w8990, "carart.js:1335 function"},
{(const void*)w9085, "shopthings.js:1 wheel"},
{(const void*)w9157, "roadage.js:120 function"},
{(const void*)w9203, "cloudpaint.js:64 function"},
{(const void*)f9320, "weather.js:171 edge5"},
{(const void*)f9410, "wild.js:146 side7"},
{(const void*)w9550, "shopthings.js:114 function"},
{(const void*)w9626, "shopwrecks.js:101 ridge2"},
{(const void*)w9652, "roaddust.js:6 function"},
{(const void*)w9796, "roadview.js:154 dodges"},
{(const void*)w9916, "alpsvillage.js:82 function"},
{(const void*)w9962, "alpsland.js:65 function"},
{(const void*)w10041, "alpslittles.js:68 function"},
{(const void*)w10175, "nevadaview.js:235 function"},
{(const void*)w10235, "nevadaview.js:338 function"},
{(const void*)w10242, "nevadaview.js:342 Y"},
{(const void*)w10271, "nevadaland.js:28 jeffrey"},
{(const void*)w10286, "nevadaland.js:77 function"},
{(const void*)w10360, "nevadathird.js:5 regions6"},
{(const void*)w10492, "nevadasights.js:141 hillletter"},
{(const void*)w10592, "nevadalittles.js:100 icecreamvan"},
{(const void*)w10632, "nevadalittles.js:142 orecarts"},
{(const void*)w10743, "nevada.js:32 species"},
{(const void*)w10793, "africaplants.js:32 function"},
{(const void*)w10812, "africaplants.js:32 quiver"},
{(const void*)w10833, "africalittles.js:17 basin"},
{(const void*)w10855, "africalittles.js:37 buffalos"},
{(const void*)w10951, "africaview.js:23 kraal"},
{(const void*)w11240, "asiaview.js:292 function"},
{(const void*)w11249, "asiaview.js:308 noodles"},
{(const void*)w11278, "asiaview.js:356 basketwomen"},
{(const void*)w11409, "asiaplaces.js:247 function"},
{(const void*)w11412, "asiaplaces.js:252 seaglow"},
{(const void*)w11568, "africa.js:33 dry"},
{(const void*)w11856, "floridaview.js:242 shower"},
{(const void*)w12022, "floridaplaces.js:209 function"},
{(const void*)w12040, "floridaplaces.js:229 function"},
{(const void*)w12058, "floridaplaces.js:240 function"},
{(const void*)w12128, "floridacity.js:44 function"},
{(const void*)w12187, "florida.js:94 function"},
{(const void*)w12413, "mooncity.js:16 b"},
{(const void*)w12483, "moonlockview.js:16 base5"},
{(const void*)w12514, "moonlockview.js:118 height"},
{(const void*)w12523, "moonlockview.js:125 function"},
{(const void*)w12535, "moonsights.js:18 cliffhomes"},
{(const void*)w12617, "dreamview.js:111 function"},
{(const void*)w12645, "dreamview.js:154 robot"},
{(const void*)w12668, "dream.js:15 flat6"},
{(const void*)f12729, "japankit.js:85 sw"},
{(const void*)w12733, "japankit.js:93 crown2"},
{(const void*)w12813, "japantokyo.js:208 stretch"},
{(const void*)w12814, "japantokyo.js:210 deckAt"},
{(const void*)w12821, "japantowns.js:10 komainu"},
{(const void*)w12980, "japanlittles.js:68 egrets"},
{(const void*)w13045, "japanlittles.js:133 boars"},
{(const void*)w13065, "japanlittles.js:152 stopsign"},
{(const void*)f13080, "japancars.js:40 mat5"},
{(const void*)w13157, "stamps.js:11 function"},
{(const void*)w13194, "stamps.js:75 function"},
{(const void*)w13241, "rails.js:51 mix33"},
{(const void*)w13453, "mend.js:8 seamOn"},
{(const void*)w13485, "close.js:16 flower"},
{(const void*)w13647, "moon.js:138 ground"},
{(const void*)w13698, "moon.js:158 function"},
{(const void*)w13857, "lineup.js:5 mix8"},
{(const void*)w13942, "scene.js:31 free"},
{(const void*)w13949, "scene.js:41 left0"},
{(const void*)w13961, "scene.js:59 marks"},
{(const void*)w13964, "scene.js:62 function"},
{(const void*)w14077, "scene.js:163 function"},
{(const void*)f14112, "scene.js:190 P14"},
{(const void*)w14143, "scene.js:236 work"},
{(const void*)w14300, "solid.js:155 stand6"},
{(const void*)f14301, "solid.js:155 need3"},
{(const void*)w14346, "traffic.js:100 lid"},
{(const void*)w14386, "traffic.js:185 lid"},
{(const void*)w14452, "traffic.js:288 face"},
{(const void*)w14471, "traffic.js:316 function"},
{(const void*)w14633, "traffic.js:613 nose"},
{(const void*)w14643, "traffic.js:630 beacon2"},
{(const void*)w14656, "traffic.js:648 lid"},
{(const void*)w14723, "eight.js:215 draw"},
{(const void*)w14744, "eight.js:439 draw"},
{(const void*)w14772, "young.js:5 R"},
{(const void*)w14779, "young.js:11 flip2"},
{(const void*)w14793, "young.js:22 dress6"},
{(const void*)w14809, "young.js:44 tread"},
{(const void*)w14863, "young.js:605 rear"},
{(const void*)w14905, "street.js:110 rear"},
{(const void*)w14958, "icons.js:5 sec3"},
{(const void*)w14989, "icons.js:228 dash"},
{(const void*)f15044, "cars3.js:19 c2"},
{(const void*)f15056, "cars3.js:99 p"},
{(const void*)w15371, "rules.js:47 stopsItself"},
{(const void*)w15395, "herd.js:36 function"},
{(const void*)w15407, "moonview.js:18 function"},
{(const void*)w15416, "moonview.js:47 stamp"},
{(const void*)w15451, "folk.js:21 outline"},
{(const void*)w15503, "others.js:52 function"},
{(const void*)w15748, "icons.js:4 far5"},
{(const void*)w15766, "cars3.js:32 door"},
{(const void*)w15815, "cab.js:45 layers"},
{(const void*)w15889, "scene.js:103 smooth2"},
{(const void*)w15965, "scene.js:353 lean"},
{(const void*)w16025, "scene.js:597 function"},
{(const void*)w16043, "scene.js:626 helm"},
{(const void*)w16062, "crash.js:9 rand"},
{(const void*)w16127, "ride.js:46 clocks"},
{(const void*)w16204, "order.js:7 headOf"},
{(const void*)w16303, "crowd.js:24 db"},
{(const void*)w16343, "crowd.js:202 moods"},
{(const void*)w16450, "surroundlife.js:47 function"},
{(const void*)w16463, "surroundlife.js:60 function"},
{(const void*)w16508, "surroundlife.js:108 function"},
{(const void*)w16525, "surroundlife.js:126 function"},
{(const void*)w16529, "surroundlife.js:130 function"},
{(const void*)w16533, "surroundlife.js:134 function"},
{(const void*)w16619, "surroundlife.js:210 function"},
{(const void*)w16705, "surround.js:104 function"},
{(const void*)w16737, "surround.js:138 function"},
{(const void*)w16756, "surround.js:160 function"},
{(const void*)w16819, "surround.js:229 function"},
{(const void*)w16828, "surround.js:245 scare"},
{(const void*)w16829, "surround.js:246 dogs"},
{(const void*)w16861, "station.js:9 db2"},
{(const void*)w16869, "station.js:37 play"},
{(const void*)g16914, "station.js:131 sing"}, {(const void*)w16914, "station.js:131 sing"},
{(const void*)f16963, "station.js:218 n3"},
{(const void*)w17078, "announcer.js:98 function"},
{(const void*)w17096, "announcer.js:113 function"},
{(const void*)w17160, "stage.js:120 function"},
{(const void*)w17163, "stage.js:122 say5"},
{(const void*)w17201, "venue.js:43 dirt"},
{(const void*)w17202, "venue.js:43 function"},
{(const void*)w17205, "venue.js:47 lie"},
{(const void*)w17222, "venue.js:71 slow"},
{(const void*)w17290, "venue.js:161 function"},
{(const void*)w17704, "story.js:319 then"},
{(const void*)w17736, "story.js:368 ask"},
{(const void*)w17762, "story.js:418 title"},
{(const void*)w17775, "story.js:435 with"},
{(const void*)w17920, "career.js:249 function"},
{(const void*)w18073, "career.js:502 title"},
{(const void*)w18078, "career.js:503 ok"},
{(const void*)w18135, "career.js:582 mixture"},
{(const void*)w18271, "career.js:963 function"},
{(const void*)w18397, "career.js:1048 function"},
{(const void*)w18477, "shoprudy.js:1 DEEP"},
{(const void*)w18506, "shoprudy.js:65 function"},
{(const void*)w18523, "shoprudy.js:71 function"},
{(const void*)w18616, "shopollie.js:1 LOW"},
{(const void*)w18723, "shopollie.js:109 function"},
{(const void*)w18850, "shopdrive.js:4 function"},
{(const void*)w18924, "shophome.js:39 mowed"},
{(const void*)w19003, "shophome.js:136 function"},
{(const void*)w19009, "shophome.js:138 at"},
{(const void*)w19022, "shophome.js:146 function"},
{(const void*)w19148, "shopshed.js:181 glitter"},
{(const void*)w19248, "shoplife.js:32 function"},
{(const void*)w19300, "shoplife.js:48 at"},
{(const void*)w19301, "shoplife.js:48 function"},
{(const void*)w19332, "shopvoice.js:28 echoOf"},
{(const void*)w19387, "shopsound.js:41 function"},
{(const void*)w19482, "shop.js:93 function"},
{(const void*)w19484, "shop.js:96 function"},
{(const void*)w19617, "shopbig.js:21 flash3"},
{(const void*)w19619, "shopbig.js:47 page2"},
{(const void*)w19631, "shopbig.js:61 hourOf2"},
{(const void*)w19797, "firstevening.js:55 leave"},
{(const void*)w19864, "firstevening.js:178 face4"},
{(const void*)w20037, "weekcard.js:77 back"},
{(const void*)w20040, "weekcard.js:81 back"},
{(const void*)w20076, "weekcard.js:110 back"},
{(const void*)w20114, "weekcard.js:133 live"},
{(const void*)w20140, "weekcard.js:149 kid"},
{(const void*)w20156, "weekcard.js:160 function"},
{(const void*)w20197, "weekcard.js:188 photo"},
{(const void*)w20363, "storyart.js:112 bus"},
{(const void*)w20386, "storyart.js:122 back"},
{(const void*)w20394, "storyart.js:127 village"},
{(const void*)w20544, "storyart.js:198 what"},
{(const void*)w20549, "storyart.js:202 gate94"},
{(const void*)w20580, "storyart.js:211 function"},
{(const void*)w20686, "storyview.js:64 count"},
{(const void*)w20826, "careerview.js:201 function"},
{(const void*)w20882, "careerview.js:258 function"},
{(const void*)w20917, "main.js:21 garageCars"},
{(const void*)w20989, "main.js:229 function"},
{(const void*)w21107, "main.js:337 showName"},
{(const void*)w21109, "main.js:344 function"},
{(const void*)w21278, "main.js:478 function"},
{(const void*)w21320, "main.js:500 function"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
