#include "game.hpp"
// put7 9828
Value f30(Value every2_7807, double from3_7808, Value sides3_7809, Value what_7810, double a2_7801, Value t_7800, double len2_7805, double b_7802, Value l_7804) { 
if (!truthy(every2_7807)) {
return undefined;
}
{ double n3_7811 = Jmax(0.0, std::floor((((a2_7801 - num(get(t_7800, NM(78), SITE(252)))) - from3_7808) / num(every2_7807))));
for (; ((from3_7808 + (n3_7811 * num(every2_7807))) < (len2_7805 - 14.0)); (n3_7811 = (n3_7811 + 1.0))) {
{
Value X_7812 = ({ Value t354 = add(get(t_7800, NM(78), SITE(253)), Value(from3_7808)); add(t354, Value((n3_7811 * num(every2_7807)))); });
if (less(X_7812, Value(b_7802), 3)) {
break;
}
if ((less(X_7812, Value(a2_7801), 0) || less(X_7812, add(get(t_7800, NM(78), SITE(254)), Value(14.0)), 0))) {
continue;
}
for (Walk t355(sides3_7809); t355.next();) { Value side7_7813 = t355.now();
if (!truthy(({ const Value t356 = l_7804; ({ const Value t357[] = {Value(function(w31, "", 1, {side7_7813, X_7812}, 2))}; invoke(t356, NM(56), SITE(255), t357, uint32_t(1)); }); }))) {
(void)({ const Value t358 = l_7804; ({ const Value t359[] = {made(SHAPE(2), {X_7812, side7_7813, what_7810})}; invoke(t358, NM(2), SITE(256), t359, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 9834
Value w31(const Call& c) { (void)c;   const Value side7_7813 = c.fn->held_()[0]; const Value X_7812 = c.fn->held_()[1];  Value q2_7814 = c[0]; 
return Value((equal(get(q2_7814, NM(115), SITE(257)), side7_7813) && (std::fabs((num(get(q2_7814, NM(114), SITE(258))) - num(X_7812))) < 7.0)));
}
// at15 9980
double f40(double X2_7903, Value m4_7904, Value w_7867, Value side7_7871, bool front6_7885, Value q2_7875) { Globals& G = *now_; 
Value S37_7905 = ({ const Value t476 = w_7867; ({ const Value t477[] = {Value(X2_7903)}; invoke(t476, NM(147), SITE(369), t477, uint32_t(1)); }); }); double k2_7906 = (less(side7_7871, Value(0.0), 0) ? (num(({ const Value t478[] = {S37_7905}; call(G.farOf_275, undefined, t478, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t479[] = {S37_7905}; call(G.nearOf_274, undefined, t479, uint32_t(1)); }))));
return (front6_7885 ? (truthy(get(q2_7875, NM(136), SITE(370))) ? ((k2_7906 + 7.2) + (2.9 * num(m4_7904))) : Jmax((k2_7906 + 2.0), (27.4 - (3.2 * num(m4_7904))))) : ((k2_7906 + 1.5) + (4.2 * num(m4_7904))));
}
// h4 10019
Value f47(double e_7938, Value w_7921, Value side7_7935, Box* i_7929) { Globals& G = *now_; 
return ({ const Value t538[] = {get(w_7921, NM(137), SITE(412)), Value(((5600.0 + e_7938) + (less(side7_7935, Value(0.0), 1) ? 40.0 : 0.0))), i_7929->v}; call(G.hash_260, undefined, t538, uint32_t(3)); });
}
// P15 10727
Value f99(double a2_8304, double b_8305, Value x_8292, double ax2_8297, double w_8296, Box* nx_8299, double z_8295, Value y_8293, double ay2_8298, Box* ny_8300) { 
return listed({({ Value t1044 = add(x_8292, Value(((ax2_8297 * a2_8304) * w_8296))); add(t1044, Value(((num(nx_8299->v) * b_8305) * z_8295))); }), ({ Value t1045 = add(y_8293, Value(((ay2_8298 * a2_8304) * w_8296))); add(t1045, Value(((num(ny_8300->v) * b_8305) * z_8295))); })});
}
// set8 10895
Value f107(Value k_8410, Value q2_8411, Value c2_8402, Value was_8405) { 
if (truthy(({ const Value t1110 = get(get(global(NM(51), SITE(780)), NM(235), SITE(781)), NM(236), SITE(782)); ({ const Value t1111[] = {c2_8402, k_8410}; invoke(t1110, NM(237), SITE(783), t1111, uint32_t(2)); }); }))) {
(void)({ const Value t1112 = element(c2_8402, k_8410); put(was_8405, k_8410, t1112); t1112; });
}
(void)({ const Value t1113 = q2_8411; put(c2_8402, k_8410, t1113); t1113; });
return undefined;
}
// rect 11041
Value w131(const Call& c) { (void)c; Value self = c.self;  Box* cur_8435 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8432 = c.fn->held_()[1]; Box* subs_8434 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_8526 = c[0]; Value y_8527 = c[1]; Value w_8528 = c[2]; Value h4_8529 = c[3]; 
(void)(cur_8435->v = null);
for (Walk t1277(listed({listed({x_8526, y_8527}), listed({add(x_8526, w_8528), y_8527}), listed({add(x_8526, w_8528), add(y_8527, h4_8529)}), listed({x_8526, add(y_8527, h4_8529)})})); t1277.next();) { const Value t1278 = listOf(t1277.now()); Value e_8530 = element(t1278, 0.0); Value g_8531 = element(t1278, 1.0);
(void)f116(self, e_8530, g_8531, undefined, cur_8435, subs_8434, M7_8433);
}
(void)(cur_8435->v = null);
(void)({ const Value t1279 = get(own9_8432, NM(245), SITE(877)); ({ const Value t1280[] = {self, x_8526, y_8527, w_8528, h4_8529}; invoke(t1279, NM(237), SITE(878), t1280, uint32_t(5)); }); });
return undefined;
}
// lines 11152
Value w147(const Call& c) { (void)c;   const Value ink2_8579 = c.fn->held_()[0]; const double w0_8583 = num(c.fn->held_()[1]); const Value c2_8570 = c.fn->held_()[2]; const Value X_8581 = c.fn->held_()[3]; const Value Y_8582 = c.fn->held_()[4]; const Value col_8586 = c.fn->held_()[5]; const Value x_8577 = c.fn->held_()[6]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_8575 = num(c.fn->held_()[8]); const Value dir_8576 = c.fn->held_()[9]; const double y_8578 = num(c.fn->held_()[10]); const Value mat5_8580 = c.fn->held_()[11];  Value l_8605 = c[0]; Value t1352 = c[1]; if (t1352.undef()) t1352 = ink2_8579; Value q2_8606 = t1352; Value t1353 = c[2]; if (t1353.undef()) t1353 = Value(w0_8583); Value w_8607 = t1353; 
(void)({ const Value t1354 = c2_8570; invoke(t1354, NM(180), SITE(925), nullptr, uint32_t(0)); });
for (Walk t1355(l_8605); t1355.next();) { Value p_8608 = t1355.now();
{ double i_8609 = 0.0;
for (; ({ double t1357 = i_8609; less(Value(t1357), lengthOf(p_8608, SITE(926)), 0); }); (i_8609 = (i_8609 + 1.0))) {
(void)({ const Value t1358 = c2_8570; const Value t1359 = element(t1358, (truthy(i_8609) ? TX(116) : TX(117))); ({ const Value t1360[] = {f140(element(element(p_8608, i_8609), 0.0), x_8577, ox_8587, m3_8575, dir_8576), Value(f141(element(element(p_8608, i_8609), 1.0), y_8578, m3_8575))}; call(t1359, t1358, t1360, uint32_t(2)); }); });
} }
}
(void)({ const Value t1361 = f142(q2_8606, mat5_8580); set(c2_8570, NM(179), t1361, SITE(927)); t1361; });
(void)({ const Value t1362 = w_8607; set(c2_8570, NM(183), t1362, SITE(928)); t1362; });
(void)({ const Value t1363 = c2_8570; invoke(t1363, NM(184), SITE(929), nullptr, uint32_t(0)); });
return undefined;
}
// smoke 11312
Value w166(const Call& c) { Globals& G = *now_; (void)c;   const Value K_8567 = c.fn->held_()[0]; const Value mixc17_8572 = c.fn->held_()[1]; const Value L3_8573 = c.fn->held_()[2]; const Value c2_8570 = c.fn->held_()[3]; const Value X_8581 = c.fn->held_()[4]; const double m3_8575 = num(c.fn->held_()[5]); const Value Y_8582 = c.fn->held_()[6]; const Value x_8577 = c.fn->held_()[7]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_8576 = c.fn->held_()[9]; const double y_8578 = num(c.fn->held_()[10]);  Value a2_8741 = c[0]; Value b_8742 = c[1]; Value r0_8743 = c[2]; Value r12_8744 = c[3]; Value rise_8745 = c[4]; Value t1582 = c[5]; if (t1582.undef()) t1582 = Value(0.4); Value al_8746 = t1582; Value t1583 = c[6]; if (t1583.undef()) t1583 = Value(12.0); Value n3_8747 = t1583; Value q2_8748 = c[7]; 
double d_8749 = (-Jsign(num(({ const Value t1584 = get(get(K_8567, NM(151), SITE(1028)), NM(302), SITE(1029)); truthy(t1584) ? t1584 : Value(1.0); })))); Value tint4_8750 = ({ const Value t1585[] = {get(L3_8573, NM(303), SITE(1030)), ({ const Value t1586 = q2_8748; truthy(t1586) ? t1586 : G.WHITE2_459; }), Value((truthy(q2_8748) ? (0.6 * num(get(L3_8573, NM(293), SITE(1031)))) : 0.3))}; call(mixc17_8572, undefined, t1585, uint32_t(3)); });
{ double e_8751 = (num(n3_8747) - 1.0);
for (; (e_8751 >= 0.0); (e_8751 = (e_8751 - 1.0))) {
{
Value u_8752 = ({ Value t1589 = get(K_8567, NM(154), SITE(1032)); double t1590 = e_8751; f61(t1589, 0.035, t1590, n3_8747, ({ const Value t1588[] = {Value(double(i32((num(a2_8741) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t1588, uint32_t(2)); })); }); double ew_8753 = Jmin(1.0, (num(u_8752) * 7.0));
(void)({ Value t1595 = ({ Value t1591 = f140(a2_8741, x_8577, ox_8587, m3_8575, dir_8576); add(t1591, Value(((d_8749 * ((Jpow(num(u_8752), 1.35) * num(rise_8745)) * 1.1)) * m3_8575))); }); double t1596 = ({ double t1592 = f141(b_8742, y_8578, m3_8575); (t1592 - (((1.0 - Jpow((1.0 - num(u_8752)), 1.6)) * num(rise_8745)) * m3_8575)); }); double t1597 = Jmax(1.0, (num(({ const Value t1593[] = {r0_8743, r12_8744, u_8752}; call(G.mix3_257, undefined, t1593, uint32_t(3)); })) * m3_8575)); double t1598 = ({ double t1594 = (num(al_8746) * ew_8753); (t1594 * Jpow((1.0 - num(u_8752)), 1.3)); }); f69(c2_8570, t1595, Value(t1596), t1597, tint4_8750, Value(t1598), Value(e_8751)); });
}
} }
return undefined;
}
// lake 12183
Value f193(Value K_9055, Value b_9056) { Globals& G = *now_; 
const Value t2181 = K_9055; needObject(t2181); Value c2_9057 = get(t2181, NM(160), SITE(1466)); Value css12_9058 = get(t2181, NM(263), SITE(1467)); Value mixc17_9059 = get(t2181, NM(264), SITE(1468)); Value L3_9060 = get(t2181, NM(192), SITE(1469)); Value PX_9061 = get(t2181, NM(323), SITE(1470)); Value PY_9062 = get(t2181, NM(324), SITE(1471)); Value box10_9063 = get(t2181, NM(113), SITE(1472)); Value right_9064 = get(t2181, NM(327), SITE(1473)); Value f3_9065 = get(t2181, NM(202), SITE(1474)); Value dz_9066 = get(t2181, NM(314), SITE(1475)); Value s2_9067 = get(t2181, NM(78), SITE(1476)); Value time_9068 = get(t2181, NM(154), SITE(1477)); Value here3_9069 = get(t2181, NM(151), SITE(1478)); Value land2_9070 = get(t2181, NM(79), SITE(1479)); Value white2_9071 = get(t2181, NM(358), SITE(1480)); Value tone3_9072 = get(t2181, NM(313), SITE(1481)); Value airy2_9073 = get(t2181, NM(319), SITE(1482)); Value frost_9074 = get(t2181, NM(310), SITE(1483)); Value doy_9075 = get(t2181, NM(359), SITE(1484)); Value W9_9076 = get(land2_9070, NM(360), SITE(1485)); Value k_9077 = get(b_9056, NM(164), SITE(1486)); Value H6_9078 = get(b_9056, NM(192), SITE(1487));
(void)({ const Value t2183 = b_9056; Value t2182 = get(t2183, NM(361), SITE(1488)); if (!truthy(t2182)) { t2182 = ({ const Value t2184 = Value(function(w194, "", 0, {k_9077, b_9056, W9_9076}, 2)); call(t2184, undefined, nullptr, uint32_t(0)); }); set(t2183, NM(361), t2182, SITE(1489)); } t2182; });
Value P15_9079 = Value(array()); double pad3_9080 = 40.0;
double y02_9081 = 1000000000.0; double y12_9082 = (-1000000000.0);
{
Value T5_9100 = get(b_9056, NM(361), SITE(1490));
double i0_9102 = 0.0; double i1_9103 = (num(lengthOf(T5_9100, SITE(1491))) - 1.0);
while (truthy(({ const Value t2188 = ({ const bool t2186 = ({ double t2185 = i0_9102; (t2185 < i1_9103); }); !t2186 ? Value(t2186) : Value(f195(i0_9102, T5_9100, PX_9061, box10_9063, pad3_9080, right_9064)); }); !truthy(t2188) ? t2188 : Value(({ double t2187 = f195(i0_9102, T5_9100, PX_9061, box10_9063, pad3_9080, right_9064); (t2187 == f195((i0_9102 + 1.0), T5_9100, PX_9061, box10_9063, pad3_9080, right_9064)); })); }))) {
(i0_9102 = (i0_9102 + 1.0));
}
while (truthy(({ const Value t2192 = ({ const bool t2190 = ({ double t2189 = i1_9103; (t2189 > i0_9102); }); !t2190 ? Value(t2190) : Value(f195(i1_9103, T5_9100, PX_9061, box10_9063, pad3_9080, right_9064)); }); !truthy(t2192) ? t2192 : Value(({ double t2191 = f195(i1_9103, T5_9100, PX_9061, box10_9063, pad3_9080, right_9064); (t2191 == f195((i1_9103 - 1.0), T5_9100, PX_9061, box10_9063, pad3_9080, right_9064)); })); }))) {
(i1_9103 = (i1_9103 - 1.0));
}
{ double i_9110 = i0_9102;
for (; ({ double t2194 = i_9110; (t2194 <= i1_9103); }); (i_9110 = (i_9110 + 1.0))) {
{
const Value t2195 = listOf(element(T5_9100, i_9110)); Value X_9111 = element(t2195, 0.0); Value n3_9112 = element(t2195, 1.0); Value q2_9113 = element(t2195, 2.0); Value yn_9114 = ({ const Value t2196[] = {H6_9078, n3_9112}; call(PY_9062, undefined, t2196, uint32_t(2)); }); Value yf_9115 = ({ const Value t2197[] = {H6_9078, q2_9113}; call(PY_9062, undefined, t2197, uint32_t(2)); });
(void)({ const Value t2198 = P15_9079; ({ const Value t2199[] = {listed({({ const Value t2200[] = {X_9111, n3_9112}; call(PX_9061, undefined, t2200, uint32_t(2)); }), yn_9114, ({ const Value t2201[] = {X_9111, q2_9113}; call(PX_9061, undefined, t2201, uint32_t(2)); }), yf_9115, X_9111, n3_9112, q2_9113})}; invoke(t2198, NM(2), SITE(1492), t2199, uint32_t(1)); }); });
if (!truthy(f195(i_9110, T5_9100, PX_9061, box10_9063, pad3_9080, right_9064))) {
{
(void)(y02_9081 = Jmin(y02_9081, num(yf_9115)));
(void)(y12_9082 = Jmax(y12_9082, num(yn_9114)));
}
}
}
} }
}
if ((less(lengthOf(P15_9079, SITE(1493)), Value(2.0), 0) || (({ double t2202 = y12_9082; (t2202 - y02_9081); }) < 0.6))) {
return undefined;
}
if (({ double t2203 = y02_9081; less(Value(t2203), get(K_9055, NM(321), SITE(1494)), 1); })) {
return undefined;
}
Value rough_9083 = ({ const Value t2204[] = {K_9055}; call(G.roughOf_521, undefined, t2204, uint32_t(1)); }); Value run9_9084 = (truthy(get(k_9077, NM(362), SITE(1495))) ? Value((0.55 + (0.45 * num(rough_9083)))) : rough_9083); Value far7_9085 = ({ const Value t2205[] = {get(b_9056, NM(218), SITE(1496))}; call(airy2_9073, undefined, t2205, uint32_t(1)); }); double ice_9086 = ({ double t2210 = ({ Value t2208 = ({ const Value t2206[] = {white2_9071, Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t2206, uint32_t(3)); }); (num(t2208) * num(({ const Value t2207[] = {doy_9075}; call(G.winter_520, undefined, t2207, uint32_t(1)); }))); }); (t2210 * (truthy(({ const Value t2209 = get(k_9077, NM(362), SITE(1497)); truthy(t2209) ? t2209 : Value(less(get(b_9056, NM(363), SITE(1498)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_9087 = (num(right_9064) - num(get(box10_9063, NM(7), SITE(1499)))); double mid5_9088 = (num(f3_9065) / num(add(Value(std::sqrt(({ Value t2211 = get(b_9056, NM(218), SITE(1500)); (num(t2211) * num(get(b_9056, NM(363), SITE(1501)))); }))), dz_9066)));

{
Value col_9119 = ({ Value t2212 = made(SHAPE(28), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t2212, get(k_9077, NM(368), SITE(1502))); }); Value wide4_9120 = ({ Value t2213 = made(SHAPE(28), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t2213, get(k_9077, NM(368), SITE(1503))); });
if (truthy(({ const Value t2214 = col_9119; !truthy(t2214) ? t2214 : Value(less(white2_9071, Value(0.6), 0)); }))) {
{
(void)({ const Value t2215 = c2_9057; invoke(t2215, NM(180), SITE(1504), nullptr, uint32_t(0)); });
(void)({ const Value t2216 = P15_9079; ({ const Value t2217[] = {Value(function(w198, "", 2, {wide4_9120, b_9056, c2_9057, PX_9061, PY_9062, H6_9078}, 2))}; invoke(t2216, NM(21), SITE(1505), t2217, uint32_t(1)); }); });
{ Value i_9125 = lengthOf(P15_9079, SITE(1506));
for (; truthy(({ const double t2219 = num(i_9125); i_9125 = Value((t2219 - 1.0)); t2219; })); ) {
{
Value p_9126 = element(P15_9079, i_9125); double q2_9127 = ({ Value t2221 = element(p_9126, 5.0); (num(t2221) * (1.0 - (num(wide4_9120) * (0.7 + (0.5 * num(({ const Value t2220[] = {get(b_9056, NM(141), SITE(1507)), Value(3122.0), Value((num(element(p_9126, 4.0)) / 30.0))}; call(G.noise_261, undefined, t2220, uint32_t(3)); }))))))); });
(void)({ const Value t2222 = c2_9057; ({ const Value t2223[] = {({ const Value t2224[] = {element(p_9126, 4.0), Value(q2_9127)}; call(PX_9061, undefined, t2224, uint32_t(2)); }), ({ const Value t2225[] = {add(H6_9078, Value(0.3)), Value(q2_9127)}; call(PY_9062, undefined, t2225, uint32_t(2)); })}; invoke(t2222, NM(186), SITE(1508), t2223, uint32_t(2)); }); });
}
} }
(void)({ const Value t2226 = c2_9057; invoke(t2226, NM(185), SITE(1509), nullptr, uint32_t(0)); });
(void)({ const Value t2231 = ({ const Value t2227[] = {({ const Value t2228[] = {get(b_9056, NM(218), SITE(1510)), ({ const Value t2229 = L3_9060; ({ const Value t2230[] = {col_9119}; invoke(t2229, NM(297), SITE(1511), t2230, uint32_t(1)); }); })}; call(tone3_9072, undefined, t2228, uint32_t(2)); }), Value(0.92)}; call(css12_9058, undefined, t2227, uint32_t(2)); }); set(c2_9057, NM(27), t2231, SITE(1512)); t2231; });
(void)({ const Value t2232 = c2_9057; invoke(t2232, NM(182), SITE(1513), nullptr, uint32_t(0)); });
}
}
}
Value own9_9090 = ({ const Value t2233 = L3_9060; ({ const Value t2234[] = {get(k_9077, NM(194), SITE(1514))}; invoke(t2233, NM(297), SITE(1515), t2234, uint32_t(1)); }); }); double el2_9091 = (3.0 + (24.0 * num(rough_9083))); Value see3_9093 = (truthy(get(k_9077, NM(370), SITE(1517))) ? Value(0.25) : ({ double t2238 = ({ double t2236 = (0.2 + (0.2 * num(rough_9083))); (t2236 + (0.1 * num(({ const Value t2235[] = {Value(mid5_9088), Value(0.5), Value(3.0)}; call(G.ease_259, undefined, t2235, uint32_t(3)); })))); }); add(Value(t2238), ({ const Value t2237 = get(k_9077, NM(369), SITE(1516)); truthy(t2237) ? t2237 : Value(0.0); })); }));
(void)({ const Value t2239 = c2_9057; invoke(t2239, NM(35), SITE(1518), nullptr, uint32_t(0)); });
(void)f196(c2_9057, P15_9079);
(void)({ const Value t2240 = c2_9057; invoke(t2240, NM(317), SITE(1519), nullptr, uint32_t(0)); });
{
Value g_9132 = ({ const Value t2241 = c2_9057; ({ const Value t2242[] = {get(box10_9063, NM(7), SITE(1520)), Value(0.0), right_9064, Value(0.0)}; invoke(t2241, NM(295), SITE(1521), t2242, uint32_t(4)); }); });
{ double i_9133 = 0.0;
for (; (i_9133 <= 4.0); (i_9133 = (i_9133 + 1.0))) {
{
Value q2_9134 = f200((i_9133 / 4.0), mixc17_9059, L3_9060, own9_9090, see3_9093, far7_9085, w_9087, f3_9065, el2_9091, here3_9069);
if ((ice_9086 > 0.0)) {
(void)(q2_9134 = ({ const Value t2244[] = {q2_9134, ({ const Value t2245[] = {({ const Value t2246[] = {get(L3_9060, NM(79), SITE(1522)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L3_9060, NM(293), SITE(1523))))))}; call(mixc17_9059, undefined, t2246, uint32_t(3)); }), Value(1.0)}; call(frost_9074, undefined, t2245, uint32_t(2)); }), Value((ice_9086 * 0.94))}; call(mixc17_9059, undefined, t2244, uint32_t(3)); }));
}
(void)({ const Value t2247 = g_9132; ({ const Value t2248[] = {Value((i_9133 / 4.0)), ({ const Value t2249[] = {q2_9134}; call(css12_9058, undefined, t2249, uint32_t(1)); })}; invoke(t2247, NM(45), SITE(1524), t2248, uint32_t(2)); }); });
}
} }
(void)({ const Value t2250 = g_9132; set(c2_9057, NM(27), t2250, SITE(1525)); t2250; });
(void)({ const Value t2251 = c2_9057; ({ const Value t2252[] = {get(box10_9063, NM(7), SITE(1526)), Value((y02_9081 - 1.0)), Value(w_9087), Value((({ double t2253 = y12_9082; (t2253 - y02_9081); }) + 3.0))}; invoke(t2251, NM(46), SITE(1527), t2252, uint32_t(4)); }); });
}
if ((ice_9086 < 0.5)) {
for (Walk t2254(listed({Value(0.38), Value(0.7)})); t2254.next();) { Value u_9135 = t2254.now();
{
(void)({ const Value t2255 = c2_9057; invoke(t2255, NM(180), SITE(1528), nullptr, uint32_t(0)); });
(void)({ const Value t2256 = P15_9079; ({ const Value t2257[] = {Value(function(w201, "", 2, {u_9135, b_9056, c2_9057}, 2))}; invoke(t2256, NM(21), SITE(1529), t2257, uint32_t(1)); }); });
{ Value i_9140 = lengthOf(P15_9079, SITE(1530));
for (; truthy(({ const double t2259 = num(i_9140); i_9140 = Value((t2259 - 1.0)); t2259; })); ) {
(void)({ const Value t2260 = c2_9057; ({ const Value t2261[] = {element(element(P15_9079, i_9140), 0.0), add(element(element(P15_9079, i_9140), 1.0), Value(1.0))}; invoke(t2260, NM(186), SITE(1531), t2261, uint32_t(2)); }); });
} }
(void)({ const Value t2262 = c2_9057; invoke(t2262, NM(185), SITE(1532), nullptr, uint32_t(0)); });
(void)({ const Value t2265 = ({ const Value t2263[] = {({ const Value t2264[] = {get(L3_9060, NM(79), SITE(1533)), own9_9090, Value((0.25 + (0.6 * num(get(L3_9060, NM(293), SITE(1534))))))}; call(mixc17_9059, undefined, t2264, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_9083))))}; call(css12_9058, undefined, t2263, uint32_t(2)); }); set(c2_9057, NM(27), t2265, SITE(1535)); t2265; });
(void)({ const Value t2266 = c2_9057; invoke(t2266, NM(182), SITE(1536), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t2267 = (ice_9086 < 0.9); !t2267 ? Value(t2267) : get(land2_9070, NM(355), SITE(1537)); }))) {
{
double keep4_9141 = ({ double t2268 = ((1.0 - ice_9086) * (0.62 - (0.46 * num(rough_9083)))); (t2268 * (1.0 - (0.6 * num(far7_9085)))); });
(void)({ Value t2269 = get(b_9056, NM(363), SITE(1538)); double t2270 = y02_9081; f192(K_9055, H6_9078, t2269, Value(t2270), keep4_9141, own9_9090, get(b_9056, NM(141), SITE(1539))); });
}
}
(void)({ const Value t2271 = c2_9057; invoke(t2271, NM(180), SITE(1540), nullptr, uint32_t(0)); });
(void)({ const Value t2272 = P15_9079; ({ const Value t2273[] = {Value(function(w202, "", 2, {c2_9057}, 2))}; invoke(t2272, NM(21), SITE(1541), t2273, uint32_t(1)); }); });
(void)({ const Value t2276 = ({ const Value t2274[] = {({ const Value t2275[] = {get(L3_9060, NM(79), SITE(1542)), G.BLACK3_518, Value(0.3)}; call(mixc17_9059, undefined, t2275, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far7_9085))) * (1.0 - ice_9086)))}; call(css12_9058, undefined, t2274, uint32_t(2)); }); set(c2_9057, NM(179), t2276, SITE(1543)); t2276; });
(void)({ const Value t2278 = ({ const Value t2277[] = {Value((0.8 * mid5_9088)), Value(0.8), Value(2.2)}; call(G.clamp4_256, undefined, t2277, uint32_t(3)); }); set(c2_9057, NM(183), t2278, SITE(1544)); t2278; });
(void)({ const Value t2279 = c2_9057; invoke(t2279, NM(184), SITE(1545), nullptr, uint32_t(0)); });
if ((ice_9086 < 0.5)) {
{
(void)({ const Value t2280[] = {K_9055, made(SHAPE(29), {H6_9078, get(b_9056, NM(218), SITE(1546)), get(b_9056, NM(363), SITE(1547)), Value(double(i32(num(get(b_9056, NM(141), SITE(1548)))) & i32(65535.0))), run9_9084, get(k_9077, NM(194), SITE(1549)), Value((1.0 - (0.6 * num(far7_9085))))})}; call(G.waves_6457, undefined, t2280, uint32_t(2)); });
}
} else {
{
(void)({ const Value t2281 = c2_9057; invoke(t2281, NM(180), SITE(1550), nullptr, uint32_t(0)); });
{ double e_9144 = 0.0;
for (; (e_9144 < 7.0); (e_9144 = (e_9144 + 1.0))) {
{
Value X_9145 = ({ Value t2285 = get(b_9056, NM(78), SITE(1551)); add(t2285, Value(({ double t2284 = ((num(({ const Value t2283[] = {get(b_9056, NM(141), SITE(1552)), Value(3112.0), Value(e_9144)}; call(G.hash_260, undefined, t2283, uint32_t(3)); })) - 0.5) * 1.6); (t2284 * num(get(b_9056, NM(371), SITE(1553)))); }))); }); Value z_9146 = ({ const Value t2286[] = {get(b_9056, NM(218), SITE(1554)), get(b_9056, NM(363), SITE(1555)), Value((0.15 + (0.7 * num(({ const Value t2287[] = {get(b_9056, NM(141), SITE(1556)), Value(3113.0), Value(e_9144)}; call(G.hash_260, undefined, t2287, uint32_t(3)); })))))}; call(G.mix3_257, undefined, t2286, uint32_t(3)); }); Value x_9147 = ({ const Value t2288[] = {X_9145, z_9146}; call(PX_9061, undefined, t2288, uint32_t(2)); }); Value y_9148 = ({ const Value t2289[] = {H6_9078, z_9146}; call(PY_9062, undefined, t2289, uint32_t(2)); }); double r_9149 = ({ double t2291 = ((10.0 + (30.0 * num(({ const Value t2290[] = {get(b_9056, NM(141), SITE(1557)), Value(3114.0), Value(e_9144)}; call(G.hash_260, undefined, t2290, uint32_t(3)); })))) * num(f3_9065)); (t2291 / num(add(z_9146, dz_9066))); });
(void)({ const Value t2292 = c2_9057; ({ const Value t2293[] = {add(x_9147, Value(r_9149)), y_9148}; invoke(t2292, NM(187), SITE(1558), t2293, uint32_t(2)); }); });
(void)({ const Value t2294 = c2_9057; ({ const Value t2295[] = {x_9147, y_9148, Value(r_9149), Value(Jmax(1.0, (r_9149 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU9_516)}; invoke(t2294, NM(181), SITE(1559), t2295, uint32_t(7)); }); });
}
} }
(void)({ const Value t2298 = ({ const Value t2296[] = {({ const Value t2297[] = {get(L3_9060, NM(79), SITE(1560)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L3_9060, NM(293), SITE(1561))))))}; call(mixc17_9059, undefined, t2297, uint32_t(3)); }), Value((0.4 * ice_9086))}; call(css12_9058, undefined, t2296, uint32_t(2)); }); set(c2_9057, NM(27), t2298, SITE(1562)); t2298; });
(void)({ const Value t2299 = c2_9057; invoke(t2299, NM(182), SITE(1563), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t2300 = c2_9057; invoke(t2300, NM(40), SITE(1564), nullptr, uint32_t(0)); });
if (truthy(({ const Value t2304 = ({ const Value t2303 = ({ const Value t2302 = ({ const Value t2301 = get(k_9077, NM(372), SITE(1565)); !truthy(t2301) ? t2301 : Value((ice_9086 < 0.1)); }); !truthy(t2302) ? t2302 : Value(less(get(L3_9060, NM(224), SITE(1566)), Value(0.9), 0)); }); !truthy(t2303) ? t2303 : Value(less(get(here3_9069, NM(134), SITE(1567)), Value(0.1), 0)); }); !truthy(t2304) ? t2304 : Value(less(rough_9083, Value(0.85), 0)); }))) {
{ double e_9150 = 0.0;
for (; (e_9150 < 3.0); (e_9150 = (e_9150 + 1.0))) {
{
if (less(({ const Value t2306[] = {get(b_9056, NM(141), SITE(1568)), Value(3115.0), Value(e_9150)}; call(G.hash_260, undefined, t2306, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_9151 = ({ Value t2312 = ({ Value t2309 = get(b_9056, NM(78), SITE(1569)); add(t2309, Value(({ double t2308 = ((num(({ const Value t2307[] = {get(b_9056, NM(141), SITE(1570)), Value(3116.0), Value(e_9150)}; call(G.hash_260, undefined, t2307, uint32_t(3)); })) - 0.5) * 1.1); (t2308 * num(get(b_9056, NM(371), SITE(1571)))); }))); }); add(t2312, Value((30.0 * std::sin(({ double t2311 = ({ double t2310 = (num(time_9068) * 0.02); (t2310 * num(add(Value(0.5), rough_9083))); }); (t2311 + (e_9150 * 2.0)); }))))); }); Value S37_9152 = ({ const Value t2313 = W9_9076; ({ const Value t2314[] = {b_9056, X_9151}; invoke(t2313, NM(373), SITE(1572), t2314, uint32_t(2)); }); });
if (!truthy(S37_9152)) {
continue;
}
Value z_9153 = ({ const Value t2315[] = {element(S37_9152, 0.0), element(S37_9152, 1.0), Value((0.3 + (0.4 * num(({ const Value t2316[] = {get(b_9056, NM(141), SITE(1573)), Value(3117.0), Value(e_9150)}; call(G.hash_260, undefined, t2316, uint32_t(3)); })))))}; call(G.mix3_257, undefined, t2315, uint32_t(3)); }); Value x_9154 = ({ const Value t2317[] = {X_9151, z_9153}; call(PX_9061, undefined, t2317, uint32_t(2)); }); Value y_9155 = ({ const Value t2318[] = {H6_9078, z_9153}; call(PY_9062, undefined, t2318, uint32_t(2)); }); double q2_9156 = Jmax(3.4, ({ double t2319 = (8.5 * num(f3_9065)); (t2319 / num(add(z_9153, dz_9066))); })); double heel_9157 = ({ double t2320 = (q2_9156 * (0.05 + (0.28 * num(rough_9083)))); (t2320 * (less(get(here3_9069, NM(302), SITE(1574)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_9155, get(K_9055, NM(321), SITE(1575)), 1) || less(x_9154, Value((num(get(box10_9063, NM(7), SITE(1576))) - 20.0)), 0)) || less(x_9154, add(right_9064, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t2323 = ({ const Value t2321[] = {({ const Value t2322[] = {get(L3_9060, NM(79), SITE(1577)), G.WHITE3_517, Value((0.2 + (0.75 * num(get(L3_9060, NM(293), SITE(1578))))))}; call(mixc17_9059, undefined, t2322, uint32_t(3)); }), Value(0.95)}; call(css12_9058, undefined, t2321, uint32_t(2)); }); set(c2_9057, NM(27), t2323, SITE(1579)); t2323; });
(void)({ const Value t2324 = c2_9057; invoke(t2324, NM(180), SITE(1580), nullptr, uint32_t(0)); });
(void)({ const Value t2325 = c2_9057; ({ const Value t2326[] = {x_9154, Value((num(y_9155) - 1.0))}; invoke(t2325, NM(187), SITE(1581), t2326, uint32_t(2)); }); });
(void)({ const Value t2327 = c2_9057; ({ const Value t2328[] = {add(x_9154, Value(heel_9157)), Value((num(y_9155) - (q2_9156 * 1.25)))}; invoke(t2327, NM(186), SITE(1582), t2328, uint32_t(2)); }); });
(void)({ const Value t2329 = c2_9057; ({ const Value t2330[] = {add(x_9154, Value((q2_9156 * 0.5))), Value((num(y_9155) - 1.2))}; invoke(t2329, NM(186), SITE(1583), t2330, uint32_t(2)); }); });
(void)({ const Value t2331 = c2_9057; ({ const Value t2332[] = {Value((num(x_9154) - 0.8)), Value((num(y_9155) - 1.0))}; invoke(t2331, NM(187), SITE(1584), t2332, uint32_t(2)); }); });
(void)({ const Value t2333 = c2_9057; ({ const Value t2334[] = {Value((num(add(x_9154, Value(heel_9157))) - 0.6)), Value((num(y_9155) - q2_9156))}; invoke(t2333, NM(186), SITE(1585), t2334, uint32_t(2)); }); });
(void)({ const Value t2335 = c2_9057; ({ const Value t2336[] = {Value((num(x_9154) - (q2_9156 * 0.34))), Value((num(y_9155) - 1.2))}; invoke(t2335, NM(186), SITE(1586), t2336, uint32_t(2)); }); });
(void)({ const Value t2337 = c2_9057; invoke(t2337, NM(182), SITE(1587), nullptr, uint32_t(0)); });
(void)({ const Value t2342 = ({ const Value t2338[] = {({ const Value t2339[] = {get(L3_9060, NM(79), SITE(1588)), ({ const Value t2340 = L3_9060; ({ const Value t2341[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t2340, NM(297), SITE(1589), t2341, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_9059, undefined, t2339, uint32_t(3)); })}; call(css12_9058, undefined, t2338, uint32_t(1)); }); set(c2_9057, NM(27), t2342, SITE(1590)); t2342; });
(void)({ const Value t2343 = c2_9057; ({ const Value t2344[] = {Value((num(x_9154) - (q2_9156 * 0.42))), Value((num(y_9155) - 1.2)), Value((q2_9156 * 0.92)), Value(1.5)}; invoke(t2343, NM(46), SITE(1591), t2344, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_9077, NM(368), SITE(1592)), TX(128)) && less(get(b_9056, NM(218), SITE(1593)), Value(420.0), 0))) {
{
double m3_9158 = (num(f3_9065) / num(add(get(b_9056, NM(218), SITE(1594)), dz_9066))); Value dry6_9159 = get(K_9055, NM(305), SITE(1595));
(void)({ const Value t2345 = c2_9057; invoke(t2345, NM(180), SITE(1596), nullptr, uint32_t(0)); });
{ double i_9160 = 1.0;
for (; ({ double t2347 = i_9160; less(Value(t2347), lengthOf(P15_9079, SITE(1597)), 0); }); (i_9160 = (i_9160 + 1.0))) {
{
const Value t2348 = listOf(element(P15_9079, (i_9160 - 1.0))); Value xa_9161 = element(t2348, 0.0); Value ya_9162 = element(t2348, 1.0); Value X_9163 = element(t2348, 4.0); const Value t2349 = listOf(element(P15_9079, i_9160)); Value xb_9164 = element(t2349, 0.0); Value yb_9165 = element(t2349, 1.0);
if (less(({ const Value t2350[] = {get(b_9056, NM(141), SITE(1598)), Value(3118.0), Value((num(X_9163) / 26.0))}; call(G.noise_261, undefined, t2350, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_9166 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_9164) - num(xa_9161))) / 2.6)) | i32(0.0))));
{ double e_9167 = 0.0;
for (; (e_9167 < n3_9166); (e_9167 = (e_9167 + 1.0))) {
{
double u_9168 = (num(({ double t2353 = e_9167; add(Value(t2353), ({ const Value t2352[] = {get(b_9056, NM(141), SITE(1599)), Value(3119.0), Value(i_9160), Value(e_9167)}; call(G.hash_260, undefined, t2352, uint32_t(4)); })); })) / n3_9166); Value x_9169 = ({ const Value t2354[] = {xa_9161, xb_9164, Value(u_9168)}; call(G.mix3_257, undefined, t2354, uint32_t(3)); }); Value y_9170 = add(({ const Value t2355[] = {ya_9162, yb_9165, Value(u_9168)}; call(G.mix3_257, undefined, t2355, uint32_t(3)); }), Value(1.0)); double h4_9171 = ((1.3 + (1.2 * num(({ const Value t2356[] = {get(b_9056, NM(141), SITE(1600)), Value(3120.0), Value(i_9160), Value(e_9167)}; call(G.hash_260, undefined, t2356, uint32_t(4)); })))) * m3_9158); double sway2_9172 = ({ double t2359 = ((num(({ const Value t2357 = get(here3_9069, NM(302), SITE(1601)); truthy(t2357) ? t2357 : Value(0.0); })) * (-0.02)) * h4_9171); (t2359 * (1.0 + (0.4 * std::sin(({ double t2358 = (num(time_9068) * 1.7); (t2358 + (num(X_9163) * 0.3)); }))))); });
(void)({ const Value t2360 = c2_9057; ({ const Value t2361[] = {Value((num(x_9169) - 0.6)), y_9170}; invoke(t2360, NM(187), SITE(1602), t2361, uint32_t(2)); }); });
(void)({ const Value t2362 = c2_9057; ({ const Value t2363[] = {add(x_9169, Value(sway2_9172)), Value((num(y_9170) - h4_9171))}; invoke(t2362, NM(186), SITE(1603), t2363, uint32_t(2)); }); });
(void)({ const Value t2364 = c2_9057; ({ const Value t2365[] = {add(x_9169, Value(0.7)), y_9170}; invoke(t2364, NM(186), SITE(1604), t2365, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2372 = ({ const Value t2366[] = {({ const Value t2367[] = {get(b_9056, NM(218), SITE(1605)), ({ const Value t2368[] = {({ const Value t2369 = L3_9060; ({ const Value t2370[] = {({ const Value t2371[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_9159}; call(mixc17_9059, undefined, t2371, uint32_t(3)); })}; invoke(t2369, NM(297), SITE(1606), t2370, uint32_t(1)); }); }), Value(0.5)}; call(frost_9074, undefined, t2368, uint32_t(2)); })}; call(tone3_9072, undefined, t2367, uint32_t(2)); }), Value(0.95)}; call(css12_9058, undefined, t2366, uint32_t(2)); }); set(c2_9057, NM(27), t2372, SITE(1607)); t2372; });
(void)({ const Value t2373 = c2_9057; invoke(t2373, NM(182), SITE(1608), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// vines 12860
Value f219(Value K_9299, Value q2_9300, Value T5_9301) { Globals& G = *now_; 
const Value t2660 = K_9299; needObject(t2660); Value c2_9302 = get(t2660, NM(160), SITE(1764)); Value L3_9303 = get(t2660, NM(192), SITE(1765)); Value css12_9304 = get(t2660, NM(263), SITE(1766)); Value mixc17_9305 = get(t2660, NM(264), SITE(1767)); const Value t2661 = T5_9301; needObject(t2661); Value m3_9306 = get(t2661, NM(265), SITE(1768)); Value X_9307 = get(t2661, NM(114), SITE(1769)); Value z_9308 = get(t2661, NM(139), SITE(1770)); Value r_9309 = get(t2661, NM(158), SITE(1771)); double doy_9310 = Jmod(num(({ Value t2662 = get(get(K_9299, NM(150), SITE(1772)), NM(377), SITE(1773)); add(t2662, Value((num(get(get(K_9299, NM(152), SITE(1774)), NM(153), SITE(1775))) / 24.0))); })), 365.0); Value leaf4_9311 = ({ const Value t2667 = ({ const Value t2664 = ({ const Value t2663[] = {Value(doy_9310)}; call(G.VINES_539, undefined, t2663, uint32_t(1)); }); ({ const Value t2665[] = {Value(double(i32((num(({ const Value t2666[] = {Value(1.0)}; call(r_9309, undefined, t2666, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t2664, undefined, t2665, uint32_t(1)); }); }); ({ const Value t2668[] = {Value(function(w220, "", 2, {}, 2))}; invoke(t2667, NM(16), SITE(1776), t2668, uint32_t(1)); }); }); double n3_9312 = (14.0 + double(i32((num(({ const Value t2669[] = {Value(2.0)}; call(r_9309, undefined, t2669, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_9313 = ((doy_9310 < 118.0) || (doy_9310 > 322.0)); bool pick6_9314 = ((((doy_9310 > 262.0) && (doy_9310 < 296.0)) && less(get(get(K_9299, NM(192), SITE(1777)), NM(378), SITE(1778)), Value((-0.5)), 1)) && less(get(get(K_9299, NM(151), SITE(1779)), NM(134), SITE(1780)), Value(0.2), 0));
for (Walk t2670(listed({Value(3.0), Value(0.0)})); t2670.next();) { Value d_9317 = t2670.now();
{

(void)({ const Value t2671 = c2_9302; invoke(t2671, NM(180), SITE(1781), nullptr, uint32_t(0)); });
{ double e_9324 = 0.0;
for (; (e_9324 <= n3_9312); (e_9324 = (e_9324 + 1.0))) {
{
double a2_9325 = ((e_9324 - (n3_9312 / 2.0)) * 1.9);
(void)({ const Value t2673 = c2_9302; ({ const Value t2674[] = {f222(a2_9325, T5_9301, X_9307), Value(f221(a2_9325, T5_9301, X_9307, d_9317, m3_9306))}; invoke(t2673, NM(187), SITE(1782), t2674, uint32_t(2)); }); });
(void)({ const Value t2675 = c2_9302; ({ const Value t2676[] = {f222(a2_9325, T5_9301, X_9307), Value(({ double t2677 = f221(a2_9325, T5_9301, X_9307, d_9317, m3_9306); (t2677 - (1.9 * num(m3_9306))); }))}; invoke(t2675, NM(186), SITE(1783), t2676, uint32_t(2)); }); });
}
} }
(void)({ const Value t2680 = ({ const Value t2678 = T5_9301; ({ const Value t2679[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t2678, NM(182), SITE(1784), t2679, uint32_t(1)); }); }); set(c2_9302, NM(179), t2680, SITE(1785)); t2680; });
(void)({ const double t2681 = Jmax(0.8, (0.09 * num(m3_9306))); set(c2_9302, NM(183), Value(t2681), SITE(1786)); t2681; });
(void)({ const Value t2682 = c2_9302; invoke(t2682, NM(184), SITE(1787), nullptr, uint32_t(0)); });
(void)({ const Value t2683 = c2_9302; invoke(t2683, NM(180), SITE(1788), nullptr, uint32_t(0)); });
{ double e_9326 = 0.0;
for (; (e_9326 < (n3_9312 * 2.0)); (e_9326 = (e_9326 + 1.0))) {
{
double a2_9327 = ((((e_9326 / 2.0) - (n3_9312 / 2.0)) + 0.25) * 1.9); double u_9328 = (0.16 * (num(({ const Value t2685[] = {Value(e_9326), get(q2_9300, NM(141), SITE(1789)), d_9317}; call(G.hash_260, undefined, t2685, uint32_t(3)); })) - 0.5));
(void)({ const Value t2686 = c2_9302; ({ const Value t2687[] = {f222(a2_9327, T5_9301, X_9307), Value(f221(a2_9327, T5_9301, X_9307, d_9317, m3_9306))}; invoke(t2686, NM(187), SITE(1790), t2687, uint32_t(2)); }); });
(void)({ const Value t2688 = c2_9302; ({ const Value t2689[] = {f222((a2_9327 + (u_9328 * 2.0)), T5_9301, X_9307), Value(({ double t2690 = f221(a2_9327, T5_9301, X_9307, d_9317, m3_9306); (t2690 - (0.4 * num(m3_9306))); })), f222((a2_9327 + u_9328), T5_9301, X_9307), Value(({ double t2691 = f221(a2_9327, T5_9301, X_9307, d_9317, m3_9306); (t2691 - (0.85 * num(m3_9306))); }))}; invoke(t2688, NM(243), SITE(1791), t2689, uint32_t(4)); }); });
}
} }
(void)({ const Value t2694 = ({ const Value t2692 = T5_9301; ({ const Value t2693[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t2692, NM(182), SITE(1792), t2693, uint32_t(1)); }); }); set(c2_9302, NM(179), t2694, SITE(1793)); t2694; });
(void)({ const double t2695 = Jmax(0.7, (0.06 * num(m3_9306))); set(c2_9302, NM(183), Value(t2695), SITE(1794)); t2695; });
(void)({ const Value t2696 = c2_9302; invoke(t2696, NM(184), SITE(1795), nullptr, uint32_t(0)); });
(void)({ const Value t2697 = c2_9302; invoke(t2697, NM(180), SITE(1796), nullptr, uint32_t(0)); });
double a0_9320 = (((-n3_9312) / 2.0) * 1.9); double a1_9321 = ((n3_9312 / 2.0) * 1.9);
if (bare6_9313) {
{
{ double a2_9329 = a0_9320;
for (; (a2_9329 < a1_9321); (void)(a2_9329 = (a2_9329 + 0.63))) {
{
(void)({ const Value t2699 = c2_9302; ({ const Value t2700[] = {f222(a2_9329, T5_9301, X_9307), Value(({ double t2701 = f221(a2_9329, T5_9301, X_9307, d_9317, m3_9306); (t2701 - (0.8 * num(m3_9306))); }))}; invoke(t2699, NM(187), SITE(1797), t2700, uint32_t(2)); }); });
(void)({ const Value t2702 = c2_9302; ({ const Value t2703[] = {({ Value t2704 = f222(a2_9329, T5_9301, X_9307); add(t2704, Value((0.2 * num(m3_9306)))); }), Value(({ double t2705 = f221(a2_9329, T5_9301, X_9307, d_9317, m3_9306); (t2705 - (1.3 * num(m3_9306))); })), ({ Value t2707 = f222(a2_9329, T5_9301, X_9307); add(t2707, Value(((num(({ const Value t2706[] = {Value(double(i32((a2_9329 * 9.0)) | i32(0.0))), d_9317}; call(G.hash_260, undefined, t2706, uint32_t(2)); })) - 0.3) * num(m3_9306)))); }), Value(({ double t2708 = f221(a2_9329, T5_9301, X_9307, d_9317, m3_9306); (t2708 - (1.75 * num(m3_9306))); }))}; invoke(t2702, NM(243), SITE(1798), t2703, uint32_t(4)); }); });
}
} }
(void)({ const Value t2711 = ({ const Value t2709 = T5_9301; ({ const Value t2710[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t2709, NM(182), SITE(1799), t2710, uint32_t(1)); }); }); set(c2_9302, NM(179), t2711, SITE(1800)); t2711; });
(void)({ const double t2712 = 0.8; set(c2_9302, NM(183), Value(t2712), SITE(1801)); t2712; });
(void)({ const Value t2713 = c2_9302; invoke(t2713, NM(184), SITE(1802), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_9330 = 0.0;
for (; (e_9330 < n3_9312); (e_9330 = (e_9330 + 1.0))) {
{
double s2_9331 = ({ double t2716 = ({ double t2715 = (num(get(q2_9300, NM(141), SITE(1803))) * 40.0); (t2715 + e_9330); }); (t2716 + (num(d_9317) * 7.0)); }); double a2_9332 = ({ double t2718 = (((e_9330 - (n3_9312 / 2.0)) + 0.5) * 1.9); (t2718 + (0.3 * (num(({ const Value t2717[] = {Value(s2_9331), Value(1.0)}; call(G.hash_260, undefined, t2717, uint32_t(2)); })) - 0.5))); }); double w_9333 = (1.12 + (0.3 * num(({ const Value t2719[] = {Value(s2_9331), Value(2.0)}; call(G.hash_260, undefined, t2719, uint32_t(2)); })))); Value X02_9334 = f222(a2_9332, T5_9301, X_9307); double Y02_9335 = f221(a2_9332, T5_9301, X_9307, d_9317, m3_9306); double up6_9336 = (1.65 + (0.35 * num(({ const Value t2720[] = {Value(s2_9331), Value(3.0)}; call(G.hash_260, undefined, t2720, uint32_t(2)); })))); double lo_9337 = (0.42 + (0.2 * num(({ const Value t2721[] = {Value(s2_9331), Value(4.0)}; call(G.hash_260, undefined, t2721, uint32_t(2)); }))));
{ double v_9338 = 0.0;
for (; (v_9338 <= 11.0); (v_9338 = (v_9338 + 1.0))) {
{
double u_9339 = ({ double t2723 = (v_9338 / 11.0); (t2723 * G.TAU10_526); }); double r4_9340 = (0.88 + (0.26 * num(({ const Value t2724[] = {Value(s2_9331), Value(Jmod(v_9338, 11.0)), Value(5.0)}; call(G.hash_260, undefined, t2724, uint32_t(3)); }))));
(void)({ const Value t2725 = c2_9302; const Value t2726 = element(t2725, (truthy(v_9338) ? TX(116) : TX(117))); ({ const Value t2727[] = {add(X02_9334, Value((((std::cos(u_9339) * w_9333) * r4_9340) * num(m3_9306)))), Value((Y02_9335 - ((((up6_9336 + lo_9337) / 2.0) + (((std::sin(u_9339) * (up6_9336 - lo_9337)) / 2.0) * r4_9340)) * num(m3_9306))))}; call(t2726, t2725, t2727, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2738 = ({ const Value t2728[] = {({ const Value t2729[] = {({ const Value t2730 = K_9299; ({ const Value t2731[] = {z_9308, ({ const Value t2732 = K_9299; ({ const Value t2733[] = {({ const Value t2734 = L3_9303; ({ const Value t2735[] = {({ const Value t2736 = leaf4_9311; ({ const Value t2737[] = {Value(function(w223, "", 1, {d_9317}, 2))}; invoke(t2736, NM(16), SITE(1804), t2737, uint32_t(1)); }); })}; invoke(t2734, NM(297), SITE(1805), t2735, uint32_t(1)); }); })}; invoke(t2732, NM(310), SITE(1806), t2733, uint32_t(1)); }); })}; invoke(t2730, NM(313), SITE(1807), t2731, uint32_t(2)); }); }), get(L3_9303, NM(79), SITE(1808)), Value((0.35 * num(get(L3_9303, NM(224), SITE(1809)))))}; call(mixc17_9305, undefined, t2729, uint32_t(3)); })}; call(css12_9304, undefined, t2728, uint32_t(1)); }); set(c2_9302, NM(27), t2738, SITE(1810)); t2738; });
(void)({ const Value t2739 = c2_9302; invoke(t2739, NM(182), SITE(1811), nullptr, uint32_t(0)); });
if (!truthy(d_9317)) {
for (Walk t2740(listed({listed({G.BLACK4_529, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t2740.next();) { const Value t2741 = listOf(t2740.now()); Value w__9342 = element(t2741, 0.0); Value k_9343 = element(t2741, 1.0);
{
(void)({ const Value t2742 = c2_9302; invoke(t2742, NM(180), SITE(1812), nullptr, uint32_t(0)); });
{ double e_9344 = 0.0;
for (; (e_9344 < (n3_9312 * 4.0)); (e_9344 = (e_9344 + 1.0))) {
{
double a2_9345 = ({ double t2745 = (((e_9344 / 4.0) - (n3_9312 / 2.0)) * 1.9); (t2745 + (0.3 * num(({ const Value t2744[] = {get(q2_9300, NM(141), SITE(1813)), Value(e_9344), Value((num(k_9343) * 90.0))}; call(G.hash_260, undefined, t2744, uint32_t(3)); })))); }); double b_9346 = ({ double t2747 = (equal(w__9342, G.BLACK4_529) ? 0.55 : 0.95); (t2747 + (0.8 * num(({ const Value t2746[] = {get(q2_9300, NM(141), SITE(1814)), Value(e_9344), Value((8.0 + (num(k_9343) * 10.0)))}; call(G.hash_260, undefined, t2746, uint32_t(3)); })))); }); double s2_9347 = ((0.12 + (0.1 * num(({ const Value t2748[] = {Value(e_9344), get(q2_9300, NM(141), SITE(1815))}; call(G.hash_260, undefined, t2748, uint32_t(2)); })))) * num(m3_9306));
(void)({ const Value t2749 = c2_9302; ({ const Value t2750[] = {Value((num(f222(a2_9345, T5_9301, X_9307)) - s2_9347)), Value(({ double t2751 = f221(a2_9345, T5_9301, X_9307, d_9317, m3_9306); (t2751 - (b_9346 * num(m3_9306))); }))}; invoke(t2749, NM(187), SITE(1816), t2750, uint32_t(2)); }); });
(void)({ const Value t2752 = c2_9302; ({ const Value t2753[] = {f222(a2_9345, T5_9301, X_9307), Value((({ double t2754 = f221(a2_9345, T5_9301, X_9307, d_9317, m3_9306); (t2754 - (b_9346 * num(m3_9306))); }) - (s2_9347 * 1.2))), add(f222(a2_9345, T5_9301, X_9307), Value(s2_9347)), Value((({ double t2755 = f221(a2_9345, T5_9301, X_9307, d_9317, m3_9306); (t2755 - (b_9346 * num(m3_9306))); }) + (s2_9347 * 0.1)))}; invoke(t2752, NM(243), SITE(1817), t2753, uint32_t(4)); }); });
}
} }
(void)({ const Value t2762 = ({ const Value t2756[] = {({ const Value t2757[] = {({ const Value t2758 = K_9299; ({ const Value t2759[] = {z_9308, ({ const Value t2760 = L3_9303; ({ const Value t2761[] = {leaf4_9311}; invoke(t2760, NM(297), SITE(1818), t2761, uint32_t(1)); }); })}; invoke(t2758, NM(313), SITE(1819), t2759, uint32_t(2)); }); }), w__9342, Value(0.5)}; call(mixc17_9305, undefined, t2757, uint32_t(3)); }), Value((num(k_9343) * 1.6))}; call(css12_9304, undefined, t2756, uint32_t(2)); }); set(c2_9302, NM(179), t2762, SITE(1820)); t2762; });
(void)({ const double t2763 = Jmax(0.8, (0.05 * num(m3_9306))); set(c2_9302, NM(183), Value(t2763), SITE(1821)); t2763; });
(void)({ const Value t2764 = c2_9302; invoke(t2764, NM(184), SITE(1822), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t2765 = d_9317; !truthy(t2765) ? t2765 : Value(pick6_9314); }))) {
{ double e_9348 = 0.0;
for (; (e_9348 < 3.0); (e_9348 = (e_9348 + 1.0))) {
(void)({ const Value t2767 = K_9299; ({ const Value t2768[] = {Value(({ double t2771 = ({ double t2769 = (num(X_9307) - 8.0); (t2769 + (e_9348 * 6.5)); }); (t2771 + (num(({ const Value t2770[] = {Value((4.0 + e_9348))}; call(r_9309, undefined, t2770, uint32_t(1)); })) * 2.0)); })), z_9308, ({ Obj* t2772 = object(4); copyInto(t2772, ({ const Value t2773 = K_9299; ({ const Value t2774[] = {Value(({ double t2775 = (num(get(q2_9300, NM(141), SITE(1823))) * 5.0); (t2775 + e_9348); }))}; invoke(t2773, NM(379), SITE(1824), t2774, uint32_t(1)); }); })); t2772->put(NM(144), TX(70)); t2772->put(NM(145), Value((truthy(double(i32(e_9348) & i32(1.0))) ? 1.0 : (-1.0)))); t2772->put(NM(58), ((e_9348 == 1.0) ? TX(81) : ({ 0.0; undefined; }))); Value{t2772}; })}; invoke(t2767, NM(157), SITE(1825), t2768, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// function 13203
Value w228(const Call& c) { Globals& G = *now_; (void)c;   const Value world_9349 = c.fn->held_()[0]; const Value dom_9360 = c.fn->held_()[1]; const Value c2_9357 = c.fn->held_()[2];  Value a2_9373 = c[0]; Value b_9374 = c[1]; 
return Value(({ Value t2821 = f226(1.0, ({ const Value t2817 = G.NAMES3_565; ({ const Value t2818[] = {a2_9373}; invoke(t2817, NM(383), SITE(1852), t2818, uint32_t(1)); }); }), world_9349, dom_9360, c2_9357); (num(t2821) - num(f226(1.0, ({ const Value t2819 = G.NAMES3_565; ({ const Value t2820[] = {b_9374}; invoke(t2819, NM(383), SITE(1853), t2820, uint32_t(1)); }); }), world_9349, dom_9360, c2_9357))); }));
}
// chemist 14467
Value f246(Value K_9491, Value P15_9492) { Globals& G = *now_; 
const Value t3071 = K_9491; needObject(t3071); Value L3_9493 = get(t3071, NM(192), SITE(2014)); Value stone3_9494 = listed({Value(158.0), Value(92.0), Value(76.0)}); Value white2_9495 = listed({Value(240.0), Value(238.0), Value(230.0)});
(void)({ const Value t3072 = P15_9492; ({ const Value t3073[] = {Value((-5.0)), Value((-2.0)), Value(10.0), Value(10.4), listed({Value(234.0), Value(220.0), Value(176.0)})}; invoke(t3072, NM(113), SITE(2015), t3073, uint32_t(5)); }); });
(void)({ const Value t3074 = P15_9492; ({ const Value t3075[] = {Value((-5.0)), Value((-0.2)), Value(10.0), Value(0.9), stone3_9494, Value(false)}; invoke(t3074, NM(113), SITE(2016), t3075, uint32_t(6)); }); });
(void)({ const Value t3076 = P15_9492; ({ const Value t3077[] = {Value((-5.0)), Value(2.05), Value(10.0), Value(0.14), white2_9495, Value(false)}; invoke(t3076, NM(113), SITE(2017), t3077, uint32_t(6)); }); });
(void)({ const Value t3078 = P15_9492; ({ const Value t3079[] = {Value((-5.3)), Value(8.4), Value(10.6), Value(0.3), listed({Value(134.0), Value(110.0), Value(84.0)})}; invoke(t3078, NM(113), SITE(2018), t3079, uint32_t(5)); }); });
(void)({ const Value t3080 = P15_9492; ({ const Value t3081[] = {listed({listed({Value((-5.3)), Value(8.7)}), listed({Value((-4.6)), Value(9.7)}), listed({Value(4.6), Value(9.7)}), listed({Value(5.3), Value(8.7)})}), listed({Value(128.0), Value(74.0), Value(58.0)})}; invoke(t3080, NM(275), SITE(2019), t3081, uint32_t(2)); }); });
for (Walk t3082(listed({Value((-3.1)), Value(3.1)})); t3082.next();) { Value x_9498 = t3082.now();
{
(void)({ const Value t3083 = P15_9492; ({ const Value t3084[] = {Value((num(x_9498) - 0.8)), Value(2.5), Value(1.6), Value(2.75), white2_9495, Value(false)}; invoke(t3083, NM(113), SITE(2020), t3084, uint32_t(6)); }); });
(void)({ const Value t3085 = P15_9492; ({ const Value t3086[] = {Value((num(x_9498) - 0.55)), Value(2.65), Value(1.1), Value(2.4), f247(0.4, K_9491, L3_9493)}; invoke(t3085, NM(113), SITE(2021), t3086, uint32_t(5)); }); });
(void)({ const Value t3087 = P15_9492; ({ const Value t3088[] = {Value((num(x_9498) - 0.95)), Value(5.2), Value(1.9), Value(0.22), white2_9495, Value(false)}; invoke(t3087, NM(113), SITE(2022), t3088, uint32_t(6)); }); });
(void)({ const Value t3089 = P15_9492; ({ const Value t3090[] = {Value((num(x_9498) - 0.05)), Value(2.65), Value(0.1), Value(2.4), white2_9495, Value(false)}; invoke(t3089, NM(113), SITE(2023), t3090, uint32_t(6)); }); });
(void)({ const Value t3091 = P15_9492; ({ const Value t3092[] = {Value((num(x_9498) - 0.55)), Value(4.1), Value(1.1), Value(0.1), white2_9495, Value(false)}; invoke(t3091, NM(113), SITE(2024), t3092, uint32_t(6)); }); });
}
}
(void)({ const Value t3093 = P15_9492; ({ const Value t3094[] = {Value((-0.85)), Value(2.1), Value(1.7), Value(3.2), white2_9495, Value(false)}; invoke(t3093, NM(113), SITE(2025), t3094, uint32_t(6)); }); });
(void)({ const Value t3095 = P15_9492; ({ const Value t3096[] = {Value((-0.6)), Value(2.1), Value(1.2), Value(2.9), listed({Value(62.0), Value(54.0), Value(50.0)})}; invoke(t3095, NM(113), SITE(2026), t3096, uint32_t(5)); }); });
(void)({ const Value t3097 = P15_9492; ({ const Value t3098[] = {Value((-1.0)), Value(5.25), Value(2.0), Value(0.24), white2_9495, Value(false)}; invoke(t3097, NM(113), SITE(2027), t3098, uint32_t(6)); }); });
for (Walk t3099(listed({Value((-3.1)), Value(0.0), Value(3.1)})); t3099.next();) { Value x_9499 = t3099.now();
{
(void)({ const Value t3100 = P15_9492; ({ const Value t3101[] = {Value((num(x_9499) - 0.5)), Value(6.75), Value(1.0), Value(1.3), white2_9495, Value(false)}; invoke(t3100, NM(113), SITE(2028), t3101, uint32_t(6)); }); });
(void)({ const Value t3102 = P15_9492; ({ const Value t3103[] = {Value((num(x_9499) - 0.36)), Value(6.87), Value(0.72), Value(1.05), f247((0.35 + (0.04 * num(x_9499))), K_9491, L3_9493)}; invoke(t3102, NM(113), SITE(2029), t3103, uint32_t(5)); }); });
}
}
(void)({ const Value t3104 = P15_9492; ({ const Value t3105[] = {TX(150), Value(0.0), Value(5.72), Value(0.82), ({ const Value t3106 = K_9491; ({ const Value t3107[] = {({ const Value t3108 = K_9491; ({ const Value t3109[] = {listed({Value(40.0), Value(36.0), Value(32.0)}), listed({Value(255.0), Value(226.0), Value(170.0)}), get(L3_9493, NM(224), SITE(2030))}; invoke(t3108, NM(264), SITE(2031), t3109, uint32_t(3)); }); })}; invoke(t3106, NM(263), SITE(2032), t3107, uint32_t(1)); }); })}; invoke(t3104, NM(39), SITE(2033), t3105, uint32_t(5)); }); });
(void)({ const Value t3110 = P15_9492; ({ const Value t3111[] = {Value(0.0), Value(5.4), Value(3.0), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.8), Value(0.14)}; invoke(t3110, NM(287), SITE(2034), t3111, uint32_t(6)); }); });
(void)({ const Value t3112 = P15_9492; ({ const Value t3113[] = {listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)}), listed({Value(1.2), Value(2.1)}), listed({Value(4.5), Value(0.0)})}), stone3_9494}; invoke(t3112, NM(275), SITE(2035), t3113, uint32_t(2)); }); });
(void)({ const Value t3114 = P15_9492; ({ const Value t3115[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.35), listed({Value(84.0), Value(66.0), Value(54.0)})}; invoke(t3114, NM(113), SITE(2036), t3115, uint32_t(5)); }); });
(void)({ const Value t3116 = P15_9492; ({ const Value t3117[] = {({ Arr* t3118 = array(2); t3118->push(listed({listed({Value((-4.5)), Value(0.95)}), listed({Value((-1.2)), Value(3.05)}), listed({Value(1.2), Value(3.05)}), listed({Value(4.5), Value(0.95)})})); spread(t3118, ({ const Value t3119 = row({-4.5, -3.4, -2.3, -1.2, -0.4, 0.4, 1.2, 2.3, 3.4, 4.5}); ({ const Value t3120[] = {Value(function(w248, "", 1, {}, 2))}; invoke(t3119, NM(16), SITE(2037), t3120, uint32_t(1)); }); })); Value{t3118}; }), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(Jmax(1.0, (0.07 * num(get(P15_9492, NM(265), SITE(2038))))))}; invoke(t3116, NM(276), SITE(2039), t3117, uint32_t(3)); }); });
for (Walk t3121(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t3121.next();) { Value x_9502 = t3121.now();
{
(void)({ const Value t3122 = P15_9492; ({ const Value t3123[] = {x_9502, Value(3.05), Value(0.24), listed({Value(92.0), Value(120.0), Value(70.0)}), Value(false)}; invoke(t3122, NM(262), SITE(2040), t3123, uint32_t(5)); }); });
(void)({ const Value t3124 = P15_9492; ({ const Value t3125[] = {add(x_9502, Value(0.12)), Value(3.16), Value(0.12), listed({Value(206.0), Value(92.0), Value(84.0)}), Value(false)}; invoke(t3124, NM(262), SITE(2041), t3125, uint32_t(5)); }); });
}
}
(void)({ const Value t3126 = P15_9492; ({ const Value t3127[] = {Value(3.6), Value(6.3), Value(1.1), Value(0.07), listed({Value(60.0), Value(56.0), Value(52.0)}), Value(false)}; invoke(t3126, NM(113), SITE(2042), t3127, uint32_t(6)); }); });
(void)({ const Value t3128 = P15_9492; ({ const Value t3129[] = {Value(4.1), Value(5.65), Value(0.6), Value(0.6), G.gold_673}; invoke(t3128, NM(113), SITE(2043), t3129, uint32_t(5)); }); });
(void)({ const Value t3130 = P15_9492; ({ const Value t3131[] = {Value((-2.05)), Value(1.6), Value(0.85), Value(0.95), listed({Value(204.0), Value(48.0), Value(38.0)})}; invoke(t3130, NM(113), SITE(2044), t3131, uint32_t(5)); }); });
(void)({ const Value t3132 = P15_9492; ({ const Value t3133[] = {Value((-1.85)), Value(2.55), Value(0.45), Value(0.16), listed({Value(150.0), Value(34.0), Value(28.0)}), Value(false)}; invoke(t3132, NM(113), SITE(2045), t3133, uint32_t(6)); }); });
(void)({ const Value t3134 = P15_9492; ({ const Value t3135[] = {listed({listed({Value((-2.05)), Value(2.3)}), listed({Value((-2.4)), Value(2.7)}), listed({Value((-2.3)), Value(2.76)}), listed({Value((-1.95)), Value(2.5)})}), listed({Value(150.0), Value(34.0), Value(28.0)})}; invoke(t3134, NM(275), SITE(2046), t3135, uint32_t(2)); }); });
return undefined;
}
// function 20595
Value w349(const Call& c) { (void)c;   const Value high4_10205 = c.fn->held_()[0]; const Value a2_10372 = c.fn->held_()[1]; const Value humps_10203 = c.fn->held_()[2]; const double m3_10194 = num(c.fn->held_()[3]); const Value X_10192 = c.fn->held_()[4]; const Value E2_10200 = c.fn->held_()[5]; const Value H6_10198 = c.fn->held_()[6]; const Value G17_10199 = c.fn->held_()[7];  Value u_10374 = c[0]; 
return Value(std::fabs(num(element(f337(add(a2_10372, u_10374), humps_10203, m3_10194, X_10192, E2_10200, H6_10198, G17_10199), 1.0))));
}
// owner 20409
Value f431(Value j_10616, Value key7_10617, Box* owners_10132, Box* seed2_10105, Box* REG_10108, Box* journeys9_10115, Box* JOURNEYS_10109) { 
return ({ Value t5448 = add(j_10616, key7_10617); f394(owners_10132->v, t5448, Value(function(w432, "", 0, {j_10616, key7_10617, Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0)}, 2)), 900.0); });
}
// lanes2 20882
Value f449(Value s2_10686, Value across3_10153, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141, Box* land2_10107, Box* REG_10108) { 
return get(f442(s2_10686, find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141, land2_10107, REG_10108), NM(535), SITE(3613));
}
Value w449(const Call& c) { (void)c; const Value across3_10153 = c.fn->held_()[0]; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f449(c[0], across3_10153, find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141, land2_10107, REG_10108)); }
// function 20901
Value w459(const Call& c) { (void)c;     Value R5_10718 = c[0]; 
return Value((truthy(get(R5_10718, NM(488), SITE(3634))) ? 1.0 : 0.0));
}
// function 21515
Value w508(const Call& c) { (void)c;     Value v_11084 = c[0]; 
return Value((num(v_11084) * 0.85));
}
// bow 25749
Value f562(Value p_11598, Value a2_11599, Value b_11600) { 
double t_11601 = (4.0 * std::atan(num(get(b_11600, NM(127), SITE(4398))))); double d_11602 = ({ double t6990 = ({ Value t6988 = get(b_11600, NM(7), SITE(4399)); (num(t6988) - num(get(a2_11599, NM(7), SITE(4400)))); }); Jhypot(t6990, ({ Value t6989 = get(b_11600, NM(8), SITE(4401)); (num(t6989) - num(get(a2_11599, NM(8), SITE(4402)))); })); }); double R5_11603 = ((d_11602 / 2.0) / std::sin((t_11601 / 2.0))); double h4_11604 = ((({ double t6993 = ({ Value t6991 = get(b_11600, NM(8), SITE(4403)); (num(t6991) - num(get(a2_11599, NM(8), SITE(4404)))); }); std::atan2(t6993, ({ Value t6992 = get(b_11600, NM(7), SITE(4405)); (num(t6992) - num(get(a2_11599, NM(7), SITE(4406)))); })); }) + (M_PI / 2.0)) - (t_11601 / 2.0)); Value x_11605 = add(get(a2_11599, NM(7), SITE(4407)), Value((R5_11603 * std::cos(h4_11604)))); Value y_11606 = add(get(a2_11599, NM(8), SITE(4408)), Value((R5_11603 * std::sin(h4_11604)))); double s2_11607 = ({ double t6994 = (num(get(a2_11599, NM(8), SITE(4409))) - num(y_11606)); std::atan2(t6994, (num(get(a2_11599, NM(7), SITE(4410))) - num(x_11605))); });
(void)({ const Value t6995 = p_11598; ({ const Value t6996[] = {x_11605, y_11606, Value(std::fabs(R5_11603)), Value(s2_11607), Value((s2_11607 + t_11601)), Value((t_11601 < 0.0))}; invoke(t6995, NM(196), SITE(4411), t6996, uint32_t(6)); }); });
return undefined;
}
// trace 25753
Value f563(Value p_11608, Value str_11609, Value ax2_11610, Value voids_11611) { Globals& G = *now_; 
for (Walk t6997(({ const Value t6998 = str_11609; ({ const Value t6999[] = {TX(322)}; invoke(t6998, NM(20), SITE(4412), t6999, uint32_t(1)); }); })); t6997.next();) { Value part2_11612 = t6997.now();
{
Value w_11613 = ({ const Value t7001 = ({ const Value t7000 = part2_11612; invoke(t7000, NM(611), SITE(4413), nullptr, uint32_t(0)); }); ({ const Value t7002[] = {regex(TX(323), "")}; invoke(t7001, NM(20), SITE(4414), t7002, uint32_t(1)); }); });
if (!truthy(element(w_11613, 0.0))) {
continue;
}
if (equal(element(w_11613, 0.0), TX(324))) {
{
{ double i_11620 = 1.0;
for (; ({ double t7004 = i_11620; less(Value(t7004), lengthOf(w_11613, SITE(4415)), 0); }); (i_11620 = (i_11620 + 1.0))) {
{
if (equal(element(w_11613, i_11620), TX(324))) {
continue;
}
const Value t7006 = listOf(({ const Value t7005[] = {element(w_11613, i_11620)}; call(G.num3_951, undefined, t7005, uint32_t(1)); })); Value x_11621 = element(t7006, 0.0); Value y_11622 = element(t7006, 1.0); Value r_11623 = element(t7006, 2.0);
(void)({ const Value t7007 = p_11608; ({ const Value t7008[] = {add(x_11621, r_11623), y_11622}; invoke(t7007, NM(187), SITE(4416), t7008, uint32_t(2)); }); });
(void)({ const Value t7009 = p_11608; ({ const Value t7010[] = {x_11621, y_11622, r_11623, Value(0.0), Value(G.TAU12_942)}; invoke(t7009, NM(196), SITE(4417), t7010, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_11613, 0.0), TX(325))) {
{
{ double i_11624 = 1.0;
for (; ({ double t7012 = i_11624; less(Value(t7012), lengthOf(w_11613, SITE(4418)), 0); }); (i_11624 = (i_11624 + 1.0))) {
{
const Value t7014 = listOf(({ const Value t7013[] = {element(w_11613, i_11624)}; call(G.num3_951, undefined, t7013, uint32_t(1)); })); Value x_11625 = element(t7014, 0.0); Value y_11626 = element(t7014, 1.0); Value W9_11627 = element(t7014, 2.0); Value H6_11628 = element(t7014, 3.0); Value t7015 = element(t7014, 4.0); if (t7015.undef()) t7015 = Value(0.0); Value R5_11629 = t7015; Value t7016 = element(t7014, 5.0); if (t7016.undef()) t7016 = Value(0.0); Value deg_11630 = t7016; double a2_11631 = ((num(deg_11630) * G.TAU12_942) / 360.0); double c2_11632 = std::cos(a2_11631); double d_11633 = std::sin(a2_11631); double q2_11634 = ({ double t7017 = (num(W9_11627) / 2.0); Jmin(Jmin(num(R5_11629), t7017), (num(H6_11628) / 2.0)); });
for (Walk t7018(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t7018.next();) { const Value t7019 = listOf(t7018.now()); Value k_11638 = element(t7019, 0.0); Value sx_11639 = element(t7019, 1.0); Value sy_11640 = element(t7019, 2.0);
{
double u_11641 = (num(sx_11639) * ((num(W9_11627) / 2.0) - q2_11634)); double v_11642 = (num(sy_11640) * ((num(H6_11628) / 2.0) - q2_11634)); const Value t7020 = listOf(f564(u_11641, v_11642, x_11625, c2_11632, d_11633, y_11626)); Value X_11643 = element(t7020, 0.0); Value Y_11644 = element(t7020, 1.0); double b_11645 = (a2_11631 + (({ double t7021 = (num(k_11638) - 1.0); (t7021 * G.TAU12_942); }) / 4.0));
if (!truthy(k_11638)) {
(void)({ const Value t7022 = p_11608; ({ const Value t7023[] = {add(X_11643, Value((q2_11634 * std::cos(b_11645)))), add(Y_11644, Value((q2_11634 * std::sin(b_11645))))}; invoke(t7022, NM(187), SITE(4419), t7023, uint32_t(2)); }); });
}
if (truthy(q2_11634)) {
(void)({ const Value t7024 = p_11608; ({ const Value t7025[] = {X_11643, Y_11644, Value(q2_11634), Value(b_11645), Value((b_11645 + (G.TAU12_942 / 4.0)))}; invoke(t7024, NM(196), SITE(4420), t7025, uint32_t(5)); }); });
} else {
(void)({ const Value t7026 = p_11608; ({ const Value t7027[] = {X_11643, Y_11644}; invoke(t7026, NM(186), SITE(4421), t7027, uint32_t(2)); }); });
}
}
}
(void)({ const Value t7028 = p_11608; invoke(t7028, NM(185), SITE(4422), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_11614 = Value(array()); Box* open11_11615 = box(Value(false));
bool close3_11616 = equal(element(w_11613, (num(lengthOf(w_11613, SITE(4423))) - 1.0)), TX(326));
if (close3_11616) {
(void)({ const Value t7029 = w_11613; invoke(t7029, NM(223), SITE(4424), nullptr, uint32_t(0)); });
}
Value items_11617 = ({ const Value t7030 = w_11613; ({ const Value t7031[] = {Value(function(w565, "", 1, {ax2_11610}, 2))}; invoke(t7030, NM(16), SITE(4425), t7031, uint32_t(1)); }); });
(void)({ const Value t7032 = items_11617; ({ const Value t7033[] = {Value(function(w566, "", 2, {items_11617}, 2))}; invoke(t7032, NM(21), SITE(4426), t7033, uint32_t(1)); }); });
Value go4_11618 = Value(function(w567, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_11615), 0), p_11608}, 2));

if (!truthy(({ const Value t7034 = items_11617; ({ const Value t7035[] = {Value(function(w572, "", 1, {}, 2))}; invoke(t7034, NM(56), SITE(4427), t7035, uint32_t(1)); }); }))) {
{
(void)f568(items_11617, Value(close3_11616), go4_11618, p_11608);
if (close3_11616) {
(void)({ const Value t7036 = p_11608; invoke(t7036, NM(185), SITE(4428), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t7037(items_11617); t7037.next();) { Value t_11699 = t7037.now();
if (truthy(get(t_11699, NM(571), SITE(4429)))) {
{
double s2_11700 = std::sqrt(({ double t7040 = ({ Value t7038 = get(t_11699, NM(121), SITE(4430)); (num(t7038) * num(get(t_11699, NM(121), SITE(4431)))); }); (t7040 - Jpow(({ Value t7039 = get(t_11699, NM(126), SITE(4432)); (num(t7039) - num(get(t_11699, NM(612), SITE(4433)))); }), 2.0)); })); double e_11701 = std::sqrt(({ double t7043 = ({ Value t7041 = get(t_11699, NM(121), SITE(4434)); (num(t7041) * num(get(t_11699, NM(121), SITE(4435)))); }); (t7043 - Jpow(({ Value t7042 = get(t_11699, NM(127), SITE(4436)); (num(t7042) - num(get(t_11699, NM(612), SITE(4437)))); }), 2.0)); })); double a0_11702 = std::atan2(({ Value t7044 = get(t_11699, NM(126), SITE(4438)); (num(t7044) - num(get(t_11699, NM(612), SITE(4439)))); }), s2_11700); double a1_11703 = ({ double t7047 = std::atan2(({ Value t7045 = get(t_11699, NM(127), SITE(4440)); (num(t7045) - num(get(t_11699, NM(612), SITE(4441)))); }), (-e_11701)); (t7047 + (({ Value t7046 = get(t_11699, NM(127), SITE(4442)); less(t7046, get(t_11699, NM(612), SITE(4443)), 0); }) ? G.TAU12_942 : 0.0)); });
(void)({ const Value t7048 = run9_11614; ({ const Value t7049[] = {made(SHAPE(90), {add(get(t_11699, NM(613), SITE(4444)), Value(s2_11700)), get(t_11699, NM(126), SITE(4445)), Value(1.0)})}; invoke(t7048, NM(2), SITE(4446), t7049, uint32_t(1)); }); });
(void)f568(run9_11614, undefined, go4_11618, p_11608);
(void)({ const Value t7050 = p_11608; ({ const Value t7051[] = {get(t_11699, NM(613), SITE(4447)), get(t_11699, NM(612), SITE(4448)), get(t_11699, NM(121), SITE(4449)), Value(a0_11702), Value(a1_11703), Value(false)}; invoke(t7050, NM(196), SITE(4450), t7051, uint32_t(6)); }); });
(void)(run9_11614 = listed({made(SHAPE(90), {Value((num(get(t_11699, NM(613), SITE(4451))) - e_11701)), get(t_11699, NM(127), SITE(4452)), Value(1.0)})}));
if (truthy(voids_11611)) {
{
Value j_11704 = ({ const Value t7052 = items_11617; ({ const Value t7053[] = {t_11699}; invoke(t7052, NM(383), SITE(4453), t7053, uint32_t(1)); }); }); Value f3_11705 = ({ const Value t7055 = element(items_11617, (num(j_11704) - 1.0)); truthy(t7055) ? t7055 : ({ const bool t7054 = close3_11616; !t7054 ? Value(t7054) : element(items_11617, (num(lengthOf(items_11617, SITE(4454))) - 1.0)); }); }); Value g_11706 = ({ const Value t7057 = element(items_11617, add(j_11704, Value(1.0))); truthy(t7057) ? t7057 : ({ const bool t7056 = close3_11616; !t7056 ? Value(t7056) : element(items_11617, 0.0); }); });
if (truthy(f573(f3_11705, add(get(t_11699, NM(613), SITE(4455)), Value(s2_11700))))) {
{
(void)({ const Value t7058 = voids_11611; ({ const Value t7059[] = {get(f3_11705, NM(7), SITE(4456)), get(f3_11705, NM(8), SITE(4457))}; invoke(t7058, NM(187), SITE(4458), t7059, uint32_t(2)); }); });
(void)({ const Value t7060 = voids_11611; ({ const Value t7061[] = {add(get(t_11699, NM(613), SITE(4459)), Value(s2_11700)), get(t_11699, NM(126), SITE(4460))}; invoke(t7060, NM(186), SITE(4461), t7061, uint32_t(2)); }); });
}
} else {
(void)({ const Value t7062 = voids_11611; ({ const Value t7063[] = {add(get(t_11699, NM(613), SITE(4462)), Value(s2_11700)), get(t_11699, NM(126), SITE(4463))}; invoke(t7062, NM(187), SITE(4464), t7063, uint32_t(2)); }); });
}
(void)({ const Value t7064 = voids_11611; ({ const Value t7065[] = {get(t_11699, NM(613), SITE(4465)), get(t_11699, NM(612), SITE(4466)), get(t_11699, NM(121), SITE(4467)), Value(a0_11702), Value(a1_11703), Value(false)}; invoke(t7064, NM(196), SITE(4468), t7065, uint32_t(6)); }); });
if (truthy(f573(g_11706, Value((num(get(t_11699, NM(613), SITE(4469))) - e_11701))))) {
(void)({ const Value t7066 = voids_11611; ({ const Value t7067[] = {get(g_11706, NM(7), SITE(4470)), get(g_11706, NM(8), SITE(4471))}; invoke(t7066, NM(186), SITE(4472), t7067, uint32_t(2)); }); });
}
(void)({ const Value t7068 = voids_11611; invoke(t7068, NM(185), SITE(4473), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t7069 = run9_11614; ({ const Value t7070[] = {t_11699}; invoke(t7069, NM(2), SITE(4474), t7070, uint32_t(1)); }); });
}
}
(void)f568(run9_11614, undefined, go4_11618, p_11608);
if (close3_11616) {
(void)({ const Value t7071 = p_11608; invoke(t7071, NM(185), SITE(4475), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// cut3 25809
Value f570(Value a2_11677, Value b_11678, double r_11679) { 
double d_11680 = ({ const double t7169 = ({ double t7168 = ({ Value t7166 = get(b_11678, NM(7), SITE(4556)); (num(t7166) - num(get(a2_11677, NM(7), SITE(4557)))); }); Jhypot(t7168, ({ Value t7167 = get(b_11678, NM(8), SITE(4558)); (num(t7167) - num(get(a2_11677, NM(8), SITE(4559)))); })); }); truthy(t7169) ? t7169 : 1.0; }); double q2_11681 = (Jmin(r_11679, (d_11680 * 0.5)) / d_11680);
return listed({({ Value t7171 = get(a2_11677, NM(7), SITE(4560)); add(t7171, Value((({ Value t7170 = get(b_11678, NM(7), SITE(4561)); (num(t7170) - num(get(a2_11677, NM(7), SITE(4562)))); }) * q2_11681))); }), ({ Value t7173 = get(a2_11677, NM(8), SITE(4563)); add(t7173, Value((({ Value t7172 = get(b_11678, NM(8), SITE(4564)); (num(t7172) - num(get(a2_11677, NM(8), SITE(4565)))); }) * q2_11681))); })});
}
// function 26490
Value w642(const Call& c) { (void)c;   const Value p_12017 = c.fn->held_()[0]; const Value tone3_12027 = c.fn->held_()[1]; const Value ctx_12009 = c.fn->held_()[2];  Value c2_12132 = c[0]; Value n3_12133 = c[1]; 
return ({ const Value t8226 = element(p_12017, add(TX(205), n3_12133)); !truthy(t8226) ? t8226 : ({ ({ const Value t8222 = ({ const Value t8221[] = {c2_12132}; call(tone3_12027, undefined, t8221, uint32_t(1)); }); set(ctx_12009, NM(179), t8222, SITE(5331)); t8222; }); ({ const double t8223 = 1.5; set(ctx_12009, NM(183), Value(t8223), SITE(5332)); t8223; }); (({ const Value t8224 = ctx_12009; ({ const Value t8225[] = {element(p_12017, add(TX(205), n3_12133))}; invoke(t8224, NM(184), SITE(5333), t8225, uint32_t(1)); }); })); }); });
}
// function 26668
Value w653(const Call& c) { (void)c;   const Value g_12193 = c.fn->held_()[0]; const Value l_12194 = c.fn->held_()[1]; const Value tone3_12027 = c.fn->held_()[2];  Value h4_12195 = c[0]; Value n3_12196 = c[1]; 
return ({ const Value t8367 = g_12193; ({ const Value t8368[] = {Value((num(n3_12196) / (num(lengthOf(l_12194, SITE(5438))) - 1.0))), ({ const Value t8369[] = {h4_12195}; call(tone3_12027, undefined, t8369, uint32_t(1)); })}; invoke(t8367, NM(45), SITE(5439), t8368, uint32_t(2)); }); });
}
// patch2 33002
Value w761(const Call& c) { Globals& G = *now_; (void)c;     const Value t10977 = c[0]; needObject(t10977); Value Z6_13114 = get(t10977, NM(787), SITE(7480)); Value e_13115 = get(t10977, NM(247), SITE(7481)); Value f3_13116 = get(t10977, NM(202), SITE(7482)); Value dir_13117 = get(t10977, NM(145), SITE(7483)); Value hi_13118 = get(t10977, NM(609), SITE(7484)); Value reach8_13119 = get(t10977, NM(219), SITE(7485)); Value gap3_13120 = get(t10977, NM(330), SITE(7486)); Value edges2_13121 = get(t10977, NM(788), SITE(7487)); Value rough_13122 = get(t10977, NM(66), SITE(7488)); Value steps3_13123 = get(t10977, NM(789), SITE(7489)); Value warm16_13124 = get(t10977, NM(538), SITE(7490)); Value gain2_13125 = get(t10977, NM(790), SITE(7491)); 
double near13_13126 = Jmin(10.0, (num(Z6_13114) - 8.0)); Value key7_13127 = ({ const Value t10980 = ({ const Value t10978 = listed({Value((num(Z6_13114) * 2.0)), Value((num(e_13115) * 10.0)), Value((num(f3_13116) / 8.0)), dir_13117, Value((num(hi_13118) * 5.0)), reach8_13119, Value((num(gap3_13120) * 4.0)), Value((num(element(edges2_13121, 0.0)) * 2.0)), Value((num(element(edges2_13121, 1.0)) * 2.0)), Value((num(rough_13122) * 10.0)), steps3_13123, Value((num(warm16_13124) * 10.0)), Value((num(gain2_13125) * 5.0))}); ({ const Value t10979[] = {get(global(NM(14), SITE(7492)), NM(15), SITE(7493))}; invoke(t10978, NM(16), SITE(7494), t10979, uint32_t(1)); }); }); invoke(t10980, NM(17), SITE(7495), nullptr, uint32_t(0)); });
Value q2_13128 = ({ const Value t10981 = G.have_1190; ({ const Value t10982[] = {key7_13127}; invoke(t10981, NM(197), SITE(7496), t10982, uint32_t(1)); }); });
if (truthy(q2_13128)) {
{
(void)({ const Value t10983 = G.have_1190; ({ const Value t10984[] = {key7_13127}; invoke(t10983, NM(528), SITE(7497), t10984, uint32_t(1)); }); });
(void)({ const Value t10985 = G.have_1190; ({ const Value t10986[] = {key7_13127, q2_13128}; invoke(t10985, NM(200), SITE(7498), t10986, uint32_t(2)); }); });
return q2_13128;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_13130 = f762(G.FAR3_1188, e_13115, f3_13116, Z6_13114); double y12_13131 = f762((-near13_13126), e_13115, f3_13116, Z6_13114); double x12_13132 = ({ double t10987 = (num(reach8_13119) * num(f3_13116)); (t10987 / (num(Z6_13114) - 3.0)); }); Value cv_13133 = ({ const Value t10988 = global(NM(5), SITE(7499)); ({ const Value t10989[] = {TX(19)}; invoke(t10988, NM(41), SITE(7500), t10989, uint32_t(1)); }); });
(void)({ const double t10990 = G.NX_1186; set(cv_13133, NM(29), Value(t10990), SITE(7501)); t10990; });
(void)({ const double t10991 = G.NY_1187; set(cv_13133, NM(42), Value(t10991), SITE(7502)); t10991; });
Value x_13134 = ({ const Value t10992 = cv_13133; ({ const Value t10993[] = {TX(20)}; invoke(t10992, NM(43), SITE(7503), t10993, uint32_t(1)); }); }); Value im_13135 = ({ Value t10995; t10995 = ({ const Value t10996 = x_13134; const Value t10997 = get(t10996, NM(791), SITE(7504)); if (t10997.none()) goto L10994; ({ const Value t10998[] = {Value(G.NX_1186), Value(G.NY_1187)}; call(t10997, t10996, t10998, uint32_t(2)); }); }); L10994: t10995; });
if (!truthy(({ Value t11000; t11000 = ({ const Value t11001 = im_13135; if (t11001.none()) goto L10999; get(t11001, NM(587), SITE(7505)); }); L10999: t11000; }))) {
return null;
}
Value D10_13136 = get(im_13135, NM(587), SITE(7506)); Value tint4_13137 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_13141 = 0.0;
for (; ({ double t11003 = j_13141; (t11003 < G.NY_1187); }); (j_13141 = (j_13141 + 1.0))) {
{
double y_13142 = (y02_13130 + ({ double t11004 = ((y12_13131 - y02_13130) * j_13141); (t11004 / (G.NY_1187 - 1.0)); })); double z_13143 = (1.0 / ({ double t11005 = (1.0 / num(Z6_13114)); (t11005 + (y_13142 / (num(e_13115) * num(f3_13116)))); })); double u_13144 = (z_13143 - num(Z6_13114)); double side7_13145 = ({ Value t11008 = ({ const Value t11006[] = {Value((G.FAR3_1188 - u_13144)), Value(0.0), Value(6.0)}; call(G.ease_259, undefined, t11006, uint32_t(3)); }); (num(t11008) * num(({ const Value t11007[] = {Value((u_13144 + near13_13126)), Value(0.0), Value(2.5)}; call(G.ease_259, undefined, t11007, uint32_t(3)); }))); }); double off3_13146 = ({ double t11009 = (num(element(edges2_13121, 0.0)) - u_13144); Jmax(t11009, (u_13144 - num(element(edges2_13121, 1.0)))); }); double k_13147 = (side7_13145 * (1.0 - ({ double t11011 = (1.0 - num(rough_13122)); (t11011 * num(({ const Value t11010[] = {Value(off3_13146), Value((-0.3)), Value(0.8)}; call(G.ease_259, undefined, t11010, uint32_t(3)); }))); })));
{ double i_13148 = 0.0;
for (; ({ double t11013 = i_13148; (t11013 < G.NX_1186); }); (i_13148 = (i_13148 + 1.0))) {
{
double s2_13149 = ({ double t11014 = i_13148; (t11014 / (G.NX_1186 - 1.0)); }); double X_13150 = ((x12_13132 * s2_13149) * s2_13149); double a2_13151 = ((X_13150 * z_13143) / num(f3_13116)); double b_13152 = ((-u_13144) * num(dir_13117)); double E2_13153 = ({ double t11020 = ({ double t11016 = (num(gain2_13125) * k_13147); (t11016 * (1.0 - num(({ const Value t11015[] = {Value(s2_13149), Value(0.9), Value(1.0)}; call(G.ease_259, undefined, t11015, uint32_t(3)); })))); }); (t11020 * ({ double t11019 = ({ double t11017 = (1.0 - (0.3 * num(hi_13118))); (t11017 * f759(a2_13151, b_13152, (-0.66), gap3_13120)); }); (t11019 + ({ double t11018 = (0.8 * num(hi_13118)); (t11018 * f760(a2_13151, b_13152, (-0.66), gap3_13120)); })); })); }); double o_13154 = (({ double t11022 = ({ double t11021 = j_13141; (t11021 * G.NX_1186); }); (t11022 + i_13148); }) * 4.0);
{ double n3_13155 = 0.0;
for (; (n3_13155 < 3.0); (n3_13155 = (n3_13155 + 1.0))) {
{
double G17_13156 = (1.0 + (E2_13153 * Jpow(num(element(tint4_13137, n3_13155)), ((E2_13153 > 1.0) ? 1.0 : E2_13153))));
(void)({ double t11025 = (o_13154 + n3_13155); ({ const double t11024 = (truthy(steps3_13123) ? (255.0 * (Jpow(G17_13156, (1.0 / num(steps3_13123))) - 1.0)) : (255.0 * (1.0 - (1.0 / G17_13156)))); put(D10_13136, Value(t11025), Value(t11024)); t11024; }); });
}
} }
(void)({ const double t11026 = 255.0; put(D10_13136, Value((o_13154 + 3.0)), Value(t11026)); t11026; });
}
} }
}
} }
(void)({ const Value t11027 = x_13134; ({ const Value t11028[] = {im_13135, Value(0.0), Value(0.0)}; invoke(t11027, NM(593), SITE(7507), t11028, uint32_t(3)); }); });
Value wide4_13138 = ({ const Value t11029 = global(NM(5), SITE(7508)); ({ const Value t11030[] = {TX(19)}; invoke(t11029, NM(41), SITE(7509), t11030, uint32_t(1)); }); });
(void)({ const double t11031 = 320.0; set(wide4_13138, NM(29), Value(t11031), SITE(7510)); t11031; });
(void)({ const double t11032 = G.NY_1187; set(wide4_13138, NM(42), Value(t11032), SITE(7511)); t11032; });
Value w_13139 = ({ const Value t11033 = wide4_13138; ({ const Value t11034[] = {TX(20)}; invoke(t11033, NM(43), SITE(7512), t11034, uint32_t(1)); }); });
{ double i_13157 = 0.0;
for (; (i_13157 < 320.0); (i_13157 = (i_13157 + 1.0))) {
{
double s2_13158 = ({ double t11036 = std::sqrt(((i_13157 + 0.5) / 320.0)); (t11036 * (G.NX_1186 - 1.0)); });
(void)({ const Value t11037 = w_13139; ({ const Value t11038[] = {cv_13133, ({ const Value t11039[] = {Value(s2_13158), Value(0.0), Value((G.NX_1186 - 1.0))}; call(G.clamp4_256, undefined, t11039, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_1187), Value(i_13157), Value(0.0), Value(1.0), Value(G.NY_1187)}; invoke(t11037, NM(47), SITE(7513), t11038, uint32_t(9)); }); });
}
} }
(void)(q2_13128 = made(SHAPE(118), {wide4_13138, Value(0.0), Value(x12_13132), Value(y02_13130), Value(y12_13131)}));
(void)({ const Value t11040 = G.have_1190; ({ const Value t11041[] = {key7_13127, q2_13128}; invoke(t11040, NM(200), SITE(7514), t11041, uint32_t(2)); }); });
if (({ Value t11042 = get(G.have_1190, NM(198), SITE(7515)); less(t11042, Value(G.KEEP_1189), 1); })) {
(void)({ const Value t11043 = G.have_1190; ({ const Value t11044[] = {get(({ const Value t11046 = ({ const Value t11045 = G.have_1190; invoke(t11045, NM(469), SITE(7516), nullptr, uint32_t(0)); }); invoke(t11046, NM(526), SITE(7517), nullptr, uint32_t(0)); }), NM(527), SITE(7518))}; invoke(t11043, NM(528), SITE(7519), t11044, uint32_t(1)); }); });
}
return q2_13128;
}
// tail3 35784
Value f941(Value q2_13782, Value flare_13814, Value fly3_13795, Value a2_13810, Value b_13811, Value w_13794, Value tilt2_13816, Value c2_13776, Value name_13777, Value base10_13802, Value tipc_13804, Value back5_13803, bool near13_13790, double lw_13792, Value bx3_13808, Value ct_13817, Value st4_13818, double by3_13815, bool fine_13789, Value al_13832, Value line9_13793) { Globals& G = *now_; 
const Value t14400 = listOf(get(q2_13782, NM(665), SITE(9466))); Value tl_13905 = element(t14400, 0.0); Value tw_13906 = element(t14400, 1.0); double fan3_13907 = (num(tw_13906) * ({ double t14401 = (1.0 + (1.5 * num(flare_13814))); (t14401 + (0.4 * num(fly3_13795))); })); Value p_13908 = ({ double t14402 = ((-num(a2_13810)) * 0.85); f936(Value(t14402), Value((num(b_13811) * 0.15)), bx3_13808, ct_13817, st4_13818, by3_13815); }); double up6_13909 = (truthy(({ const Value t14405 = get(q2_13782, NM(664), SITE(9469)); !truthy(t14405) ? t14405 : Value(!truthy(w_13794)); })) ? 0.9 : (truthy(({ const Value t14404 = ({ const Value t14403 = get(q2_13782, NM(732), SITE(9467)); !truthy(t14403) ? t14403 : Value(!truthy(get(q2_13782, NM(971), SITE(9468)))); }); !truthy(t14404) ? t14404 : Value(!truthy(w_13794)); })) ? 0.5 : 0.0)); double d_13910 = ({ double t14407 = ({ double t14406 = ((num(add(tilt2_13816, G.PI4_1223)) - ((up6_13909 * (-1.0)) * (-1.0))) - 0.05); (t14406 + (truthy(get(q2_13782, NM(971), SITE(9470))) ? 0.1 : 0.0)); }); (t14407 + (truthy(flare_13814) ? (((-0.35) * num(flare_13814)) * (-1.0)) : 0.0)); }); Value ux_13911 = ({ const Value t14408[] = {Value(d_13910)}; call(G.cos3_1215, undefined, t14408, uint32_t(1)); }); Value uy_13912 = ({ const Value t14409[] = {Value(d_13910)}; call(G.sin3_1214, undefined, t14409, uint32_t(1)); }); Value e_13913 = listed({({ Value t14410 = element(p_13908, 0.0); add(t14410, Value((num(ux_13911) * num(tl_13905)))); }), ({ Value t14411 = element(p_13908, 1.0); add(t14411, Value((num(uy_13912) * num(tl_13905)))); })});
(void)({ const Value t14412 = c2_13776; invoke(t14412, NM(180), SITE(9471), nullptr, uint32_t(0)); });
(void)({ const Value t14413 = c2_13776; ({ const Value t14414[] = {Value(({ Value t14415 = element(p_13908, 0.0); (num(t14415) - ((num(uy_13912) * num(b_13811)) * 0.3)); })), ({ Value t14416 = element(p_13908, 1.0); add(t14416, Value((((num(ux_13911) * num(b_13811)) * 0.3) * 1.0))); })}; invoke(t14413, NM(187), SITE(9472), t14414, uint32_t(2)); }); });
(void)({ const Value t14417 = c2_13776; ({ const Value t14418[] = {Value(({ Value t14419 = element(e_13913, 0.0); (num(t14419) - (num(uy_13912) * fan3_13907)); })), ({ Value t14420 = element(e_13913, 1.0); add(t14420, Value((num(ux_13911) * fan3_13907))); })}; invoke(t14417, NM(186), SITE(9473), t14418, uint32_t(2)); }); });
(void)({ const Value t14421[] = {c2_13776, ({ Value t14422 = element(e_13913, 0.0); add(t14422, Value(((num(ux_13911) * num(tw_13906)) * 0.5))); }), ({ Value t14423 = element(e_13913, 1.0); add(t14423, Value(((num(uy_13912) * num(tw_13906)) * 0.5))); }), listed({({ Value t14424 = element(e_13913, 0.0); add(t14424, Value((num(uy_13912) * fan3_13907))); }), Value(({ Value t14425 = element(e_13913, 1.0); (num(t14425) - (num(ux_13911) * fan3_13907)); }))})}; call(G.curveTo_1264, undefined, t14421, uint32_t(4)); });
(void)({ const Value t14426 = c2_13776; ({ const Value t14427[] = {({ Value t14428 = element(p_13908, 0.0); add(t14428, Value(((num(uy_13912) * num(b_13811)) * 0.4))); }), Value(({ Value t14429 = element(p_13908, 1.0); (num(t14429) - ((num(ux_13911) * num(b_13811)) * 0.4)); }))}; invoke(t14426, NM(186), SITE(9474), t14427, uint32_t(2)); }); });
(void)({ const Value t14430 = c2_13776; invoke(t14430, NM(185), SITE(9475), nullptr, uint32_t(0)); });
(void)f938(2.0, fine_13789, al_13832, c2_13776, line9_13793, lw_13792);
(void)({ const Value t14435 = (truthy(({ const Value t14434 = get(q2_13782, NM(975), SITE(9479)); truthy(t14434) ? t14434 : Value(equal(name_13777, TX(890))); })) ? base10_13802 : (truthy(({ const Value t14433 = ({ const Value t14432 = get(q2_13782, NM(973), SITE(9476)); truthy(t14432) ? t14432 : get(q2_13782, NM(664), SITE(9477)); }); truthy(t14433) ? t14433 : get(q2_13782, NM(974), SITE(9478)); })) ? tipc_13804 : ({ const Value t14431[] = {back5_13803, tipc_13804, Value(0.35)}; call(G.blend3_1228, undefined, t14431, uint32_t(3)); }))); set(c2_13776, NM(27), t14435, SITE(9480)); t14435; });
(void)({ const Value t14436 = c2_13776; invoke(t14436, NM(182), SITE(9481), nullptr, uint32_t(0)); });
if (truthy(({ const bool t14439 = near13_13790; !t14439 ? Value(t14439) : ({ const Value t14438 = ({ const Value t14437 = flare_13814; truthy(t14437) ? t14437 : get(q2_13782, NM(664), SITE(9482)); }); truthy(t14438) ? t14438 : get(q2_13782, NM(974), SITE(9483)); }); }))) {
{
(void)({ const Value t14440 = c2_13776; invoke(t14440, NM(180), SITE(9484), nullptr, uint32_t(0)); });
for (Walk t14441(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t14441.next();) { Value s2_13914 = t14441.now();
{
(void)({ const Value t14442 = c2_13776; ({ const Value t14443[] = {element(p_13908, 0.0), element(p_13908, 1.0)}; invoke(t14442, NM(187), SITE(9485), t14443, uint32_t(2)); }); });
(void)({ const Value t14444 = c2_13776; ({ const Value t14445[] = {Value(({ Value t14446 = element(e_13913, 0.0); (num(t14446) - ((num(uy_13912) * fan3_13907) * num(s2_13914))); })), ({ Value t14447 = element(e_13913, 1.0); add(t14447, Value(((num(ux_13911) * fan3_13907) * num(s2_13914)))); })}; invoke(t14444, NM(186), SITE(9486), t14445, uint32_t(2)); }); });
}
}
(void)({ const Value t14448 = TX(891); set(c2_13776, NM(179), t14448, SITE(9487)); t14448; });
(void)({ const double t14449 = lw_13792; set(c2_13776, NM(183), Value(t14449), SITE(9488)); t14449; });
(void)({ const Value t14450 = c2_13776; invoke(t14450, NM(184), SITE(9489), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14451 = get(q2_13782, NM(978), SITE(9490)); !truthy(t14451) ? t14451 : Value(!truthy(w_13794)); }))) {
{
(void)({ const Value t14452 = c2_13776; invoke(t14452, NM(180), SITE(9491), nullptr, uint32_t(0)); });
(void)({ const Value t14453 = c2_13776; ({ const Value t14454[] = {Value((num(element(p_13908, 0.0)) - 0.03)), Value((num(element(p_13908, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU17_1213)}; invoke(t14453, NM(181), SITE(9492), t14454, uint32_t(7)); }); });
(void)({ const Value t14455 = back5_13803; set(c2_13776, NM(27), t14455, SITE(9493)); t14455; });
(void)({ const Value t14456 = c2_13776; invoke(t14456, NM(182), SITE(9494), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 37250
Value w984(const Call& c) { (void)c;   Box* day17_14345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_14346 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_14343 = c.fn->held_()[2]; const bool dry6_14344 = truthy(c.fn->held_()[3]);  Value d_14347 = c[0]; 
if ((!equal(d_14347, day17_14345->v) || !truthy(was_14346->v))) {
{
(void)(day17_14345->v = d_14347);
(void)(was_14346->v = f982(({ const Value t15774[] = {d_14347}; call(q2_14343, undefined, t15774, uint32_t(1)); }), Value(dry6_14344)));
}
}
return was_14346->v;
}
// drumPump 38854
Value f1052(Value K_14779, Value B13_14780, Value T5_14781, double x_14782, double n3_14783, Value filling_14784) { 
Value P15_14785 = get(T5_14781, NM(794), SITE(10981));
(void)({ const Value t16851 = listed({Value((-0.42)), Value(0.42)}); ({ const Value t16852[] = {Value(function(w1053, "", 2, {P15_14785, filling_14784, K_14779, Value(n3_14783), B13_14780, Value(x_14782)}, 2))}; invoke(t16851, NM(21), SITE(10982), t16852, uint32_t(1)); }); });
return undefined;
}
// function 38982
Value w1075(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_14870 = c.fn->held_()[0];  const Value t17058 = listOf(c[0]); Value x_14907 = element(t17058, 0.0); Value y_14908 = element(t17058, 1.0); Value q2_14909 = c[1]; 
return ({ const Value t17059 = c2_14870; const Value t17060 = element(t17059, (truthy(q2_14909) ? TX(116) : TX(117))); ({ const Value t17061[] = {({ const Value t17062 = self; ({ const Value t17063[] = {x_14907}; invoke(t17062, NM(114), SITE(11122), t17063, uint32_t(1)); }); }), ({ const Value t17064 = self; ({ const Value t17065[] = {y_14908}; invoke(t17064, NM(271), SITE(11123), t17065, uint32_t(1)); }); })}; call(t17060, t17059, t17061, uint32_t(2)); }); });
}
// function 40523
static Sleeper g1210(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15433 = c.fn->held_()[0]; Box* i_15445 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t18855 = S37_15433; ({ const Value t18856[] = {Value((num(i_15445->v) * 4.0))}; invoke(t18855, NM(1001), SITE(12202), t18856, uint32_t(1)); }); })});
Value b_15446 = ({ const Value t18857 = S37_15433; ({ const Value t18858[] = {TX(1008), TX(9)}; invoke(t18857, NM(1064), SITE(12203), t18858, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18859 = b_15446; ({ const Value t18860[] = {({ Value t18861 = add(get(S37_15433, NM(7), SITE(12204)), Value(2.2)); add(t18861, Value((num(i_15445->v) * 0.7))); }), get(S37_15433, NM(139), SITE(12205))}; invoke(t18859, NM(1062), SITE(12206), t18860, uint32_t(2)); }); })});
(void)({ const double t18862 = (-1.0); set(b_15446, NM(145), Value(t18862), SITE(12207)); t18862; });
(void)(co_await Each{({ const Value t18863 = b_15446; ({ const Value t18864[] = {({ const Value t18865 = S37_15433; ({ const Value t18866[] = {TX(1305), TX(1306), TX(1307), TX(1308)}; invoke(t18865, NM(1063), SITE(12208), t18866, uint32_t(4)); }); }), ({ const Value t18867 = S37_15433; ({ const Value t18868[] = {Value(22.0), Value(34.0)}; invoke(t18867, NM(146), SITE(12209), t18868, uint32_t(2)); }); })}; invoke(t18863, NM(1066), SITE(12210), t18864, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18869 = b_15446; ({ const Value t18870[] = {TX(1306), Value(3.0)}; invoke(t18869, NM(1066), SITE(12211), t18870, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18871 = b_15446; ({ const Value t18872[] = {Value(1.0)}; invoke(t18871, NM(581), SITE(12212), t18872, uint32_t(1)); }); })});
co_return undefined;
}
Value w1210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41014
static Sleeper g1293(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15608 = c[0]; 
const Value t19867 = listOf(({ const Value t19866[] = {S37_15608, listed({TX(1042), TX(996), TX(1003)}), Value(2.0)}; call(G.group2_1475, undefined, t19866, uint32_t(3)); })); Value a2_15609 = element(t19867, 0.0); Value b_15610 = element(t19867, 1.0);
(void)(co_await Each{({ const Value t19868 = S37_15608; ({ const Value t19869[] = {({ const Value t19870 = a2_15609; ({ const Value t19871[] = {add(get(S37_15608, NM(7), SITE(12925)), Value(1.5)), get(S37_15608, NM(139), SITE(12926))}; invoke(t19870, NM(1062), SITE(12927), t19871, uint32_t(2)); }); }), ({ const Value t19872 = b_15610; ({ const Value t19873[] = {Value((num(get(S37_15608, NM(7), SITE(12928))) - 1.5)), get(S37_15608, NM(139), SITE(12929))}; invoke(t19872, NM(1062), SITE(12930), t19873, uint32_t(2)); }); })}; invoke(t19868, NM(300), SITE(12931), t19869, uint32_t(2)); }); })});
(void)({ const double t19874 = (-1.0); set(a2_15609, NM(145), Value(t19874), SITE(12932)); t19874; });
(void)({ const double t19875 = 1.0; set(b_15610, NM(145), Value(t19875), SITE(12933)); t19875; });
Value o_15611 = ({ const Value t19876 = S37_15608; ({ const Value t19877[] = {TX(1277), get(S37_15608, NM(7), SITE(12934)), get(S37_15608, NM(139), SITE(12935)), made(SHAPE(238), {TX(1371)})}; invoke(t19876, NM(684), SITE(12936), t19877, uint32_t(4)); }); });
{ double i_15612 = 0.0;
for (; (i_15612 < 10.0); (i_15612 = (i_15612 + 1.0))) {
{
const Value t19879 = listOf((truthy(double(i32(i_15612) & i32(1.0))) ? listed({a2_15609, b_15610}) : listed({b_15610, a2_15609}))); Value p_15613 = element(t19879, 0.0); Value q2_15614 = element(t19879, 1.0);
(void)({ const Value t19880 = S37_15608; ({ const Value t19881[] = {TX(1277), Value((-24.0)), p_15613}; invoke(t19880, NM(1048), SITE(12937), t19881, uint32_t(3)); }); });
(void)({ const Value t19882 = S37_15608; ({ const Value t19883[] = {({ const Value t19884 = p_15613; ({ const Value t19885[] = {({ const Value t19886 = S37_15608; ({ const Value t19887[] = {TX(1089), TX(1282), TX(1372)}; invoke(t19886, NM(1063), SITE(12938), t19887, uint32_t(3)); }); }), Value(0.8)}; invoke(t19884, NM(1066), SITE(12939), t19885, uint32_t(2)); }); })}; invoke(t19882, NM(343), SITE(12940), t19883, uint32_t(1)); }); });
double t_15615 = 0.0;
while ((t_15615 < 1.0)) {
{
(void)(t_15615 = ({ double t19888 = t_15615; (t19888 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t19892 = ({ Value t19891 = get(p_15613, NM(7), SITE(12941)); add(t19891, Value(({ double t19890 = ({ Value t19889 = get(q2_15614, NM(7), SITE(12942)); (num(t19889) - num(get(p_15613, NM(7), SITE(12943)))); }); (t19890 * t_15615); }))); }); set(o_15611, NM(7), t19892, SITE(12944)); t19892; });
(void)({ const double t19894 = (0.7 + ({ double t19893 = (7.0 * t_15615); (t19893 * (1.0 - t_15615)); })); set(o_15611, NM(664), Value(t19894), SITE(12945)); t19894; });
}
}
}
} }
(void)({ const double t19895 = 0.0; set(o_15611, NM(664), Value(t19895), SITE(12946)); t19895; });
(void)(co_await Each{({ const Value t19896 = S37_15608; ({ const Value t19897[] = {({ const Value t19898 = a2_15609; ({ const Value t19899[] = {TX(1056), Value(2.0)}; invoke(t19898, NM(1066), SITE(12947), t19899, uint32_t(2)); }); }), ({ const Value t19900 = b_15610; ({ const Value t19901[] = {TX(1259), Value(2.0)}; invoke(t19900, NM(1066), SITE(12948), t19901, uint32_t(2)); }); })}; invoke(t19896, NM(300), SITE(12949), t19897, uint32_t(2)); }); })});
(void)({ const bool t19902 = true; set(o_15611, NM(1070), Value(t19902), SITE(12950)); t19902; });
(void)(co_await Each{({ const Value t19903 = S37_15608; ({ const Value t19904[] = {({ const Value t19905 = a2_15609; ({ const Value t19906[] = {Value(1.0)}; invoke(t19905, NM(581), SITE(12951), t19906, uint32_t(1)); }); }), ({ const Value t19907 = b_15610; ({ const Value t19908[] = {Value((-1.0))}; invoke(t19907, NM(581), SITE(12952), t19908, uint32_t(1)); }); })}; invoke(t19903, NM(300), SITE(12953), t19904, uint32_t(2)); }); })});
co_return undefined;
}
Value w1293(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1293(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41188
Value w1325(const Call& c) { (void)c;     Value a2_15673 = c[0]; 
return get(a2_15673, NM(1070), SITE(13199));
}
// function 41239
static Sleeper g1329(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_15322 = c.fn->held_()[0]; Value S37_15688 = c[0]; 
Value a2_15689 = ({ const Value t20359 = S37_15688; ({ const Value t20360[] = {({ const Value t20361 = S37_15688; ({ const Value t20362[] = {TX(1003), ({ Obj* t20363 = object(2); copyInto(t20363, CREW_15322); t20363->put(NM(810), ({ 0.0; undefined; })); Value{t20363}; })}; invoke(t20361, NM(696), SITE(13260), t20362, uint32_t(2)); }); }), TX(13)}; invoke(t20359, NM(1064), SITE(13261), t20360, uint32_t(2)); }); }); Value b_15690 = ({ const Value t20364 = S37_15688; ({ const Value t20365[] = {({ const Value t20366 = S37_15688; ({ const Value t20367[] = {TX(1003), ({ Obj* t20368 = object(3); copyInto(t20368, CREW_15322); t20368->put(NM(810), ({ 0.0; undefined; })); t20368->put(NM(104), Value(0.0)); Value{t20368}; })}; invoke(t20366, NM(696), SITE(13262), t20367, uint32_t(2)); }); }), TX(13)}; invoke(t20364, NM(1064), SITE(13263), t20365, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20369 = S37_15688; ({ const Value t20370[] = {({ const Value t20371 = a2_15689; ({ const Value t20372[] = {add(get(S37_15688, NM(7), SITE(13264)), Value(0.6)), get(S37_15688, NM(139), SITE(13265)), made(SHAPE(240), {Value(true)})}; invoke(t20371, NM(1062), SITE(13266), t20372, uint32_t(3)); }); }), ({ const Value t20373 = b_15690; ({ const Value t20374[] = {Value((num(get(S37_15688, NM(7), SITE(13267))) - 0.6)), get(S37_15688, NM(139), SITE(13268)), made(SHAPE(240), {Value(true)})}; invoke(t20373, NM(1062), SITE(13269), t20374, uint32_t(3)); }); })}; invoke(t20369, NM(300), SITE(13270), t20370, uint32_t(2)); }); })});
(void)({ const double t20376 = ({ const double t20375 = 1.0; set(b_15690, NM(145), Value(t20375), SITE(13271)); t20375; }); set(a2_15689, NM(145), Value(t20376), SITE(13272)); t20376; });
(void)(co_await Each{({ const Value t20377 = S37_15688; ({ const Value t20378[] = {({ const Value t20379 = a2_15689; ({ const Value t20380[] = {TX(1291), Value(3.0)}; invoke(t20379, NM(1066), SITE(13273), t20380, uint32_t(2)); }); }), ({ const Value t20381 = b_15690; ({ const Value t20382[] = {TX(1241), Value(3.4)}; invoke(t20381, NM(1066), SITE(13274), t20382, uint32_t(2)); }); })}; invoke(t20377, NM(300), SITE(13275), t20378, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20383 = S37_15688; ({ const Value t20384[] = {({ const Value t20385 = a2_15689; ({ const Value t20386[] = {TX(1241), Value(3.4)}; invoke(t20385, NM(1066), SITE(13276), t20386, uint32_t(2)); }); }), ({ const Value t20387 = b_15690; ({ const Value t20388[] = {TX(1241), Value(3.4)}; invoke(t20387, NM(1066), SITE(13277), t20388, uint32_t(2)); }); })}; invoke(t20383, NM(300), SITE(13278), t20384, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20389 = a2_15689; ({ const Value t20390[] = {TX(69), Value(1.5)}; invoke(t20389, NM(1066), SITE(13279), t20390, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20391 = S37_15688; ({ const Value t20392[] = {({ const Value t20393 = a2_15689; ({ const Value t20394[] = {TX(250)}; invoke(t20393, NM(581), SITE(13280), t20394, uint32_t(1)); }); }), ({ const Value t20395 = b_15690; ({ const Value t20396[] = {TX(250)}; invoke(t20395, NM(581), SITE(13281), t20396, uint32_t(1)); }); })}; invoke(t20391, NM(300), SITE(13282), t20392, uint32_t(2)); }); })});
co_return undefined;
}
Value w1329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41428
static Sleeper g1360(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15753 = c[0]; 
Value v_15754 = (co_await Each{({ const Value t20792 = S37_15753; ({ const Value t20793[] = {made(SHAPE(277), {TX(1439)})}; invoke(t20792, NM(1072), SITE(13507), t20793, uint32_t(1)); }); })});
if (!truthy(v_15754)) {
co_return undefined;
}
Value s2_15755 = ({ const Value t20794 = S37_15753; ({ const Value t20795[] = {TX(1087), Value((num(get(v_15754, NM(387), SITE(13508))) - 0.8)), Value((num(get(v_15754, NM(139), SITE(13509))) - 0.1)), made(SHAPE(278), {Value(0.9), Value(0.5)})}; invoke(t20794, NM(684), SITE(13510), t20795, uint32_t(4)); }); }); Value a2_15756 = ({ const Value t20796 = v_15754; ({ const Value t20797[] = {TX(1008)}; invoke(t20796, NM(581), SITE(13511), t20797, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20798 = a2_15756; ({ const Value t20799[] = {Value((num(get(v_15754, NM(387), SITE(13512))) - 0.7)), get(v_15754, NM(115), SITE(13513)), made(SHAPE(240), {Value(true)})}; invoke(t20798, NM(1062), SITE(13514), t20799, uint32_t(3)); }); })});
(void)({ const Value t20800 = S37_15753; ({ const Value t20801[] = {TX(1440), Value((-14.0)), a2_15756}; invoke(t20800, NM(1048), SITE(13515), t20801, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20802 = a2_15756; ({ const Value t20803[] = {TX(1259), Value(2.4)}; invoke(t20802, NM(1066), SITE(13516), t20803, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20804 = a2_15756; ({ const Value t20805[] = {TX(1119), Value(4.0), made(SHAPE(140), {TX(259)})}; invoke(t20804, NM(1066), SITE(13517), t20805, uint32_t(3)); }); })});
Value b_15757 = ({ const Value t20806 = S37_15753; ({ const Value t20807[] = {TX(1319), TX(250)}; invoke(t20806, NM(1064), SITE(13518), t20807, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20808 = b_15757; ({ const Value t20809[] = {add(get(v_15754, NM(387), SITE(13519)), Value(0.5)), get(v_15754, NM(115), SITE(13520))}; invoke(t20808, NM(1062), SITE(13521), t20809, uint32_t(2)); }); })});
(void)({ const Value t20810 = TX(1017); set(b_15757, NM(58), t20810, SITE(13522)); t20810; });
(void)(co_await Each{({ const Value t20811 = S37_15753; ({ const Value t20812[] = {({ const Value t20813 = b_15757; ({ const Value t20814[] = {TX(1441), Value(6.0), made(SHAPE(235), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t20813, NM(1066), SITE(13523), t20814, uint32_t(3)); }); }), ({ const Value t20815 = a2_15756; ({ const Value t20816[] = {TX(1086), Value(6.0)}; invoke(t20815, NM(1066), SITE(13524), t20816, uint32_t(2)); }); })}; invoke(t20811, NM(300), SITE(13525), t20812, uint32_t(2)); }); })});
(void)({ const Value t20817 = S37_15753; ({ const Value t20818[] = {TX(1315), Value((-16.0)), b_15757}; invoke(t20817, NM(1048), SITE(13526), t20818, uint32_t(3)); }); });
(void)({ const double t20819 = 0.9; set(s2_15755, NM(1092), Value(t20819), SITE(13527)); t20819; });
(void)(co_await Each{({ const Value t20820 = S37_15753; ({ const Value t20821[] = {({ const Value t20822 = b_15757; ({ const Value t20823[] = {TX(678), Value(3.0), made(SHAPE(235), {Value((-1.0)), TX(1136)})}; invoke(t20822, NM(1066), SITE(13528), t20823, uint32_t(3)); }); }), ({ const Value t20824 = a2_15756; ({ const Value t20825[] = {TX(354), Value(3.0)}; invoke(t20824, NM(1066), SITE(13529), t20825, uint32_t(2)); }); })}; invoke(t20820, NM(300), SITE(13530), t20821, uint32_t(2)); }); })});
(void)({ const bool t20826 = true; set(s2_15755, NM(1070), Value(t20826), SITE(13531)); t20826; });
(void)(co_await Each{({ const Value t20827 = S37_15753; ({ const Value t20828[] = {({ const Value t20829 = b_15757; ({ const Value t20830[] = {TX(1138), Value(2.0)}; invoke(t20829, NM(1066), SITE(13532), t20830, uint32_t(2)); }); }), ({ const Value t20831 = a2_15756; ({ const Value t20832[] = {TX(1056), Value(2.0)}; invoke(t20831, NM(1066), SITE(13533), t20832, uint32_t(2)); }); })}; invoke(t20827, NM(300), SITE(13534), t20828, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20833 = S37_15753; ({ const Value t20834[] = {({ const Value t20835 = a2_15756; ({ const Value t20836[] = {TX(1442), Value(1.6)}; invoke(t20835, NM(1066), SITE(13535), t20836, uint32_t(2)); }); }), ({ const Value t20837 = b_15757; ({ const Value t20838[] = {TX(1442), Value(1.6)}; invoke(t20837, NM(1066), SITE(13536), t20838, uint32_t(2)); }); })}; invoke(t20833, NM(300), SITE(13537), t20834, uint32_t(2)); }); })});
(void)({ const Value t20839 = S37_15753; ({ const Value t20840[] = {({ const Value t20841 = b_15757; invoke(t20841, NM(476), SITE(13538), nullptr, uint32_t(0)); })}; invoke(t20839, NM(343), SITE(13539), t20840, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20842 = v_15754; ({ const Value t20843[] = {a2_15756}; invoke(t20842, NM(1073), SITE(13540), t20843, uint32_t(1)); }); })});
(void)({ const Value t20844 = v_15754; invoke(t20844, NM(1074), SITE(13541), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20845 = S37_15753; ({ const Value t20846[] = {Value(1.6)}; invoke(t20845, NM(1001), SITE(13542), t20846, uint32_t(1)); }); })});
(void)({ const Value t20847 = v_15754; invoke(t20847, NM(1075), SITE(13543), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1360(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1360(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41928
Value w1429(const Call& c) { (void)c;     Value a2_15910 = c[0]; 
(void)({ const double t21974 = 1.0; set(a2_15910, NM(145), Value(t21974), SITE(14324)); t21974; });
(void)({ const Value t21976 = ({ const Value t21975 = TX(361); set(a2_15910, NM(487), t21975, SITE(14325)); t21975; }); set(a2_15910, NM(144), t21976, SITE(14326)); t21976; });
(void)({ const Value t21977 = ({ 0.0; undefined; }); set(a2_15910, NM(58), t21977, SITE(14327)); t21977; });
return undefined;
}
// function 42195
Value w1442(const Call& c) { (void)c;     Value a2_15957 = c[0]; 
(void)({ const Value t22527 = TX(183); set(a2_15957, NM(58), t22527, SITE(14695)); t22527; });
(void)({ const Value t22528 = TX(714); set(a2_15957, NM(171), t22528, SITE(14696)); t22528; });
return undefined;
}
// function 43056
static Sleeper g1550(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_16207 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_16205 = c.fn->held_()[1]; const Value b_16206 = c.fn->held_()[2];  
while (truthy(on13_16207->v)) {
{
(void)({ const Value t24235 = l_16205; ({ const Value t24236[] = {Value(function(w1551, "", 2, {b_16206}, 2))}; invoke(t24235, NM(21), SITE(15822), t24236, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1550(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1550(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43128
static Sleeper g1559(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16234 = c[0]; 
Value a2_16235 = ({ const Value t24362 = S37_16234; ({ const Value t24363[] = {({ const Value t24364 = S37_16234; ({ const Value t24365[] = {TX(40), TX(995), TX(1219)}; invoke(t24364, NM(1063), SITE(15911), t24365, uint32_t(3)); }); }), ({ const Value t24366 = S37_16234; ({ const Value t24367[] = {TX(13), TX(9)}; invoke(t24366, NM(1063), SITE(15912), t24367, uint32_t(2)); }); })}; invoke(t24362, NM(1064), SITE(15913), t24363, uint32_t(2)); }); });
(void)({ const Value t24368 = ({ 0.0; undefined; }); set(a2_16235, NM(58), t24368, SITE(15914)); t24368; });
(void)({ const Value t24369 = TX(1557); set(a2_16235, NM(811), t24369, SITE(15915)); t24369; });
(void)(co_await Each{({ const Value t24370 = a2_16235; ({ const Value t24371[] = {get(S37_16234, NM(7), SITE(15916)), get(S37_16234, NM(139), SITE(15917))}; invoke(t24370, NM(1062), SITE(15918), t24371, uint32_t(2)); }); })});
Value e_16236 = ({ const Value t24372 = S37_16234; ({ const Value t24373[] = {TX(1558), add(get(S37_16234, NM(7), SITE(15919)), Value(0.75)), Value((num(get(S37_16234, NM(139), SITE(15920))) - 0.04)), made(SHAPE(305), {TX(2)})}; invoke(t24372, NM(684), SITE(15921), t24373, uint32_t(4)); }); }); Value s2_16237 = ({ const Value t24374 = S37_16234; ({ const Value t24375[] = {TX(1375), get(S37_16234, NM(7), SITE(15922)), add(get(S37_16234, NM(139), SITE(15923)), Value(0.03))}; invoke(t24374, NM(684), SITE(15924), t24375, uint32_t(3)); }); });
(void)({ const double t24376 = 1.0; set(a2_16235, NM(145), Value(t24376), SITE(15925)); t24376; });
(void)({ const Value t24377 = TX(1197); set(a2_16235, NM(487), t24377, SITE(15926)); t24377; });
Value o_16238 = (truthy(({ const Value t24380 = S37_16234; ({ const Value t24381[] = {Value(0.6)}; invoke(t24380, NM(254), SITE(15928), t24381, uint32_t(1)); }); })) ? ({ const Value t24378 = S37_16234; ({ const Value t24379[] = {TX(1008), TX(13)}; invoke(t24378, NM(1064), SITE(15927), t24379, uint32_t(2)); }); }) : null);
if (truthy(o_16238)) {
(void)({ const Value t24382 = S37_16234; ({ const Value t24383[] = {({ const Value t24384 = Value(function(w1560, "", 0, {S37_16234, o_16238}, 0)); call(t24384, undefined, nullptr, uint32_t(0)); })}; invoke(t24382, NM(343), SITE(15929), t24383, uint32_t(1)); }); });
}
{ double i_16239 = 0.0;
for (; (i_16239 < 6.0); (i_16239 = (i_16239 + 1.0))) {
{
(void)(co_await Each{({ const Value t24386 = a2_16235; ({ const Value t24387[] = {TX(1342), ({ const Value t24388 = S37_16234; ({ const Value t24389[] = {Value(5.0), Value(8.0)}; invoke(t24388, NM(146), SITE(15930), t24389, uint32_t(2)); }); }), made(SHAPE(140), {TX(1266)})}; invoke(t24386, NM(1066), SITE(15931), t24387, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24390 = a2_16235; ({ const Value t24391[] = {TX(1197), ({ const Value t24392 = S37_16234; ({ const Value t24393[] = {Value(2.0), Value(4.0)}; invoke(t24392, NM(146), SITE(15932), t24393, uint32_t(2)); }); })}; invoke(t24390, NM(1066), SITE(15933), t24391, uint32_t(2)); }); })});
}
} }
(void)({ const double t24394 = 0.0; set(a2_16235, NM(487), Value(t24394), SITE(15934)); t24394; });
(void)(co_await Each{({ const Value t24395 = a2_16235; ({ const Value t24396[] = {TX(1086), Value(3.0)}; invoke(t24395, NM(1066), SITE(15935), t24396, uint32_t(2)); }); })});
(void)({ const bool t24398 = ({ const bool t24397 = true; set(s2_16237, NM(1070), Value(t24397), SITE(15936)); t24397; }); set(e_16236, NM(1070), Value(t24398), SITE(15937)); t24398; });
(void)(co_await Each{({ const Value t24399 = a2_16235; invoke(t24399, NM(581), SITE(15938), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1559(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1559(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43481
static Sleeper g1592(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16357 = c[0]; 
Value T5_16358 = ({ const Value t25083 = get(S37_16357, NM(1015), SITE(16393)); ({ const Value t25084[] = {S37_16357, get(S37_16357, NM(7), SITE(16394))}; invoke(t25083, NM(1100), SITE(16395), t25084, uint32_t(2)); }); });
if (!truthy(T5_16358)) {
co_return undefined;
}
Value m3_16359 = ({ const Value t25085 = S37_16357; ({ const Value t25086[] = {({ const Value t25087 = S37_16357; ({ const Value t25088[] = {TX(1219), TX(996)}; invoke(t25087, NM(1063), SITE(16396), t25088, uint32_t(2)); }); }), TX(13)}; invoke(t25085, NM(1064), SITE(16397), t25086, uint32_t(2)); }); }); Value k_16360 = ({ const Value t25089 = S37_16357; ({ const Value t25090[] = {TX(1452), TX(13)}; invoke(t25089, NM(1064), SITE(16398), t25090, uint32_t(2)); }); }); const Value t25092 = listOf(({ const Value t25091[] = {T5_16358}; call(G.seats_1481, undefined, t25091, uint32_t(1)); })); Value p_16361 = element(t25092, 0.0); Value q2_16362 = element(t25092, 1.0);
(void)({ const Value t25093 = ({ 0.0; undefined; }); set(m3_16359, NM(58), t25093, SITE(16399)); t25093; });
(void)({ const Value t25094 = k_16360; const Value t25096 = get(t25094, NM(7), SITE(16400)); const double t25097 = (num(t25096) - 0.7); set(t25094, NM(7), Value(t25097), SITE(16401)); t25097; });
(void)(co_await Each{({ const Value t25098 = S37_16357; ({ const Value t25099[] = {({ const Value t25100 = m3_16359; ({ const Value t25101[] = {element(p_16361, 0.0), element(p_16361, 1.0), G.slow2_1487}; invoke(t25100, NM(1062), SITE(16402), t25101, uint32_t(3)); }); }), ({ const Value t25102 = k_16360; ({ const Value t25103[] = {add(get(T5_16358, NM(7), SITE(16403)), Value(1.7)), Value((G.TZ_1447 - 0.3)), G.slow2_1487}; invoke(t25102, NM(1062), SITE(16404), t25103, uint32_t(3)); }); })}; invoke(t25098, NM(300), SITE(16405), t25099, uint32_t(2)); }); })});
(void)({ const Value t25104 = element(p_16361, 2.0); set(m3_16359, NM(145), t25104, SITE(16406)); t25104; });
(void)({ const Value t25106 = ({ const Value t25105 = TX(1197); set(m3_16359, NM(144), t25105, SITE(16407)); t25105; }); set(m3_16359, NM(487), t25106, SITE(16408)); t25106; });
(void)({ const double t25107 = (-1.0); set(k_16360, NM(145), Value(t25107), SITE(16409)); t25107; });
{ double i_16363 = 0.0;
for (; (i_16363 < 4.0); (i_16363 = (i_16363 + 1.0))) {
{
(void)(co_await Each{({ const Value t25109 = S37_16357; ({ const Value t25110[] = {({ const Value t25111 = m3_16359; ({ const Value t25112[] = {({ const Value t25113 = S37_16357; ({ const Value t25114[] = {TX(1603), TX(1342), TX(1197)}; invoke(t25113, NM(1063), SITE(16410), t25114, uint32_t(3)); }); }), Value(4.0), made(SHAPE(143), {TX(1017), TX(1604)})}; invoke(t25111, NM(1066), SITE(16411), t25112, uint32_t(3)); }); }), ({ const Value t25115 = k_16360; ({ const Value t25116[] = {({ const Value t25117 = S37_16357; ({ const Value t25118[] = {TX(1282), TX(947), TX(1113), TX(212)}; invoke(t25117, NM(1063), SITE(16412), t25118, uint32_t(4)); }); }), Value(4.0), made(SHAPE(143), {(truthy(({ const Value t25119 = S37_16357; ({ const Value t25120[] = {Value(0.5)}; invoke(t25119, NM(254), SITE(16413), t25120, uint32_t(1)); }); })) ? TX(1017) : ({ 0.0; undefined; })), TX(1605)})}; invoke(t25115, NM(1066), SITE(16414), t25116, uint32_t(3)); }); })}; invoke(t25109, NM(300), SITE(16415), t25110, uint32_t(2)); }); })});
if (truthy(({ const Value t25121 = S37_16357; ({ const Value t25122[] = {Value(0.6)}; invoke(t25121, NM(254), SITE(16416), t25122, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25123[] = {S37_16357, k_16360, ({ Value t25126 = get(T5_16358, NM(7), SITE(16417)); add(t25126, ({ const Value t25124 = S37_16357; ({ const Value t25125[] = {Value(1.7), Value(3.2)}; invoke(t25124, NM(146), SITE(16418), t25125, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_6623, undefined, t25123, uint32_t(4)); })});
}
}
} }
(void)({ q2_16362; undefined; });
(void)({ const double t25127 = 0.0; set(m3_16359, NM(487), Value(t25127), SITE(16419)); t25127; });
(void)({ const Value t25128 = TX(70); set(m3_16359, NM(144), t25128, SITE(16420)); t25128; });
(void)(co_await Each{({ const Value t25129 = m3_16359; ({ const Value t25130[] = {add(get(T5_16358, NM(7), SITE(16421)), Value(1.2)), Value(24.2), G.slow2_1487}; invoke(t25129, NM(1062), SITE(16422), t25130, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25131 = S37_16357; ({ const Value t25132[] = {({ const Value t25133 = m3_16359; ({ const Value t25134[] = {Value(1.0), G.slow2_1487}; invoke(t25133, NM(581), SITE(16423), t25134, uint32_t(2)); }); }), ({ const Value t25135 = k_16360; ({ const Value t25136[] = {Value(1.0), G.slow2_1487}; invoke(t25135, NM(581), SITE(16424), t25136, uint32_t(2)); }); })}; invoke(t25131, NM(300), SITE(16425), t25132, uint32_t(2)); }); })});
co_return undefined;
}
Value w1592(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1592(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43742
static Sleeper g1629(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16447 = c[0]; 
Value T5_16448 = ({ const Value t25756 = get(S37_16447, NM(1015), SITE(16800)); ({ const Value t25757[] = {S37_16447, get(S37_16447, NM(7), SITE(16801))}; invoke(t25756, NM(1100), SITE(16802), t25757, uint32_t(2)); }); });
if (!truthy(T5_16448)) {
co_return undefined;
}
Value v_16449 = ({ const Value t25758 = S37_16447; ({ const Value t25759[] = {({ Obj* t25760 = object(6); copyInto(t25760, ({ const Value t25761 = S37_16447; ({ const Value t25762[] = {TX(996)}; invoke(t25761, NM(696), SITE(16803), t25762, uint32_t(1)); }); })); t25760->put(NM(104), Value(0.0)); t25760->put(NM(165), Value(0.0)); t25760->put(NM(166), Value(0.0)); t25760->put(NM(164), Value(0.84)); t25760->put(NM(1111), Value(1.0)); Value{t25760}; }), TX(9), Value((G.TZ_1447 + 0.1))}; invoke(t25758, NM(1064), SITE(16804), t25759, uint32_t(3)); }); }); const Value t25764 = listOf(({ const Value t25763[] = {T5_16448}; call(G.seats_1481, undefined, t25763, uint32_t(1)); })); Value p_16450 = element(t25764, 0.0); Value q2_16451 = element(t25764, 1.0);
(void)({ const Value t25765 = ({ 0.0; undefined; }); set(v_16449, NM(58), t25765, SITE(16805)); t25765; });
(void)(co_await Each{({ const Value t25766 = v_16449; ({ const Value t25767[] = {element(q2_16451, 0.0), element(q2_16451, 1.0), made(SHAPE(229), {Value(0.5)})}; invoke(t25766, NM(1062), SITE(16806), t25767, uint32_t(3)); }); })});
(void)({ const Value t25768 = element(q2_16451, 2.0); set(v_16449, NM(145), t25768, SITE(16807)); t25768; });
(void)({ const Value t25770 = ({ const Value t25769 = TX(1197); set(v_16449, NM(144), t25769, SITE(16808)); t25769; }); set(v_16449, NM(487), t25770, SITE(16809)); t25770; });
(void)(co_await Each{({ const Value t25771 = S37_16447; ({ const Value t25772[] = {Value(6.0)}; invoke(t25771, NM(1001), SITE(16810), t25772, uint32_t(1)); }); })});
Value a2_16452 = ({ const Value t25773 = S37_16447; ({ const Value t25774[] = {({ const Value t25775 = S37_16447; ({ const Value t25776[] = {TX(40), TX(1012), TX(1045)}; invoke(t25775, NM(1063), SITE(16811), t25776, uint32_t(3)); }); }), TX(13)}; invoke(t25773, NM(1064), SITE(16812), t25774, uint32_t(2)); }); });
(void)({ const Value t25777 = ({ 0.0; undefined; }); set(a2_16452, NM(58), t25777, SITE(16813)); t25777; });
(void)(co_await Each{({ const Value t25778 = a2_16452; ({ const Value t25779[] = {Value((num(get(T5_16448, NM(7), SITE(16814))) - 2.4)), Value(24.3), G.slow2_1487}; invoke(t25778, NM(1062), SITE(16815), t25779, uint32_t(3)); }); })});
(void)({ const double t25780 = 1.0; set(a2_16452, NM(145), Value(t25780), SITE(16816)); t25780; });
(void)(co_await Each{({ const Value t25781 = a2_16452; ({ const Value t25782[] = {TX(1006), Value(2.4)}; invoke(t25781, NM(1066), SITE(16817), t25782, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25783 = a2_16452; ({ const Value t25784[] = {element(p_16450, 0.0), element(p_16450, 1.0), G.slow2_1487}; invoke(t25783, NM(1062), SITE(16818), t25784, uint32_t(3)); }); })});
(void)({ const Value t25785 = element(p_16450, 2.0); set(a2_16452, NM(145), t25785, SITE(16819)); t25785; });
(void)({ const Value t25787 = ({ const Value t25786 = TX(1197); set(a2_16452, NM(144), t25786, SITE(16820)); t25786; }); set(a2_16452, NM(487), t25787, SITE(16821)); t25787; });
(void)(co_await Each{({ const Value t25788 = a2_16452; ({ const Value t25789[] = {TX(1342), Value(4.0)}; invoke(t25788, NM(1066), SITE(16822), t25789, uint32_t(2)); }); })});
Value k_16453 = ({ const Value t25790 = S37_16447; ({ const Value t25791[] = {TX(1600), Value((num(get(T5_16448, NM(7), SITE(16823))) - 0.3)), Value((G.TZ_1447 - 0.06)), made(SHAPE(253), {Value(0.77), TX(1601)})}; invoke(t25790, NM(684), SITE(16824), t25791, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25792 = S37_16447; ({ const Value t25793[] = {Value(2.0)}; invoke(t25792, NM(1001), SITE(16825), t25793, uint32_t(1)); }); })});
double t_16454 = 0.0;
while ((t_16454 < 1.0)) {
{
(void)(t_16454 = ({ double t25794 = t_16454; (t25794 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t25796 = ({ double t25795 = (num(get(T5_16448, NM(7), SITE(16826))) - 0.3); (t25795 + (0.55 * Jmin(1.0, t_16454))); }); set(k_16453, NM(7), Value(t25796), SITE(16827)); t25796; });
}
}
(void)(co_await Each{({ const Value t25797 = S37_16447; ({ const Value t25798[] = {Value(2.0)}; invoke(t25797, NM(1001), SITE(16828), t25798, uint32_t(1)); }); })});
(void)({ const bool t25799 = true; set(k_16453, NM(1093), Value(t25799), SITE(16829)); t25799; });
(void)(co_await Each{({ const Value t25800 = v_16449; ({ const Value t25801[] = {TX(1341), Value(6.0), made(SHAPE(143), {TX(1017), TX(1601)})}; invoke(t25800, NM(1066), SITE(16830), t25801, uint32_t(3)); }); })});
(void)({ const double t25802 = 0.0; set(v_16449, NM(487), Value(t25802), SITE(16831)); t25802; });
(void)({ const Value t25803 = TX(70); set(v_16449, NM(144), t25803, SITE(16832)); t25803; });
(void)({ const bool t25804 = true; set(k_16453, NM(1070), Value(t25804), SITE(16833)); t25804; });
Value g_16455 = ({ const Value t25805 = S37_16447; ({ const Value t25806[] = {TX(98), add(get(T5_16448, NM(7), SITE(16834)), Value(0.1)), Value((G.TZ_1447 - 0.07)), made(SHAPE(317), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t25805, NM(684), SITE(16835), t25806, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25807 = v_16449; ({ const Value t25808[] = {TX(1241), Value(2.4)}; invoke(t25807, NM(1066), SITE(16836), t25808, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25809 = v_16449; ({ const Value t25810[] = {add(element(get(S37_16447, NM(348), SITE(16837)), 1.0), Value(3.0)), Value((G.TZ_1447 + 0.3)), made(SHAPE(229), {Value(0.8)})}; invoke(t25809, NM(1062), SITE(16838), t25810, uint32_t(3)); }); })});
(void)({ const bool t25811 = true; set(v_16449, NM(1070), Value(t25811), SITE(16839)); t25811; });
(void)(co_await Each{({ const Value t25812 = a2_16452; ({ const Value t25813[] = {TX(1197), Value(4.0)}; invoke(t25812, NM(1066), SITE(16840), t25813, uint32_t(2)); }); })});
(void)({ const double t25814 = 0.0; set(a2_16452, NM(487), Value(t25814), SITE(16841)); t25814; });
(void)(co_await Each{({ const Value t25815 = a2_16452; ({ const Value t25816[] = {TX(212), Value(2.0)}; invoke(t25815, NM(1066), SITE(16842), t25816, uint32_t(2)); }); })});
(void)({ const bool t25817 = true; set(g_16455, NM(1070), Value(t25817), SITE(16843)); t25817; });
(void)(co_await Each{({ const Value t25818 = a2_16452; ({ const Value t25819[] = {TX(1006), Value(4.0), made(SHAPE(231), {Value(1.0)})}; invoke(t25818, NM(1066), SITE(16844), t25819, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25820 = a2_16452; ({ const Value t25821[] = {TX(361), Value(3.0)}; invoke(t25820, NM(1066), SITE(16845), t25821, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25822 = a2_16452; ({ const Value t25823[] = {Value((-1.0)), G.slow2_1487}; invoke(t25822, NM(581), SITE(16846), t25823, uint32_t(2)); }); })});
co_return undefined;
}
Value w1629(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1629(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45510
static Sleeper g1706(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16709 = c[0]; 
Value l_16710 = ({ const Value t27269[] = {S37_16709, listed({TX(996), TX(1219), TX(1276), TX(1245)}), Value(4.0), TX(13), Value(1.1)}; call(G.group5_1506, undefined, t27269, uint32_t(5)); }); Value w_16711 = ({ const Value t27270 = S37_16709; ({ const Value t27271[] = {TX(1003), TX(9)}; invoke(t27270, NM(1064), SITE(17812), t27271, uint32_t(2)); }); }); Value s2_16712 = ({ const Value t27272 = S37_16709; ({ const Value t27273[] = {TX(1460), add(get(S37_16709, NM(7), SITE(17813)), Value(3.0)), get(S37_16709, NM(139), SITE(17814))}; invoke(t27272, NM(684), SITE(17815), t27273, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27274 = S37_16709; ({ Arr* t27275 = array(2); t27275->push(({ const Value t27276 = w_16711; ({ const Value t27277[] = {add(get(S37_16709, NM(7), SITE(17816)), Value(2.6)), get(S37_16709, NM(139), SITE(17817))}; invoke(t27276, NM(1062), SITE(17818), t27277, uint32_t(2)); }); })); spread(t27275, ({ const Value t27278 = l_16710; ({ const Value t27279[] = {Value(function(w1707, "", 2, {S37_16709}, 2))}; invoke(t27278, NM(16), SITE(17819), t27279, uint32_t(1)); }); })); const Value t27275r = invoke(t27274, NM(300), SITE(17820), t27275->a, uint32_t(t27275->n)); keep(t27275); t27275r; }); })});
(void)({ const double t27280 = (-1.0); set(w_16711, NM(145), Value(t27280), SITE(17821)); t27280; });
(void)({ const Value t27281 = S37_16709; ({ const Value t27282[] = {TX(1470), Value((-20.0)), s2_16712}; invoke(t27281, NM(1048), SITE(17822), t27282, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27283 = w_16711; ({ const Value t27284[] = {TX(361), Value(2.4)}; invoke(t27283, NM(1066), SITE(17823), t27284, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27285 = S37_16709; ({ Arr* t27286 = array(2); t27286->push(({ const Value t27287 = w_16711; ({ const Value t27288[] = {TX(800), Value(3.0)}; invoke(t27287, NM(1066), SITE(17824), t27288, uint32_t(2)); }); })); spread(t27286, ({ const Value t27289 = l_16710; ({ const Value t27290[] = {Value(function(w1708, "", 1, {}, 2))}; invoke(t27289, NM(16), SITE(17825), t27290, uint32_t(1)); }); })); const Value t27286r = invoke(t27285, NM(300), SITE(17826), t27286->a, uint32_t(t27286->n)); keep(t27286); t27286r; }); })});
(void)(co_await Each{({ const Value t27291 = S37_16709; ({ Arr* t27292 = array(2); t27292->push(({ const Value t27293 = w_16711; ({ const Value t27294[] = {TX(1253), Value(7.0), made(SHAPE(140), {TX(1016)})}; invoke(t27293, NM(1066), SITE(17827), t27294, uint32_t(3)); }); })); spread(t27292, ({ const Value t27295 = l_16710; ({ const Value t27296[] = {Value(function(w1709, "", 1, {S37_16709}, 2))}; invoke(t27295, NM(16), SITE(17828), t27296, uint32_t(1)); }); })); const Value t27292r = invoke(t27291, NM(300), SITE(17829), t27292->a, uint32_t(t27292->n)); keep(t27292); t27292r; }); })});
(void)({ const bool t27297 = true; set(s2_16712, NM(1070), Value(t27297), SITE(17830)); t27297; });
(void)(co_await Each{({ const Value t27298 = w_16711; ({ const Value t27299[] = {TX(1138), Value(1.6)}; invoke(t27298, NM(1066), SITE(17831), t27299, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27300 = S37_16709; ({ Arr* t27301 = array(1); spread(t27301, ({ const Value t27302 = l_16710; ({ const Value t27303[] = {Value(function(w1710, "", 1, {S37_16709}, 2))}; invoke(t27302, NM(16), SITE(17832), t27303, uint32_t(1)); }); })); const Value t27301r = invoke(t27300, NM(300), SITE(17833), t27301->a, uint32_t(t27301->n)); keep(t27301); t27301r; }); })});
(void)(co_await Each{({ const Value t27304 = S37_16709; ({ Arr* t27305 = array(2); t27305->push(({ const Value t27306 = w_16711; invoke(t27306, NM(476), SITE(17834), nullptr, uint32_t(0)); })); spread(t27305, ({ const Value t27307 = l_16710; ({ const Value t27308[] = {Value(function(w1711, "", 1, {}, 2))}; invoke(t27307, NM(16), SITE(17835), t27308, uint32_t(1)); }); })); const Value t27305r = invoke(t27304, NM(300), SITE(17836), t27305->a, uint32_t(t27305->n)); keep(t27305); t27305r; }); })});
co_return undefined;
}
Value w1706(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1706(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put7 51196
Value f1823(Value r_17930, Value kind3_17931, double id_17932, double seed2_17933, Value z_17934, double m3_17935, Value X_17936, Value ww_17937, Value hh_17938, Value alt_17939, double come_17940, Value op_17941, Value p_17942, Value plane2_17943, Value t1_17944, Value f3_17865, Value yh_17864, Value dz_17866, Value box10_17861, double soon2_17884, Value right_17862, Value here3_17870, double clear2_17877, Value L3_17860, Value H6_17873, Value K_17858, Value cx_17875, Value stay_17879, Value rain2_17878, Value carX_17872, Box* SPOT2_17893, Box* drawn2_17888, Value time_17869, Value c2_17859) { Globals& G = *now_; 
Value W9_17945 = undefined; Value T5_17946 = undefined; Value y02_17947 = undefined; Value grow3_17948 = Value(1.0);
if (truthy(plane2_17943)) {
{
(void)(W9_17945 = plane2_17943);
(void)(T5_17946 = Value(((num(t1_17944) - num(element(get(r_17930, NM(153), SITE(19571)), 0.0))) * num(f3_17865))));
(void)(y02_17947 = Value((num(yh_17864) - (num(element(get(r_17930, NM(153), SITE(19572)), 0.0)) * num(f3_17865)))));
}
} else {
{
(void)(grow3_17948 = (truthy(get(r_17930, NM(1229), SITE(19573))) ? Value(1.0) : ({ const Value t29901[] = {Value(0.62), Value(1.0), Value(come_17940)}; call(G.mix3_257, undefined, t29901, uint32_t(3)); })));
(void)(W9_17945 = Value((num(ww_17937) * m3_17935)));
(void)(T5_17946 = Value((num(W9_17945) * num(hh_17938))));
(void)(y02_17947 = Value((num(yh_17864) - ({ double t29902 = (num(alt_17939) * num(f3_17865)); (t29902 / num(add(z_17934, dz_17866))); }))));
}
}
double W1_17949 = ({ Value t29903 = W9_17945; (num(t29903) * num(grow3_17948)); }); double T1_17950 = ({ Value t29904 = T5_17946; (num(t29904) * num(grow3_17948)); }); double x02_17951 = (num(X_17936) - (W1_17949 / 2.0)); Value x12_17952 = add(X_17936, Value((W1_17949 / 2.0)));
if ((less(x12_17952, Value((num(get(box10_17861, NM(7), SITE(19574))) - soon2_17884)), 0) || less(Value(x02_17951), add(right_17862, Value(soon2_17884)), 1))) {
return undefined;
}
if ((less(Value((num(y02_17947) - T1_17950)), yh_17864, 1) || ({ Value t29905 = y02_17947; less(t29905, Value((num(get(box10_17861, NM(8), SITE(19575))) - 4.0)), 0); }))) {
return undefined;
}
bool great2_17953 = (equal(kind3_17931, TX(1677)) || equal(kind3_17931, TX(1682))); Value res_17954 = ({ const Value t29906 = get(r_17930, NM(1236), SITE(19576)); truthy(t29906) ? t29906 : Value((equal(element(G.KIN2_1684, kind3_17931), TX(1688)) ? 1.7 : (truthy(plane2_17943) ? 0.95 : 1.25))); }); Value cw_17955 = ({ const Value t29907[] = {Value((num(W9_17945) * num(res_17954))), Value((equal(kind3_17931, TX(1689)) ? 1024.0 : (truthy(plane2_17943) ? 576.0 : 512.0)))}; call(G.side2_1686, undefined, t29907, uint32_t(2)); }); Value ch2_17956 = ({ const Value t29908[] = {Value(({ double t29909 = (num(T5_17946) * num(res_17954)); (t29909 * (num(cw_17955) / Jmax(1.0, (num(W9_17945) * num(res_17954))))); })), Value(384.0)}; call(G.side2_1686, undefined, t29908, uint32_t(2)); }); double seen2_17957 = ({ double t29911 = Jmax(0.02, (Jmin(num(x12_17952), num(right_17862)) - Jmax(x02_17951, num(get(box10_17861, NM(7), SITE(19577)))))); (t29911 * Jmin(T1_17950, ({ Value t29910 = y02_17947; (num(t29910) - num(get(box10_17861, NM(8), SITE(19578)))); }))); });
Value tm_17958 = ({ const Value t29912[] = {Value(({ double t29913 = ((num(y02_17947) - (T1_17950 * 0.5)) - num(yh_17864)); (t29913 / (-num(f3_17865))); })), Value(0.02), Value(0.9)}; call(G.clamp4_256, undefined, t29912, uint32_t(3)); }); double far7_17959 = (1.0 - std::exp(({ double t29915 = (-num(z_17934)); (t29915 / Jmax(3000.0, (num(({ const Value t29914 = get(here3_17870, NM(205), SITE(19579)); truthy(t29914) ? t29914 : Value(40000.0); })) * 1.9))); })));
double al_17960 = ({ double t29921 = ({ double t29918 = ((num(op_17941) * num((truthy(({ const Value t29917 = plane2_17943; truthy(t29917) ? t29917 : get(r_17930, NM(1229), SITE(19580)); })) ? Value(come_17940) : ({ const Value t29916[] = {Value(come_17940), Value(0.0), Value(0.55)}; call(G.ease_259, undefined, t29916, uint32_t(3)); })))) * clear2_17877); (t29918 * (1.0 - ((great2_17953 ? 0.12 : (equal(kind3_17931, TX(1687)) ? 0.0 : (equal(element(G.KIN2_1684, kind3_17931), TX(1690)) ? 0.1 : (equal(element(G.KIN2_1684, kind3_17931), TX(1688)) ? 0.24 : 0.45)))) * far7_17959))); }); (t29921 * (equal(kind3_17931, TX(1687)) ? 1.0 : (truthy(({ const Value t29920 = get(r_17930, NM(1229), SITE(19583)); !truthy(t29920) ? t29920 : Value(less(get(L3_17860, NM(352), SITE(19584)), Value(0.0), 1)); })) ? (1.0 - ({ double t29919 = (0.45 * num(get(L3_17860, NM(352), SITE(19581)))); (t29919 * (1.0 - num(get(L3_17860, NM(351), SITE(19582))))); })) : 1.0))); });
Value q2_17961 = ({ const Value t29922 = H6_17873; ({ const Value t29923[] = {Value(id_17932), kind3_17931, cw_17955, ch2_17956, Value(seed2_17933), p_17942, Value(((seen2_17957 > 0.0) ? seen2_17957 : 0.01)), made(SHAPE(345), {L3_17860, K_17858, Value(al_17960), ({ const Value t29924[] = {Value(((num(X_17936) - num(cx_17875)) / num(f3_17865))), Value((-(truthy(stay_17879) ? 3.0 : 1.2))), Value((truthy(stay_17879) ? 3.0 : 1.2))}; call(G.clamp4_256, undefined, t29924, uint32_t(3)); }), tm_17958, get(r_17930, NM(1229), SITE(19585)), (truthy(get(r_17930, NM(1229), SITE(19586))) ? Value(0.0) : ({ const Value t29925[] = {Value(({ double t29927 = (0.9 * num(({ const Value t29926[] = {rain2_17878, Value(0.04), Value(0.4)}; call(G.ease_259, undefined, t29926, uint32_t(3)); }))); (t29927 + (equal(kind3_17931, TX(1677)) ? 0.1 : 0.0)); }))}; call(G.clamp4_256, undefined, t29925, uint32_t(1)); })), ({ const Value t29928[] = {Value(({ double t29929 = ((great2_17953 ? 0.42 : (equal(element(G.KIN2_1684, kind3_17931), TX(1690)) ? 0.34 : (equal(element(G.KIN2_1684, kind3_17931), TX(1688)) ? 0.46 : 0.62))) * far7_17959); (t29929 * (truthy(get(r_17930, NM(1229), SITE(19587))) ? 0.7 : 1.0)); }))}; call(G.clamp4_256, undefined, t29928, uint32_t(1)); })})}; invoke(t29922, NM(197), SITE(19588), t29923, uint32_t(8)); }); });
if (((!truthy(q2_17961) || less(x12_17952, get(box10_17861, NM(7), SITE(19589)), 0)) || less(Value(x02_17951), right_17862, 1))) {
return undefined;
}
if ((al_17960 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t29933 = ({ Value t29931; t29931 = ({ const Value t29932 = stay_17879; if (t29932.none()) goto L29930; get(t29932, NM(75), SITE(19590)); }); L29930: t29931; }); !truthy(t29933) ? t29933 : Value(!truthy(plane2_17943)); }))) {
{
(void)({ const Value t29934 = get(stay_17879, NM(75), SITE(19591)); ({ const Value t29935[] = {made(SHAPE(346), {Value(id_17932), q2_17961, Value(((num(X_17936) - num(carX_17872)) / num(f3_17865))), add(z_17934, dz_17866), alt_17939, Value((num(ww_17937) * num(grow3_17948))), Value(({ double t29936 = (num(ww_17937) * num(hh_17938)); (t29936 * num(grow3_17948)); })), Value(al_17960), get(SPOT2_17893->v, NM(254), SITE(19592)), get(SPOT2_17893->v, NM(189), SITE(19593)), Value(equal(kind3_17931, TX(1677)))})}; invoke(t29934, NM(2), SITE(19594), t29935, uint32_t(1)); }); });
(void)({ const Value t29937 = get(H6_17873, NM(709), SITE(19595)); ({ const Value t29938[] = {listed({q2_17961, Value(x02_17951), Value((num(y02_17947) - T1_17950)), Value(W1_17949), Value(T1_17950), Value(al_17960)})}; invoke(t29937, NM(2), SITE(19596), t29938, uint32_t(1)); }); });
if (great2_17953) {
(void)({ const Value t29939 = get(H6_17873, NM(1227), SITE(19597)); ({ const Value t29940[] = {listed({kind3_17931, Value(x02_17951), Value(W1_17949), Value(al_17960)})}; invoke(t29939, NM(2), SITE(19598), t29940, uint32_t(1)); }); });
}
(drawn2_17888->v = Value((num(drawn2_17888->v) + 1.0)));
return undefined;
}
}
Value on13_17962 = ({ const Value t29941[] = {Value(((num(time_17869) - num(get(q2_17961, NM(1239), SITE(19599)))) / 1.4))}; call(G.clamp4_256, undefined, t29941, uint32_t(1)); });
if (truthy(({ const Value t29942 = get(q2_17961, NM(1240), SITE(19600)); !truthy(t29942) ? t29942 : Value(less(on13_17962, Value(1.0), 3)); }))) {
{
(void)({ const Value t29943 = H6_17873; ({ const Value t29944[] = {get(q2_17961, NM(1240), SITE(19601))}; invoke(t29943, NM(499), SITE(19602), t29944, uint32_t(1)); }); });
(void)({ const Value t29945 = null; set(q2_17961, NM(1240), t29945, SITE(19603)); t29945; });
}
}
if (truthy(({ Value t29947; t29947 = ({ const Value t29948 = get(q2_17961, NM(1240), SITE(19604)); if (t29948.none()) goto L29946; get(t29948, NM(831), SITE(19605)); }); L29946: t29947; }))) {
{
(void)({ const double t29950 = (al_17960 * (1.0 - num(({ const Value t29949[] = {on13_17962, Value(0.45), Value(1.0)}; call(G.ease_259, undefined, t29949, uint32_t(3)); })))); set(c2_17859, NM(30), Value(t29950), SITE(19606)); t29950; });
double t_17965 = f1824(get(q2_17961, NM(1240), SITE(19607)), plane2_17943, r_17930, f3_17865, T1_17950);
(void)({ const Value t29951 = c2_17859; ({ const Value t29952[] = {get(get(q2_17961, NM(1240), SITE(19608)), NM(831), SITE(19609)), Value(x02_17951), Value((num(y02_17947) - t_17965)), Value(W1_17949), Value(t_17965)}; invoke(t29951, NM(47), SITE(19610), t29952, uint32_t(5)); }); });
}
}
(void)({ const double t29954 = (al_17960 * num(({ const Value t29953[] = {on13_17962, Value(0.0), Value((truthy(get(q2_17961, NM(1240), SITE(19611))) ? 0.55 : 1.0))}; call(G.ease_259, undefined, t29953, uint32_t(3)); }))); set(c2_17859, NM(30), Value(t29954), SITE(19612)); t29954; });
{
double t_17966 = f1824(q2_17961, plane2_17943, r_17930, f3_17865, T1_17950);
(void)({ const Value t29955 = c2_17859; ({ const Value t29956[] = {get(q2_17961, NM(831), SITE(19613)), Value(x02_17951), Value((num(y02_17947) - t_17966)), Value(W1_17949), Value(t_17966)}; invoke(t29955, NM(47), SITE(19614), t29956, uint32_t(5)); }); });
}
(drawn2_17888->v = Value((num(drawn2_17888->v) + 1.0)));
if (!equal(element(G.KIN2_1684, kind3_17931), TX(1691))) {
(void)({ const Value t29957 = get(H6_17873, NM(709), SITE(19615)); ({ const Value t29958[] = {listed({q2_17961, Value(x02_17951), Value(({ Value t29959 = y02_17947; (num(t29959) - f1824(q2_17961, plane2_17943, r_17930, f3_17865, T1_17950)); })), Value(W1_17949), Value(f1824(q2_17961, plane2_17943, r_17930, f3_17865, T1_17950)), Value(al_17960)})}; invoke(t29957, NM(2), SITE(19616), t29958, uint32_t(1)); }); });
}
if (great2_17953) {
(void)({ const Value t29960 = get(H6_17873, NM(1227), SITE(19617)); ({ const Value t29961[] = {listed({kind3_17931, Value(x02_17951), Value(W1_17949), Value(al_17960)})}; invoke(t29960, NM(2), SITE(19618), t29961, uint32_t(1)); }); });
}
if (equal(kind3_17931, TX(1677))) {
(void)f1830(K_17858, H6_17873, q2_17961, Jmod(id_17932, 100000.0), x02_17951, (num(y02_17947) - T1_17950), W1_17949, T1_17950, al_17960);
}
return undefined;
}
// high4 51224
double f1824(Value e_17964, Value plane2_17943, Value r_17930, Value f3_17865, double T1_17950) { 
return (truthy(plane2_17943) ? (({ Value t29962 = get(get(e_17964, NM(254), SITE(19619)), NM(1176), SITE(19620)); (num(t29962) - num(element(get(r_17930, NM(153), SITE(19621)), 0.0))); }) * num(f3_17865)) : T1_17950);
}
// function 55065
Value w1869(const Call& c) { (void)c;     Value p2_18349 = c[0]; 
(void)({ const Value t30610 = p2_18349; ({ const Value t30611[] = {Value(0.0), Value(0.0), Value(0.06), TX(1743)}; invoke(t30610, NM(143), SITE(20023), t30611, uint32_t(4)); }); });
(void)({ const Value t30612 = p2_18349; ({ const Value t30613[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1747)}; invoke(t30612, NM(254), SITE(20024), t30613, uint32_t(2)); }); });
{ double e_18350 = 0.0;
for (; (e_18350 < 4.0); (e_18350 = (e_18350 + 1.0))) {
(void)({ const Value t30615 = p2_18349; ({ const Value t30616[] = {listed({listed({Value(((-0.01) + (e_18350 * 0.014))), Value(0.02)}), listed({Value((e_18350 * 0.014)), Value(0.1)})}), TX(1764), Value(0.004)}; invoke(t30615, NM(204), SITE(20025), t30616, uint32_t(3)); }); });
} }
return undefined;
}
// pt 55468
Value f1895(Value X_18476, Value v_18477, Value PX_18424, Value z_18430, Value m3_18431, Value PY_18425, Value world_18426) { 
return listed({({ const Value t31124[] = {X_18476, z_18430}; call(PX_18424, undefined, t31124, uint32_t(2)); }), Value(({ Value t31125 = f1886(X_18476, PY_18425, world_18426, z_18430); (num(t31125) - (num(v_18477) * num(m3_18431))); }))});
}
// shape11 55468
Value f1896(Value l_18478, Value c2_18420) { 
return ({ const Value t31126 = l_18478; ({ const Value t31127[] = {Value(function(w1897, "", 2, {c2_18420}, 2))}; invoke(t31126, NM(21), SITE(20262), t31127, uint32_t(1)); }); });
}
// function 55615
Value w1910(const Call& c) { (void)c;   const Value c2_18420 = c.fn->held_()[0];  Value p_18605 = c[0]; Value i_18606 = c[1]; 
return ({ const Value t31206 = c2_18420; const Value t31207 = element(t31206, (truthy(i_18606) ? TX(116) : TX(117))); ({ const Value t31208[] = {element(p_18605, 0.0), Value((({ Value t31209 = element(p_18605, 1.0); (num(t31209) - num(element(p_18605, 2.0))); }) - 1.0))}; call(t31207, t31206, t31208, uint32_t(2)); }); });
}
// function 56226
Value w1956(const Call& c) { (void)c;   const Value z_18934 = c.fn->held_()[0]; const Value e_18933 = c.fn->held_()[1];  Value X_18936 = c[0]; 
return add(add(({ const Value t31718[] = {X_18936}; call(z_18934, undefined, t31718, uint32_t(1)); }), e_18933), Value(0.3));
}
// function 56473
Value w2023(const Call& c) { (void)c;     Value q2_19214 = c[0]; 
return Value((f2012(q2_19214) + 0.6));
}
// at15 58699
Value f2094(double i_20279, double N8_20277, Value band7_20276) { Globals& G = *now_; 
double u_20280 = ((i_20279 / N8_20277) * 5.0); double k2_20281 = Jmin(4.0, double(i32(u_20280) | i32(0.0))); Value p_20282 = element(band7_20276, k2_20281); Value n3_20283 = element(band7_20276, (k2_20281 + 1.0));
return listed({({ Value t35017 = element(p_20282, 0.0); add(t35017, Value((({ Value t35016 = element(n3_20283, 0.0); (num(t35016) - num(element(p_20282, 0.0))); }) * (u_20280 - k2_20281)))); }), ({ const Value t35018[] = {({ const Value t35019[] = {element(p_20282, 1.0)}; call(G.hex3_1895, undefined, t35019, uint32_t(1)); }), ({ const Value t35020[] = {element(n3_20283, 1.0)}; call(G.hex3_1895, undefined, t35020, uint32_t(1)); }), Value((u_20280 - k2_20281))}; call(G.mixc2_1897, undefined, t35018, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_20279 + 0.5)) / (N8_20277 + 1.0))), 0.6))});
}
// body3 60060
Value f2184(double q2_21025, Value all6_21026, Box* c2_19900, Value l_21009, double tk_21022, Box* WX_19958, Value name_21010, double blur3_20957, Box* sunX_19942, Box* w_19905) { Globals& G = *now_; if (missing(all6_21026)) all6_21026 = Value(true); 
(void)({ const Value t36729 = c2_19900->v; invoke(t36729, NM(180), SITE(23589), nullptr, uint32_t(0)); });
{ double i_21027 = 0.0;
for (; ({ double t36731 = i_21027; less(Value(t36731), lengthOf(l_21009, SITE(23590)), 0); }); (void)(i_21027 = (i_21027 + 5.0))) {
{
Value T6_21028 = element(l_21009, (i_21027 + 3.0)); double e_21029 = (truthy(q2_21025) ? (tk_21022 * Jmin(2.4, (0.7 + (num(T6_21028) * 0.016)))) : 0.0); Value X_21030 = element(l_21009, (i_21027 + 1.0));
if (truthy(WX_19958->v)) {
(void)(G.BEND_2011 = ({ const Value t36732 = WX_19958->v; ({ const Value t36733[] = {X_21030, element(l_21009, (i_21027 + 4.0)), name_21010}; invoke(t36732, NM(465), SITE(23591), t36733, uint32_t(3)); }); }));
}
if (((q2_21025 == 2.0) && less(T6_21028, Value(11.0), 1))) {
{
(void)({ const Value t36734 = c2_19900->v; invoke(t36734, NM(180), SITE(23592), nullptr, uint32_t(0)); });
(void)({ const Value t36735[] = {c2_19900->v, element(l_21009, i_21027), Value((num(X_21030) - ({ double t36736 = (tk_21022 * Jmin(2.4, (0.7 + (num(T6_21028) * 0.016)))); (t36736 * num(f2367(X_21030, sunX_19942, w_19905))); }))), ({ Value t36737 = element(l_21009, (i_21027 + 2.0)); add(t36737, Value(((tk_21022 * Jmin(2.4, (0.7 + (num(T6_21028) * 0.016)))) * 0.45))); }), T6_21028, Value((1.0 + (blur3_20957 / ((num(T6_21028) * 0.5) + 4.0))))}; call(G.poly_2012, undefined, t36735, uint32_t(6)); });
(void)({ const Value t36738 = c2_19900->v; invoke(t36738, NM(182), SITE(23593), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t36740 = (q2_21025 < 2.0); !t36740 ? Value(t36740) : ({ const Value t36739 = all6_21026; truthy(t36739) ? t36739 : Value(less(T6_21028, Value(11.0), 2)); }); }))) {
(void)({ const Value t36741[] = {c2_19900->v, element(l_21009, i_21027), (truthy(e_21029) ? Value((num(X_21030) - (e_21029 * num(f2367(X_21030, sunX_19942, w_19905))))) : X_21030), (truthy(e_21029) ? add(element(l_21009, (i_21027 + 2.0)), Value((e_21029 * 0.45))) : element(l_21009, (i_21027 + 2.0))), T6_21028, Value((1.0 + (blur3_20957 / ((num(T6_21028) * 0.5) + 4.0))))}; call(G.poly_2012, undefined, t36741, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// see3 60159
Value f2195(Value T6_21074) { Globals& G = *now_; 
return ({ const Value t36829[] = {Value(((num(T6_21074) - 28.0) / 22.0))}; call(G.clamp4_256, undefined, t36829, uint32_t(1)); });
}
// cutOf 61600
Value f2293(Value t_21747, Box* X02_20035, Box* X12_20036, Box* PX_19936, Box* PY_19937, Value world_19902, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
double TZ2_21748 = 29.0; Value a2_21749 = get(t_21747, NM(78), SITE(24752)); Value b_21750 = get(t_21747, NM(76), SITE(24753)); double xa_21751 = Jmax(num(X02_20035->v), (num(a2_21749) - 8.0)); double xb_21752 = Jmin(num(X12_20036->v), num(add(b_21750, Value(8.0))));
if ((xb_21752 <= xa_21751)) {
return null;
}
double n3_21753 = Jmax(2.0, std::ceil(((xb_21752 - xa_21751) / 2.5))); Value top3_21754 = Value(array());
{ double i_21755 = 0.0;
for (; (i_21755 <= n3_21753); (i_21755 = (i_21755 + 1.0))) {
{
double X_21756 = (xa_21751 + (((xb_21752 - xa_21751) * i_21755) / n3_21753)); double q2_21757 = (less(Value(X_21756), a2_21749, 0) ? ((X_21756 - num(a2_21749)) + 8.0) : (less(Value(X_21756), b_21750, 1) ? (num(add(b_21750, Value(8.0))) - X_21756) : 0.0));
(void)({ const Value t38766 = top3_21754; ({ const Value t38767[] = {listed({f2364(Value(X_21756), Value(TZ2_21748), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(({ Value t38773 = ({ const Value t38768 = world_19902; ({ const Value t38769[] = {Value(X_21756)}; invoke(t38768, NM(42), SITE(24754), t38769, uint32_t(1)); }); }); add(t38773, Value(((less(Value(X_21756), a2_21749, 0) || less(Value(X_21756), b_21750, 1)) ? (q2_21757 * 0.95) : ({ double t38772 = (8.0 + (({ double t38770 = (X_21756 - num(a2_21749)); Jmin(t38770, (num(b_21750) - X_21756)); }) * 1.15)); (t38772 + (2.2 * num(({ const Value t38771[] = {get(world_19902, NM(137), SITE(24755)), Value(670.0), Value((X_21756 / 9.0))}; call(G.noise_261, undefined, t38771, uint32_t(3)); })))); })))); }), Value(TZ2_21748), yh_19933, H0_19930, f3_19921, dz_19913))})}; invoke(t38766, NM(2), SITE(24756), t38767, uint32_t(1)); }); });
}
} }
return top3_21754;
}
// PY 58311
double f2365(Value H6_22330, Value z_22331, Box* yh_19933, Box* H0_19930, Box* f3_19921, Box* dz_19913) { 
return (num(yh_19933->v) - ({ double t40287 = ((num(H6_22330) - num(H0_19930->v)) * num(f3_19921->v)); (t40287 / num(add(z_22331, dz_19913->v))); }));
}
Value w2365(const Call& c) { (void)c; Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2365(c[0], c[1], yh_19933, H0_19930, f3_19921, dz_19913)); }
// keep4 58375
Value f2398(Value key7_22392, Value x_22393, Value y_22394, Value m3_22395, Value b_22396, Value paint4_22397, Value mk_22398, Value STILL2_20009, Box* c2_19900, Value still__20010, Value box10_19901, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* right_19935, Value world_19902, Box* land2_19918, Box* s2_19923, Box* v_19910, Box* vel_19909, Box* f3_19921, Box* k_19920, Box* dz_19913, Box* PX_19936, Box* PY_19937, Box* H0_19930, Box* yh_19933, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* L3_19957, Box* line9_19996, Box* pale2_19995, Box* white2_19951, Box* here3_19928, Box* here__19955, Box* time_19915, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* tone3_20000, Box* across3_20076, Box* airy2_19998, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007) { 

return (truthy(STILL2_20009) ? ({ const Value t40372 = STILL2_20009; ({ const Value t40373[] = {c2_19900->v, key7_22392, x_22393, y_22394, m3_22395, b_22396, still__20010, Value(function(w2400, "", 1, {st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0), paint4_22397, mk_22398}, 2)), Value(function(w2401, "", 1, {mk_22398, st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2)), Value(((num(y_22394) - num(get(box10_19901, NM(8), SITE(25716)))) / num(m3_22395)))}; invoke(t40372, NM(334), SITE(25717), t40373, uint32_t(10)); }); }) : f2399(f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), paint4_22397, mk_22398));
}
Value w2398(const Call& c) { (void)c; const Value STILL2_20009 = c.fn->held_()[0]; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__20010 = c.fn->held_()[2]; const Value box10_19901 = c.fn->held_()[3]; const Value st4_19903 = c.fn->held_()[4]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_19902 = c.fn->held_()[13]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2398(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL2_20009, c2_19900, still__20010, box10_19901, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)); }
// signAt 58804
Value f2410(Value X_22486, Value world_19902, Box* land2_19918) { Globals& G = *now_; 
Value q2_22487 = ({ const Value t40543 = world_19902; ({ const Value t40544[] = {X_22486}; invoke(t40543, NM(147), SITE(25810), t40544, uint32_t(1)); }); });
return ({ Value t40549 = ({ const Value t40545[] = {q2_22487}; call(G.farOf_275, undefined, t40545, uint32_t(1)); }); add(t40549, ({ const Value t40546[] = {q2_22487, Value((-1.0)), ({ const Value t40547 = get(land2_19918->v, NM(115), SITE(25811)); ({ const Value t40548[] = {X_22486, Value((-1.0))}; invoke(t40547, NM(535), SITE(25812), t40548, uint32_t(2)); }); })}; call(G.signOff_1331, undefined, t40546, uint32_t(3)); })); });
}
// function 59003
Value w2438(const Call& c) { (void)c;   const Value R5_22561 = c.fn->held_()[0]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22555 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_22558 = num(c.fn->held_()[4]);  Value k2_22588 = c[0]; 
return ({ Value t40647 = get(R5_22561, NM(488), SITE(25894)); element(t40647, ({ const Value t40645 = land2_19918->v; ({ const Value t40646[] = {n3_22555->v, f3_19921->v, add(Value(i0_22558), k2_22588)}; invoke(t40645, NM(1417), SITE(25895), t40646, uint32_t(3)); }); })); });
}
// function 68363
Value w2684(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_24120 = c.fn->held_()[0];  Value P15_24121 = c[0]; Value r_24122 = c[1]; Value i_24123 = c[2]; Value X_24124 = c[3]; Value Q6_24125 = c[4]; Value K2_24126 = c[5]; Value on13_24127 = c[6]; 
Value k_24128 = ({ const Value t43598[] = {Value(0.0)}; call(r_24122, undefined, t43598, uint32_t(1)); }); double s2_24129 = double(i32(num(i_24123)) & i32(1023.0));
if (less(k_24128, Value(0.74), 0)) {
{
(void)({ const Value t43599 = P15_24121; ({ const Value t43600[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t43601[] = {Value(1.0)}; call(r_24122, undefined, t43601, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t43599, NM(275), SITE(27805), t43600, uint32_t(3)); }); });
(void)({ const Value t43602 = P15_24121; ({ const Value t43603[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t43602, NM(275), SITE(27806), t43603, uint32_t(3)); }); });
(void)({ const Value t43604 = get(get(P15_24121, NM(1130), SITE(27807)), NM(160), SITE(27808)); invoke(t43604, NM(35), SITE(27809), nullptr, uint32_t(0)); });
(void)({ Value t43608 = ({ const Value t43605 = global(NM(51), SITE(27810)); ({ const Value t43606[] = {P15_24121, Value(object())}; invoke(t43605, NM(454), SITE(27811), t43606, uint32_t(2)); }); }); f2677(t43608, 19.5, s2_24129, less(({ const Value t43607[] = {Value(2.0)}; call(r_24122, undefined, t43607, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t43609 = get(get(P15_24121, NM(1130), SITE(27812)), NM(160), SITE(27813)); invoke(t43609, NM(40), SITE(27814), nullptr, uint32_t(0)); });
if (less(({ const Value t43610[] = {Value(3.0)}; call(r_24122, undefined, t43610, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t43611[] = {P15_24121, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t43612[] = {Value(4.0)}; call(r_24122, undefined, t43612, uint32_t(1)); }))))), Value(double(i32(s2_24129) & i32(15.0)))}; call(G.palm2_2043, undefined, t43611, uint32_t(5)); });
} else {
if (less(({ const Value t43613[] = {Value(3.0)}; call(r_24122, undefined, t43613, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t43614 = P15_24121; ({ const Value t43615[] = {Value(20.2), Value(0.0), Value(4.6), TX(91), Value(s2_24129)}; invoke(t43614, NM(291), SITE(27815), t43615, uint32_t(5)); }); });
}
}
{ double e_24130 = 0.0;
for (; (e_24130 < 3.0); (e_24130 = (e_24130 + 1.0))) {
if (less(({ const Value t43617[] = {Value((10.0 + e_24130))}; call(r_24122, undefined, t43617, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t43618 = P15_24121; ({ const Value t43619[] = {Value((3.2 + (e_24130 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t43620[] = {Value((14.0 + e_24130))}; call(r_24122, undefined, t43620, uint32_t(1)); }))))), TX(97), Value(e_24130)}; invoke(t43618, NM(291), SITE(27816), t43619, uint32_t(5)); }); });
}
} }
if (less(({ const Value t43621[] = {Value(7.0)}; call(r_24122, undefined, t43621, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t43622 = P15_24121; ({ const Value t43623[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P15_24121, NM(269), SITE(27817)), Value(1.0)}; invoke(t43622, NM(276), SITE(27818), t43623, uint32_t(3)); }); });
(void)({ const Value t43624 = P15_24121; ({ const Value t43625[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t43624, NM(113), SITE(27819), t43625, uint32_t(5)); }); });
(void)({ const Value t43626 = P15_24121; ({ const Value t43627[] = {TX(2013), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t43626, NM(39), SITE(27820), t43627, uint32_t(5)); }); });
}
}
if (less(({ const Value t43628[] = {K2_24126}; call(G.doyOf_468, undefined, t43628, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_24131 = 0.0;
for (; (e_24131 < 14.0); (e_24131 = (e_24131 + 1.0))) {
(void)({ const Value t43630 = P15_24121; ({ const Value t43631[] = {Value(e_24131), Value((3.1 + (less(({ const Value t43632[] = {Value(3.0)}; call(r_24122, undefined, t43632, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t43633 = G.HUES2_2250; element(t43633, Jmod(e_24131, 7.0)); })}; invoke(t43630, NM(287), SITE(27821), t43631, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_24128, Value(0.9), 0)) {
{
(void)({ const Value t43634 = P15_24121; ({ const Value t43635[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t43634, NM(113), SITE(27822), t43635, uint32_t(5)); }); });
(void)({ const Value t43636 = P15_24121; ({ const Value t43637[] = {({ const Value t43638 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t43639[] = {Value(function(w2685, "", 1, {}, 2))}; invoke(t43638, NM(16), SITE(27823), t43639, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t43636, NM(276), SITE(27824), t43637, uint32_t(3)); }); });
for (Walk t43640(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t43640.next();) { Value a2_24133 = t43640.now();
(void)({ const Value t43641 = P15_24121; ({ const Value t43642[] = {a2_24133, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t43641, NM(113), SITE(27825), t43642, uint32_t(5)); }); });
}
{ double e_24134 = 0.0;
for (; (e_24134 < 4.0); (e_24134 = (e_24134 + 1.0))) {
(void)({ const Value t43644 = P15_24121; ({ const Value t43645[] = {Value((2.0 + (e_24134 * 5.0))), Value(0.0), Value(1.2), TX(97), Value(e_24134)}; invoke(t43644, NM(291), SITE(27826), t43645, uint32_t(5)); }); });
} }
(void)({ const Value t43646[] = {P15_24121, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_24129) & i32(15.0)))}; call(G.palm2_2043, undefined, t43646, uint32_t(5)); });
(void)({ const Value t43647[] = {P15_24121, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_24129 + 4.0)) & i32(15.0)))}; call(G.palm2_2043, undefined, t43647, uint32_t(5)); });
(void)({ const Value t43648 = P15_24121; ({ const Value t43649[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_2271, Jmod(s2_24129, 5.0)), element(G.ROOFS3_2272, Jmod(s2_24129, 4.0)), Value(2.0), Value(0.5)}; invoke(t43648, NM(96), SITE(27827), t43649, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t43650 = P15_24121; ({ const Value t43651[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t43650, NM(113), SITE(27828), t43651, uint32_t(5)); }); });
(void)({ const Value t43652 = P15_24121; ({ const Value t43653[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t43652, NM(113), SITE(27829), t43653, uint32_t(6)); }); });
(void)({ const Value t43654 = P15_24121; ({ const Value t43655[] = {element(listed({TX(2014), TX(2015), TX(2016), TX(2017)}), double(i32(s2_24129) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t43654, NM(39), SITE(27830), t43655, uint32_t(5)); }); });
(void)({ const Value t43656 = P15_24121; ({ const Value t43657[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM4_460, Value(0.3)}; invoke(t43656, NM(289), SITE(27831), t43657, uint32_t(5)); }); });
(void)({ const Value t43658[] = {P15_24121, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_24129) & i32(15.0)))}; call(G.palm2_2043, undefined, t43658, uint32_t(5)); });
(void)({ const Value t43659[] = {P15_24121, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_24129 + 6.0)) & i32(15.0)))}; call(G.palm2_2043, undefined, t43659, uint32_t(5)); });
{ double e_24135 = 0.0;
for (; (e_24135 < 3.0); (e_24135 = (e_24135 + 1.0))) {
(void)({ const Value t43661 = P15_24121; ({ const Value t43662[] = {Value((17.0 + (e_24135 * 1.4))), Value(0.0), Value(1.0), TX(97), Value(e_24135)}; invoke(t43661, NM(291), SITE(27832), t43662, uint32_t(5)); }); });
} }
}
}
}
(void)({ L3_24120; undefined; });
(void)({ Q6_24125; undefined; });
(void)({ X_24124; undefined; });
return undefined;
}
// top3 69009
Value f2692(double i_24192, Value h4_24193, Value K_24152, Value D10_24173, double sh3_24174, Value z_24154, double m3_24169, Value sd_24168, Value i0_24155, Value dx_24158) { Globals& G = *now_; 
return ({ Value t43830 = ({ const Value t43825 = K_24152; ({ const Value t43826[] = {add(add(h4_24193, D10_24173), Value(sh3_24174)), z_24154}; invoke(t43825, NM(324), SITE(27937), t43826, uint32_t(2)); }); }); add(t43830, Value(({ double t43829 = (m3_24169 * ((num(z_24154) * 0.0014) + 3.0)); (t43829 * num(({ const Value t43827[] = {sd_24168, Value((1700.0 + Jmod(double(i32(num(h4_24193)) | i32(0.0)), 61.0))), Value(({ double t43828 = (num(add(i0_24155, Value(i_24192))) * num(dx_24158)); (t43828 / ((num(z_24154) * 0.016) + 14.0)); }))}; call(G.noise_261, undefined, t43827, uint32_t(3)); }))); }))); });
}
// hung2 75953
Value f2826(Value S37_25163, double x_25164, double y_25165, double w_25166, double n3_25167, Value cols3_25168, double h4_25169) { Globals& G = *now_; if (missing(h4_25169)) h4_25169 = 0.8; 
const Value t45848 = S37_25163; needObject(t45848); Value P15_25170 = get(t45848, NM(794), SITE(29198)); Value mat5_25171 = get(t45848, NM(270), SITE(29199)); Value K_25172 = get(t45848, NM(1130), SITE(29200)); Value i_25173 = get(t45848, NM(141), SITE(29201));
{ double e_25174 = 0.0;
for (; (e_25174 < n3_25167); (e_25174 = (e_25174 + 1.0))) {
{
double a2_25175 = ((x_25164 - (w_25166 / 2.0)) + ((w_25166 * (e_25174 + 0.5)) / n3_25167)); double b_25176 = ((w_25166 / n3_25167) * 0.84); double s2_25177 = ({ double t45853 = (0.03 * std::sin(num(add(Value(({ double t45850 = (num(get(K_25172, NM(154), SITE(29202))) * 1.4); (t45850 + e_25174); })), i_25173)))); (t45853 * num(({ const Value t45851[] = {Value((num(({ const Value t45852 = get(get(K_25172, NM(151), SITE(29203)), NM(302), SITE(29204)); truthy(t45852) ? t45852 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_256, undefined, t45851, uint32_t(3)); }))); }); double hh_25178 = (h4_25169 * (0.8 + (0.35 * num(({ const Value t45854[] = {i_25173, Value(e_25174), Value(7.0)}; call(G.hash_260, undefined, t45854, uint32_t(3)); })))));
(void)({ const Value t45855 = P15_25170; ({ const Value t45856[] = {listed({listed({Value((a2_25175 - (b_25176 / 2.0))), Value(y_25165)}), listed({Value(((a2_25175 - (b_25176 / 2.0)) + s2_25177)), Value((y_25165 - hh_25178))}), listed({Value(((a2_25175 + (b_25176 / 2.0)) + s2_25177)), Value((y_25165 - hh_25178))}), listed({Value((a2_25175 + (b_25176 / 2.0))), Value(y_25165)})}), ({ const Value t45857[] = {element(cols3_25168, ({ double t45858 = double(i32(num(add(Value((e_25174 * 3.0)), i_25173))) & i32(1023.0)); Jmod(t45858, num(lengthOf(cols3_25168, SITE(29205)))); }))}; call(mat5_25171, undefined, t45857, uint32_t(1)); })}; invoke(t45855, NM(275), SITE(29206), t45856, uint32_t(2)); }); });
}
} }
return undefined;
}
// put7 77092
Value f2875(Value key7_25498, Value p_25499, Value G17_25478) { 
Value l_25500 = ({ const Value t46545 = G17_25478; ({ const Value t46546[] = {key7_25498}; invoke(t46545, NM(197), SITE(29625), t46546, uint32_t(1)); }); });
if (!truthy(l_25500)) {
(void)({ const Value t46547 = G17_25478; ({ const Value t46548[] = {key7_25498, (l_25500 = Value(array()))}; invoke(t46547, NM(200), SITE(29626), t46548, uint32_t(2)); }); });
}
(void)({ const Value t46549 = l_25500; ({ const Value t46550[] = {p_25499}; invoke(t46549, NM(2), SITE(29627), t46550, uint32_t(1)); }); });
return undefined;
}
// bad 77415
Value f2911(Value X_25776, Value world_25759) { 
return ({ const Value t47126 = world_25759; ({ const Value t47127[] = {X_25776, Value(function(w2912, "", 1, {}, 2))}; invoke(t47126, NM(329), SITE(29988), t47127, uint32_t(2)); }); });
}
// function 77415
Value w2912(const Call& c) { (void)c;     Value q2_25777 = c[0]; 
return ({ const Value t47128 = get(q2_25777, NM(1595), SITE(29989)); truthy(t47128) ? t47128 : Value(0.0); });
}
// state4 87720
Value f3105(double X_27634, Value sd_27623, Value n3_27605, Value F7_27622) { Globals& G = *now_; 
return ({ const Value t51067[] = {sd_27623, add(Value(1760.0), n3_27605), Value(std::floor((X_27634 / num(F7_27622))))}; call(G.hash_260, undefined, t51067, uint32_t(3)); });
}
// function 87760
Value w3109(const Call& c) { (void)c;   const Value c2_27613 = c.fn->held_()[0];   
return ({ const Value t51072 = c2_27613; invoke(t51072, NM(182), SITE(32176), nullptr, uint32_t(0)); });
}
// ground5 87791
Value f3111(double X_27683, Value PY_27675, Value K_27657, Value z_27659) { 
return add(({ const Value t51117[] = {({ const Value t51118 = get(K_27657, NM(79), SITE(32212)); ({ const Value t51119[] = {Value(X_27683), z_27659}; invoke(t51118, NM(54), SITE(32213), t51119, uint32_t(2)); }); }), z_27659}; call(PY_27675, undefined, t51117, uint32_t(2)); }), Value(1.0));
}
// has 90996
Value w3154(const Call& c) { (void)c;   const Value free4_28104 = c.fn->held_()[0]; Box* S37_28070 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_28102 = c.fn->held_()[2]; const Value under14_28077 = c.fn->held_()[3];  Value o_28105 = c[0]; 
return ({ const bool t52491 = !!truthy(({ Value t52485; t52485 = ({ const Value t52486 = free4_28104; if (t52486.none()) goto L52484; ({ const Value t52487[] = {o_28105}; invoke(t52486, NM(58), SITE(32951), t52487, uint32_t(1)); }); }); L52484: t52485; })); t52491 ? Value(t52491) : ({ const bool t52490 = less(element(get(S37_28070->v, NM(143), SITE(32952)), k_28102), Value(0.97), 3); !t52490 ? Value(t52490) : ({ const Value t52488 = element(under14_28077, k_28102); ({ const Value t52489[] = {o_28105}; invoke(t52488, NM(58), SITE(32953), t52489, uint32_t(1)); }); }); }); });
}
// design 92691
Value f3190(Value Q6_28344, Value z_28345, double j_28346, Value o_28347) { Globals& G = *now_; 
Value kind3_28349 = ({ const Value t52834 = get(o_28347, NM(57), SITE(33201)); truthy(t52834) ? t52834 : ({ const Value t52830[] = {({ const Value t52833 = ({ Value t52832 = G.MIXES_3028; element(t52832, ({ const Value t52831 = get(o_28347, NM(750), SITE(33202)); truthy(t52831) ? t52831 : get(Q6_28344, NM(57), SITE(33203)); })); }); truthy(t52833) ? t52833 : get(G.MIXES_3028, NM(416), SITE(33204)); }), f3191(1.0, Q6_28344, z_28345, j_28346)}; call(G.choose_3029, undefined, t52830, uint32_t(2)); }); }); const Value t52835 = listOf(element(G.WIDE8_3030, kind3_28349)); Value a2_28350 = element(t52835, 0.0); Value b_28351 = element(t52835, 1.0);
return made(SHAPE(491), {kind3_28349, Value(Jround(num(({ const Value t52836[] = {a2_28350, b_28351, f3191(2.0, Q6_28344, z_28345, j_28346)}; call(G.mix3_257, undefined, t52836, uint32_t(3)); })))), Value(Jround(num(({ Arr* t52837 = array(2); spread(t52837, get(o_28347, NM(455), SITE(33205))); t52837->push(Value(({ Value t52839 = f3191(3.0, Q6_28344, z_28345, j_28346); Jpow(num(t52839), num(({ const Value t52838 = get(o_28347, NM(1637), SITE(33206)); truthy(t52838) ? t52838 : Value(1.2); }))); }))); const Value t52837r = call(G.mix3_257, undefined, t52837->a, uint32_t(t52837->n)); keep(t52837); t52837r; })))), Value(std::floor((num(f3191(4.0, Q6_28344, z_28345, j_28346)) * 997.0)))});
}
// cave 93972
Value f3334(Value K_29261, Value t_29262) { Globals& G = *now_; 
const Value t55106 = K_29261; needObject(t55106); Value c2_29263 = get(t55106, NM(160), SITE(34550)); Value PX_29264 = get(t55106, NM(323), SITE(34551)); Value PY_29265 = get(t55106, NM(324), SITE(34552)); Value world_29266 = get(t55106, NM(150), SITE(34553)); Value box10_29267 = get(t55106, NM(113), SITE(34554)); Value right_29268 = get(t55106, NM(327), SITE(34555)); Value bot_29269 = get(t55106, NM(321), SITE(34556)); Value X02_29270 = get(t55106, NM(148), SITE(34557)); Value X12_29271 = get(t55106, NM(149), SITE(34558)); double TZ2_29272 = 29.0;
(void)f3340(K_29261, t_29262);
for (Walk t55107(get(t_29262, NM(77), SITE(34559))); t55107.next();) { Value h4_29273 = t55107.now();
{
if ((({ Value t55108 = get(h4_29273, NM(127), SITE(34560)); less(t55108, Value((num(X02_29270) - 40.0)), 0); }) || ({ Value t55109 = get(h4_29273, NM(126), SITE(34561)); less(t55109, add(X12_29271, Value(40.0)), 1); }))) {
{
if (((({ Value t55110 = get(h4_29273, NM(126), SITE(34562)); (num(t55110) - num(get(K_29261, NM(78), SITE(34563)))); }) > 0.0) && (({ Value t55111 = get(h4_29273, NM(126), SITE(34564)); (num(t55111) - num(get(K_29261, NM(78), SITE(34565)))); }) < 900.0))) {
(void)(void)(({ const Value t55112[] = {world_29266, h4_29273}; call(G.hallPlace_3026, undefined, t55112, uint32_t(2)); })), f3339();
}
continue;
}
}
Value Q6_29274 = ({ const Value t55113[] = {world_29266, h4_29273}; call(G.hallPlace_3026, undefined, t55113, uint32_t(2)); });
Value l_29276 = Value(array());
(void)f3336(get(h4_29273, NM(126), SITE(34566)), 1.0, 0.0, l_29276, h4_29273, world_29266);
Value n3_29278 = lengthOf(l_29276, SITE(34567));
(void)f3336(get(h4_29273, NM(127), SITE(34568)), (-1.0), 1.0, l_29276, h4_29273, world_29266);
Value p_29279 = ({ const Value t55120 = ({ Arr* t55114 = array(2); spread(t55114, ({ const Value t55115 = l_29276; ({ const Value t55116[] = {Value(0.0), n3_29278}; invoke(t55115, NM(232), SITE(34569), t55116, uint32_t(2)); }); })); spread(t55114, ({ const Value t55119 = ({ const Value t55117 = l_29276; ({ const Value t55118[] = {n3_29278}; invoke(t55117, NM(232), SITE(34570), t55118, uint32_t(1)); }); }); invoke(t55119, NM(222), SITE(34571), nullptr, uint32_t(0)); })); Value{t55114}; }); ({ const Value t55121[] = {Value(function(w3337, "", 1, {PX_29264, Value(TZ2_29272), PY_29265}, 2))}; invoke(t55120, NM(16), SITE(34572), t55121, uint32_t(1)); }); });
(void)({ const Value t55122 = c2_29263; invoke(t55122, NM(35), SITE(34573), nullptr, uint32_t(0)); });
(void)({ const Value t55123 = c2_29263; invoke(t55123, NM(180), SITE(34574), nullptr, uint32_t(0)); });
(void)({ const Value t55124 = p_29279; ({ const Value t55125[] = {Value(function(w3338, "", 2, {c2_29263}, 2))}; invoke(t55124, NM(21), SITE(34575), t55125, uint32_t(1)); }); });
(void)({ const Value t55126 = c2_29263; invoke(t55126, NM(185), SITE(34576), nullptr, uint32_t(0)); });
(void)({ const Value t55127 = c2_29263; invoke(t55127, NM(317), SITE(34577), nullptr, uint32_t(0)); });
(void)f3300(K_29261, Q6_29274);
(void)({ const Value t55128 = c2_29263; invoke(t55128, NM(40), SITE(34578), nullptr, uint32_t(0)); });
for (Walk t55129(listed({listed({Value(1.0), n3_29278}), listed({n3_29278, Value((num(lengthOf(p_29279, SITE(34579))) - 1.0))})})); t55129.next();) { const Value t55130 = listOf(t55129.now()); Value a2_29290 = element(t55130, 0.0); Value b_29291 = element(t55130, 1.0);
{
(void)({ const Value t55131 = c2_29263; invoke(t55131, NM(180), SITE(34580), nullptr, uint32_t(0)); });
{ Value i_29292 = a2_29290;
for (; less(i_29292, b_29291, 0); (i_29292 = Value((num(i_29292) + 1.0)))) {
(void)({ const Value t55133 = c2_29263; ({ const Value t55134[] = {element(element(p_29279, i_29292), 0.0), element(element(p_29279, i_29292), 1.0)}; invoke(t55133, NM(186), SITE(34581), t55134, uint32_t(2)); }); });
} }
(void)({ const Value t55141 = ({ const Value t55135 = K_29261; ({ const Value t55136[] = {({ const Value t55137 = K_29261; ({ const Value t55138[] = {({ const Value t55139 = get(K_29261, NM(192), SITE(34582)); ({ const Value t55140[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t55139, NM(297), SITE(34583), t55140, uint32_t(1)); }); }), get(get(K_29261, NM(192), SITE(34584)), NM(79), SITE(34585)), Value(0.1)}; invoke(t55137, NM(264), SITE(34586), t55138, uint32_t(3)); }); }), Value(0.9)}; invoke(t55135, NM(263), SITE(34587), t55136, uint32_t(2)); }); }); set(c2_29263, NM(179), t55141, SITE(34588)); t55141; });
(void)({ const double t55142 = 2.4; set(c2_29263, NM(183), Value(t55142), SITE(34589)); t55142; });
(void)({ const Value t55143 = c2_29263; invoke(t55143, NM(184), SITE(34590), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_29267; undefined; });
(void)({ right_29268; undefined; });
(void)({ bot_29269; undefined; });
return undefined;
}
Value w3334(const Call& c) { (void)c;  return Value(f3334(c[0], c[1])); }
// curio 96334
Value f3467(Value K_30243, Value B13_30244, Value P15_30245, Value r_30246) { 
double kind3_30247 = std::floor((num(({ const Value t57187[] = {Value(33.0)}; call(r_30246, undefined, t57187, uint32_t(1)); })) * 4.0)); const Value t57188 = K_30243; needObject(t57188); Value c2_30248 = get(t57188, NM(160), SITE(35853)); Value time_30249 = get(t57188, NM(154), SITE(35854)); Value m3_30250 = get(B13_30244, NM(265), SITE(35855)); Value steel_30251 = ({ const Value t57189[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_30245, undefined, t57189, uint32_t(1)); });
if ((kind3_30247 == 0.0)) {
{
double a2_30252 = (0.42 * std::sin((num(time_30249) * 0.62)));
(void)({ const Value t57190 = B13_30244; ({ const Value t57191[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_30250)))), Value(1.0), steel_30251}; invoke(t57190, NM(276), SITE(35856), t57191, uint32_t(4)); }); });
for (Walk t57192(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t57192.next();) { const Value t57193 = listOf(t57192.now()); Value x_30253 = element(t57193, 0.0); Value k_30254 = element(t57193, 1.0); Value q2_30255 = element(t57193, 2.0);
{
Value X_30256 = add(x_30253, Value((4.5 * std::sin((a2_30252 * num(k_30254)))))); double Y_30257 = (5.2 - (4.5 * std::cos((a2_30252 * num(k_30254)))));
(void)({ const Value t57194 = B13_30244; ({ const Value t57195[] = {listed({listed({listed({Value((num(x_30253) - 0.2)), Value(5.2)}), listed({Value((num(X_30256) - 0.2)), Value(Y_30257)})}), listed({listed({add(x_30253, Value(0.2)), Value(5.2)}), listed({add(X_30256, Value(0.2)), Value(Y_30257)})})}), Value(1.0), Value(0.8)}; invoke(t57194, NM(276), SITE(35857), t57195, uint32_t(3)); }); });
(void)({ const Value t57196 = B13_30244; ({ const Value t57197[] = {listed({listed({Value((num(X_30256) - 0.3)), Value((Y_30257 + 0.34))}), listed({Value((num(X_30256) - 0.26)), Value((Y_30257 - 0.06))}), listed({add(X_30256, Value(0.26)), Value((Y_30257 - 0.06))}), listed({add(X_30256, Value(0.3)), Value((Y_30257 + 0.34))}), listed({add(X_30256, Value(0.2)), Value((Y_30257 + 0.06))}), listed({Value((num(X_30256) - 0.2)), Value((Y_30257 + 0.06))})}), ({ const Value t57198[] = {q2_30255}; call(P15_30245, undefined, t57198, uint32_t(1)); })}; invoke(t57196, NM(307), SITE(35858), t57197, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_30247 == 1.0)) {
{
(void)({ const Value t57199 = B13_30244; ({ const Value t57200[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t57201[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P15_30245, undefined, t57201, uint32_t(1)); })}; invoke(t57199, NM(307), SITE(35859), t57200, uint32_t(2)); }); });
(void)({ const Value t57202 = B13_30244; ({ const Value t57203[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_30250)))), Value(1.0), steel_30251}; invoke(t57202, NM(276), SITE(35860), t57203, uint32_t(4)); }); });
(void)({ const Value t57204 = B13_30244; ({ const Value t57205[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t57206[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P15_30245, undefined, t57206, uint32_t(1)); })}; invoke(t57204, NM(307), SITE(35861), t57205, uint32_t(2)); }); });
(void)({ const Value t57207 = B13_30244; ({ const Value t57208[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t57207, NM(276), SITE(35862), t57208, uint32_t(3)); }); });
(void)({ const Value t57209 = B13_30244; ({ const Value t57210[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t57211[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P15_30245, undefined, t57211, uint32_t(1)); })}; invoke(t57209, NM(307), SITE(35863), t57210, uint32_t(2)); }); });
(void)({ const Value t57212 = B13_30244; ({ const Value t57213[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_30250)))), Value(0.95), ({ const Value t57214[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P15_30245, undefined, t57214, uint32_t(1)); })}; invoke(t57212, NM(276), SITE(35864), t57213, uint32_t(4)); }); });
for (Walk t57215(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t57215.next();) { Value x_30258 = t57215.now();
(void)({ const Value t57216 = B13_30244; ({ const Value t57217[] = {Value((num(x_30258) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_30251}; invoke(t57216, NM(245), SITE(35865), t57217, uint32_t(5)); }); });
}
(void)({ const Value t57218 = B13_30244; ({ const Value t57219[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t57220[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P15_30245, undefined, t57220, uint32_t(1)); })}; invoke(t57218, NM(245), SITE(35866), t57219, uint32_t(5)); }); });
}
} else {
if ((kind3_30247 == 2.0)) {
{
Value l_30259 = Value(array());
{ Box* q2_30260 = box(Value(0.0));
for (bool t57221 = false;; t57221 = true) { if (t57221) { q2_30260 = box(q2_30260->v); (q2_30260->v = Value((num(q2_30260->v) + 1.0)));
 } if (!less(q2_30260->v, Value(7.0), 0)) break;
(void)({ const Value t57222 = l_30259; ({ const Value t57223[] = {({ const Value t57224 = global(NM(175), SITE(35867)); ({ const Value t57225[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w3468, "", 2, {Value(reinterpret_cast<uint64_t>(q2_30260), 0)}, 2))}; invoke(t57224, NM(131), SITE(35868), t57225, uint32_t(2)); }); })}; invoke(t57222, NM(2), SITE(35869), t57223, uint32_t(1)); }); });
} }
(void)({ const Value t57226 = B13_30244; ({ const Value t57227[] = {l_30259, Value(0.8), Value(0.4)}; invoke(t57226, NM(276), SITE(35870), t57227, uint32_t(3)); }); });
for (Walk t57228(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t57228.next();) { const Value t57229 = listOf(t57228.now()); Value x_30263 = element(t57229, 0.0); Value w_30264 = element(t57229, 1.0); Value h4_30265 = element(t57229, 2.0);
{
(void)({ const Value t57230 = B13_30244; ({ const Value t57231[] = {listed({listed({Value((num(x_30263) - (num(w_30264) * 0.5))), Value(0.0)}), listed({Value((num(x_30263) - (num(w_30264) * 0.46))), Value((num(h4_30265) * 0.55))}), listed({Value((num(x_30263) - (num(w_30264) * 0.1))), h4_30265}), listed({add(x_30263, Value((num(w_30264) * 0.3))), Value((num(h4_30265) * 0.86))}), listed({add(x_30263, Value((num(w_30264) * 0.52))), Value((num(h4_30265) * 0.3))}), listed({add(x_30263, Value((num(w_30264) * 0.5))), Value(0.0)})}), ({ const Value t57232[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P15_30245, undefined, t57232, uint32_t(1)); })}; invoke(t57230, NM(307), SITE(35871), t57231, uint32_t(2)); }); });
(void)({ const Value t57233 = B13_30244; ({ const Value t57234[] = {listed({listed({listed({Value((num(x_30263) - (num(w_30264) * 0.1))), h4_30265}), listed({add(x_30263, Value((num(w_30264) * 0.04))), Value((num(h4_30265) * 0.5))}), listed({Value((num(x_30263) - (num(w_30264) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t57233, NM(276), SITE(35872), t57234, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t57235 = B13_30244; ({ const Value t57236[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t57237[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_30245, undefined, t57237, uint32_t(1)); })}; invoke(t57235, NM(307), SITE(35873), t57236, uint32_t(2)); }); });
(void)({ const Value t57238 = B13_30244; ({ const Value t57239[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t57240[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P15_30245, undefined, t57240, uint32_t(1)); })}; invoke(t57238, NM(307), SITE(35874), t57239, uint32_t(2)); }); });
(void)({ const Value t57241 = c2_30248; invoke(t57241, NM(180), SITE(35875), nullptr, uint32_t(0)); });
(void)({ const Value t57242 = c2_30248; ({ const Value t57243[] = {({ const Value t57244 = B13_30244; ({ const Value t57245[] = {Value((-18.9))}; invoke(t57244, NM(114), SITE(35876), t57245, uint32_t(1)); }); }), ({ const Value t57246 = B13_30244; ({ const Value t57247[] = {Value(3.8), Value((-18.9))}; invoke(t57246, NM(271), SITE(35877), t57247, uint32_t(2)); }); }), Value((0.62 * num(m3_30250))), Value(0.0), Value(7.0)}; invoke(t57242, NM(196), SITE(35878), t57243, uint32_t(5)); }); });
(void)({ const Value t57251 = ({ const Value t57248 = K_30243; ({ const Value t57249[] = {({ const Value t57250[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P15_30245, undefined, t57250, uint32_t(1)); })}; invoke(t57248, NM(263), SITE(35879), t57249, uint32_t(1)); }); }); set(c2_30248, NM(27), t57251, SITE(35880)); t57251; });
(void)({ const Value t57252 = c2_30248; invoke(t57252, NM(182), SITE(35881), nullptr, uint32_t(0)); });
(void)({ const Value t57255 = ({ const Value t57253 = K_30243; ({ const Value t57254[] = {get(K_30243, NM(49), SITE(35882)), Value(0.6)}; invoke(t57253, NM(263), SITE(35883), t57254, uint32_t(2)); }); }); set(c2_30248, NM(179), t57255, SITE(35884)); t57255; });
(void)({ const Value t57256 = c2_30248; invoke(t57256, NM(184), SITE(35885), nullptr, uint32_t(0)); });
(void)({ const Value t57257 = B13_30244; ({ const Value t57258[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t57259[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_30245, undefined, t57259, uint32_t(1)); }), Value(false)}; invoke(t57257, NM(307), SITE(35886), t57258, uint32_t(3)); }); });
(void)({ const Value t57260 = B13_30244; ({ const Value t57261[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t57262[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_30245, undefined, t57262, uint32_t(1)); }), Value(false)}; invoke(t57260, NM(307), SITE(35887), t57261, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3467(const Call& c) { (void)c;  return Value(f3467(c[0], c[1], c[2], c[3])); }
// trail 96611
Value f3489(Value K_30442, Value o_30443, Value x_30444, Value y_30445, Value m3_30446) { Globals& G = *now_; 
double v_30447 = std::fabs(num(({ const Value t57582 = get(o_30443, NM(188), SITE(36117)); truthy(t57582) ? t57582 : Value(0.0); })));
if (truthy(({ const Value t57584 = ({ const bool t57583 = (v_30447 < 4.0); t57583 ? Value(t57583) : get(o_30443, NM(706), SITE(36118)); }); truthy(t57584) ? t57584 : get(K_30442, NM(155), SITE(36119)); }))) {
return undefined;
}
Value X_30448 = get(o_30443, NM(78), SITE(36120)); Value roof5_30449 = ({ const Value t57585[] = {get(K_30442, NM(150), SITE(36121)), X_30448}; call(G.roofOver_2947, undefined, t57585, uint32_t(2)); });
if (truthy(({ const Value t57595 = ({ const Value t57592 = ({ const Value t57588 = roof5_30449; truthy(t57588) ? t57588 : ({ const Value t57586 = G.FLOATS_3130; ({ const Value t57587[] = {get(o_30443, NM(164), SITE(36122))}; invoke(t57586, NM(58), SITE(36123), t57587, uint32_t(1)); }); }); }); truthy(t57592) ? t57592 : get(({ Value t57591 = get(K_30442, NM(400), SITE(36124)); element(t57591, get(({ const Value t57589 = get(K_30442, NM(150), SITE(36125)); ({ const Value t57590[] = {X_30448}; invoke(t57589, NM(118), SITE(36126), t57590, uint32_t(1)); }); }), NM(120), SITE(36127))); }), NM(130), SITE(36128)); }); truthy(t57595) ? t57595 : ({ const Value t57593 = get(K_30442, NM(218), SITE(36129)); ({ const Value t57594[] = {Value(function(w3490, "", 1, {X_30448}, 2))}; invoke(t57593, NM(56), SITE(36130), t57594, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t57596 = K_30442; needObject(t57596); Value c2_30450 = get(t57596, NM(160), SITE(36131)); Value L3_30451 = get(t57596, NM(192), SITE(36132)); Value css12_30452 = get(t57596, NM(263), SITE(36133)); Value mixc17_30453 = get(t57596, NM(264), SITE(36134)); Value time_30454 = get(t57596, NM(154), SITE(36135)); Value len2_30455 = ({ const Value t57597 = get(o_30443, NM(59), SITE(36136)); truthy(t57597) ? t57597 : Value(4.5); }); Value d_30456 = ({ const Value t57598 = get(o_30443, NM(145), SITE(36137)); truthy(t57598) ? t57598 : Value(1.0); }); double much2_30457 = ({ Value t57601 = ({ const Value t57599[] = {Value((v_30447 / 32.0))}; call(G.clamp4_256, undefined, t57599, uint32_t(1)); }); (num(t57601) * (0.55 + (0.45 * num(({ const Value t57600[] = {get(get(K_30442, NM(150), SITE(36138)), NM(137), SITE(36139)), Value(3600.0), Value((num(X_30448) / 90.0))}; call(G.noise_261, undefined, t57600, uint32_t(3)); }))))); }); Value col_30458 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_30459 = (Jsign(num(({ const Value t57602 = get(o_30443, NM(188), SITE(36140)); truthy(t57602) ? t57602 : Value(1.0); }))) * num(d_30456)); Value H6_30460 = get(get(K_30442, NM(150), SITE(36141)), NM(42), SITE(36142)); bool own9_30461 = !!truthy(get(o_30443, NM(125), SITE(36143))); Value l_30462 = ({ const Value t57603[] = {get(K_30442, NM(150), SITE(36144)), (own9_30461 ? TX(285) : ({ const Value t57604 = get(o_30443, NM(50), SITE(36145)); !t57604.none() ? t57604 : Value(5.0); })), Value((num(X_30448) - ((dir_30459 * num(len2_30455)) * 0.36))), Value((dir_30459 * v_30447)), time_30454, made(SHAPE(543), {Value((own9_30461 ? 90.0 : 36.0)), Value((own9_30461 ? 40.0 : 22.0)), Value(function(w3491, "much", 1, {Value(v_30447), K_30442}, 2)), Value(function(w3492, "r", 2, {o_30443}, 2))})}; call(G.fly2_6892, undefined, t57603, uint32_t(6)); }); Value y02_30463 = ({ const Value t57605[] = {X_30448}; call(H6_30460, undefined, t57605, uint32_t(1)); });
(void)({ const Value t57606 = c2_30450; invoke(t57606, NM(180), SITE(36146), nullptr, uint32_t(0)); });
for (Walk t57607(l_30462); t57607.next();) { Value g_30468 = t57607.now();
{
const Value t57609 = listOf(({ const Value t57608[] = {g_30468, time_30454}; call(G.place3_2917, undefined, t57608, uint32_t(2)); })); Value gx_30469 = element(t57609, 0.0); Value gh_30470 = element(t57609, 1.0); double e_30471 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_30468, NM(247), SITE(36147))))) * num(m3_30446)));
(void)({ const Value t57610 = c2_30450; ({ const Value t57611[] = {Value((num(add(x_30444, Value(((num(gx_30469) - num(X_30448)) * num(m3_30446))))) - (e_30471 / 2.0))), Value(((num(y_30445) - ((num(add(({ const Value t57612[] = {gx_30469}; call(H6_30460, undefined, t57612, uint32_t(1)); }), gh_30470)) - num(y02_30463)) * num(m3_30446))) - (e_30471 / 2.0))), Value((e_30471 * 1.3)), Value(e_30471)}; invoke(t57610, NM(245), SITE(36148), t57611, uint32_t(4)); }); });
}
}
(void)({ const Value t57617 = ({ const Value t57613[] = {({ const Value t57614[] = {({ const Value t57615 = L3_30451; ({ const Value t57616[] = {col_30458}; invoke(t57615, NM(297), SITE(36149), t57616, uint32_t(1)); }); }), G.WHITE23_3166, Value(0.1)}; call(mixc17_30453, undefined, t57614, uint32_t(3)); }), Value(0.8)}; call(css12_30452, undefined, t57613, uint32_t(2)); }); set(c2_30450, NM(27), t57617, SITE(36150)); t57617; });
(void)({ const Value t57618 = c2_30450; invoke(t57618, NM(182), SITE(36151), nullptr, uint32_t(0)); });
return undefined;
}
Value w3489(const Call& c) { (void)c;  return Value(f3489(c[0], c[1], c[2], c[3], c[4])); }
// function 96699
Value w3497(const Call& c) { (void)c;   const Value x_30490 = c.fn->held_()[0]; const Value R5_30491 = c.fn->held_()[1]; const Value h4_30497 = c.fn->held_()[2];  Value __30504 = c[0]; Value i_30505 = c[1]; 
double a2_30506 = (M_PI * (1.0 - (num(i_30505) / 24.0)));
return listed({add(x_30490, Value((std::cos(a2_30506) * num(R5_30491)))), Value(((std::sin(a2_30506) * num(R5_30491)) * num(h4_30497)))});
}
// posthouse 99934
Value f3705(Value K_31987, Value P15_31988, double a2_31989, double w_31990, double s2_31991, Value X_31992) { Globals& G = *now_; 
Value f3_31993 = ({ const Value t61160[] = {K_31987}; call(G.near6_2510, undefined, t61160, uint32_t(1)); }); Value wood4_31995 = ({ const Value t61161[] = {({ Value t61162 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t61162, double(i32((num(f3706(1.0, s2_31991)) * 3.0)) | i32(0.0))); })}; call(f3_31993, undefined, t61161, uint32_t(1)); }); Value t_31996 = ({ const Value t61163[] = {K_31987}; call(G.hourOf_3231, undefined, t61163, uint32_t(1)); }); bool open11_31997 = (less(t_31996, Value(7.5), 1) && less(t_31996, Value(20.0), 0)); double y12_31998 = 2.75; double y2_31999 = 5.3;
(void)({ const Value t61164 = P15_31988; ({ const Value t61165[] = {Value((a2_31989 + 0.3)), Value(0.0), Value((w_31990 - 0.6)), Value(y12_31998), ({ const Value t61166[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_31993, undefined, t61166, uint32_t(1)); })}; invoke(t61164, NM(113), SITE(38053), t61165, uint32_t(5)); }); });
(void)({ const Value t61167[] = {K_31987, P15_31988, Value((a2_31989 + 0.5)), Value(0.3), Value((w_31990 * 0.4)), Value(2.05), wood4_31995, Value(s2_31991)}; call(G.lattice2_3342, undefined, t61167, uint32_t(8)); });
if ((open11_31997 && less(f3706(2.0, s2_31991), Value(0.7), 0))) {
{
(void)({ const Value t61168 = P15_31988; ({ const Value t61169[] = {Value((a2_31989 + (w_31990 * 0.5))), Value(0.1), Value((w_31990 * 0.4)), Value(2.2), ({ const Value t61170 = K_31987; ({ const Value t61171[] = {({ const Value t61172 = K_31987; ({ const Value t61173[] = {({ const Value t61174 = get(K_31987, NM(192), SITE(38054)); ({ const Value t61175[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t61174, NM(297), SITE(38055), t61175, uint32_t(1)); }); }), G.WARM24_3223, Value(((0.8 * num(({ const Value t61176[] = {K_31987}; call(G.eve3_3242, undefined, t61176, uint32_t(1)); }))) + 0.1))}; invoke(t61172, NM(264), SITE(38056), t61173, uint32_t(3)); }); })}; invoke(t61170, NM(263), SITE(38057), t61171, uint32_t(1)); }); })}; invoke(t61168, NM(113), SITE(38058), t61169, uint32_t(5)); }); });
{ double e_32002 = 0.0;
for (; (e_32002 < 4.0); (e_32002 = (e_32002 + 1.0))) {
(void)({ const Value t61178 = P15_31988; ({ const Value t61179[] = {Value(((a2_31989 + (w_31990 * 0.52)) + ((e_32002 * w_31990) * 0.09))), Value(0.1), Value((w_31990 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t61180[] = {Value(s2_31991), Value(e_32002)}; call(G.hash_260, undefined, t61180, uint32_t(2)); }))))), ({ const Value t61181[] = {({ Value t61182 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t61182, e_32002); })}; call(f3_31993, undefined, t61181, uint32_t(1)); }), Value(false)}; invoke(t61178, NM(113), SITE(38059), t61179, uint32_t(6)); }); });
} }
(void)({ const Value t61183[] = {K_31987, P15_31988, Value((a2_31989 + (w_31990 * 0.5))), Value(2.4), Value((w_31990 * 0.4)), Value(0.7), ({ Value t61184 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t61184, double(i32((num(f3706(3.0, s2_31991)) * 3.0)) | i32(0.0))); }), ({ const Value t61185[] = {listed({TX(2290), TX(2348), TX(2347), TX(2349), TX(2350), TX(2351)}), Value(s2_31991)}; call(G.turnOf_3294, undefined, t61185, uint32_t(2)); })}; call(G.noren_3256, undefined, t61183, uint32_t(8)); });
}
} else {
(void)({ const Value t61186[] = {K_31987, P15_31988, Value((a2_31989 + (w_31990 * 0.5))), Value(0.3), Value((w_31990 * 0.4)), Value(2.05), Value(5.0), Value(s2_31991), wood4_31995}; call(G.shoji_3341, undefined, t61186, uint32_t(9)); });
}
(void)({ const Value t61187 = P15_31988; ({ const Value t61188[] = {Value((a2_31989 - 0.1)), Value(y12_31998), Value((w_31990 + 0.2)), Value((y2_31999 - y12_31998)), ({ const Value t61189[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_31993, undefined, t61189, uint32_t(1)); })}; invoke(t61187, NM(113), SITE(38060), t61188, uint32_t(5)); }); });
(void)({ const Value t61190 = P15_31988; ({ const Value t61191[] = {Value((a2_31989 - 0.2)), Value((y12_31998 - 0.1)), Value((w_31990 + 0.4)), Value(0.24), wood4_31995}; invoke(t61190, NM(113), SITE(38061), t61191, uint32_t(5)); }); });
(void)({ const Value t61192[] = {K_31987, P15_31988, Value((a2_31989 + 0.2)), Value((y12_31998 + 0.5)), Value((w_31990 - 0.4)), Value(1.35), wood4_31995, Value((s2_31991 + 3.0)), Value(0.22)}; call(G.lattice2_3342, undefined, t61192, uint32_t(9)); });
(void)({ const Value t61193 = P15_31988; ({ const Value t61194[] = {listed({listed({listed({Value((a2_31989 - 0.15)), Value((y12_31998 + 0.55))}), listed({Value(((a2_31989 + w_31990) + 0.15)), Value((y12_31998 + 0.55))})})}), wood4_31995, Value(1.6)}; invoke(t61193, NM(276), SITE(38062), t61194, uint32_t(3)); }); });
Value top3_32000 = ({ const Value t61195[] = {({ const Value t61196 = K_31987; ({ const Value t61197[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3706(5.0, s2_31991), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t61196, NM(264), SITE(38063), t61197, uint32_t(3)); }); })}; call(f3_31993, undefined, t61195, uint32_t(1)); });
(void)({ const Value t61198[] = {K_31987, P15_31988, Value((a2_31989 + (w_31990 / 2.0))), Value(w_31990), Value(y2_31999), Value(1.8), top3_32000, made(SHAPE(576), {TX(190), Value(0.7), Value(0.5), Value(false)})}; call(G.roof2_3251, undefined, t61198, uint32_t(8)); });
if ((less(f3706(5.0, s2_31991), Value(0.5), 0) && less(get(P15_31988, NM(265), SITE(38064)), Value(4.0), 1))) {
{ double e_32003 = 0.0;
for (; (e_32003 < 10.0); (e_32003 = (e_32003 + 1.0))) {
(void)({ const Value t61200 = P15_31988; ({ const Value t61201[] = {({ const Value t61202[] = {Value((s2_31991 + e_32003)), Value((a2_31989 + (w_31990 * (0.06 + (0.098 * e_32003))))), Value(((y2_31999 + 0.45) + (0.62 * double(i32(e_32003) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_2527, undefined, t61202, uint32_t(7)); }), ({ const Value t61203[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_31993, undefined, t61203, uint32_t(1)); }), Value(false)}; invoke(t61200, NM(275), SITE(38065), t61201, uint32_t(3)); }); });
} }
}
if (less(f3706(6.0, s2_31991), Value(0.8), 0)) {
{
(void)({ const Value t61204 = P15_31988; ({ const Value t61205[] = {Value((a2_31989 + (w_31990 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t61206 = K_31987; ({ const Value t61207[] = {({ const Value t61208 = K_31987; ({ const Value t61209[] = {({ const Value t61210 = get(K_31987, NM(192), SITE(38066)); ({ const Value t61211[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t61210, NM(297), SITE(38067), t61211, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t61212[] = {K_31987}; call(G.eve3_3242, undefined, t61212, uint32_t(1)); })}; invoke(t61208, NM(264), SITE(38068), t61209, uint32_t(3)); }); })}; invoke(t61206, NM(263), SITE(38069), t61207, uint32_t(1)); }); })}; invoke(t61204, NM(113), SITE(38070), t61205, uint32_t(5)); }); });
(void)({ const Value t61213[] = {K_31987, P15_31988, ({ const Value t61214[] = {listed({TX(2352), TX(2348), TX(2353)}), f3706(7.0, s2_31991)}; call(G.pickOf3_3297, undefined, t61214, uint32_t(2)); }), Value(((a2_31989 + (w_31990 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t61215 = K_31987; ({ const Value t61216[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t61215, NM(263), SITE(38071), t61216, uint32_t(1)); }); })}; call(G.down2_3241, undefined, t61213, uint32_t(7)); });
if (less(({ const Value t61217[] = {K_31987}; call(G.eve3_3242, undefined, t61217, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t61218[] = {K_31987, ({ const Value t61219 = P15_31988; ({ const Value t61220[] = {Value((a2_31989 + (w_31990 * 0.48)))}; invoke(t61219, NM(114), SITE(38072), t61220, uint32_t(1)); }); }), ({ const Value t61221 = P15_31988; ({ const Value t61222[] = {Value(1.9)}; invoke(t61221, NM(271), SITE(38073), t61222, uint32_t(1)); }); }), Value((2.4 * num(get(P15_31988, NM(265), SITE(38074))))), G.WARM24_3223, Value((0.45 * num(({ const Value t61223[] = {K_31987}; call(G.eve3_3242, undefined, t61223, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t61218, uint32_t(6)); });
}
}
}
if (less(f3706(8.0, s2_31991), Value(0.3), 0)) {
{
(void)({ const Value t61224 = P15_31988; ({ const Value t61225[] = {Value((a2_31989 + (w_31990 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t61226[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_31993, undefined, t61226, uint32_t(1)); })}; invoke(t61224, NM(113), SITE(38075), t61225, uint32_t(5)); }); });
{ double e_32004 = 0.0;
for (; (e_32004 < 4.0); (e_32004 = (e_32004 + 1.0))) {
(void)({ const Value t61228 = P15_31988; ({ const Value t61229[] = {({ const Value t61230[] = {Value(((s2_31991 * 3.0) + e_32004)), Value((((a2_31989 + (w_31990 * 0.1)) + 0.2) + (e_32004 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_2527, undefined, t61230, uint32_t(7)); }), ({ const Value t61231[] = {(truthy(double(i32(e_32004) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_31993, undefined, t61231, uint32_t(1)); }), Value(false)}; invoke(t61228, NM(275), SITE(38076), t61229, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// ferriswheel 100545
Value f3745(Value K_32361, Value i_32362, Value T5_32363) { Globals& G = *now_; 
Value P15_32364 = ({ const Value t62319[] = {K_32361, T5_32363}; call(G.at7_3349, undefined, t62319, uint32_t(2)); }); const Value t62320 = K_32361; needObject(t62320); Value c2_32365 = get(t62320, NM(160), SITE(38521)); Value L3_32366 = get(t62320, NM(192), SITE(38522)); double R5_32367 = 50.0; double cy_32368 = 62.0; Value q2_32369 = ({ const Value t62321 = T5_32363; ({ const Value t62322[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t62321, NM(270), SITE(38523), t62322, uint32_t(1)); }); }); double a0_32370 = (({ double t62323 = (num(get(K_32361, NM(154), SITE(38524))) * 0.0065); (t62323 * G.TAU53_3221); }) / 6.0); Value n3_32371 = ({ const Value t62324[] = {K_32361}; call(G.eve3_3242, undefined, t62324, uint32_t(1)); }); double W9_32372 = Jmax(1.0, (0.5 * num(get(P15_32364, NM(265), SITE(38525)))));
(void)({ const Value t62325[] = {K_32361, P15_32364, Value(78.0), T5_32363, get(i_32362, NM(137), SITE(38526))}; call(G.quay3_3362, undefined, t62325, uint32_t(5)); });
(void)({ const Value t62326 = P15_32364; ({ const Value t62327[] = {listed({listed({listed({Value(0.0), Value(cy_32368)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_32368)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_32368)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_32368)}), listed({Value(15.0), Value(0.0)})})}), q2_32369, Value(Jmax(1.4, (1.6 * num(get(P15_32364, NM(265), SITE(38527))))))}; invoke(t62326, NM(276), SITE(38528), t62327, uint32_t(3)); }); });
(void)({ const Value t62328 = c2_32365; invoke(t62328, NM(180), SITE(38529), nullptr, uint32_t(0)); });
(void)({ const Value t62329 = c2_32365; ({ const Value t62330[] = {({ const Value t62331 = P15_32364; ({ const Value t62332[] = {Value(0.0)}; invoke(t62331, NM(114), SITE(38530), t62332, uint32_t(1)); }); }), ({ const Value t62333 = P15_32364; ({ const Value t62334[] = {Value(cy_32368)}; invoke(t62333, NM(271), SITE(38531), t62334, uint32_t(1)); }); }), Value((R5_32367 * num(get(P15_32364, NM(265), SITE(38532))))), Value(0.0), Value(G.TAU53_3221)}; invoke(t62329, NM(196), SITE(38533), t62330, uint32_t(5)); }); });
(void)({ const Value t62335 = c2_32365; ({ const Value t62336[] = {({ const Value t62337 = P15_32364; ({ const Value t62338[] = {Value((R5_32367 * 0.93))}; invoke(t62337, NM(114), SITE(38534), t62338, uint32_t(1)); }); }), ({ const Value t62339 = P15_32364; ({ const Value t62340[] = {Value(cy_32368)}; invoke(t62339, NM(271), SITE(38535), t62340, uint32_t(1)); }); })}; invoke(t62335, NM(187), SITE(38536), t62336, uint32_t(2)); }); });
(void)({ const Value t62341 = c2_32365; ({ const Value t62342[] = {({ const Value t62343 = P15_32364; ({ const Value t62344[] = {Value(0.0)}; invoke(t62343, NM(114), SITE(38537), t62344, uint32_t(1)); }); }), ({ const Value t62345 = P15_32364; ({ const Value t62346[] = {Value(cy_32368)}; invoke(t62345, NM(271), SITE(38538), t62346, uint32_t(1)); }); }), Value(((R5_32367 * 0.93) * num(get(P15_32364, NM(265), SITE(38539))))), Value(0.0), Value(G.TAU53_3221)}; invoke(t62341, NM(196), SITE(38540), t62342, uint32_t(5)); }); });
{ double e_32373 = 0.0;
for (; (e_32373 < 24.0); (e_32373 = (e_32373 + 1.0))) {
{
double a2_32374 = (a0_32370 + (({ double t62348 = e_32373; (t62348 * G.TAU53_3221); }) / 24.0));
(void)({ const Value t62349 = c2_32365; ({ const Value t62350[] = {({ const Value t62351 = P15_32364; ({ const Value t62352[] = {Value(0.0)}; invoke(t62351, NM(114), SITE(38541), t62352, uint32_t(1)); }); }), ({ const Value t62353 = P15_32364; ({ const Value t62354[] = {Value(cy_32368)}; invoke(t62353, NM(271), SITE(38542), t62354, uint32_t(1)); }); })}; invoke(t62349, NM(187), SITE(38543), t62350, uint32_t(2)); }); });
(void)({ const Value t62355 = c2_32365; ({ const Value t62356[] = {({ const Value t62357 = P15_32364; ({ const Value t62358[] = {Value((std::cos(a2_32374) * R5_32367))}; invoke(t62357, NM(114), SITE(38544), t62358, uint32_t(1)); }); }), ({ const Value t62359 = P15_32364; ({ const Value t62360[] = {Value((cy_32368 + (std::sin(a2_32374) * R5_32367)))}; invoke(t62359, NM(271), SITE(38545), t62360, uint32_t(1)); }); })}; invoke(t62355, NM(186), SITE(38546), t62356, uint32_t(2)); }); });
}
} }
(void)({ const Value t62361 = q2_32369; set(c2_32365, NM(179), t62361, SITE(38547)); t62361; });
(void)({ const double t62362 = (W9_32372 * 0.9); set(c2_32365, NM(183), Value(t62362), SITE(38548)); t62362; });
(void)({ const Value t62363 = c2_32365; invoke(t62363, NM(184), SITE(38549), nullptr, uint32_t(0)); });
{ double e_32375 = 0.0;
for (; (e_32375 < 72.0); (e_32375 = (e_32375 + 1.0))) {
{
double a2_32376 = (a0_32370 + (({ double t62365 = e_32375; (t62365 * G.TAU53_3221); }) / 72.0));
(void)({ const Value t62366 = P15_32364; ({ const Value t62367[] = {Value((std::cos(a2_32376) * (R5_32367 + 2.0))), Value(((cy_32368 + (std::sin(a2_32376) * (R5_32367 + 2.0))) - 0.6)), Value(1.4), ({ const Value t62368 = T5_32363; ({ const Value t62369[] = {({ Value t62370 = G.BAND_3229; element(t62370, Jmod(e_32375, 6.0)); })}; invoke(t62368, NM(270), SITE(38550), t62369, uint32_t(1)); }); }), Value(false)}; invoke(t62366, NM(262), SITE(38551), t62367, uint32_t(5)); }); });
}
} }
if (less(n3_32371, Value(0.05), 1)) {
{
double k_32377 = std::floor((num(get(K_32361, NM(154), SITE(38552))) / 5.0)); Value cols3_32378 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t62371 = c2_32365; invoke(t62371, NM(35), SITE(38553), nullptr, uint32_t(0)); });
(void)({ const Value t62372 = TX(623); set(c2_32365, NM(238), t62372, SITE(38554)); t62372; });
{ double ring7_32379 = 1.0;
for (; (ring7_32379 <= 6.0); (ring7_32379 = (ring7_32379 + 1.0))) {
{
(void)({ const Value t62374 = c2_32365; invoke(t62374, NM(180), SITE(38555), nullptr, uint32_t(0)); });
{ double e_32380 = 0.0;
for (; (e_32380 < 48.0); (e_32380 = (e_32380 + 1.0))) {
{
double a2_32381 = (a0_32370 + (({ double t62376 = e_32380; (t62376 * G.TAU53_3221); }) / 48.0)); double rr2_32382 = ((R5_32367 * ring7_32379) / 6.0);
(void)({ const Value t62377 = c2_32365; ({ const Value t62378[] = {Value((num(({ const Value t62379 = P15_32364; ({ const Value t62380[] = {Value((std::cos(a2_32381) * rr2_32382))}; invoke(t62379, NM(114), SITE(38556), t62380, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t62381 = P15_32364; ({ const Value t62382[] = {Value((cy_32368 + (std::sin(a2_32381) * rr2_32382)))}; invoke(t62381, NM(271), SITE(38557), t62382, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t62377, NM(245), SITE(38558), t62378, uint32_t(4)); }); });
}
} }
(void)({ const Value t62389 = ({ const Value t62383 = K_32361; ({ const Value t62384[] = {({ const Value t62385 = K_32361; ({ const Value t62386[] = {element(cols3_32378, Jmod((k_32377 + ring7_32379), 5.0)), element(cols3_32378, Jmod(((k_32377 + ring7_32379) + 1.0), 5.0)), ({ const Value t62387[] = {Value(Jmod((num(get(K_32361, NM(154), SITE(38559))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t62387, uint32_t(3)); })}; invoke(t62385, NM(264), SITE(38560), t62386, uint32_t(3)); }); }), Value((num(n3_32371) * (0.55 + (0.4 * std::sin(({ double t62388 = (num(get(K_32361, NM(154), SITE(38561))) * 1.4); (t62388 - (ring7_32379 * 0.9)); }))))))}; invoke(t62383, NM(263), SITE(38562), t62384, uint32_t(2)); }); }); set(c2_32365, NM(27), t62389, SITE(38563)); t62389; });
(void)({ const Value t62390 = c2_32365; invoke(t62390, NM(182), SITE(38564), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t62391 = c2_32365; invoke(t62391, NM(40), SITE(38565), nullptr, uint32_t(0)); });
(void)({ const Value t62392[] = {K_32361, ({ const Value t62393 = P15_32364; ({ const Value t62394[] = {Value(0.0)}; invoke(t62393, NM(114), SITE(38566), t62394, uint32_t(1)); }); }), ({ const Value t62395 = P15_32364; ({ const Value t62396[] = {Value(cy_32368)}; invoke(t62395, NM(271), SITE(38567), t62396, uint32_t(1)); }); }), Value(((R5_32367 * 1.2) * num(get(P15_32364, NM(265), SITE(38568))))), element(cols3_32378, Jmod(k_32377, 5.0)), Value((0.3 * num(n3_32371)))}; call(G.glow3_2514, undefined, t62392, uint32_t(6)); });
}
}
(void)({ const Value t62397 = P15_32364; ({ const Value t62398[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t62399 = T5_32363; ({ const Value t62400[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t62399, NM(270), SITE(38569), t62400, uint32_t(1)); }); })}; invoke(t62397, NM(113), SITE(38570), t62398, uint32_t(5)); }); });
return undefined;
}
Value w3745(const Call& c) { (void)c;  return Value(f3745(c[0], c[1], c[2])); }
// cranes 100607
Value f3748(Value K_32400, Value i_32401, Value T5_32402) { Globals& G = *now_; 
Value P15_32403 = ({ const Value t62476[] = {K_32400, T5_32402}; call(G.at7_3349, undefined, t62476, uint32_t(2)); }); Value q2_32404 = ({ const Value t62477 = T5_32402; ({ const Value t62478[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t62477, NM(270), SITE(38623), t62478, uint32_t(1)); }); }); Value w_32405 = ({ const Value t62479 = T5_32402; ({ const Value t62480[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t62479, NM(270), SITE(38624), t62480, uint32_t(1)); }); }); double n3_32406 = 5.0;
(void)({ const Value t62481[] = {K_32400, P15_32403, Value(140.0), T5_32402}; call(G.quay3_3362, undefined, t62481, uint32_t(4)); });
{ double e_32407 = 0.0;
for (; (e_32407 < 16.0); (e_32407 = (e_32407 + 1.0))) {
{ double k_32408 = 0.0;
for (; ({ double t62486 = k_32408; (t62486 < (1.0 + double(i32((num(({ const Value t62484 = T5_32402; ({ const Value t62485[] = {Value((30.0 + e_32407))}; invoke(t62484, NM(158), SITE(38625), t62485, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_32408 = (k_32408 + 1.0))) {
(void)({ const Value t62487 = P15_32403; ({ const Value t62488[] = {Value(((-120.0) + (e_32407 * 15.0))), Value((k_32408 * 2.6)), Value(14.0), Value(2.5), ({ const Value t62489 = T5_32402; ({ const Value t62490[] = {({ Value t62493 = G.BAND_3229; element(t62493, Jmod(double(i32(num(({ double t62492 = ({ double t62491 = (e_32407 * 3.0); (t62491 + (k_32408 * 5.0)); }); add(Value(t62492), get(i_32401, NM(137), SITE(38626))); }))) & i32(255.0)), 8.0)); })}; invoke(t62489, NM(270), SITE(38627), t62490, uint32_t(1)); }); }), Value(false)}; invoke(t62487, NM(113), SITE(38628), t62488, uint32_t(6)); }); });
} }
} }
{ double j_32409 = 0.0;
for (; (j_32409 < n3_32406); (j_32409 = (j_32409 + 1.0))) {
{
double a2_32410 = ({ double t62497 = ((j_32409 - 2.0) * 46.0); (t62497 + (12.0 * num(({ const Value t62495 = T5_32402; ({ const Value t62496[] = {Value(j_32409)}; invoke(t62495, NM(158), SITE(38629), t62496, uint32_t(1)); }); })))); }); double up6_32411 = (less(({ const Value t62498 = T5_32402; ({ const Value t62499[] = {Value((10.0 + j_32409))}; invoke(t62498, NM(158), SITE(38630), t62499, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_32412 = listed({listed({listed({Value((a2_32410 - 9.0)), Value(0.0)}), listed({Value((a2_32410 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_32410 + 9.0)), Value(0.0)}), listed({Value((a2_32410 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_32410 - 9.0)), Value(14.0)}), listed({Value((a2_32410 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_32410 - 9.0)), Value(38.0)}), listed({Value((a2_32410 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_32410 - 9.0)), Value(14.0)}), listed({Value((a2_32410 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_32410 + 2.0)), Value(46.0)}), listed({Value((a2_32410 + 4.0)), Value(66.0)}), listed({Value((a2_32410 + 9.0)), Value(46.0)})}), (truthy(up6_32411) ? listed({listed({Value((a2_32410 - 9.0)), Value(44.0)}), listed({Value((a2_32410 - 30.0)), Value(84.0)}), listed({Value((a2_32410 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_32410 - 48.0)), Value(44.0)}), listed({Value((a2_32410 + 24.0)), Value(44.0)})})), (truthy(up6_32411) ? listed({listed({Value((a2_32410 + 24.0)), Value(44.0)}), listed({Value((a2_32410 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_32410 - 44.0)), Value(45.0)}), listed({Value((a2_32410 + 4.0)), Value(66.0)}), listed({Value((a2_32410 + 22.0)), Value(45.0)})}))});
(void)({ const Value t62500 = P15_32403; ({ const Value t62501[] = {l_32412, (truthy(double(i32(j_32409) & i32(1.0))) ? w_32405 : q2_32404), Value(Jmax(1.1, (1.5 * num(get(P15_32403, NM(265), SITE(38631))))))}; invoke(t62500, NM(276), SITE(38632), t62501, uint32_t(3)); }); });
if (!truthy(up6_32411)) {
{
double x_32413 = ((a2_32410 - 28.0) + (22.0 * std::sin(({ double t62502 = (num(get(K_32400, NM(154), SITE(38633))) * 0.05); (t62502 + (j_32409 * 2.0)); })))); double y_32414 = (16.0 + (12.0 * std::sin(({ double t62503 = (num(get(K_32400, NM(154), SITE(38634))) * 0.07); (t62503 + j_32409); }))));
(void)({ const Value t62504 = P15_32403; ({ const Value t62505[] = {listed({listed({listed({Value(x_32413), Value(44.0)}), listed({Value(x_32413), Value(y_32414)})})}), get(T5_32402, NM(49), SITE(38635)), Value(0.7)}; invoke(t62504, NM(276), SITE(38636), t62505, uint32_t(3)); }); });
(void)({ const Value t62506 = P15_32403; ({ const Value t62507[] = {Value((x_32413 - 5.0)), Value((y_32414 - 2.6)), Value(10.0), Value(2.5), ({ const Value t62508 = T5_32402; ({ const Value t62509[] = {({ Value t62510 = G.BAND_3229; element(t62510, Jmod(((j_32409 * 3.0) + 1.0), 8.0)); })}; invoke(t62508, NM(270), SITE(38637), t62509, uint32_t(1)); }); }), Value(false)}; invoke(t62506, NM(113), SITE(38638), t62507, uint32_t(6)); }); });
}
}
if (less(({ const Value t62511[] = {K_32400}; call(G.eve3_3242, undefined, t62511, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t62512 = T5_32402; ({ const Value t62513[] = {({ const Value t62514 = P15_32403; ({ const Value t62515[] = {Value((a2_32410 + 4.0))}; invoke(t62514, NM(114), SITE(38639), t62515, uint32_t(1)); }); }), ({ const Value t62516 = P15_32403; ({ const Value t62517[] = {Value(66.0)}; invoke(t62516, NM(271), SITE(38640), t62517, uint32_t(1)); }); }), Value(1.6)}; invoke(t62512, NM(225), SITE(38641), t62513, uint32_t(3)); }); });
(void)({ const Value t62518 = T5_32402; ({ const Value t62519[] = {({ const Value t62520 = P15_32403; ({ const Value t62521[] = {Value((a2_32410 - 9.0))}; invoke(t62520, NM(114), SITE(38642), t62521, uint32_t(1)); }); }), ({ const Value t62522 = P15_32403; ({ const Value t62523[] = {Value(44.0)}; invoke(t62522, NM(271), SITE(38643), t62523, uint32_t(1)); }); }), Value(1.4)}; invoke(t62518, NM(225), SITE(38644), t62519, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3748(const Call& c) { (void)c;  return Value(f3748(c[0], c[1], c[2])); }
// over16 103158
Value f3790(Value K_32735, Value n3_32736, Value z_32737, Value i0_32738, Value N8_32739, Value x02_32740, Value dx_32741, Value SP_32742, Value Y_32743) { Globals& G = *now_; 
Value A3_32744 = ({ Value t63417 = get(K_32735, NM(400), SITE(39125)); element(t63417, get(K_32735, NM(401), SITE(39126))); }); Value B13_32745 = ({ Value t63418 = get(K_32735, NM(400), SITE(39127)); element(t63418, get(K_32735, NM(403), SITE(39128))); });
(void)({ const Value t63419[] = {Value(function(w3792, "", 0, {z_32737, K_32735, n3_32736, i0_32738, N8_32739, x02_32740, dx_32741, SP_32742, Y_32743, A3_32744, B13_32745}, 2))}; call(G.plain_506, undefined, t63419, uint32_t(1)); });
(void)f3688(K_32735, n3_32736, z_32737, i0_32738, N8_32739, x02_32740, dx_32741, SP_32742, Y_32743);
if (truthy(({ const Value t63420 = f3791(TX(2072), A3_32744, B13_32745); !truthy(t63420) ? t63420 : Value(((equal(z_32737, Value(3600.0)) || equal(z_32737, Value(1800.0))) || equal(z_32737, Value(480.0)))); }))) {
(void)f3559(K_32735, n3_32736, z_32737, i0_32738, N8_32739, x02_32740, dx_32741, SP_32742, Y_32743);
}
return undefined;
}
Value w3790(const Call& c) { (void)c;  return Value(f3790(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// pier 105338
Value f3893(Value sc_33626, Value L3_33627, Value F7_33628, Value R5_33629, Value b_33630, Value s2_33631, double deep4_33632, Value out10_33633) { Globals& G = *now_; 
Value p_33634 = ({ const Value t64707[] = {s2_33631}; call(F7_33628, undefined, t64707, uint32_t(1)); }); double bed3_33635 = num(({ const Value t64708 = global(NM(14), SITE(39830)); ({ Arr* t64709 = array(1); spread(t64709, ({ const Value t64710 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t64711[] = {Value(function(w3894, "", 1, {p_33634, sc_33626, s2_33631}, 2))}; invoke(t64710, NM(16), SITE(39831), t64711, uint32_t(1)); }); })); const Value t64709r = invoke(t64708, NM(252), SITE(39832), t64709->a, uint32_t(t64709->n)); keep(t64709); t64709r; }); })); Value sea_33636 = (truthy(get(b_33630, NM(399), SITE(39834))) ? Value(0.0) : ({ const Value t64712 = sc_33626; ({ const Value t64713[] = {s2_33631, Value(40.0), Value(bed3_33635)}; invoke(t64712, NM(1509), SITE(39833), t64713, uint32_t(3)); }); })); double low9_33637 = (equal(sea_33636, null) ? bed3_33635 : Jmax(bed3_33635, num(sea_33636))); Value H6_33638 = get(p_33634, NM(221), SITE(39835)); double l_33639 = ((-num(get(p_33634, NM(1698), SITE(39836)))) + 0.9); double r_33640 = (num(get(p_33634, NM(1714), SITE(39837))) - 0.9); double W9_33641 = (r_33640 - l_33639); double tall2_33642 = ((num(H6_33638) - low9_33637) - deep4_33632); bool wide4_33643 = (W9_33641 > 12.0); double one9_33644 = (wide4_33643 ? 1.5 : (W9_33641 * 0.62)); Value X_33645 = (wide4_33643 ? ({ Arr* t64714 = array(3); t64714->push(Value((l_33639 + 1.6))); spread(t64714, ((W9_33641 > 20.0) ? listed({Value(((l_33639 + r_33640) / 2.0))}) : Value(array()))); t64714->push(Value((r_33640 - 1.6))); Value{t64714}; }) : listed({Value(((l_33639 + r_33640) / 2.0))})); Value T5_33646 = ({ const Value t64715[] = {Value((tall2_33642 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_256, undefined, t64715, uint32_t(3)); }); double grow3_33647 = (1.0 + (num(({ const Value t64716[] = {Value((tall2_33642 / 90.0))}; call(G.clamp4_256, undefined, t64716, uint32_t(1)); })) * 0.5));

double foot8_33650 = ((low9_33637 - num(H6_33638)) - 3.0);
for (Walk t64717(X_33645); t64717.next();) { Value x_33677 = t64717.now();
(void)({ double t64718 = (num(x_33677) - (one9_33644 / 2.0)); Value t64719 = add(x_33677, Value((one9_33644 / 2.0))); f3896(t64718, t64719, foot8_33650, ((-deep4_33632) - (wide4_33643 ? 1.1 : 0.9)), T5_33646, G.CONCRETE2_3525, grow3_33647, F7_33628, s2_33631, R5_33629, H6_33638, out10_33633, L3_33627); });
}
(void)({ Value t64720 = add(T5_33646, Value(0.4)); f3896((l_33639 + (wide4_33643 ? 0.2 : (W9_33641 * 0.06))), Value((r_33640 - (wide4_33643 ? 0.2 : (W9_33641 * 0.06)))), ((-deep4_33632) - (wide4_33643 ? 1.1 : 0.9)), (-deep4_33632), t64720, G.CONCRETE2_3525, MISSING, F7_33628, s2_33631, R5_33629, H6_33638, out10_33633, L3_33627); });
if (!equal(sea_33636, null)) {
for (Walk t64721(X_33645); t64721.next();) { Value x_33678 = t64721.now();
{
double y_33679 = (low9_33637 - num(H6_33638));
(void)({ double t64722 = ((num(x_33678) - (one9_33644 / 2.0)) - 0.8); Value t64723 = add(add(x_33678, Value((one9_33644 / 2.0))), Value(0.8)); Value t64724 = add(T5_33646, Value(1.8)); f3896(t64722, t64723, (y_33679 - 1.0), (y_33679 + 0.7), t64724, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F7_33628, s2_33631, R5_33629, H6_33638, out10_33633, L3_33627); });
}
}
}
return undefined;
}
// function 105688
Value w3953(const Call& c) { Globals& G = *now_; (void)c;   const Value K_33973 = c.fn->held_()[0]; const Value sc_33970 = c.fn->held_()[1];  Value e_34001 = c[0]; 
Value c2_34002 = get(get(e_34001, NM(1130), SITE(40448)), NM(999), SITE(40449));
if (!truthy(c2_34002)) {
{
for (Walk t65460(K_33973); t65460.next();) { Value k_34003 = t65460.now();
if (truthy(get(k_34003, NM(999), SITE(40450)))) {
{
(void)(c2_34002 = get(k_34003, NM(999), SITE(40451)));
break;
}
}
}
}
}
return ({ const Value t65461[] = {({ const Value t65462 = sc_33970; ({ const Value t65463[] = {c2_34002, Value(0.5)}; invoke(t65462, NM(310), SITE(40452), t65463, uint32_t(2)); }); }), get(get(e_34001, NM(1130), SITE(40453)), NM(659), SITE(40454))}; call(G.dim3_3536, undefined, t65461, uint32_t(2)); });
}
// under6 105754
Value f3983(Value sc_34062, Value L3_34063, Value l_34064, Value o_34065) { 
Value W9_34066 = Value(function(w3984, "W9", 1, {o_34065}, 2));
if ((({ Value t65530 = get(get(element(l_34064, 0.0), NM(1130), SITE(40552)), NM(445), SITE(40553)); Value t65531 = get(get(element(l_34064, 1.0), NM(1130), SITE(40554)), NM(445), SITE(40555)); Value t65532 = get(get(element(l_34064, 2.0), NM(1130), SITE(40556)), NM(445), SITE(40557)); Jmax(Jmax(Jmax(num(t65530), num(t65531)), num(t65532)), num(get(get(element(l_34064, 3.0), NM(1130), SITE(40558)), NM(445), SITE(40559)))); }) > 0.8)) {
(void)f3979(sc_34062, L3_34063, l_34064, o_34065, W9_34066, undefined);
} else {
(void)({ Value t65533 = Value(function(w3985, "", 1, {sc_34062}, 2)); Value t65534 = Value(function(w3986, "", 1, {sc_34062}, 2)); f3933(L3_34063, l_34064, 0.0, t65533, W9_34066, t65534, Value(function(w3987, "", 1, {}, 2))); });
}
return undefined;
}
// function 105777
Value w3993(const Call& c) { (void)c;     Value e_34103 = c[0]; 
return ({ const Value t65583 = get(e_34103, NM(620), SITE(40634)); truthy(t65583) ? t65583 : Value(!equal(get(e_34103, NM(520), SITE(40635)), null)); });
}
// wordMesh 106330
Value f4028(Value sc_34394, Value i_34395, Value out10_34396) { Globals& G = *now_; 
Value c2_34397 = get(i_34395, NM(1730), SITE(40924)); Value V5_34398 = Value(array()); Value k_34399 = ({ const Value t66027[] = {get(get(get(sc_34394, NM(4), SITE(40925)), NM(79), SITE(40926)), NM(50), SITE(40927)), get(i_34395, NM(141), SITE(40928))}; call(G.kindOf_641, undefined, t66027, uint32_t(2)); });
Value S37_34401 = element(G.SLABS_606, k_34399); Value own9_34402 = ({ const Value t66029 = S37_34401; !truthy(t66029) ? t66029 : ({ const Value t66028 = Value(function(w4030, "", 0, {S37_34401}, 2)); call(t66028, undefined, nullptr, uint32_t(0)); }); });
for (Walk t66030(({ const Value t66035 = ({ const Value t66034 = ({ const Value t66032 = own9_34402; truthy(t66032) ? t66032 : element(G.HANG_3588, k_34399); }); truthy(t66034) ? t66034 : ({ Value t66033 = G.HANG_3588; element(t66033, get(get(get(sc_34394, NM(4), SITE(40929)), NM(79), SITE(40930)), NM(50), SITE(40931))); }); }); truthy(t66035) ? t66035 : G.FLAT_3589; })); t66030.next();) { const Value t66031 = listOf(t66030.now()); Value road6_34411 = element(t66031, 0.0); Value x_34412 = element(t66031, 1.0); Value o_34413 = element(t66031, 2.0); Value h4_34414 = element(t66031, 3.0); Value z_34415 = element(t66031, 4.0);
{
Value p_34417 = ({ Value t66036 = get(c2_34397, NM(255), SITE(40932)); f4031(t66036, get(c2_34397, NM(257), SITE(40933)), road6_34411, i_34395, x_34412, z_34415, o_34413, h4_34414, sc_34394, out10_34396); }); Value q2_34418 = ({ Value t66037 = get(c2_34397, NM(256), SITE(40934)); f4031(t66037, get(c2_34397, NM(257), SITE(40935)), road6_34411, i_34395, x_34412, z_34415, o_34413, h4_34414, sc_34394, out10_34396); }); Value r_34419 = ({ Value t66038 = get(c2_34397, NM(256), SITE(40936)); f4031(t66038, get(c2_34397, NM(258), SITE(40937)), road6_34411, i_34395, x_34412, z_34415, o_34413, h4_34414, sc_34394, out10_34396); }); Value t_34420 = ({ Value t66039 = get(c2_34397, NM(255), SITE(40938)); f4031(t66039, get(c2_34397, NM(258), SITE(40939)), road6_34411, i_34395, x_34412, z_34415, o_34413, h4_34414, sc_34394, out10_34396); });
for (Walk t66040(listed({listed({p_34417, Value(0.0), Value(1.0)}), listed({q2_34418, Value(1.0), Value(1.0)}), listed({r_34419, Value(1.0), Value(0.0)}), listed({p_34417, Value(0.0), Value(1.0)}), listed({r_34419, Value(1.0), Value(0.0)}), listed({t_34420, Value(0.0), Value(0.0)})})); t66040.next();) { const Value t66041 = listOf(t66040.now()); Value v_34423 = element(t66041, 0.0); Value u_34424 = element(t66041, 1.0); Value w_34425 = element(t66041, 2.0);
(void)({ const Value t66042 = V5_34398; ({ Arr* t66043 = array(3); spread(t66043, v_34423); t66043->push(u_34424); t66043->push(w_34425); const Value t66043r = invoke(t66042, NM(2), SITE(40940), t66043->a, uint32_t(t66043->n)); keep(t66043); t66043r; }); });
}
}
}
return ({ const Value t66044[] = {V5_34398}; construct(global(NM(540), SITE(40941)), t66044, uint32_t(1)); });
}
// F7 106562
Value f4039(Value s2_34535, Value C6_34526, Value sc_34514, Value out10_34516) { 
Value p_34536 = ({ const Value t66286 = C6_34526; ({ const Value t66287[] = {s2_34535}; invoke(t66286, NM(197), SITE(41057), t66287, uint32_t(1)); }); });
if (!truthy(p_34536)) {
(void)({ const Value t66288 = C6_34526; ({ const Value t66289[] = {s2_34535, (p_34536 = ({ const Value t66290 = sc_34514; ({ const Value t66291[] = {s2_34535, out10_34516}; invoke(t66290, NM(194), SITE(41058), t66291, uint32_t(2)); }); }))}; invoke(t66288, NM(200), SITE(41059), t66289, uint32_t(2)); }); });
}
return p_34536;
}
// digits 109684
Value f4134(Value K_35300, Value X_35301, double y_35302, double d_35303, double n3_35304, Value c2_35305) { Globals& G = *now_; 
Value q2_35306 = element(G.SEG2_3686, n3_35304); double w_35307 = 0.9; double h4_35308 = 0.8; double t_35309 = 0.22;
for (Walk t67491(listed({listed({Value(0.0), listed({Value(0.0), Value(w_35307), Value((2.0 * h4_35308)), Value(((2.0 * h4_35308) + t_35309))})}), listed({Value(1.0), listed({Value(0.0), Value(t_35309), Value(h4_35308), Value((2.0 * h4_35308))})}), listed({Value(2.0), listed({Value((w_35307 - t_35309)), Value(w_35307), Value(h4_35308), Value((2.0 * h4_35308))})}), listed({Value(3.0), listed({Value(0.0), Value(w_35307), Value(h4_35308), Value((h4_35308 + t_35309))})}), listed({Value(4.0), listed({Value(0.0), Value(t_35309), Value(0.0), Value(h4_35308)})}), listed({Value(5.0), listed({Value((w_35307 - t_35309)), Value(w_35307), Value(0.0), Value(h4_35308)})}), listed({Value(6.0), listed({Value(0.0), Value(w_35307), Value(0.0), Value(t_35309)})})})); t67491.next();) { const Value t67492 = listOf(t67491.now()); Value i_35310 = element(t67492, 0.0); Value a2_35311 = element(t67492, 1.0);
if (truthy(element(q2_35306, i_35310))) {
(void)({ const Value t67493 = K_35300; ({ const Value t67494[] = {(less(get(K_35300, NM(78), SITE(41656)), Value(0.0), 1) ? Value(({ Value t67495 = add(X_35301, Value(w_35307)); (num(t67495) - num(element(a2_35311, 1.0))); })) : add(X_35301, element(a2_35311, 0.0))), (less(get(K_35300, NM(78), SITE(41657)), Value(0.0), 1) ? Value(({ Value t67496 = add(X_35301, Value(w_35307)); (num(t67496) - num(element(a2_35311, 0.0))); })) : add(X_35301, element(a2_35311, 1.0))), Value(((y_35302 - 0.15) + (num(element(a2_35311, 2.0)) * 0.62))), Value(((y_35302 - 0.15) + (num(element(a2_35311, 3.0)) * 0.62))), Value(d_35303), c2_35305}; invoke(t67493, NM(367), SITE(41658), t67494, uint32_t(6)); }); });
}
}
return undefined;
}
// faces2 112786
Value f4304(Value f3_36502, Value card4_36503, Value put7_36504, Value tone3_36505, Value V5_36506, Value cut3_36507) { Globals& G = *now_; if (missing(V5_36506)) V5_36506 = construct(G.Walls_3809, nullptr, uint32_t(0)); if (missing(cut3_36507)) cut3_36507 = null; 
Value c0_36508 = (truthy(cut3_36507) ? element(cut3_36507, 0.0) : Value((-1000000000.0))); Value c1_36509 = (truthy(cut3_36507) ? element(cut3_36507, 1.0) : Value(1000000000.0));
double W9_36512 = ({ Value t69610 = get(card4_36503, NM(256), SITE(43099)); (num(t69610) - num(get(card4_36503, NM(255), SITE(43100)))); }); double T5_36513 = ({ Value t69611 = get(card4_36503, NM(258), SITE(43101)); (num(t69611) - num(get(card4_36503, NM(257), SITE(43102)))); }); Value U2_36514 = Value(function(w4309, "U2", 2, {card4_36503, Value(W9_36512), Value(T5_36513)}, 2));
for (Walk t69612(get(f3_36502, NM(204), SITE(43103))); t69612.next();) { Value s2_36524 = t69612.now();
{
Box* at15_36530 = box();
Box* ex_36531 = box();
Box* eb_36532 = box();
Box* col_36535 = box();
Box* B13_36536 = box();
Box* D10_36537 = box();
Box* over23_36542 = box();
Value roof5_36525 = Value(function(w4310, "roof5", 2, {c0_36508, c1_36509, s2_36524, Value(reinterpret_cast<uint64_t>(D10_36537), 0), Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(reinterpret_cast<uint64_t>(col_36535), 0), tone3_36505, Value(reinterpret_cast<uint64_t>(over23_36542), 0), cut3_36507, card4_36503, Value(reinterpret_cast<uint64_t>(ex_36531), 0), Value(reinterpret_cast<uint64_t>(eb_36532), 0), U2_36514, V5_36506, Value(reinterpret_cast<uint64_t>(at15_36530), 0), f3_36502}, 0)); Value hull32_36526 = Value(function(w4320, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(reinterpret_cast<uint64_t>(D10_36537), 0), s2_36524, Value(reinterpret_cast<uint64_t>(col_36535), 0), U2_36514, Value(reinterpret_cast<uint64_t>(ex_36531), 0), Value(reinterpret_cast<uint64_t>(eb_36532), 0), V5_36506, Value(reinterpret_cast<uint64_t>(at15_36530), 0)}, 0)); Value ring7_36527 = Value(function(w4326, "ring7", 4, {s2_36524, Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(reinterpret_cast<uint64_t>(D10_36537), 0), Value(reinterpret_cast<uint64_t>(ex_36531), 0), Value(reinterpret_cast<uint64_t>(eb_36532), 0), V5_36506, Value(reinterpret_cast<uint64_t>(at15_36530), 0)}, 0)); Value round14_36528 = Value(function(w4328, "round14", 3, {Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(reinterpret_cast<uint64_t>(D10_36537), 0), tone3_36505, U2_36514, card4_36503, V5_36506, Value(reinterpret_cast<uint64_t>(at15_36530), 0), Value(W9_36512), Value(T5_36513), Value(reinterpret_cast<uint64_t>(ex_36531), 0), Value(reinterpret_cast<uint64_t>(eb_36532), 0)}, 0));
if ((less(get(s2_36524, NM(255), SITE(43104)), c1_36509, 3) || less(get(s2_36524, NM(256), SITE(43105)), c0_36508, 2))) {
continue;
}
Value P15_36529 = ({ const Value t69613[] = {s2_36524}; call(put7_36504, undefined, t69613, uint32_t(1)); });
if (!truthy(P15_36529)) {
continue;
}
const Value t69614 = P15_36529; needObject(t69614); at15_36530->v = get(t69614, NM(54), SITE(43106)); ex_36531->v = get(t69614, NM(1787), SITE(43107)); eb_36532->v = get(t69614, NM(1788), SITE(43108)); col_36535->v = ({ const Value t69619 = f4341(s2_36524, card4_36503, tone3_36505); truthy(t69619) ? t69619 : (truthy(get(tone3_36505, NM(352), SITE(43115))) ? get(tone3_36505, NM(367), SITE(43109)) : ({ const Value t69615 = tone3_36505; ({ const Value t69616[] = {({ Value t69617 = get(s2_36524, NM(255), SITE(43110)); add(t69617, Value((0.12 * num(get(s2_36524, NM(4), SITE(43111)))))); }), ({ Value t69618 = get(s2_36524, NM(257), SITE(43112)); add(t69618, Value((0.4 * num(get(s2_36524, NM(203), SITE(43113)))))); })}; invoke(t69615, NM(1063), SITE(43114), t69616, uint32_t(2)); }); })); }); B13_36536->v = get(s2_36524, NM(127), SITE(43116)); D10_36537->v = get(s2_36524, NM(1006), SITE(43117)); Value r_36538 = get(s2_36524, NM(279), SITE(43118)); Value side7_36539 = ({ const Value t69620[] = {s2_36524, col_36535->v, tone3_36505}; call(G.flank3_3813, undefined, t69620, uint32_t(3)); }); Value rc_36540 = (truthy(r_36538) ? ({ const Value t69625 = f4341(r_36538, card4_36503, tone3_36505); truthy(t69625) ? t69625 : ({ const Value t69621 = tone3_36505; ({ const Value t69622[] = {Value((num(({ Value t69623 = get(r_36538, NM(255), SITE(43119)); add(t69623, get(r_36538, NM(256), SITE(43120))); })) / 2.0)), ({ Value t69624 = get(r_36538, NM(257), SITE(43121)); add(t69624, Value((0.3 * num(get(r_36538, NM(203), SITE(43122)))))); })}; invoke(t69621, NM(1063), SITE(43123), t69622, uint32_t(2)); }); }); }) : ({ const Value t69635 = ({ Value t69627; t69627 = ({ const Value t69628 = get(s2_36524, NM(1205), SITE(43124)); if (t69628.none()) goto L69626; get(t69628, NM(160), SITE(43125)); }); L69626: t69627; }); truthy(t69635) ? t69635 : (truthy(({ const Value t69634 = ({ const Value t69630 = get(s2_36524, NM(1783), SITE(43127)); !truthy(t69630) ? t69630 : get(tone3_36505, NM(1685), SITE(43128)); }); !truthy(t69634) ? t69634 : Value(({ Value t69633 = ({ const Value t69631[] = {col_36535->v}; call(G.lum_3792, undefined, t69631, uint32_t(1)); }); less(t69633, Value((1.3 * num(({ const Value t69632[] = {get(tone3_36505, NM(1685), SITE(43129))}; call(G.lum_3792, undefined, t69632, uint32_t(1)); })))), 1); })); })) ? get(tone3_36505, NM(1685), SITE(43126)) : ({ const Value t69629[] = {col_36535->v, Value(0.72)}; call(G.dark3_3820, undefined, t69629, uint32_t(2)); })); }));

over23_36542->v = Value(array());

if (truthy(({ const Value t69636 = cut3_36507; !truthy(t69636) ? t69636 : Value(!equal(get(s2_36524, NM(57), SITE(43130)), TX(2491))); }))) {
{
double m3_36726 = (num(({ Value t69637 = get(s2_36524, NM(255), SITE(43131)); add(t69637, get(s2_36524, NM(256), SITE(43132))); })) / 2.0);
if ((less(Value(m3_36726), c0_36508, 0) || less(Value(m3_36726), c1_36509, 3))) {
continue;
}
}
}
if (equal(get(s2_36524, NM(57), SITE(43133)), TX(1937))) {
{
(void)({ const Value t69638[] = {get(s2_36524, NM(254), SITE(43134)), s2_36524, get(s2_36524, NM(285), SITE(43135))}; call(round14_36528, undefined, t69638, uint32_t(3)); });
if (truthy(get(P15_36529, NM(1057), SITE(43136)))) {
{
Value g_36727 = ({ const Value t69639[] = {get(s2_36524, NM(254), SITE(43137)), add(get(s2_36524, NM(257), SITE(43138)), Value(0.1))}; call(G.span5_3789, undefined, t69639, uint32_t(2)); });
if (truthy(g_36727)) {
(void)({ const Value t69640[] = {Value(({ Value t69641 = element(g_36727, 1.0); (num(t69641) - num(element(g_36727, 0.0))); })), Value(({ Value t69642 = get(s2_36524, NM(257), SITE(43139)); (num(t69642) - num(get(P15_36529, NM(1057), SITE(43140)))); })), get(s2_36524, NM(257), SITE(43141)), (truthy(get(P15_36529, NM(365), SITE(43145))) ? ({ const Value t69643[] = {({ const Value t69644 = get(s2_36524, NM(160), SITE(43142)); truthy(t69644) ? t69644 : get(tone3_36505, NM(1038), SITE(43143)); }), Value(0.8)}; call(G.dark3_3820, undefined, t69643, uint32_t(2)); }) : get(tone3_36505, NM(1038), SITE(43144)))}; call(ring7_36527, undefined, t69640, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_36524, NM(57), SITE(43146)), TX(2492))) {
(void)call(hull32_36526, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_36524, NM(57), SITE(43147)), TX(957))) {
{
Value g_36728 = ({ const Value t69645[] = {({ const double t69647 = (({ Value t69646 = get(s2_36524, NM(4), SITE(43148)); (num(t69646) - num(get(s2_36524, NM(13), SITE(43149)))); }) / 2.0); truthy(t69647) ? Value(t69647) : get(s2_36524, NM(4), SITE(43150)); }), Value(0.0), Value((num(D10_36537->v) / 2.0))}; call(G.clamp4_256, undefined, t69645, uint32_t(3)); });
(void)({ const Value t69648[] = {({ Obj* t69649 = object(4); copyInto(t69649, s2_36524); t69649->put(NM(215), Value(({ Value t69650 = get(s2_36524, NM(215), SITE(43151)); Jmax(num(t69650), (0.36 * num(get(s2_36524, NM(203), SITE(43152))))); }))); t69649->put(NM(1772), Value(({ Value t69651 = get(s2_36524, NM(1772), SITE(43153)); Jmax(num(t69651), (0.36 * num(get(s2_36524, NM(203), SITE(43154))))); }))); t69649->put(NM(653), g_36728); Value{t69649}; }), null}; call(roof5_36525, undefined, t69648, uint32_t(2)); });
Value e_36729 = ({ const Value t69654 = ({ const Value t69652 = f4305(get(s2_36524, NM(254), SITE(43155)), cut3_36507, c0_36508, c1_36509); !truthy(t69652) ? t69652 : Value(less(get(P15_36529, NM(1057), SITE(43156)), Value(0.3), 1)); }); !truthy(t69654) ? t69654 : ({ const Value t69653[] = {get(s2_36524, NM(254), SITE(43157)), add(get(s2_36524, NM(257), SITE(43158)), Value(0.15))}; call(G.span5_3789, undefined, t69653, uint32_t(2)); }); });
if (truthy(e_36729)) {
{
Value d_36730 = get(P15_36529, NM(1057), SITE(43159)); double w_36731 = (0.8 * num(d_36730)); Value y12_36732 = add(get(s2_36524, NM(257), SITE(43160)), Value(0.05)); double y_36733 = (num(y12_36732) - num(d_36730)); Value c2_36734 = ({ const Value t69655 = get(tone3_36505, NM(273), SITE(43161)); truthy(t69655) ? t69655 : col_36535->v; }); double k_36735 = 0.62; double h4_36736 = 0.78; Value l_36737 = listed({listed({element(e_36729, 0.0), B13_36536->v}), listed({element(e_36729, 1.0), B13_36536->v}), listed({element(e_36729, 1.0), add(B13_36536->v, D10_36537->v)}), listed({element(e_36729, 0.0), add(B13_36536->v, D10_36537->v)})}); Value o_36738 = listed({listed({Value((num(element(e_36729, 0.0)) - w_36731)), Value((num(B13_36536->v) - w_36731))}), listed({add(element(e_36729, 1.0), Value(w_36731)), Value((num(B13_36536->v) - w_36731))}), listed({add(element(e_36729, 1.0), Value(w_36731)), add(add(B13_36536->v, D10_36537->v), Value(w_36731))}), listed({Value((num(element(e_36729, 0.0)) - w_36731)), add(add(B13_36536->v, D10_36537->v), Value(w_36731))})}); Value N8_36739 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_36740 = box(Value(0.0));
for (bool t69656 = false;; t69656 = true) { if (t69656) { i_36740 = box(i_36740->v); (i_36740->v = Value((num(i_36740->v) + 1.0)));
 } if (!less(i_36740->v, Value(4.0), 0)) break;
{
double j_36741 = Jmod(num(add(i_36740->v, Value(1.0))), 4.0);
(void)({ Value t69658 = listed({listed({element(element(l_36737, i_36740->v), 0.0), y12_36732, element(element(l_36737, i_36740->v), 1.0)}), listed({element(element(l_36737, j_36741), 0.0), y12_36732, element(element(l_36737, j_36741), 1.0)}), listed({element(element(o_36738, j_36741), 0.0), Value(y_36733), element(element(o_36738, j_36741), 1.0)}), listed({element(element(o_36738, i_36740->v), 0.0), Value(y_36733), element(element(o_36738, i_36740->v), 1.0)})}); double t69659 = G.ROOF6_3816; Value t69660 = ({ double t69657 = (num(element(element(N8_36739, i_36740->v), 0.0)) * h4_36736); f4339(Value(t69657), k_36735, (num(element(element(N8_36739, i_36740->v), 1.0)) * h4_36736), ex_36531, eb_36532); }); f4342(t69658, t69659, c2_36734, t69660, Value(function(w4346, "", 3, {Value(reinterpret_cast<uint64_t>(i_36740), 0)}, 2)), undefined, V5_36506, at15_36530); });
}
} }
}
}
}
} else {
{
Box* blind_36757 = box();
Value p0_36745 = f4305(get(s2_36524, NM(254), SITE(43162)), cut3_36507, c0_36508, c1_36509);
if (!truthy(p0_36745)) {
continue;
}
Value p_36746 = ({ const Value t69661[] = {p0_36745}; call(G.ccw_3803, undefined, t69661, uint32_t(1)); });
if (!truthy(get(s2_36524, NM(1783), SITE(43163)))) {
(void)({ Value t69663 = Value(function(w4347, "", 0, {Value(reinterpret_cast<uint64_t>(B13_36536), 0)}, 2)); Value t69664 = f4339(Value(0.0), 0.0, (-1.0), ex_36531, eb_36532); f4344(p0_36745, t69663, t69664, ({ const Value t69662 = get(s2_36524, NM(160), SITE(43164)); truthy(t69662) ? t69662 : col_36535->v; }), U2_36514, over23_36542, s2_36524, f3_36502, V5_36506, at15_36530); });
}
for (Walk t69665(({ const Value t69666[] = {p_36746}; call(G.pieces2_3807, undefined, t69666, uint32_t(1)); })); t69665.next();) { Value e2_36759 = t69665.now();
(void)({ Value t69670 = ({ const Value t69667 = e2_36759; ({ const Value t69668[] = {Value(function(w4348, "", 1, {Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(reinterpret_cast<uint64_t>(D10_36537), 0)}, 2))}; invoke(t69667, NM(16), SITE(43165), t69668, uint32_t(1)); }); }); double t69671 = G.PLAIN5_3817; Value t69672 = ({ const Value t69669[] = {col_36535->v, Value(0.9)}; call(G.dark3_3820, undefined, t69669, uint32_t(2)); }); f4342(t69670, t69671, t69672, f4339(Value(0.0), 0.0, 1.0, ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
}
Value e_36747 = get(s2_36524, NM(284), SITE(43166)); bool tall2_36748 = (equal(get(s2_36524, NM(1777), SITE(43167)), TX(1863)) || (!truthy(get(s2_36524, NM(138), SITE(43168))) && (((less(get(s2_36524, NM(986), SITE(43169)), Value(2.0), 1) && less(get(s2_36524, NM(4), SITE(43170)), Value(4.0), 1)) && less(D10_36537->v, Value(3.0), 1)) || (((((!truthy(r_36538) && !truthy(get(s2_36524, NM(1205), SITE(43171)))) && ({ Value t69673 = get(s2_36524, NM(13), SITE(43172)); less(t69673, Value((0.8 * num(get(s2_36524, NM(479), SITE(43173))))), 1); })) && ((less(lengthOf(e_36747, SITE(43174)), Value(9.0), 1) || (less(get(s2_36524, NM(203), SITE(43175)), Value(14.0), 1) && less(get(s2_36524, NM(1620), SITE(43176)), Value(6.0), 1))) || (less(get(s2_36524, NM(203), SITE(43177)), Value(30.0), 1) && less(get(s2_36524, NM(4), SITE(43178)), Value(10.0), 1)))) && less(get(s2_36524, NM(4), SITE(43179)), Value(4.0), 1)) && !truthy(({ const Value t69674 = get(f3_36502, NM(204), SITE(43180)); ({ const Value t69675[] = {Value(function(w4349, "", 1, {s2_36524, Value(reinterpret_cast<uint64_t>(B13_36536), 0)}, 2))}; invoke(t69674, NM(56), SITE(43181), t69675, uint32_t(1)); }); }))))));
const Value t69676 = (((!tall2_36748 && less(lengthOf(e_36747, SITE(43182)), Value(1.0), 1)) && less(D10_36537->v, Value(3.0), 1)) ? f4291(s2_36524, D10_36537->v) : G.BARE4_3811); needObject(t69676); Value win3_36749 = get(t69676, NM(299), SITE(43183)); Value y02_36750 = get(t69676, NM(257), SITE(43184)); Value dy_36751 = get(t69676, NM(268), SITE(43185)); Value nc_36752 = get(t69676, NM(1786), SITE(43186));
Value mute_36753 = Value(array());
if (tall2_36748) {
{
for (Walk t69677(({ const Value t69679 = get(f3_36502, NM(261), SITE(43187)); truthy(t69679) ? t69679 : Value(array()); })); t69677.next();) { const Value t69678 = listOf(t69677.now()); Value x_36762 = element(t69678, 0.0); Value y_36763 = element(t69678, 1.0); Value h4_36764 = element(t69678, 2.0);
if ((((less(x_36762, Value((num(get(s2_36524, NM(255), SITE(43188))) - 0.2)), 1) && less(x_36762, add(get(s2_36524, NM(256), SITE(43189)), Value(0.2)), 0)) && less(y_36763, Value((num(get(s2_36524, NM(257), SITE(43190))) - 0.2)), 1)) && less(y_36763, add(get(s2_36524, NM(258), SITE(43191)), Value(0.2)), 0))) {
(void)({ const Value t69680 = mute_36753; ({ const Value t69681[] = {listed({Value((less(y_36763, add(get(s2_36524, NM(257), SITE(43192)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_36763) - (1.1 * num(h4_36764))) - 0.15))), add(add(y_36763, Value((1.1 * num(h4_36764)))), Value(0.15))})}; invoke(t69680, NM(2), SITE(43193), t69681, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t69682 = mute_36753; ({ const Value t69683[] = {Value(function(w4350, "", 2, {}, 2))}; invoke(t69682, NM(68), SITE(43194), t69683, uint32_t(1)); }); });

Value wall5_36755 = Value(function(w4352, "wall5", 3, {side7_36539, mute_36753, Value(reinterpret_cast<uint64_t>(blind_36757), 0), Value(reinterpret_cast<uint64_t>(D10_36537), 0), Value(reinterpret_cast<uint64_t>(ex_36531), 0), Value(reinterpret_cast<uint64_t>(eb_36532), 0), Value(tall2_36748), Value(reinterpret_cast<uint64_t>(B13_36536), 0), s2_36524, U2_36514, c0_36508, c1_36509, win3_36749, nc_36752, y02_36750, dy_36751, V5_36506, Value(reinterpret_cast<uint64_t>(at15_36530), 0), f3_36502, tone3_36505, card4_36503, Value(W9_36512), Value(T5_36513)}, 2));

blind_36757->v = Value((((((((((((!truthy(win3_36749) && !tall2_36748) && !truthy(get(s2_36524, NM(1783), SITE(43195)))) && !truthy(get(P15_36529, NM(365), SITE(43196)))) && less(get(s2_36524, NM(1620), SITE(43197)), Value(3.0), 1)) && less(get(s2_36524, NM(257), SITE(43198)), Value(1.0), 0)) && less(get(s2_36524, NM(203), SITE(43199)), Value(2.6), 1)) && less(get(s2_36524, NM(203), SITE(43200)), Value(8.5), 0)) && less(get(s2_36524, NM(4), SITE(43201)), Value(4.0), 1)) && less(get(s2_36524, NM(4), SITE(43202)), Value(30.0), 0)) && less(D10_36537->v, Value(5.0), 1)) && less(D10_36537->v, Value(30.0), 0)));
{ double i_36839 = 0.0;
for (; ({ double t69685 = i_36839; less(Value(t69685), lengthOf(p_36746, SITE(43203)), 0); }); (i_36839 = (i_36839 + 1.0))) {
{
Value a2_36840 = element(p_36746, i_36839); Value b_36841 = element(p_36746, ({ double t69686 = (i_36839 + 1.0); Jmod(t69686, num(lengthOf(p_36746, SITE(43204)))); })); double dx_36842 = ({ Value t69687 = element(b_36841, 0.0); (num(t69687) - num(element(a2_36840, 0.0))); }); double dy__36843 = ({ Value t69688 = element(b_36841, 1.0); (num(t69688) - num(element(a2_36840, 1.0))); }); double g_36844 = Jhypot(dx_36842, dy__36843);
if (truthy(({ const bool t69689 = (g_36844 < 0.03); t69689 ? Value(t69689) : f4308(a2_36840, b_36841, cut3_36507, c0_36508, c1_36509); }))) {
continue;
}
double nx_36845 = (dy__36843 / g_36844); double ny_36846 = ((-dx_36842) / g_36844); Value q2_36847 = listed({listed({element(a2_36840, 0.0), element(a2_36840, 1.0), B13_36536->v}), listed({element(a2_36840, 0.0), element(a2_36840, 1.0), add(B13_36536->v, D10_36537->v)}), listed({element(b_36841, 0.0), element(b_36841, 1.0), add(B13_36536->v, D10_36537->v)}), listed({element(b_36841, 0.0), element(b_36841, 1.0), B13_36536->v})});
if (less(({ const Value t69690[] = {Value(nx_36845)}; call(G.abs10_3787, undefined, t69690, uint32_t(1)); }), Value(0.86), 1)) {
{
Value e2_36848 = (truthy(({ const Value t69698 = ({ const Value t69696 = ({ const Value t69694 = ({ const Value t69692 = r_36538; !truthy(t69692) ? t69692 : Value(!equal(get(r_36538, NM(57), SITE(43207)), TX(1937))); }); !truthy(t69694) ? t69694 : Value(({ Value t69693 = get(r_36538, NM(653), SITE(43208)); equal(t69693, ({ 0.0; undefined; })); })); }); !truthy(t69696) ? t69696 : Value(({ Value t69695 = get(r_36538, NM(257), SITE(43209)); less(t69695, add(get(s2_36524, NM(257), SITE(43210)), Value(1.0)), 1); })); }); !truthy(t69698) ? t69698 : ({ const Value t69697[] = {r_36538, Value((nx_36845 > 0.0))}; call(G.hips_3821, undefined, t69697, uint32_t(2)); }); })) ? f4351(q2_36847, Value(({ Value t69691 = get(s2_36524, NM(258), SITE(43205)); Jmin(num(t69691), num(add(get(r_36538, NM(257), SITE(43206)), Value(0.02)))); })), (-1.0)) : q2_36847);
if (truthy(e2_36848)) {
(void)f4352(e2_36848, element(a2_36840, 0.0), Value(Jsign(nx_36845)), side7_36539, mute_36753, blind_36757, D10_36537, ex_36531, eb_36532, tall2_36748, B13_36536, s2_36524, U2_36514, c0_36508, c1_36509, win3_36749, nc_36752, y02_36750, dy_36751, V5_36506, at15_36530, f3_36502, tone3_36505, card4_36503, W9_36512, T5_36513);
}
}
} else {
if ((ny_36846 < 0.0)) {
{
if ((less(({ const Value t69699[] = {Value(nx_36845)}; call(G.abs10_3787, undefined, t69699, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_36524, NM(257), SITE(43211)), Value(1.4), 1) && !truthy(get(s2_36524, NM(1019), SITE(43212)))))) {
(void)({ double t69701 = G.PLAIN5_3817; Value t69702 = ({ const Value t69700[] = {col_36535->v, Value(0.5)}; call(G.dark3_3820, undefined, t69700, uint32_t(2)); }); f4342(q2_36847, t69701, t69702, f4339(Value(nx_36845), ny_36846, 0.0, ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
}
}
} else {
if (truthy(({ const Value t69703 = r_36538; !truthy(t69703) ? t69703 : Value((ny_36846 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_36524, NM(1205), SITE(43213)))) {
continue;
} else {
(void)({ double t69706 = ((ny_36846 > 0.97) ? G.PLAIN5_3817 : G.ROOF6_3816); Value t69707 = ({ const Value t69705 = get(tone3_36505, NM(273), SITE(43214)); truthy(t69705) ? t69705 : ((ny_36846 > 0.97) ? (less(get(s2_36524, NM(4), SITE(43216)), Value(2.0), 0) ? ({ const Value t69704[] = {col_36535->v, Value(0.8)}; call(G.dark3_3820, undefined, t69704, uint32_t(2)); }) : get(tone3_36505, NM(573), SITE(43215))) : rc_36540); }); Value t69708 = f4339(Value(nx_36845), ny_36846, 0.0, ex_36531, eb_36532); f4342(q2_36847, t69706, t69707, t69708, Value(function(w4367, "", 3, {Value(reinterpret_cast<uint64_t>(B13_36536), 0)}, 2)), undefined, V5_36506, at15_36530); });
}
}
}
}
}
} }
if (truthy(get(s2_36524, NM(1205), SITE(43217)))) {
{
Value t_36852 = get(s2_36524, NM(1205), SITE(43218)); double o_36853 = 0.45; double xm_36855 = (num(({ Value t69709 = get(s2_36524, NM(255), SITE(43219)); add(t69709, get(s2_36524, NM(256), SITE(43220))); })) / 2.0); Value top3_36856 = get(t_36852, NM(258), SITE(43221)); Value C6_36857 = ({ const Value t69710 = get(tone3_36505, NM(273), SITE(43222)); truthy(t69710) ? t69710 : rc_36540; });
Value ax2_36858 = Value(xm_36855);
for (Walk t69711(get(t_36852, NM(254), SITE(43223))); t69711.next();) { Value q2_36864 = t69711.now();
if (({ Value t69712 = element(q2_36864, 1.0); less(t69712, Value((num(top3_36856) - 0.02)), 1); })) {
(void)(ax2_36858 = element(q2_36864, 0.0));
}
}
Value ax0_36859 = ax2_36858;
for (Walk t69713(listed({listed({get(t_36852, NM(255), SITE(43224)), Value((-1.0))}), listed({get(t_36852, NM(256), SITE(43225)), Value(1.0)})})); t69713.next();) { const Value t69714 = listOf(t69713.now()); Value xx_36865 = element(t69714, 0.0); Value sx_36866 = element(t69714, 1.0);
{
Box* x_36867 = box(xx_36865); Value ax3_36868 = ax0_36859; Value top4_36869 = get(t_36852, NM(258), SITE(43226)); Box* y_36870 = box(Value(f4368(x_36867->v, true, t_36852)));

if ((less(Value(({ Value t69715 = x_36867->v; Jmax(num(t69715), num(ax3_36868)); })), c0_36508, 2) || less(Value(({ Value t69716 = x_36867->v; Jmin(num(t69716), num(ax3_36868)); })), c1_36509, 3))) {
continue;
}
{
Value v_36876 = ({ const Value t69717[] = {ax3_36868, c0_36508, c1_36509}; call(G.clamp4_256, undefined, t69717, uint32_t(3)); }); Value w_36877 = ({ const Value t69718[] = {x_36867->v, c0_36508, c1_36509}; call(G.clamp4_256, undefined, t69718, uint32_t(3)); });
(void)(top4_36869 = f4369(v_36876, xx_36865, t_36852, ax0_36859));
(void)(y_36870->v = f4369(w_36877, xx_36865, t_36852, ax0_36859));
(void)(ax3_36868 = v_36876);
(void)(x_36867->v = w_36877);
}
double g_36872 = ({ const double t69722 = ({ double t69721 = ({ Value t69719 = top4_36869; (num(t69719) - num(y_36870->v)); }); Jhypot(t69721, ({ Value t69720 = ax3_36868; (num(t69720) - num(x_36867->v)); })); }); truthy(t69722) ? t69722 : 1.0; }); Value n3_36873 = ({ double t69726 = ((num(sx_36866) * ({ Value t69723 = top4_36869; (num(t69723) - num(y_36870->v)); })) / g_36872); f4339(Value(t69726), (num(({ const Value t69724[] = {Value(({ Value t69725 = ax3_36868; (num(t69725) - num(x_36867->v)); }))}; call(G.abs10_3787, undefined, t69724, uint32_t(1)); })) / g_36872), 0.0, ex_36531, eb_36532); }); double th2_36874 = 0.22;
(void)({ Value t69727 = listed({listed({x_36867->v, y_36870->v, Value((num(B13_36536->v) - o_36853))}), listed({x_36867->v, y_36870->v, add(add(B13_36536->v, D10_36537->v), Value(o_36853))}), listed({ax3_36868, top4_36869, add(add(B13_36536->v, D10_36537->v), Value(o_36853))}), listed({ax3_36868, top4_36869, Value((num(B13_36536->v) - o_36853))})}); double t69728 = G.ROOF6_3816; f4342(t69727, t69728, C6_36857, n3_36873, Value(function(w4370, "", 3, {Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(reinterpret_cast<uint64_t>(x_36867), 0), Value(reinterpret_cast<uint64_t>(y_36870), 0)}, 2)), undefined, V5_36506, at15_36530); });
(void)({ Value t69730 = listed({listed({x_36867->v, Value((num(y_36870->v) - th2_36874)), Value((num(B13_36536->v) - o_36853))}), listed({x_36867->v, Value((num(y_36870->v) - th2_36874)), add(add(B13_36536->v, D10_36537->v), Value(o_36853))}), listed({ax3_36868, Value((num(top4_36869) - th2_36874)), add(add(B13_36536->v, D10_36537->v), Value(o_36853))}), listed({ax3_36868, Value((num(top4_36869) - th2_36874)), Value((num(B13_36536->v) - o_36853))})}); double t69731 = G.PLAIN5_3817; Value t69732 = ({ const Value t69729[] = {rc_36540, Value(0.5)}; call(G.dark3_3820, undefined, t69729, uint32_t(2)); }); f4342(t69730, t69731, t69732, f4339(Value(0.0), (-1.0), 0.0, ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
(void)({ Value t69734 = listed({listed({x_36867->v, Value((num(y_36870->v) - th2_36874)), Value((num(B13_36536->v) - o_36853))}), listed({x_36867->v, y_36870->v, Value((num(B13_36536->v) - o_36853))}), listed({x_36867->v, y_36870->v, add(add(B13_36536->v, D10_36537->v), Value(o_36853))}), listed({x_36867->v, Value((num(y_36870->v) - th2_36874)), add(add(B13_36536->v, D10_36537->v), Value(o_36853))})}); double t69735 = G.PLAIN5_3817; Value t69736 = ({ const Value t69733[] = {rc_36540, Value(0.8)}; call(G.dark3_3820, undefined, t69733, uint32_t(2)); }); f4342(t69734, t69735, t69736, f4339(sx_36866, 0.0, 0.0, ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
}
}
{
Value q2_36881 = f4305(get(t_36852, NM(254), SITE(43227)), cut3_36507, c0_36508, c1_36509);
if (truthy(q2_36881)) {
(void)({ Value t69737 = Value(function(w4371, "", 0, {Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(o_36853)}, 2)); f4344(q2_36881, t69737, f4339(Value(0.0), 0.0, (-1.0), ex_36531, eb_36532), rc_36540, U2_36514, over23_36542, s2_36524, f3_36502, V5_36506, at15_36530); });
}
}
if ((less(get(t_36852, NM(255), SITE(43228)), c0_36508, 1) && less(get(t_36852, NM(256), SITE(43229)), c1_36509, 0))) {
(void)({ Value t69741 = ({ const Value t69739 = ({ const Value t69738[] = {listed({listed({get(t_36852, NM(255), SITE(43230)), Value(f4368(get(t_36852, NM(255), SITE(43231)), true, t_36852))}), listed({ax2_36858, top3_36856}), listed({get(t_36852, NM(256), SITE(43232)), Value(f4368(get(t_36852, NM(256), SITE(43233)), true, t_36852))}), listed({ax2_36858, Value((num(top3_36856) - 0.3))})})}; call(G.ccw_3803, undefined, t69738, uint32_t(1)); }); ({ const Value t69740[] = {Value(function(w4372, "", 1, {Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(reinterpret_cast<uint64_t>(D10_36537), 0), Value(o_36853)}, 2))}; invoke(t69739, NM(16), SITE(43234), t69740, uint32_t(1)); }); }); double t69742 = G.PLAIN5_3817; f4342(t69741, t69742, rc_36540, f4339(Value(0.0), 0.0, 1.0, ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
}
}
}
if (truthy(r_36538)) {
(void)({ const Value t69743[] = {r_36538, wall5_36755}; call(roof5_36525, undefined, t69743, uint32_t(2)); });
}
if (less(get(P15_36529, NM(1057), SITE(43235)), Value(0.05), 1)) {
{
Value y12_36883 = add(get(s2_36524, NM(257), SITE(43236)), Value(0.02)); double y_36884 = (num(y12_36883) - num(get(P15_36529, NM(1057), SITE(43237)))); Value c2_36885 = (truthy(get(P15_36529, NM(365), SITE(43241))) ? ({ const Value t69744[] = {({ const Value t69745 = get(s2_36524, NM(160), SITE(43238)); truthy(t69745) ? t69745 : get(tone3_36505, NM(1038), SITE(43239)); }), Value(0.8)}; call(G.dark3_3820, undefined, t69744, uint32_t(2)); }) : get(tone3_36505, NM(1038), SITE(43240))); Value g_36886 = ({ const Value t69748 = ({ const Value t69747 = ({ const Value t69746[] = {get(s2_36524, NM(254), SITE(43242)), add(get(s2_36524, NM(257), SITE(43243)), Value(0.15))}; call(G.span5_3789, undefined, t69746, uint32_t(2)); }); truthy(t69747) ? t69747 : listed({get(s2_36524, NM(255), SITE(43244)), get(s2_36524, NM(256), SITE(43245))}); }); ({ const Value t69749[] = {Value(function(w4373, "", 1, {c0_36508, c1_36509}, 2))}; invoke(t69748, NM(16), SITE(43246), t69749, uint32_t(1)); }); });
(void)({ Value t69750 = listed({listed({element(g_36886, 0.0), Value(y_36884), B13_36536->v}), listed({element(g_36886, 1.0), Value(y_36884), B13_36536->v}), listed({element(g_36886, 1.0), y12_36883, B13_36536->v}), listed({element(g_36886, 0.0), y12_36883, B13_36536->v})}); double t69751 = G.PLAIN5_3817; f4342(t69750, t69751, c2_36885, f4339(Value(0.0), 0.0, (-1.0), ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
for (Walk t69752(listed({listed({element(g_36886, 0.0), Value((-1.0))}), listed({element(g_36886, 1.0), Value(1.0)})})); t69752.next();) { const Value t69753 = listOf(t69752.now()); Value x_36888 = element(t69753, 0.0); Value sx_36889 = element(t69753, 1.0);
if ((less(x_36888, c0_36508, 1) && less(x_36888, c1_36509, 0))) {
(void)({ Value t69754 = listed({listed({x_36888, Value(y_36884), B13_36536->v}), listed({x_36888, Value(y_36884), add(B13_36536->v, D10_36537->v)}), listed({x_36888, y12_36883, add(B13_36536->v, D10_36537->v)}), listed({x_36888, y12_36883, B13_36536->v})}); double t69755 = G.PLAIN5_3817; f4342(t69754, t69755, c2_36885, f4339(sx_36889, 0.0, 0.0, ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
}
}
(void)({ Value t69756 = listed({listed({element(g_36886, 0.0), Value(y_36884), add(B13_36536->v, D10_36537->v)}), listed({element(g_36886, 1.0), Value(y_36884), add(B13_36536->v, D10_36537->v)}), listed({element(g_36886, 1.0), y12_36883, add(B13_36536->v, D10_36537->v)}), listed({element(g_36886, 0.0), y12_36883, add(B13_36536->v, D10_36537->v)})}); double t69757 = G.PLAIN5_3817; f4342(t69756, t69757, c2_36885, f4339(Value(0.0), 0.0, 1.0, ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
}
}
}
}
}
}
if (truthy(({ const Value t69758 = r_36538; !truthy(t69758) ? t69758 : Value(equal(get(r_36538, NM(57), SITE(43247)), TX(1937))); }))) {
{
(void)({ const double t69759 = 0.0; set(over23_36542->v, NM(55), Value(t69759), SITE(43248)); t69759; });
(void)({ const Value t69760[] = {get(r_36538, NM(254), SITE(43249)), r_36538, Value(false)}; call(round14_36528, undefined, t69760, uint32_t(3)); });
}
}
}
}
return V5_36506;
}
// round14 112858
Value w4328(const Call& c) { Globals& G = *now_; (void)c;   Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36537 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_36505 = c.fn->held_()[2]; const Value U2_36514 = c.fn->held_()[3]; const Value card4_36503 = c.fn->held_()[4]; const Value V5_36506 = c.fn->held_()[5]; Box* at15_36530 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W9_36512 = num(c.fn->held_()[7]); const double T5_36513 = num(c.fn->held_()[8]); Box* ex_36531 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_36532 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_36642 = c[0]; Value q2_36643 = c[1]; Value tube7_36644 = c[2]; 
double xs_36645 = (num(({ Value t69906 = get(q2_36643, NM(255), SITE(43338)); add(t69906, get(q2_36643, NM(256), SITE(43339))); })) / 2.0); Value z_36646 = add(B13_36536->v, Value((num(D10_36537->v) / 2.0))); double N8_36647 = (less(get(q2_36643, NM(4), SITE(43341)), Value(2.5), 0) ? 8.0 : (less(get(q2_36643, NM(4), SITE(43340)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_36648 = (truthy(get(q2_36643, NM(15), SITE(43343))) ? (less(get(q2_36643, NM(4), SITE(43342)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_36649 = ({ const Value t69918 = ({ const Value t69916 = ({ Arr* t69907 = array(1); spread(t69907, ({ const Value t69908[] = {({ const Value t69914 = ({ Arr* t69909 = array(2); spread(t69909, ({ const Value t69910 = p_36642; ({ const Value t69911[] = {Value(function(w4329, "", 1, {}, 2))}; invoke(t69910, NM(16), SITE(43344), t69911, uint32_t(1)); }); })); spread(t69909, ({ const Value t69912 = global(NM(175), SITE(43345)); ({ const Value t69913[] = {made(SHAPE(12), {Value((nl_36648 + 1.0))}), Value(function(w4330, "", 2, {q2_36643, Value(nl_36648)}, 2))}; invoke(t69912, NM(131), SITE(43346), t69913, uint32_t(2)); }); })); Value{t69909}; }); ({ const Value t69915[] = {Value(function(w4331, "", 1, {}, 2))}; invoke(t69914, NM(16), SITE(43347), t69915, uint32_t(1)); }); })}; construct(global(NM(483), SITE(43348)), t69908, uint32_t(1)); })); Value{t69907}; }); ({ const Value t69917[] = {Value(function(w4332, "", 2, {}, 2))}; invoke(t69916, NM(68), SITE(43349), t69917, uint32_t(1)); }); }); ({ const Value t69919[] = {Value(function(w4333, "", 3, {q2_36643}, 2))}; invoke(t69918, NM(53), SITE(43350), t69919, uint32_t(1)); }); }); Value lv_36651 = ({ const Value t69920 = ys_36649; ({ const Value t69921[] = {Value(function(w4335, "", 1, {p_36642, q2_36643}, 2))}; invoke(t69920, NM(16), SITE(43351), t69921, uint32_t(1)); }); });
Value c2_36652 = ({ const Value t69925 = get(q2_36643, NM(160), SITE(43352)); truthy(t69925) ? t69925 : ({ const Value t69922 = tone3_36505; ({ const Value t69923[] = {Value((xs_36645 - (0.1 * num(get(q2_36643, NM(4), SITE(43353)))))), ({ Value t69924 = get(q2_36643, NM(257), SITE(43354)); add(t69924, Value((0.4 * num(get(q2_36643, NM(203), SITE(43355)))))); })}; invoke(t69922, NM(1063), SITE(43356), t69923, uint32_t(2)); }); }); });

{ double k_36676 = 0.0;
for (; ({ double t69927 = (k_36676 + 1.0); less(Value(t69927), lengthOf(lv_36651, SITE(43357)), 0); }); (k_36676 = (k_36676 + 1.0))) {
{
const Value t69928 = listOf(element(lv_36651, k_36676)); Value ya_36677 = element(t69928, 0.0); Value a2_36678 = element(t69928, 1.0); const Value t69929 = listOf(element(lv_36651, (k_36676 + 1.0))); Value yb_36679 = element(t69929, 0.0); Value b_36680 = element(t69929, 1.0); double sl_36681 = ({ double t69930 = (num(a2_36678) - num(b_36680)); (t69930 / Jmax(0.05, (num(yb_36679) - num(ya_36677)))); });
{ double e_36682 = 0.0;
for (; (e_36682 < N8_36647); (e_36682 = (e_36682 + 1.0))) {
{
double t0_36683 = ((e_36682 / N8_36647) * 6.2832); double t1_36684 = (((e_36682 + 1.0) / N8_36647) * 6.2832); Value l_36686 = listed({listed({Value(t0_36683), a2_36678, ya_36677}), listed({Value(t1_36684), a2_36678, ya_36677}), listed({Value(t1_36684), b_36680, yb_36679}), listed({Value(t0_36683), a2_36678, ya_36677}), listed({Value(t1_36684), b_36680, yb_36679}), listed({Value(t0_36683), b_36680, yb_36679})});
for (Walk t69932(l_36686); t69932.next();) { const Value t69933 = listOf(t69932.now()); Value t_36688 = element(t69933, 0.0); Value w2_36689 = element(t69933, 1.0); Value y2_36690 = element(t69933, 2.0);
{
Value q3_36691 = f4336(t_36688, Jmin(num(get(card4_36503, NM(258), SITE(43358))), num(y2_36690)), w2_36689, U2_36514, xs_36645, tube7_36644, card4_36503, W9_36512, T5_36513);
(void)({ const Value t69934 = V5_36506; ({ const Value t69935[] = {({ Arr* t69936 = array(1); spread(t69936, f4337(t_36688, w2_36689, y2_36690, xs_36645, z_36646)); const Value t69936r = call(at15_36530->v, undefined, t69936->a, uint32_t(t69936->n)); keep(t69936); t69936r; }), q3_36691, c2_36652, Value(((less(element(q3_36691, 0.0), Value(0.0), 0) || less(element(q3_36691, 0.0), Value(1.0), 1)) ? G.PLAIN5_3817 : G.SKIN7_3814)), f4338(t_36688, sl_36681, ex_36531, eb_36532)}; invoke(t69934, NM(477), SITE(43359), t69935, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t69937 = listOf(element(lv_36651, (num(lengthOf(lv_36651, SITE(43360))) - 1.0))); Value y_36655 = element(t69937, 0.0); Value w_36656 = element(t69937, 1.0);
if (less(w_36656, Value(0.25), 1)) {
{ double e_36692 = 0.0;
for (; (e_36692 < N8_36647); (e_36692 = (e_36692 + 1.0))) {
(void)({ Value t69941 = listed({listed({Value(xs_36645), y_36655, z_36646}), f4337(Value(((e_36692 / N8_36647) * 6.2832)), w_36656, y_36655, xs_36645, z_36646), f4337(Value((((e_36692 + 1.0) / N8_36647) * 6.2832)), w_36656, y_36655, xs_36645, z_36646)}); double t69942 = G.PLAIN5_3817; Value t69943 = ({ const Value t69940 = get(tone3_36505, NM(273), SITE(43361)); truthy(t69940) ? t69940 : ({ const Value t69939[] = {c2_36652, Value(0.85)}; call(G.dark3_3820, undefined, t69939, uint32_t(2)); }); }); f4342(t69941, t69942, t69943, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_36506, at15_36530); });
} }
}
return undefined;
}
// function 112977
Value w4353(const Call& c) { (void)c;     Value v_36788 = c[0]; 
return element(v_36788, 2.0);
}
// T5 113594
double f4457(Value y_37394, Value c2_37381) { 
return ({ double t70871 = (num(get(c2_37381, NM(258), SITE(44185))) - num(y_37394)); (t70871 / ({ Value t70870 = get(c2_37381, NM(258), SITE(44186)); (num(t70870) - num(get(c2_37381, NM(257), SITE(44187)))); })); });
}
// function 114781
Value w4523(const Call& c) { (void)c;   const Value y_37779 = c.fn->held_()[0]; const Value s2_37764 = c.fn->held_()[1]; const Value out10_37722 = c.fn->held_()[2]; const Value cache2_37727 = c.fn->held_()[3]; const Value sc_37720 = c.fn->held_()[4]; const Value S03_37724 = c.fn->held_()[5];  Value v_37781 = c[0]; 
return ({ Value t71971 = element(v_37781, 0.0); Value t71972 = f4521(element(v_37781, 2.0), s2_37764); f4535(t71971, t71972, add(element(v_37781, 1.0), y_37779), out10_37722, cache2_37727, sc_37720, S03_37724); });
}
// slab3 114688
Value f4540(Value X02_37858, Value X12_37859, double o0_37860, Value o1_37861, Value y_37862, Value c2_37863, double k_37864, Value L3_37721, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { if (missing(k_37864)) k_37864 = 3.0; 
return ({ const Value t72046 = L3_37721; ({ const Value t72047[] = {f4535(X02_37858, Value(o0_37860), y_37862, out10_37722, cache2_37727, sc_37720, S03_37724), f4535(X02_37858, o1_37861, y_37862, out10_37722, cache2_37727, sc_37720, S03_37724), f4535(X12_37859, o1_37861, y_37862, out10_37722, cache2_37727, sc_37720, S03_37724), f4535(X12_37859, Value(o0_37860), y_37862, out10_37722, cache2_37727, sc_37720, S03_37724), c2_37863, Value(k_37864)}; invoke(t72046, NM(1663), SITE(44847), t72047, uint32_t(6)); }); });
}
// feet 114980
Value f4551(Value A3_38002, Value st4_38003) { Globals& G = *now_; 
Value m3_38004 = get(get(A3_38002, NM(4), SITE(44896)), NM(123), SITE(44897)); double d_38005 = ({ Value t72128 = get(m3_38004, NM(78), SITE(44898)); (num(t72128) - num(get(st4_38003, NM(78), SITE(44899)))); });
if (((d_38005 < (-8.0)) || (d_38005 > 60.0))) {
return undefined;
}
Value g_38006 = get(get(A3_38002, NM(339), SITE(44900)), NM(266), SITE(44901)); Value l_38007 = ({ const Value t72130 = A3_38002; Value t72129 = get(t72130, NM(1817), SITE(44902)); if (!truthy(t72129)) { t72129 = ({ const Value t72131[] = {Value((num(lengthOf(G.BOXES3_3890, SITE(44904))) * 54.0))}; construct(global(NM(540), SITE(44905)), t72131, uint32_t(1)); }); set(t72130, NM(1817), t72129, SITE(44903)); } t72129; }); Value e_38008 = get(A3_38002, NM(954), SITE(44906));
double j_38009 = 0.0;
for (Walk t72132(G.BOXES3_3890); t72132.next();) { Value o_38010 = t72132.now();
for (Walk t72133(G.CORNER2_3889); t72133.next();) { const Value t72134 = listOf(t72133.now()); Value u_38011 = element(t72134, 0.0); Value v_38012 = element(t72134, 1.0);
{
Value p_38013 = ({ const Value t72135 = get(A3_38002, NM(1471), SITE(44907)); ({ const Value t72136[] = {({ Value t72138 = ({ Value t72137 = get(m3_38004, NM(78), SITE(44908)); add(t72137, Value((G.FIRST3_3835 / 2.0))); }); add(t72138, Value((num(v_38012) * 0.36))); }), add(o_38010, Value((num(u_38011) * 0.27))), Value(0.012)}; invoke(t72135, NM(975), SITE(44909), t72136, uint32_t(3)); }); });
(void)({ double t72142 = ({ const double t72140 = j_38009; j_38009 = (t72140 + 1.0); t72140; }); ({ const double t72141 = ({ Value t72139 = element(p_38013, 0.0); (num(t72139) - num(element(e_38008, 0.0))); }); put(l_38007, Value(t72142), Value(t72141)); t72141; }); });
(void)({ double t72146 = ({ const double t72144 = j_38009; j_38009 = (t72144 + 1.0); t72144; }); ({ const double t72145 = ({ Value t72143 = element(p_38013, 1.0); (num(t72143) - num(element(e_38008, 1.0))); }); put(l_38007, Value(t72146), Value(t72145)); t72145; }); });
(void)({ double t72150 = ({ const double t72148 = j_38009; j_38009 = (t72148 + 1.0); t72148; }); ({ const double t72149 = ({ Value t72147 = element(p_38013, 2.0); (num(t72147) - num(element(e_38008, 2.0))); }); put(l_38007, Value(t72150), Value(t72149)); t72149; }); });
(void)({ const Value t72152 = u_38011; put(l_38007, Value(({ const double t72151 = j_38009; j_38009 = (t72151 + 1.0); t72151; })), t72152); t72152; });
(void)({ const Value t72154 = v_38012; put(l_38007, Value(({ const double t72153 = j_38009; j_38009 = (t72153 + 1.0); t72153; })), t72154); t72154; });
(void)({ const double t72156 = 0.02; put(l_38007, Value(({ const double t72155 = j_38009; j_38009 = (t72155 + 1.0); t72155; })), Value(t72156)); t72156; });
(void)({ const double t72158 = 0.022; put(l_38007, Value(({ const double t72157 = j_38009; j_38009 = (t72157 + 1.0); t72157; })), Value(t72158)); t72158; });
(void)({ const double t72160 = 0.025; put(l_38007, Value(({ const double t72159 = j_38009; j_38009 = (t72159 + 1.0); t72159; })), Value(t72160)); t72160; });
(void)({ const double t72162 = 0.62; put(l_38007, Value(({ const double t72161 = j_38009; j_38009 = (t72161 + 1.0); t72161; })), Value(t72162)); t72162; });
}
}
}
(void)({ const Value t72163 = g_38006; ({ const Value t72164[] = {get(g_38006, NM(1736), SITE(44910))}; invoke(t72163, NM(1737), SITE(44911), t72164, uint32_t(1)); }); });
(void)({ const Value t72165 = g_38006; ({ const Value t72166[] = {Value(false)}; invoke(t72165, NM(1738), SITE(44912), t72166, uint32_t(1)); }); });
(void)({ const Value t72167 = get(A3_38002, NM(339), SITE(44913)); ({ const Value t72168[] = {TX(2452)}; invoke(t72167, NM(760), SITE(44914), t72168, uint32_t(1)); }); });
(void)({ const Value t72169 = g_38006; ({ const Value t72170[] = {element(get(get(get(get(get(A3_38002, NM(339), SITE(44915)), NM(254), SITE(44916)), NM(572), SITE(44917)), NM(569), SITE(44918)), NM(54), SITE(44919)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72169, NM(1739), SITE(44920), t72170, uint32_t(4)); }); });
(void)({ const Value t72171 = get(A3_38002, NM(339), SITE(44921)); ({ const Value t72172[] = {TX(2452), l_38007, Value(j_38009)}; invoke(t72171, NM(942), SITE(44922), t72172, uint32_t(3)); }); });
(void)({ const Value t72173 = g_38006; ({ const Value t72174[] = {Value(true)}; invoke(t72173, NM(1738), SITE(44923), t72174, uint32_t(1)); }); });
return undefined;
}
Value w4551(const Call& c) { (void)c;  return Value(f4551(c[0], c[1])); }
// Y 115215
double f4581(Value h4_38200, double u_38193) { Globals& G = *now_; 
return ({ double t72565 = (G.H4_3922 - 4.0); (t72565 - (num(h4_38200) * u_38193)); });
}
// hh 115413
double f4605(Value X_38372, double H6_38351, Value a0_38363, Value b0_38364) { Globals& G = *now_; 
return (H6_38351 * num(({ const Value t72800[] = {Value(({ double t72801 = (num(X_38372) - num(a0_38363)); Jmin(t72801, (num(b0_38364) - num(X_38372))); })), Value(0.0), Value(190.0)}; call(G.ease_259, undefined, t72800, uint32_t(3)); })));
}
Value w4605(const Call& c) { (void)c; const double H6_38351 = num(c.fn->held_()[0]); const Value a0_38363 = c.fn->held_()[1]; const Value b0_38364 = c.fn->held_()[2]; return Value(f4605(c[0], H6_38351, a0_38363, b0_38364)); }
// function 119310
Value w4808(const Call& c) { (void)c;     Value v_39484 = c[0]; Value q2_39485 = c[1]; 
return add(v_39484, element(get(q2_39485, NM(254), SITE(46551)), 1.0));
}
// function 119724
Value w4897(const Call& c) { (void)c;   const Value len2_39081 = c.fn->held_()[0];  Value a2_40037 = c[0]; 
return Value((({ double t75149 = (num(len2_39081) / 2.0); (t75149 - num(get(a2_40037, NM(7), SITE(46678)))); }) / 100.0));
}
// function 142924
Value w5044(const Call& c) { (void)c;     const Value t77427 = listOf(c[0]); Value x_40998 = element(t77427, 0.0); Value y_40999 = element(t77427, 1.0); Value n3_41000 = c[1]; 
return ({ Value t77433 = add(({ Value t77430 = (truthy(n3_41000) ? TX(1973) : TX(260)); add(t77430, ({ const Value t77428 = x_40998; ({ const Value t77429[] = {Value(2.0)}; invoke(t77428, NM(195), SITE(47999), t77429, uint32_t(1)); }); })); }), TX(1)); add(t77433, ({ const Value t77431 = y_40999; ({ const Value t77432[] = {Value(2.0)}; invoke(t77431, NM(195), SITE(48000), t77432, uint32_t(1)); }); })); });
}
// answer3 158659
Value f5181(Value s2_41915, Value q2_41916, Value yes_41917, Box* stamp3_41790, Box* note2_41783, Box* a2_41804, Box* own9_41791, Box* cash3_41785, Box* pay2_41784, Box* worth3_41817, Box* bodily_41838, Box* show4_41819, Box* money2_41810, Box* between6_41794, Box* known5_41788, Box* OWNED2_41837, Box* makeCar2_41805, Box* pick6_41795, Box* carName2_41800, Box* low9_41809, Box* FAULTS2_41780) { Globals& G = *now_; 
if (equal(get(q2_41916, NM(164), SITE(49199)), TX(2835))) {
{
if (truthy(yes_41917)) {
(void)f5214(s2_41915, get(q2_41916, NM(663), SITE(49200)), MISSING);
} else {
(void)({ Value t79173 = ({ const Value t79171 = get(s2_41915, NM(2006), SITE(49203)); Value t79170 = get(t79171, NM(2017), SITE(49201)); if (!truthy(t79170)) { t79170 = Value(object()); set(t79171, NM(2017), t79170, SITE(49202)); } t79170; }); Value t79174 = get(q2_41916, NM(663), SITE(49204)); ({ const Value t79172 = add(({ const Value t79169[] = {s2_41915}; call(stamp3_41790->v, undefined, t79169, uint32_t(1)); }), Value(7.0)); put(t79173, t79174, t79172); t79172; }); });
}
if (truthy(yes_41917)) {
(void)({ const Value t79175[] = {s2_41915, glue({TX(2836), ({ const Value t79176[] = {get(({ Value t79177 = G.KITS_122; element(t79177, get(q2_41916, NM(663), SITE(49205))); }), NM(6), SITE(49206))}; call(a2_41804->v, undefined, t79176, uint32_t(1)); }), TX(2837), get(({ Value t79178 = G.KITS_122; element(t79178, get(q2_41916, NM(663), SITE(49207))); }), NM(101), SITE(49208)), TX(2838)})}; call(note2_41783->v, undefined, t79175, uint32_t(2)); });
}
return undefined;
}
}
Value d_41918 = get(get(s2_41915, NM(2006), SITE(49209)), NM(2009), SITE(49210));
if (!truthy(d_41918)) {
return undefined;
}
Value D10_41919 = ({ Value t79179 = G.DOOMED_123; element(t79179, get(d_41918, NM(164), SITE(49211))); });
if (truthy(({ const bool t79180 = equal(get(q2_41916, NM(164), SITE(49212)), TX(2839)); !t79180 ? Value(t79180) : yes_41917; }))) {
{
(void)({ const Value t79181 = TX(2840); set(d_41918, NM(1530), t79181, SITE(49213)); t79181; });
(void)({ const Value t79182 = made(SHAPE(745), {TX(2841), get(d_41918, NM(164), SITE(49214)), TX(2842), get(D10_41919, NM(2018), SITE(49215)), listed({TX(2843), TX(2844)}), listed({TX(2845), TX(2846)})}); set(s2_41915, NM(594), t79182, SITE(49216)); t79182; });
return undefined;
}
}
if (truthy(({ const bool t79183 = equal(get(q2_41916, NM(164), SITE(49217)), TX(2841)); !t79183 ? Value(t79183) : yes_41917; }))) {
{
Value c2_41920 = ({ const Value t79184[] = {s2_41915, get(d_41918, NM(50), SITE(49218))}; call(own9_41791->v, undefined, t79184, uint32_t(2)); });
(void)({ const Value t79185[] = {s2_41915, get(D10_41919, NM(508), SITE(49219))}; call(cash3_41785->v, undefined, t79185, uint32_t(2)); });
(void)({ const Value t79186[] = {s2_41915, Value((-num(get(D10_41919, NM(508), SITE(49220))))), TX(2847)}; call(pay2_41784->v, undefined, t79186, uint32_t(3)); });
(void)f5233(c2_41920, bodily_41838, OWNED2_41837, FAULTS2_41780);
(void)({ const Value t79188 = ({ const Value t79187[] = {c2_41920}; call(worth3_41817->v, undefined, t79187, uint32_t(1)); }); set(c2_41920, NM(705), t79188, SITE(49221)); t79188; });
(void)({ const Value t79189 = global(NM(51), SITE(49222)); ({ const Value t79190[] = {c2_41920, made(SHAPE(746), {get(D10_41919, NM(1071), SITE(49223)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_41920, NM(1924), SITE(49224))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_41918, NM(164), SITE(49225)), add(({ const Value t79191[] = {s2_41915}; call(stamp3_41790->v, undefined, t79191, uint32_t(1)); }), Value(1.0)), get(D10_41919, NM(653), SITE(49226))})}; invoke(t79189, NM(454), SITE(49227), t79190, uint32_t(2)); }); });
(void)({ const Value t79194 = ({ const Value t79192 = get(c2_41920, NM(1992), SITE(49228)); ({ const Value t79193[] = {bodily_41838->v}; invoke(t79192, NM(53), SITE(49229), t79193, uint32_t(1)); }); }); set(c2_41920, NM(1992), t79194, SITE(49230)); t79194; });
(void)eraseName(c2_41920, NM(200));
(void)eraseName(get(c2_41920, NM(715), SITE(49231)), NM(1994));
(void)({ const Value t79197 = ({ const Value t79195 = get(s2_41915, NM(2014), SITE(49232)); ({ const Value t79196[] = {Value(function(w5182, "", 1, {c2_41920}, 2))}; invoke(t79195, NM(53), SITE(49233), t79196, uint32_t(1)); }); }); set(s2_41915, NM(2014), t79197, SITE(49234)); t79197; });
(void)({ const Value t79198 = TX(348); set(d_41918, NM(1530), t79198, SITE(49235)); t79198; });
(void)({ const Value t79199[] = {s2_41915, TX(2848), get(D10_41919, NM(6), SITE(49236)), get(D10_41919, NM(65), SITE(49237)), listed({TX(1441), TX(2849), TX(2850)}), Value(6.0), Value(true)}; call(show4_41819->v, undefined, t79199, uint32_t(7)); });
(void)({ const Value t79200[] = {s2_41915, glue({TX(2851), ({ const Value t79201[] = {get(D10_41919, NM(508), SITE(49238))}; call(money2_41810->v, undefined, t79201, uint32_t(1)); }), TX(2852), get(D10_41919, NM(101), SITE(49239)), TX(2853)})}; call(note2_41783->v, undefined, t79200, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_41916, NM(164), SITE(49240)), TX(2854))) {
{
(void)({ Value t79202 = get(d_41918, NM(164), SITE(49241)); f5178(s2_41915, t79202, get(d_41918, NM(50), SITE(49242)), own9_41791, makeCar2_41805, between6_41794, pick6_41795, worth3_41817, stamp3_41790, note2_41783, carName2_41800, low9_41809); });
return undefined;
}
}
(void)({ const Value t79203 = TX(2855); set(d_41918, NM(1530), t79203, SITE(49243)); t79203; });
(void)({ const Value t79207 = ({ Value t79206 = add(({ const Value t79204[] = {s2_41915}; call(stamp3_41790->v, undefined, t79204, uint32_t(1)); }), Value(3.0)); add(t79206, Value(std::floor(num(({ const Value t79205[] = {s2_41915, Value(0.0), Value(3.0)}; call(between6_41794->v, undefined, t79205, uint32_t(3)); }))))); }); set(d_41918, NM(54), t79207, SITE(49244)); t79207; });
(void)({ const Value t79208[] = {s2_41915, Value(0.5)}; call(known5_41788->v, undefined, t79208, uint32_t(2)); });
(void)({ const Value t79209[] = {s2_41915, glue({TX(2856), get(D10_41919, NM(101), SITE(49245)), TX(2857)}), TX(2858)}; call(note2_41783->v, undefined, t79209, uint32_t(3)); });
return undefined;
}
Value w5181(const Call& c) { (void)c; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_41804 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41785 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41784 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_41817 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_41838 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_41819 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_41810 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_41794 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known5_41788 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_41837 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_41805 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick6_41795 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_41800 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_41809 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f5181(c[0], c[1], c[2], stamp3_41790, note2_41783, a2_41804, own9_41791, cash3_41785, pay2_41784, worth3_41817, bodily_41838, show4_41819, money2_41810, between6_41794, known5_41788, OWNED2_41837, makeCar2_41805, pick6_41795, carName2_41800, low9_41809, FAULTS2_41780)); }
// function 158774
Value w5198(const Call& c) { (void)c;   const Value s2_41957 = c.fn->held_()[0];  Value k_41976 = c[0]; 
return Value((!truthy(element(f5218(s2_41957), k_41976)) && f5219(s2_41957, k_41976)));
}
// function 158448
Value w5239(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42074 = c.fn->held_()[0]; const Value s2_42072 = c.fn->held_()[1];  Value k2_42076 = c[0]; 
return Value(((({ Value t79612 = get(element(G.KITS_122, k2_42076), NM(6), SITE(49681)); equal(t79612, get(c2_42074, NM(141), SITE(49682))); }) && !truthy(element(f5218(s2_42072), k2_42076))) && f5219(s2_42072, k2_42076)));
}
// pay 160223
Value f5338(Value s2_42379, Value v_42380, Value what_42381) { 
(void)(v_42380 = Value(Jround(num(v_42380))));
(void)({ const Value t80373 = s2_42379; const Value t80375 = get(t80373, NM(1966), SITE(50389)); const Value t80376 = add(t80375, v_42380); set(t80373, NM(1966), t80376, SITE(50390)); t80376; });
(void)({ Value t80380 = get(s2_42379, NM(2027), SITE(50392)); ({ const Value t80379 = ({ Value t80378 = ({ const Value t80377 = element(get(s2_42379, NM(2027), SITE(50391)), what_42381); truthy(t80377) ? t80377 : Value(0.0); }); add(t80378, v_42380); }); put(t80380, what_42381, t80379); t80379; }); });
if (truthy(v_42380)) {
{
(void)({ const Value t80383 = ({ const Value t80382 = s2_42379; Value t80381 = get(t80382, NM(2125), SITE(50393)); if (!truthy(t80381)) { t80381 = Value(array()); set(t80382, NM(2125), t80381, SITE(50394)); } t80381; }); ({ const Value t80384[] = {listed({what_42381, v_42380})}; invoke(t80383, NM(2), SITE(50395), t80384, uint32_t(1)); }); });
if (truthy(get(s2_42379, NM(2113), SITE(50396)))) {
(void)({ const Value t80387 = ({ const Value t80386 = get(s2_42379, NM(2113), SITE(50399)); Value t80385 = get(t80386, NM(2125), SITE(50397)); if (!truthy(t80385)) { t80385 = Value(array()); set(t80386, NM(2125), t80385, SITE(50398)); } t80385; }); ({ const Value t80388[] = {listed({what_42381, v_42380})}; invoke(t80387, NM(2), SITE(50400), t80388, uint32_t(1)); }); });
}
}
}
return v_42380;
}
Value w5338(const Call& c) { (void)c;  return Value(f5338(c[0], c[1], c[2])); }
// function 160743
Value w5392(const Call& c) { Globals& G = *now_; (void)c;   const Value i_42585 = c.fn->held_()[0];  Value l_42593 = c[0]; 
return ({ const Value t81107[] = {i_42585, l_42593}; call(G.sellsFor_5228, undefined, t81107, uint32_t(2)); });
}
// p 162192
Value f5479(Value s2_42875) { 
return ({ const Value t82112 = ({ Value t82110; t82110 = ({ const Value t82111 = get(s2_42875, NM(2027), SITE(51966)); if (t82111.none()) goto L82109; get(t82111, NM(2202), SITE(51967)); }); L82109: t82110; }); truthy(t82112) ? t82112 : Value(0.0); });
}
// function 165289
Value w5732(const Call& c) { (void)c;     Value p2_43804 = c[0]; 
(void)({ const Value t84877 = p2_43804; ({ const Value t84878[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(4058)}; invoke(t84877, NM(158), SITE(54266), t84878, uint32_t(5)); }); });
(void)({ const Value t84879 = p2_43804; ({ const Value t84880[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(4059)}; invoke(t84879, NM(158), SITE(54267), t84880, uint32_t(5)); }); });
return undefined;
}
// function 165300
Value w5735(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43745 = c.fn->held_()[0];  Value p2_43808 = c[0]; 
(void)({ const Value t84895 = p2_43808; ({ const Value t84896[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(4065)}; invoke(t84895, NM(158), SITE(54275), t84896, uint32_t(5)); }); });
{ double r_43809 = 0.0;
for (; (r_43809 < 4.0); (r_43809 = (r_43809 + 1.0))) {
{ double c2_43810 = 0.0;
for (; (c2_43810 < 6.0); (c2_43810 = (c2_43810 + 1.0))) {
{
double n3_43811 = ({ double t84899 = (r_43809 * 6.0); (t84899 + c2_43810); }); double a2_43812 = (0.01 + (c2_43810 * 0.198)); double b_43813 = (0.5 - (r_43809 * 0.163)); bool out10_43814 = equal(Value(n3_43811), ({ const Value t84900 = get(s2_43745, NM(399), SITE(54276)); !t84900.none() ? t84900 : Value(9.0); }));
(void)({ const Value t84901 = p2_43808; ({ const Value t84902[] = {Value(a2_43812), Value(b_43813), Value(0.186), Value(0.15), ({ const Value t84903 = p2_43808; ({ const Value t84904[] = {Value(0.0), Value(b_43813), Value(0.0), Value((b_43813 + 0.15)), listed({Value(0.0), TX(4066)}), listed({Value(1.0), TX(4067)})}; invoke(t84903, NM(266), SITE(54277), t84904, uint32_t(6)); }); })}; invoke(t84901, NM(158), SITE(54278), t84902, uint32_t(5)); }); });
(void)({ const Value t84905 = p2_43808; ({ const Value t84906[] = {Value((a2_43812 + 0.025)), Value((b_43813 + 0.075)), Value(0.136), Value(0.048), TX(4068), TX(4069), Value(0.005)}; invoke(t84905, NM(158), SITE(54279), t84906, uint32_t(7)); }); });
(void)({ const Value t84907 = p2_43808; ({ const Value t84908[] = {element(G.LABEL_5435, n3_43811), Value((a2_43812 + 0.093)), Value((b_43813 + 0.087)), Value((less(lengthOf(element(G.LABEL_5435, n3_43811), SITE(54280)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4070)}; invoke(t84907, NM(153), SITE(54281), t84908, uint32_t(5)); }); });
(void)({ const Value t84909 = p2_43808; ({ const Value t84910[] = {Value((a2_43812 + 0.093)), Value((b_43813 + 0.035)), Value(0.012), G.BRASS_5417}; invoke(t84909, NM(143), SITE(54282), t84910, uint32_t(4)); }); });
if (out10_43814) {
{
(void)({ const Value t84911 = p2_43808; ({ const Value t84912[] = {Value((a2_43812 - 0.006)), Value((b_43813 - 0.012)), Value(0.198), Value(0.03), TX(4071)}; invoke(t84911, NM(158), SITE(54283), t84912, uint32_t(5)); }); });
(void)({ const Value t84913 = p2_43808; ({ const Value t84914[] = {Value(a2_43812), Value((b_43813 + 0.138)), Value(0.186), Value(0.02), TX(4072), Value(0.0)}; invoke(t84913, NM(158), SITE(54284), t84914, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 165392
Value w5747(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43843 = c[0]; 
(void)({ const Value t85036 = p2_43843; ({ const Value t85037[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH6_5409 - 0.74)), ({ const Value t85038 = p2_43843; ({ const Value t85039[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4116)}), listed({Value(0.35), TX(4117)}), listed({Value(1.0), TX(4118)})}; invoke(t85038, NM(266), SITE(54340), t85039, uint32_t(7)); }); }), Value(0.0)}; invoke(t85036, NM(158), SITE(54341), t85037, uint32_t(6)); }); });
for (Walk t85040(listed({Value(1.5), Value(2.4)})); t85040.next();) { Value y_43844 = t85040.now();
(void)({ const Value t85041 = p2_43843; ({ const Value t85042[] = {Value((-0.075)), y_43844, Value(0.15), Value(0.04), TX(4119)}; invoke(t85041, NM(158), SITE(54342), t85042, uint32_t(5)); }); });
}
(void)({ const Value t85043 = p2_43843; ({ const Value t85044[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1723)}; invoke(t85043, NM(158), SITE(54343), t85044, uint32_t(5)); }); });
return undefined;
}
// function 165517
Value w5761(const Call& c) { (void)c;   const Value n3_43875 = c.fn->held_()[0]; const Value c2_43874 = c.fn->held_()[1]; const Value d_43857 = c.fn->held_()[2];  Value p3_43876 = c[0]; 
return ({ const Value t85143 = p3_43876; ({ const Value t85144[] = {(equal(n3_43875, Value(0.0)) ? TX(4135) : TX(4136)), f5754(c2_43874, d_43857), Value(0.0)}; invoke(t85143, NM(248), SITE(54380), t85144, uint32_t(3)); }); });
}
// function 166281
Value w5823(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44118 = c[0]; 
(void)({ const Value t85763 = p2_44118; ({ const Value t85764[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t85763, NM(341), SITE(54728), t85764, uint32_t(3)); }); });
for (Walk t85765(listed({Value(0.12), Value(0.66)})); t85765.next();) { Value a2_44119 = t85765.now();
(void)({ const Value t85766 = p2_44118; ({ const Value t85767[] = {a2_44119, Value(0.06), Value(0.055), TX(535)}; invoke(t85766, NM(143), SITE(54729), t85767, uint32_t(4)); }); });
}
(void)({ const Value t85768 = p2_44118; ({ const Value t85769[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t85770[] = {TX(1783)}; call(dim15_44032, undefined, t85770, uint32_t(1)); }), Value(0.02)}; invoke(t85768, NM(204), SITE(54730), t85769, uint32_t(3)); }); });
(void)({ const Value t85771 = p2_44118; ({ const Value t85772[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t85773[] = {TX(1783)}; call(dim15_44032, undefined, t85773, uint32_t(1)); }), Value(0.02)}; invoke(t85771, NM(204), SITE(54731), t85772, uint32_t(3)); }); });
(void)({ const Value t85774 = p2_44118; ({ const Value t85775[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t85776[] = {TX(1783)}; call(dim15_44032, undefined, t85776, uint32_t(1)); }), Value(0.016)}; invoke(t85774, NM(254), SITE(54732), t85775, uint32_t(4)); }); });
{ double n3_44120 = 1.0;
for (; (n3_44120 < 7.0); (n3_44120 = (n3_44120 + 1.0))) {
(void)({ const Value t85778 = p2_44118; ({ const Value t85779[] = {listed({listed({Value((0.04 + (n3_44120 * 0.1))), Value((0.91 - (n3_44120 * 0.017)))}), listed({Value((0.12 + (n3_44120 * 0.075))), Value(0.48)})}), ({ const Value t85780[] = {TX(1783)}; call(dim15_44032, undefined, t85780, uint32_t(1)); }), Value(0.007)}; invoke(t85778, NM(204), SITE(54733), t85779, uint32_t(3)); }); });
} }
(void)({ const Value t85781 = p2_44118; ({ const Value t85782[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t85783[] = {TX(4138)}; call(dim15_44032, undefined, t85783, uint32_t(1)); }), Value(0.026)}; invoke(t85781, NM(204), SITE(54734), t85782, uint32_t(3)); }); });
(void)({ const Value t85784 = p2_44118; ({ const Value t85785[] = {Value(0.3), Value(0.5), Value(function(w5824, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t85784, NM(458), SITE(54735), t85785, uint32_t(5)); }); });
return undefined;
}
// function 167096
Value w5886(const Call& c) { (void)c;   const Value e_44281 = c.fn->held_()[0];  Value p3_44286 = c[0]; 
return f1863(p3_44286, e_44281, made(SHAPE(926), {Value(0.0), Value(1.0)}));
}
// function 167348
Value w5903(const Call& c) { (void)c;   const Value t_44317 = c.fn->held_()[0];  Value p2_44326 = c[0]; 
(void)({ const Value t86557 = p2_44326; ({ const Value t86558[] = {Value(0.0), Value(0.0), Value(function(w5904, "", 1, {t_44317}, 2)), Value((0.06 * std::sin((num(t_44317) * 1.4))))}; invoke(t86557, NM(458), SITE(55152), t86558, uint32_t(4)); }); });
return undefined;
}
// act4 167401
Value f5910(Value id_44340, Value c2_44341, Value ACTS3_44342) { Globals& G = *now_; 
Value G17_44343 = get(c2_44341, NM(452), SITE(55172)); Value me_44344 = ({ Obj* t86602 = object(3); copyInto(t86602, c2_44341); t86602->put(NM(696), TX(2952)); t86602->put(NM(1395), TX(4406)); Value{t86602}; });
Value own9_44345 = ({ const bool t86603 = !truthy(get(G17_44343, NM(93), SITE(55173))); !t86603 ? Value(t86603) : f5681(id_44340, me_44344, ACTS3_44342); });
if (truthy(own9_44345)) {
return ({ const Value t86604[] = {own9_44345}; call(G.talk_5532, undefined, t86604, uint32_t(1)); });
}
if (truthy(({ const Value t86605 = get(G17_44343, NM(93), SITE(55174)); truthy(t86605) ? t86605 : Value(!truthy(element(ACTS3_44342, id_44340))); }))) {
return (truthy(({ const Value t86606 = get(G17_44343, NM(93), SITE(55175)); !truthy(t86606) ? t86606 : Value(equal(id_44340, TX(2814))); })) ? null : null);
}
Value a2_44346 = ({ const Value t86607 = ACTS3_44342; const Value t86608 = element(t86607, id_44340); ({ const Value t86609[] = {me_44344}; call(t86608, t86607, t86609, uint32_t(1)); }); });
return (truthy(get(a2_44346, NM(402), SITE(55178))) ? null : ({ const Value t86610[] = {({ const Value t86611[] = {a2_44346, ({ Value t86613; t86613 = ({ const Value t86614 = get(c2_44341, NM(726), SITE(55176)); if (t86614.none()) goto L86612; get(t86614, NM(476), SITE(55177)); }); L86612: t86613; })}; call(G.hired_5533, undefined, t86611, uint32_t(2)); })}; call(G.talk_5532, undefined, t86610, uint32_t(1)); }));
}
Value w5910(const Call& c) { (void)c;  return Value(f5910(c[0], c[1], c[2])); }
// at 168110
Value w5926(const Call& c) { Globals& G = *now_; (void)c;   const Value z_44415 = c.fn->held_()[0]; const Value r_44414 = c.fn->held_()[1]; const Value y_44416 = c.fn->held_()[2]; const Value X_44413 = c.fn->held_()[3];  Value t_44418 = c[0]; 
Value u_44419 = ({ const Value t86796[] = {t_44418, Value(2.8), Value(3.9)}; call(G.S19_5543, undefined, t86796, uint32_t(3)); }); Value M7_44420 = listed({({ const Value t86797 = z_44415; ({ const Value t86798[] = {t_44418}; invoke(t86797, NM(54), SITE(55258), t86798, uint32_t(1)); }); }), ({ const Value t86799 = r_44414; ({ const Value t86800[] = {t_44418}; invoke(t86799, NM(54), SITE(55259), t86800, uint32_t(1)); }); }), ({ const Value t86801 = y_44416; ({ const Value t86802[] = {t_44418}; invoke(t86801, NM(54), SITE(55260), t86802, uint32_t(1)); }); })});
if (truthy(({ const Value t86803[] = {t_44418, Value(2.7), Value(3.9)}; call(G.on6_5544, undefined, t86803, uint32_t(3)); }))) {
(void)({ Value t86806 = element(M7_44420, 1.0); Value t86807 = ({ const Value t86804[] = {add(X_44413, Value(0.5)), add(X_44413, Value(0.72)), u_44419}; call(G.mix25_5538, undefined, t86804, uint32_t(3)); }); Value t86808 = ({ const Value t86805[] = {Value(0.62), Value(0.9), u_44419}; call(G.mix25_5538, undefined, t86805, uint32_t(3)); }); f5680(t86806, t86807, t86808, made(SHAPE(899), {Value(1.0)})); });
}
if ((less(t_44418, Value(3.9), 1) && less(t_44418, Value(12.9), 0))) {
(void)({ Value t86809 = element(M7_44420, 1.0); Value t86810 = add(X_44413, Value(0.74)); f5680(t86809, t86810, Value(0.95), made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_44418, Value(13.0), 1)) {
{
(void)({ const Value t86811 = TX(1442); set(element(M7_44420, 1.0), NM(144), t86811, SITE(55261)); t86811; });
(void)({ const double t86812 = 0.0; set(element(M7_44420, 1.0), NM(153), Value(t86812), SITE(55262)); t86812; });
(void)({ const Value t86813 = TX(1320); set(element(M7_44420, 2.0), NM(144), t86813, SITE(55263)); t86813; });
}
}
return made(SHAPE(930), {Value(1.0), M7_44420, listed({Value(function(w5927, "", 1, {X_44413}, 2))}), listed({Value(function(w5929, "", 1, {t_44418, X_44413, u_44419}, 2))})});
}
// function 168124
Value w5931(const Call& c) { (void)c;   const Value u_44419 = c.fn->held_()[0]; const Value t_44418 = c.fn->held_()[1];  Value p2_44425 = c[0]; 
return f5921(p2_44425, Value(0.42), Value(0.62), u_44419, 0.72, 0.92, t_44418);
}
// function 168141
Value w5938(const Call& c) { (void)c;     Value p2_44437 = c[0]; 
(void)({ const Value t86876 = p2_44437; ({ const Value t86877[] = {TX(4436), TX(4427)}; invoke(t86876, NM(248), SITE(55291), t86877, uint32_t(2)); }); });
return undefined;
}
// shedStar 168148
Value w5940(const Call& c) { Globals& G = *now_; (void)c;     const Value t86878 = c[0]; needObject(t86878); Value P15_44439 = get(t86878, NM(794), SITE(55292)); 
Value X_44440 = get(P15_44439, NM(160), SITE(55293)); double y02_44441 = 0.73; Value r_44442 = ({ const Value t86879[] = {TX(2848), add(X_44440, Value(1.3))}; construct(G.Way2_5384, t86879, uint32_t(2)); }); Value z_44443 = ({ const Value t86880[] = {TX(2867), Value((num(X_44440) - 1.2))}; construct(G.Way2_5384, t86880, uint32_t(2)); }); Value y_44444 = ({ const Value t86881[] = {TX(2952), Value((num(X_44440) - 2.7))}; construct(G.Way2_5384, t86881, uint32_t(2)); });
(void)({ const Value t86892 = ({ const Value t86890 = ({ const Value t86888 = ({ const Value t86886 = ({ const Value t86884 = ({ const Value t86882 = r_44442; ({ const Value t86883[] = {Value((-1.0))}; invoke(t86882, NM(801), SITE(55294), t86883, uint32_t(1)); }); }); ({ const Value t86885[] = {TX(1086), Value(2.7)}; invoke(t86884, NM(1066), SITE(55295), t86885, uint32_t(2)); }); }); ({ const Value t86887[] = {TX(4004), Value(1.2), made(SHAPE(927), {made(SHAPE(928), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86886, NM(1066), SITE(55296), t86887, uint32_t(3)); }); }); ({ const Value t86889[] = {TX(1252), Value(9.0)}; invoke(t86888, NM(1066), SITE(55297), t86889, uint32_t(2)); }); }); ({ const Value t86891[] = {TX(1114), Value(9.0)}; invoke(t86890, NM(1066), SITE(55298), t86891, uint32_t(2)); }); }); invoke(t86892, NM(76), SITE(55299), nullptr, uint32_t(0)); });
(void)({ const Value t86903 = ({ const Value t86901 = ({ const Value t86899 = ({ const Value t86897 = ({ const Value t86895 = ({ const Value t86893 = z_44443; ({ const Value t86894[] = {Value((-1.0))}; invoke(t86893, NM(801), SITE(55300), t86894, uint32_t(1)); }); }); ({ const Value t86896[] = {TX(67), Value(2.4)}; invoke(t86895, NM(1066), SITE(55301), t86896, uint32_t(2)); }); }); ({ const Value t86898[] = {Value(1.0)}; invoke(t86897, NM(801), SITE(55302), t86898, uint32_t(1)); }); }); ({ const Value t86900[] = {TX(361), Value(2.2)}; invoke(t86899, NM(1066), SITE(55303), t86900, uint32_t(2)); }); }); ({ const Value t86902[] = {TX(800), Value(40.0)}; invoke(t86901, NM(1066), SITE(55304), t86902, uint32_t(2)); }); }); invoke(t86903, NM(76), SITE(55305), nullptr, uint32_t(0)); });
(void)({ const Value t86912 = ({ const Value t86910 = ({ const Value t86908 = ({ const Value t86906 = ({ const Value t86904 = y_44444; ({ const Value t86905[] = {Value((num(X_44440) - 1.95)), Value(0.9)}; invoke(t86904, NM(1062), SITE(55306), t86905, uint32_t(2)); }); }); ({ const Value t86907[] = {Value(1.0)}; invoke(t86906, NM(801), SITE(55307), t86907, uint32_t(1)); }); }); ({ const Value t86909[] = {TX(1086), Value(5.4)}; invoke(t86908, NM(1066), SITE(55308), t86909, uint32_t(2)); }); }); ({ const Value t86911[] = {TX(4431), Value(40.0)}; invoke(t86910, NM(1066), SITE(55309), t86911, uint32_t(2)); }); }); invoke(t86912, NM(76), SITE(55310), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w5941, "view", 1, {X_44440, Value(y02_44441)}, 2)), listed({listed({Value(0.2), TX(2867), TX(4432)}), listed({Value(4.0), TX(2867), TX(4433)}), listed({Value(8.2), TX(2848), TX(4438)}), listed({Value(13.5), TX(2867), TX(4440)})}), listed({listed({Value(2.87), TX(952), Value(5.0)}), listed({Value(10.9), TX(1318)})}), Value(function(w5942, "at", 1, {z_44443, r_44442, y_44444, X_44440, Value(y02_44441)}, 0))});
}
// x 168537
double f6052(Value t_44779, double hit3_44774) { Globals& G = *now_; 
return (less(t_44779, Value(hit3_44774), 0) ? ((-9.5) * Jpow((1.0 - (num(t_44779) / hit3_44774)), 1.15)) : ({ double t87497 = (0.32 * (1.0 - std::exp(((-(num(t_44779) - hit3_44774)) * 6.0)))); (t87497 - (0.22 * num(({ const Value t87496[] = {t_44779, Value((hit3_44774 + 0.3)), Value((hit3_44774 + 1.4))}; call(G.S19_5543, undefined, t87496, uint32_t(3)); })))); }));
}
// function 168544
Value w6059(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44792 = c[0]; 
return ({ const Value t87520[] = {p2_44792, Value(0.36)}; call(G.packed_1850, undefined, t87520, uint32_t(2)); });
}
// pipe4 169085
Value f6172(Value c2_45244) { Globals& G = *now_; 
const Value t88355 = c2_45244; needObject(t88355); Value G17_45245 = get(t88355, NM(452), SITE(56242)); bool lift6_45246 = equal(get(c2_45244, NM(696), SITE(56243)), TX(2958)); double up6_45247 = (lift6_45246 ? 1.55 : 0.0); double F7_45248 = (lift6_45246 ? 0.0 : (-G.DEEP5_5349)); double X_45249 = (lift6_45246 ? (({ Value t88356 = get(get(G17_45245, NM(653), SITE(56244)), NM(7), SITE(56245)); (num(t88356) - num(get(get(G17_45245, NM(653), SITE(56246)), NM(158), SITE(56247)))); }) - 0.02) : (num(get(G17_45245, NM(160), SITE(56248))) - 1.25)); double y02_45250 = (num(add(Value(up6_45247), get(G17_45245, NM(713), SITE(56249)))) - 0.08); double mx_45251 = (X_45249 + 0.75); Value HITS_45252 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(891), {TX(4001), listed({Value((X_45249 + 0.3)), Value((lift6_45246 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_45244, NM(696), SITE(56250)), TX(4001)})}), ({ Arr* t88357 = array(3); spread(t88357, ({ const Value t88358[] = {HITS_45252, TX(4006)}; call(G.cue_5383, undefined, t88358, uint32_t(2)); })); t88357->push(listed({Value(1.28), TX(4007)})); spread(t88357, ({ const Value t88359[] = {({ const Value t88360[] = {Value(2.82), Value(4.6)}; call(G.backs2_5379, undefined, t88360, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88359, uint32_t(2)); })); Value{t88357}; }), Value(function(w6173, "at", 1, {c2_45244, Value(mx_45251), Value(F7_45248), Value(y02_45250), Value(X_45249), HITS_45252, Value(up6_45247), Value(lift6_45246)}, 0))});
}
Value w6172(const Call& c) { (void)c;  return Value(f6172(c[0])); }
// fit3 169116
Value f6183(Value c2_45275) { Globals& G = *now_; 
const Value t88412 = c2_45275; needObject(t88412); Value G17_45276 = get(t88412, NM(452), SITE(56271)); Value d_45277 = ({ const Value t88413[] = {G17_45276}; call(G.side6_5608, undefined, t88413, uint32_t(1)); }); Value mx_45278 = ({ const Value t88414[] = {G17_45276}; call(G.lean4_5609, undefined, t88414, uint32_t(1)); }); bool gas_45279 = equal(get(c2_45275, NM(1313), SITE(56272)), TX(4583)); Value y_45280 = get(G17_45276, NM(2257), SITE(56273));
if (truthy(({ const bool t88415 = gas_45279; !t88415 ? Value(t88415) : get(G17_45276, NM(1005), SITE(56274)); }))) {
return f6179(c2_45275);
}
return made(SHAPE(891), {TX(4580), listed({Value((num(mx_45278) - (num(d_45277) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_45275, NM(696), SITE(56275)), TX(4580)})}), ({ Arr* t88416 = array(3); t88416->push(listed({Value(0.06), TX(4579)})); spread(t88416, ({ const Value t88417[] = {({ const Value t88418[] = {Value(1.72), Value(3.2)}; call(G.backs2_5379, undefined, t88418, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88417, uint32_t(2)); })); t88416->push(listed({Value(3.83), TX(4573)})); Value{t88416}; }), Value(function(w6184, "at", 1, {c2_45275, mx_45278, d_45277, y_45280, Value(gas_45279)}, 0))});
}
Value w6183(const Call& c) { (void)c;  return Value(f6183(c[0])); }
// at 169270
Value w6217(const Call& c) { (void)c;   const Value a2_45407 = c.fn->held_()[0]; const Value c2_45404 = c.fn->held_()[1];  Value t_45410 = c[0]; 
return (less(t_45410, Value(4.0), 0) ? ({ const Value t88642 = a2_45407; ({ const Value t88643[] = {t_45410}; invoke(t88642, NM(54), SITE(56414), t88643, uint32_t(1)); }); }) : (less(t_45410, Value(5.4), 0) ? ({ const Value t88644 = a2_45407; ({ const Value t88645[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_45410) - 4.0) / 1.4)))))}; invoke(t88644, NM(54), SITE(56415), t88645, uint32_t(1)); }); }) : made(SHAPE(1033), {made(SHAPE(1034), {Value((less(t_45410, Value(5.6), 1) ? (0.008 * std::sin((num(t_45410) * 66.0))) : 0.0)), Value(less(t_45410, Value(6.2), 1))}), listed({({ Value t88646 = get(c2_45404, NM(696), SITE(56416)); Value t88647 = listed({listed({Value(5.4), add(element(get(a2_45407, NM(348), SITE(56417)), 0.0), Value(0.3)), TX(348)}), listed({Value(6.8), add(element(get(a2_45407, NM(348), SITE(56418)), 0.0), Value(0.3)), TX(1138)})}); f5679(t_45410, t88646, t88647, made(SHAPE(231), {Value((-1.0))})); })}), (less(t_45410, Value(6.0), 1) ? made(SHAPE(814), {Value((num(t_45410) - 6.0))}) : null)})));
}
// talk2 170259
Value f6233(Value ctx_45508, Value st4_45509, Value id_45510) { Globals& G = *now_; 
Value q2_45511 = get(st4_45509, NM(2117), SITE(56486));
(void)({ const Value t88789[] = {G.soon_5651}; call(global(NM(1250), SITE(56487)), undefined, t88789, uint32_t(1)); });
if ((!truthy(q2_45511) || !truthy(ctx_45508))) {
return undefined;
}
(void)({ const Value t88790 = G.voice2_5649; ({ const Value t88791[] = {ctx_45508, get(st4_45509, NM(446), SITE(56488))}; invoke(t88790, NM(738), SITE(56489), t88791, uint32_t(2)); }); });
Value now4_45512 = call(G.clock3_5652, undefined, nullptr, uint32_t(0)); double rest5_45513 = (num(G.until_5650) - num(now4_45512)); double first3_45514 = Jmax(0.0, (-num(get(q2_45511, NM(153), SITE(56490)))));
if ((((rest5_45513 <= 0.0) || (rest5_45513 > 1.6)) || !truthy(get(get(G.voice2_5649, NM(132), SITE(56491)), NM(198), SITE(56492))))) {
(void)({ const Value t88792 = G.voice2_5649; invoke(t88792, NM(1085), SITE(56493), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t88793 = ((rest5_45513 > first3_45514) && (rest5_45513 <= 1.6)); !t88793 ? Value(t88793) : get(get(G.voice2_5649, NM(132), SITE(56494)), NM(198), SITE(56495)); }))) {
{
(void)({ const double t88794 = Jmin(num(get(q2_45511, NM(153), SITE(56496))), ((-rest5_45513) - 0.12)); set(q2_45511, NM(153), Value(t88794), SITE(56497)); t88794; });
(void)(G.soon_5651 = ({ const Value t88795[] = {Value(function(w6235, "", 0, {st4_45509, q2_45511, id_45510}, 2)), Value(((rest5_45513 + 0.12) * 1000.0))}; call(global(NM(579), SITE(56498)), undefined, t88795, uint32_t(2)); }));
}
} else {
(void)f6234(first3_45514, id_45510, st4_45509, q2_45511);
}
return undefined;
}
// at 171856
Value w6289(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45734 = c.fn->held_()[0]; const Value b_45735 = c.fn->held_()[1]; const double cut3_45736 = num(c.fn->held_()[2]); const Value e_45733 = c.fn->held_()[3];  Value t_45739 = c[0]; 
double j_45740 = (0.006 * std::sin((num(t_45739) * 88.0))); Value men_45741 = listed({made(SHAPE(965), {TX(2952), a2_45734, Value((-1.0)), (less(t_45739, Value(4.0), 0) ? TX(1273) : TX(1138)), t_45739}), made(SHAPE(965), {TX(4406), add(a2_45734, Value(1.2)), Value((-1.0)), (less(t_45739, Value(3.2), 0) ? TX(1086) : TX(4431)), t_45739})});
if (!equal(b_45735, TX(2952))) {
(void)({ const Value t89261 = men_45741; ({ const Value t89262[] = {made(SHAPE(1055), {b_45735, add(a2_45734, Value(0.56)), Value((-1.0)), (less(t_45739, Value(3.4), 0) ? TX(1273) : TX(1138)), Value(Jmax(0.0, (num(t_45739) - 3.4))), Value(1.0)})}; invoke(t89261, NM(2), SITE(56901), t89262, uint32_t(1)); }); });
}
return made(SHAPE(1058), {made(SHAPE(1059), {Value(1.0), Value(true), Value(j_45740)}), men_45741, made(SHAPE(941), {({ const Value t89263[] = {t_45739, Value((cut3_45736 - 0.4)), Value((cut3_45736 + 1.0))}; call(G.S35_5713, undefined, t89263, uint32_t(3)); })}), Value(function(w6290, "fx", 2, {t_45739, e_45733}, 2))});
}
// planOf2 174424
Value f6339(Value raced3_45943, Value cups2_45944) { Globals& G = *now_; 
Value P15_45945 = made(SHAPE(1077), {Value(array()), listed({listed({Value(0.0), TX(2952)})}), Value(array()), listed({listed({Value(2.4), TX(4696), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H6_45946 = get(P15_45945, NM(681), SITE(57157));
Box* t_45947 = box(Value(0.55));
(void)({ const Value t89593 = H6_45946; ({ const Value t89594[] = {({ Arr* t89595 = array(3); t89595->push(Value(0.1)); spread(t89595, G.OFF4_5856); t89595->push(TX(4697)); Value{t89595}; })}; invoke(t89593, NM(2), SITE(57158), t89594, uint32_t(1)); }); });
{ double n3_45948 = ({ double t89597 = G.WEEKS2_5858; (t89597 - G.LEFT3_5859); });
for (; ({ double t89598 = n3_45948; (t89598 < G.WEEKS2_5858); }); (n3_45948 = (n3_45948 + 1.0))) {
{
const Value t89600 = listOf(({ const Value t89599[] = {Value(n3_45948)}; call(G.cell2_5862, undefined, t89599, uint32_t(1)); })); Value x_45949 = element(t89600, 0.0); Value y_45950 = element(t89600, 1.0); Value W9_45951 = element(t89600, 2.0); Value h4_45952 = element(t89600, 3.0); double a2_45953 = (num(W9_45951) * 0.3); double b_45954 = (num(h4_45952) * 0.28);
(void)({ const Value t89601 = H6_45946; ({ const Value t89602[] = {listed({t_45947->v, Value((num(x_45949) - a2_45953)), add(y_45950, Value(b_45954)), TX(4697)}), listed({add(t_45947->v, Value(0.15)), add(x_45949, Value(a2_45953)), Value((num(y_45950) - b_45954)), TX(4697)}), listed({add(t_45947->v, Value(0.24)), add(x_45949, Value(a2_45953)), add(y_45950, Value(b_45954)), TX(4697)}), listed({add(t_45947->v, Value(0.39)), Value((num(x_45949) - a2_45953)), Value((num(y_45950) - b_45954)), TX(4697)})}; invoke(t89601, NM(2), SITE(57159), t89602, uint32_t(4)); }); });
(void)({ const Value t89603 = get(P15_45945, NM(496), SITE(57160)); ({ const Value t89604[] = {listed({t_45947->v, Value(n3_45948)})}; invoke(t89603, NM(2), SITE(57161), t89604, uint32_t(1)); }); });
(void)({ const Value t89605 = get(P15_45945, NM(2194), SITE(57162)); ({ const Value t89606[] = {listed({t_45947->v, TX(4587), Value(4.0), Value(0.75), Value(0.0), add(t_45947->v, Value(0.16))}), listed({add(t_45947->v, Value(0.24)), TX(4587), Value(3.0), Value(0.75), Value(0.0), add(t_45947->v, Value(0.4))})}; invoke(t89605, NM(2), SITE(57163), t89606, uint32_t(2)); }); });
(void)(t_45947->v = ({ Value t89607 = t_45947->v; add(t89607, Value(G.STEP14_5860)); }));
}
} }
(void)(t_45947->v = add(t_45947->v, Value(0.05)));
(void)({ const Value t89608 = H6_45946; ({ const Value t89609[] = {({ Arr* t89610 = array(3); t89610->push(t_45947->v); spread(t89610, G.OFF4_5856); t89610->push(Value(0.0)); Value{t89610}; })}; invoke(t89608, NM(2), SITE(57164), t89609, uint32_t(1)); }); });
if (truthy(raced3_45943)) {
{
(void)({ const Value t89611 = H6_45946; ({ const Value t89612[] = {({ Arr* t89613 = array(3); t89613->push(add(t_45947->v, Value(0.05))); spread(t89613, G.OFF4_5856); t89613->push(TX(4698)); Value{t89613}; }), listed({add(t_45947->v, Value(0.7)), add(element(G.NAIL_5855, 0.0), Value(0.004)), add(element(G.NAIL_5855, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_45947->v, Value(1.0)), add(element(G.NAIL_5855, 0.0), Value(0.05)), add(element(G.NAIL_5855, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t89614 = array(3); t89614->push(add(t_45947->v, Value(1.4))); spread(t89614, G.OFF4_5856); t89614->push(Value(0.0)); Value{t89614}; })}; invoke(t89611, NM(2), SITE(57165), t89612, uint32_t(4)); }); });
(void)({ const Value t89615 = add(t_45947->v, Value(0.7)); set(P15_45945, NM(2356), t89615, SITE(57166)); t89615; });
(void)({ const Value t89616 = get(P15_45945, NM(2194), SITE(57167)); ({ const Value t89617[] = {listed({get(P15_45945, NM(2356), SITE(57168)), TX(1016), Value(2.0), Value(0.9)}), listed({add(get(P15_45945, NM(2356), SITE(57169)), Value(0.05)), TX(4475), Value((-5.0)), Value(0.9)})}; invoke(t89616, NM(2), SITE(57170), t89617, uint32_t(2)); }); });
(void)(t_45947->v = add(t_45947->v, Value(1.4)));
}
}
if (truthy(cups2_45944)) {
{
(void)({ const Value t89618 = H6_45946; ({ const Value t89619[] = {({ Arr* t89620 = array(3); t89620->push(add(t_45947->v, Value(0.1))); spread(t89620, G.OFF4_5856); t89620->push(TX(949)); Value{t89620}; }), listed({add(t_45947->v, Value(1.1)), add(element(G.CUP_5857, 0.0), Value(0.04)), add(element(G.CUP_5857, 1.0), Value(0.012)), TX(949)}), listed({add(t_45947->v, Value(1.3)), add(element(G.CUP_5857, 0.0), Value(0.04)), element(G.CUP_5857, 1.0), Value(0.0)}), listed({add(t_45947->v, Value(1.55)), add(element(G.CUP_5857, 0.0), Value(0.1)), add(element(G.CUP_5857, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t89621 = array(3); t89621->push(add(t_45947->v, Value(2.1))); spread(t89621, G.OFF4_5856); t89621->push(Value(0.0)); Value{t89621}; })}; invoke(t89618, NM(2), SITE(57171), t89619, uint32_t(5)); }); });
(void)({ const Value t89622 = add(t_45947->v, Value(1.3)); set(P15_45945, NM(200), t89622, SITE(57172)); t89622; });
(void)({ const Value t89623 = get(P15_45945, NM(2194), SITE(57173)); ({ const Value t89624[] = {listed({get(P15_45945, NM(200), SITE(57174)), TX(4470), Value((-2.0)), Value(0.4)})}; invoke(t89623, NM(2), SITE(57175), t89624, uint32_t(1)); }); });
(void)(t_45947->v = add(t_45947->v, Value(2.1)));
(void)({ const Value t89625 = t_45947->v; set(P15_45945, NM(1241), t89625, SITE(57176)); t89625; });
(void)({ const Value t89626 = G.FIRE_5864; ({ const Value t89627[] = {Value(function(w6340, "", 2, {P15_45945, Value(reinterpret_cast<uint64_t>(t_45947), 0)}, 2))}; invoke(t89626, NM(21), SITE(57177), t89627, uint32_t(1)); }); });
(void)({ const Value t89628 = get(P15_45945, NM(2194), SITE(57178)); ({ const Value t89629[] = {listed({add(t_45947->v, Value(0.7)), TX(1113), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t89628, NM(2), SITE(57179), t89629, uint32_t(1)); }); });
(void)(t_45947->v = add(t_45947->v, Value(5.6)));
}
} else {
{
(void)({ const Value t89630 = get(P15_45945, NM(2194), SITE(57180)); ({ const Value t89631[] = {listed({add(t_45947->v, Value(0.9)), TX(4446), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t89630, NM(2), SITE(57181), t89631, uint32_t(1)); }); });
(void)(t_45947->v = add(t_45947->v, Value(2.2)));
}
}
(void)({ const double t89632 = Jmax(num(t_45947->v), 8.4); set(P15_45945, NM(76), Value(t89632), SITE(57182)); t89632; });
return P15_45945;
}
// rebuild 180013
Value f6381() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_6039, NM(156), SITE(57618)), get(G.S36_6039, NM(141), SITE(57619)));
(void)({ const Value t90125 = G.store4_4778; ({ const Value t90126[] = {TX(4814), get(G.S36_6039, NM(156), SITE(57620))}; invoke(t90125, NM(200), SITE(57621), t90126, uint32_t(2)); }); });
(void)({ Value t90129 = G.S36_6039; ({ const Value t90128 = ({ const Value t90127 = global(NM(576), SITE(57622)); invoke(t90127, NM(577), SITE(57623), nullptr, uint32_t(0)); }); set(t90129, NM(2394), t90128, SITE(57624)); t90128; }); });
(void)({ const Value t90130 = G.host3_6020; ({ const Value t90131[] = {TX(3264)}; invoke(t90130, NM(2387), SITE(57625), t90131, uint32_t(1)); }); });
return undefined;
}
// ask 183419
Value w6459(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t91902 = G.tilt_6241; invoke(t91902, NM(2492), SITE(59616), nullptr, uint32_t(0)); });
return ({ const Value t91903 = G.tilt_6241; ({ const Value t91904[] = {Value(true)}; invoke(t91903, NM(200), SITE(59617), t91904, uint32_t(1)); }); });
}
// set 59
Value w6487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_46419 = c[0]; Value car3_46420 = c[1]; 
if (!looseEqual(mode_46419, null)) {
(void)({ const double t91955 = num(mode_46419); set(self, NM(1158), Value(t91955), SITE(59682)); t91955; });
}
(void)({ const Value t91958 = (equal(get(self, NM(1158), SITE(59686)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t91957 = equal(get(self, NM(1158), SITE(59685)), Value(2.0)); !t91957 ? Value(t91957) : car3_46420; })) ? ({ const Value t91956[] = {get(car3_46420, NM(500), SITE(59683)), get(car3_46420, NM(422), SITE(59684))}; call(G.own_20, undefined, t91956, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(726), t91958, SITE(59687)); t91958; });
(void)({ const Value t91959 = get(get(self, NM(726), SITE(59690)), NM(1045), SITE(59691)); const Value t91960 = listOf(t91959); ({ const Value t91961 = element(t91960, 0.0); set(self, NM(164), t91961, SITE(59688)); t91961; }); ({ const Value t91962 = element(t91960, 1.0); set(self, NM(146), t91962, SITE(59689)); t91962; }); t91959; });
return undefined;
}
// fingerTime 310
Value w6511(const Call& c) { (void)c;     Value e_46483 = c[0]; 
return ({ const Value t92197 = ({ Value t92195; t92195 = ({ const Value t92196 = get(e_46483, NM(2527), SITE(59911)); if (t92196.none()) goto L92194; get(t92196, NM(2518), SITE(59912)); }); L92194: t92195; }); truthy(t92197) ? t92197 : get(e_46483, NM(2517), SITE(59913)); });
}
// suits 700
Value w6561(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46650 = c[0]; 
Value id_46651 = glue({get(G.U_21, NM(146), SITE(60347)), ({ const Value t92599 = G.U_21; ({ const Value t92600[] = {TX(5121)}; invoke(t92599, NM(65), SITE(60348), t92600, uint32_t(1)); }); }), ({ const Value t92601 = G.U_21; ({ const Value t92602[] = {TX(5037)}; invoke(t92601, NM(65), SITE(60349), t92602, uint32_t(1)); }); }), ({ const Value t92606 = ({ Value t92604; t92604 = ({ const Value t92605 = get(car3_46650, NM(2195), SITE(60350)); if (t92605.none()) goto L92603; get(t92605, NM(2129), SITE(60351)); }); L92603: t92604; }); truthy(t92606) ? t92606 : Value(0.0); })});
if ((equal(({ Value t92608; t92608 = ({ const Value t92609 = G.fit_78; if (t92609.none()) goto L92607; get(t92609, NM(1072), SITE(60352)); }); L92607: t92608; }), car3_46650) && equal(get(G.fit_78, NM(50), SITE(60353)), id_46651))) {
return get(G.fit_78, NM(192), SITE(60354));
}
Value all6_46652 = ({ const Value t92610[] = {car3_46650}; call(G.byKey_81, undefined, t92610, uint32_t(1)); }); Value air_46653 = ({ const bool t92611 = !equal(get(car3_46650, NM(2099), SITE(60355)), TX(1203)); !t92611 ? Value(t92611) : TX(4974); }); Value heat_46654 = (truthy(get(all6_46652, NM(2540), SITE(60356))) ? TX(5150) : TX(5146)); Value L3_46655 = listed({heat_46654, ({ const Value t92612 = air_46653; truthy(t92612) ? t92612 : (truthy(get(all6_46652, NM(2541), SITE(60357))) ? TX(5148) : TX(5146)); })});
if (({ Value t92613 = element(L3_46655, 0.0); equal(t92613, element(L3_46655, 1.0)); })) {
(void)({ const Value t92614 = TX(2782); put(L3_46655, Value(1.0), t92614); t92614; });
}
(void)(G.fit_78 = made(SHAPE(1131), {car3_46650, id_46651, ({ const Value t92619 = ({ const Value t92617 = ({ const Value t92615 = L3_46655; ({ const Value t92616[] = {Value(function(w6562, "", 1, {all6_46652}, 2))}; invoke(t92615, NM(16), SITE(60358), t92616, uint32_t(1)); }); }); ({ const Value t92618[] = {global(NM(531), SITE(60359))}; invoke(t92617, NM(53), SITE(60360), t92618, uint32_t(1)); }); }); ({ const Value t92620[] = {Value(function(w6563, "", 1, {}, 2))}; invoke(t92619, NM(16), SITE(60361), t92620, uint32_t(1)); }); })}));
return get(G.fit_78, NM(192), SITE(60362));
}
// live 2631
Value w6778(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47198 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value water5_47197 = c.fn->held_()[2]; const Value clk2_47192 = c.fn->held_()[3]; const Value U2_47203 = c.fn->held_()[4];  Value p_47879 = c[0]; Value S37_47880 = c[1]; Value D10_47881 = c[2]; Value v_47882 = c[3]; 
Value t_47883 = get(v_47882, NM(153), SITE(62364)); Value I2_47884 = TX(5655); Value O2_47885 = TX(5656); const Value t95473 = listOf(get(self, NM(924), SITE(62365))); Value X_47886 = element(t95473, 0.0); Value Y_47887 = element(t95473, 1.0); Value q2_47888 = TX(5657);
(void)({ const Value t95474 = p_47879; ({ const Value t95475[] = {TX(5226), Value((-80.0)), Value((num(Y_47887) - 7.4)), Value(6.2), I2_47884, made(SHAPE(1193), {Value(1.0), Value(700.0)})}; invoke(t95474, NM(39), SITE(62366), t95475, uint32_t(6)); }); });
(void)({ const Value t95476 = p_47879; ({ const Value t95477[] = {TX(5227), Value(80.0), Value((num(Y_47887) - 7.4)), Value(6.2), I2_47884, made(SHAPE(1193), {Value(1.0), Value(700.0)})}; invoke(t95476, NM(39), SITE(62367), t95477, uint32_t(6)); }); });
for (Walk t95478(listed({listed({Value((-92.0)), ({ const Value t95480[] = {t_47883, D10_47881}; call(fuel2_47198, undefined, t95480, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t95481[] = {({ const Value t95482[] = {t_47883}; call(water5_47197, undefined, t95482, uint32_t(1)); })}; call(clamp54_47194, undefined, t95481, uint32_t(1)); })})})); t95478.next();) { const Value t95479 = listOf(t95478.now()); Value x_47892 = element(t95479, 0.0); Value f3_47893 = element(t95479, 1.0);
{ double i_47894 = 0.0;
for (; (i_47894 < 9.0); (i_47894 = (i_47894 + 1.0))) {
(void)({ const Value t95484 = p_47879; ({ const Value t95485[] = {add(x_47892, Value((i_47894 * 5.8))), Value((num(Y_47887) - 1.4)), Value(4.4), Value(8.0), (({ double t95487 = i_47894; (t95487 < Jround((num(({ const Value t95486[] = {f3_47893}; call(clamp54_47194, undefined, t95486, uint32_t(1)); })) * 9.0))); }) ? I2_47884 : q2_47888)}; invoke(t95484, NM(245), SITE(62368), t95485, uint32_t(5)); }); });
} }
}
(void)({ const Value t95488 = p_47879; ({ const Value t95489[] = {get(v_47882, NM(1045), SITE(62369)), Value((-13.0)), Y_47887, Value(15.0), I2_47884, O2_47885, made(SHAPE(1167), {Value(3.0), Value(36.0)})}; invoke(t95488, NM(2589), SITE(62370), t95489, uint32_t(7)); }); });
(void)({ const Value t95490 = p_47879; ({ const Value t95491[] = {get(v_47882, NM(38), SITE(62371)), Value(20.0), Y_47887, Value(15.0), ({ const Value t95492 = v_47882; ({ const Value t95493[] = {I2_47884, TX(5658)}; invoke(t95492, NM(269), SITE(62372), t95493, uint32_t(2)); }); }), O2_47885, made(SHAPE(1166), {Value(14.0)})}; invoke(t95490, NM(2589), SITE(62373), t95491, uint32_t(7)); }); });
(void)({ const Value t95499 = listed({listed({TX(5569), ({ const Value t95494 = get(v_47882, NM(132), SITE(62374)); !truthy(t95494) ? t95494 : Value(!truthy(get(t_47883, NM(2391), SITE(62375)))); })}), listed({TX(5569), ({ const Value t95497 = ({ const Value t95495 = get(v_47882, NM(132), SITE(62376)); !truthy(t95495) ? t95495 : get(t_47883, NM(2391), SITE(62377)); }); !truthy(t95497) ? t95497 : Value(less(({ const Value t95496 = get(t_47883, NM(2541), SITE(62378)); truthy(t95496) ? t95496 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t95498 = get(v_47882, NM(132), SITE(62379)); !truthy(t95498) ? t95498 : Value(!!truthy(get(t_47883, NM(2542), SITE(62380)))); })})}); ({ const Value t95500[] = {Value(function(w6779, "", 2, {p_47879}, 2))}; invoke(t95499, NM(21), SITE(62381), t95500, uint32_t(1)); }); });
(void)({ const Value t95501 = p_47879; ({ const Value t95502[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(708)}; invoke(t95501, NM(262), SITE(62382), t95502, uint32_t(4)); }); });
(void)({ const Value t95503 = p_47879; ({ const Value t95504[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_47882, NM(272), SITE(62383))) ? TX(5325) : TX(5659))}; invoke(t95503, NM(262), SITE(62384), t95504, uint32_t(4)); }); });
const Value t95505 = listOf(get(self, NM(121), SITE(62385))); Value a2_47889 = element(t95505, 0.0); Value b_47890 = element(t95505, 1.0); Value r_47891 = element(t95505, 2.0);
if (truthy(({ const Value t95506 = get(v_47882, NM(2544), SITE(62386)); !truthy(t95506) ? t95506 : Value(!truthy(get(p_47879, NM(2181), SITE(62387)))); }))) {
{
(void)({ const Value t95507 = p_47879; ({ const Value t95508[] = {Value((num(a2_47889) - 19.0)), add(b_47890, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5653), TX(5654)}; invoke(t95507, NM(113), SITE(62388), t95508, uint32_t(7)); }); });
(void)({ const Value t95509 = p_47879; ({ const Value t95510[] = {get(v_47882, NM(1045), SITE(62389)), a2_47889, add(b_47890, Value(43.5)), Value(11.0), I2_47884, O2_47885, made(SHAPE(1167), {Value(3.0), Value(32.0)})}; invoke(t95509, NM(2589), SITE(62390), t95510, uint32_t(7)); }); });
}
}
for (Walk t95511(listed({listed({a2_47889, ({ const Value t95513[] = {Value(((-134.0) + (268.0 * num(f6685(v_47882, Value(280.0), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t95513, uint32_t(1)); }), Value((num(r_47891) - 5.0))}), listed({Value((-76.0)), ({ const Value t95514 = p_47879; ({ const Value t95515[] = {S37_47880, get(v_47882, NM(0), SITE(62391))}; invoke(t95514, NM(1425), SITE(62392), t95515, uint32_t(2)); }); }), Value(59.0)})})); t95511.next();) { const Value t95512 = listOf(t95511.now()); Value x_47898 = element(t95512, 0.0); Value w_47899 = element(t95512, 1.0); Value n3_47900 = element(t95512, 2.0);
{
(void)({ const Value t95516 = p_47879; ({ const Value t95517[] = {x_47898, Value((-12.0)), w_47899, TX(5273), n3_47900, Value(3.8), TX(5660), Value(12.0)}; invoke(t95516, NM(681), SITE(62393), t95517, uint32_t(8)); }); });
(void)({ const Value t95518 = p_47879; ({ const Value t95519[] = {x_47898, Value((-12.0)), Value(8.6), TX(5275)}; invoke(t95518, NM(262), SITE(62394), t95519, uint32_t(4)); }); });
(void)({ const Value t95520 = p_47879; ({ const Value t95521[] = {x_47898, Value((-12.0)), Value(8.6), Value(0.8), TX(5661)}; invoke(t95520, NM(48), SITE(62395), t95521, uint32_t(5)); }); });
}
}
return undefined;
}
// constructor 4775
Value w6937(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_48965 = c[0]; Value k_48966 = c[1]; Value n3_48967 = c[2]; Value f3_48968 = c[3]; 
(void)({ const Value t97732[] = {x_48965, k_48966}; superCall(self, c.fn, t97732, uint32_t(2), fresh); });
(void)({ const Value t97733 = n3_48967; set(self, NM(146), t97733, SITE(63743)); t97733; });
(void)({ const Value t97734 = f3_48968; set(self, NM(202), t97734, SITE(63744)); t97734; });
(void)({ const bool t97735 = true; set(self, NM(225), Value(t97735), SITE(63745)); t97735; });
return self;
}
// live 5938
Value w7041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49496 = c[0]; Value S37_49497 = c[1]; Value D10_49498 = c[2]; Value v_49499 = c[3]; 
Value t_49500 = get(v_49499, NM(153), SITE(64838)); Value V5_49501 = ({ const Value t99476 = self; ({ const Value t99477[] = {D10_49498}; invoke(t99476, NM(561), SITE(64839), t99477, uint32_t(1)); }); }); Value R5_49502 = TX(6200);
for (Walk t99478(listed({listed({Value((-74.0)), ({ const Value t99480[] = {t_49500}; call(G.water_148, undefined, t99480, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t99481[] = {t_49500, D10_49498}; call(G.fuel_149, undefined, t99481, uint32_t(2)); })})})); t99478.next();) { const Value t99479 = listOf(t99478.now()); Value m3_49503 = element(t99479, 0.0); Value f3_49504 = element(t99479, 1.0);
{
Value w_49505 = ({ const Value t99482[] = {Value((212.0 - (64.0 * num(({ const Value t99483[] = {f3_49504, Value((-0.02)), Value(1.02)}; call(G.clamp2_128, undefined, t99483, uint32_t(3)); })))))}; call(G.clk_129, undefined, t99482, uint32_t(1)); }); double c2_49506 = std::cos(num(w_49505)); double s2_49507 = std::sin(num(w_49505));
(void)({ const Value t99484 = p_49496; ({ const Value t99485[] = {R5_49502, Value(2.0), add(m3_49503, Value((c2_49506 * 59.0))), Value((s2_49507 * 59.0)), add(m3_49503, Value((c2_49506 * 51.0))), Value((s2_49507 * 51.0))}; invoke(t99484, NM(49), SITE(64840), t99485, uint32_t(6)); }); });
}
}
(void)({ const Value t99486 = p_49496; ({ const Value t99487[] = {get(v_49499, NM(38), SITE(64841)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t99488 = v_49499; ({ const Value t99489[] = {TX(6192), TX(505)}; invoke(t99488, NM(269), SITE(64842), t99489, uint32_t(2)); }); }), made(SHAPE(1209), {Value(600.0), Value(26.0)})}; invoke(t99486, NM(39), SITE(64843), t99487, uint32_t(6)); }); });
(void)({ const Value t99490[] = {p_49496, get(v_49499, NM(1045), SITE(64844)), Value(74.0), Value(27.0), Value(17.0), TX(6192), Value(34.0)}; call(G.num2_165, undefined, t99490, uint32_t(7)); });
(void)({ const Value t99496 = listed({listed({TX(5569), ({ const Value t99491 = get(v_49499, NM(132), SITE(64845)); !truthy(t99491) ? t99491 : Value(!truthy(get(t_49500, NM(2391), SITE(64846)))); })}), listed({TX(5569), ({ const Value t99494 = ({ const Value t99492 = get(v_49499, NM(132), SITE(64847)); !truthy(t99492) ? t99492 : get(t_49500, NM(2391), SITE(64848)); }); !truthy(t99494) ? t99494 : Value(less(({ const Value t99493 = get(t_49500, NM(2541), SITE(64849)); truthy(t99493) ? t99493 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t99495 = get(v_49499, NM(132), SITE(64850)); !truthy(t99495) ? t99495 : Value(!!truthy(get(t_49500, NM(2542), SITE(64851)))); })})}); ({ const Value t99497[] = {Value(function(w7042, "", 2, {p_49496}, 2))}; invoke(t99496, NM(21), SITE(64852), t99497, uint32_t(1)); }); });
for (Walk t99498(listed({listed({Value((-74.0)), ({ const Value t99500 = p_49496; ({ const Value t99501[] = {S37_49497, get(v_49499, NM(0), SITE(64853))}; invoke(t99500, NM(1425), SITE(64854), t99501, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t99502 = p_49496; ({ const Value t99503[] = {V5_49501, Value(({ Value t99504 = get(v_49499, NM(1907), SITE(64855)); (num(t99504) * num(get(G.U_21, NM(164), SITE(64856)))); }))}; invoke(t99502, NM(1425), SITE(64857), t99503, uint32_t(2)); }); })})})); t99498.next();) { const Value t99499 = listOf(t99498.now()); Value m3_49511 = element(t99499, 0.0); Value w_49512 = element(t99499, 1.0);
{
(void)({ const Value t99505 = p_49496; ({ const Value t99506[] = {m3_49511, Value(0.0), w_49512, TX(5273), Value(55.0), Value(3.6), R5_49502, Value(0.0)}; invoke(t99505, NM(681), SITE(64858), t99506, uint32_t(8)); }); });
(void)({ const Value t99507 = p_49496; ({ const Value t99508[] = {m3_49511, Value(0.0), Value(10.0), TX(5304)}; invoke(t99507, NM(262), SITE(64859), t99508, uint32_t(4)); }); });
(void)({ const Value t99509 = p_49496; ({ const Value t99510[] = {m3_49511, Value(0.0), Value(10.0), Value(0.9), TX(6201)}; invoke(t99509, NM(48), SITE(64860), t99510, uint32_t(5)); }); });
}
}
return undefined;
}
// function 6571
Value w7116(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49790 = c.fn->held_()[0]; const Value S37_49791 = c.fn->held_()[1];  Value i_49795 = c[0]; Value f3_49796 = c[1]; 
return ({ const Value t100413 = self; ({ const Value t100414[] = {p_49790, f3_49796, (({ double t100415 = (num(f3_49796) * num(get(S37_49791, NM(251), SITE(65461)))); less(Value(t100415), get(S37_49791, NM(24), SITE(65462)), 3); }) ? TX(6366) : TX(6367))}; invoke(t100413, NM(1639), SITE(65463), t100414, uint32_t(3)); }); });
}
// pos 6683
Value w7130(const Call& c) { (void)c; Value self = c.self;    Value S37_49850 = c[0]; Value r_49851 = c[1]; Value now4_49852 = c[2]; 
const Value t100569 = listOf(({ const Value t100567 = self; ({ const Value t100568[] = {S37_49850, r_49851, now4_49852}; invoke(t100567, NM(794), SITE(65577), t100568, uint32_t(3)); }); })); Value a2_49853 = element(t100569, 0.0); Value x_49854 = element(t100569, 1.0);
return ((std::fabs(num(a2_49853)) > 0.95) ? null : listed({x_49854, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// lamp8 7260
Value f7179(Value px3_50183, double r_50184, Value c2_50185, Value lit8_50186, Value x_50162, Value y_50176) { Globals& G = *now_; 
if (truthy(lit8_50186)) {
{
(void)({ const double t101394 = 0.22; set(x_50162, NM(30), Value(t101394), SITE(66477)); t101394; });
(void)({ const Value t101395 = c2_50185; set(x_50162, NM(27), t101395, SITE(66478)); t101395; });
(void)({ const Value t101396 = x_50162; invoke(t101396, NM(180), SITE(66479), nullptr, uint32_t(0)); });
(void)({ const Value t101397 = x_50162; ({ const Value t101398[] = {px3_50183, y_50176, Value((r_50184 * 1.5)), Value(0.0), Value(G.TAU2_127)}; invoke(t101397, NM(196), SITE(66480), t101398, uint32_t(5)); }); });
(void)({ const Value t101399 = x_50162; invoke(t101399, NM(182), SITE(66481), nullptr, uint32_t(0)); });
(void)({ const double t101400 = 1.0; set(x_50162, NM(30), Value(t101400), SITE(66482)); t101400; });
}
}
(void)({ const Value t101401 = (truthy(lit8_50186) ? c2_50185 : TX(556)); set(x_50162, NM(27), t101401, SITE(66483)); t101401; });
(void)({ const Value t101402 = x_50162; invoke(t101402, NM(180), SITE(66484), nullptr, uint32_t(0)); });
(void)({ const Value t101403 = x_50162; ({ const Value t101404[] = {px3_50183, y_50176, Value(r_50184), Value(0.0), Value(G.TAU2_127)}; invoke(t101403, NM(196), SITE(66485), t101404, uint32_t(5)); }); });
(void)({ const Value t101405 = x_50162; invoke(t101405, NM(182), SITE(66486), nullptr, uint32_t(0)); });
(void)({ const Value t101406 = (truthy(lit8_50186) ? c2_50185 : TX(5373)); set(x_50162, NM(179), t101406, SITE(66487)); t101406; });
(void)({ const double t101407 = 1.0; set(x_50162, NM(183), Value(t101407), SITE(66488)); t101407; });
(void)({ const Value t101408 = x_50162; invoke(t101408, NM(184), SITE(66489), nullptr, uint32_t(0)); });
return undefined;
}
// on 7578
Value w7224(const Call& c) { Globals& G = *now_; (void)c;     Value p_50344 = c[0]; Value v_50345 = c[1]; Value t_50346 = c[2]; Value c2_50347 = c[3]; Value D10_50348 = c[4]; 
Value I2_50349 = TX(6461); Value G17_50350 = TX(6462);
(void)({ const Value t101648 = p_50344; ({ const Value t101649[] = {get(v_50345, NM(1045), SITE(66673)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_50349, G17_50350, made(SHAPE(1251), {Value(3.0), Value(0.06)})}; invoke(t101648, NM(2589), SITE(66674), t101649, uint32_t(7)); }); });
(void)({ const Value t101650 = p_50344; ({ const Value t101651[] = {get(G.U_21, NM(146), SITE(66675)), Value(6.6), Value(2.1), Value(1.1), I2_50349}; invoke(t101650, NM(2626), SITE(66676), t101651, uint32_t(5)); }); });
(void)({ const Value t101652 = D10_50348; ({ const Value t101653[] = {p_50344, TX(6463), Value((-4.0)), Value(4.6), Value(1.9), I2_50349}; invoke(t101652, NM(585), SITE(66677), t101653, uint32_t(6)); }); });
(void)({ const Value t101654 = D10_50348; ({ const Value t101655[] = {p_50344, TX(5173), Value(4.8), Value(4.6), Value(1.5), I2_50349}; invoke(t101654, NM(585), SITE(66678), t101655, uint32_t(6)); }); });
return undefined;
}
// function 7961
Value w7272(const Call& c) { (void)c;     Value c2_50521 = c[0]; 
return Value(equal(get(c2_50521, NM(164), SITE(67012)), TX(5200)));
}
// pumpsOf 9652
Value w7456(const Call& c) { Globals& G = *now_; (void)c;     Value type_51497 = c[0]; Value t104264 = c[1]; if (t104264.undef()) t104264 = Value(0.0); Value nth2_51498 = t104264; 
Value p_51499 = ({ const Value t104265[] = {TX(62), type_51497}; call(G.peopleOf_333, undefined, t104265, uint32_t(2)); });
return (truthy(({ const Value t104271 = ({ const Value t104266 = G.THATCH_334; ({ const Value t104267[] = {type_51497}; invoke(t104266, NM(58), SITE(68989), t104267, uint32_t(1)); }); }); truthy(t104271) ? t104271 : ({ const Value t104270 = ({ const Value t104268 = G.REED_335; ({ const Value t104269[] = {type_51497}; invoke(t104268, NM(58), SITE(68990), t104269, uint32_t(1)); }); }); !truthy(t104270) ? t104270 : Value(double(i32(num(nth2_51498)) & i32(1.0))); }); })) ? TX(978) : ((((equal(p_51499, TX(1196)) || equal(p_51499, TX(1203))) && !equal(type_51497, TX(6556))) && !truthy(double(i32(num(nth2_51498)) & i32(1.0)))) ? TX(1882) : TX(143)));
}
// mm 9665
Value w7463(const Call& c) { Globals& G = *now_; (void)c;     Value p_51511 = c[0]; 
return ({ const Value t104285[] = {Value((Jround((num(p_51511) * 17.4)) * 100.0)), TX(1)}; call(G.dots_339, undefined, t104285, uint32_t(2)); });
}
// moneyAt 9666
Value w7474(const Call& c) { Globals& G = *now_; (void)c;     Value w_51522 = c[0]; Value X_51523 = c[1]; Value p_51524 = c[2]; 
Value f3_51525 = ({ Value t104304 = G.MONEY_340; element(t104304, ({ const Value t104303[] = {w_51522, X_51523}; call(G.peopleAt_338, undefined, t104303, uint32_t(2)); })); });
return (truthy(f3_51525) ? ({ const Value t104305[] = {p_51524}; call(f3_51525, undefined, t104305, uint32_t(1)); }) : null);
}
// oldfront 13445
Value w7707(const Call& c) { Globals& G = *now_; (void)c;     Value K_52624 = c[0]; Value l_52625 = c[1]; Value T5_52626 = c[2]; 
Value p_52627 = element(l_52625, 0.0); Value P15_52628 = f139(K_52624, made(SHAPE(38), {get(p_52627, NM(7), SITE(70570)), get(p_52627, NM(8), SITE(70571)), get(T5_52626, NM(265), SITE(70572)), ({ const Value t106612[] = {K_52624, get(T5_52626, NM(139), SITE(70573))}; call(G.matAt_579, undefined, t106612, uint32_t(2)); }), get(T5_52626, NM(269), SITE(70574)), get(T5_52626, NM(158), SITE(70575))}), undefined); double G17_52629 = 58.0;
double a2_52630 = 0.0; Box* e_52631 = box(Value(0.0));
if (less(({ const Value t106613 = T5_52626; ({ const Value t106614[] = {Value(3.0)}; invoke(t106613, NM(158), SITE(70576), t106614, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t106615 = P15_52628; ({ const Value t106616[] = {Value(8.0), Value(0.0), Value(15.0), TX(91), Value(2.0)}; invoke(t106615, NM(291), SITE(70577), t106616, uint32_t(5)); }); });
(void)({ const Value t106617 = P15_52628; ({ const Value t106618[] = {Value(20.0), Value(0.0), Value(17.0), TX(91), Value(5.0)}; invoke(t106617, NM(291), SITE(70578), t106618, uint32_t(5)); }); });
(void)({ const Value t106619 = P15_52628; ({ const Value t106620[] = {Value(34.0), Value(0.0), Value(14.0), TX(91), Value(1.0)}; invoke(t106619, NM(291), SITE(70579), t106620, uint32_t(5)); }); });
(void)({ const Value t106621 = P15_52628; ({ const Value t106622[] = {Value(48.0), Value(0.0), Value(16.0), TX(91), Value(3.0)}; invoke(t106621, NM(291), SITE(70580), t106622, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_52630 < (G17_52629 - 6.0))) {
{
double w_52633 = ({ double t106623 = (G17_52629 - a2_52630); Jmin(t106623, (5.6 + (3.0 * num(f7708(1.0, T5_52626, e_52631))))); });
if (less(f7708(5.0, T5_52626, e_52631), Value(0.13), 0)) {
{
(void)({ double t106625 = a2_52630; double t106626 = Jmin((G17_52629 - a2_52630), 14.0); double t106627 = (15.0 + (4.0 * num(f7708(2.0, T5_52626, e_52631)))); double t106628 = double(i32(num(({ double t106624 = (num(get(T5_52626, NM(266), SITE(70581))) * 9.0); add(Value(t106624), e_52631->v); }))) & i32(1023.0)); f239(P15_52628, t106625, t106626, t106627, t106628, get(T5_52626, NM(265), SITE(70582)), undefined); });
(void)(a2_52630 = ({ double t106629 = a2_52630; (t106629 + Jmin((G17_52629 - a2_52630), 14.0)); }));
}
} else {
{
(void)({ double t106632 = a2_52630; double t106633 = (13.0 + (5.5 * num(f7708(2.0, T5_52626, e_52631)))); Value t106634 = ({ Value t106630 = G.TINTS_587; element(t106630, double(i32((num(f7708(3.0, T5_52626, e_52631)) * 9.0)) | i32(0.0))); }); double t106635 = double(i32(num(({ double t106631 = (num(get(T5_52626, NM(266), SITE(70583))) * 13.0); add(Value(t106631), e_52631->v); }))) & i32(4095.0)); f237(P15_52628, t106632, w_52633, t106633, t106634, t106635, get(T5_52626, NM(265), SITE(70584))); });
(void)(a2_52630 = (a2_52630 + w_52633));
}
}
(e_52631->v = Value((num(e_52631->v) + 1.0)));
}
}
(void)({ const Value t106636 = P15_52628; ({ const Value t106637[] = {Value((-1.0)), Value((-6.0)), Value((G17_52629 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t106636, NM(113), SITE(70585), t106637, uint32_t(5)); }); });
(void)({ const Value t106638 = P15_52628; ({ const Value t106639[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM4_460, Value(0.2)}; invoke(t106638, NM(289), SITE(70586), t106639, uint32_t(5)); }); });
{ double q2_52635 = 0.0;
for (; (q2_52635 < 6.0); (q2_52635 = (q2_52635 + 1.0))) {
(void)({ const Value t106641 = P15_52628; ({ const Value t106642[] = {Value((3.0 + (q2_52635 * 10.0))), Value(2.6), Value(1.6), G.WARM4_460, Value(0.9), Value((0.2 + (0.1 * q2_52635)))}; invoke(t106641, NM(287), SITE(70587), t106642, uint32_t(6)); }); });
} }
return undefined;
}
// rib 13599
Value f7737(Value X_52760, Value col_52761, double w_52762, Value cut3_52744, double N8_52746, Value H6_52734, Value c2_52729, double z0_52732, Value B13_52731, Value K_52725) { Globals& G = *now_; 
{ double a2_52763 = 0.0;
for (; (a2_52763 < 3.0); (a2_52763 = (a2_52763 + 1.0))) {
{
Value u0_52764 = element(cut3_52744, a2_52763); Value u1_52765 = element(cut3_52744, (a2_52763 + 1.0)); double rise_52766 = ((a2_52763 == 1.0) ? 15.0 : 11.0); Value up6_52767 = Value(array()); Value lo_52768 = Value(array()); Value bars7_52769 = Value(array());
{ double e_52770 = 0.0;
for (; (e_52770 <= N8_52746); (e_52770 = (e_52770 + 1.0))) {
{
double v_52771 = (e_52770 / N8_52746); Value z_52772 = f7736(({ const Value t106974[] = {u0_52764, u1_52765, Value(v_52771)}; call(G.mix3_257, undefined, t106974, uint32_t(3)); }), z0_52732, B13_52731); double h4_52773 = (((4.0 * v_52771) * (1.0 - v_52771)) * rise_52766);
(void)({ const Value t106975 = up6_52767; ({ const Value t106976[] = {f7733(X_52760, add(add(H6_52734, Value(h4_52773)), Value(1.6)), z_52772, K_52725)}; invoke(t106975, NM(2), SITE(70818), t106976, uint32_t(1)); }); });
(void)({ const Value t106977 = lo_52768; ({ const Value t106978[] = {f7733(X_52760, Value((num(add(H6_52734, Value((h4_52773 * 0.9)))) - 0.2)), z_52772, K_52725)}; invoke(t106977, NM(2), SITE(70819), t106978, uint32_t(1)); }); });
if (truthy(({ const double t106979 = e_52770; !truthy(t106979) ? Value(t106979) : Value((e_52770 < N8_52746)); }))) {
(void)({ const Value t106980 = bars7_52769; ({ const Value t106981[] = {listed({f7733(X_52760, H6_52734, z_52772, K_52725), f7733(X_52760, add(H6_52734, Value(h4_52773)), z_52772, K_52725)})}; invoke(t106980, NM(2), SITE(70820), t106981, uint32_t(1)); }); });
}
}
} }
(void)f7734(({ Arr* t106982 = array(2); spread(t106982, up6_52767); spread(t106982, ({ const Value t106983 = lo_52768; invoke(t106983, NM(222), SITE(70821), nullptr, uint32_t(0)); })); Value{t106982}; }), col_52761, undefined, c2_52729, K_52725);
(void)({ const Value t106984 = c2_52729; invoke(t106984, NM(180), SITE(70822), nullptr, uint32_t(0)); });
for (Walk t106985(bars7_52769); t106985.next();) { const Value t106986 = listOf(t106985.now()); Value s2_52774 = element(t106986, 0.0); Value t_52775 = element(t106986, 1.0);
{
(void)({ const Value t106987 = c2_52729; ({ Arr* t106988 = array(1); spread(t106988, s2_52774); const Value t106988r = invoke(t106987, NM(187), SITE(70823), t106988->a, uint32_t(t106988->n)); keep(t106988); t106988r; }); });
(void)({ const Value t106989 = c2_52729; ({ Arr* t106990 = array(1); spread(t106990, t_52775); const Value t106990r = invoke(t106989, NM(186), SITE(70824), t106990->a, uint32_t(t106990->n)); keep(t106990); t106990r; }); });
}
}
(void)({ const Value t106991 = col_52761; set(c2_52729, NM(179), t106991, SITE(70825)); t106991; });
(void)({ const double t106992 = w_52762; set(c2_52729, NM(183), Value(t106992), SITE(70826)); t106992; });
(void)({ const Value t106993 = c2_52729; invoke(t106993, NM(184), SITE(70827), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// warm2 13847
Value w7745(const Call& c) { (void)c;     Value e_52910 = c[0]; 
return Value(less(get(e_52910, NM(1397), SITE(71058)), Value(0.4), 1));
}
// krampus 16049
Value w7964(const Call& c) { Globals& G = *now_; (void)c;     Value K_54005 = c[0]; Value q2_54006 = c[1]; Value T5_54007 = c[2]; 
{ double j_54011 = 0.0;
for (; (j_54011 < 5.0); (j_54011 = (j_54011 + 1.0))) {
{
Value X_54012 = ({ Value t110552 = ({ Value t110550 = get(q2_54006, NM(78), SITE(73284)); add(t110550, Value(((j_54011 - 2.0) * 1.7))); }); add(t110552, Value((0.5 * std::sin(({ double t110551 = (num(get(K_54005, NM(154), SITE(73285))) * 1.4); (t110551 + (j_54011 * 2.0)); }))))); }); const Value t110555 = listOf(({ const Value t110553 = T5_54007; ({ const Value t110554[] = {X_54012}; invoke(t110553, NM(54), SITE(73286), t110554, uint32_t(1)); }); })); Value x2_54013 = element(t110555, 0.0); Value y2_54014 = element(t110555, 1.0); const Value t110556 = K_54005; needObject(t110556); Value c3_54015 = get(t110556, NM(160), SITE(73287)); const Value t110557 = T5_54007; needObject(t110557); Value m3_54016 = get(t110557, NM(265), SITE(73288));
(void)({ const Value t110558 = K_54005; ({ const Value t110559[] = {X_54012, get(q2_54006, NM(139), SITE(73289)), made(SHAPE(1322), {TX(6664), TX(6681), TX(1489), Value(({ double t110560 = (num(get(K_54005, NM(154), SITE(73290))) * 5.0); (t110560 + j_54011); })), Value(((std::sin(({ double t110561 = (num(get(K_54005, NM(154), SITE(73291))) * 0.7); (t110561 + j_54011); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t110558, NM(157), SITE(73292), t110559, uint32_t(3)); }); });
(void)({ const Value t110564 = ({ const Value t110562 = T5_54007; ({ const Value t110563[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t110562, NM(182), SITE(73293), t110563, uint32_t(1)); }); }); set(c3_54015, NM(179), t110564, SITE(73294)); t110564; });
(void)({ const double t110565 = Jmax(1.0, (0.07 * num(m3_54016))); set(c3_54015, NM(183), Value(t110565), SITE(73295)); t110565; });
(void)({ const Value t110566 = c3_54015; invoke(t110566, NM(180), SITE(73296), nullptr, uint32_t(0)); });
(void)({ const Value t110567 = c3_54015; ({ const Value t110568[] = {Value((num(x2_54013) - (0.07 * num(m3_54016)))), Value((num(y2_54014) - (1.64 * num(m3_54016))))}; invoke(t110567, NM(187), SITE(73297), t110568, uint32_t(2)); }); });
(void)({ const Value t110569 = c3_54015; ({ const Value t110570[] = {Value((num(x2_54013) - (0.26 * num(m3_54016)))), Value((num(y2_54014) - (1.86 * num(m3_54016)))), Value((num(x2_54013) - (0.14 * num(m3_54016)))), Value((num(y2_54014) - (2.14 * num(m3_54016))))}; invoke(t110569, NM(243), SITE(73298), t110570, uint32_t(4)); }); });
(void)({ const Value t110571 = c3_54015; ({ const Value t110572[] = {add(x2_54013, Value((0.09 * num(m3_54016)))), Value((num(y2_54014) - (1.64 * num(m3_54016))))}; invoke(t110571, NM(187), SITE(73299), t110572, uint32_t(2)); }); });
(void)({ const Value t110573 = c3_54015; ({ const Value t110574[] = {add(x2_54013, Value((0.28 * num(m3_54016)))), Value((num(y2_54014) - (1.86 * num(m3_54016)))), add(x2_54013, Value((0.16 * num(m3_54016)))), Value((num(y2_54014) - (2.14 * num(m3_54016))))}; invoke(t110573, NM(243), SITE(73300), t110574, uint32_t(4)); }); });
(void)({ const Value t110575 = c3_54015; invoke(t110575, NM(184), SITE(73301), nullptr, uint32_t(0)); });
}
} }
const Value t110578 = listOf(({ const Value t110576 = T5_54007; ({ const Value t110577[] = {add(get(q2_54006, NM(78), SITE(73302)), Value(5.0))}; invoke(t110576, NM(54), SITE(73303), t110577, uint32_t(1)); }); })); Value x_54008 = element(t110578, 0.0); Value y_54009 = element(t110578, 1.0); const Value t110579 = K_54005; needObject(t110579); Value c2_54010 = get(t110579, NM(160), SITE(73304));
if (less(get(get(K_54005, NM(192), SITE(73305)), NM(224), SITE(73306)), Value(0.01), 1)) {
{
(void)({ const Value t110584 = ({ const Value t110580 = K_54005; ({ const Value t110581[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t110582 = get(K_54005, NM(192), SITE(73307)); ({ const Value t110583[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t110582, NM(132), SITE(73308), t110583, uint32_t(4)); }); }))))}; invoke(t110580, NM(263), SITE(73309), t110581, uint32_t(2)); }); }); set(c2_54010, NM(27), t110584, SITE(73310)); t110584; });
(void)({ const Value t110585 = c2_54010; invoke(t110585, NM(180), SITE(73311), nullptr, uint32_t(0)); });
(void)({ const Value t110586 = c2_54010; ({ const Value t110587[] = {x_54008, Value((num(y_54009) - (0.5 * num(get(T5_54007, NM(265), SITE(73312)))))), Value(({ double t110588 = (0.4 + (0.1 * std::sin((num(get(K_54005, NM(154), SITE(73313))) * 12.0)))); (t110588 * num(get(T5_54007, NM(265), SITE(73314)))); })), Value(0.0), Value(G.TAU11_676)}; invoke(t110586, NM(196), SITE(73315), t110587, uint32_t(5)); }); });
(void)({ const Value t110589 = c2_54010; invoke(t110589, NM(182), SITE(73316), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// has 18138
Value w8116(const Call& c) { (void)c;     Value R5_55189 = c[0]; 
return get(R5_55189, NM(417), SITE(75389));
}
// ropes 19445
Value w8209(const Call& c) { Globals& G = *now_; (void)c;     Value K_55576 = c[0]; Value q2_55577 = c[1]; Value T5_55578 = c[2]; 
if (!truthy(({ const Value t114731[] = {K_55576}; call(G.out_781, undefined, t114731, uint32_t(1)); }))) {
return undefined;
}
Value g_55579 = ({ const Value t114732[] = {K_55576, Value(70.0), Value(1.15), Value((num(({ const Value t114733 = T5_55578; ({ const Value t114734[] = {Value(1.0)}; invoke(t114733, NM(158), SITE(75910), t114734, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t114732, uint32_t(4)); });
{ double e_55580 = 0.0;
for (; (e_55580 < 2.0); (e_55580 = (e_55580 + 1.0))) {
(void)({ const Value t114736 = K_55576; ({ const Value t114737[] = {Value(({ Value t114740 = ({ Value t114738 = get(q2_55577, NM(78), SITE(75911)); add(t114738, get(g_55579, NM(7), SITE(75912))); }); (num(t114740) - (({ Value t114739 = get(g_55579, NM(145), SITE(75913)); (num(t114739) * e_55580); }) * 1.4)); })), get(q2_55577, NM(139), SITE(75914)), ({ Obj* t114741 = object(7); copyInto(t114741, ({ const Value t114742 = K_55576; ({ const Value t114743[] = {({ Value t114744 = get(q2_55577, NM(141), SITE(75915)); add(t114744, Value(e_55580)); })}; invoke(t114742, NM(379), SITE(75916), t114743, uint32_t(1)); }); })); t114741->put(NM(142), Value(({ double t114745 = (num(get(g_55579, NM(111), SITE(75917))) * 4.4); (t114745 + e_55580); }))); t114741->put(NM(145), get(g_55579, NM(145), SITE(75918))); t114741->put(NM(58), TX(81)); t114741->put(NM(169), ({ Value t114746 = listed({TX(6682), TX(1293)}); element(t114746, e_55580); })); t114741->put(NM(104), Value(4.0)); t114741->put(NM(105), ({ Value t114747 = listed({TX(6730), TX(6660)}); element(t114747, e_55580); })); Value{t114741}; })}; invoke(t114736, NM(157), SITE(75919), t114737, uint32_t(3)); }); });
} }
return undefined;
}
// first 23080
Value w8379(const Call& c) { Globals& G = *now_; (void)c;     Value i_56356 = c[0]; 
return ({ const Value t116359 = element(G.FIRST_920, i_56356); !t116359.none() ? t116359 : Value(0.0); });
}
// function 26293
Value w8421(const Call& c) { (void)c;     const Value t116677 = listOf(c[0]); Value x_56517 = element(t116677, 0.0); Value y_56518 = element(t116677, 1.0); 
return made(SHAPE(93), {Value((num(x_56517) / 100.0)), Value((num(y_56518) / 100.0))});
}
// dress 26363
Value w8454(const Call& c) { Globals& G = *now_; (void)c;     Value i_56576 = c[0]; Value coat3_56577 = c[1]; 
Value A3_56578 = element(G.ART_971, i_56576); Value c2_56579 = (equal(element(({ const Value t116857 = coat3_56577; truthy(t116857) ? t116857 : TX(2); }), 0.0), TX(533)) ? coat3_56577 : TX(386)); double n3_56580 = ({ double t116858 = (num(i_56576) * 7.0); Jmod(t116858, num(lengthOf(G.SUITS_986, SITE(77029)))); }); Value s2_56581 = ({ const Value t116863 = ({ const Value t116861 = ({ const Value t116859 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t116860[] = {Value(function(w8455, "", 1, {Value(n3_56580)}, 2))}; invoke(t116859, NM(16), SITE(77030), t116860, uint32_t(1)); }); }); ({ const Value t116862[] = {Value(function(w8456, "", 1, {c2_56579}, 2))}; invoke(t116861, NM(381), SITE(77031), t116862, uint32_t(1)); }); }); truthy(t116863) ? t116863 : element(G.SUITS_986, 2.0); });
return ({ Obj* t116864 = object(2); copyInto(t116864, (truthy(({ Value t116866; t116866 = ({ const Value t116867 = A3_56578; if (t116867.none()) goto L116865; get(t116867, NM(1848), SITE(77032)); }); L116865: t116866; })) ? made(SHAPE(1382), {G.SUIT_963, TX(6862), TX(385)}) : made(SHAPE(1383), {element(s2_56581, 0.0), element(s2_56581, 1.0)}))); copyInto(t116864, (truthy(({ Value t116869; t116869 = ({ const Value t116870 = A3_56578; if (t116870.none()) goto L116868; get(t116870, NM(104), SITE(77034)); }); L116868: t116869; })) ? made(SHAPE(1384), {get(A3_56578, NM(104), SITE(77033))}) : Value(0.0))); Value{t116864}; });
}
// hear 29636
Value w8580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_57030 = c[0]; 
Value T5_57031 = get(self, NM(562), SITE(78086)); Value t_57032 = get(T5_57031, NM(154), SITE(78087));
if ((less(t_57032, get(self, NM(1976), SITE(78088)), 3) && ((num(t_57032) - num(get(self, NM(1976), SITE(78089)))) < 0.095))) {
return undefined;
}
(void)({ const Value t117997 = t_57032; set(self, NM(1976), t117997, SITE(78090)); t117997; });
Value L3_57033 = get(T5_57031, NM(204), SITE(78091)); Value S37_57034 = get(self, NM(2786), SITE(78092)); Value gone2_57036 = Value(array());
for (Walk t117998(S37_57034); t117998.next();) { const Value t117999 = listOf(t117998.now()); Value o_57040 = element(t117999, 0.0); Value id_57041 = element(t117999, 1.0);
if (truthy(({ const Value t118006 = ({ const Value t118003 = ({ const bool t118002 = !truthy(({ const Value t118000 = L3_57033; ({ const Value t118001[] = {o_57040}; invoke(t118000, NM(306), SITE(78093), t118001, uint32_t(1)); }); })); t118002 ? Value(t118002) : get(o_57040, NM(553), SITE(78094)); }); truthy(t118003) ? t118003 : Value(!truthy(get(o_57040, NM(1048), SITE(78095)))); }); truthy(t118006) ? t118006 : Value(({ double t118005 = std::fabs(({ Value t118004 = get(o_57040, NM(78), SITE(78096)); (num(t118004) - num(get(T5_57031, NM(78), SITE(78097)))); })); (t118005 > (f8581(o_57040) * 1.06)); })); }))) {
{
(void)({ const Value t118007 = S37_57034; ({ const Value t118008[] = {o_57040}; invoke(t118007, NM(528), SITE(78098), t118008, uint32_t(1)); }); });
(void)({ const Value t118009 = gone2_57036; ({ const Value t118010[] = {id_57041}; invoke(t118009, NM(2), SITE(78099), t118010, uint32_t(1)); }); });
}
}
}
Value want_57037 = ({ const Value t118013 = ({ const Value t118011 = L3_57033; ({ const Value t118012[] = {Value(function(w8582, "", 1, {S37_57034, T5_57031}, 2))}; invoke(t118011, NM(53), SITE(78100), t118012, uint32_t(1)); }); }); ({ const Value t118014[] = {Value(function(w8583, "", 2, {T5_57031}, 2))}; invoke(t118013, NM(68), SITE(78101), t118014, uint32_t(1)); }); });
for (Walk t118015(want_57037); t118015.next();) { Value o_57045 = t118015.now();
{
Value used_57046 = ({ const Value t118016[] = {({ Arr* t118017 = array(3); spread(t118017, ({ const Value t118018 = S37_57034; invoke(t118018, NM(1333), SITE(78102), nullptr, uint32_t(0)); })); spread(t118017, gone2_57036); spread(t118017, ({ const Value t118019 = get(self, NM(1102), SITE(78103)); ({ const Value t118020[] = {Value(function(w8584, "", 1, {}, 2))}; invoke(t118019, NM(16), SITE(78104), t118020, uint32_t(1)); }); })); Value{t118017}; })}; construct(global(NM(483), SITE(78105)), t118016, uint32_t(1)); });
Value id_57047 = ({ const Value t118021 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t118022[] = {Value(function(w8585, "", 1, {used_57046}, 2))}; invoke(t118021, NM(381), SITE(78106), t118022, uint32_t(1)); }); });
if (truthy(({ const bool t118023 = !truthy(id_57047); !t118023 ? Value(t118023) : get(o_57045, NM(743), SITE(78107)); }))) {
{
Value b_57050 = element(({ const Value t118028 = ({ const Value t118026 = ({ Arr* t118024 = array(1); spread(t118024, ({ const Value t118025 = S37_57034; invoke(t118025, NM(469), SITE(78108), nullptr, uint32_t(0)); })); Value{t118024}; }); ({ const Value t118027[] = {Value(function(w8586, "", 1, {}, 2))}; invoke(t118026, NM(53), SITE(78109), t118027, uint32_t(1)); }); }); ({ const Value t118029[] = {Value(function(w8587, "", 2, {T5_57031}, 2))}; invoke(t118028, NM(68), SITE(78110), t118029, uint32_t(1)); }); }), 0.0);
if (truthy(b_57050)) {
{
(void)({ const Value t118030 = gone2_57036; ({ const Value t118031[] = {({ const Value t118032 = S37_57034; ({ const Value t118033[] = {b_57050}; invoke(t118032, NM(197), SITE(78111), t118033, uint32_t(1)); }); })}; invoke(t118030, NM(2), SITE(78112), t118031, uint32_t(1)); }); });
(void)({ const Value t118034 = S37_57034; ({ const Value t118035[] = {b_57050}; invoke(t118034, NM(528), SITE(78113), t118035, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_57047)) {
(void)({ const Value t118036 = S37_57034; ({ const Value t118037[] = {o_57045, id_57047}; invoke(t118036, NM(200), SITE(78114), t118037, uint32_t(2)); }); });
}
}
}
(void)({ const Value t118040 = ({ const Value t118038 = get(self, NM(1102), SITE(78115)); ({ const Value t118039[] = {Value(function(w8588, "", 1, {}, 2))}; invoke(t118038, NM(53), SITE(78116), t118039, uint32_t(1)); }); }); set(self, NM(1102), t118040, SITE(78117)); t118040; });
for (Walk t118041(gone2_57036); t118041.next();) { Value id_57055 = t118041.now();
(void)({ const Value t118042 = get(self, NM(1102), SITE(78118)); ({ const Value t118043[] = {made(SHAPE(1400), {id_57055, Value(3.0)})}; invoke(t118042, NM(2), SITE(78119), t118043, uint32_t(1)); }); });
}
Value out10_57038 = Value(array());
for (Walk t118044(S37_57034); t118044.next();) { const Value t118045 = listOf(t118044.now()); Value o_57056 = element(t118045, 0.0); Value id_57057 = element(t118045, 1.0);
{
double full_57058 = ({ Value t118046 = get(o_57056, NM(756), SITE(78120)); (num(t118046) / Jmax(5.0, num(get(o_57056, NM(188), SITE(78121))))); }); Value pull2_57059 = ({ Value t118049 = ({ const Value t118047 = get(o_57056, NM(126), SITE(78122)); truthy(t118047) ? t118047 : Value(0.0); }); add(t118049, Value((full_57058 * Jpow(({ Value t118048 = get(o_57056, NM(188), SITE(78123)); (num(t118048) / num(get(o_57056, NM(13), SITE(78124)))); }), 3.0)))); });
(void)({ const Value t118050 = out10_57038; ({ const Value t118051[] = {made(SHAPE(1401), {id_57057, get(o_57056, NM(1048), SITE(78125)), Value(({ Value t118052 = get(o_57056, NM(78), SITE(78126)); (num(t118052) - num(get(T5_57031, NM(78), SITE(78127)))); })), ({ const Value t118053 = get(T5_57031, NM(1370), SITE(78128)); ({ const Value t118054[] = {o_57056}; invoke(t118053, NM(115), SITE(78129), t118054, uint32_t(1)); }); }), Value(({ Value t118055 = get(o_57056, NM(188), SITE(78130)); (num(t118055) * num(get(o_57056, NM(145), SITE(78131)))); })), (truthy(get(o_57056, NM(743), SITE(78132))) ? Value(1.0) : ({ const Value t118056[] = {Value((num(pull2_57059) / full_57058)), Value(0.04), Value(1.0)}; call(G.clamp4_256, undefined, t118056, uint32_t(3)); }))})}; invoke(t118050, NM(2), SITE(78133), t118051, uint32_t(1)); }); });
}
}
for (Walk t118057(get(self, NM(1102), SITE(78134))); t118057.next();) { Value q2_57060 = t118057.now();
(void)({ const Value t118058 = out10_57038; ({ const Value t118059[] = {made(SHAPE(1401), {get(q2_57060, NM(50), SITE(78135)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t118058, NM(2), SITE(78136), t118059, uint32_t(1)); }); });
}
(void)({ const Value t118060 = self; ({ const Value t118061[] = {out10_57038, t_57032}; invoke(t118060, NM(487), SITE(78137), t118061, uint32_t(2)); }); });
(void)({ const Value t118062 = out10_57038; set(T5_57031, NM(218), t118062, SITE(78138)); t118062; });
(void)({ st4_57030; undefined; });
return undefined;
}
// function 30564
Value w8673(const Call& c) { (void)c;   const Value o_57515 = c.fn->held_()[0]; const Value back5_57519 = c.fn->held_()[1];  Value e_57520 = c[0]; 
double d_57521 = ({ double t119173 = ({ Value t119171 = get(e_57520, NM(78), SITE(79294)); (num(t119171) - num(get(o_57515, NM(78), SITE(79295)))); }); (t119173 - (num(({ Value t119172 = get(e_57520, NM(59), SITE(79296)); add(t119172, get(o_57515, NM(59), SITE(79297))); })) / 2.0)); });
return Value((((less(get(e_57520, NM(145), SITE(79298)), Value(0.0), 0) && !truthy(get(e_57520, NM(553), SITE(79299)))) && (d_57521 > ({ double t119174 = (-num(get(o_57515, NM(59), SITE(79300)))); (t119174 - num(get(e_57520, NM(59), SITE(79301)))); }))) && (d_57521 < (num(({ Value t119175 = get(o_57515, NM(188), SITE(79302)); add(t119175, Value(Jmax(num(get(e_57520, NM(188), SITE(79303))), 9.0))); })) * num(back5_57519)))));
}
// function 30645
Value w8688(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_57591 = c.fn->held_()[0]; const Value e_57588 = c.fn->held_()[1]; const Value m3_57595 = c.fn->held_()[2]; const Value W9_57583 = c.fn->held_()[3]; const Value h4_57592 = c.fn->held_()[4]; const Value L3_57593 = c.fn->held_()[5]; const Value o_57580 = c.fn->held_()[6];   
return ({ const Value t119329 = ({ const Value t119325 = ({ const Value t119319 = self; ({ const Value t119320[] = {q2_57591, get(e_57588, NM(1175), SITE(79419)), ({ const Value t119321[] = {Value(1.85)}; call(m3_57595, undefined, t119321, uint32_t(1)); }), W9_57583, f8687(Value(1.85), L3_57593, o_57580, m3_57595, e_57588, W9_57583)}; invoke(t119319, NM(381), SITE(79420), t119320, uint32_t(5)); }); }); truthy(t119325) ? t119325 : ({ const Value t119322 = self; ({ const Value t119323[] = {q2_57591, get(e_57588, NM(1175), SITE(79421)), ({ const Value t119324[] = {Value(1.6)}; call(m3_57595, undefined, t119324, uint32_t(1)); }), W9_57583, f8687(h4_57592, L3_57593, o_57580, m3_57595, e_57588, W9_57583)}; invoke(t119322, NM(60), SITE(79422), t119323, uint32_t(5)); }); }); }); truthy(t119329) ? t119329 : ({ const Value t119326 = self; ({ const Value t119327[] = {q2_57591, get(e_57588, NM(1175), SITE(79423)), ({ const Value t119328[] = {h4_57592}; call(m3_57595, undefined, t119328, uint32_t(1)); }), W9_57583, f8687(h4_57592, L3_57593, o_57580, m3_57595, e_57588, W9_57583)}; invoke(t119326, NM(60), SITE(79424), t119327, uint32_t(5)); }); }); });
}
// function 30670
Value w8690(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_57602 = c[0]; 
return ({ const Value t119351 = self; ({ const Value t119352[] = {o_57602}; invoke(t119351, NM(690), SITE(79446), t119352, uint32_t(1)); }); });
}
// at 31369
Value w8740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57932 = c[0]; 
return (less(get(o_57932, NM(145), SITE(80525)), Value(0.0), 1) ? get(o_57932, NM(54), SITE(80521)) : ({ Value t120347 = get(o_57932, NM(54), SITE(80522)); add(t120347, get(get(o_57932, NM(726), SITE(80523)), NM(265), SITE(80524))); }));
}
// broad 31796
Value w8785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58147 = c[0]; 
return Value((num(({ Value t121026 = add(({ const Value t121020[] = {o_58147}; call(G.halfOf_1136, undefined, t121020, uint32_t(1)); }), Value(0.05)); add(t121026, Value(({ double t121025 = (num(get(o_58147, NM(59), SITE(81181))) / 2.0); (t121025 * std::fabs(std::sin(num(({ const Value t121024 = ({ Value t121022; t121022 = ({ const Value t121023 = get(o_58147, NM(773), SITE(81182)); if (t121023.none()) goto L121021; get(t121023, NM(767), SITE(81183)); }); L121021: t121022; }); truthy(t121024) ? t121024 : Value(0.0); }))))); }))); })) / 3.7));
}
// function 34397
Value w8981(const Call& c) { Globals& G = *now_; (void)c;     Value __58822 = c[0]; Value i_58823 = c[1]; 
double x_58824 = ((-0.8) + (1.45 * num(({ const Value t122992[] = {Value(5.0), i_58823}; call(G.hash_260, undefined, t122992, uint32_t(2)); })))); double y_58825 = (0.42 + (0.58 * num(({ const Value t122993[] = {Value(6.0), i_58823}; call(G.hash_260, undefined, t122993, uint32_t(2)); })))); double r_58826 = (0.016 + (0.05 * Jpow(num(({ const Value t122994[] = {Value(7.0), i_58823}; call(G.hash_260, undefined, t122994, uint32_t(2)); })), 2.0)));
return glue({TX(260), Value((x_58824 - r_58826)), TX(231), Value(y_58825), TX(244), Value(r_58826), TX(231), Value(r_58826), TX(2665), Value((2.0 * r_58826)), TX(6915), Value(r_58826), TX(231), Value(r_58826), TX(2665), Value(((-2.0) * r_58826)), TX(6916)});
}
// function 36923
Value w9013(const Call& c) { (void)c;   const double X_58957 = num(c.fn->held_()[0]); const double Y_58958 = num(c.fn->held_()[1]);  Value p_58962 = c[0]; 
return Value(({ double t123225 = (num(element(p_58962, 0.0)) - X_58957); Jhypot(t123225, (num(element(p_58962, 1.0)) - Y_58958)); }));
}
// postOff 37293
Value w9026(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59010 = c[0]; Value side7_59011 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t123298[] = {q2_59010, side7_59011}; call(G.paved_1328, undefined, t123298, uint32_t(2)); })))));
}
// function 37974
Value w9131(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2900), SITE(84081))));
}
// function 38591
Value w9159(const Call& c) { (void)c;     Value v_59574 = c[0]; 
return Value((num(v_59574) * 0.8));
}
// function 40051
Value w9269(const Call& c) { (void)c;   const Value S37_60040 = c.fn->held_()[0];  Value q2_60046 = c[0]; 
return ((equal(get(get(S37_60040, NM(577), SITE(85703)), NM(79), SITE(85704)), TX(35)) && (std::fabs(num(q2_60046)) < 5.0)) ? Value(({ double t126466 = (less(q2_60046, Value(0.0), 0) ? (-1.0) : 1.0); (t126466 * num(({ const Value t126464 = S37_60040; ({ const Value t126465[] = {Value(5.5), Value(10.0)}; invoke(t126464, NM(146), SITE(85702), t126465, uint32_t(2)); }); }))); })) : q2_60046);
}
// function 44907
static Sleeper g9390(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60382 = c[0]; 
Value a2_60383 = ({ const Value t128565 = S37_60382; ({ const Value t128566[] = {TX(1008), ({ const Value t128567 = S37_60382; ({ const Value t128568[] = {TX(13), TX(9)}; invoke(t128567, NM(1063), SITE(87209), t128568, uint32_t(2)); }); })}; invoke(t128565, NM(1064), SITE(87210), t128566, uint32_t(2)); }); });
(void)({ const Value t128569 = TX(354); set(a2_60383, NM(487), t128569, SITE(87211)); t128569; });
(void)({ const Value t128570 = TX(354); set(a2_60383, NM(144), t128570, SITE(87212)); t128570; });
(void)({ const Value t128573 = (truthy(({ const Value t128571 = S37_60382; ({ const Value t128572[] = {Value(0.5)}; invoke(t128571, NM(254), SITE(87213), t128572, uint32_t(1)); }); })) ? TX(1016) : ({ 0.0; undefined; })); set(a2_60383, NM(58), t128573, SITE(87214)); t128573; });
(void)({ const Value t128574 = S37_60382; ({ const Value t128575[] = {TX(1494), Value((-24.0)), a2_60383}; invoke(t128574, NM(1048), SITE(87215), t128575, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128576 = a2_60383; ({ const Value t128577[] = {get(get(S37_60382, NM(1071), SITE(87216)), NM(1005), SITE(87217)), get(G.Z_1493, NM(367), SITE(87218)), made(SHAPE(263), {Value(true), Value(true)})}; invoke(t128576, NM(1062), SITE(87219), t128577, uint32_t(3)); }); })});
(void)({ const double t128578 = 0.0; set(a2_60383, NM(487), Value(t128578), SITE(87220)); t128578; });
(void)(co_await Each{({ const Value t128579 = a2_60383; ({ const Value t128580[] = {TX(1010), Value(2.6)}; invoke(t128579, NM(1066), SITE(87221), t128580, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128581 = a2_60383; invoke(t128581, NM(476), SITE(87222), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// view 46123
Value w9447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1015), SITE(87919)), NM(348), SITE(87920));
}
// half 46232
Value w9461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60640 = c[0]; 
return element(f1722(a2_60640), 0.0);
}
// wait 46247
static Sleeper g9464(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs2_60651 = c[0]; 
Value t_60652 = Value(0.0);
while (less(t_60652, secs2_60651, 0)) {
(void)(t_60652 = ({ Value t129686 = t_60652; add(t129686, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w9464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46361
Value w9490(const Call& c) { (void)c;     Value a2_60693 = c[0]; 
return Value(!truthy(get(a2_60693, NM(1070), SITE(88222))));
}
// direct 46644
Value w9524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_60810 = c[0]; 
Value N8_60811 = get(self, NM(526), SITE(88677)); Value R5_60812 = get(self, NM(1305), SITE(88678)); Value E2_60813 = get(self, NM(512), SITE(88679)); Value G17_60814 = get(self, NM(1439), SITE(88680)); double k_60816 = std::sqrt(num(E2_60813));
Value M7_60817 = get(self, NM(2120), SITE(88681));
if ((!truthy(M7_60817) || (({ const Value t130281 = M7_60817; const Value t130283 = get(t130281, NM(153), SITE(88682)); const double t130284 = (num(t130283) - num(dt_60810)); set(t130281, NM(153), Value(t130284), SITE(88683)); t130284; }) < 0.0))) {
(void)(M7_60817 = ({ const Value t130286 = (truthy(({ const Value t130285 = M7_60817; !truthy(t130285) ? t130285 : Value(!truthy(get(M7_60817, NM(915), SITE(88684)))); })) ? made(SHAPE(1545), {Value(true), Value((f9525(35.0, 100.0, R5_60812) / k_60816))}) : made(SHAPE(1546), {Value(false), Value((f9525(60.0, 150.0, R5_60812) * k_60816)), Value((less(E2_60813, Value(0.3), 0) ? 1.0 : ((less(E2_60813, Value(0.8), 1) && less(call(R5_60812, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2120), t130286, SITE(88685)); t130286; }));
}
{ double i_60823 = 1.0;
for (; (i_60823 < 4.0); (i_60823 = (i_60823 + 1.0))) {
(void)({ const Value t130288 = N8_60811; const Value t130289 = Value(i_60823); const Value t130290 = element(t130288, t130289); const double t130291 = (num(t130290) - (num(dt_60810) * (0.4 + (0.6 * num(E2_60813))))); put(t130288, t130289, Value(t130291)); t130291; });
} }
Value on13_60818 = ({ const Value t130292 = self; invoke(t130292, NM(2336), SITE(88686), nullptr, uint32_t(0)); }); bool full_60819 = (less(on13_60818, get(self, NM(109), SITE(88687)), 3) || ({ Value t130294 = ({ const Value t130293 = self; invoke(t130293, NM(1317), SITE(88688), nullptr, uint32_t(0)); }); less(t130294, Value((2.0 + (5.0 * num(E2_60813)))), 1); }));
(void)({ const Value t130295 = self; const Value t130297 = get(t130295, NM(330), SITE(88689)); const double t130298 = (num(t130297) - (num(dt_60810) * (truthy(on13_60818) ? 1.0 : 1.7))); set(t130295, NM(330), Value(t130298), SITE(88690)); t130298; });
(void)({ const double t130299 = (3.1 / Jpow(num(E2_60813), 0.8)); set(G17_60814, NM(1089), Value(t130299), SITE(88691)); t130299; });
(void)({ const double t130300 = (less(E2_60813, Value(0.7), 1) ? 3.0 : 2.0); set(G17_60814, NM(3), Value(t130300), SITE(88692)); t130300; });
(void)({ const bool t130301 = (full_60819 || less(get(self, NM(330), SITE(88693)), Value(0.0), 1)); set(G17_60814, NM(2446), Value(t130301), SITE(88694)); t130301; });
if (truthy(({ const Value t130302 = get(G17_60814, NM(2446), SITE(88695)); truthy(t130302) ? t130302 : get(G17_60814, NM(2785), SITE(88696)); }))) {
return undefined;
}
Value odd3_60820 = ({ const Value t130303 = get(self, NM(2930), SITE(88697)); ({ const Value t130304[] = {Value(function(w9526, "", 1, {}, 2))}; invoke(t130303, NM(56), SITE(88698), t130304, uint32_t(1)); }); });
{ double r_60825 = 3.0;
for (; (r_60825 >= 0.0); (r_60825 = (r_60825 - 1.0))) {
{
if (truthy(({ const Value t130308 = ({ const double t130306 = r_60825; !truthy(t130306) ? Value(t130306) : Value(less(element(N8_60811, r_60825), Value(0.0), 1)); }); truthy(t130308) ? t130308 : ({ const bool t130307 = (r_60825 > 1.0); !t130307 ? Value(t130307) : odd3_60820; }); }))) {
continue;
}
Value p_60826 = ({ const Value t130309 = self; ({ const Value t130310[] = {Value(r_60825)}; invoke(t130309, NM(1063), SITE(88699), t130310, uint32_t(1)); }); });
if (!truthy(p_60826)) {
{
if (truthy(r_60825)) {
(void)({ const double t130311 = 6.0; put(N8_60811, Value(r_60825), Value(t130311)); t130311; });
}
continue;
}
}
if (truthy(r_60825)) {
(void)({ double t130314 = r_60825; ({ const Value t130313 = ({ Value t130312 = listed({Value(0.0), Value(f9525(110.0, 230.0, R5_60812)), Value(f9525(290.0, 560.0, R5_60812)), Value(f9525(760.0, 1300.0, R5_60812))}); element(t130312, r_60825); }); put(N8_60811, Value(t130314), t130313); t130313; }); });
}
(void)({ const double t130315 = ((truthy(get(M7_60817, NM(915), SITE(88700))) ? f9525(25.0, 65.0, R5_60812) : f9525(13.0, 40.0, R5_60812)) / k_60816); set(self, NM(330), Value(t130315), SITE(88701)); t130315; });
(void)({ const bool t130316 = true; set(G17_60814, NM(2446), Value(t130316), SITE(88702)); t130316; });
(void)({ const Value t130317 = self; ({ const Value t130318[] = {p_60826, get(p_60826, NM(975), SITE(88703))}; invoke(t130317, NM(1037), SITE(88704), t130318, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t130319 = 5.0; set(self, NM(330), Value(t130319), SITE(88705)); t130319; });
return undefined;
}
// function 47852
Value w9686(const Call& c) { (void)c;     const Value t132223 = listOf(c[0]); Value x_61720 = element(t132223, 0.0); Value y_61721 = element(t132223, 1.0); Value a2_61722 = element(t132223, 2.0); Value b_61723 = element(t132223, 3.0); Value t132224 = element(t132223, 4.0); if (t132224.undef()) t132224 = Value(0.0); Value k_61724 = t132224; 
return glue({TX(260), x_61720, TX(231), y_61721, TX(462), add(Value((num(add(x_61720, a2_61722)) / 2.0)), k_61724), TX(231), Value((num(add(y_61721, b_61723)) / 2.0)), TX(231), a2_61722, TX(231), b_61723});
}
// a2 48527
Value f9691(Value v_61744, double s2_61745, Value f3_61739, Value n3_61741) { if (missing(s2_61745)) s2_61745 = 1.0; 
return ({ const Value t132250[] = {listed({Value(((num(element(v_61744, 0.0)) * num(n3_61741)) * s2_61745)), Value(((num(element(v_61744, 1.0)) * num(n3_61741)) * s2_61745)), Value(((num(element(v_61744, 2.0)) * num(n3_61741)) * s2_61745))})}; call(f3_61739, undefined, t132250, uint32_t(1)); });
}
// function 48717
Value w9711(const Call& c) { (void)c;     Value q2_61866 = c[0]; 
return get(q2_61866, NM(114), SITE(90334));
}
// ENGINES 48968
Value w9734(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_1780;
}
// can 48982
Value w9748(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_1801;
}
// jack 49002
Value w9768(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_1778;
}
// lanes2 49262
Value f9846(Value X_62076, Value w_62017) { Globals& G = *now_; 
Value q2_62077 = ({ const Value t132958 = w_62017; ({ const Value t132959[] = {X_62076}; invoke(t132958, NM(147), SITE(90663), t132959, uint32_t(1)); }); });
return listed({({ const Value t132960[] = {q2_62077, Value(1.0)}; call(G.lanesOf_276, undefined, t132960, uint32_t(2)); }), ({ const Value t132961[] = {q2_62077, Value((-1.0))}; call(G.lanesOf_276, undefined, t132961, uint32_t(2)); }), q2_62077});
}
// S5 49594
Value w9908(const Call& c) { (void)c;     Value t_62434 = c[0]; 
return Value(({ double t133559 = (num(t_62434) * num(t_62434)); (t133559 * (3.0 - (2.0 * num(t_62434)))); }));
}
// relight 50934
static Sleeper g9996(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t134582(({ Arr* t134583 = array(1); spread(t134583, ({ const Value t134584 = get(self, NM(467), SITE(91146)); invoke(t134584, NM(1333), SITE(91147), nullptr, uint32_t(0)); })); Value{t134583}; })); t134582.next();) { Value q2_63137 = t134582.now();
{
if ((((!truthy(get(q2_63137, NM(126), SITE(91148))) || !truthy(get(q2_63137, NM(831), SITE(91149)))) || ({ Value t134585 = get(q2_63137, NM(2956), SITE(91150)); !equal(t134585, get(self, NM(146), SITE(91151))); })) || !truthy(get(q2_63137, NM(242), SITE(91152))))) {
continue;
}
(void)({ const Value t134586 = made(SHAPE(1602), {q2_63137, Value(0.0)}); set(self, NM(2949), t134586, SITE(91153)); t134586; });
(void)({ const Value t134587 = self; ({ const Value t134588[] = {q2_63137}; invoke(t134587, NM(269), SITE(91154), t134588, uint32_t(1)); }); });
Value h4_63138 = get(self, NM(1777), SITE(91155)); Value now4_63139 = ({ Arr* t134589 = array(6); spread(t134589, ({ const Value t134590 = get(self, NM(2952), SITE(91156)); ({ const Value t134591[] = {Value(function(w9997, "", 2, {}, 2))}; invoke(t134590, NM(53), SITE(91157), t134591, uint32_t(1)); }); })); t134589->push(Value((90.0 * num(get(h4_63138, NM(1178), SITE(91158)))))); t134589->push(Value((90.0 * num(get(h4_63138, NM(1179), SITE(91159)))))); t134589->push(Value((90.0 * num(get(h4_63138, NM(1180), SITE(91160)))))); t134589->push(Value((200.0 * num(get(h4_63138, NM(790), SITE(91161)))))); t134589->push(Value((200.0 * num(get(h4_63138, NM(1181), SITE(91162)))))); Value{t134589}; });
if (truthy(({ const Value t134596 = ({ const Value t134593 = get(q2_63137, NM(2958), SITE(91163)); !truthy(t134593) ? t134593 : Value(({ Value t134592 = get(get(q2_63137, NM(2958), SITE(91164)), NM(329), SITE(91165)); equal(t134592, get(q2_63137, NM(126), SITE(91166))); })); }); !truthy(t134596) ? t134596 : ({ const Value t134594 = now4_63139; ({ const Value t134595[] = {Value(function(w9998, "", 2, {q2_63137}, 2))}; invoke(t134594, NM(331), SITE(91167), t134595, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t134597 = null; set(self, NM(2949), t134597, SITE(91168)); t134597; });
continue;
}
}
(void)({ const Value t134598 = now4_63139; set(q2_63137, NM(2958), t134598, SITE(91169)); t134598; });
(void)({ const Value t134599 = get(q2_63137, NM(126), SITE(91170)); set(now4_63139, NM(329), t134599, SITE(91171)); t134599; });
Value img_63140 = ({ const Value t134600 = self; ({ const Value t134601[] = {q2_63137}; invoke(t134600, NM(855), SITE(91172), t134601, uint32_t(1)); }); });
if (truthy(img_63140)) {
{
(void)({ const Value t134602[] = {get(q2_63137, NM(126), SITE(91173)), get(q2_63137, NM(127), SITE(91174)), Value(0.0), get(img_63140, NM(587), SITE(91175)), get(self, NM(2952), SITE(91176)), get(self, NM(1777), SITE(91177)), Value(0.0), Value(({ Value t134603 = get(q2_63137, NM(783), SITE(91178)); (num(t134603) * num(get(q2_63137, NM(1190), SITE(91179)))); }))}; call(G.tint3_6670, undefined, t134602, uint32_t(8)); });
(void)({ const Value t134604 = self; ({ const Value t134605[] = {q2_63137, made(SHAPE(1603), {q2_63137, img_63140, get(get(self, NM(2949), SITE(91180)), NM(146), SITE(91181)), Value(0.0)})}; invoke(t134604, NM(585), SITE(91182), t134605, uint32_t(2)); }); });
}
}
(void)({ const Value t134606 = null; set(self, NM(2949), t134606, SITE(91183)); t134606; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w9996(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9996(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// garden 52632
Value w10101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63668 = c[0]; Value y_63669 = c[1]; Value x_63670 = c[2]; Value m3_63671 = c[3]; 
const Value t136491 = K_63668; needObject(t136491); Value c2_63672 = get(t136491, NM(160), SITE(92860)); Value here3_63673 = get(t136491, NM(151), SITE(92861)); Value L3_63674 = get(t136491, NM(192), SITE(92862)); Value time_63675 = get(t136491, NM(154), SITE(92863)); Value q2_63676 = ({ const Value t136494 = get(self, NM(726), SITE(92864)); truthy(t136494) ? t136494 : ({ const Value t136492 = self; ({ const Value t136493[] = {here3_63673}; invoke(t136492, NM(550), SITE(92865), t136493, uint32_t(1)); }); }); }); Value P15_63677 = Value(function(w10102, "P15", 2, {K_63668, y_63669, self}, 2)); Value at15_63678 = Value(function(w10103, "at15", 1, {K_63668, y_63669, self}, 2)); Value h4_63679 = get(y_63669, NM(203), SITE(92866)); Value st4_63680 = get(q2_63676, NM(152), SITE(92867)); bool west_63681 = equal(get(y_63669, NM(254), SITE(92868)), TX(1676)); bool plain11_63682 = (!equal(get(y_63669, NM(254), SITE(92869)), TX(36)) && !west_63681); double blow3_63683 = ({ double t136496 = (less(get(here3_63673, NM(302), SITE(92870)), Value(0.0), 1) ? (-1.0) : 1.0); (t136496 * num(({ const Value t136495[] = {Value((std::fabs(num(get(here3_63673, NM(302), SITE(92871)))) / 14.0))}; call(G.clamp4_256, undefined, t136495, uint32_t(1)); }))); });
(void)({ const Value t136498 = ({ const Value t136497 = TX(91); set(c2_63672, NM(178), t136497, SITE(92872)); t136497; }); set(c2_63672, NM(177), t136498, SITE(92873)); t136498; });
(void)({ const Value t136499 = get(K_63668, NM(269), SITE(92874)); set(c2_63672, NM(179), t136499, SITE(92875)); t136499; });
Value wh_63686 = ({ const Value t136500[] = {get(here3_63673, NM(995), SITE(92876)), Value(0.2), Value(0.5)}; call(G.ease_259, undefined, t136500, uint32_t(3)); }); bool white2_63687 = less(wh_63686, Value(0.02), 1); Value snow2_63688 = ({ const Value t136501[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_63686}; call(P15_63677, undefined, t136501, uint32_t(2)); });
if (!plain11_63682) {
(void)f10104(Value((west_63681 ? (-7.0) : (-5.6))), Value(function(w10106, "", 0, {P15_63677, Value(west_63681), h4_63679, c2_63672, Value(white2_63687), snow2_63688, L3_63674, K_63668}, 2)), undefined, c2_63672, x_63670, m3_63671, at15_63678);
}
(void)f10104(Value(0.0), Value(function(w10107, "", 0, {c2_63672, Value(blow3_63683), wh_63686, q2_63676, L3_63674, h4_63679, time_63675, P15_63677, K_63668, st4_63680, self}, 2)), undefined, c2_63672, x_63670, m3_63671, at15_63678);
if (plain11_63682) {
return undefined;
}
Value fallen_63689 = ({ const Value t136502[] = {st4_63680, Value(0.26), Value(0.4)}; call(G.ease_259, undefined, t136502, uint32_t(3)); }); double side7_63690 = ((blow3_63683 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t136503(listed({Value(5.2), Value(7.4)})); t136503.next();) { Value X_63710 = t136503.now();
(void)({ Value t136505 = Value(function(w10108, "", 0, {st4_63680, h4_63679, X_63710, c2_63672, Value(side7_63690), P15_63677, self}, 2)); f10104(X_63710, t136505, Value(({ double t136504 = (1.0 - num(wh_63686)); (t136504 * f10105(0.55, 0.62, undefined, st4_63680)); })), c2_63672, x_63670, m3_63671, at15_63678); });
}
}
(void)f10104(Value(6.3), Value(function(w10109, "", 0, {P15_63677, c2_63672, Value(side7_63690), fallen_63689, st4_63680, Value(white2_63687), snow2_63688}, 2)), undefined, c2_63672, x_63670, m3_63671, at15_63678);
(void)({ Value t136508 = Value(function(w10110, "", 0, {c2_63672, here3_63673, L3_63674, st4_63680, P15_63677, h4_63679}, 2)); f10104(Value(6.3), t136508, Value(({ double t136507 = ({ double t136506 = (1.0 - num(wh_63686)); (t136506 * f10105(0.26, 0.34, undefined, st4_63680)); }); (t136507 * f10105(0.35, 0.6, get(q2_63676, NM(134), SITE(92877)), st4_63680)); })), c2_63672, x_63670, m3_63671, at15_63678); });
(void)f10104(Value(3.8), Value(function(w10111, "", 0, {Value(west_63681), c2_63672, Value(blow3_63683), time_63675, P15_63677, here3_63673, self}, 2)), undefined, c2_63672, x_63670, m3_63671, at15_63678);
(void)({ Value t136509 = Value(function(w10112, "", 0, {c2_63672, Value(side7_63690), st4_63680, P15_63677, Value(white2_63687), snow2_63688, self}, 2)); f10104(Value((west_63681 ? (-11.2) : (-8.1))), t136509, Value(f10105(0.44, 0.5, undefined, st4_63680)), c2_63672, x_63670, m3_63671, at15_63678); });
if (less(({ const Value t136510[] = {Value(5.0)}; call(h4_63679, undefined, t136510, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t136511 = Value(function(w10113, "", 0, {c2_63672, Value(side7_63690), st4_63680, time_63675, P15_63677, snow2_63688}, 2)); f10104(Value(11.0), t136511, Value(f10105(0.5, 0.56, undefined, st4_63680)), c2_63672, x_63670, m3_63671, at15_63678); });
}
if (less(({ const Value t136512[] = {Value(6.0)}; call(h4_63679, undefined, t136512, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t136514 = Value(function(w10114, "", 0, {c2_63672, P15_63677, h4_63679, self}, 2)); f10104(Value(9.4), t136514, ({ const Value t136513[] = {get(here3_63673, NM(2974), SITE(92878)), Value(1.4), Value(2.4)}; call(G.ease_259, undefined, t136513, uint32_t(3)); }), c2_63672, x_63670, m3_63671, at15_63678); });
}
return undefined;
}
// function 53008
Value w10129(const Call& c) { (void)c;   const Value K_63800 = c.fn->held_()[0];  Value i_63808 = c[0]; 
return Value((equal(get(i_63808, NM(57), SITE(93303)), TX(41)) && (std::fabs(({ Value t137079 = get(i_63808, NM(78), SITE(93304)); (num(t137079) - num(get(K_63800, NM(994), SITE(93305)))); })) < 95.0)));
}
// ink 54221
Value w10220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_64845 = c[0]; Value lw_64846 = c[1]; 
if (!truthy(s2_64845)) {
return undefined;
}
Value x_64847 = get(self, NM(7), SITE(94891));
(void)({ const Value t138938 = (equal(s2_64845, Value(1.0)) ? G.INK4_1760 : s2_64845); set(x_64847, NM(179), t138938, SITE(94892)); t138938; });
(void)({ const Value t138941 = ({ const Value t138939 = self; ({ const Value t138940[] = {lw_64846}; invoke(t138939, NM(4), SITE(94893), t138940, uint32_t(1)); }); }); set(x_64847, NM(183), t138941, SITE(94894)); t138941; });
(void)({ const Value t138942 = x_64847; invoke(t138942, NM(184), SITE(94895), nullptr, uint32_t(0)); });
return undefined;
}
// compressor 54626
Value w10262(const Call& c) { (void)c;     Value p_65033 = c[0]; Value t139333 = c[1]; if (t139333.undef()) t139333 = Value(object()); Value s2_65034 = t139333; 
double j_65035 = (truthy(get(s2_65034, NM(132), SITE(95127))) ? (std::sin((num(get(s2_65034, NM(153), SITE(95126))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t139334 = p_65033; ({ const Value t139335[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t139334, NM(341), SITE(95128), t139335, uint32_t(3)); }); });
(void)({ const Value t139336 = p_65033; ({ const Value t139337[] = {Value(0.86), Value(0.09), Value(0.085), TX(535)}; invoke(t139336, NM(143), SITE(95129), t139337, uint32_t(4)); }); });
(void)({ const Value t139338 = p_65033; ({ const Value t139339[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5669)}; invoke(t139338, NM(158), SITE(95130), t139339, uint32_t(5)); }); });
(void)({ const Value t139340 = p_65033; ({ const Value t139341[] = {Value(0.0), Value(j_65035), Value(function(w10263, "", 1, {s2_65034}, 2))}; invoke(t139340, NM(458), SITE(95131), t139341, uint32_t(3)); }); });
return undefined;
}
// head2 54914
Value w10300(const Call& c) { Globals& G = *now_; (void)c;     Value p_65164 = c[0]; Value s2_65165 = c[1]; Value f3_65166 = c[2]; Value d_65167 = c[3]; Value w_65168 = c[4]; 
(void)({ const Value t139815 = p_65164; ({ const Value t139816[] = {TX(7263), f3_65166}; invoke(t139815, NM(248), SITE(95389), t139816, uint32_t(2)); }); });
(void)({ const Value t139817 = p_65164; ({ const Value t139818[] = {TX(7264), w_65168, Value(0.0)}; invoke(t139817, NM(248), SITE(95390), t139818, uint32_t(3)); }); });
(void)({ const Value t139819 = p_65164; ({ const Value t139820[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK5_1770, Value(0.0)}; invoke(t139819, NM(247), SITE(95391), t139820, uint32_t(6)); }); });
(void)({ const Value t139821 = p_65164; ({ const Value t139822[] = {(truthy(({ const bool t139823 = equal(get(s2_65165, NM(1777), SITE(95392)), TX(71)); t139823 ? Value(t139823) : get(s2_65165, NM(948), SITE(95393)); })) ? TX(7265) : TX(7266)), d_65167}; invoke(t139821, NM(248), SITE(95394), t139822, uint32_t(2)); }); });
if (truthy(({ const Value t139824 = get(s2_65165, NM(954), SITE(95395)); truthy(t139824) ? t139824 : get(s2_65165, NM(1777), SITE(95396)); }))) {
(void)({ const Value t139825 = p_65164; ({ const Value t139826[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK5_1770, Value(0.0)}; invoke(t139825, NM(143), SITE(95397), t139826, uint32_t(5)); }); });
} else {
(void)({ const Value t139827 = p_65164; ({ const Value t139828[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK5_1770, Value(0.009)}; invoke(t139827, NM(204), SITE(95398), t139828, uint32_t(3)); }); });
}
if (truthy(get(s2_65165, NM(3027), SITE(95399)))) {
(void)({ const Value t139829 = p_65164; ({ const Value t139830[] = {TX(7267), TX(7268), Value(0.0)}; invoke(t139829, NM(248), SITE(95400), t139830, uint32_t(3)); }); });
}
if (truthy(get(s2_65165, NM(2056), SITE(95401)))) {
(void)({ const Value t139831 = p_65164; ({ const Value t139832[] = {Value(0.17), Value((-0.045)), Value(function(w10301, "", 1, {}, 2)), Value(1.3)}; invoke(t139831, NM(458), SITE(95402), t139832, uint32_t(4)); }); });
}
if (truthy(get(s2_65165, NM(2358), SITE(95403)))) {
(void)({ const Value t139833 = p_65164; ({ const Value t139834[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_65167, Value(0.012)}; invoke(t139833, NM(204), SITE(95404), t139834, uint32_t(3)); }); });
}
return undefined;
}
// function 54953
Value w10307(const Call& c) { (void)c;     Value p2_65188 = c[0]; 
return ({ const Value t139894 = p2_65188; ({ const Value t139895[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(7285), Value(1.0), Value(0.01)}; invoke(t139894, NM(158), SITE(95438), t139895, uint32_t(7)); }); });
}
// function 54995
Value w10317(const Call& c) { (void)c;   Box* s2_65202 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_65202->v = Value(Jmod((num(s2_65202->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// bolts 55004
Value w10324(const Call& c) { (void)c;     Value p_65207 = c[0]; Value l_65208 = c[1]; Value r_65209 = c[2]; 
return ({ const Value t139947 = l_65208; ({ const Value t139948[] = {Value(function(w10325, "", 2, {p_65207, r_65209}, 2))}; invoke(t139947, NM(21), SITE(95464), t139948, uint32_t(1)); }); });
}
// frac3 57142
Value w10446(const Call& c) { (void)c;     Value x_65744 = c[0]; 
return Value((num(x_65744) - std::floor(num(x_65744))));
}
// constructor 57306
Value w10461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t141020 = construct(global(NM(423), SITE(96113)), nullptr, uint32_t(0)); set(self, NM(265), t141020, SITE(96114)); t141020; });
(void)({ const Value t141021 = construct(global(NM(483), SITE(96115)), nullptr, uint32_t(0)); set(self, NM(2125), t141021, SITE(96116)); t141021; });
(void)({ const double t141022 = 0.0; set(self, NM(3035), Value(t141022), SITE(96117)); t141022; });
(void)({ const double t141023 = 0.0; set(self, NM(146), Value(t141023), SITE(96118)); t141023; });
(void)({ const Value t141024 = Value(array()); set(self, NM(2547), t141024, SITE(96119)); t141024; });
(void)({ const double t141025 = 0.0; set(self, NM(248), Value(t141025), SITE(96120)); t141025; });
(void)({ const double t141027 = ({ const double t141026 = 0.0; set(self, NM(355), Value(t141026), SITE(96121)); t141026; }); set(self, NM(67), Value(t141027), SITE(96122)); t141027; });
return self;
}
// set3 58156
Value w10525(const Call& c) { (void)c;     Value n3_66238 = c[0]; Value f3_66239 = c[1]; 
return ({ const Value t141940 = global(NM(175), SITE(96712)); ({ const Value t141941[] = {made(SHAPE(12), {n3_66238}), Value(function(w10526, "", 2, {f3_66239}, 2))}; invoke(t141940, NM(131), SITE(96713), t141941, uint32_t(2)); }); });
}
// spotOf 58169
Value w10531(const Call& c) { Globals& G = *now_; (void)c;     Value w_66252 = c[0]; Value s2_66253 = c[1]; Value t_66254 = c[2]; Value d_66255 = c[3]; Value el2_66256 = c[4]; Value here3_66257 = c[5]; 
Value a2_66258 = ({ Value t141954; t141954 = ({ const Value t141956 = get(({ const Value t141955[] = {w_66252}; call(G.heavenOf_1694, undefined, t141955, uint32_t(1)); }), NM(121), SITE(96715)); if (t141956.none()) goto L141953; get(t141956, NM(126), SITE(96716)); }); L141953: t141954; });
if (truthy(({ const Value t141958 = ({ const bool t141957 = !truthy(a2_66258); t141957 ? Value(t141957) : get(get(w_66252, NM(79), SITE(96717)), NM(996), SITE(96718)); }); truthy(t141958) ? t141958 : Value(less(el2_66256, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_66259 = ({ const Value t141959[] = {Value(({ const double t141962 = ({ Value t141960 = get(a2_66258, NM(690), SITE(96719)); Value t141961 = get(a2_66258, NM(196), SITE(96720)); Jmax(Jmax(num(t141960), num(t141961)), (0.8 * num(get(a2_66258, NM(1206), SITE(96721))))); }); truthy(t141962) ? t141962 : 0.0; }))}; call(G.clamp4_256, undefined, t141959, uint32_t(1)); }); double back5_66260 = ({ Value t141965 = ({ const Value t141963[] = {Value((-std::cos(num(d_66255)))), Value((-0.2)), Value(0.5)}; call(G.ease_259, undefined, t141963, uint32_t(3)); }); Jmax(Jmax(num(t141965), (0.85 * num(({ const Value t141964[] = {el2_66256, Value(26.0), Value(44.0)}; call(G.ease_259, undefined, t141964, uint32_t(3)); })))), 0.55); });
return Value(({ double t141974 = ({ double t141971 = ({ double t141967 = (num(dark5_66259) * back5_66260); (t141967 * num(({ const Value t141966[] = {el2_66256, Value(3.0), Value(10.0)}; call(G.ease_259, undefined, t141966, uint32_t(3)); }))); }); (t141971 * num(({ const Value t141968[] = {({ const Value t141969[] = {get(w_66252, NM(137), SITE(96722)), Value(884.0), Value(({ double t141970 = (num(s2_66253) / 7000.0); (t141970 + (num(t_66254) * 0.8)); }))}; call(G.noise_261, undefined, t141969, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_259, undefined, t141968, uint32_t(3)); }))); }); (t141974 * (1.0 - num(({ const Value t141972[] = {({ const Value t141973 = get(here3_66257, NM(134), SITE(96723)); truthy(t141973) ? t141973 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_259, undefined, t141972, uint32_t(3)); })))); }));
}
// river3 62905
Value w10544(const Call& c) { (void)c;     Value K_66304 = c[0]; 
return ({ const Value t142130 = get(({ Value t142128 = get(K_66304, NM(400), SITE(96813)); element(t142128, get(K_66304, NM(401), SITE(96814))); }), NM(448), SITE(96815)); truthy(t142130) ? t142130 : get(({ Value t142129 = get(K_66304, NM(400), SITE(96816)); element(t142129, get(K_66304, NM(403), SITE(96817))); }), NM(448), SITE(96818)); });
}
// function 63796
Value w10624(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_66918 = c.fn->held_()[0];  Value K_66919 = c[0]; Value n3_66920 = c[1]; Value z_66921 = c[2]; Value i0_66922 = c[3]; Value N8_66923 = c[4]; Value x02_66924 = c[5]; Value dx_66925 = c[6]; Value SP_66926 = c[7]; Value Y_66927 = c[8]; 
(void)({ const Value t143765[] = {K_66919, n3_66920, z_66921, i0_66922, N8_66923, x02_66924, dx_66925, SP_66926, Y_66927}; call(first3_66918, undefined, t143765, uint32_t(9)); });
if (((!truthy(get(({ Value t143766 = get(K_66919, NM(400), SITE(97820)); element(t143766, get(K_66919, NM(401), SITE(97821))); }), NM(1546), SITE(97822))) && !truthy(get(({ Value t143767 = get(K_66919, NM(400), SITE(97823)); element(t143767, get(K_66919, NM(403), SITE(97824))); }), NM(1546), SITE(97825)))) || !truthy(element(G.rows2_2061, z_66921)))) {
return undefined;
}
for (Walk t143768(element(G.rows2_2061, z_66921)); t143768.next();) { Value zz_66928 = t143768.now();
(void)f173(K_66919, made(SHAPE(454), {zz_66928, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_66928, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_66928), Value(10.0), Value(true), Value(function(w10625, "has", 1, {}, 2)), Value(function(w10626, "draw", 3, {}, 2))}));
}
return undefined;
}
// hill2 64179
Value f10673(Value b_67140, Value base10_67130, Value V5_67124, Value z_67129, Value soft9_67127, Value low9_67125, Value more8_67126, double R5_67135) { Globals& G = *now_; 
return ({ Value t144375 = ({ const Value t144372[] = {Value((num(base10_67130) - 1.5)), add(V5_67124, Value(3.0)), ({ const Value t144373[] = {b_67140, Value(80.0), Value(200.0)}; call(G.ease_259, undefined, t144373, uint32_t(3)); })}; call(G.mix3_257, undefined, t144372, uint32_t(3)); }); add(t144375, Value(({ double t144374 = (1.0 - std::exp(((-Jmax(0.0, ((num(z_67129) - Jmax(70.0, num(b_67140))) - 20.0))) / num(soft9_67127)))); (t144374 * num(add(low9_67125, Value((num(more8_67126) * R5_67135))))); }))); });
}
// skirack 65281
Value w10797(const Call& c) { Globals& G = *now_; (void)c;     Value K_67694 = c[0]; Value q2_67695 = c[1]; Value T5_67696 = c[2]; 
if (!truthy(({ const Value t145451[] = {K_67694}; call(G.snowy3_2131, undefined, t145451, uint32_t(1)); }))) {
return undefined;
}
Value P15_67697 = f139(K_67694, T5_67696, undefined);
(void)({ const Value t145452 = P15_67697; ({ const Value t145453[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t145452, NM(276), SITE(98874), t145453, uint32_t(3)); }); });
{ double e_67698 = 0.0;
for (; (e_67698 < 11.0); (e_67698 = (e_67698 + 1.0))) {
(void)({ const Value t145455 = P15_67697; ({ const Value t145456[] = {listed({listed({listed({Value(((-2.7) + (e_67698 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_67698 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_67698 * 0.5))), Value(1.85)})})}), ({ Value t145457 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t145457, double(i32(e_67698) & i32(3.0))); }), Value(1.6)}; invoke(t145455, NM(276), SITE(98875), t145456, uint32_t(3)); }); });
} }
if (truthy(({ const Value t145458[] = {K_67694}; call(G.out4_2129, undefined, t145458, uint32_t(1)); }))) {
(void)({ const Value t145459[] = {K_67694, q2_67695, Value(4.0), made(SHAPE(1362), {Value((-1.0)), TX(954), Value(3.0), TX(6706)})}; call(G.one3_2132, undefined, t145459, uint32_t(4)); });
}
return undefined;
}
// tiedhorse 67052
Value w10954(const Call& c) { Globals& G = *now_; (void)c;     Value K_68483 = c[0]; Value q2_68484 = c[1]; Value T5_68485 = c[2]; 
Value P15_68486 = ({ const Value t147665[] = {K_68483, q2_68484, T5_68485}; call(G.straight_2202, undefined, t147665, uint32_t(3)); }); Value wood4_68487 = ({ const Value t147666 = T5_68485; ({ const Value t147667[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t147666, NM(182), SITE(100240), t147667, uint32_t(1)); }); });
(void)({ const Value t147668 = P15_68486; ({ const Value t147669[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_68487, Value(Jmax(1.6, (0.1 * num(get(T5_68485, NM(265), SITE(100241))))))}; invoke(t147668, NM(276), SITE(100242), t147669, uint32_t(3)); }); });
{ double j_68488 = 0.0;
for (; ({ double t147673 = j_68488; (t147673 < (1.0 + double(i32((num(({ const Value t147671 = T5_68485; ({ const Value t147672[] = {Value(1.0)}; invoke(t147671, NM(158), SITE(100243), t147672, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_68488 = (j_68488 + 1.0))) {
(void)({ const Value t147674 = K_68483; ({ const Value t147675[] = {TX(2021), Value(({ double t147676 = (num(get(q2_68484, NM(78), SITE(100244))) - 1.2); (t147676 + (j_68488 * 2.6)); })), add(get(q2_68484, NM(139), SITE(100245)), Value(0.4)), made(SHAPE(1684), {Value((truthy(j_68488) ? (-1.0) : 1.0)), Value(0.28), ({ Value t147679 = listed({TX(7590), TX(7591), TX(771)}); element(t147679, double(i32((num(({ const Value t147677 = T5_68485; ({ const Value t147678[] = {Value((2.0 + j_68488))}; invoke(t147677, NM(158), SITE(100246), t147678, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(7593), Value(({ double t147680 = (num(get(K_68483, NM(154), SITE(100247))) * 1.6); (t147680 + j_68488); }))})}; invoke(t147674, NM(1087), SITE(100248), t147675, uint32_t(4)); }); });
} }
if (less(({ const Value t147681 = T5_68485; ({ const Value t147682[] = {Value(5.0)}; invoke(t147681, NM(158), SITE(100249), t147682, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147683 = K_68483; ({ const Value t147684[] = {add(get(q2_68484, NM(78), SITE(100250)), Value(3.0)), get(q2_68484, NM(139), SITE(100251)), ({ Obj* t147685 = object(3); copyInto(t147685, ({ const Value t147686[] = {K_68483, Value(Jmod(num(get(q2_68484, NM(141), SITE(100252))), 61.0))}; call(G.cowboy_2204, undefined, t147686, uint32_t(2)); })); t147685->put(NM(144), TX(70)); t147685->put(NM(145), Value((-1.0))); Value{t147685}; })}; invoke(t147683, NM(157), SITE(100253), t147684, uint32_t(3)); }); });
}
return undefined;
}
// mat5 67478
Value f10991(Value q2_68697, Value K_68685, Value T5_68688) { 
return ({ const Value t148306 = K_68685; ({ const Value t148307[] = {({ const Value t148308 = T5_68688; ({ const Value t148309[] = {q2_68697}; invoke(t148308, NM(794), SITE(100666), t148309, uint32_t(1)); }); })}; invoke(t148306, NM(263), SITE(100667), t148307, uint32_t(1)); }); });
}
// species 69280
Value w11113(const Call& c) { (void)c;     Value r_69116 = c[0]; Value d_69117 = c[1]; Value H6_69118 = c[2]; 
return (less(H6_69118, Value(1990.0), 0) ? listed({TX(1912), Value(0.5), Value(1.4)}) : (less(r_69116, Value(0.34), 0) ? listed({TX(7891), Value(11.0), Value(24.0)}) : (less(r_69116, Value(0.62), 0) ? listed({TX(7865), Value(3.0), Value(6.4)}) : (less(r_69116, Value(0.8), 0) ? listed({TX(123), Value(2.4), Value(5.4)}) : (less(r_69116, Value(0.92), 0) ? listed({TX(1912), Value(0.4), Value(1.0)}) : listed({TX(124), Value(0.5), Value(1.6)}))))));
}
// stripmall 69953
Value w11185(const Call& c) { Globals& G = *now_; (void)c;     Value K_69565 = c[0]; Value i_69566 = c[1]; Value T5_69567 = c[2]; 
Value P15_69568 = ({ const Value t149989[] = {K_69565, T5_69567}; call(G.kit3_2317, undefined, t149989, uint32_t(2)); }); Value Q6_69569 = ({ const Value t149990[] = {K_69565, get(T5_69567, NM(114), SITE(101584)), get(T5_69567, NM(8), SITE(101585)), get(T5_69567, NM(265), SITE(101586)), get(T5_69567, NM(49), SITE(101587))}; call(G.pen4_2165, undefined, t149990, uint32_t(5)); }); Value W9_69570 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_69571 = listed({TX(7902), TX(7903), TX(7904), TX(2036), TX(7905), TX(7906), TX(7187), TX(7907), TX(7908), TX(7909)});
(void)({ const Value t149991 = P15_69568; ({ const Value t149992[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W9_69570}; invoke(t149991, NM(113), SITE(101588), t149992, uint32_t(5)); }); });
(void)({ const Value t149993 = P15_69568; ({ const Value t149994[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t149993, NM(275), SITE(101589), t149994, uint32_t(2)); }); });
(void)({ const Value t149995 = P15_69568; ({ const Value t149996[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W9_69570}; invoke(t149995, NM(275), SITE(101590), t149996, uint32_t(2)); }); });
{ double e_69572 = 0.0;
for (; (e_69572 < 6.0); (e_69572 = (e_69572 + 1.0))) {
{
double a2_69573 = ((-23.4) + (e_69572 * 8.0)); Value w_69574 = element(n3_69571, Jmod(num(({ Value t149998 = get(i_69566, NM(137), SITE(101591)); add(t149998, Value((e_69572 * 3.0))); })), 10.0));
(void)({ const Value t149999 = P15_69568; ({ const Value t150000[] = {Value(a2_69573), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t150001 = get(i_69566, NM(137), SITE(101592)); add(t150001, Value(e_69572)); }), made(SHAPE(460), {Value(0.85)})}; invoke(t149999, NM(284), SITE(101593), t150000, uint32_t(10)); }); });
(void)({ const Value t150002 = P15_69568; ({ const Value t150003[] = {Value((a2_69573 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t150002, NM(113), SITE(101594), t150003, uint32_t(5)); }); });
(void)({ const Value t150004[] = {K_69565, Q6_69569, w_69574, Value((a2_69573 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_69574, SITE(101595)))))), ({ Value t150006 = listed({get(G.NEON2_2162, NM(24), SITE(101596)), get(G.NEON2_2162, NM(1574), SITE(101597)), get(G.NEON2_2162, NM(1042), SITE(101598)), get(G.NEON2_2162, NM(957), SITE(101599)), get(G.NEON2_2162, NM(72), SITE(101600)), get(G.NEON2_2162, NM(358), SITE(101601))}); element(t150006, Jmod(num(({ double t150005 = e_69572; add(Value(t150005), get(i_69566, NM(137), SITE(101602))); })), 6.0)); })}; call(G.neonText_2168, undefined, t150004, uint32_t(7)); });
}
} }
(void)({ const Value t150007[] = {P15_69568, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm2_2043, undefined, t150007, uint32_t(5)); });
(void)({ const Value t150008[] = {P15_69568, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm2_2043, undefined, t150008, uint32_t(5)); });
(void)({ const Value t150009[] = {K_69565, i_69566, Value((num(get(i_69566, NM(139), SITE(101603))) - 1.0)), listed({listed({Value((-20.0)), TX(2131), ({ Value t150010 = G.PAINT_2327; element(t150010, Jmod(num(get(i_69566, NM(137), SITE(101604))), 7.0)); })}), listed({Value((-13.0)), TX(2038), ({ Value t150011 = G.PAINT_2327; element(t150011, Jmod(num(add(get(i_69566, NM(137), SITE(101605)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1614), ({ Value t150012 = G.PAINT_2327; element(t150012, Jmod(num(add(get(i_69566, NM(137), SITE(101606)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(2132), ({ Value t150013 = G.PAINT_2327; element(t150013, Jmod(num(add(get(i_69566, NM(137), SITE(101607)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(1278), TX(7910)})})}; call(G.cars2_2324, undefined, t150009, uint32_t(4)); });
(void)({ const Value t150014[] = {K_69565, i_69566, Value((num(get(i_69566, NM(139), SITE(101608))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(257), {TX(949), Value(1.0)})}), listed({Value(10.0), made(SHAPE(235), {Value((-1.0)), TX(654)})})})}; call(G.people3_2323, undefined, t150014, uint32_t(4)); });
return undefined;
}
// sternwheeler 70341
Value w11217(const Call& c) { Globals& G = *now_; (void)c;     Value K_69761 = c[0]; Value i_69762 = c[1]; Value T5_69763 = c[2]; 
Value o_69764 = ({ const Value t150646[] = {K_69761, i_69762, T5_69763, Value(2.6), Value(900.0)}; call(G.afloat2_2040, undefined, t150646, uint32_t(5)); });
if (!truthy(o_69764)) {
return undefined;
}
Value P15_69765 = ({ const Value t150647[] = {K_69761, get(o_69764, NM(562), SITE(102024)), made(SHAPE(1646), {get(o_69764, NM(145), SITE(102025)), Value(Jmax(1.0, (1.5 / num(get(o_69764, NM(265), SITE(102026))))))})}; call(G.kit3_2317, undefined, t150647, uint32_t(3)); }); Value W9_69766 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t150648 = P15_69765; ({ const Value t150649[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W9_69766}; invoke(t150648, NM(275), SITE(102027), t150649, uint32_t(2)); }); });
(void)({ const Value t150650 = P15_69765; ({ const Value t150651[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W9_69766}; invoke(t150650, NM(113), SITE(102028), t150651, uint32_t(5)); }); });
(void)({ const Value t150652 = P15_69765; ({ const Value t150653[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W9_69766}; invoke(t150652, NM(113), SITE(102029), t150653, uint32_t(5)); }); });
(void)({ const Value t150654 = P15_69765; ({ const Value t150655[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W9_69766}; invoke(t150654, NM(113), SITE(102030), t150655, uint32_t(5)); }); });
for (Walk t150656(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t150656.next();) { const Value t150657 = listOf(t150656.now()); Value a2_69768 = element(t150657, 0.0); Value b_69769 = element(t150657, 1.0); Value n3_69770 = element(t150657, 2.0);
(void)({ const Value t150658 = P15_69765; ({ const Value t150659[] = {a2_69768, b_69769, n3_69770, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_69762, NM(137), SITE(102031)), n3_69770), made(SHAPE(460), {Value(0.95)})}; invoke(t150658, NM(284), SITE(102032), t150659, uint32_t(10)); }); });
}
for (Walk t150660(listed({Value(4.1), Value(6.5)})); t150660.next();) { Value b_69771 = t150660.now();
(void)({ const Value t150661 = P15_69765; ({ const Value t150662[] = {({ Arr* t150663 = array(3); t150663->push(listed({listed({Value((-16.0)), b_69771}), listed({Value(14.0), b_69771})})); t150663->push(listed({listed({Value((-16.0)), add(b_69771, Value(0.9))}), listed({Value(14.0), add(b_69771, Value(0.9))})})); spread(t150663, ({ const Value t150664 = global(NM(175), SITE(102033)); ({ const Value t150665[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11218, "", 2, {b_69771}, 2))}; invoke(t150664, NM(131), SITE(102034), t150665, uint32_t(2)); }); })); Value{t150663}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t150661, NM(276), SITE(102035), t150662, uint32_t(3)); }); });
}
for (Walk t150666(listed({Value(1.0), Value(5.0)})); t150666.next();) { Value a2_69774 = t150666.now();
{
(void)({ const Value t150667 = P15_69765; ({ const Value t150668[] = {a2_69774, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t150667, NM(285), SITE(102036), t150668, uint32_t(5)); }); });
(void)({ const Value t150669 = P15_69765; ({ const Value t150670[] = {listed({listed({Value((num(a2_69774) - 0.4)), Value(14.1)}), listed({Value((num(a2_69774) - 0.1)), Value(14.8)}), listed({add(a2_69774, Value(1.2)), Value(14.8)}), listed({add(a2_69774, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t150669, NM(275), SITE(102037), t150670, uint32_t(2)); }); });
}
}
if (less(get(get(K_69761, NM(151), SITE(102038)), NM(134), SITE(102039)), Value(0.5), 0)) {
(void)({ const Value t150671 = P15_69765; ({ const Value t150672[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t150671, NM(290), SITE(102040), t150672, uint32_t(7)); }); });
}
double w_69767 = (num(get(K_69761, NM(154), SITE(102041))) * 1.3);
(void)({ const Value t150673 = P15_69765; ({ const Value t150674[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t150673, NM(262), SITE(102042), t150674, uint32_t(4)); }); });
(void)({ const Value t150675 = P15_69765; ({ const Value t150676[] = {({ const Value t150677 = global(NM(175), SITE(102043)); ({ const Value t150678[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11219, "", 2, {Value(w_69767)}, 2))}; invoke(t150677, NM(131), SITE(102044), t150678, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t150675, NM(276), SITE(102045), t150676, uint32_t(3)); }); });
{ double e_69777 = 0.0;
for (; (e_69777 < 9.0); (e_69777 = (e_69777 + 1.0))) {
(void)({ const Value t150680 = P15_69765; ({ const Value t150681[] = {Value(((-14.0) + (e_69777 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t150680, NM(287), SITE(102046), t150681, uint32_t(4)); }); });
} }
(void)({ const Value t150682[] = {K_69761, P15_69765, Value((-22.0)), Value(26.0)}; call(G.wake3_2041, undefined, t150682, uint32_t(4)); });
(void)({ const Value t150683[] = {K_69761, P15_69765, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_471, undefined, t150683, uint32_t(5)); });
(void)({ const double t150684 = 1.0; set(get(K_69761, NM(160), SITE(102047)), NM(30), Value(t150684), SITE(102048)); t150684; });
return undefined;
}
// lakesail 70385
Value w11222(const Call& c) { Globals& G = *now_; (void)c;     Value K_69788 = c[0]; Value i_69789 = c[1]; Value T5_69790 = c[2]; 
if (less(get(({ const Value t150715 = get(K_69788, NM(150), SITE(102067)); ({ const Value t150716[] = {get(i_69789, NM(78), SITE(102068)), Value(13.0)}; invoke(t150715, NM(54), SITE(102069), t150716, uint32_t(2)); }); }), NM(135), SITE(102070)), Value(5.0), 0)) {
return undefined;
}
Value o_69791 = ({ const Value t150717[] = {K_69788, i_69789, T5_69790, Value(1.2), Value(420.0)}; call(G.afloat2_2040, undefined, t150717, uint32_t(5)); });
if (!truthy(o_69791)) {
return undefined;
}
Value P15_69792 = ({ const Value t150718[] = {K_69788, get(o_69791, NM(562), SITE(102071)), made(SHAPE(1646), {get(o_69791, NM(145), SITE(102072)), Value(Jmax(1.0, (1.6 / num(get(o_69791, NM(265), SITE(102073))))))})}; call(G.kit3_2317, undefined, t150718, uint32_t(3)); });
for (Walk t150719(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t150719.next();) { const Value t150720 = listOf(t150719.now()); Value a2_69793 = element(t150720, 0.0); Value k_69794 = element(t150720, 1.0); Value q2_69795 = element(t150720, 2.0);
{
double e_69796 = (0.04 * std::sin(num(add(Value((num(get(K_69788, NM(154), SITE(102074))) * 0.8)), a2_69793))));
(void)({ const Value t150721 = P15_69792; ({ const Value t150722[] = {listed({listed({Value((num(a2_69793) - (3.4 * num(k_69794)))), Value(0.0)}), listed({Value((num(a2_69793) - (3.7 * num(k_69794)))), Value((0.8 * num(k_69794)))}), listed({add(a2_69793, Value((3.6 * num(k_69794)))), Value((0.9 * num(k_69794)))}), listed({add(a2_69793, Value((2.8 * num(k_69794)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t150721, NM(275), SITE(102075), t150722, uint32_t(2)); }); });
(void)({ const Value t150723 = P15_69792; ({ const Value t150724[] = {listed({listed({Value(({ double t150725 = (num(a2_69793) - 0.1); (t150725 + ((10.0 * num(k_69794)) * e_69796)); })), Value((10.4 * num(k_69794)))}), listed({Value((num(a2_69793) - 0.1)), Value((1.4 * num(k_69794)))}), listed({Value((num(a2_69793) - (3.2 * num(k_69794)))), Value((1.5 * num(k_69794)))})}), q2_69795}; invoke(t150723, NM(275), SITE(102076), t150724, uint32_t(2)); }); });
(void)({ const Value t150726 = P15_69792; ({ const Value t150727[] = {listed({listed({({ Value t150728 = add(a2_69793, Value(0.2)); add(t150728, Value(((9.0 * num(k_69794)) * e_69796))); }), Value((9.0 * num(k_69794)))}), listed({add(a2_69793, Value(0.2)), Value((1.5 * num(k_69794)))}), listed({add(a2_69793, Value((3.2 * num(k_69794)))), Value((1.3 * num(k_69794)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t150726, NM(275), SITE(102077), t150727, uint32_t(2)); }); });
(void)({ const Value t150729[] = {K_69788, P15_69792, Value((num(a2_69793) - (3.0 * num(k_69794)))), add(a2_69793, Value((3.0 * num(k_69794)))), Value(1.1)}; call(G.mirror_471, undefined, t150729, uint32_t(5)); });
}
}
(void)({ const double t150730 = 1.0; set(get(K_69788, NM(160), SITE(102078)), NM(30), Value(t150730), SITE(102079)); t150730; });
return undefined;
}
// beehives 72023
Value w11412(const Call& c) { Globals& G = *now_; (void)c;     Value K_70860 = c[0]; Value q2_70861 = c[1]; Value T5_70862 = c[2]; 
Value P15_70863 = f139(K_70860, T5_70862, undefined);
{ double e_70864 = 0.0;
for (; (e_70864 < 6.0); (e_70864 = (e_70864 + 1.0))) {
{
double a2_70865 = ((-3.4) + (e_70864 * 1.15)); double h4_70866 = (2.0 + double(i32(num(({ double t153388 = (e_70864 * 7.0); add(Value(t153388), get(q2_70861, NM(141), SITE(103706))); }))) & i32(1.0)));
{ double r_70867 = 0.0;
for (; (r_70867 < h4_70866); (r_70867 = (r_70867 + 1.0))) {
(void)({ const Value t153390 = P15_70863; ({ const Value t153391[] = {Value(a2_70865), Value((0.15 + (r_70867 * 0.42))), Value(0.8), Value(0.42), ({ Value t153393 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t153393, Jmod(({ double t153392 = e_70864; (t153392 + r_70867); }), 3.0)); })}; invoke(t153390, NM(113), SITE(103707), t153391, uint32_t(5)); }); });
} }
(void)({ const Value t153394 = P15_70863; ({ const Value t153395[] = {Value((a2_70865 - 0.05)), Value((0.15 + (h4_70866 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t153394, NM(113), SITE(103708), t153395, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t153396[] = {K_70860}; call(G.out5_2340, undefined, t153396, uint32_t(1)); }))) {
{
(void)({ const Value t153397[] = {K_70860, q2_70861, Value(4.6), made(SHAPE(1734), {Value((-1.0)), TX(8024), TX(8024), Value(2.0), TX(8024), TX(951)})}; call(G.one4_2343, undefined, t153397, uint32_t(4)); });
{ double e_70868 = 0.0;
for (; (e_70868 < 8.0); (e_70868 = (e_70868 + 1.0))) {
(void)({ const Value t153399 = P15_70863; ({ const Value t153400[] = {Value(({ double t153403 = ((-2.6) + (5.0 * num(({ const Value t153401[] = {Value(e_70868), Value(2.0)}; call(G.hash_260, undefined, t153401, uint32_t(2)); })))); (t153403 + (0.4 * std::sin(({ double t153402 = (num(get(K_70860, NM(154), SITE(103709))) * 3.0); (t153402 + (e_70868 * 2.0)); })))); })), Value(({ double t153406 = (1.5 + (0.7 * num(({ const Value t153404[] = {Value(e_70868), Value(3.0)}; call(G.hash_260, undefined, t153404, uint32_t(2)); })))); (t153406 + (0.3 * std::sin(({ double t153405 = (num(get(K_70860, NM(154), SITE(103710))) * 4.0); (t153405 + e_70868); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t153399, NM(262), SITE(103711), t153400, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// function 72536
Value w11458(const Call& c) { (void)c;   const Value K_71130 = c.fn->held_()[0]; const Value i_71131 = c.fn->held_()[1];  const Value t154329 = listOf(c[0]); Value a2_71190 = element(t154329, 0.0); Value o_71191 = element(t154329, 1.0); Value e_71192 = c[1]; 
return ({ const Value t154330 = K_71130; ({ const Value t154331[] = {add(get(i_71131, NM(78), SITE(104279)), a2_71190), Value(({ double t154332 = (num(get(i_71131, NM(139), SITE(104280))) - 1.5); (t154332 + (Jmod(num(e_71192), 3.0) * 0.7)); })), ({ Obj* t154333 = object(2); copyInto(t154333, ({ const Value t154334 = K_71130; ({ const Value t154335[] = {({ Value t154336 = get(i_71131, NM(137), SITE(104281)); add(t154336, Value((num(e_71192) * 5.0))); })}; invoke(t154334, NM(379), SITE(104282), t154335, uint32_t(1)); }); })); copyInto(t154333, o_71191); Value{t154333}; })}; invoke(t154330, NM(157), SITE(104283), t154331, uint32_t(3)); }); });
}
// function 73659
Value w11554(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71650 = c[0]; 
return ({ const Value t155124[] = {add(s2_71650, Value(80.0)), made(SHAPE(1775), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round6_2401, undefined, t155124, uint32_t(2)); });
}
// fireside 74290
Value w11658(const Call& c) { Globals& G = *now_; (void)c;     Value K_72060 = c[0]; Value q2_72061 = c[1]; Value T5_72062 = c[2]; 
Value P15_72063 = ({ const Value t155954[] = {K_72060, q2_72061, T5_72062}; call(G.straight2_2436, undefined, t155954, uint32_t(3)); });
(void)({ const Value t155955[] = {K_72060, P15_72063, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_2432, undefined, t155955, uint32_t(6)); });
{ double j_72064 = 0.0;
for (; (j_72064 < 3.0); (j_72064 = (j_72064 + 1.0))) {
(void)({ const Value t155957 = K_72060; ({ const Value t155958[] = {({ Value t155960 = get(q2_72061, NM(78), SITE(105152)); add(t155960, ({ Value t155959 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t155959, j_72064); })); }), ({ Value t155962 = get(q2_72061, NM(139), SITE(105153)); add(t155962, ({ Value t155961 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t155961, j_72064); })); }), ({ Obj* t155963 = object(4); copyInto(t155963, ({ const Value t155964 = K_72060; ({ const Value t155965[] = {({ Value t155966 = get(q2_72061, NM(141), SITE(105154)); add(t155966, Value(j_72064)); })}; invoke(t155964, NM(379), SITE(105155), t155965, uint32_t(1)); }); })); t155963->put(NM(144), TX(1197)); t155963->put(NM(718), TX(2055)); t155963->put(NM(145), Value((truthy(j_72064) ? (-1.0) : 1.0))); Value{t155963}; })}; invoke(t155957, NM(157), SITE(105156), t155958, uint32_t(3)); }); });
} }
(void)f2756(K_72060, P15_72063, 0.0, 1.0);
(void)({ const Value t155967 = P15_72063; ({ const Value t155968[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t155969 = K_72060; ({ const Value t155970[] = {G.BLACK9_2426, Value(0.85)}; invoke(t155969, NM(263), SITE(105157), t155970, uint32_t(2)); }); })}; invoke(t155967, NM(275), SITE(105158), t155968, uint32_t(2)); }); });
if (less(({ const Value t155971 = T5_72062; ({ const Value t155972[] = {Value(3.0)}; invoke(t155971, NM(158), SITE(105159), t155972, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t155973 = K_72060; ({ const Value t155974[] = {Value((num(get(q2_72061, NM(78), SITE(105160))) - 2.9)), add(get(q2_72061, NM(139), SITE(105161)), Value(0.3)), ({ Obj* t155975 = object(2); copyInto(t155975, ({ const Value t155976 = K_72060; ({ const Value t155977[] = {add(get(q2_72061, NM(141), SITE(105162)), Value(6.0))}; invoke(t155976, NM(379), SITE(105163), t155977, uint32_t(1)); }); })); t155975->put(NM(144), TX(1291)); Value{t155975}; })}; invoke(t155973, NM(157), SITE(105164), t155974, uint32_t(3)); }); });
}
return undefined;
}
// wide2 74578
Value w11690(const Call& c) { (void)c;     Value K_72234 = c[0]; Value i_72235 = c[1]; Value a2_72236 = c[2]; Value b_72237 = c[3]; 
return Value((({ Value t156527 = ({ const Value t156525 = K_72234; ({ const Value t156526[] = {add(get(i_72235, NM(78), SITE(105514)), b_72237), get(i_72235, NM(139), SITE(105515))}; invoke(t156525, NM(323), SITE(105516), t156526, uint32_t(2)); }); }); less(t156527, Value((num(get(get(K_72234, NM(113), SITE(105517)), NM(7), SITE(105518))) - 40.0)), 1); }) && ({ Value t156530 = ({ const Value t156528 = K_72234; ({ const Value t156529[] = {add(get(i_72235, NM(78), SITE(105519)), a2_72236), get(i_72235, NM(139), SITE(105520))}; invoke(t156528, NM(323), SITE(105521), t156529, uint32_t(2)); }); }); less(t156530, add(get(K_72234, NM(327), SITE(105522)), Value(40.0)), 0); })));
}
// shops 74780
Value w11719(const Call& c) { Globals& G = *now_; (void)c;     Value K_72394 = c[0]; Value i_72395 = c[1]; Value T5_72396 = c[2]; 
if (!truthy(({ const Value t156970[] = {K_72394, i_72395, Value((-24.0)), Value(26.0)}; call(G.wide2_2457, undefined, t156970, uint32_t(4)); }))) {
return undefined;
}
double x_72397 = (-20.0);
{ Box* e_72398 = box(Value(0.0));
for (bool t156971 = false;; t156971 = true) { if (t156971) { e_72398 = box(e_72398->v); (e_72398->v = Value((num(e_72398->v) + 1.0)));
 } if (!less(e_72398->v, Value(4.0), 0)) break;
{
Value P15_72399 = ({ const Value t156972[] = {K_72394, i_72395, T5_72396, Value(x_72397)}; call(G.at6_2456, undefined, t156972, uint32_t(4)); }); double w_72400 = ({ Value t156974 = Value(function(w11720, "", 1, {i_72395, Value(reinterpret_cast<uint64_t>(e_72398), 0)}, 2)); Value t156975 = get(T5_72396, NM(270), SITE(105820)); Value t156976 = ({ Value t156973 = get(i_72395, NM(137), SITE(105821)); add(t156973, e_72398->v); }); f2775(K_72394, P15_72399, t156974, t156975, t156976, get(i_72395, NM(78), SITE(105822))); });
(void)(x_72397 = ({ double t156979 = x_72397; (t156979 + ((w_72400 + 1.4) + (2.0 * num(({ const Value t156977 = T5_72396; ({ const Value t156978[] = {add(e_72398->v, Value(5.0))}; invoke(t156977, NM(158), SITE(105823), t156978, uint32_t(1)); }); }))))); }));
}
} }
{ double j_72402 = 0.0;
for (; (j_72402 < 5.0); (j_72402 = (j_72402 + 1.0))) {
(void)({ const Value t156981 = K_72394; ({ const Value t156982[] = {Value(({ double t156986 = ({ double t156983 = (num(get(i_72395, NM(78), SITE(105824))) - 17.0); (t156983 + (j_72402 * 8.0)); }); (t156986 + (num(({ const Value t156984 = T5_72396; ({ const Value t156985[] = {Value((30.0 + j_72402))}; invoke(t156984, NM(158), SITE(105825), t156985, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_72395, NM(139), SITE(105826))) - 1.4)), ({ Obj* t156987 = object(3); copyInto(t156987, ({ const Value t156988 = K_72394; ({ const Value t156989[] = {Value(Jmod(num(({ Value t156990 = get(i_72395, NM(137), SITE(105827)); add(t156990, Value(j_72402)); })), 71.0))}; invoke(t156988, NM(379), SITE(105828), t156989, uint32_t(1)); }); })); t156987->put(NM(144), ({ Value t156991 = listed({TX(70), TX(1197), TX(68), TX(70), TX(1291)}); element(t156991, j_72402); })); t156987->put(NM(145), Value((truthy(double(i32(j_72402) & i32(1.0))) ? (-1.0) : 1.0))); Value{t156987}; })}; invoke(t156981, NM(157), SITE(105829), t156982, uint32_t(3)); }); });
} }
(void)({ const Value t156992 = K_72394; ({ const Value t156993[] = {made(SHAPE(1813), {TX(1617), add(get(i_72395, NM(78), SITE(105830)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6689), Value(0.0), Value(1.0), Value(true), TX(8120)}), Value((num(get(i_72395, NM(139), SITE(105831))) - 2.5)), get(get(K_72394, NM(150), SITE(105832)), NM(42), SITE(105833))}; invoke(t156992, NM(1513), SITE(105834), t156993, uint32_t(3)); }); });
return undefined;
}
// q2 75220
Value f11760(double n3_72668, Value i_72657, Box* e_72660) { Globals& G = *now_; 
return ({ const Value t157924[] = {get(i_72657, NM(137), SITE(106502)), Value((870.0 + n3_72668)), e_72660->v}; call(G.hash_260, undefined, t157924, uint32_t(3)); });
}
// function 75863
Value w11805(const Call& c) { (void)c;   const Value X_72881 = c.fn->held_()[0]; const Value z_72882 = c.fn->held_()[1]; const Value o_72883 = c.fn->held_()[2];  Value K2_72884 = c[0]; 
return f11803(K2_72884, X_72881, z_72882, Value(function(w11806, "", 0, {K2_72884, X_72881, z_72882, o_72883}, 2)));
}
// rice 76632
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value d_73219 = c[0]; Value t159528 = c[1]; if (t159528.undef()) t159528 = Value(0.0); Value shift_73220 = t159528; Value t159529 = c[2]; if (t159529.undef()) t159529 = Value(0.0); Value high4_73221 = t159529; 
Value a2_73222 = ({ Value t159530 = G.RICE2_2519; element(t159530, element(f2850(Value(((num(d_73219) - 9.0) - num(shift_73220))), high4_73221), 0.0)); }); Value b_73223 = ({ Value t159531 = G.RICE2_2519; element(t159531, element(f2850(Value((num(add(d_73219, Value(9.0))) - num(shift_73220))), high4_73221), 0.0)); }); Value m3_73224 = ({ const Value t159532 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t159533[] = {Value(function(w11907, "", 1, {a2_73222, b_73223}, 2))}; invoke(t159532, NM(16), SITE(107491), t159533, uint32_t(1)); }); });
return listed({({ const Value t159534[] = {element(m3_73224, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_257, undefined, t159534, uint32_t(3)); }), ({ const Value t159535[] = {element(m3_73224, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_257, undefined, t159535, uint32_t(3)); }), ({ const Value t159536[] = {element(m3_73224, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_257, undefined, t159536, uint32_t(3)); })});
}
// shopAt 77452
Value w11957(const Call& c) { Globals& G = *now_; (void)c;     Value K_73445 = c[0]; Value X_73446 = c[1]; Value i_73447 = c[2]; 
return ({ const Value t159901[] = {({ const Value t159903 = ({ const Value t159902[] = {get(K_73445, NM(150), SITE(107616)), X_73446, TX(2057)}; call(G.wordAt_343, undefined, t159902, uint32_t(3)); }); truthy(t159903) ? t159903 : listed({TX(8175)}); }), i_73447}; call(G.pickOf_345, undefined, t159901, uint32_t(2)); });
}
// function 80760
Value w12176(const Call& c) { (void)c;     Value a2_75306 = c[0]; 
return listed({listed({a2_75306, Value(0.0)}), listed({a2_75306, Value(2.0)})});
}
// regions7 84185
Value w12451(const Call& c) { (void)c;     Value town2_76670 = c[0]; 
Value people9_76671 = listed({listed({TX(8285), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8286), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(8287), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8288), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1422), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8289), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w12452, "", 1, {}, 2))})});
Value own9_76672 = ({ Obj* t168954 = object(7); copyInto(t168954, town2_76670); t168954->put(NM(61), Value(2.4)); t168954->put(NM(512), Value(8.5)); t168954->put(NM(491), Value(true)); t168954->put(NM(1595), Value(0.3)); t168954->put(NM(486), listed({Value(900.0), Value(1400.0)})); t168954->put(NM(250), Value(0.1)); Value{t168954}; });
return made(SHAPE(1871), {({ Obj* t168955 = object(5); copyInto(t168955, own9_76672); t168955->put(NM(65), TX(8290)); t168955->put(NM(122), TX(2062)); t168955->put(NM(484), listed({listed({TX(8291), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(8292), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(8293), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(8294), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(1179), Value(76.0), Value(80.0), Value(1.0)})})); t168955->put(NM(93), ({ Arr* t168956 = array(2); spread(t168956, people9_76671); t168956->push(listed({TX(8295), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w12453, "", 1, {}, 2))})); Value{t168956}; })); Value{t168955}; }), ({ Obj* t168957 = object(6); copyInto(t168957, own9_76672); t168957->put(NM(65), TX(8296)); t168957->put(NM(122), TX(8281)); t168957->put(NM(61), Value(1.8)); t168957->put(NM(484), listed({listed({TX(8281), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(8297), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(8294), Value(64.0), Value(68.0), Value(1.0)})})); t168957->put(NM(93), ({ Arr* t168958 = array(2); spread(t168958, people9_76671); t168958->push(listed({TX(1177), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w12454, "", 1, {}, 2))})); Value{t168958}; })); Value{t168957}; })});
}
// seaoats 85235
Value w12528(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76930 = c[0]; 
Value m3_76931 = Value(array());
{ double i_76932 = 0.0;
for (; (i_76932 < 9.0); (i_76932 = (i_76932 + 1.0))) {
{
double a2_76933 = ({ double t169290 = ((-0.6) + ((1.2 * i_76932) / 8.0)); (t169290 + (0.1 * (num(({ const Value t169289[] = {s2_76930, Value(i_76932)}; call(G.hash_260, undefined, t169289, uint32_t(2)); })) - 0.5))); }); double L3_76934 = (0.5 + (0.2 * num(({ const Value t169291[] = {s2_76930, Value(i_76932), Value(2.0)}; call(G.hash_260, undefined, t169291, uint32_t(3)); })))); double x_76935 = (std::sin(a2_76933) * L3_76934); double y_76936 = (std::cos(a2_76933) * L3_76934);
(void)({ const Value t169292 = m3_76931; ({ const Value t169293[] = {listed({listed({Value(((a2_76933 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_76935 * 0.55) - 0.006)), Value((y_76936 * 0.7))}), listed({Value((x_76935 * 1.3)), Value((y_76936 * 0.86))}), listed({Value(((x_76935 * 0.55) + 0.01)), Value((y_76936 * 0.68))}), listed({Value(((a2_76933 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t169292, NM(2), SITE(113372), t169293, uint32_t(1)); }); });
if (truthy(Jmod(i_76932, 2.0))) {
{
double h4_76937 = (0.78 + (0.2 * num(({ const Value t169294[] = {s2_76930, Value(i_76932), Value(4.0)}; call(G.hash_260, undefined, t169294, uint32_t(3)); })))); double q2_76938 = (a2_76933 * 0.5);
(void)({ const Value t169295 = m3_76931; ({ const Value t169296[] = {({ const Value t169297[] = {Value((a2_76933 * 0.05)), Value(0.0), Value((q2_76938 * 0.9)), Value(h4_76937), Value(0.004)}; call(G.stick3_2524, undefined, t169297, uint32_t(5)); }), ({ const Value t169298[] = {Value(({ double t169299 = (num(s2_76930) * 3.0); (t169299 + i_76932); })), Value(((q2_76938 * 0.9) + 0.05)), Value((h4_76937 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_2527, undefined, t169298, uint32_t(7)); })}; invoke(t169295, NM(2), SITE(113373), t169296, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t169300[] = {m3_76931}; call(G.many3_2523, undefined, t169300, uint32_t(1)); });
}
// function 88681
Value w12780(const Call& c) { (void)c;     Value x_78646 = c[0]; 
return listed({listed({x_78646, Value(0.0)}), listed({x_78646, Value(3.4)})});
}
// function 88815
Value w12798(const Call& c) { (void)c;   const double x12_78761 = num(c.fn->held_()[0]);  Value x_78769 = c[0]; 
return Value(((std::fabs(num(x_78769)) > 190.0) && less(x_78769, Value(x12_78761), 2)));
}
// blackbear 89546
Value w12876(const Call& c) { Globals& G = *now_; (void)c;     Value K_79294 = c[0]; Value q2_79295 = c[1]; Value T5_79296 = c[2]; 
double dir_79297 = (less(({ const Value t176569 = T5_79296; ({ const Value t176570[] = {Value(1.0)}; invoke(t176569, NM(158), SITE(117589), t176570, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t176572 = listOf(({ const Value t176571[] = {K_79294, T5_79296, Value(0.7), Value(26.0)}; call(G.pace3_2865, undefined, t176571, uint32_t(4)); })); Value u_79298 = element(t176572, 0.0); Value a2_79299 = element(t176572, 1.0); Value f3_79300 = get(T5_79296, NM(182), SITE(117590));
(void)({ const Value t176573[] = {K_79294, a2_79299, Value(function(w12877, "", 0, {K_79294, q2_79295, Value(dir_79297), u_79298, T5_79296, f3_79300}, 2))}; call(G.faded2_2866, undefined, t176573, uint32_t(3)); });
return undefined;
}
// S10 89615
Value w12883(const Call& c) { (void)c;     Value w_79344 = c[0]; Value d_79345 = c[1]; Value h4_79346 = c[2]; Value m3_79347 = restArgs(c, 3); 
return made(SHAPE(1850), {listed({w_79344, d_79345, h4_79346}), Value(1.0), m3_79347});
}
// back2 89760
Value w12893(const Call& c) { Globals& G = *now_; (void)c;     Value K_79378 = c[0]; Value z_79379 = c[1]; 
if (!equal(z_79379, Value(95.0))) {
return undefined;
}
(void)({ const Value t176751[] = {K_79378, Value(88.0), Value(36.0), Value(function(w12894, "", 3, {K_79378}, 2))}; call(G.each3_2884, undefined, t176751, uint32_t(4)); });
return undefined;
}
// function 90861
Value w12981(const Call& c) { (void)c;     Value p_79581 = c[0]; 
return add(({ const Value t177119 = Value((std::floor((num(p_79581) * 190.0)) / 100.0)); ({ const Value t177120[] = {Value(2.0)}; invoke(t177119, NM(195), SITE(117944), t177120, uint32_t(1)); }); }), TX(14));
}
// function 91827
Value w13088(const Call& c) { (void)c;     Value p_80094 = c[0]; 
return element(p_80094, 1.0);
}
// stall 92077
Value w13111(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80241 = c[0]; Value w_80242 = c[1]; Value h4_80243 = c[2]; Value sd_80244 = c[3]; 
Value A3_80245 = ({ Value t178344 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t178344, Jmod(num(sd_80244), 5.0)); });
for (Walk t178345(listed({Value((-1.55)), Value(1.5)})); t178345.next();) { Value x_80246 = t178345.now();
(void)({ const Value t178346 = B13_80241; ({ const Value t178347[] = {x_80246, Value(0.0), Value(0.07), Value(2.6), G.POST2_3002}; invoke(t178346, NM(113), SITE(118561), t178347, uint32_t(5)); }); });
}
(void)({ const Value t178348 = B13_80241; ({ const Value t178349[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t178348, NM(113), SITE(118562), t178349, uint32_t(5)); }); });
{ double r_80247 = 0.0;
for (; (r_80247 < 2.0); (r_80247 = (r_80247 + 1.0))) {
{ double i_80248 = 0.0;
for (; (i_80248 < 12.0); (i_80248 = (i_80248 + 1.0))) {
(void)({ const Value t178352 = B13_80241; ({ const Value t178353[] = {Value(({ double t178354 = ((-1.5) + (i_80248 * 0.27)); (t178354 + (r_80247 * 0.1)); })), Value((1.13 + (r_80247 * 0.15))), Value(0.13), ({ const Value t178355[] = {B13_80241, ((Jmod(num(sd_80244), 5.0) == 3.0) ? ({ Value t178356 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t178356, double(i32(i_80248) & i32(3.0))); }) : ({ Value t178358 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t178358, double(i32(num(add(Value(({ double t178357 = std::floor((i_80248 / 3.0)); (t178357 + r_80247); })), sd_80244))) & i32(3.0))); })), Value(0.8)}; call(G.dim_2988, undefined, t178355, uint32_t(3)); })}; invoke(t178352, NM(262), SITE(118563), t178353, uint32_t(4)); }); });
} }
} }
{ double e_80249 = 0.0;
for (; (e_80249 < 8.0); (e_80249 = (e_80249 + 1.0))) {
(void)({ const Value t178360 = B13_80241; ({ const Value t178361[] = {listed({listed({Value(((-1.6) + (e_80249 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_80249 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_80249 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_80249 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_80249) & i32(1.0))) ? A3_80245 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t178360, NM(275), SITE(118564), t178361, uint32_t(3)); }); });
} }
if (truthy(get(B13_80241, NM(146), SITE(118565)))) {
{
(void)({ const Value t178362 = B13_80241; ({ const Value t178363[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM20_2962}; invoke(t178362, NM(262), SITE(118566), t178363, uint32_t(4)); }); });
(void)({ const Value t178364 = B13_80241; ({ const Value t178365[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM20_2962, Value(0.6)}; invoke(t178364, NM(240), SITE(118567), t178365, uint32_t(5)); }); });
}
}
return undefined;
}
// chess 92088
Value w13112(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80250 = c[0]; 
(void)({ const Value t178366 = B13_80250; ({ const Value t178367[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_2969, 2.0)}; invoke(t178366, NM(113), SITE(118568), t178367, uint32_t(5)); }); });
(void)({ const Value t178368 = B13_80250; ({ const Value t178369[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_2969, 1.0)}; invoke(t178368, NM(113), SITE(118569), t178369, uint32_t(5)); }); });
{ double i_80251 = 0.0;
for (; (i_80251 < 6.0); (i_80251 = (i_80251 + 1.0))) {
(void)({ const Value t178371 = B13_80250; ({ const Value t178372[] = {Value(((-0.38) + (i_80251 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_80251, 3.0)))), ((i_80251 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t178371, NM(113), SITE(118570), t178372, uint32_t(6)); }); });
} }
for (Walk t178373(listed({Value((-1.0)), Value(1.0)})); t178373.next();) { Value s2_80252 = t178373.now();
(void)({ const Value t178374 = B13_80250; ({ const Value t178375[] = {Value(((num(s2_80252) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_2969, 1.0)}; invoke(t178374, NM(113), SITE(118571), t178375, uint32_t(5)); }); });
}
return undefined;
}
// lamp5 92204
Value w13130(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80307 = c[0]; Value x_80308 = c[1]; Value y_80309 = c[2]; Value t178534 = c[3]; if (t178534.undef()) t178534 = Value(2.2); Value r_80310 = t178534; Value t178535 = c[4]; if (t178535.undef()) t178535 = Value(0.5); Value a2_80311 = t178535; 
if (less(get(get(get(E2_80307, NM(1130), SITE(118637)), NM(192), SITE(118638)), NM(224), SITE(118639)), Value(0.03), 1)) {
(void)({ const Value t178536[] = {get(E2_80307, NM(1130), SITE(118640)), ({ const Value t178537 = get(E2_80307, NM(794), SITE(118641)); ({ const Value t178538[] = {x_80308}; invoke(t178537, NM(114), SITE(118642), t178538, uint32_t(1)); }); }), ({ const Value t178539 = get(E2_80307, NM(794), SITE(118643)); ({ const Value t178540[] = {y_80309}; invoke(t178539, NM(271), SITE(118644), t178540, uint32_t(1)); }); }), Value((num(r_80310) * num(get(E2_80307, NM(265), SITE(118645))))), G.WARM20_2962, Value((num(a2_80311) * num(get(get(get(E2_80307, NM(1130), SITE(118646)), NM(192), SITE(118647)), NM(224), SITE(118648)))))}; call(G.glow3_2514, undefined, t178536, uint32_t(6)); });
}
return undefined;
}
// wash 92234
Value w13136(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80338 = c[0]; 
(void)({ const Value t178593 = E2_80338; ({ const Value t178594[] = {TX(840), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t178593, NM(477), SITE(118682), t178594, uint32_t(5)); }); });
(void)({ const Value t178595[] = {E2_80338, Value(5.0)}; call(G.cloth2_3006, undefined, t178595, uint32_t(2)); });
if (less(get(E2_80338, NM(1067), SITE(118683)), Value(0.4), 1)) {
(void)({ const Value t178596 = E2_80338; ({ const Value t178597[] = {Value(1.0), Value(2.9), made(SHAPE(1903), {TX(361), Value((-1.0)), Value(0.0)})}; invoke(t178596, NM(696), SITE(118684), t178597, uint32_t(3)); }); });
}
return undefined;
}
// basket 92389
Value w13155(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80412 = c[0]; 
(void)({ const Value t178815 = E2_80412; ({ const Value t178816[] = {TX(8677), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t178815, NM(477), SITE(118850), t178816, uint32_t(5)); }); });
if (less(get(E2_80412, NM(1067), SITE(118851)), Value(0.25), 0)) {
return undefined;
}
double T5_80413 = 7.0; double u_80414 = Jmod(num(({ Value t178819 = get(E2_80412, NM(153), SITE(118852)); add(t178819, Value((3.0 * num(({ const Value t178817 = E2_80412; ({ const Value t178818[] = {Value(4.0)}; invoke(t178817, NM(158), SITE(118853), t178818, uint32_t(1)); }); }))))); })), T5_80413);
Value fly3_80415 = ({ const Value t178820[] = {Value(((u_80414 - 2.0) / 3.2))}; call(G.clamp4_256, undefined, t178820, uint32_t(1)); }); double up6_80416 = (((u_80414 > 2.0) && (u_80414 < 5.2)) ? ({ double t178821 = ((((G.G9_2981 / 2.0) * 3.2) * 3.2) * num(fly3_80415)); (t178821 * (1.0 - num(fly3_80415))); }) : 0.0); Value x_80417 = ((u_80414 < 2.0) ? ({ const Value t178822[] = {Value((-3.0)), Value(1.6), Value((u_80414 / 2.0))}; call(G.mix3_257, undefined, t178822, uint32_t(3)); }) : ((u_80414 < 5.2) ? ({ const Value t178823[] = {Value(1.6), Value(3.4), fly3_80415}; call(G.mix3_257, undefined, t178823, uint32_t(3)); }) : ({ const Value t178824[] = {Value(3.4), Value(1.4), Value(((u_80414 - 5.2) / 1.8))}; call(G.mix3_257, undefined, t178824, uint32_t(3)); })));
(void)({ const Value t178825 = E2_80412; ({ const Value t178826[] = {Value(1.0), x_80417, made(SHAPE(1918), {(truthy(up6_80416) ? TX(361) : ({ 0.0; undefined; })), Value(!truthy(up6_80416)), (truthy(up6_80416) ? ({ 0.0; undefined; }) : Value((num(get(E2_80412, NM(153), SITE(118854))) * 7.0))), Value(((u_80414 > 5.2) ? (-1.0) : 1.0)), TX(8678), TX(7561), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_80416)})}; invoke(t178825, NM(696), SITE(118855), t178826, uint32_t(3)); }); });
bool held6_80418 = (u_80414 < 3.6); Value bu_80419 = ({ const Value t178827[] = {Value(((u_80414 - 3.6) / 1.4))}; call(G.clamp4_256, undefined, t178827, uint32_t(1)); });
if (held6_80418) {
(void)({ const Value t178828[] = {E2_80412, add(x_80417, Value(0.2)), Value((truthy(up6_80416) ? (up6_80416 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_80412, NM(153), SITE(118856))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3007, undefined, t178828, uint32_t(5)); });
} else {
(void)({ const Value t178829[] = {E2_80412, Value((3.9 + (0.2 * num(bu_80419)))), Value((6.2 - ((6.0 * num(bu_80419)) * num(bu_80419)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3007, undefined, t178829, uint32_t(5)); });
}
(void)({ const Value t178830 = E2_80412; ({ const Value t178831[] = {Value(2.0), Value((-1.2)), made(SHAPE(1919), {TX(1086), Value(1.0), TX(8679), TX(7987), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t178830, NM(696), SITE(118857), t178831, uint32_t(3)); }); });
return undefined;
}
// function 92528
Value w13171(const Call& c) { Globals& G = *now_; (void)c;     Value e_80474 = c[0]; 
return Value(!truthy(({ const Value t178980 = G.ONCE_3011; ({ const Value t178981[] = {element(e_80474, 0.0)}; invoke(t178980, NM(306), SITE(118970), t178981, uint32_t(1)); }); })));
}
// function 92634
Value w13175(const Call& c) { (void)c;   const Value s2_80481 = c.fn->held_()[0];  Value i_80482 = c[0]; 
return ({ const Value t178987[] = {({ const Value t178988 = s2_80481; ({ const Value t178989[] = {i_80482, add(i_80482, Value(2.0))}; invoke(t178988, NM(232), SITE(118973), t178989, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(118972)), undefined, t178987, uint32_t(2)); });
}
// function 94012
Value w13232(const Call& c) { (void)c;   const Value K_80642 = c.fn->held_()[0];  Value h4_80644 = c[0]; 
return Value((({ Value t179250 = get(K_80642, NM(148), SITE(119171)); less(t179250, add(get(h4_80644, NM(126), SITE(119172)), Value(14.0)), 1); }) && ({ Value t179251 = get(K_80642, NM(149), SITE(119173)); less(t179251, Value((num(get(h4_80644, NM(127), SITE(119174))) - 14.0)), 0); })));
}
// PY 95431
Value w13291(const Call& c) { (void)c;   const Value S37_80854 = c.fn->held_()[0];  Value y_80858 = c[0]; 
return Value(((-num(y_80858)) * num(S37_80854)));
}
// iceworks 95634
Value w13318(const Call& c) { Globals& G = *now_; (void)c;     Value K_80985 = c[0]; Value i_80986 = c[1]; Value T5_80987 = c[2]; 
Value P15_80988 = ({ const Value t180023[] = {K_80985, i_80986, T5_80987}; call(G.begin2_3176, undefined, t180023, uint32_t(3)); }); Value mat5_80989 = ({ const Value t180024[] = {K_80985, T5_80987}; call(G.matOf_3193, undefined, t180024, uint32_t(2)); }); const Value t180025 = K_80985; needObject(t180025); Value L3_80990 = get(t180025, NM(192), SITE(119605)); Value c2_80991 = get(t180025, NM(160), SITE(119606)); Value time_80992 = get(t180025, NM(154), SITE(119607));
{ double e_80993 = 0.0;
for (; (e_80993 < 4.0); (e_80993 = (e_80993 + 1.0))) {
{
double x_80994 = ((-26.0) + (e_80993 * 9.0)); double R5_80995 = 3.8;
(void)({ const Value t180027 = P15_80988; ({ const Value t180028[] = {Value(x_80994), Value(5.2), Value(R5_80995), ({ const Value t180029[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_80989, undefined, t180029, uint32_t(1)); }), Value(true)}; invoke(t180027, NM(262), SITE(119608), t180028, uint32_t(5)); }); });
(void)({ const Value t180030 = P15_80988; ({ const Value t180031[] = {listed({listed({listed({Value((x_80994 - 3.0)), Value(0.0)}), listed({Value((x_80994 - 2.0)), Value(2.4)})}), listed({listed({Value((x_80994 + 3.0)), Value(0.0)}), listed({Value((x_80994 + 2.0)), Value(2.4)})}), listed({listed({Value((x_80994 - R5_80995)), Value(5.2)}), listed({Value((x_80994 + R5_80995)), Value(5.2)})})}), null, Value(1.0)}; invoke(t180030, NM(276), SITE(119609), t180031, uint32_t(3)); }); });
}
} }
(void)({ const Value t180032 = P15_80988; ({ const Value t180033[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t180034[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_80989, undefined, t180034, uint32_t(1)); })}; invoke(t180032, NM(113), SITE(119610), t180033, uint32_t(5)); }); });
(void)({ const Value t180035 = P15_80988; ({ const Value t180036[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t180037 = K_80985; ({ const Value t180038[] = {({ const Value t180039 = K_80985; ({ const Value t180040[] = {({ const Value t180041 = mat5_80989; ({ const Value t180042[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t180041, NM(1664), SITE(119611), t180042, uint32_t(1)); }); }), G.WARM20_2962, Value((0.8 * num(get(L3_80990, NM(224), SITE(119612)))))}; invoke(t180039, NM(264), SITE(119613), t180040, uint32_t(3)); }); })}; invoke(t180037, NM(263), SITE(119614), t180038, uint32_t(1)); }); })}; invoke(t180035, NM(113), SITE(119615), t180036, uint32_t(5)); }); });
(void)({ const Value t180043 = P15_80988; ({ const Value t180044[] = {f3501(P15_80988, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t180043, NM(276), SITE(119616), t180044, uint32_t(3)); }); });
(void)({ const Value t180045 = P15_80988; ({ const Value t180046[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t180047[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_80989, undefined, t180047, uint32_t(1)); }), Value(1.8)}; invoke(t180045, NM(276), SITE(119617), t180046, uint32_t(3)); }); });
(void)({ const Value t180048 = P15_80988; ({ const Value t180049[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t180050[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_80989, undefined, t180050, uint32_t(1)); })}; invoke(t180048, NM(513), SITE(119618), t180049, uint32_t(2)); }); });
{ double e_80996 = 0.0;
for (; (e_80996 < 6.0); (e_80996 = (e_80996 + 1.0))) {
{
double u_80997 = Jmod(({ double t180052 = (num(time_80992) * 0.12); (t180052 + (e_80996 / 6.0)); }), 1.0);
(void)({ const Value t180053 = P15_80988; ({ const Value t180054[] = {({ const Value t180055[] = {Value((-40.0)), Value(12.0), Value(u_80997)}; call(G.mix3_257, undefined, t180055, uint32_t(3)); }), ({ const Value t180056[] = {Value(3.4), Value(8.8), Value(u_80997)}; call(G.mix3_257, undefined, t180056, uint32_t(3)); }), Value(0.5), ({ const Value t180057[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_80989, undefined, t180057, uint32_t(1)); }), Value(false)}; invoke(t180053, NM(262), SITE(119619), t180054, uint32_t(5)); }); });
}
} }
(void)({ const Value t180058[] = {K_80985, P15_80988, Value(32.0), Value(25.6)}; call(G.blinker_3194, undefined, t180058, uint32_t(4)); });
if (less(get(L3_80990, NM(224), SITE(119620)), Value(0.02), 1)) {
for (Walk t180059(listed({Value((-10.0)), Value(20.0)})); t180059.next();) { Value x_80998 = t180059.now();
(void)({ const Value t180060[] = {K_80985, ({ const Value t180061 = P15_80988; ({ const Value t180062[] = {x_80998}; invoke(t180061, NM(114), SITE(119621), t180062, uint32_t(1)); }); }), ({ const Value t180063 = P15_80988; ({ const Value t180064[] = {Value(6.0)}; invoke(t180063, NM(271), SITE(119622), t180064, uint32_t(1)); }); }), Value((18.0 * num(get(P15_80988, NM(265), SITE(119623))))), G.COOL2_2963, Value((0.3 * num(get(L3_80990, NM(224), SITE(119624)))))}; call(G.glow3_2514, undefined, t180060, uint32_t(6)); });
}
}
(void)({ const double t180065 = 1.0; set(c2_80991, NM(30), Value(t180065), SITE(119625)); t180065; });
return undefined;
}
// flat7 97410
Value w13449(const Call& c) { Globals& G = *now_; (void)c;     Value X_81793 = c[0]; Value z_81794 = c[1]; Value base10_81795 = c[2]; Value k_81796 = c[3]; Value sd_81797 = c[4]; 
Value n3_81798 = ({ const Value t182305[] = {sd_81797, k_81796, X_81793, Value(((num(z_81794) * 0.42) + 230.0)), Value(((num(z_81794) * 0.15) + 70.0)), Value(((num(z_81794) * 0.05) + 22.0))}; call(G.N33_3205, undefined, t182305, uint32_t(6)); });
return Value(({ double t182312 = ({ double t182308 = ({ double t182307 = (num(base10_81795) - 0.3); (t182307 - (2.5 * num(({ const Value t182306[] = {z_81794, Value(70.0), Value(200.0)}; call(G.ease_259, undefined, t182306, uint32_t(3)); })))); }); (t182308 + ((Jmin(num(z_81794), 1600.0) * 0.006) * num(n3_81798))); }); (t182312 + (less(z_81794, Value(3000.0), 1) ? ({ double t182311 = (num(z_81794) * 0.05); (t182311 * num(({ const Value t182309[] = {({ const Value t182310[] = {n3_81798, Value((-0.3)), Value(0.7)}; call(G.ease_259, undefined, t182310, uint32_t(3)); })}; call(G.S12_3206, undefined, t182309, uint32_t(1)); }))); }) : 0.0)); }));
}
// rgb7 97697
Value w13482(const Call& c) { (void)c;     Value a2_81867 = c[0]; Value b_81868 = c[1]; Value t_81869 = c[2]; 
return ({ const Value t182375 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t182376[] = {Value(function(w13483, "", 1, {a2_81867, b_81868, t_81869}, 2))}; invoke(t182375, NM(16), SITE(120984), t182376, uint32_t(1)); }); });
}
// sasa 98031
Value w13529(const Call& c) { Globals& G = *now_; (void)c;     Value set__82194 = c[0]; Value h4_82195 = c[1]; Value all6_82196 = c[2]; 
(void)(G.POOL3_3276 = all6_82196);
Value l_82197 = ({ const Value t182937[] = {Value(6.0), G.sasa_3272}; call(set__82194, undefined, t182937, uint32_t(2)); });
(void)({ const bool t182938 = true; set(l_82197, NM(305), Value(t182938), SITE(121232)); t182938; });
return l_82197;
}
// signOn 98547
Value w13552(const Call& c) { Globals& G = *now_; (void)c;     Value K_82309 = c[0]; 
Value t_82310 = ({ const Value t183194[] = {K_82309}; call(G.hourOf_3231, undefined, t183194, uint32_t(1)); });
return Value(((less(t_82310, Value(5.0), 1) && less(t_82310, Value(15.5), 0)) ? 0.35 : ((less(t_82310, Value(2.0), 0) || less(t_82310, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// fire3 101664
Value w13711(const Call& c) { Globals& G = *now_; (void)c;     Value K_83380 = c[0]; Value P15_83381 = c[1]; Value a2_83382 = c[2]; Value s2_83383 = c[3]; 
Value n3_83384 = ({ const Value t185822[] = {Value(double(i32(num(s2_83383)) & i32(63.0))), Value(5.0), Value((num(get(K_83380, NM(154), SITE(122682))) * 4.0))}; call(G.noise_261, undefined, t185822, uint32_t(3)); });
Value n22_83385 = ({ const Value t185823[] = {Value(double(i32(num(s2_83383)) & i32(63.0))), Value(9.0), Value((num(get(K_83380, NM(154), SITE(122683))) * 5.0))}; call(G.noise_261, undefined, t185823, uint32_t(3)); }); double t_83386 = (0.06 * num(({ const Value t185824[] = {Value(double(i32(num(s2_83383)) & i32(63.0))), Value(2.0), Value((num(get(K_83380, NM(154), SITE(122684))) * 3.0))}; call(G.noise_261, undefined, t185824, uint32_t(3)); })));
(void)({ const Value t185825 = P15_83381; ({ const Value t185826[] = {listed({listed({Value((num(a2_83382) - 0.3)), Value(0.1)}), listed({Value((num(a2_83382) - 0.44)), Value(0.34), Value((num(a2_83382) - 0.2)), Value((0.56 + (0.12 * num(n22_83385))))}), listed({Value((num(a2_83382) - 0.2)), Value(0.4), Value((num(a2_83382) - 0.08)), Value(0.44)}), listed({Value((num(a2_83382) - 0.08)), Value(0.7), add(add(a2_83382, Value(0.04)), Value(t_83386)), Value((0.9 + (0.2 * num(n3_83384))))}), listed({add(a2_83382, Value(0.06)), Value(0.6), add(a2_83382, Value(0.16)), Value(0.46)}), listed({add(a2_83382, Value(0.24)), Value(0.5), add(a2_83382, Value(0.24)), Value((0.66 - (0.1 * num(n22_83385))))}), listed({add(a2_83382, Value(0.44)), Value(0.4), add(a2_83382, Value(0.3)), Value(0.1)})}), ({ const Value t185827 = K_83380; ({ const Value t185828[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t185827, NM(263), SITE(122685), t185828, uint32_t(2)); }); }), Value(false)}; invoke(t185825, NM(513), SITE(122686), t185826, uint32_t(3)); }); });
(void)({ const Value t185829 = P15_83381; ({ const Value t185830[] = {listed({listed({Value((num(a2_83382) - 0.16)), Value(0.1)}), listed({Value((num(a2_83382) - 0.22)), Value(0.3), Value((num(a2_83382) - 0.02)), Value((0.5 + (0.1 * num(n3_83384))))}), listed({add(a2_83382, Value(0.2)), Value(0.32), add(a2_83382, Value(0.16)), Value(0.1)})}), ({ const Value t185831 = K_83380; ({ const Value t185832[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t185831, NM(263), SITE(122687), t185832, uint32_t(2)); }); }), Value(false)}; invoke(t185829, NM(513), SITE(122688), t185830, uint32_t(3)); }); });
(void)({ const Value t185833 = P15_83381; ({ const Value t185834[] = {listed({listed({listed({Value((num(a2_83382) - 0.5)), Value(0.05)}), listed({add(a2_83382, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_83382) - 0.5)), Value(0.16)}), listed({add(a2_83382, Value(0.5)), Value(0.05)})})}), ({ const Value t185836 = ({ const Value t185835[] = {K_83380}; call(G.near6_2510, undefined, t185835, uint32_t(1)); }); ({ const Value t185837[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t185836, undefined, t185837, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P15_83381, NM(265), SITE(122689))))))}; invoke(t185833, NM(276), SITE(122690), t185834, uint32_t(3)); }); });
(void)({ const Value t185838[] = {K_83380, ({ const Value t185839 = P15_83381; ({ const Value t185840[] = {a2_83382}; invoke(t185839, NM(114), SITE(122691), t185840, uint32_t(1)); }); }), ({ const Value t185841 = P15_83381; ({ const Value t185842[] = {Value(0.5)}; invoke(t185841, NM(271), SITE(122692), t185842, uint32_t(1)); }); }), Value(({ double t185843 = (3.0 + (0.5 * num(n3_83384))); (t185843 * num(get(P15_83381, NM(265), SITE(122693)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t185844[] = {K_83380}; call(G.eve3_3242, undefined, t185844, uint32_t(1)); })))))}; call(G.glow3_2514, undefined, t185838, uint32_t(6)); });
return undefined;
}
// function 103430
Value w13903(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_84473 = c.fn->held_()[0]; const Value X_84469 = c.fn->held_()[1];  Value q2_84480 = c[0]; 
return ({ const Value t188662[] = {({ const Value t188663[] = {sd_84473, Value(610.0), Value((num(add(X_84469, q2_84480)) / 1300.0))}; call(G.noise_261, undefined, t188663, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_259, undefined, t188662, uint32_t(3)); });
}
// function 104619
Value w13993(const Call& c) { (void)c;   const Value faces3_84811 = c.fn->held_()[0];  Value g_84826 = c[0]; Value i_84827 = c[1]; 
(void)({ const Value t189316 = g_84826; put(faces3_84811, i_84827, t189316); t189316; });
return undefined;
}
// COVER 104794
Value w14005(const Call& c) { (void)c;     Value R5_84859 = c[0]; 
return Value((truthy(get(R5_84859, NM(130), SITE(124827))) ? 0.1 : (({ Value t189353 = get(R5_84859, NM(1044), SITE(124826)); !equal(t189353, ({ 0.0; undefined; })); }) ? (0.3 + (0.7 * num(get(R5_84859, NM(1044), SITE(124820))))) : (less(get(R5_84859, NM(1040), SITE(124825)), Value(0.5), 1) ? 1.0 : (truthy(get(R5_84859, NM(1450), SITE(124824))) ? 0.85 : (truthy(get(R5_84859, NM(1591), SITE(124823))) ? 0.8 : (truthy(({ const Value t189352 = get(R5_84859, NM(1592), SITE(124821)); truthy(t189352) ? t189352 : get(R5_84859, NM(1588), SITE(124822)); })) ? 0.5 : 0.65)))))));
}
// tent 108006
Value w14206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85989 = c[0]; Value d_85990 = c[1]; Value w_85991 = c[2]; Value c2_85992 = c[3]; Value t190964 = c[4]; if (t190964.undef()) t190964 = Value(3.0); Value deep4_85993 = t190964; 
(void)({ const Value t190965 = self; ({ const Value t190966[] = {X_85989, d_85990}; invoke(t190965, NM(54), SITE(125767), t190966, uint32_t(2)); }); });
for (Walk t190967(listed({add(X_85989, Value(0.05)), Value((num(add(X_85989, w_85991)) - 0.05))})); t190967.next();) { Value q2_85994 = t190967.now();
for (Walk t190968(listed({d_85990, add(d_85990, deep4_85993)})); t190968.next();) { Value e_85995 = t190968.now();
(void)({ const Value t190969 = self; ({ const Value t190970[] = {q2_85994, e_85995, Value(0.0), Value(2.15), Value(0.05), get(G.C2_3670, NM(1758), SITE(125768))}; invoke(t190969, NM(489), SITE(125769), t190970, uint32_t(6)); }); });
}
}
(void)({ const Value t190971 = self; ({ const Value t190972[] = {Value((num(X_85989) - 0.1)), add(add(X_85989, w_85991), Value(0.1)), Value((num(d_85990) - 0.1)), add(d_85990, Value((num(deep4_85993) / 2.0))), Value(2.15), Value(2.95), c2_85992}; invoke(t190971, NM(445), SITE(125770), t190972, uint32_t(7)); }); });
(void)({ const Value t190973 = self; ({ const Value t190974[] = {Value((num(X_85989) - 0.1)), add(add(X_85989, w_85991), Value(0.1)), add(add(d_85990, deep4_85993), Value(0.1)), add(d_85990, Value((num(deep4_85993) / 2.0))), Value(2.15), Value(2.95), ({ const Value t190975[] = {c2_85992, Value(0.8)}; call(G.dim8_3669, undefined, t190975, uint32_t(2)); })}; invoke(t190973, NM(445), SITE(125771), t190974, uint32_t(7)); }); });
(void)({ const Value t190976 = self; ({ const Value t190977[] = {Value((num(X_85989) - 0.1)), add(add(X_85989, w_85991), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_85990) - 0.1)), ({ const Value t190978[] = {c2_85992, Value(0.88)}; call(G.dim8_3669, undefined, t190978, uint32_t(2)); })}; invoke(t190976, NM(367), SITE(125772), t190977, uint32_t(6)); }); });
for (Walk t190979(listed({Value((num(X_85989) - 0.1)), add(add(X_85989, w_85991), Value(0.1))})); t190979.next();) { Value q2_85996 = t190979.now();
(void)({ const Value t190980 = self; ({ const Value t190981[] = {listed({listed({q2_85996, Value(2.15), Value((num(d_85990) - 0.1))}), listed({q2_85996, Value(2.15), add(add(d_85990, deep4_85993), Value(0.1))}), listed({q2_85996, Value(2.95), add(d_85990, Value((num(deep4_85993) / 2.0)))}), listed({q2_85996, Value(2.95), add(d_85990, Value((num(deep4_85993) / 2.0)))})}), ({ const Value t190982[] = {c2_85992, Value(0.7)}; call(G.dim8_3669, undefined, t190982, uint32_t(2)); })}; invoke(t190980, NM(801), SITE(125773), t190981, uint32_t(2)); }); });
}
return undefined;
}
// bike 108125
Value w14224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86102 = c[0]; Value d_86103 = c[1]; Value c2_86104 = c[2]; Value t191168 = c[3]; if (t191168.undef()) t191168 = Value(0.0); Value turn6_86105 = t191168; 
Value i0_86106 = lengthOf(get(self, NM(202), SITE(125876)), SITE(125877));
(void)({ const Value t191169 = self; ({ const Value t191170[] = {X_86102, d_86103}; invoke(t191169, NM(54), SITE(125878), t191170, uint32_t(2)); }); });
for (Walk t191171(listed({Value(0.0), Value(1.05)})); t191171.next();) { Value q2_86107 = t191171.now();
{
{ double i_86108 = 0.0;
for (; (i_86108 < 6.0); (i_86108 = (i_86108 + 1.0))) {
{
double a2_86109 = (((i_86108 / 6.0) * M_PI) * 2.0); double b_86110 = (a2_86109 + (M_PI / 3.0)); double r_86111 = 0.33;
(void)({ const Value t191173 = self; ({ const Value t191174[] = {add(add(X_86102, q2_86107), Value((std::cos(a2_86109) * r_86111))), Value((0.33 + (std::sin(a2_86109) * r_86111))), d_86103, add(add(X_86102, q2_86107), Value((std::cos(b_86110) * r_86111))), Value((0.33 + (std::sin(b_86110) * r_86111))), d_86103, Value(0.035), get(G.C2_3670, NM(905), SITE(125879))}; invoke(t191173, NM(741), SITE(125880), t191174, uint32_t(8)); }); });
}
} }
(void)({ const Value t191175 = self; ({ const Value t191176[] = {Value((num(add(X_86102, q2_86107)) - 0.3)), Value(0.32), d_86103, add(add(X_86102, q2_86107), Value(0.3)), Value(0.32), d_86103, Value(0.015), get(G.C2_3670, NM(1758), SITE(125881))}; invoke(t191175, NM(741), SITE(125882), t191176, uint32_t(8)); }); });
}
}
for (Walk t191177(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t191177.next();) { const Value t191178 = listOf(t191177.now()); Value a2_86112 = element(t191178, 0.0); Value b_86113 = element(t191178, 1.0); Value e_86114 = element(t191178, 2.0); Value f3_86115 = element(t191178, 3.0);
(void)({ const Value t191179 = self; ({ const Value t191180[] = {add(X_86102, a2_86112), b_86113, d_86103, add(X_86102, e_86114), f3_86115, d_86103, Value(0.035), c2_86104}; invoke(t191179, NM(741), SITE(125883), t191180, uint32_t(8)); }); });
}
(void)({ const Value t191181 = self; ({ const Value t191182[] = {add(X_86102, Value(0.18)), add(X_86102, Value(0.44)), Value(0.84), Value(0.9), d_86103, get(G.C2_3670, NM(224), SITE(125884))}; invoke(t191181, NM(367), SITE(125885), t191182, uint32_t(6)); }); });
(void)({ const Value t191183 = self; ({ const Value t191184[] = {add(X_86102, Value(0.8)), add(X_86102, Value(0.98)), Value(0.94), Value(0.98), d_86103, get(G.C2_3670, NM(1758), SITE(125886))}; invoke(t191183, NM(367), SITE(125887), t191184, uint32_t(6)); }); });
if (truthy(turn6_86105)) {
(void)({ const Value t191185 = self; ({ const Value t191186[] = {i0_86106, X_86102, d_86103, turn6_86105}; invoke(t191185, NM(391), SITE(125888), t191186, uint32_t(4)); }); });
}
return undefined;
}
// function 108522
Value w14256(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_86395 = c.fn->held_()[0];   
Value l_86396 = Value(array()); Value first3_86397 = (less(s2_86395, Value(0.0), 0) ? listed({TX(8900), TX(8901), TX(8902), TX(8903), TX(8904), TX(8905), TX(8906), TX(8907), TX(8908), TX(8909), TX(8910), TX(8911)}) : listed({TX(8912), TX(8913), TX(8914), TX(8915), TX(8916), TX(8917), TX(8908), TX(8918), TX(8919), TX(8920), TX(8921), TX(8902)})); Value all6_86398 = listed({TX(2475), TX(3165), TX(8922), TX(7549), TX(8376), TX(8923), TX(8924), TX(8925), TX(1491), TX(8923)});
double X_86399 = (less(s2_86395, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_86400 = TX(2);
{ double i_86401 = 0.0;
for (; (X_86399 < 1700.0); (i_86401 = (i_86401 + 1.0))) {
{
const Value t191803 = listOf(({ const Value t191802 = ({ Value t191799; t191799 = ({ const Value t191800 = element(first3_86397, i_86401); if (t191800.none()) goto L191798; ({ const Value t191801[] = {TX(1)}; invoke(t191800, NM(20), SITE(126151), t191801, uint32_t(1)); }); }); L191798: t191799; }); truthy(t191802) ? t191802 : Value(array()); })); Value k_86402 = element(t191803, 0.0); Value w_86403 = element(t191803, 1.0);
if (!truthy(k_86402)) {
{
double e_86404 = double(i32(({ Value t191805 = ({ const Value t191804[] = {Value(86.0), Value(i_86401), add(s2_86395, Value(2.0))}; call(G.hash_260, undefined, t191804, uint32_t(3)); }); (num(t191805) * num(lengthOf(all6_86398, SITE(126152)))); })) | i32(0.0));
if (({ Value t191806 = element(all6_86398, e_86404); equal(t191806, was_86400); })) {
(void)(e_86404 = ({ double t191807 = (e_86404 + 3.0); Jmod(t191807, num(lengthOf(all6_86398, SITE(126153)))); }));
}
(void)(k_86402 = element(all6_86398, e_86404));
(void)(w_86403 = Value((15.0 + (25.0 * num(({ const Value t191808[] = {Value(87.0), Value(i_86401), add(s2_86395, Value(2.0))}; call(G.hash_260, undefined, t191808, uint32_t(3)); }))))));
}
}
(void)({ const Value t191809 = l_86396; ({ const Value t191810[] = {listed({Value(X_86399), Value(({ double t191811 = X_86399; (t191811 + num(w_86403)); })), k_86402})}; invoke(t191809, NM(2), SITE(126154), t191810, uint32_t(1)); }); });
(void)(X_86399 = ({ double t191812 = X_86399; (t191812 + num(w_86403)); }));
(void)(was_86400 = k_86402);
}
} }
return l_86396;
}
// function 108646
Value w14276(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_86457 = c.fn->held_()[0]; const Value K_86453 = c.fn->held_()[1]; const Value B13_86515 = c.fn->held_()[2]; const Value g_86456 = c.fn->held_()[3];  Value X_86516 = c[0]; Value i_86517 = c[1]; Value h4_86518 = c[2]; 
Value c2_86519 = ({ Value t191992 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_3670, NM(2331), SITE(126228)), lime_86457, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t191992, double(i32((num(call(h4_86518, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_86520 = less(({ const Value t191993[] = {Value(4.0)}; call(h4_86518, undefined, t191993, uint32_t(1)); }), Value(0.14), 0); double k_86521 = (0.2 * num(({ const Value t191994[] = {Value(5.0)}; call(h4_86518, undefined, t191994, uint32_t(1)); })));
if (lies3_86520) {
{
(void)({ const Value t191995 = K_86453; ({ const Value t191996[] = {add(X_86516, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_86521)), c2_86519}; invoke(t191995, NM(262), SITE(126229), t191996, uint32_t(5)); }); });
(void)({ const Value t191997 = K_86453; ({ const Value t191998[] = {X_86516, add(X_86516, Value(0.6)), Value((0.05 + k_86521)), Value((0.95 + k_86521)), Value(0.58), Value(0.58), ({ const Value t191999[] = {c2_86519, Value(0.9)}; call(G.dim8_3669, undefined, t191999, uint32_t(2)); })}; invoke(t191997, NM(445), SITE(126230), t191998, uint32_t(7)); }); });
(void)({ const Value t192000 = K_86453; ({ const Value t192001[] = {X_86516, Value((0.05 + k_86521)), Value((0.95 + k_86521)), Value(0.0), Value(0.5), ({ const Value t192002[] = {c2_86519, Value(0.7)}; call(G.dim8_3669, undefined, t192002, uint32_t(2)); })}; invoke(t192000, NM(115), SITE(126231), t192001, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t192003(listed({listed({Value(0.0), Value(0.3), ({ const Value t192005[] = {c2_86519, Value(0.9)}; call(G.dim8_3669, undefined, t192005, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t192006[] = {Value(6.0)}; call(h4_86518, undefined, t192006, uint32_t(1)); }), Value(0.5), 0) ? lime_86457 : c2_86519)}), listed({Value(0.6), Value(0.88), ({ const Value t192007[] = {c2_86519, Value(0.96)}; call(G.dim8_3669, undefined, t192007, uint32_t(2)); })})})); t192003.next();) { const Value t192004 = listOf(t192003.now()); Value y02_86522 = element(t192004, 0.0); Value y12_86523 = element(t192004, 1.0); Value q2_86524 = element(t192004, 2.0);
(void)({ const Value t192008 = K_86453; ({ const Value t192009[] = {add(X_86516, Value(0.29)), Value((0.34 + k_86521)), y02_86522, y12_86523, Value(0.29), q2_86524, Value(less(y12_86523, Value(0.8), 1))}; invoke(t192008, NM(899), SITE(126232), t192009, uint32_t(7)); }); });
}
if ((((Jmod(num(i_86517), 3.0) == 0.0) && less(add(X_86516, Value(4.0)), B13_86515, 0)) && !truthy(({ const Value t192012 = ({ const Value t192011 = g_86456; !truthy(t192011) ? t192011 : Value(({ Value t192010 = add(X_86516, Value(4.0)); less(t192010, element(g_86456, 0.0), 1); })); }); !truthy(t192012) ? t192012 : Value(less(X_86516, element(g_86456, 1.0), 0)); })))) {
(void)({ const Value t192013 = K_86453; ({ const Value t192014[] = {add(X_86516, Value(0.2)), Value(0.89), Value(0.3), add(X_86516, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t192015[] = {get(G.C2_3670, NM(785), SITE(126233)), Value((0.9 + (0.3 * num(({ const Value t192016[] = {Value(7.0)}; call(h4_86518, undefined, t192016, uint32_t(1)); })))))}; call(G.dim8_3669, undefined, t192015, uint32_t(2)); })}; invoke(t192013, NM(741), SITE(126234), t192014, uint32_t(8)); }); });
}
return undefined;
}
// E2 111390
Value f14507(Value q2_87687, Value pt_87559, Value o_87676, double R5_87677) { 
return Value(function(w14508, "", 2, {pt_87559, q2_87687, o_87676, Value(R5_87677)}, 2));
}
// lp 111559
Value f14548(Value a3_87923, Value b2_87924, Value t_87925) { Globals& G = *now_; 
return listed({({ const Value t195054[] = {element(a3_87923, 0.0), element(b2_87924, 0.0), t_87925}; call(G.mix3_257, undefined, t195054, uint32_t(3)); }), ({ const Value t195055[] = {element(a3_87923, 1.0), element(b2_87924, 1.0), t_87925}; call(G.mix3_257, undefined, t195055, uint32_t(3)); }), ({ const Value t195056[] = {element(a3_87923, 2.0), element(b2_87924, 2.0), t_87925}; call(G.mix3_257, undefined, t195056, uint32_t(3)); })});
}
// function 111730
Value w14612(const Call& c) { (void)c;   const Value h4_88186 = c.fn->held_()[0];  Value s2_88193 = c[0]; 
return Value((less(s2_88193, add(get(h4_88186, NM(126), SITE(128205)), Value(14.0)), 1) && less(s2_88193, Value((num(get(h4_88186, NM(127), SITE(128206))) - 14.0)), 0)));
}
// P15 111757
Value f14625(Value e_88243, double r_88244, double u_88245, Value pt_88231, Value f3_88239, Value o_88240) { 
Value p_88246 = ({ const Value t195438[] = {f3_88239, add(o_88240, Value(((std::sin(num(e_88243)) * r_88244) * 0.5))), Value(u_88245)}; call(pt_88231, undefined, t195438, uint32_t(3)); }); double d_88247 = (std::cos(num(e_88243)) * r_88244);
return listed({({ Value t195439 = element(p_88246, 0.0); add(t195439, Value((num(get(f3_88239, NM(146), SITE(128251))) * d_88247))); }), element(p_88246, 1.0), Value(({ Value t195440 = element(p_88246, 2.0); (num(t195440) - (num(get(f3_88239, NM(160), SITE(128252))) * d_88247)); }))});
}
// far4 112252
Value w14702(const Call& c) { Globals& G = *now_; (void)c;     Value a2_88671 = c[0]; Value b_88672 = c[1]; 
return (truthy(({ const Value t196061 = a2_88671; !truthy(t196061) ? t196061 : b_88672; })) ? ({ Value t196060 = ({ Value t196057 = ({ const Value t196053[] = {Value(({ Value t196054 = element(a2_88671, 0.0); (num(t196054) - num(element(b_88672, 0.0))); }))}; call(G.abs10_3787, undefined, t196053, uint32_t(1)); }); add(t196057, ({ const Value t196055[] = {Value(({ Value t196056 = element(a2_88671, 1.0); (num(t196056) - num(element(b_88672, 1.0))); }))}; call(G.abs10_3787, undefined, t196055, uint32_t(1)); })); }); add(t196060, ({ const Value t196058[] = {Value(({ Value t196059 = element(a2_88671, 2.0); (num(t196059) - num(element(b_88672, 2.0))); }))}; call(G.abs10_3787, undefined, t196058, uint32_t(1)); })); }) : Value(60.0));
}
// arena 113640
Value w14750(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_7220;
}
// ease6 113661
Value w14768(const Call& c) { Globals& G = *now_; (void)c;     Value x_88821 = c[0]; 
(void)(x_88821 = ({ const Value t196332[] = {x_88821}; call(G.clamp12_3831, undefined, t196332, uint32_t(1)); }));
return Value(({ double t196334 = ({ Value t196333 = x_88821; (num(t196333) * num(x_88821)); }); (t196334 * (3.0 - (2.0 * num(x_88821)))); }));
}
// function 116439
Value w14955(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_89757 = c.fn->held_()[0]; const Value b_89758 = c.fn->held_()[1]; const Value u_89756 = c.fn->held_()[2]; const Value m__89741 = c.fn->held_()[3];  Value v_89760 = c[0]; Value i_89761 = c[1]; 
return ({ const Value t198731[] = {v_89760, ({ const Value t198732[] = {element(get(a2_89757, NM(254), SITE(130959)), i_89761), element(get(b_89758, NM(254), SITE(130960)), i_89761), u_89756}; call(G.mix3_257, undefined, t198732, uint32_t(3)); }), m__89741}; call(G.mix3_257, undefined, t198731, uint32_t(3)); });
}
// function 116448
Value w14956(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_89729 = c.fn->held_()[0]; const Value side7_89727 = c.fn->held_()[1]; const Value at15_89689 = c.fn->held_()[2]; const Value oy_89667 = c.fn->held_()[3];  Value p_89762 = c[0]; Value i_89763 = c[1]; 
Value l_89764 = element(col_89729, i_89763); Value q2_89765 = element(l_89764, (num(lengthOf(l_89764, SITE(130961))) - 1.0)); Value e_89766 = (less(side7_89727, Value(0.0), 0) ? get(p_89762, NM(1698), SITE(130962)) : get(p_89762, NM(1699), SITE(130963))); double o02_89767 = std::fabs(num(({ const Value t198733[] = {p_89762, Value((num(side7_89727) * num(add(e_89766, get(q2_89765, NM(248), SITE(130964))))))}; call(G.bow2_3475, undefined, t198733, uint32_t(2)); }))); Value u0_89768 = ({ const Value t198734[] = {Value((num(add(e_89766, get(q2_89765, NM(248), SITE(130965)))) - o02_89767)), Value(60.0), Value(700.0)}; call(G.ease_259, undefined, t198734, uint32_t(3)); }); Value low9_89769 = ((less(u0_89768, Value(0.02), 1) && equal(get(q2_89765, NM(520), SITE(130972)), null)) ? ({ const Value t198735 = self; ({ const Value t198736[] = {p_89762, side7_89727, Value(o02_89767), (truthy(get(self, NM(351), SITE(130970))) ? Value((num(get(p_89762, NM(221), SITE(130966))) - 30.0)) : ({ const Value t198737 = self; ({ const Value t198738[] = {get(p_89762, NM(78), SITE(130967)), add(e_89766, get(q2_89765, NM(248), SITE(130968)))}; invoke(t198737, NM(3263), SITE(130969), t198738, uint32_t(2)); }); }))}; invoke(t198735, NM(3282), SITE(130971), t198736, uint32_t(4)); }); }) : Value(0.0)); Value deep4_89770 = ((!equal(get(q2_89765, NM(520), SITE(130976)), null) || !less(u0_89768, Value(0.02), 1)) ? get(q2_89765, NM(203), SITE(130973)) : ({ const Value t198739[] = {get(q2_89765, NM(203), SITE(130974)), Value(Jmin(num(get(q2_89765, NM(203), SITE(130975))), num(low9_89769))), u0_89768}; call(G.mix3_257, undefined, t198739, uint32_t(3)); }));
if (truthy(({ const Value t198742 = ({ const Value t198741 = ({ const Value t198740 = get(self, NM(351), SITE(130977)); !truthy(t198740) ? t198740 : Value(!truthy(get(p_89762, NM(1710), SITE(130978)))); }); !truthy(t198741) ? t198741 : Value(less(u0_89768, Value(0.02), 1)); }); !truthy(t198742) ? t198742 : Value(less(deep4_89770, Value((num(get(q2_89765, NM(203), SITE(130979))) - 4.0)), 0)); }))) {
{ double j_89771 = 1.0;
for (; ({ double t198744 = j_89771; less(Value(t198744), lengthOf(l_89764, SITE(130980)), 0); }); (j_89771 = (j_89771 + 1.0))) {
{
Value g_89772 = element(l_89764, j_89771); double r_89773 = std::fabs(num(({ const Value t198745[] = {p_89762, Value((num(side7_89727) * num(add(e_89766, get(g_89772, NM(248), SITE(130981))))))}; call(G.bow2_3475, undefined, t198745, uint32_t(2)); }))); Value u_89774 = ({ const Value t198746[] = {Value(r_89773), Value(Jmax((0.4 * o02_89767), Jmin(460.0, (0.85 * o02_89767)))), Value((0.98 * o02_89767))}; call(G.ease_259, undefined, t198746, uint32_t(3)); });
if (less(u_89774, Value(0.0), 1)) {
{
(void)({ const Value t198748 = ({ const Value t198747[] = {get(g_89772, NM(203), SITE(130982)), Value(Jmin(num(get(g_89772, NM(203), SITE(130983))), num(deep4_89770))), u_89774}; call(G.mix3_257, undefined, t198747, uint32_t(3)); }); set(g_89772, NM(203), t198748, SITE(130984)); t198748; });
(void)({ const Value t198750 = ({ double t198749 = (num(side7_89727) * num(add(e_89766, get(g_89772, NM(248), SITE(130985))))); f14949(p_89762, Value(t198749), get(g_89772, NM(203), SITE(130986)), oy_89667); }); set(g_89772, NM(254), t198750, SITE(130987)); t198750; });
}
}
}
} }
}
(void)({ const Value t198751 = l_89764; ({ const Value t198752[] = {({ Obj* t198753 = object(6); copyInto(t198753, q2_89765); t198753->put(NM(254), f14949(p_89762, Value((num(side7_89727) * num(add(e_89766, get(q2_89765, NM(248), SITE(130988)))))), deep4_89770, oy_89667)); t198753->put(NM(203), deep4_89770); t198753->put(NM(248), add(get(q2_89765, NM(248), SITE(130989)), Value(1.0))); t198753->put(NM(616), Value(0.0)); t198753->put(NM(1203), Value((less(u0_89768, Value(0.02), 1) && equal(get(q2_89765, NM(520), SITE(130990)), null)))); Value{t198753}; })}; invoke(t198751, NM(2), SITE(130991), t198752, uint32_t(1)); }); });
for (Walk t198754(listed({Value(4900.0), Value(7200.0)})); t198754.next();) { Value d_89775 = t198754.now();
{
double u_89776 = (1.0 - num(({ const Value t198755[] = {Value(((std::fabs(num(({ const Value t198756[] = {p_89762, Value((num(side7_89727) * num(add(e_89766, d_89775))))}; call(G.bow2_3475, undefined, t198756, uint32_t(2)); }))) - o02_89767) / 900.0))}; call(G.clamp4_256, undefined, t198755, uint32_t(1)); }))); Value h4_89777 = (!equal(get(q2_89765, NM(520), SITE(131000)), null) ? get(q2_89765, NM(203), SITE(130992)) : (less(u0_89768, Value(0.02), 1) ? Value(Jmin(num(deep4_89770), num(({ const Value t198757[] = {Value(({ double t198758 = (num(get(p_89762, NM(221), SITE(130993))) - 30.0); Jmin(t198758, num(get(q2_89765, NM(203), SITE(130994)))); })), get(q2_89765, NM(203), SITE(130995)), Value(u_89776)}; call(G.mix3_257, undefined, t198757, uint32_t(3)); })))) : ({ const Value t198759 = self; ({ const Value t198760[] = {p_89762, side7_89727, add(e_89766, d_89775), Value(Jmin(num(deep4_89770), num(({ const Value t198761[] = {Value(({ double t198762 = (num(get(p_89762, NM(221), SITE(130996))) - 30.0); Jmin(t198762, num(get(q2_89765, NM(203), SITE(130997)))); })), get(q2_89765, NM(203), SITE(130998)), Value(u_89776)}; call(G.mix3_257, undefined, t198761, uint32_t(3)); }))))}; invoke(t198759, NM(2886), SITE(130999), t198760, uint32_t(4)); }); }))); double o_89778 = (num(side7_89727) * num(add(e_89766, d_89775)));
(void)({ const Value t198763 = l_89764; ({ const Value t198764[] = {({ Obj* t198765 = object(6); copyInto(t198765, q2_89765); t198765->put(NM(254), (less(u0_89768, Value(0.02), 1) ? listed({({ Value t198766 = get(p_89762, NM(7), SITE(131001)); add(t198766, Value((num(get(p_89762, NM(160), SITE(131002))) * o_89778))); }), Value((num(h4_89777) - num(oy_89667))), ({ Value t198767 = get(p_89762, NM(139), SITE(131003)); add(t198767, Value((num(get(p_89762, NM(146), SITE(131004))) * o_89778))); })}) : f14949(p_89762, Value(o_89778), h4_89777, oy_89667))); t198765->put(NM(203), h4_89777); t198765->put(NM(248), d_89775); t198765->put(NM(1203), Value((less(u0_89768, Value(0.02), 1) && equal(get(q2_89765, NM(520), SITE(131005)), null)))); t198765->put(NM(616), Value(({ Value t198768 = get(q2_89765, NM(616), SITE(131006)); (num(t198768) * (((u_89776 > 0.0) && less(u0_89768, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t198765}; })}; invoke(t198763, NM(2), SITE(131007), t198764, uint32_t(1)); }); });
}
}
return undefined;
}
// yardOf 116487
Value f14958(Value X2_89792, Value z_89793, Value fine_89661, Value side7_89727, Value stops2_89681, Value town2_89680) { 
return ({ const Value t198777 = ({ const Value t198774 = ({ const Value t198770 = fine_89661; !truthy(t198770) ? t198770 : Value(less(z_89793, Value(62.0), 0)); }); !truthy(t198774) ? t198774 : Value(!truthy(({ const bool t198773 = less(side7_89727, Value(0.0), 1); !t198773 ? Value(t198773) : ({ const Value t198771 = stops2_89681; ({ const Value t198772[] = {Value(function(w14959, "", 1, {X2_89792}, 2))}; invoke(t198771, NM(56), SITE(131009), t198772, uint32_t(1)); }); }); }))); }); !truthy(t198777) ? t198777 : ({ const Value t198775 = town2_89680; ({ const Value t198776[] = {Value(function(w14960, "", 1, {X2_89792}, 2))}; invoke(t198775, NM(56), SITE(131010), t198776, uint32_t(1)); }); }); });
}
Value w14958(const Call& c) { (void)c; const Value fine_89661 = c.fn->held_()[0]; const Value side7_89727 = c.fn->held_()[1]; const Value stops2_89681 = c.fn->held_()[2]; const Value town2_89680 = c.fn->held_()[3]; return Value(f14958(c[0], c[1], fine_89661, side7_89727, stops2_89681, town2_89680)); }
// get 116495
Value f14967(Value s2_89808, Value K_89800, Value line9_89685, Value span7_89728, Value fine_89661, Value D10_89660, Value side7_89727) { 
Value l_89809 = ({ const Value t198791 = K_89800; ({ const Value t198792[] = {f14964(s2_89808, fine_89661, D10_89660, side7_89727)}; invoke(t198791, NM(197), SITE(131029), t198792, uint32_t(1)); }); });
if (!truthy(l_89809)) {
{
Value p_89810 = ({ const Value t198793[] = {s2_89808}; call(line9_89685, undefined, t198793, uint32_t(1)); });
(void)({ const Value t198794 = K_89800; ({ const Value t198795[] = {f14964(s2_89808, fine_89661, D10_89660, side7_89727), (l_89809 = ({ const Value t198797 = ({ const Value t198796[] = {p_89810}; call(span7_89728, undefined, t198796, uint32_t(1)); }); ({ const Value t198798[] = {Value(function(w14968, "", 1, {}, 2))}; invoke(t198797, NM(16), SITE(131030), t198798, uint32_t(1)); }); }))}; invoke(t198794, NM(200), SITE(131031), t198795, uint32_t(2)); }); });
}
}
return l_89809;
}
// W9 116620
Value f14980(Value e_89900, Value b_89894, Value a2_89893) { Globals& G = *now_; 
return listed({({ const Value t198811[] = {get(e_89900, NM(78), SITE(131052))}; call(G.toFro3_3986, undefined, t198811, uint32_t(1)); }), Value((equal(e_89900, b_89894) ? (0.5 * num(get(b_89894, NM(923), SITE(131053)))) : (0.5 * num(get(a2_89893, NM(923), SITE(131054))))))});
}
// function 116660
Value w14994(const Call& c) { (void)c;   const Value at15_89689 = c.fn->held_()[0]; const Value oy_89667 = c.fn->held_()[1];  Value p_89930 = c[0]; Value o_89931 = c[1]; Value h4_89932 = c[2]; Value along3_89933 = c[3]; 
Value q2_89934 = f14949(p_89930, o_89931, h4_89932, oy_89667);
return listed({({ Value t198834 = element(q2_89934, 0.0); add(t198834, Value((num(get(p_89930, NM(146), SITE(131077))) * num(along3_89933)))); }), element(q2_89934, 1.0), Value(({ Value t198835 = element(q2_89934, 2.0); (num(t198835) - (num(get(p_89930, NM(160), SITE(131078))) * num(along3_89933))); }))});
}
// lifeOf 117986
Value w15194(const Call& c) { Globals& G = *now_; (void)c;     Value p_91191 = c[0]; 
return Value(({ Value t201343 = ({ const Value t201341[] = {Value((num(p_91191) / 0.16))}; call(G.soft7_3996, undefined, t201341, uint32_t(1)); }); (num(t201343) * num(({ const Value t201342[] = {Value(((1.0 - num(p_91191)) / 0.2))}; call(G.soft7_3996, undefined, t201342, uint32_t(1)); }))); }));
}
// size 118127
Value w15203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_91233 = c[0]; Value h4_91234 = c[1]; Value f3_91235 = c[2]; Value dpr2_91236 = c[3]; 
Value f1_91237 = ({ const Value t201494 = get(self, NM(119), SITE(133832)); truthy(t201494) ? t201494 : Value((less(w_91233, h4_91234, 1) ? (num(h4_91234) * 0.86) : (num(w_91233) * 0.76))); }); double wide4_91238 = Jmin(num(f3_91235), (num(f1_91237) * 0.85)); double up6_91239 = (((G.TOP7_3989 * num(h4_91234)) / wide4_91238) + 0.27); double half6_91240 = ({ double t201495 = std::atan(((num(w_91233) / 2.0) / wide4_91238)); (t201495 + G.EDGE3_3994); }); double B13_91241 = ((2.0 * half6_91240) * num(f1_91237)); double A3_91242 = ((up6_91239 + G.DOWN_3988) * num(f1_91237)); double q2_91243 = Jmin(Jmin(Jmin(num(dpr2_91236), 2.0), (2048.0 / B13_91241)), std::sqrt((2700000.0 / (A3_91242 * B13_91241)))); double W9_91244 = Jround((B13_91241 * q2_91243)); double H6_91245 = Jround((A3_91242 * q2_91243)); double F7_91246 = (num(f1_91237) * q2_91243);
if (truthy(({ const Value t201501 = ({ const Value t201500 = ({ const Value t201497 = ({ const Value t201496 = get(self, NM(924), SITE(133833)); !truthy(t201496) ? t201496 : Value((std::fabs((num(get(self, NM(924), SITE(133834))) - W9_91244)) < (W9_91244 * 0.1))); }); !truthy(t201497) ? t201497 : Value((std::fabs((num(get(self, NM(312), SITE(133835))) - F7_91246)) < (F7_91246 * 0.2))); }); !truthy(t201500) ? t201500 : Value((({ double t201499 = ({ Value t201498 = get(self, NM(221), SITE(133836)); (num(t201498) / num(get(self, NM(312), SITE(133837)))); }); (t201499 - G.DOWN_3988); }) > (up6_91239 - 0.1))); }); !truthy(t201501) ? t201501 : Value(less(get(self, NM(221), SITE(133838)), Value((H6_91245 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t201502 = W9_91244; set(self, NM(924), Value(t201502), SITE(133839)); t201502; });
(void)({ const double t201503 = H6_91245; set(self, NM(221), Value(t201503), SITE(133840)); t201503; });
(void)({ const double t201504 = F7_91246; set(self, NM(312), Value(t201504), SITE(133841)); t201504; });
(void)({ const bool t201505 = true; set(self, NM(3313), Value(t201505), SITE(133842)); t201505; });
return undefined;
}
// pp 119754
Value w15278(const Call& c) { (void)c;     Value p_91549 = restArgs(c, 0); 
Box* t_91550 = box(TX(2));
Value n3_91551 = lengthOf(p_91549, SITE(134485));
(void)({ const Value t202251 = p_91549; ({ const Value t202252[] = {Value(function(w15279, "", 2, {p_91549, n3_91551, Value(reinterpret_cast<uint64_t>(t_91550), 0)}, 2))}; invoke(t202251, NM(21), SITE(134486), t202252, uint32_t(1)); }); });
return add(t_91550->v, TX(3766));
}
// beam 120304
Value w15325(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91698 = c[0]; Value x_91699 = c[1]; Value y02_91700 = c[2]; Value y12_91701 = c[3]; Value l_91702 = c[4]; Value t202702 = c[5]; if (t202702.undef()) t202702 = l_91702; Value r_91703 = t202702; 
(void)({ const Value t202703 = P15_91698; ({ const Value t202704[] = {({ const Value t202705[] = {Value((-num(x_91699))), Value((num(y02_91700) - 3.0)), x_91699, add(y02_91700, Value(1.0)), Value(1.0)}; call(G.bx2_4025, undefined, t202705, uint32_t(5)); }), TX(2581)}; invoke(t202703, NM(202), SITE(134613), t202704, uint32_t(2)); }); });
for (Walk t202706(listed({listed({Value((-1.0)), l_91702}), listed({Value(1.0), r_91703})})); t202706.next();) { const Value t202707 = listOf(t202706.now()); Value k_91704 = element(t202707, 0.0); Value col_91705 = element(t202707, 1.0);
{
Value d_91706 = (less(k_91704, Value(0.0), 0) ? ({ const Value t202708[] = {Value((-num(x_91699))), y02_91700, Value((-6.0)), y12_91701, Value(3.0)}; call(G.bx2_4025, undefined, t202708, uint32_t(5)); }) : ({ const Value t202709[] = {Value(6.0), y02_91700, x_91699, y12_91701, Value(3.0)}; call(G.bx2_4025, undefined, t202709, uint32_t(5)); }));
(void)({ const Value t202710 = P15_91698; ({ const Value t202711[] = {d_91706, col_91705}; invoke(t202710, NM(202), SITE(134614), t202711, uint32_t(2)); }); });
(void)({ const Value t202712 = P15_91698; ({ const Value t202713[] = {d_91706, y02_91700, y12_91701, listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t202712, NM(266), SITE(134615), t202713, uint32_t(4)); }); });
(void)({ const Value t202714 = P15_91698; ({ const Value t202715[] = {d_91706, Value(0.4), TX(242), Value(0.7)}; invoke(t202714, NM(204), SITE(134616), t202715, uint32_t(4)); }); });
}
}
(void)({ const Value t202716 = P15_91698; ({ const Value t202717[] = {({ const Value t202718[] = {Value((-6.0)), y02_91700, Value(6.0), Value((num(y12_91701) - 1.0)), Value(1.0)}; call(G.bx2_4025, undefined, t202718, uint32_t(5)); }), TX(2619), Value(0.8)}; invoke(t202716, NM(202), SITE(134617), t202717, uint32_t(3)); }); });
return undefined;
}
// back 120907
Value w15371(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91828 = c[0]; 
(void)({ const Value t203312 = P15_91828; ({ const Value t203313[] = {({ const Value t203314[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx2_4025, undefined, t203314, uint32_t(5)); }), Value(0.7), TX(2603), Value(0.45)}; invoke(t203312, NM(204), SITE(134793), t203313, uint32_t(4)); }); });
(void)({ const Value t203315[] = {P15_91828, ({ const Value t203316[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx2_4025, undefined, t203316, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one6_4068, undefined, t203315, uint32_t(5)); });
(void)({ const Value t203317 = P15_91828; ({ const Value t203318[] = {({ const Value t203319[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx2_4025, undefined, t203319, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t203317, NM(202), SITE(134794), t203318, uint32_t(3)); }); });
(void)({ const Value t203320 = P15_91828; ({ const Value t203321[] = {TX(9082), Value(1.2), TX(242), Value(0.8)}; invoke(t203320, NM(204), SITE(134795), t203321, uint32_t(4)); }); });
(void)({ const Value t203322[] = {P15_91828, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_4069, undefined, t203322, uint32_t(6)); });
(void)({ const Value t203323 = P15_91828; ({ const Value t203324[] = {({ const Value t203325[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx2_4025, undefined, t203325, uint32_t(5)); }), TX(356), Value(0.28)}; invoke(t203323, NM(202), SITE(134796), t203324, uint32_t(3)); }); });
(void)({ const Value t203326[] = {P15_91828, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents2_4088, undefined, t203326, uint32_t(6)); });
(void)({ const Value t203327[] = {P15_91828, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(9083), Value(true), Value(2.0), TX(363)}; call(G.lam_7252, undefined, t203327, uint32_t(6)); });
(void)({ const Value t203328[] = {P15_91828, Value(48.0), Value(70.0), TX(363), Value(126.0), Value(118.0)}; call(G.bump2_7255, undefined, t203328, uint32_t(6)); });
(void)({ const Value t203329 = P15_91828; ({ const Value t203330[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t203329, NM(631), SITE(134797), t203330, uint32_t(4)); }); });
for (Walk t203331(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t203331.next();) { Value x_91829 = t203331.now();
(void)({ const Value t203332 = P15_91828; ({ const Value t203333[] = {({ const Value t203334[] = {Value((num(x_91829) - 3.0)), Value(355.0), add(x_91829, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx2_4025, undefined, t203334, uint32_t(5)); }), TX(46)}; invoke(t203332, NM(202), SITE(134798), t203333, uint32_t(2)); }); });
}
(void)({ const Value t203335 = P15_91828; ({ const Value t203336[] = {({ const Value t203337[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx2_4025, undefined, t203337, uint32_t(5)); }), TX(46)}; invoke(t203335, NM(127), SITE(134799), t203336, uint32_t(2)); }); });
(void)({ const Value t203338 = P15_91828; ({ const Value t203339[] = {TX(362), ({ const Value t203340[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx2_4025, undefined, t203340, uint32_t(5)); })}; invoke(t203338, NM(287), SITE(134800), t203339, uint32_t(2)); }); });
(void)({ const Value t203341 = P15_91828; ({ const Value t203342[] = {({ const Value t203343[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx2_4025, undefined, t203343, uint32_t(5)); }), TX(242)}; invoke(t203341, NM(202), SITE(134801), t203342, uint32_t(2)); }); });
(void)({ const Value t203344[] = {P15_91828, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_4040, undefined, t203344, uint32_t(4)); });
return undefined;
}
// mirrorglass 123433
Value w15564(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92299 = c[0]; Value x_92300 = c[1]; Value y_92301 = c[2]; 
return ({ const Value t206050 = P15_92299; ({ const Value t206051[] = {({ const Value t206052[] = {x_92300, y_92301, Value(5.0), Value(3.2)}; call(G.ov2_4026, undefined, t206052, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t206050, NM(127), SITE(135629), t206051, uint32_t(2)); }); });
}
// draw 125276
Value w15687(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92653 = c[0]; 
(void)({ const Value t208688 = P15_92653; ({ const Value t208689[] = {({ const Value t208690[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring4_4159, undefined, t208690, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t208688, NM(204), SITE(136541), t208689, uint32_t(4)); }); });
(void)({ const Value t208691 = P15_92653; ({ const Value t208692[] = {({ const Value t208693[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring4_4159, undefined, t208693, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t208691, NM(204), SITE(136542), t208692, uint32_t(4)); }); });
(void)({ const Value t208694 = P15_92653; ({ const Value t208695[] = {({ const Value t208696[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring4_4159, undefined, t208696, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t208694, NM(204), SITE(136543), t208695, uint32_t(4)); }); });
(void)({ const Value t208697 = P15_92653; ({ const Value t208698[] = {({ const Value t208699[] = {TX(9598)}; call(G.s_4156, undefined, t208699, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t208697, NM(127), SITE(136544), t208698, uint32_t(2)); }); });
(void)({ const Value t208700 = P15_92653; ({ const Value t208701[] = {({ const Value t208702[] = {TX(9599)}; call(G.s_4156, undefined, t208702, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t208700, NM(127), SITE(136545), t208701, uint32_t(2)); }); });
Value H6_92654 = ({ const Value t208703[] = {TX(9600)}; call(G.m_4157, undefined, t208703, uint32_t(1)); });
(void)({ const Value t208704 = P15_92653; ({ const Value t208705[] = {H6_92654, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t208704, NM(202), SITE(136546), t208705, uint32_t(2)); }); });
(void)({ const Value t208706 = P15_92653; ({ const Value t208707[] = {H6_92654, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t208706, NM(266), SITE(136547), t208707, uint32_t(4)); }); });
(void)({ const Value t208708 = P15_92653; ({ const Value t208709[] = {H6_92654, Value(0.35), TX(242), Value(0.8)}; invoke(t208708, NM(204), SITE(136548), t208709, uint32_t(4)); }); });
(void)({ const Value t208710 = P15_92653; ({ const Value t208711[] = {({ const Value t208712[] = {TX(9601)}; call(G.s_4156, undefined, t208712, uint32_t(1)); }), Value(0.35), TX(242), Value(0.7)}; invoke(t208710, NM(204), SITE(136549), t208711, uint32_t(4)); }); });
return undefined;
}
// function 125740
Value w15703(const Call& c) { (void)c;   const Value k_92790 = c.fn->held_()[0];  Value p_92793 = c[0]; 
if (equal(p_92793, TX(326))) {
return p_92793;
}
Value h4_92794 = ({ const Value t209715 = p_92793; ({ const Value t209716[] = {TX(332)}; invoke(t209715, NM(614), SITE(136885), t209716, uint32_t(1)); }); }); const Value t209723 = listOf(({ const Value t209721 = ({ const Value t209719 = ({ const Value t209717 = p_92793; ({ const Value t209718[] = {TX(332), TX(2)}; invoke(t209717, NM(1573), SITE(136886), t209718, uint32_t(2)); }); }); ({ const Value t209720[] = {TX(1)}; invoke(t209719, NM(20), SITE(136887), t209720, uint32_t(1)); }); }); ({ const Value t209722[] = {global(NM(597), SITE(136888))}; invoke(t209721, NM(16), SITE(136889), t209722, uint32_t(1)); }); })); Value a2_92795 = element(t209723, 0.0); Value b_92796 = element(t209723, 1.0);
return glue({Value((num(a2_92795) * num(k_92790))), TX(1), b_92796, (truthy(h4_92794) ? TX(332) : TX(2))});
}
// R 126913
Value w15736(const Call& c) { (void)c;     Value n3_93083 = c[0]; 
return Value((Jround((num(n3_93083) * 100.0)) / 100.0));
}
// under8 127089
Value w15776(const Call& c) { (void)c;     Value P15_93272 = c[0]; 
const Value t212318 = listOf(get(get(P15_93272, NM(164), SITE(137800)), NM(6), SITE(137801))); Value r_93273 = element(t212318, 0.0); Value g_93274 = element(t212318, 1.0); Value b_93275 = element(t212318, 2.0);
return (less(b_93275, add(r_93273, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_93273, add(g_93274, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P15_93272, NM(164), SITE(137802)), NM(6), SITE(137803))));
}
// front 128710
Value w15828(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93536 = c[0]; 
(void)({ const Value t215745 = P15_93536; ({ const Value t215746[] = {({ const Value t215747[] = {Value(15.0), Value(24.4), Value(20.0), Value(2.6), Value(0.8)}; call(G.box6_4186, undefined, t215747, uint32_t(5)); }), TX(242)}; invoke(t215745, NM(127), SITE(138934), t215746, uint32_t(2)); }); });
(void)({ const Value t215748 = P15_93536; ({ const Value t215749[] = {TX(10912), Value(0.4), TX(363), Value(0.6)}; invoke(t215748, NM(570), SITE(138935), t215749, uint32_t(4)); }); });
(void)({ const Value t215750 = P15_93536; ({ const Value t215751[] = {({ const Value t215752[] = {TX(10913)}; call(G.shut_4183, undefined, t215752, uint32_t(1)); }), TX(363)}; invoke(t215750, NM(202), SITE(138936), t215751, uint32_t(2)); }); });
(void)({ const Value t215753 = P15_93536; ({ const Value t215754[] = {({ const Value t215755[] = {TX(10913)}; call(G.shut_4183, undefined, t215755, uint32_t(1)); }), Value(14.0), Value(34.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t215753, NM(266), SITE(138937), t215754, uint32_t(4)); }); });
(void)({ const Value t215756 = P15_93536; ({ const Value t215757[] = {({ const Value t215758[] = {TX(10914)}; call(G.half2_4181, undefined, t215758, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t215756, NM(202), SITE(138938), t215757, uint32_t(2)); }); });
(void)({ const Value t215759 = P15_93536; ({ const Value t215760[] = {({ const Value t215761[] = {TX(10915)}; call(G.shut_4183, undefined, t215761, uint32_t(1)); }), TX(363)}; invoke(t215759, NM(202), SITE(138939), t215760, uint32_t(2)); }); });
(void)({ const Value t215762 = P15_93536; ({ const Value t215763[] = {({ const Value t215764[] = {TX(10915)}; call(G.shut_4183, undefined, t215764, uint32_t(1)); }), Value(24.0), Value(42.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215762, NM(266), SITE(138940), t215763, uint32_t(4)); }); });
(void)({ const Value t215765[] = {P15_93536, ({ const Value t215766[] = {TX(10916)}; call(G.half2_4181, undefined, t215766, uint32_t(1)); }), Value(72.0), Value(132.0)}; call(G.back3_4200, undefined, t215765, uint32_t(4)); });
(void)({ const Value t215767 = P15_93536; ({ const Value t215768[] = {TX(10917), Value(0.5), TX(242), Value(0.6)}; invoke(t215767, NM(204), SITE(138941), t215768, uint32_t(4)); }); });
(void)({ const Value t215769[] = {P15_93536, listed({listed({Value(14.0), Value(80.0), Value(9.6)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(29.0), Value(66.0), Value(7.4)}), listed({Value(28.0), Value(48.0), Value(5.8)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_4199, undefined, t215769, uint32_t(2)); });
(void)({ const Value t215770[] = {P15_93536, listed({listed({Value(27.0), Value(33.6), Value(5.0)}), listed({Value(27.6), Value(29.6), Value(5.0)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t215770, uint32_t(3)); });
(void)({ const Value t215771[] = {P15_93536, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_4199, undefined, t215771, uint32_t(2)); });
(void)({ const Value t215772[] = {P15_93536, Value(143.0), Value(1.0)}; call(G.hat3_4202, undefined, t215772, uint32_t(3)); });
{ double y_93540 = 46.0;
for (; (y_93540 < 68.0); (void)(y_93540 = (y_93540 + 2.4))) {
(void)({ const Value t215774 = P15_93536; ({ const Value t215775[] = {glue({TX(10918), ({ const Value t215776[] = {Value(y_93540)}; call(G.R_4177, undefined, t215776, uint32_t(1)); }), TX(10919)}), Value(0.9), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t215774, NM(204), SITE(138942), t215775, uint32_t(4)); }); });
} }
(void)({ const Value t215777 = P15_93536; ({ const Value t215778[] = {({ const Value t215779[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_4186, undefined, t215779, uint32_t(5)); }), TX(363)}; invoke(t215777, NM(202), SITE(138943), t215778, uint32_t(2)); }); });
(void)({ const Value t215780 = P15_93536; ({ const Value t215781[] = {({ const Value t215782[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_4186, undefined, t215782, uint32_t(5)); }), Value(53.0), Value(70.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t215780, NM(266), SITE(138944), t215781, uint32_t(4)); }); });
(void)({ const Value t215783 = P15_93536; ({ const Value t215784[] = {TX(10920), Value(2.4), TX(242), Value(1.0)}; invoke(t215783, NM(570), SITE(138945), t215784, uint32_t(4)); }); });
Value t_93537 = ({ const Value t215785[] = {TX(10921)}; call(G.half2_4181, undefined, t215785, uint32_t(1)); });
(void)({ const Value t215786 = P15_93536; ({ const Value t215787[] = {t_93537}; invoke(t215786, NM(202), SITE(138946), t215787, uint32_t(1)); }); });
(void)({ const Value t215788 = P15_93536; ({ const Value t215789[] = {t_93537, Value(74.0), Value(98.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.5), TX(387), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.8)})})}; invoke(t215788, NM(266), SITE(138947), t215789, uint32_t(4)); }); });
(void)({ const Value t215790 = P15_93536; ({ const Value t215791[] = {t_93537, Value(0.4), TX(2576), Value(0.7)}; invoke(t215790, NM(204), SITE(138948), t215791, uint32_t(4)); }); });
(void)({ const Value t215792[] = {P15_93536, ({ const Value t215793[] = {TX(10922)}; call(G.run4_4184, undefined, t215793, uint32_t(1)); }), Value(2.5), TX(363)}; call(G.tube6_4207, undefined, t215792, uint32_t(4)); });
(void)({ const Value t215794 = P15_93536; ({ const Value t215795[] = {TX(10890), Value(0.9), TX(363), Value(1.0)}; invoke(t215794, NM(570), SITE(138949), t215795, uint32_t(4)); }); });
(void)({ const Value t215796 = P15_93536; ({ const Value t215797[] = {({ const Value t215798[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov3_4185, undefined, t215798, uint32_t(4)); }), TX(363)}; invoke(t215796, NM(127), SITE(138950), t215797, uint32_t(2)); }); });
(void)({ const Value t215799 = P15_93536; ({ const Value t215800[] = {({ const Value t215801[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov3_4185, undefined, t215801, uint32_t(4)); }), Value(115.0), Value(124.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.7)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215799, NM(1869), SITE(138951), t215800, uint32_t(4)); }); });
(void)({ const Value t215802[] = {P15_93536, TX(10923), Value(3.8), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t215802, uint32_t(5)); });
(void)({ const Value t215803[] = {P15_93536, listed({listed({Value(41.0), Value(104.6), Value(4.0)}), listed({Value(44.0), Value(103.0), Value(4.0)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t215803, uint32_t(3)); });
(void)({ const Value t215804[] = {P15_93536, Value(32.0), Value(13.0)}; call(G.tread_4206, undefined, t215804, uint32_t(3)); });
(void)({ const Value t215805 = P15_93536; ({ const Value t215806[] = {TX(10924), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t215805, NM(570), SITE(138952), t215806, uint32_t(4)); }); });
Value g_93538 = ({ const Value t215807[] = {TX(10925)}; call(G.half2_4181, undefined, t215807, uint32_t(1)); });
(void)({ const Value t215808 = P15_93536; ({ const Value t215809[] = {({ const Value t215810[] = {TX(10926)}; call(G.shut_4183, undefined, t215810, uint32_t(1)); }), TX(356)}; invoke(t215808, NM(127), SITE(138953), t215809, uint32_t(2)); }); });
(void)({ const Value t215811 = P15_93536; ({ const Value t215812[] = {g_93538}; invoke(t215811, NM(202), SITE(138954), t215812, uint32_t(1)); }); });
(void)({ const Value t215813 = P15_93536; ({ const Value t215814[] = {g_93538, Value(52.0), Value(71.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.6), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.9)})})}; invoke(t215813, NM(266), SITE(138955), t215814, uint32_t(4)); }); });
(void)({ const Value t215815 = P15_93536; ({ const Value t215816[] = {g_93538, Value((-10.0)), Value(10.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.25), TX(1850), Value(0.0)}), listed({Value(0.45), TX(289), Value(0.4)}), listed({Value(0.6), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t215815, NM(1868), SITE(138956), t215816, uint32_t(4)); }); });
(void)({ const Value t215817 = P15_93536; ({ const Value t215818[] = {g_93538, Value(0.4), TX(2576), Value(0.8)}; invoke(t215817, NM(204), SITE(138957), t215818, uint32_t(4)); }); });
(void)({ const Value t215819 = P15_93536; ({ const Value t215820[] = {({ const Value t215821[] = {TX(10927)}; call(G.run4_4184, undefined, t215821, uint32_t(1)); }), Value(0.8), TX(363), Value(1.0)}; invoke(t215819, NM(570), SITE(138958), t215820, uint32_t(4)); }); });
for (Walk t215822(listed({listed({TX(10928), Value(5.0)}), listed({TX(10929), Value(6.8)})})); t215822.next();) { const Value t215823 = listOf(t215822.now()); Value d_93541 = element(t215823, 0.0); Value w_93542 = element(t215823, 1.0);
{
(void)({ const Value t215824 = P15_93536; ({ const Value t215825[] = {d_93541, add(w_93542, Value(0.5)), TX(242), Value(0.6)}; invoke(t215824, NM(570), SITE(138959), t215825, uint32_t(4)); }); });
(void)({ const Value t215826 = P15_93536; ({ const Value t215827[] = {d_93541, w_93542, TX(2602), Value(1.0)}; invoke(t215826, NM(570), SITE(138960), t215827, uint32_t(4)); }); });
(void)({ const Value t215828 = P15_93536; ({ const Value t215829[] = {d_93541, Value((num(w_93542) * 0.5)), TX(363), Value(1.0)}; invoke(t215828, NM(570), SITE(138961), t215829, uint32_t(4)); }); });
(void)({ const Value t215830 = P15_93536; ({ const Value t215831[] = {d_93541, Value((num(w_93542) * 0.16)), TX(263), Value(0.8)}; invoke(t215830, NM(570), SITE(138962), t215831, uint32_t(4)); }); });
}
}
(void)({ const Value t215832 = P15_93536; ({ const Value t215833[] = {({ const Value t215834[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov3_4185, undefined, t215834, uint32_t(3)); }), TX(363)}; invoke(t215832, NM(127), SITE(138963), t215833, uint32_t(2)); }); });
(void)({ const Value t215835 = P15_93536; ({ const Value t215836[] = {({ const Value t215837[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov3_4185, undefined, t215837, uint32_t(3)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215835, NM(570), SITE(138964), t215836, uint32_t(4)); }); });
(void)({ const Value t215838 = P15_93536; ({ const Value t215839[] = {({ const Value t215840[] = {TX(10930)}; call(G.run4_4184, undefined, t215840, uint32_t(1)); }), Value(1.8), TX(363), Value(1.0)}; invoke(t215838, NM(570), SITE(138965), t215839, uint32_t(4)); }); });

(void)f15829(18.4, 83.4, 6.2, TX(8999), listed({Value(150.0), Value(158.0), Value(162.0)}), P15_93536);
(void)f15829(25.6, 77.6, 3.6, TX(1937), listed({Value(206.0), Value(120.0), Value(40.0)}), P15_93536);
(void)({ const Value t215841 = P15_93536; ({ const Value t215842[] = {({ const Value t215843[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov3_4185, undefined, t215843, uint32_t(3)); }), TX(363)}; invoke(t215841, NM(202), SITE(138966), t215842, uint32_t(2)); }); });
(void)({ const Value t215844 = P15_93536; ({ const Value t215845[] = {({ const Value t215846[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov3_4185, undefined, t215846, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t215844, NM(266), SITE(138967), t215845, uint32_t(4)); }); });
(void)({ const Value t215847 = P15_93536; ({ const Value t215848[] = {({ const Value t215849[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov3_4185, undefined, t215849, uint32_t(3)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215847, NM(204), SITE(138968), t215848, uint32_t(4)); }); });
(void)({ const Value t215850 = P15_93536; ({ const Value t215851[] = {TX(212), glue({TX(10931)}), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t215850, NM(287), SITE(138969), t215851, uint32_t(3)); }); });
(void)({ const Value t215852 = P15_93536; ({ const Value t215853[] = {({ const Value t215854[] = {Value(0.0), Value(93.4), Value(8.8)}; call(G.ov3_4185, undefined, t215854, uint32_t(3)); }), Value(84.0), Value(103.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215852, NM(266), SITE(138970), t215853, uint32_t(4)); }); });
for (Walk t215855(listed({Value((-4.8)), Value((-1.6)), Value(1.6), Value(4.8)})); t215855.next();) { Value x_93549 = t215855.now();
(void)({ const Value t215856 = P15_93536; ({ const Value t215857[] = {glue({TX(260), x_93549, TX(1), ({ const Value t215858[] = {Value((93.4 - std::sqrt((74.0 - (num(x_93549) * num(x_93549))))))}; call(G.R_4177, undefined, t215858, uint32_t(1)); }), TX(9759), ({ const Value t215859[] = {Value((93.4 + std::sqrt((74.0 - (num(x_93549) * num(x_93549))))))}; call(G.R_4177, undefined, t215859, uint32_t(1)); })}), Value(0.25), TX(2581), Value(0.4)}; invoke(t215856, NM(204), SITE(138971), t215857, uint32_t(4)); }); });
}
return undefined;
}
// dash 129654
Value w15872(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93775 = c[0]; 
(void)({ const Value t217350 = P15_93775; ({ const Value t217351[] = {TX(11218), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t217350, NM(202), SITE(139509), t217351, uint32_t(2)); }); });
(void)({ const Value t217352 = P15_93775; ({ const Value t217353[] = {TX(11219), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t217352, NM(266), SITE(139510), t217353, uint32_t(4)); }); });
Value H6_93776 = TX(11220);
(void)({ const Value t217354 = P15_93775; ({ const Value t217355[] = {H6_93776, TX(242)}; invoke(t217354, NM(202), SITE(139511), t217355, uint32_t(2)); }); });
(void)({ const Value t217356 = P15_93775; ({ const Value t217357[] = {TX(11221), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t217356, NM(204), SITE(139512), t217357, uint32_t(4)); }); });
(void)({ const Value t217358[] = {P15_93775, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_4260, undefined, t217358, uint32_t(5)); });
(void)({ const Value t217359 = P15_93775; ({ const Value t217360[] = {TX(11222), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t217359, NM(266), SITE(139513), t217360, uint32_t(4)); }); });
(void)({ const Value t217361[] = {P15_93775, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_4261, undefined, t217361, uint32_t(6)); });
(void)({ const Value t217362[] = {P15_93775, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_4261, undefined, t217362, uint32_t(6)); });
(void)({ const Value t217363 = P15_93775; ({ const Value t217364[] = {({ const Value t217365[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_4235, undefined, t217365, uint32_t(5)); }), TX(242)}; invoke(t217363, NM(202), SITE(139514), t217364, uint32_t(2)); }); });
(void)({ const Value t217366 = P15_93775; ({ const Value t217367[] = {({ const Value t217368[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_4235, undefined, t217368, uint32_t(5)); }), TX(242)}; invoke(t217366, NM(202), SITE(139515), t217367, uint32_t(2)); }); });
(void)({ const Value t217369 = P15_93775; ({ const Value t217370[] = {({ const Value t217371[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_4235, undefined, t217371, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t217369, NM(202), SITE(139516), t217370, uint32_t(2)); }); });
for (Walk t217372(listed({Value(30.0), Value(37.2), Value(44.4)})); t217372.next();) { Value x_93777 = t217372.now();
{
(void)({ const Value t217373 = P15_93775; ({ const Value t217374[] = {({ const Value t217375[] = {x_93777, Value((-47.6)), Value(2.9)}; call(G.ell_4234, undefined, t217375, uint32_t(3)); }), TX(242)}; invoke(t217373, NM(202), SITE(139517), t217374, uint32_t(2)); }); });
(void)({ const Value t217376 = P15_93775; ({ const Value t217377[] = {({ const Value t217378[] = {x_93777, Value((-47.6)), Value(2.9)}; call(G.ell_4234, undefined, t217378, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.7)}; invoke(t217376, NM(204), SITE(139518), t217377, uint32_t(4)); }); });
(void)({ const Value t217379 = P15_93775; ({ const Value t217380[] = {glue({TX(260), x_93777, TX(11223)}), Value(0.5), TX(2619), Value(0.9)}; invoke(t217379, NM(204), SITE(139519), t217380, uint32_t(4)); }); });
}
}
(void)({ const Value t217381 = P15_93775; ({ const Value t217382[] = {TX(11224), Value(0.5), TX(242), Value(0.6)}; invoke(t217381, NM(204), SITE(139520), t217382, uint32_t(4)); }); });
(void)({ const Value t217383 = P15_93775; ({ const Value t217384[] = {TX(11225), Value(0.6), TX(242), Value(0.7)}; invoke(t217383, NM(204), SITE(139521), t217384, uint32_t(4)); }); });
(void)({ const Value t217385[] = {P15_93775, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_4260, undefined, t217385, uint32_t(5)); });
(void)({ const Value t217386[] = {P15_93775, Value(50.0), Value(21.0)}; call(G.mirror7_4240, undefined, t217386, uint32_t(3)); });
return undefined;
}
// bonnet 129806
Value w15876(const Call& c) { (void)c;     Value P15_93802 = c[0]; 
(void)({ const Value t217589 = P15_93802; ({ const Value t217590[] = {TX(11274), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t217589, NM(266), SITE(139606), t217590, uint32_t(4)); }); });
(void)({ const Value t217591 = P15_93802; ({ const Value t217592[] = {TX(11275), Value(0.4), TX(2576), Value(0.6)}; invoke(t217591, NM(204), SITE(139607), t217592, uint32_t(4)); }); });
(void)({ const Value t217593 = P15_93802; ({ const Value t217594[] = {TX(11276), Value(0.9), TX(242), Value(1.0)}; invoke(t217593, NM(204), SITE(139608), t217594, uint32_t(4)); }); });
(void)({ const Value t217595 = P15_93802; ({ const Value t217596[] = {TX(11277), Value(0.9), TX(242), Value(1.0)}; invoke(t217595, NM(204), SITE(139609), t217596, uint32_t(4)); }); });
return undefined;
}
// bonnet 130139
Value w15888(const Call& c) { (void)c;     Value P15_93860 = c[0]; 
Value N8_93861 = TX(11408);
(void)({ const Value t218178 = P15_93860; ({ const Value t218179[] = {N8_93861, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.55), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t218178, NM(266), SITE(139838), t218179, uint32_t(4)); }); });
(void)({ const Value t218180 = P15_93860; ({ const Value t218181[] = {TX(11409), Value(0.4), TX(2576), Value(0.6)}; invoke(t218180, NM(204), SITE(139839), t218181, uint32_t(4)); }); });
(void)({ const Value t218182 = P15_93860; ({ const Value t218183[] = {TX(11410), Value(0.6), TX(356), Value(0.45)}; invoke(t218182, NM(204), SITE(139840), t218183, uint32_t(4)); }); });
(void)({ const Value t218184 = P15_93860; ({ const Value t218185[] = {TX(11411), Value(0.4), TX(2576), Value(0.55)}; invoke(t218184, NM(204), SITE(139841), t218185, uint32_t(4)); }); });
(void)({ const Value t218186 = P15_93860; ({ const Value t218187[] = {TX(11412), Value(0.8), TX(2619), Value(0.9)}; invoke(t218186, NM(204), SITE(139842), t218187, uint32_t(4)); }); });
(void)({ const Value t218188 = P15_93860; ({ const Value t218189[] = {TX(11413), Value(0.8), TX(2619), Value(0.9)}; invoke(t218188, NM(204), SITE(139843), t218189, uint32_t(4)); }); });
return undefined;
}
// rear 132711
Value w16011(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94561 = c[0]; 
Value D10_94562 = ({ const Value t222515[] = {G.B36_4298}; call(G.sym_4232, undefined, t222515, uint32_t(1)); });
(void)({ const Value t222516 = P15_94561; ({ const Value t222517[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t222516, NM(719), SITE(141542), t222517, uint32_t(3)); }); });
(void)({ const Value t222518[] = {P15_94561, Value(130.0), Value(14.0), Value(38.0)}; call(G.under9_4238, undefined, t222518, uint32_t(4)); });
(void)({ const Value t222519 = P15_94561; ({ const Value t222520[] = {({ const Value t222521[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_4235, undefined, t222521, uint32_t(5)); }), TX(2602)}; invoke(t222519, NM(127), SITE(141543), t222520, uint32_t(2)); }); });
(void)({ const Value t222522 = P15_94561; ({ const Value t222523[] = {({ const Value t222524[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box7_4235, undefined, t222524, uint32_t(5)); }), TX(242)}; invoke(t222522, NM(127), SITE(141544), t222523, uint32_t(2)); }); });
(void)({ const Value t222525 = P15_94561; ({ const Value t222526[] = {({ const Value t222527[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_4235, undefined, t222527, uint32_t(5)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t222525, NM(570), SITE(141545), t222526, uint32_t(4)); }); });
(void)({ const Value t222528 = P15_94561; ({ const Value t222529[] = {D10_94562}; invoke(t222528, NM(202), SITE(141546), t222529, uint32_t(1)); }); });
(void)({ const Value t222530[] = {P15_94561, D10_94562, Value(97.3), Value(40.0), Value(135.1)}; call(G.round12_4236, undefined, t222530, uint32_t(5)); });
Value W9_94563 = TX(12263);
(void)({ const Value t222531 = P15_94561; ({ const Value t222532[] = {TX(12264), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.7), TX(356), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.15)})})}; invoke(t222531, NM(1869), SITE(141547), t222532, uint32_t(4)); }); });
(void)({ const Value t222533 = P15_94561; ({ const Value t222534[] = {TX(12265), Value(0.6), TX(356), Value(0.55)}; invoke(t222533, NM(570), SITE(141548), t222534, uint32_t(4)); }); });
(void)({ const Value t222535[] = {P15_94561, W9_94563, TX(12266), Value(101.0), Value(125.0)}; call(G.pane7_4239, undefined, t222535, uint32_t(5)); });
(void)({ const Value t222536 = P15_94561; ({ const Value t222537[] = {W9_94563, Value(1.0), TX(363), Value(0.95)}; invoke(t222536, NM(204), SITE(141549), t222537, uint32_t(4)); }); });
(void)({ const Value t222538 = P15_94561; ({ const Value t222539[] = {W9_94563, Value(0.3), TX(2576), Value(0.45)}; invoke(t222538, NM(204), SITE(141550), t222539, uint32_t(4)); }); });
Value L3_94564 = TX(12267);
(void)({ const Value t222540 = P15_94561; ({ const Value t222541[] = {L3_94564, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(289), Value(0.55)}), listed({Value(0.4), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.2)})})}; invoke(t222540, NM(266), SITE(141551), t222541, uint32_t(4)); }); });
(void)({ const Value t222542 = P15_94561; ({ const Value t222543[] = {TX(12268), Value(0.5), TX(2576), Value(0.85)}; invoke(t222542, NM(570), SITE(141552), t222543, uint32_t(4)); }); });
(void)({ const Value t222544 = P15_94561; ({ const Value t222545[] = {TX(12269), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(356), Value(0.25)}), listed({Value(0.4), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t222544, NM(266), SITE(141553), t222545, uint32_t(4)); }); });
Value cap4_94565 = TX(12270);
(void)({ const Value t222546 = P15_94561; ({ const Value t222547[] = {cap4_94565, TX(363)}; invoke(t222546, NM(202), SITE(141554), t222547, uint32_t(2)); }); });
(void)({ const Value t222548 = P15_94561; ({ const Value t222549[] = {cap4_94565, Value(0.4), TX(2576), Value(0.7)}; invoke(t222548, NM(204), SITE(141555), t222549, uint32_t(4)); }); });
(void)({ const Value t222550 = P15_94561; ({ const Value t222551[] = {TX(12271), Value(0.5), TX(2603), Value(0.8)}; invoke(t222550, NM(204), SITE(141556), t222551, uint32_t(4)); }); });

(void)({ const Value t222552 = P15_94561; ({ const Value t222553[] = {f16012(1.0), TX(363)}; invoke(t222552, NM(202), SITE(141557), t222553, uint32_t(2)); }); });
(void)({ const Value t222554 = P15_94561; ({ const Value t222555[] = {f16012(1.1), Value(0.35), TX(2576), Value(0.7)}; invoke(t222554, NM(204), SITE(141558), t222555, uint32_t(4)); }); });
(void)({ const Value t222556 = P15_94561; ({ const Value t222557[] = {f16012(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t222556, NM(202), SITE(141559), t222557, uint32_t(2)); }); });
(void)({ const Value t222558 = P15_94561; ({ const Value t222559[] = {f16012(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.72), TX(242), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t222558, NM(266), SITE(141560), t222559, uint32_t(4)); }); });

(void)({ const Value t222560 = P15_94561; ({ const Value t222561[] = {f16013(0.9), TX(363)}; invoke(t222560, NM(127), SITE(141561), t222561, uint32_t(2)); }); });
(void)({ const Value t222562 = P15_94561; ({ const Value t222563[] = {f16013(1.0), Value(0.3), TX(2576), Value(0.8)}; invoke(t222562, NM(570), SITE(141562), t222563, uint32_t(4)); }); });
(void)({ const Value t222564 = P15_94561; ({ const Value t222565[] = {f16013(0.1), TX(242)}; invoke(t222564, NM(127), SITE(141563), t222565, uint32_t(2)); }); });
(void)({ const Value t222566 = P15_94561; ({ const Value t222567[] = {TX(47), f16013((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t222566, NM(287), SITE(141564), t222567, uint32_t(3)); }); });
(void)({ const Value t222568 = P15_94561; ({ const Value t222569[] = {TX(12272), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t222568, NM(570), SITE(141565), t222569, uint32_t(4)); }); });
{ double x_94572 = 18.0;
for (; (x_94572 < 80.0); (void)(x_94572 = (x_94572 + 2.4))) {
(void)({ const Value t222571 = P15_94561; ({ const Value t222572[] = {glue({TX(260), Value(x_94572), TX(11496), Value(x_94572), TX(12273)}), Value(0.2), TX(8997), Value(0.5)}; invoke(t222571, NM(570), SITE(141566), t222572, uint32_t(4)); }); });
} }
(void)({ const Value t222573 = P15_94561; ({ const Value t222574[] = {({ const Value t222575[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_4234, undefined, t222575, uint32_t(3)); }), TX(2619)}; invoke(t222573, NM(202), SITE(141567), t222574, uint32_t(2)); }); });
(void)({ const Value t222576 = P15_94561; ({ const Value t222577[] = {({ const Value t222578[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_4234, undefined, t222578, uint32_t(3)); }), TX(242)}; invoke(t222576, NM(202), SITE(141568), t222577, uint32_t(2)); }); });
Value V5_94568 = ({ const Value t222579[] = {TX(12274)}; call(G.sym_4232, undefined, t222579, uint32_t(1)); });
(void)({ const Value t222580 = P15_94561; ({ const Value t222581[] = {V5_94568, TX(387)}; invoke(t222580, NM(202), SITE(141569), t222581, uint32_t(2)); }); });
(void)({ const Value t222582 = P15_94561; ({ const Value t222583[] = {V5_94568, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.6), TX(242), Value(0.06)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t222582, NM(266), SITE(141570), t222583, uint32_t(4)); }); });
(void)({ const Value t222584 = P15_94561; ({ const Value t222585[] = {({ const Value t222586[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_4234, undefined, t222586, uint32_t(4)); }), TX(363)}; invoke(t222584, NM(127), SITE(141571), t222585, uint32_t(2)); }); });
(void)({ const Value t222587 = P15_94561; ({ const Value t222588[] = {({ const Value t222589[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_4234, undefined, t222589, uint32_t(4)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t222587, NM(570), SITE(141572), t222588, uint32_t(4)); }); });
(void)({ const Value t222590 = P15_94561; ({ const Value t222591[] = {({ const Value t222592[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_4234, undefined, t222592, uint32_t(4)); }), TX(2603)}; invoke(t222590, NM(127), SITE(141573), t222591, uint32_t(2)); }); });
(void)({ const Value t222593 = P15_94561; ({ const Value t222594[] = {TX(2595), ({ const Value t222595[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_4234, undefined, t222595, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t222593, NM(287), SITE(141574), t222594, uint32_t(3)); }); });
Value M7_94569 = ({ const Value t222596[] = {TX(12275)}; call(G.sym_4232, undefined, t222596, uint32_t(1)); });
(void)({ const Value t222597 = P15_94561; ({ const Value t222598[] = {M7_94569, TX(363)}; invoke(t222597, NM(202), SITE(141575), t222598, uint32_t(2)); }); });
(void)({ const Value t222599 = P15_94561; ({ const Value t222600[] = {M7_94569, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2576), Value(0.8)}), listed({Value(0.2), TX(2603), Value(0.7)}), listed({Value(0.42), TX(2576), Value(0.4)}), listed({Value(0.56), TX(2603), Value(0.3)}), listed({Value(0.66), TX(263), Value(0.75)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t222599, NM(266), SITE(141576), t222600, uint32_t(4)); }); });
(void)({ const Value t222601 = P15_94561; ({ const Value t222602[] = {M7_94569, Value(0.4), TX(2576), Value(0.8)}; invoke(t222601, NM(204), SITE(141577), t222602, uint32_t(4)); }); });
(void)({ const Value t222603 = P15_94561; ({ const Value t222604[] = {TX(12276), Value(0.4), TX(2576), Value(0.45)}; invoke(t222603, NM(570), SITE(141578), t222604, uint32_t(4)); }); });
(void)({ const Value t222605 = P15_94561; ({ const Value t222606[] = {({ const Value t222607[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_4235, undefined, t222607, uint32_t(5)); }), TX(242)}; invoke(t222605, NM(202), SITE(141579), t222606, uint32_t(2)); }); });
(void)({ const Value t222608 = P15_94561; ({ const Value t222609[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t222608, NM(631), SITE(141580), t222609, uint32_t(4)); }); });
(void)({ const Value t222610 = P15_94561; ({ const Value t222611[] = {TX(12277), TX(363)}; invoke(t222610, NM(127), SITE(141581), t222611, uint32_t(2)); }); });
(void)({ const Value t222612 = P15_94561; ({ const Value t222613[] = {TX(12278), Value(0.4), TX(2576), Value(0.7)}; invoke(t222612, NM(570), SITE(141582), t222613, uint32_t(4)); }); });
(void)({ const Value t222614 = P15_94561; ({ const Value t222615[] = {TX(12279), Value(0.5), TX(2603), Value(0.7)}; invoke(t222614, NM(570), SITE(141583), t222615, uint32_t(4)); }); });
return undefined;
}
// q2 134235
Value f16059(Value a2_94981, Value s2_94978) { 
return ({ const Value t225242 = ({ const Value t225240 = a2_94981; ({ const Value t225241[] = {Value(function(w16060, "", 1, {s2_94978}, 2))}; invoke(t225240, NM(16), SITE(142615), t225241, uint32_t(1)); }); }); ({ const Value t225243[] = {TX(231)}; invoke(t225242, NM(17), SITE(142616), t225243, uint32_t(1)); }); });
}
// draw 135140
Value w16093(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95156 = c[0]; 
(void)({ const Value t227004[] = {P15_95156, Value(1.4), Value(24.6)}; call(G.stalks_4195, undefined, t227004, uint32_t(3)); });
Value c2_95157 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t227005(listed({Value((-1.0)), Value(1.0)})); t227005.next();) { Value k_95158 = t227005.now();
(void)({ const Value t227006[] = {P15_95156, listed({listed({Value((num(k_95158) * 4.0)), Value(0.4)}), listed({Value((num(k_95158) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_95157}; call(G.spoke2_4193, undefined, t227006, uint32_t(5)); });
}
(void)({ const Value t227007[] = {P15_95156, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_95157}; call(G.spoke2_4193, undefined, t227007, uint32_t(5)); });
(void)({ const Value t227008[] = {P15_95156, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_4192, undefined, t227008, uint32_t(4)); });
(void)({ const Value t227009 = P15_95156; ({ const Value t227010[] = {({ const Value t227011[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov3_4185, undefined, t227011, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t227009, NM(266), SITE(143212), t227010, uint32_t(4)); }); });
(void)({ const Value t227012 = P15_95156; ({ const Value t227013[] = {({ const Value t227014[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov3_4185, undefined, t227014, uint32_t(3)); }), Value(0.35), TX(242), Value(0.7)}; invoke(t227012, NM(204), SITE(143213), t227013, uint32_t(4)); }); });
{ double k_95159 = 0.0;
for (; (k_95159 < 6.0); (k_95159 = (k_95159 + 1.0))) {
(void)({ const Value t227016 = P15_95156; ({ const Value t227017[] = {({ const Value t227018[] = {Value((5.2 * std::cos((k_95159 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_95159 * 1.047))))), Value(0.5)}; call(G.ov3_4185, undefined, t227018, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t227016, NM(202), SITE(143214), t227017, uint32_t(2)); }); });
} }
(void)({ const Value t227019 = P15_95156; ({ const Value t227020[] = {({ const Value t227021[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov3_4185, undefined, t227021, uint32_t(3)); }), TX(242)}; invoke(t227019, NM(202), SITE(143215), t227020, uint32_t(2)); }); });
(void)({ const Value t227022 = P15_95156; ({ const Value t227023[] = {({ const Value t227024[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov3_4185, undefined, t227024, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t227022, NM(202), SITE(143216), t227023, uint32_t(2)); }); });
(void)({ const Value t227025 = P15_95156; ({ const Value t227026[] = {({ const Value t227027[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov3_4185, undefined, t227027, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t227025, NM(266), SITE(143217), t227026, uint32_t(4)); }); });
return undefined;
}
// rear 135164
Value w16094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95160 = c[0]; 
(void)({ const Value t227028 = P15_95160; ({ const Value t227029[] = {({ const Value t227030[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box6_4186, undefined, t227030, uint32_t(4)); }), TX(242)}; invoke(t227028, NM(202), SITE(143218), t227029, uint32_t(2)); }); });
(void)({ const Value t227031 = P15_95160; ({ const Value t227032[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t227031, NM(719), SITE(143219), t227032, uint32_t(3)); }); });
(void)({ const Value t227033[] = {P15_95160, ({ const Value t227034[] = {G.E52r_4335}; call(G.half2_4181, undefined, t227034, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_4188, undefined, t227033, uint32_t(6)); });
Value V5_95161 = ({ const Value t227035[] = {TX(13148)}; call(G.half2_4181, undefined, t227035, uint32_t(1)); });
(void)({ const Value t227036 = P15_95160; ({ const Value t227037[] = {V5_95161, TX(242)}; invoke(t227036, NM(202), SITE(143220), t227037, uint32_t(2)); }); });
(void)({ const Value t227038 = P15_95160; ({ const Value t227039[] = {({ const Value t227040[] = {TX(13149)}; call(G.half2_4181, undefined, t227040, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t227038, NM(266), SITE(143221), t227039, uint32_t(4)); }); });
(void)({ const Value t227041 = P15_95160; ({ const Value t227042[] = {({ const Value t227043[] = {TX(13150)}; call(G.half2_4181, undefined, t227043, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t227041, NM(202), SITE(143222), t227042, uint32_t(2)); }); });
for (Walk t227044(listed({Value(92.8), Value(93.8)})); t227044.next();) { Value y_95166 = t227044.now();
(void)({ const Value t227045 = P15_95160; ({ const Value t227046[] = {glue({TX(13151), y_95166, TX(13152)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t227045, NM(204), SITE(143223), t227046, uint32_t(4)); }); });
}
(void)({ const Value t227047 = P15_95160; ({ const Value t227048[] = {({ const Value t227049[] = {TX(13153)}; call(G.shut_4183, undefined, t227049, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(289), Value(0.2)}), listed({Value(0.6), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t227047, NM(1869), SITE(143224), t227048, uint32_t(4)); }); });
(void)({ const Value t227050 = P15_95160; ({ const Value t227051[] = {({ const Value t227052[] = {TX(13154)}; call(G.run4_4184, undefined, t227052, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t227050, NM(570), SITE(143225), t227051, uint32_t(4)); }); });
(void)({ const Value t227053 = P15_95160; ({ const Value t227054[] = {({ const Value t227055[] = {TX(13155)}; call(G.half2_4181, undefined, t227055, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(289), Value(0.45)}), listed({Value(0.45), TX(289), Value(0.1)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t227053, NM(266), SITE(143226), t227054, uint32_t(4)); }); });
for (Walk t227056(listed({Value(1.0)})); t227056.next();) { Value k_95167 = t227056.now();
{
Value d_95168 = ({ const Value t227057[] = {TX(13156)}; call(G.shut_4183, undefined, t227057, uint32_t(1)); });
(void)({ const Value t227058 = P15_95160; ({ const Value t227059[] = {d_95168}; invoke(t227058, NM(127), SITE(143227), t227059, uint32_t(1)); }); });
(void)({ const Value t227060 = P15_95160; ({ const Value t227061[] = {d_95168, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t227060, NM(1869), SITE(143228), t227061, uint32_t(4)); }); });
(void)({ const Value t227062 = P15_95160; ({ const Value t227063[] = {d_95168, Value(0.35), TX(2576), Value(0.6)}; invoke(t227062, NM(570), SITE(143229), t227063, uint32_t(4)); }); });
(void)({ k_95167; undefined; });
}
}
(void)({ const Value t227064 = P15_95160; ({ const Value t227065[] = {({ const Value t227066[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box6_4186, undefined, t227066, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t227064, NM(202), SITE(143230), t227065, uint32_t(2)); }); });
for (Walk t227067(listed({Value(88.0), Value(89.4), Value(90.8)})); t227067.next();) { Value y_95169 = t227067.now();
(void)({ const Value t227068 = P15_95160; ({ const Value t227069[] = {glue({TX(13157), y_95169, TX(13158)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t227068, NM(204), SITE(143231), t227069, uint32_t(4)); }); });
}
Value K_95162 = ({ const Value t227070[] = {TX(13159)}; call(G.shut_4183, undefined, t227070, uint32_t(1)); });
(void)({ const Value t227071 = P15_95160; ({ const Value t227072[] = {K_95162, TX(242)}; invoke(t227071, NM(127), SITE(143232), t227072, uint32_t(2)); }); });
{ double i_95170 = 1.0;
for (; (i_95170 < 6.0); (i_95170 = (i_95170 + 1.0))) {
(void)({ const Value t227074 = P15_95160; ({ const Value t227075[] = {glue({TX(260), Value(((85.0 - (i_95170 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_95170 * 1.5))), TX(241), Value((60.0 - (i_95170 * 0.5))), TX(1), Value((85.6 + (i_95170 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t227074, NM(570), SITE(143233), t227075, uint32_t(4)); }); });
} }
(void)({ const Value t227076 = P15_95160; ({ const Value t227077[] = {K_95162, Value(0.4), TX(2576), Value(0.6)}; invoke(t227076, NM(570), SITE(143234), t227077, uint32_t(4)); }); });
(void)({ const Value t227078 = P15_95160; ({ const Value t227079[] = {({ const Value t227080[] = {TX(13160)}; call(G.shut_4183, undefined, t227080, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t227078, NM(1869), SITE(143235), t227079, uint32_t(4)); }); });
(void)({ const Value t227081 = P15_95160; ({ const Value t227082[] = {({ const Value t227083[] = {TX(13161)}; call(G.half2_4181, undefined, t227083, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t227081, NM(204), SITE(143236), t227082, uint32_t(4)); }); });
Value A3_95163 = ({ const Value t227084[] = {TX(13162)}; call(G.shut_4183, undefined, t227084, uint32_t(1)); });
(void)({ const Value t227085 = P15_95160; ({ const Value t227086[] = {A3_95163, TX(242)}; invoke(t227085, NM(127), SITE(143237), t227086, uint32_t(2)); }); });
Value B13_95164 = ({ const Value t227087[] = {TX(13163)}; call(G.shut_4183, undefined, t227087, uint32_t(1)); });
(void)({ const Value t227088 = P15_95160; ({ const Value t227089[] = {B13_95164, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t227088, NM(127), SITE(143238), t227089, uint32_t(2)); }); });
(void)({ const Value t227090 = P15_95160; ({ const Value t227091[] = {B13_95164, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t227090, NM(1869), SITE(143239), t227091, uint32_t(4)); }); });
{ double y_95171 = 56.0;
for (; (y_95171 < 77.0); (void)(y_95171 = (y_95171 + 1.4))) {
(void)({ const Value t227093 = P15_95160; ({ const Value t227094[] = {glue({TX(13164), Value(y_95171), TX(9422), Value(((y_95171 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(242), Value(0.3)}; invoke(t227093, NM(570), SITE(143240), t227094, uint32_t(4)); }); });
} }
(void)({ const Value t227095 = P15_95160; ({ const Value t227096[] = {TX(1937), ({ const Value t227097[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box6_4186, undefined, t227097, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t227095, NM(287), SITE(143241), t227096, uint32_t(3)); }); });
(void)({ const Value t227098 = P15_95160; ({ const Value t227099[] = {TX(47), ({ const Value t227100[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box6_4186, undefined, t227100, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t227098, NM(287), SITE(143242), t227099, uint32_t(3)); }); });
(void)({ const Value t227101 = P15_95160; ({ const Value t227102[] = {TX(2595), ({ const Value t227103[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box6_4186, undefined, t227103, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t227101, NM(287), SITE(143243), t227102, uint32_t(3)); }); });
(void)({ const Value t227104 = P15_95160; ({ const Value t227105[] = {({ const Value t227106[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box6_4186, undefined, t227106, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t227104, NM(127), SITE(143244), t227105, uint32_t(2)); }); });
(void)({ const Value t227107 = P15_95160; ({ const Value t227108[] = {({ const Value t227109[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box6_4186, undefined, t227109, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t227107, NM(127), SITE(143245), t227108, uint32_t(2)); }); });
for (Walk t227110(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t227110.next();) { const Value t227111 = listOf(t227110.now()); Value x_95172 = element(t227111, 0.0); Value w_95173 = element(t227111, 1.0);
{
(void)({ const Value t227112 = P15_95160; ({ const Value t227113[] = {({ const Value t227114[] = {x_95172, Value(62.2), w_95173, Value(8.8), Value(0.5)}; call(G.box6_4186, undefined, t227114, uint32_t(5)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t227112, NM(570), SITE(143246), t227113, uint32_t(4)); }); });
(void)({ const Value t227115 = P15_95160; ({ const Value t227116[] = {({ const Value t227117[] = {x_95172, Value(62.2), w_95173, Value(8.8), Value(0.5)}; call(G.box6_4186, undefined, t227117, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.7), TX(263), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t227115, NM(1869), SITE(143247), t227116, uint32_t(4)); }); });
{ double q2_95174 = 1.0;
for (; (q2_95174 < 5.0); (q2_95174 = (q2_95174 + 1.0))) {
(void)({ const Value t227119 = P15_95160; ({ const Value t227120[] = {glue({TX(260), add(x_95172, Value(((q2_95174 * num(w_95173)) / 5.0))), TX(13165)}), Value(0.2), TX(242), Value(0.3)}; invoke(t227119, NM(570), SITE(143248), t227120, uint32_t(4)); }); });
} }
}
}
Value C6_95165 = ({ const Value t227121[] = {TX(13166)}; call(G.half2_4181, undefined, t227121, uint32_t(1)); });
(void)({ const Value t227122 = P15_95160; ({ const Value t227123[] = {C6_95165, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(356), Value(0.16)}), listed({Value(0.7), TX(289), Value(0.04)}), listed({Value(1.0), TX(289), Value(0.2)})})}; invoke(t227122, NM(266), SITE(143249), t227123, uint32_t(4)); }); });
(void)({ const Value t227124 = P15_95160; ({ const Value t227125[] = {C6_95165, Value(0.45), TX(2576), Value(0.7)}; invoke(t227124, NM(204), SITE(143250), t227125, uint32_t(4)); }); });
(void)({ const Value t227126 = P15_95160; ({ const Value t227127[] = {({ const Value t227128[] = {TX(13167)}; call(G.shut_4183, undefined, t227128, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1850), Value(0.65)}), listed({Value(0.6), TX(356), Value(0.4)}), listed({Value(1.0), TX(356), Value(0.15)})})}; invoke(t227126, NM(1869), SITE(143251), t227127, uint32_t(4)); }); });
(void)({ const Value t227129 = P15_95160; ({ const Value t227130[] = {({ const Value t227131[] = {TX(13168)}; call(G.shut_4183, undefined, t227131, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.7), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t227129, NM(1869), SITE(143252), t227130, uint32_t(4)); }); });
(void)({ const Value t227132 = P15_95160; ({ const Value t227133[] = {({ const Value t227134[] = {TX(13169)}; call(G.run4_4184, undefined, t227134, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.55)}; invoke(t227132, NM(570), SITE(143253), t227133, uint32_t(4)); }); });
(void)({ const Value t227135 = P15_95160; ({ const Value t227136[] = {({ const Value t227137[] = {TX(13170)}; call(G.half2_4181, undefined, t227137, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t227135, NM(202), SITE(143254), t227136, uint32_t(2)); }); });
(void)({ const Value t227138 = P15_95160; ({ const Value t227139[] = {({ const Value t227140[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box6_4186, undefined, t227140, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t227138, NM(202), SITE(143255), t227139, uint32_t(2)); }); });
{ double x_95175 = (-18.0);
for (; (x_95175 < 19.0); (void)(x_95175 = (x_95175 + 2.0))) {
(void)({ const Value t227142 = P15_95160; ({ const Value t227143[] = {glue({TX(260), Value(x_95175), TX(13171)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t227142, NM(204), SITE(143256), t227143, uint32_t(4)); }); });
} }
(void)({ const Value t227144 = P15_95160; ({ const Value t227145[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t227144, NM(631), SITE(143257), t227145, uint32_t(4)); }); });
(void)({ const Value t227146 = P15_95160; ({ const Value t227147[] = {({ const Value t227148[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_4186, undefined, t227148, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t227146, NM(202), SITE(143258), t227147, uint32_t(2)); }); });
(void)({ const Value t227149 = P15_95160; ({ const Value t227150[] = {({ const Value t227151[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_4186, undefined, t227151, uint32_t(5)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t227149, NM(204), SITE(143259), t227150, uint32_t(4)); }); });
(void)({ const Value t227152 = P15_95160; ({ const Value t227153[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t227152, NM(898), SITE(143260), t227153, uint32_t(3)); }); });
(void)({ const Value t227154 = P15_95160; ({ const Value t227155[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t227154, NM(898), SITE(143261), t227155, uint32_t(3)); }); });
return undefined;
}
// function 135530
Value w16108(const Call& c) { (void)c;     Value v_95249 = c[0]; 
return Value(Jmin(255.0, num(add(v_95249, Value(60.0)))));
}
// draw 136521
Value w16185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95719 = c[0]; Value L3_95720 = c[1]; Value X_95721 = c[2]; 
const Value t229524 = listOf(({ const Value t229523[] = {P15_95719, L3_95720, X_95721, made(SHAPE(2154), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_4355, undefined, t229523, uint32_t(4)); })); Value x_95722 = element(t229524, 0.0); Value y_95723 = element(t229524, 1.0);
(void)({ const Value t229525[] = {P15_95719, ({ const Value t229526[] = {Value((num(x_95722) * 1.1)), Value(0.0), Value((num(x_95722) * 0.92)), y_95723, Value(3.0)}; call(G.between4_4366, undefined, t229526, uint32_t(5)); }), Value(0.0), y_95723, Value(0.07)}; call(G.raise_4358, undefined, t229525, uint32_t(5)); });
(void)({ const Value t229527[] = {P15_95719, ({ const Value t229528[] = {Value((num(x_95722) * 1.4)), Value(0.0), Value((num(x_95722) * 1.34)), y_95723, Value(5.0)}; call(G.two7_4364, undefined, t229528, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_4357, undefined, t229527, uint32_t(4)); });
(void)({ const Value t229529[] = {P15_95719, Value((num(x_95722) * 1.42)), Value((num(x_95722) * 1.4)), Value(0.0), add(L3_95720, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(2150), {Value(5.0)})}; call(G.wing2_4353, undefined, t229529, uint32_t(8)); });
(void)({ const Value t229530[] = {P15_95719, Value((num(x_95722) * 0.62)), Value((num(x_95722) * 0.42)), Value(0.0), Value((num(L3_95720) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(1573), {Value(14.0)})}; call(G.swell_4352, undefined, t229530, uint32_t(8)); });
Value D10_95724 = glue({TX(260), ({ const Value t229531[] = {Value(((-num(x_95722)) * 0.6))}; call(G.N5_4351, undefined, t229531, uint32_t(1)); }), TX(13488), ({ const Value t229532[] = {Value(((-num(x_95722)) * 0.445))}; call(G.N5_4351, undefined, t229532, uint32_t(1)); }), TX(1), ({ const Value t229533[] = {Value((num(L3_95720) * 0.258))}; call(G.N5_4351, undefined, t229533, uint32_t(1)); }), TX(261), ({ const Value t229534[] = {Value(((-num(x_95722)) * 0.42))}; call(G.N5_4351, undefined, t229534, uint32_t(1)); }), TX(1), ({ const Value t229535[] = {Value((num(L3_95720) * 0.3))}; call(G.N5_4351, undefined, t229535, uint32_t(1)); }), TX(231), ({ const Value t229536[] = {Value(((-num(x_95722)) * 0.34))}; call(G.N5_4351, undefined, t229536, uint32_t(1)); }), TX(1), ({ const Value t229537[] = {Value((num(L3_95720) * 0.305))}; call(G.N5_4351, undefined, t229537, uint32_t(1)); }), TX(2600), ({ const Value t229538[] = {Value((num(L3_95720) * 0.324))}; call(G.N5_4351, undefined, t229538, uint32_t(1)); }), TX(231), ({ const Value t229539[] = {Value((num(x_95722) * 0.34))}; call(G.N5_4351, undefined, t229539, uint32_t(1)); }), TX(1), ({ const Value t229540[] = {Value((num(L3_95720) * 0.305))}; call(G.N5_4351, undefined, t229540, uint32_t(1)); }), TX(261), ({ const Value t229541[] = {Value((num(x_95722) * 0.42))}; call(G.N5_4351, undefined, t229541, uint32_t(1)); }), TX(1), ({ const Value t229542[] = {Value((num(L3_95720) * 0.3))}; call(G.N5_4351, undefined, t229542, uint32_t(1)); }), TX(231), ({ const Value t229543[] = {Value((num(x_95722) * 0.445))}; call(G.N5_4351, undefined, t229543, uint32_t(1)); }), TX(1), ({ const Value t229544[] = {Value((num(L3_95720) * 0.258))}; call(G.N5_4351, undefined, t229544, uint32_t(1)); }), TX(241), ({ const Value t229545[] = {Value((num(x_95722) * 0.6))}; call(G.N5_4351, undefined, t229545, uint32_t(1)); }), TX(13489)});
(void)({ const Value t229546 = P15_95719; ({ const Value t229547[] = {add(D10_95724, TX(262)), Value(3.0), Value((num(L3_95720) * 0.32)), listed({listed({Value(0.0), TX(242), Value(0.85)}), listed({Value(0.35), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.04)})})}; invoke(t229546, NM(266), SITE(144012), t229547, uint32_t(4)); }); });
(void)({ const Value t229548 = P15_95719; ({ const Value t229549[] = {D10_95724, Value(0.4), TX(242), Value(0.34)}; invoke(t229548, NM(204), SITE(144013), t229549, uint32_t(4)); }); });
return undefined;
}
// lean3 137288
Value w16307(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t230490; t230490 = ({ const Value t230491 = G.spare2_4395; if (t230491.none()) goto L230489; invoke(t230491, NM(3357), SITE(144600), nullptr, uint32_t(0)); }); L230489: t230490; });
(void)({ Value t230493; t230493 = ({ const Value t230494 = G.spare22_4396; if (t230494.none()) goto L230492; invoke(t230494, NM(3357), SITE(144601), nullptr, uint32_t(0)); }); L230492: t230493; });
(void)(G.spare2_4395 = (G.spare22_4396 = null));
return undefined;
}
// car 137360
Value w16315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_96206 = c[0]; Value spec2_96207 = c[1]; 
Value q2_96208 = ({ const Value t230573 = get(self, NM(1431), SITE(144699)); ({ const Value t230574[] = {key7_96206}; invoke(t230573, NM(197), SITE(144700), t230574, uint32_t(1)); }); });
if (!truthy(q2_96208)) {
{
(void)({ const Value t230575 = get(self, NM(1431), SITE(144701)); ({ const Value t230576[] = {key7_96206, (q2_96208 = made(SHAPE(2195), {null}))}; invoke(t230575, NM(200), SITE(144702), t230576, uint32_t(2)); }); });
Value m3_96209 = ({ Obj* t230577 = object(2); t230577->put(NM(214), key7_96206); copyInto(t230577, spec2_96207); Value{t230577}; });
if (truthy(get(self, NM(164), SITE(144703)))) {
(void)({ const Value t230578 = get(self, NM(164), SITE(144704)); ({ const Value t230579[] = {made(SHAPE(2196), {m3_96209})}; invoke(t230578, NM(2655), SITE(144705), t230579, uint32_t(1)); }); });
} else {
(void)({ const Value t230580 = get(self, NM(265), SITE(144706)); ({ const Value t230581[] = {m3_96209}; invoke(t230580, NM(1072), SITE(144707), t230581, uint32_t(1)); }); });
}
}
}
(void)({ Value t230584 = q2_96208; ({ const Value t230583 = ({ const Value t230582 = global(NM(576), SITE(144708)); invoke(t230582, NM(577), SITE(144709), nullptr, uint32_t(0)); }); set(t230584, NM(709), t230583, SITE(144710)); t230583; }); });
return get(q2_96208, NM(715), SITE(144711));
}
// function 137620
Value w16341(const Call& c) { Globals& G = *now_; (void)c;   const Value r_96292 = c.fn->held_()[0];  const Value t230864 = listOf(c[0]); Value k_96294 = element(t230864, 0.0); Value n3_96295 = element(t230864, 3.0); 
return listed({n3_96295, (truthy(({ const Value t230866 = listed({TX(1441), TX(13522), TX(3165)}); ({ const Value t230867[] = {k_96294}; invoke(t230866, NM(306), SITE(144954), t230867, uint32_t(1)); }); })) ? ({ Value t230865 = G.DAMAGE_4407; element(t230865, element(r_96292, k_96294)); }) : (equal(k_96294, TX(41)) ? Value((1.0 - num(element(r_96292, k_96294)))) : element(r_96292, k_96294)))});
}
// place 139409
Value w16469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97134 = c[0]; Value K_97135 = c[1]; Value s2_97136 = c[2]; Value own9_97137 = c[3]; 
Value w_97138 = get(A3_97134, NM(4), SITE(146684)); Value t_97139 = get(A3_97134, NM(1471), SITE(146685)); Value l_97140 = get(self, NM(204), SITE(146686)); Value tail3_97141 = ({ const Value t232942 = self; Value t232941 = get(t232942, NM(665), SITE(146687)); if (!truthy(t232941)) { t232941 = Value(array()); set(t232942, NM(665), t232941, SITE(146688)); } t232941; });
(void)({ const double t232944 = ({ const double t232943 = 0.0; set(tail3_97141, NM(55), Value(t232943), SITE(146689)); t232943; }); set(l_97140, NM(55), Value(t232944), SITE(146690)); t232944; });
Value land2_97142 = get(get(w_97138, NM(79), SITE(146691)), NM(50), SITE(146692)); Value H6_97143 = Value(function(w16470, "H6", 1, {w_97138}, 2));
Value rolls_97144 = Value(function(w16471, "rolls", 1, {self}, 2));
for (Walk t232945(get(get(self, NM(562), SITE(146693)), NM(204), SITE(146694))); t232945.next();) { Value o_97150 = t232945.now();
{
double d_97151 = (num(get(o_97150, NM(78), SITE(146695))) - num(s2_97136));
if (((d_97151 < (-G.TAIL_4513)) || (d_97151 > 1500.0))) {
continue;
}
bool past_97152 = (d_97151 < (-14.0));
if ((past_97152 && !(less(get(o_97150, NM(145), SITE(146696)), Value(0.0), 1) && less(get(o_97150, NM(3406), SITE(146697)), Value(0.02), 1)))) {
continue;
}
(void)({ const Value t232946[] = {o_97150}; call(rolls_97144, undefined, t232946, uint32_t(1)); });
const Value t232948 = listOf(({ const Value t232947[] = {o_97150, land2_97142}; call(G.keyOf_4512, undefined, t232947, uint32_t(2)); })); Value key7_97153 = element(t232948, 0.0); Value spec2_97154 = element(t232948, 1.0);
Value parts4_97155 = ({ const Value t232949 = get(A3_97134, NM(1731), SITE(146698)); ({ const Value t232950[] = {key7_97153, spec2_97154}; invoke(t232949, NM(1072), SITE(146699), t232950, uint32_t(2)); }); });
if (!truthy(parts4_97155)) {
continue;
}
Value aside6_97156 = ({ double t232957 = (-(num(({ const Value t232951 = w_97138; ({ const Value t232952[] = {get(o_97150, NM(78), SITE(146700)), get(o_97150, NM(54), SITE(146701)), get(o_97150, NM(145), SITE(146702))}; invoke(t232951, NM(139), SITE(146703), t232952, uint32_t(3)); }); })) - 30.0)); add(Value(t232957), ({ const Value t232956 = ({ Value t232954; t232954 = get(({ const Value t232955 = get(o_97150, NM(1478), SITE(146704)); if (t232955.none()) goto L232953; get(t232955, NM(254), SITE(146705)); }), NM(115), SITE(146706)); L232953: t232954; }); truthy(t232956) ? t232956 : Value(0.0); })); }); Value bad_97157 = ({ Value t232959; t232959 = ({ const Value t232960 = get(o_97150, NM(1478), SITE(146707)); if (t232960.none()) goto L232958; get(t232960, NM(254), SITE(146708)); }); L232958: t232959; }); Value own__97158 = ({ const Value t232962 = o_97150; Value t232961 = get(t232962, NM(3407), SITE(146709)); if (!truthy(t232961)) { t232961 = Value(object()); set(t232962, NM(3407), t232961, SITE(146710)); } t232961; }); Value st4_97159 = ({ const Value t232963[] = {o_97150, Value(function(w16472, "", 0, {o_97150, H6_97143}, 2))}; call(G.sure_4511, undefined, t232963, uint32_t(2)); });
if (!truthy(st4_97159)) {
continue;
}
if (({ Value t232964 = get(own__97158, NM(154), SITE(146711)); !equal(t232964, get(self, NM(154), SITE(146712))); })) {
{
(void)({ const Value t232965 = get(self, NM(154), SITE(146713)); set(own__97158, NM(154), t232965, SITE(146714)); t232965; });
(void)({ Value t232981 = get(o_97150, NM(78), SITE(146715)); Value t232982 = get(o_97150, NM(145), SITE(146716)); double t232983 = (0.28 * num(get(element(parts4_97155, 0.0), NM(59), SITE(146717)))); Value t232984 = get(self, NM(2481), SITE(146718)); double t232985 = ({ double t232970 = ({ double t232969 = Jpow(num(({ const Value t232966 = get(o_97150, NM(188), SITE(146719)); truthy(t232966) ? t232966 : Value(0.0); })), 2.0); (t232969 * num(get(({ const Value t232967 = t_97139; ({ const Value t232968[] = {get(o_97150, NM(78), SITE(146720)), Value(object())}; invoke(t232967, NM(54), SITE(146721), t232968, uint32_t(2)); }); }), NM(164), SITE(146722)))); }); (t232970 * num(get(o_97150, NM(145), SITE(146723)))); }); Value t232986 = ({ const Value t232971 = get(o_97150, NM(126), SITE(146724)); truthy(t232971) ? t232971 : Value(0.0); }); Value t232987 = (truthy(get(o_97150, NM(1433), SITE(146729))) ? ({ const Value t232972 = G.BIKES2_4507; ({ const Value t232973[] = {get(o_97150, NM(164), SITE(146725))}; invoke(t232972, NM(58), SITE(146726), t232973, uint32_t(1)); }); }) : ({ const Value t232974 = G.TWO_4508; ({ const Value t232975[] = {get(o_97150, NM(164), SITE(146727))}; invoke(t232974, NM(58), SITE(146728), t232975, uint32_t(1)); }); })); Value t232988 = element(parts4_97155, 1.0); f741(own__97158, t232981, aside6_97156, t232982, t232983, t232984, t232985, t232986, t232987, t232988, (truthy((truthy(get(o_97150, NM(1433), SITE(146735))) ? ({ const Value t232977 = G.BIKES2_4507; ({ const Value t232978[] = {get(o_97150, NM(164), SITE(146731))}; invoke(t232977, NM(58), SITE(146732), t232978, uint32_t(1)); }); }) : ({ const Value t232979 = G.TWO_4508; ({ const Value t232980[] = {get(o_97150, NM(164), SITE(146733))}; invoke(t232979, NM(58), SITE(146734), t232980, uint32_t(1)); }); }))) ? ({ const Value t232976 = get(o_97150, NM(558), SITE(146730)); truthy(t232976) ? t232976 : Value(0.0); }) : null)); });
if (truthy(get(o_97150, NM(2828), SITE(146736)))) {
{
if (truthy(get(own__97158, NM(465), SITE(146737)))) {
(void)({ const Value t232989 = get(own__97158, NM(465), SITE(146738)); const Value t232991 = get(t232989, NM(559), SITE(146739)); const Value t232992 = add(t232991, Value(({ double t232993 = (0.8 * num(get(o_97150, NM(2828), SITE(146740)))); (t232993 * num(get(o_97150, NM(145), SITE(146741)))); }))); set(t232989, NM(559), t232992, SITE(146742)); t232992; });
} else {
(void)({ const Value t232994 = own__97158; const Value t232996 = get(t232994, NM(565), SITE(146743)); const Value t232997 = add(t232996, Value(({ double t232998 = (0.09 * num(get(o_97150, NM(2828), SITE(146744)))); (t232998 * num(get(o_97150, NM(145), SITE(146745)))); }))); set(t232994, NM(565), t232997, SITE(146746)); t232997; });
}
(void)({ const double t232999 = 0.0; set(o_97150, NM(2828), Value(t232999), SITE(146747)); t232999; });
}
}
Value g_97160 = get(o_97150, NM(773), SITE(146748));
if (truthy(({ const Value t233001 = g_97160; !truthy(t233001) ? t233001 : Value(({ Value t233000 = get(g_97160, NM(54), SITE(146749)); equal(t233000, get(get(self, NM(562), SITE(146750)), NM(154), SITE(146751))); })); }))) {
{
(void)({ const Value t233002 = get(g_97160, NM(767), SITE(146752)); set(own__97158, NM(767), t233002, SITE(146753)); t233002; });
(void)({ const Value t233003 = get(g_97160, NM(768), SITE(146754)); set(own__97158, NM(768), t233003, SITE(146755)); t233003; });
(void)({ const Value t233004 = get(g_97160, NM(665), SITE(146756)); set(own__97158, NM(665), t233004, SITE(146757)); t233004; });
}
}
}
}
(void)({ const Value t233005 = parts4_97155; ({ const Value t233006[] = {Value(function(w16473, "", 2, {st4_97159, o_97150, t_97139, aside6_97156, own__97158, Value(past_97152), tail3_97141, l_97140, s2_97136, bad_97157}, 2))}; invoke(t233005, NM(21), SITE(146758), t233006, uint32_t(1)); }); });
}
}
Value G17_97145 = (truthy(({ const bool t233008 = ({ Value t233007 = get(get(self, NM(562), SITE(146761)), NM(204), SITE(146762)); equal(t233007, ({ 0.0; undefined; })); }); t233008 ? Value(t233008) : get(w_97138, NM(123), SITE(146763)); })) ? null : get(get(K_97135, NM(79), SITE(146759)), NM(1439), SITE(146760))); Value here3_97146 = ({ const Value t233013 = G17_97145; !truthy(t233013) ? t233013 : ({ const Value t233011 = ({ const Value t233009 = w_97138; ({ const Value t233010[] = {Value((num(s2_97136) - 260.0)), add(s2_97136, Value(900.0))}; invoke(t233009, NM(75), SITE(146764), t233010, uint32_t(2)); }); }); ({ const Value t233012[] = {Value(function(w16474, "", 1, {}, 2))}; invoke(t233011, NM(53), SITE(146765), t233012, uint32_t(1)); }); }); });
if (truthy(here3_97146)) {
for (Walk t233014(here3_97146); t233014.next();) { Value i_97169 = t233014.now();
for (Walk t233015(({ Arr* t233016 = array(2); spread(t233016, f4251(w_97138, i_97169)); spread(t233016, (equal(get(G17_97145, NM(141), SITE(146767)), i_97169) ? get(G17_97145, NM(204), SITE(146766)) : Value(array()))); Value{t233016}; })); t233015.next();) { Value o_97170 = t233015.now();
{
double d_97171 = (num(get(o_97170, NM(78), SITE(146768))) - num(s2_97136));
if (((d_97171 < (-14.0)) || (d_97171 > 900.0))) {
continue;
}
(void)({ const Value t233017[] = {o_97170}; call(rolls_97144, undefined, t233017, uint32_t(1)); });
if (truthy(({ const Value t233020 = get(o_97170, NM(3401), SITE(146769)); !truthy(t233020) ? t233020 : Value(({ Value t233019 = get(o_97170, NM(3408), SITE(146770)); !equal(t233019, ({ const Value t233018[] = {o_97170}; call(G.nobody_4388, undefined, t233018, uint32_t(1)); })); })); }))) {
{
Value k_97178 = ({ const Value t233021[] = {o_97170, land2_97142}; call(G.specOf_4389, undefined, t233021, uint32_t(2)); });
if (truthy(({ const Value t233022 = get(A3_97134, NM(1731), SITE(146771)); ({ Arr* t233023 = array(1); spread(t233023, k_97178); const Value t233023r = invoke(t233022, NM(1072), SITE(146772), t233023->a, uint32_t(t233023->n)); keep(t233023); t233023r; }); }))) {
{
(void)({ const Value t233024 = k_97178; set(o_97170, NM(3401), t233024, SITE(146773)); t233024; });
(void)({ const Value t233026 = ({ const Value t233025[] = {o_97170}; call(G.nobody_4388, undefined, t233025, uint32_t(1)); }); set(o_97170, NM(3408), t233026, SITE(146774)); t233026; });
}
}
}
} else {
if (!truthy(get(o_97170, NM(3401), SITE(146775)))) {
(void)({ const Value t233028 = ({ const Value t233027[] = {o_97170}; call(G.nobody_4388, undefined, t233027, uint32_t(1)); }); set(o_97170, NM(3408), t233028, SITE(146776)); t233028; });
}
}
const Value t233032 = listOf(({ const Value t233030 = o_97170; Value t233029 = get(t233030, NM(3401), SITE(146777)); if (!truthy(t233029)) { t233029 = ({ const Value t233031[] = {o_97170, land2_97142}; call(G.specOf_4389, undefined, t233031, uint32_t(2)); }); set(t233030, NM(3401), t233029, SITE(146778)); } t233029; })); Value key7_97172 = element(t233032, 0.0); Value spec2_97173 = element(t233032, 1.0); Value parts4_97174 = ({ const Value t233033 = get(A3_97134, NM(1731), SITE(146779)); ({ const Value t233034[] = {key7_97172, spec2_97173}; invoke(t233033, NM(1072), SITE(146780), t233034, uint32_t(2)); }); });
if (!truthy(parts4_97174)) {
continue;
}
bool still12_97175 = ((less(get(o_97170, NM(706), SITE(146781)), Value(20.0), 1) && equal(get(o_97170, NM(153), SITE(146782)), Value(99.0))) && !truthy(get(o_97170, NM(2905), SITE(146783)))); Value st4_97176 = ({ const Value t233035[] = {o_97170, Value(function(w16475, "", 0, {o_97170, H6_97143}, 2))}; call(G.sure_4511, undefined, t233035, uint32_t(2)); }); Value lie2_97177 = (still12_97175 ? Value(0.0) : ({ const Value t233036[] = {Value(({ Value t233037 = get(o_97170, NM(78), SITE(146784)); (num(t233037) - num(get(i_97169, NM(78), SITE(146785)))); })), get(o_97170, NM(706), SITE(146786))}; call(G.slope_1357, undefined, t233036, uint32_t(2)); }));
if (truthy(st4_97176)) {
(void)({ const Value t233038 = parts4_97174; ({ const Value t233039[] = {Value(function(w16476, "", 2, {st4_97176, Value(still12_97175), o_97170, t_97139, i_97169, l_97140, s2_97136, H6_97143, lie2_97177, w_97138}, 2))}; invoke(t233038, NM(21), SITE(146787), t233039, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_97138, NM(123), SITE(146788)))) {
(void)({ const Value t233040 = self; ({ const Value t233041[] = {A3_97134, K_97135, s2_97136, H6_97143}; invoke(t233040, NM(1400), SITE(146789), t233041, uint32_t(4)); }); });
}
(void)({ const Value t233042 = l_97140; ({ const Value t233043[] = {Value(function(w16477, "", 2, {}, 2))}; invoke(t233042, NM(68), SITE(146790), t233043, uint32_t(1)); }); });
if (truthy(own9_97137)) {
{
Value W9_97187 = get(own9_97137, NM(1478), SITE(146791)); Value b_97188 = ({ Value t233045; t233045 = ({ const Value t233046 = W9_97187; if (t233046.none()) goto L233044; get(t233046, NM(254), SITE(146792)); }); L233044: t233045; }); Value gone2_97189 = (truthy(({ const Value t233055 = ({ const Value t233054 = ({ const Value t233053 = W9_97187; !truthy(t233053) ? t233053 : ({ Value t233051; t233051 = ({ const Value t233052 = get(W9_97187, NM(539), SITE(146797)); if (t233052.none()) goto L233050; get(t233052, NM(2060), SITE(146798)); }); L233050: t233051; }); }); !truthy(t233054) ? t233054 : get(get(W9_97187, NM(539), SITE(146799)), NM(1692), SITE(146800)); }); !truthy(t233055) ? t233055 : Value(equal(get(get(W9_97187, NM(160), SITE(146801)), NM(57), SITE(146802)), TX(1555))); })) ? ({ const Value t233047 = get(A3_97134, NM(1731), SITE(146793)); ({ const Value t233048[] = {add(get(own9_97137, NM(214), SITE(146794)), TX(331)), ({ Obj* t233049 = object(2); copyInto(t233049, get(own9_97137, NM(2285), SITE(146795))); t233049->put(NM(720), Value(true)); Value{t233049}; })}; invoke(t233047, NM(1072), SITE(146796), t233048, uint32_t(2)); }); }) : null); Value left_97190 = (truthy(({ const Value t233062 = get(own9_97137, NM(1486), SITE(146807)); !truthy(t233062) ? t233062 : ({ const Value t233061 = get(({ Value t233059 = G.ART_971; element(t233059, get(get(own9_97137, NM(2285), SITE(146808)), NM(1433), SITE(146809))); }), NM(399), SITE(146810)); truthy(t233061) ? t233061 : get(({ Value t233060 = G.ART_971; element(t233060, get(get(own9_97137, NM(2285), SITE(146811)), NM(1433), SITE(146812))); }), NM(657), SITE(146813)); }); })) ? ({ const Value t233056 = get(A3_97134, NM(1731), SITE(146803)); ({ const Value t233057[] = {add(get(own9_97137, NM(214), SITE(146804)), TX(331)), ({ Obj* t233058 = object(2); copyInto(t233058, get(own9_97137, NM(2285), SITE(146805))); t233058->put(NM(720), Value(true)); Value{t233058}; })}; invoke(t233056, NM(1072), SITE(146806), t233057, uint32_t(2)); }); }) : null); Value parts4_97191 = ({ const Value t233066 = ({ const Value t233063 = gone2_97189; truthy(t233063) ? t233063 : left_97190; }); truthy(t233066) ? t233066 : ({ const Value t233064 = get(A3_97134, NM(1731), SITE(146814)); ({ const Value t233065[] = {get(own9_97137, NM(214), SITE(146815)), get(own9_97137, NM(2285), SITE(146816))}; invoke(t233064, NM(1072), SITE(146817), t233065, uint32_t(2)); }); }); });
if (truthy(({ const Value t233068 = ({ const Value t233067 = W9_97187; !truthy(t233067) ? t233067 : Value(equal(get(get(W9_97187, NM(160), SITE(146818)), NM(57), SITE(146819)), TX(1555))); }); !truthy(t233068) ? t233068 : get(own9_97137, NM(2675), SITE(146820)); }))) {
(void)({ const Value t233069 = get(A3_97134, NM(1731), SITE(146821)); ({ const Value t233070[] = {add(get(own9_97137, NM(214), SITE(146822)), TX(331)), ({ Obj* t233071 = object(2); copyInto(t233071, get(own9_97137, NM(2285), SITE(146823))); t233071->put(NM(720), Value(true)); Value{t233071}; })}; invoke(t233069, NM(1072), SITE(146824), t233070, uint32_t(2)); }); });
}
Value at15_97192 = ({ const Value t233072 = t_97139; ({ const Value t233073[] = {s2_97136, Value(object())}; invoke(t233072, NM(54), SITE(146825), t233073, uint32_t(2)); }); }); double g_97193 = std::atan((({ Value t233074 = f16470(add(s2_97136, Value(1.5)), w_97138); (num(t233074) - num(f16470(Value((num(s2_97136) - 1.5)), w_97138))); }) / 3.0));
(void)({ const Value t233127 = ({ const Value t233126 = parts4_97191; !truthy(t233126) ? t233126 : made(SHAPE(2218), {null, element(parts4_97191, 0.0), Value(0.0), ({ Value t233076; t233076 = ({ const Value t233077 = W9_97187; if (t233077.none()) goto L233075; ({ const Value t233078[] = {element(parts4_97191, 0.0)}; invoke(t233077, NM(3409), SITE(146826), t233078, uint32_t(1)); }); }); L233075: t233076; }), ({ Value t233085 = get(at15_97192, NM(7), SITE(146827)); add(t233085, Value(({ double t233084 = std::cos(num(get(at15_97192, NM(126), SITE(146828)))); (t233084 * num(({ Value t233083 = get(self, NM(115), SITE(146829)); add(t233083, ({ const Value t233082 = ({ Value t233080; t233080 = ({ const Value t233081 = b_97188; if (t233081.none()) goto L233079; get(t233081, NM(115), SITE(146830)); }); L233079: t233080; }); truthy(t233082) ? t233082 : Value(0.0); })); }))); }))); }), ({ Value t233093 = ({ Value t233092 = ({ Value t233087 = get(at15_97192, NM(8), SITE(146831)); add(t233087, ({ const Value t233086 = get(own9_97137, NM(664), SITE(146832)); truthy(t233086) ? t233086 : Value(0.0); })); }); add(t233092, ({ const Value t233091 = ({ Value t233089; t233089 = ({ const Value t233090 = b_97188; if (t233090.none()) goto L233088; get(t233090, NM(664), SITE(146833)); }); L233088: t233089; }); truthy(t233091) ? t233091 : Value(0.0); })); }); add(t233093, get(self, NM(3403), SITE(146834))); }), ({ Value t233100 = get(at15_97192, NM(139), SITE(146835)); add(t233100, Value(({ double t233099 = std::sin(num(get(at15_97192, NM(126), SITE(146836)))); (t233099 * num(({ Value t233098 = get(self, NM(115), SITE(146837)); add(t233098, ({ const Value t233097 = ({ Value t233095; t233095 = ({ const Value t233096 = b_97188; if (t233096.none()) goto L233094; get(t233096, NM(115), SITE(146838)); }); L233094: t233095; }); truthy(t233097) ? t233097 : Value(0.0); })); }))); }))); }), ({ Value t233108 = ({ Value t233103 = ({ Value t233101 = get(at15_97192, NM(126), SITE(146839)); add(t233101, get(self, NM(391), SITE(146840))); }); add(t233103, ({ const Value t233102 = get(own9_97137, NM(2072), SITE(146841)); truthy(t233102) ? t233102 : Value(0.0); })); }); add(t233108, ({ const Value t233107 = ({ Value t233105; t233105 = ({ const Value t233106 = b_97188; if (t233106.none()) goto L233104; get(t233106, NM(767), SITE(146842)); }); L233104: t233105; }); truthy(t233107) ? t233107 : Value(0.0); })); }), ({ Value t233115 = ({ Value t233110 = add(Value(g_97193), get(self, NM(769), SITE(146843))); add(t233110, ({ const Value t233109 = get(own9_97137, NM(190), SITE(146844)); truthy(t233109) ? t233109 : Value(0.0); })); }); add(t233115, ({ const Value t233114 = ({ Value t233112; t233112 = ({ const Value t233113 = b_97188; if (t233113.none()) goto L233111; get(t233113, NM(190), SITE(146845)); }); L233111: t233112; }); truthy(t233114) ? t233114 : Value(0.0); })); }), ({ Value t233123 = ({ Value t233118 = ({ Value t233116 = get(self, NM(565), SITE(146846)); add(t233116, get(self, NM(3402), SITE(146847))); }); add(t233118, ({ const Value t233117 = get(own9_97137, NM(565), SITE(146848)); truthy(t233117) ? t233117 : Value(0.0); })); }); add(t233123, ({ const Value t233122 = ({ Value t233120; t233120 = ({ const Value t233121 = b_97188; if (t233121.none()) goto L233119; get(t233121, NM(565), SITE(146849)); }); L233119: t233120; }); truthy(t233122) ? t233122 : Value(0.0); })); }), ({ const Value t233124 = get(own9_97137, NM(666), SITE(146850)); truthy(t233124) ? t233124 : Value(0.0); }), Value(!!truthy(get(own9_97137, NM(653), SITE(146851)))), ({ const Value t233125 = get(own9_97137, NM(225), SITE(146852)); truthy(t233125) ? t233125 : Value(0.0); })}); }); set(self, NM(994), t233127, SITE(146853)); t233127; });
}
} else {
(void)({ const Value t233128 = null; set(self, NM(994), t233128, SITE(146854)); t233128; });
}
(void)({ const Value t233129 = get(A3_97134, NM(1731), SITE(146855)); invoke(t233129, NM(2296), SITE(146856), nullptr, uint32_t(0)); });
return undefined;
}
// door 141596
Value w16701(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98490 = c[0]; 
(void)({ const Value t236513 = D10_98490; ({ const Value t236514[] = {TX(13591), Value(0.4), TX(242), Value(0.7)}; invoke(t236513, NM(204), SITE(149611), t236514, uint32_t(4)); }); });
Value I2_98491 = TX(13606);
(void)({ const Value t236515 = D10_98490; ({ const Value t236516[] = {I2_98491, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t236515, NM(202), SITE(149612), t236516, uint32_t(2)); }); });
(void)({ const Value t236517 = D10_98490; ({ const Value t236518[] = {I2_98491, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.08)})})}; invoke(t236517, NM(266), SITE(149613), t236518, uint32_t(2)); }); });
(void)({ const Value t236519 = D10_98490; ({ const Value t236520[] = {I2_98491, Value(0.4), TX(242), Value(0.7)}; invoke(t236519, NM(48), SITE(149614), t236520, uint32_t(4)); }); });
(void)({ const Value t236521 = D10_98490; ({ const Value t236522[] = {({ const Value t236523 = D10_98490; ({ const Value t236524[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t236523, NM(113), SITE(149615), t236524, uint32_t(5)); }); }), TX(242)}; invoke(t236521, NM(202), SITE(149616), t236522, uint32_t(2)); }); });
(void)({ const Value t236525 = D10_98490; ({ const Value t236526[] = {({ const Value t236527 = D10_98490; ({ const Value t236528[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t236527, NM(113), SITE(149617), t236528, uint32_t(5)); }); }), TX(2619), Value(1.0), Value(1.2)}; invoke(t236525, NM(202), SITE(149618), t236526, uint32_t(4)); }); });
(void)({ const Value t236529 = D10_98490; ({ const Value t236530[] = {TX(13607), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t236529, NM(202), SITE(149619), t236530, uint32_t(4)); }); });
(void)({ const Value t236531 = D10_98490; ({ const Value t236532[] = {TX(13608), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t236531, NM(204), SITE(149620), t236532, uint32_t(5)); }); });
(void)({ const Value t236533 = D10_98490; ({ const Value t236534[] = {({ const Value t236535 = D10_98490; ({ const Value t236536[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t236535, NM(113), SITE(149621), t236536, uint32_t(5)); }); }), TX(242), Value(0.9), Value(5.4)}; invoke(t236533, NM(202), SITE(149622), t236534, uint32_t(4)); }); });
(void)({ const Value t236537[] = {D10_98490, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_4571, undefined, t236537, uint32_t(4)); });
return undefined;
}
// door 141813
Value w16713(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98526 = c[0]; 
Value L3_98527 = TX(13643);
(void)({ const Value t236776 = D10_98526; ({ const Value t236777[] = {L3_98527, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t236776, NM(202), SITE(149735), t236777, uint32_t(2)); }); });
(void)({ const Value t236778 = D10_98526; ({ const Value t236779[] = {L3_98527, listed({listed({Value(0.0), TX(242), Value(0.72)}), listed({Value(0.6), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t236778, NM(266), SITE(149736), t236779, uint32_t(2)); }); });
(void)({ const Value t236780 = D10_98526; ({ const Value t236781[] = {TX(13644), Value(0.5), TX(242), Value(0.8)}; invoke(t236780, NM(204), SITE(149737), t236781, uint32_t(4)); }); });
(void)({ const Value t236782 = D10_98526; ({ const Value t236783[] = {TX(13645), Value(0.45), TX(242), Value(0.7)}; invoke(t236782, NM(204), SITE(149738), t236783, uint32_t(4)); }); });
Value I2_98528 = TX(13646);
(void)({ const Value t236784 = D10_98526; ({ const Value t236785[] = {I2_98528, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t236784, NM(202), SITE(149739), t236785, uint32_t(2)); }); });
(void)({ const Value t236786 = D10_98526; ({ const Value t236787[] = {I2_98528, listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), TX(242), Value(0.06)})})}; invoke(t236786, NM(266), SITE(149740), t236787, uint32_t(2)); }); });
(void)({ const Value t236788 = D10_98526; ({ const Value t236789[] = {I2_98528, Value(0.4), TX(242), Value(0.7)}; invoke(t236788, NM(48), SITE(149741), t236789, uint32_t(4)); }); });
(void)({ const Value t236790[] = {D10_98526, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_4576, undefined, t236790, uint32_t(4)); });
(void)({ const Value t236791 = D10_98526; ({ const Value t236792[] = {({ const Value t236793 = D10_98526; ({ const Value t236794[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t236793, NM(15), SITE(149742), t236794, uint32_t(3)); }); }), TX(242)}; invoke(t236791, NM(202), SITE(149743), t236792, uint32_t(2)); }); });
(void)({ const Value t236795 = D10_98526; ({ const Value t236796[] = {({ const Value t236797 = D10_98526; ({ const Value t236798[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t236797, NM(15), SITE(149744), t236798, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.8)}; invoke(t236795, NM(48), SITE(149745), t236796, uint32_t(4)); }); });
(void)({ const Value t236799 = D10_98526; ({ const Value t236800[] = {TX(13647), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t236799, NM(202), SITE(149746), t236800, uint32_t(4)); }); });
(void)({ const Value t236801 = D10_98526; ({ const Value t236802[] = {TX(13648), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t236801, NM(204), SITE(149747), t236802, uint32_t(5)); }); });
(void)({ const Value t236803[] = {D10_98526, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_4575, undefined, t236803, uint32_t(5)); });
return undefined;
}
// hot 144122
Value w16896(const Call& c) { Globals& G = *now_; (void)c;     Value o_99257 = c[0]; Value u_99258 = c[1]; 
(void)({ const Value t239325[] = {o_99257, Value(G.STAND2_4666), Value((-7.0)), Value((-4.0)), TX(836), TX(836)}; call(G.pose2_4682, undefined, t239325, uint32_t(6)); });
(void)({ const Value t239326 = o_99257; const Value t239327 = Value(9.0); const Value t239328 = element(t239326, t239327); const Value t239329 = add(t239328, Value(0.14)); put(t239326, t239327, t239329); t239329; });
(void)({ const Value t239330 = o_99257; const Value t239331 = Value(10.0); const Value t239332 = element(t239330, t239331); const Value t239333 = add(t239332, Value((0.1 * std::sin(((num(u_99258) * G.TAU62_4642) * 3.2))))); put(t239330, t239331, t239333); t239333; });
return undefined;
}
// function 146532
Value w17049(const Call& c) { (void)c;   const Value t_100283 = c.fn->held_()[0];  Value i_100284 = c[0]; 
return ({ const Value t242658 = ({ const Value t242656 = Value(Jmin(255.0, (Jround((num(({ const Value t242653[] = {({ const Value t242654 = t_100283; ({ const Value t242655[] = {i_100284, add(i_100284, Value(2.0))}; invoke(t242654, NM(232), SITE(154141), t242655, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(154140)), undefined, t242653, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t242657[] = {Value(16.0)}; invoke(t242656, NM(1128), SITE(154142), t242657, uint32_t(1)); }); }); ({ const Value t242659[] = {Value(2.0), TX(10)}; invoke(t242658, NM(1129), SITE(154143), t242659, uint32_t(2)); }); });
}
// mix14 146566
Value w17052(const Call& c) { (void)c;     Value a2_100302 = c[0]; Value b_100303 = c[1]; Value f3_100304 = c[2]; 
return add(a2_100302, Value(((num(b_100303) - num(a2_100302)) * num(f3_100304))));
}
// dot3 148123
Value f17181(Value m3_101165, Value y_101166, Value c2_101167, Value big3_101168, Value x_101141, double P15_101150, Value FIN_101145, Value end_101144, double W9_101151) { 
double p_101169 = f17178(m3_101165, P15_101150, FIN_101145, end_101144, W9_101151);
(void)({ const Value t245208 = c2_101167; set(x_101141, NM(27), t245208, SITE(156674)); t245208; });
(void)({ const Value t245209 = x_101141; ({ const Value t245210[] = {Value(f17178(Value(0.0), P15_101150, FIN_101145, end_101144, W9_101151)), Value((num(y_101166) - (truthy(big3_101168) ? 0.5 : 0.0))), Value((p_101169 - f17178(Value(0.0), P15_101150, FIN_101145, end_101144, W9_101151))), Value((truthy(big3_101168) ? 3.0 : 2.0))}; invoke(t245209, NM(46), SITE(156675), t245210, uint32_t(4)); }); });
double q2_101170 = (truthy(big3_101168) ? 1.35 : 1.1);
(void)({ const Value t245211 = x_101141; invoke(t245211, NM(180), SITE(156676), nullptr, uint32_t(0)); });
(void)({ const Value t245212 = x_101141; ({ const Value t245213[] = {Value((p_101169 + (6.0 * q2_101170))), add(y_101166, Value(0.7))}; invoke(t245212, NM(187), SITE(156677), t245213, uint32_t(2)); }); });
(void)({ const Value t245214 = x_101141; ({ const Value t245215[] = {Value((p_101169 - (5.0 * q2_101170))), Value((num(add(y_101166, Value(0.7))) - (4.5 * q2_101170)))}; invoke(t245214, NM(186), SITE(156678), t245215, uint32_t(2)); }); });
(void)({ const Value t245216 = x_101141; ({ const Value t245217[] = {Value((p_101169 - (5.0 * q2_101170))), add(add(y_101166, Value(0.7)), Value((4.5 * q2_101170)))}; invoke(t245216, NM(186), SITE(156679), t245217, uint32_t(2)); }); });
(void)({ const Value t245218 = x_101141; invoke(t245218, NM(182), SITE(156680), nullptr, uint32_t(0)); });
return undefined;
}
// function 148724
Value w17267(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_101340 = c.fn->held_()[0];  Value inp_101369 = c[0]; 
Value k_101370 = get(get(inp_101369, NM(80), SITE(157249)), NM(164), SITE(157250)); double g_101371 = ((equal(element(k_101370, 0.0), TX(290)) && less(lengthOf(k_101370, SITE(157252)), Value(4.0), 0)) ? num(({ const Value t245804 = k_101370; ({ const Value t245805[] = {Value(1.0)}; invoke(t245804, NM(232), SITE(157251), t245805, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t245807 = ((g_101371 >= 0.0) ? ({ const Value t245806 = element(get(t_101340, NM(2383), SITE(157253)), g_101371); !t245806.none() ? t245806 : Value(1.0); }) : element(t_101340, k_101370)); set(inp_101369, NM(527), t245807, SITE(157254)); t245807; });
(void)({ const Value t245808 = Value(function(w17268, "", 0, {Value(g_101371), inp_101369, t_101340, k_101370, self}, 2)); set(inp_101369, NM(3674), t245808, SITE(157255)); t245808; });
return undefined;
}
// bears2 148904
Value w17289(const Call& c) { Globals& G = *now_; (void)c;     Value i_101430 = c[0]; 
Value r_101431 = ({ const Value t246032 = element(G.REAR2_4794, i_101430); !t246032.none() ? t246032 : Value(0.56); }); Value l_101432 = ({ const Value t246033 = element(G.LIFT2_4795, i_101430); !t246033.none() ? t246033 : Value(0.2); });
return Value((less(r_101431, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r_101431, Value((num(l_101432) * 0.15)))))));
}
// along2 148969
Value w17295(const Call& c) { (void)c;     Value a2_101447 = c[0]; Value k_101448 = c[1]; 
double n3_101449 = (num(lengthOf(a2_101447, SITE(157518))) - 1.0);
if (less(k_101448, Value(0.0), 2)) {
return element(a2_101447, 0.0);
}
if (less(k_101448, Value(n3_101449), 3)) {
return element(a2_101447, n3_101449);
}
double i_101450 = double(i32(num(k_101448)) | i32(0.0)); double f3_101451 = (num(k_101448) - i_101450); double d_101452 = ({ Value t246054 = element(a2_101447, (i_101450 + 1.0)); (num(t246054) - num(element(a2_101447, i_101450))); });
if ((d_101452 <= 0.0)) {
return add(element(a2_101447, i_101450), Value((d_101452 * f3_101451)));
}
double u_101454 = f17296(((i_101450 > 0.0) ? ({ Value t246055 = element(a2_101447, i_101450); (num(t246055) - num(element(a2_101447, (i_101450 - 1.0)))); }) : 0.0), d_101452); double v_101455 = f17296(d_101452, (((i_101450 + 2.0) <= n3_101449) ? ({ Value t246056 = element(a2_101447, (i_101450 + 2.0)); (num(t246056) - num(element(a2_101447, (i_101450 + 1.0)))); }) : d_101452));
return add(element(a2_101447, i_101450), Value((f3_101451 * (u_101454 + (f3_101451 * ((((3.0 * d_101452) - (2.0 * u_101454)) - v_101455) + (f3_101451 * ((u_101454 + v_101455) - (2.0 * d_101452)))))))));
}
// young2 149807
Value w17364(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_101660 = truthy(c.fn->held_()[0]);  Value v2_101665 = c[0]; 
return Value((!shock_101660 && (({ Value t247123 = get(self, NM(153), SITE(158527)); (num(t247123) - num(get(v2_101665, NM(131), SITE(158528)))); }) < 1.6)));
}
// function 150237
Value w17484(const Call& c) { Globals& G = *now_; (void)c;     Value e_101882 = c[0]; 
return Value(({ Value t248175 = ({ const Value t248172[] = {e_101882, TX(14156), TX(1982)}; call(G.at13_4830, undefined, t248172, uint32_t(3)); }); (num(t248175) * ({ double t248174 = ({ double t248173 = (num(get(e_101882, NM(3773), SITE(159289))) * 1.5); (t248173 + (num(get(e_101882, NM(3774), SITE(159290))) * 1.2)); }); (t248174 + (0.12 * num(get(e_101882, NM(293), SITE(159291))))); })); }));
}
// function 150292
Value w17535(const Call& c) { Globals& G = *now_; (void)c;     Value e_101933 = c[0]; 
return Value((({ double t248504 = ({ Value t248501 = ({ const Value t248498[] = {e_101933, TX(14169), TX(207), TX(14167), TX(2097), TX(14168)}; call(G.at13_4830, undefined, t248498, uint32_t(6)); }); (num(t248501) * num(({ const Value t248499 = e_101933; ({ const Value t248500[] = {Value((-2.0)), Value(3.0)}; invoke(t248499, NM(405), SITE(159450), t248500, uint32_t(2)); }); }))); }); (t248504 * num(({ const Value t248502 = e_101933; ({ const Value t248503[] = {Value(112.0), Value(206.0)}; invoke(t248502, NM(422), SITE(159451), t248503, uint32_t(2)); }); }))); }) * 1.1));
}
// function 150526
Value w17704(const Call& c) { (void)c;     Value e_102110 = c[0]; 
return Value((({ double t249573 = ({ double t249571 = (num(({ const Value t249567 = e_102110; ({ const Value t249568[] = {TX(1845)}; invoke(t249567, NM(54), SITE(159966), t249568, uint32_t(1)); }); })) * 1.3); (t249571 + (0.3 * num(({ const Value t249569 = e_102110; ({ const Value t249570[] = {TX(1982), TX(97)}; invoke(t249569, NM(54), SITE(159967), t249570, uint32_t(2)); }); })))); }); (t249573 * num(({ Value t249572 = get(e_102110, NM(293), SITE(159968)); add(t249572, get(e_102110, NM(3774), SITE(159969))); }))); }) * 0.7));
}
// function 150556
Value w17731(const Call& c) { (void)c;     Value e_102137 = c[0]; 
return Value((({ double t249744 = ({ Value t249741 = ({ const Value t249738 = e_102137; ({ const Value t249739[] = {TX(1934), TX(66)}; invoke(t249738, NM(54), SITE(160067), t249739, uint32_t(2)); }); }); (num(t249741) * num(({ Value t249740 = get(e_102137, NM(352), SITE(160068)); add(t249740, Value((0.4 * num(get(e_102137, NM(3774), SITE(160069)))))); }))); }); (t249744 * num(add(Value(0.6), ({ const Value t249742 = e_102137; ({ const Value t249743[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t249742, NM(422), SITE(160070), t249743, uint32_t(3)); }); })))); }) * 1.2));
}
// at 150681
Value w17786(const Call& c) { (void)c;   const Value tags_102201 = c.fn->held_()[0];  Value t_102212 = restArgs(c, 0); 
return Value((truthy(({ const Value t250261 = t_102212; ({ const Value t250262[] = {Value(function(w17787, "", 1, {tags_102201}, 2))}; invoke(t250261, NM(56), SITE(160397), t250262, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 151349
Value w17874(const Call& c) { (void)c;     Value r_102537 = c[0]; 
return ({ const Value t251415 = r_102537; invoke(t251415, NM(1252), SITE(161514), nullptr, uint32_t(0)); });
}
// function 151687
Value w17905(const Call& c) { (void)c;   const Value H6_102668 = c.fn->held_()[0];  Value k2_102683 = c[0]; 
return element(element(H6_102668, k2_102683), 0.0);
}
// function 152278
Value w17970(const Call& c) { (void)c;   const Value c2_102922 = c.fn->held_()[0]; Box* r_102923 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_102962 = c[0]; Value n3_102963 = c[1]; 
double y_102964 = 0.0; double a2_102965 = 0.0;
double p_102966 = (34.0 / num(get(c2_102922, NM(3854), SITE(162923))));
{ double i_102967 = 0.0;
for (; less(Value(i_102967), n3_102963, 0); (i_102967 = (i_102967 + 1.0))) {
{
if ((((f17964(r_102923) * 0.5) + 0.5) < p_102966)) {
(void)(a2_102965 = ({ double t252905 = a2_102965; (t252905 + (0.12 / (0.06 + std::fabs(f17964(r_102923))))); }));
}
(void)(a2_102965 = ({ double t252906 = a2_102965; (t252906 * (1.0 - (260.0 / num(get(c2_102922, NM(3854), SITE(162924)))))); }));
(void)(y_102964 = ({ double t252907 = f17964(r_102923); (t252907 * Jmin(a2_102965, 1.6)); }));
(void)({ double t252909 = i_102967; ({ const double t252908 = (0.3 * y_102964); put(x_102962, Value(t252909), Value(t252908)); t252908; }); });
}
} }
return undefined;
}
// function 152827
Value w18051(const Call& c) { (void)c;   Box* g_103219 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_103237 = c[0]; 
return Value(({ Value t253768 = get(c3_103237, NM(65), SITE(163664)); equal(t253768, g_103219->v); }));
}
// wipe 152934
Value w18090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t253986(({ const Value t253987 = get(self, NM(2264), SITE(163833)); truthy(t253987) ? t253987 : Value(array()); })); t253986.next();) { Value t_103311 = t253986.now();
(void)({ const Value t253988[] = {t_103311}; call(global(NM(1250), SITE(163834)), undefined, t253988, uint32_t(1)); });
}
(void)({ const Value t253989 = Value(array()); set(self, NM(2264), t253989, SITE(163835)); t253989; });
(void)({ Value t253991; t253991 = ({ const Value t253992 = self; const Value t253993 = get(t253992, NM(3871), SITE(163836)); if (t253993.none()) goto L253990; ({ const Value t253994[] = {TX(2), Value(0.0), TX(2)}; call(t253993, t253992, t253994, uint32_t(3)); }); }); L253990: t253991; });
return undefined;
}
// function 152968
Value w18099(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_103338 = c[0]; 
return ({ const Value t254085 = self; ({ const Value t254086[] = {k_103338}; invoke(t254085, NM(58), SITE(163914), t254086, uint32_t(1)); }); });
}
// function 153904
Value w18169(const Call& c) { (void)c;   const Value x_103710 = c.fn->held_()[0]; const double a3_103738 = num(c.fn->held_()[1]); const double d_103737 = num(c.fn->held_()[2]); const Value k_103712 = c.fn->held_()[3]; const double y2_103739 = num(c.fn->held_()[4]); const double shake_103719 = num(c.fn->held_()[5]); const Value g_103714 = c.fn->held_()[6];   
(void)({ const Value t255264 = x_103710; invoke(t255264, NM(180), SITE(164934), nullptr, uint32_t(0)); });
(void)({ const Value t255265 = x_103710; ({ const Value t255266[] = {Value((a3_103738 - ((0.16 * d_103737) * num(k_103712)))), Value(y2_103739)}; invoke(t255265, NM(187), SITE(164935), t255266, uint32_t(2)); }); });
(void)({ const Value t255267 = x_103710; ({ const Value t255268[] = {Value((a3_103738 - ((0.36 * d_103737) * num(k_103712)))), Value((y2_103739 + shake_103719)), Value((a3_103738 - ((0.36 * d_103737) * num(k_103712)))), Value((num(g_103714) - (0.02 * num(k_103712))))}; invoke(t255267, NM(243), SITE(164936), t255268, uint32_t(4)); }); });
return undefined;
}
// function 154904
Value w18284(const Call& c) { (void)c;   const Value f3_104391 = c.fn->held_()[0];  Value v_104394 = c[0]; Value i_104395 = c[1]; 
return Value(Jmin(250.0, (num(v_104394) * num(element(f3_104391, i_104395)))));
}
// function 156850
Value w18479(const Call& c) { (void)c;   const Value x_105038 = c.fn->held_()[0];  Value s2_105282 = c[0]; Value q2_105283 = c[1]; 
return add(s2_105282, f18475(q2_105283, x_105038));
}
// function 158357
Value w18622(const Call& c) { (void)c;     Value n3_105847 = c[0]; Value x_105848 = c[1]; 
return add(n3_105847, get(x_105848, NM(508), SITE(171038)));
}
// none 158997
Value w18673(const Call& c) { (void)c;      
return TX(14745);
}
// lines 159081
Value w18699(const Call& c) { (void)c;     Value x_105919 = c[0]; 
return listed({listed({TX(2), TX(14841)}), listed({TX(327), TX(3047)}), listed({TX(2), TX(14842)}), listed({TX(2), TX(14843)}), listed({TX(2), TX(14844)}), listed({TX(2), TX(14845)}), listed({TX(2), (truthy(get(get(x_105919, NM(202), SITE(171112)), NM(719), SITE(171113))) ? TX(14846) : TX(14847))})});
}
// tease 159241
Value w18749(const Call& c) { (void)c;      
return TX(15053);
}
// lines 159328
Value w18781(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15147)}), listed({TX(3045), TX(15148), TX(15149)}), listed({TX(327), TX(15150)}), listed({TX(3045), TX(15151), TX(6500)}), listed({TX(3045), TX(15152), TX(6500)}), listed({TX(3045), TX(15153), TX(15154)})});
}
// log 159645
Value w18865(const Call& c) { (void)c;      
return TX(15522);
}
// lines 159653
Value w18868(const Call& c) { (void)c;      
return listed({listed({TX(3639), TX(15525), TX(14606)}), listed({TX(15526), TX(15527), TX(15528)}), listed({TX(2), TX(15529)}), listed({TX(15526), TX(15530), TX(15531)})});
}
// function 160909
Value w19110(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106470 = c.fn->held_()[0];  Value c2_106471 = c[0]; 
return ({ const Value t262204 = ({ const Value t262203[] = {s2_106470, c2_106471}; call(G.fit2_5238, undefined, t262203, uint32_t(2)); }); !truthy(t262204) ? t262204 : Value((f5342(c2_106471) > 1200.0)); });
}
// evening 161040
Value w19174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106516 = c[0]; Value t262284 = c[1]; if (t262284.undef()) t262284 = Value(1.0); Value n3_106517 = t262284; 
(void)({ const Value t262285[] = {Value(less(get(s2_106516, NM(2036), SITE(171903)), n3_106517, 3)), TX(2997)}; call(G.need2_5246, undefined, t262285, uint32_t(2)); });
(void)({ const Value t262286 = s2_106516; const Value t262288 = get(t262286, NM(2036), SITE(171904)); const double t262289 = (num(t262288) - num(n3_106517)); set(t262286, NM(2036), Value(t262289), SITE(171905)); t262289; });
(void)({ const Value t262290 = G.TALE_5326; ({ const Value t262291[] = {s2_106516}; invoke(t262290, NM(2047), SITE(171906), t262291, uint32_t(1)); }); });
return undefined;
}
// function 161076
Value w19185(const Call& c) { (void)c;     Value x_106536 = c[0]; 
return get(x_106536, NM(202), SITE(171944));
}
// swap 161335
Value w19217(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106646 = c[0]; Value id_106647 = c[1]; Value k_106648 = c[2]; 
(void)({ const Value t262796[] = {s2_106646}; call(G.free2_5247, undefined, t262796, uint32_t(1)); });
Value c2_106649 = ({ const Value t262797[] = {s2_106646, id_106647}; call(G.own8_5174, undefined, t262797, uint32_t(2)); }); Value n3_106650 = ({ Value t262799; t262799 = ({ Value t262801 = ({ const Value t262800 = c2_106649; if (t262800.none()) goto L262798; get(t262800, NM(1012), SITE(172282)); }); element(t262801, num(k_106648)); }); L262798: t262799; });
(void)({ const Value t262802[] = {n3_106650, TX(2996)}; call(G.need2_5246, undefined, t262802, uint32_t(2)); });
(void)({ Value t262804 = get(c2_106649, NM(1012), SITE(172284)); double t262805 = num(k_106648); ({ const Value t262803 = get(c2_106649, NM(1755), SITE(172283)); put(t262804, Value(t262805), t262803); t262803; }); });
(void)({ const Value t262806 = n3_106650; set(c2_106649, NM(1755), t262806, SITE(172285)); t262806; });
return undefined;
}
// u 161895
Value f19291(double k_106836, Value s2_106831, Value day17_106834, Value id_106832) { Globals& G = *now_; 
return ({ const Value t263534[] = {({ const Value t263535 = get(s2_106831, NM(137), SITE(172855)); truthy(t263535) ? t263535 : Value(1.0); }), add(day17_106834, Value((400.0 * num(get(s2_106831, NM(422), SITE(172856)))))), Value(double(i32(num(id_106832)) | i32(0.0))), Value(k_106836)}; call(G.hash_260, undefined, t263534, uint32_t(4)); });
}
// summary 162900
Value w19330(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106923 = c[0]; 
return (truthy(s2_106923) ? made(SHAPE(2568), {get(s2_106923, NM(696), SITE(172994)), get(s2_106923, NM(422), SITE(172995)), get(s2_106923, NM(1981), SITE(172996)), get(s2_106923, NM(1966), SITE(172997)), ({ const Value t263711 = get(s2_106923, NM(1431), SITE(172998)); ({ const Value t263712[] = {Value(function(w19331, "", 1, {}, 2))}; invoke(t263711, NM(16), SITE(172999), t263712, uint32_t(1)); }); }), glue({TX(3669), get(s2_106923, NM(422), SITE(173000)), TX(15900), get(s2_106923, NM(1981), SITE(173001)), TX(2834), ({ const Value t263713[] = {get(s2_106923, NM(1966), SITE(173002))}; call(G.money_5059, undefined, t263713, uint32_t(1)); }), (truthy(lengthOf(get(s2_106923, NM(1431), SITE(173005)), SITE(173006))) ? glue({TX(2753), ({ const Value t263714[] = {get(element(get(s2_106923, NM(1431), SITE(173003)), 0.0), NM(141), SITE(173004))}; call(G.ours2_5079, undefined, t263714, uint32_t(1)); })}) : TX(15901)), (truthy(({ const Value t263717[] = {s2_106923}; call(G.place6_5302, undefined, t263717, uint32_t(1)); })) ? glue({TX(2834), ({ const Value t263715[] = {({ const Value t263716[] = {s2_106923}; call(G.place6_5302, undefined, t263716, uint32_t(1)); })}; call(G.cap3_5133, undefined, t263715, uint32_t(1)); })}) : TX(2)), TX(2873)})}) : null);
}
// function 163073
Value w19394(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107043 = c.fn->held_()[0]; const Value c2_107046 = c.fn->held_()[1];  Value x_107066 = c[0]; 
return ({ const Value t264377[] = {s2_107043, c2_107046, x_107066}; call(G.spell2_5203, undefined, t264377, uint32_t(3)); });
}
// function 163105
Value w19427(const Call& c) { (void)c;     Value x_107124 = c[0]; 
return get(get(x_107124, NM(726), SITE(174087)), NM(555), SITE(174088));
}
// function 164392
Value w19639(const Call& c) { (void)c;   const Value n3_107564 = c.fn->held_()[0]; const Value p_107571 = c.fn->held_()[1]; const Value paper2_107565 = c.fn->held_()[2];  Value w_107601 = c[0]; Value i_107602 = c[1]; 
if (less(n3_107564, Value((0.5 + (0.2 * num(i_107602)))), 0)) {
return undefined;
}
Value r_107603 = add(get(w_107601, NM(158), SITE(175697)), Value(0.025));
(void)({ const Value t266169 = p_107571; ({ const Value t266170[] = {get(w_107601, NM(7), SITE(175698)), get(w_107601, NM(158), SITE(175699)), Value(function(w19640, "", 1, {r_107603, i_107602, w_107601, paper2_107565}, 2))}; invoke(t266169, NM(458), SITE(175700), t266170, uint32_t(3)); }); });
return undefined;
}
// function 164421
Value w19642(const Call& c) { (void)c;     Value p_107622 = c[0]; 
return ({ const Value t266256 = ({ const Value t266254 = p_107622; ({ const Value t266255[] = {Value(function(w19643, "", 1, {}, 2))}; invoke(t266254, NM(16), SITE(175766), t266255, uint32_t(1)); }); }); ({ const Value t266257[] = {TX(231)}; invoke(t266256, NM(17), SITE(175767), t266257, uint32_t(1)); }); });
}
// function 164660
Value w19668(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107680 = c.fn->held_()[0]; const double dir_107688 = num(c.fn->held_()[1]);  Value p_107690 = c[0]; 
return ({ const Value t266383[] = {p_107690, made(SHAPE(2652), {get(c2_107680, NM(153), SITE(175917)), Value(dir_107688)})}; call(G.robot_1818, undefined, t266383, uint32_t(2)); });
}
// function 164846
Value w19734(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107767 = c[0]; 
(void)({ const Value t266511 = p2_107767; ({ const Value t266512[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t266511, NM(341), SITE(176038), t266512, uint32_t(3)); }); });
(void)({ const Value t266513[] = {p2_107767}; call(G.creeper_1779, undefined, t266513, uint32_t(1)); });
return undefined;
}
// function 165634
Value w19810(const Call& c) { (void)c;   const Value c2_107983 = c.fn->held_()[0];  Value p_107984 = c[0]; 
return ({ const Value t267110 = p_107984; ({ const Value t267111[] = {Value(0.36), Value(0.685), Value(function(w19811, "", 1, {c2_107983}, 2))}; invoke(t267110, NM(458), SITE(176408), t267111, uint32_t(3)); }); });
}
// overall 166801
Value w20010(const Call& c) { (void)c;     Value p_108390 = c[0]; Value s2_108391 = c[1]; 
(void)({ const Value t268249 = p_108390; ({ const Value t268250[] = {Value(0.28), Value(1.06), Value(0.02), TX(1783)}; invoke(t268249, NM(143), SITE(177264), t268250, uint32_t(4)); }); });
Value c2_108392 = (equal(get(s2_108391, NM(798), SITE(177266)), Value(2.0)) ? TX(3979) : (truthy(get(s2_108391, NM(798), SITE(177265))) ? TX(16702) : TX(3903))); Value e_108393 = (equal(get(s2_108391, NM(798), SITE(177268)), Value(2.0)) ? TX(4246) : (truthy(get(s2_108391, NM(798), SITE(177267))) ? TX(1747) : TX(16703)));
(void)({ const Value t268251 = p_108390; ({ const Value t268252[] = {TX(16704), ({ const Value t268253 = p_108390; ({ const Value t268254[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(16705)}), listed({Value(0.4), c2_108392}), listed({Value(1.0), TX(16706)})}; invoke(t268253, NM(266), SITE(177269), t268254, uint32_t(7)); }); })}; invoke(t268251, NM(248), SITE(177270), t268252, uint32_t(2)); }); });
(void)({ const Value t268255 = p_108390; ({ const Value t268256[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_108393, Value(0.01)}; invoke(t268255, NM(204), SITE(177271), t268256, uint32_t(3)); }); });
for (Walk t268257(listed({Value(0.12), Value(0.44)})); t268257.next();) { Value a2_108394 = t268257.now();
(void)({ const Value t268258 = p_108390; ({ const Value t268259[] = {listed({listed({a2_108394, Value(0.94)}), listed({Value((num(a2_108394) - (less(a2_108394, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_108393, Value(0.018)}; invoke(t268258, NM(204), SITE(177272), t268259, uint32_t(3)); }); });
}
if (equal(get(s2_108391, NM(798), SITE(177273)), Value(2.0))) {
(void)({ const Value t268260 = p_108390; ({ const Value t268261[] = {TX(16707), Value(0.19), Value(0.82), Value(0.045), e_108393}; invoke(t268260, NM(153), SITE(177274), t268261, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_108391, NM(798), SITE(177275)))) {
{
(void)({ const Value t268262 = p_108390; ({ const Value t268263[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2520), Value(0.0)}; invoke(t268262, NM(158), SITE(177276), t268263, uint32_t(6)); }); });
(void)({ const Value t268264 = p_108390; ({ const Value t268265[] = {TX(4512), Value(0.365), Value(0.762), Value(0.03), TX(3895)}; invoke(t268264, NM(153), SITE(177277), t268265, uint32_t(5)); }); });
}
}
}
return undefined;
}
// state 167954
Value w20168(const Call& c) { (void)c;      
return made(SHAPE(1632), {Value(0.0)});
}
// dropped 168198
Value w20224(const Call& c) { Globals& G = *now_; (void)c;     Value p_108940 = c[0]; Value x_108941 = c[1]; Value t269751 = c[2]; if (t269751.undef()) t269751 = Value(object()); Value o_108942 = t269751; Value t269752 = c[3]; if (t269752.undef()) t269752 = Value(0.0); Value y_108943 = t269752; 
(void)({ const Value t269753 = p_108940; ({ const Value t269754[] = {add(x_108941, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t269753, NM(341), SITE(178256), t269754, uint32_t(3)); }); });
(void)({ const Value t269755 = p_108940; ({ const Value t269756[] = {glue({TX(260), add(x_108941, Value(0.3)), TX(16866), add(x_108941, Value(0.6)), TX(16710), add(x_108941, Value(0.95)), TX(16867), add(x_108941, Value(0.7)), TX(4502), add(x_108941, Value(0.3)), TX(16868)}), TX(4467), Value(0.0)}; invoke(t269755, NM(248), SITE(178257), t269756, uint32_t(3)); }); });
(void)({ const Value t269757 = p_108940; ({ const Value t269758[] = {x_108941, add(Value((-0.03)), y_108943), Value(function(w20225, "", 1, {o_108942}, 2)), Value(0.035)}; invoke(t269757, NM(458), SITE(178258), t269758, uint32_t(4)); }); });
(void)({ const Value t269759 = p_108940; ({ const Value t269760[] = {listed({listed({add(x_108941, Value(1.05)), Value(0.0)}), listed({add(x_108941, Value(1.2)), Value(0.01)}), listed({add(x_108941, Value(1.17)), Value(0.09)}), listed({add(x_108941, Value(1.08)), Value(0.06)})}), TX(1719), G.INK14_5542, Value(0.006)}; invoke(t269759, NM(254), SITE(178259), t269760, uint32_t(4)); }); });
(void)({ const Value t269761 = p_108940; ({ const Value t269762[] = {listed({listed({add(x_108941, Value(0.72)), Value(0.0)}), listed({add(x_108941, Value(0.8)), Value(0.0)}), listed({add(x_108941, Value(0.77)), Value(0.05)})}), TX(1719), G.INK14_5542, Value(0.005)}; invoke(t269761, NM(254), SITE(178260), t269762, uint32_t(4)); }); });
return undefined;
}
// lean4 168961
Value w20259(const Call& c) { (void)c;     Value G17_109055 = c[0]; 
return (equal(get(G17_109055, NM(57), SITE(178371)), TX(1555)) ? add(get(G17_109055, NM(1996), SITE(178362)), Value(0.5)) : Value((truthy(({ const Value t269945 = get(G17_109055, NM(727), SITE(178368)); !truthy(t269945) ? t269945 : ({ const Value t269944 = get(G17_109055, NM(2245), SITE(178369)); truthy(t269944) ? t269944 : Value(less(get(G17_109055, NM(1996), SITE(178370)), Value(0.4), 1)); }); })) ? (num(get(G17_109055, NM(665), SITE(178363))) - 0.2) : (truthy(get(G17_109055, NM(727), SITE(178367))) ? (num(get(G17_109055, NM(1996), SITE(178364))) - 0.55) : ({ double t269943 = (num(get(G17_109055, NM(716), SITE(178365))) - 0.15); Jmin(t269943, num(add(get(G17_109055, NM(1996), SITE(178366)), Value(0.62)))); })))));
}
// function 169712
Value w20326(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109217 = c[0]; 
const Value t270234 = c2_109217; needObject(t270234); Value P15_109218 = get(t270234, NM(794), SITE(178599)); double x_109219 = (num(get(get(get(P15_109218, NM(54), SITE(178600)), NM(407), SITE(178601)), NM(7), SITE(178602))) - 0.3); Value w_109220 = ({ const Value t270235[] = {TX(2956), get(P15_109218, NM(476), SITE(178603)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t270235, uint32_t(3)); }); Value h4_109221 = ({ const Value t270236[] = {TX(2956), get(P15_109218, NM(476), SITE(178604))}; construct(G.Way2_5384, t270236, uint32_t(2)); });
(void)({ const Value t270249 = ({ const Value t270247 = ({ const Value t270245 = ({ const Value t270243 = ({ const Value t270241 = ({ const Value t270239 = ({ const Value t270237 = w_109220; ({ const Value t270238[] = {Value(x_109219)}; invoke(t270237, NM(1062), SITE(178605), t270238, uint32_t(1)); }); }); ({ const Value t270240[] = {Value(1.0)}; invoke(t270239, NM(801), SITE(178606), t270240, uint32_t(1)); }); }); ({ const Value t270242[] = {TX(1086), Value(1.4)}; invoke(t270241, NM(1066), SITE(178607), t270242, uint32_t(2)); }); }); ({ const Value t270244[] = {TX(361), Value(1.6), made(SHAPE(927), {made(SHAPE(1444), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t270243, NM(1066), SITE(178608), t270244, uint32_t(3)); }); }); ({ const Value t270246[] = {TX(1086), Value(2.0)}; invoke(t270245, NM(1066), SITE(178609), t270246, uint32_t(2)); }); }); ({ const Value t270248[] = {get(P15_109218, NM(476), SITE(178610))}; invoke(t270247, NM(1062), SITE(178611), t270248, uint32_t(1)); }); }); invoke(t270249, NM(76), SITE(178612), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109220, NM(153), SITE(178613)), listed({listed({Value((((x_109219 - num(get(P15_109218, NM(476), SITE(178614)))) / 1.15) + 3.4)), TX(2956), TX(16899)})}), Value(array()), Value(function(w20327, "at", 1, {w_109220, Value(x_109219), P15_109218}, 2))});
}
// function 169954
Value w20407(const Call& c) { (void)c;     Value c2_109430 = c[0]; 
return Value((less(get(c2_109430, NM(133), SITE(179037)), Value(1.0), 3) && less(get(c2_109430, NM(133), SITE(179038)), Value(4.0), 0)));
}
// constructor 170056
Value w20421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t270790 = c[0]; if (t270790.undef()) t270790 = ({ const Value t270791[] = {TX(14257), TX(13516)}; construct(global(NM(3354), SITE(179043)), t270791, uint32_t(2)); }); Value base10_109448 = t270790; Value t270792 = c[1]; if (t270792.undef()) t270792 = get(global(NM(14), SITE(179044)), NM(1306), SITE(179045)); Value rnd5_109449 = t270792; Value t270793 = c[2]; if (t270793.undef()) t270793 = TX(16927); Value file2_109450 = t270793; 
(void)({ const Value t270794 = base10_109448; set(self, NM(119), t270794, SITE(179046)); t270794; });
(void)({ const Value t270795 = file2_109450; set(self, NM(3864), t270795, SITE(179047)); t270795; });
(void)({ const Value t270796 = rnd5_109449; set(self, NM(1305), t270796, SITE(179048)); t270796; });
(void)({ const double t270797 = 1.0; set(self, NM(449), Value(t270797), SITE(179049)); t270797; });
(void)({ const double t270798 = 1.0; set(self, NM(2398), Value(t270798), SITE(179050)); t270798; });
(void)({ const Value t270799 = Value(array()); set(self, NM(4086), t270799, SITE(179051)); t270799; });
(void)({ const Value t270800 = Value(object()); set(self, NM(1067), t270800, SITE(179052)); t270800; });
(void)({ const Value t270801 = construct(global(NM(423), SITE(179053)), nullptr, uint32_t(0)); set(self, NM(132), t270801, SITE(179054)); t270801; });
(void)({ const Value t270802 = Value(object()); set(self, NM(1311), t270802, SITE(179055)); t270802; });
(void)({ const Value t270803 = Value(object()); set(self, NM(1623), t270803, SITE(179056)); t270803; });
(void)({ const double t270804 = 0.0; set(self, NM(1595), Value(t270804), SITE(179057)); t270804; });
return self;
}
// ctx 170392
Value w20450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_109536 = get(self, NM(152), SITE(179348));
return (truthy(({ Value t271125; t271125 = ({ const Value t271126 = s2_109536; if (t271126.none()) goto L271124; const Value t271127 = get(t271126, NM(942), SITE(179351)); if (t271127.none()) goto L271124; call(t271127, t271126, nullptr, uint32_t(0)); }); L271124: t271125; })) ? get(get(s2_109536, NM(203), SITE(179349)), NM(2070), SITE(179350)) : null);
}
// at 170807
Value w20506(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109702 = c[0]; 
return made(SHAPE(2670), {made(SHAPE(2742), {TX(2956), get(get(self, NM(474), SITE(179968)), NM(476), SITE(179969)), Value(1.0), TX(4152), t_109702, made(SHAPE(2663), {listed({Value(0.34), Value(0.06)}), Value((less(t_109702, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w20507, "", 1, {self}, 2))})});
}
// function 171034
Value w20547(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_109806 = c[0]; 
return ({ const Value t272252 = ({ Value t272250; t272250 = ({ const Value t272251 = element(get(self, NM(1363), SITE(180483)), id_109806); if (t272251.none()) goto L272249; get(t272251, NM(146), SITE(180484)); }); L272249: t272250; }); truthy(t272252) ? t272252 : Value(0.0); });
}
// room 171369
Value w20611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_110013 = get(get(get(self, NM(388), SITE(181071)), NM(2694), SITE(181072)), NM(446), SITE(181073));
return (truthy(element(G.ROOM12_5672, r_110013)) ? r_110013 : TX(3406));
}
// lamps 172595
Value w20802(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110597 = c[0]; 
Value L3_110598 = ({ const Value t274258 = G.barn_5776; ({ const Value t274259[] = {c2_110597}; invoke(t274258, NM(242), SITE(182082), t274259, uint32_t(1)); }); }); double o_110599 = (truthy(get(c2_110597, NM(132), SITE(182083))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM26_5748, Value((1.25 * num(L3_110598)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM26_5748, Value((0.5 * num(L3_110598)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM26_5748, Value((0.62 * num(L3_110598)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_5749, Value((0.75 * o_110599))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_5749, Value((0.5 * o_110599))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_110599))})});
}
// all 172908
Value w20845(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110793 = c[0]; 
return Value((num(({ Value t274792 = ({ const Value t274788 = G.bank6_5789; ({ const Value t274789[] = {c2_110793, Value(0.0)}; invoke(t274788, NM(407), SITE(182391), t274789, uint32_t(2)); }); }); add(t274792, ({ const Value t274790 = G.bank6_5789; ({ const Value t274791[] = {c2_110793, Value(3.0)}; invoke(t274790, NM(407), SITE(182392), t274791, uint32_t(2)); }); })); })) / 2.0));
}
// canvas 173334
Value w20900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_110955 = c[0]; Value h4_110956 = c[1]; 
Value c2_110957 = ({ const Value t275343 = global(NM(5), SITE(182933)); ({ const Value t275344[] = {TX(19)}; invoke(t275343, NM(41), SITE(182934), t275344, uint32_t(1)); }); });
(void)({ const double t275345 = Jmax(1.0, Jround(num(w_110955))); set(c2_110957, NM(29), Value(t275345), SITE(182935)); t275345; });
(void)({ const double t275346 = Jmax(1.0, Jround(num(h4_110956))); set(c2_110957, NM(42), Value(t275346), SITE(182936)); t275346; });
return c2_110957;
}
// at15 173419
double f20908(double a2_111018, double y2_111019, double vx_111010, double hz_111011, double H6_111006) { 
return (vx_111010 + (((a2_111018 - vx_111010) * (y2_111019 - hz_111011)) / (H6_111006 - hz_111011)));
}
// function 173690
Value w20927(const Call& c) { Globals& G = *now_; (void)c;   const double l_111172 = num(c.fn->held_()[0]);  Value p3_111186 = c[0]; 
(void)({ const Value t275938 = p3_111186; ({ const Value t275939[] = {Value(0.0), Value((-0.019)), Value((l_111172 - 0.06)), Value(0.038), TX(4209), Value(1.0), Value(0.006), Value(0.005)}; invoke(t275938, NM(158), SITE(183490), t275939, uint32_t(8)); }); });
(void)({ const Value t275940 = p3_111186; ({ const Value t275941[] = {listed({listed({Value((l_111172 - 0.06)), Value((-0.019))}), listed({Value(l_111172), Value(0.0)}), listed({Value((l_111172 - 0.06)), Value(0.019)})}), TX(17316), G.INK18_5795, Value(0.005)}; invoke(t275940, NM(254), SITE(183491), t275941, uint32_t(4)); }); });
(void)({ const Value t275942 = p3_111186; ({ const Value t275943[] = {listed({listed({Value((l_111172 - 0.018)), Value((-0.006))}), listed({Value(l_111172), Value(0.0)}), listed({Value((l_111172 - 0.018)), Value(0.006)})}), TX(17314), Value(0.0)}; invoke(t275942, NM(254), SITE(183492), t275943, uint32_t(3)); }); });
(void)({ const Value t275944 = p3_111186; ({ const Value t275945[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4349), G.INK18_5795, Value(0.0), Value(0.005)}; invoke(t275944, NM(158), SITE(183493), t275945, uint32_t(8)); }); });
return undefined;
}
// block 174303
Value w21026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111528 = c[0]; Value a2_111529 = c[1]; Value b_111530 = c[2]; 
(void)({ const Value t276774 = p_111528; ({ const Value t276775[] = {Value((num(a2_111529) - 0.08)), b_111530, Value(0.16), Value(0.07), ({ const Value t276776 = p_111528; ({ const Value t276777[] = {Value(0.0), b_111530, Value(0.0), add(b_111530, Value(0.07)), listed({Value(0.0), TX(4305)}), listed({Value(1.0), TX(17429)})}; invoke(t276776, NM(266), SITE(184082), t276777, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t276774, NM(158), SITE(184083), t276775, uint32_t(8)); }); });
(void)({ const Value t276778 = p_111528; ({ const Value t276779[] = {listed({listed({Value((num(a2_111529) - 0.08)), add(b_111530, Value(0.055))}), listed({Value((num(a2_111529) - 0.03)), add(b_111530, Value(0.07))})}), TX(17350), Value(0.0014)}; invoke(t276778, NM(204), SITE(184084), t276779, uint32_t(3)); }); });
(void)({ const Value t276780 = p_111528; ({ const Value t276781[] = {listed({listed({add(a2_111529, Value(0.08)), add(b_111530, Value(0.055))}), listed({add(a2_111529, Value(0.03)), add(b_111530, Value(0.07))})}), TX(17350), Value(0.0014)}; invoke(t276780, NM(204), SITE(184085), t276781, uint32_t(3)); }); });
for (Walk t276782(listed({Value((-0.042)), Value(0.042)})); t276782.next();) { Value d_111531 = t276782.now();
(void)({ const Value t276783 = p_111528; ({ const Value t276784[] = {Value((num(add(a2_111529, d_111531)) - 0.003)), b_111530, Value(0.006), Value(0.07), TX(3893), Value(0.0)}; invoke(t276783, NM(158), SITE(184086), t276784, uint32_t(6)); }); });
}
(void)({ const Value t276785 = self; ({ const Value t276786[] = {p_111528, TX(17430), a2_111529, add(b_111530, Value(0.024)), Value(0.024), Value(0.07), TX(4682), Value(700.0)}; invoke(t276785, NM(39), SITE(184087), t276786, uint32_t(8)); }); });
return undefined;
}
// function 174313
Value w21028(const Call& c) { (void)c;     Value p2_111537 = c[0]; 
return ({ const Value t276801 = p2_111537; ({ const Value t276802[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t276801, NM(341), SITE(184094), t276802, uint32_t(4)); }); });
}
// function 176018
Value w21286(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112404 = c[0]; 
(void)({ const Value t279051 = p2_112404; ({ const Value t279052[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t279051, NM(341), SITE(185128), t279052, uint32_t(4)); }); });
(void)({ const Value t279053 = p2_112404; ({ const Value t279054[] = {Value(0.0), Value(0.0), Value(0.058), TX(4143), G.INK21_5868, Value(0.004)}; invoke(t279053, NM(143), SITE(185129), t279054, uint32_t(6)); }); });
(void)({ const Value t279055 = p2_112404; ({ const Value t279056[] = {Value(0.0), Value(0.0), Value(0.047), TX(17703), G.INK21_5868, Value(0.002)}; invoke(t279055, NM(143), SITE(185130), t279056, uint32_t(6)); }); });
(void)({ const Value t279057 = p2_112404; ({ const Value t279058[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4143), Value(0.013)}; invoke(t279057, NM(196), SITE(185131), t279058, uint32_t(7)); }); });
(void)({ const Value t279059 = p2_112404; ({ const Value t279060[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(17704), Value(0.004)}; invoke(t279059, NM(196), SITE(185132), t279060, uint32_t(7)); }); });
return undefined;
}
// function 176677
Value w21365(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112728 = c[0]; 
return ({ const Value t279720[] = {p2_112728}; call(G.bench_1796, undefined, t279720, uint32_t(1)); });
}
// live 177467
Value w21504(const Call& c) { Globals& G = *now_; (void)c;     Value p_113051 = c[0]; Value t_113052 = c[1]; Value q2_113053 = c[2]; 
(void)({ const Value t280789 = q2_113053; ({ const Value t280790[] = {p_113051, t_113052, TX(2526), Value(1.35), made(SHAPE(1082), {TX(1252), Value(1.0)})}; invoke(t280789, NM(2055), SITE(185992), t280790, uint32_t(5)); }); });
(void)({ const Value t280791 = q2_113053; ({ const Value t280792[] = {p_113051, t_113052, TX(2957), Value(3.65), made(SHAPE(1092), {Value((-1.0)), TX(1252), Value(1.0)})}; invoke(t280791, NM(2055), SITE(185993), t280792, uint32_t(5)); }); });
Value l_113054 = Value(array());
{ double i_113055 = 0.0;
for (; (i_113055 <= 12.0); (i_113055 = (i_113055 + 1.0))) {
{
double u_113056 = (i_113055 / 12.0);
(void)({ const Value t280794 = l_113054; ({ const Value t280795[] = {listed({({ const Value t280796[] = {Value(1.74), Value(3.26), Value(u_113056)}; call(G.mix39_5925, undefined, t280796, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_113056) * (1.0 - u_113056)) * (1.0 + (0.1 * num(({ const Value t280797[] = {Value((num(t_113052) * 2.0))}; call(G.sin11_5926, undefined, t280797, uint32_t(1)); })))))))})}; invoke(t280794, NM(2), SITE(185994), t280795, uint32_t(1)); }); });
}
} }
(void)({ const Value t280798 = p_113051; ({ const Value t280799[] = {l_113054, G.INK22_5923, Value(0.03)}; invoke(t280798, NM(204), SITE(185995), t280799, uint32_t(3)); }); });
(void)({ const Value t280800 = p_113051; ({ const Value t280801[] = {l_113054, TX(4093), Value(0.018)}; invoke(t280800, NM(204), SITE(185996), t280801, uint32_t(3)); }); });
return undefined;
}
// back 177617
Value w21526(const Call& c) { Globals& G = *now_; (void)c;     Value p_113109 = c[0]; Value w_113110 = c[1]; Value h4_113111 = c[2]; 
(void)({ const Value t280980[] = {p_113109, w_113110, h4_113111, listed({TX(17795), TX(17796)}), made(SHAPE(2128), {TX(17797)})}; call(G.room6_5952, undefined, t280980, uint32_t(5)); });
(void)({ const Value t280981[] = {p_113109, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(18044), TX(18045)}; call(G.window_2_5950, undefined, t280981, uint32_t(7)); });
(void)({ const Value t280982 = p_113109; ({ const Value t280983[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t280984 = p_113109; ({ const Value t280985[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(17801)}), listed({Value(0.3), TX(17802)}), listed({Value(1.0), TX(17803)})}; invoke(t280984, NM(266), SITE(186076), t280985, uint32_t(7)); }); }), G.INK22_5923, Value(0.05)}; invoke(t280982, NM(158), SITE(186077), t280983, uint32_t(7)); }); });
(void)({ const Value t280986 = p_113109; ({ const Value t280987[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4181), Value(0.0)}; invoke(t280986, NM(158), SITE(186078), t280987, uint32_t(6)); }); });
(void)({ const Value t280988 = p_113109; ({ const Value t280989[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(17804), G.INK22_5923, Value(0.003), Value(0.006)}; invoke(t280988, NM(158), SITE(186079), t280989, uint32_t(8)); }); });
return undefined;
}
// live 177879
Value w21575(const Call& c) { Globals& G = *now_; (void)c;     Value p_113269 = c[0]; Value t_113270 = c[1]; Value q3_113271 = c[2]; 
(void)({ const Value t281311 = p_113269; ({ const Value t281312[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(17884), Value(0.022)}; invoke(t281311, NM(204), SITE(186237), t281312, uint32_t(3)); }); });
(void)({ const Value t281313 = p_113269; ({ const Value t281314[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(17891), Value(0.007)}; invoke(t281313, NM(204), SITE(186238), t281314, uint32_t(3)); }); });
(void)({ const Value t281315 = p_113269; ({ const Value t281316[] = {Value(0.72), Value((-0.05)), Value(function(w21576, "", 1, {}, 2))}; invoke(t281315, NM(458), SITE(186239), t281316, uint32_t(3)); }); });
(void)({ const Value t281317 = q3_113271; ({ const Value t281318[] = {p_113269, t_113270, TX(2528), Value(1.25), made(SHAPE(2914), {Value(1.0), TX(1197), TX(1197), Value(1.05), made(SHAPE(1451), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t281319[] = {Value((num(t_113270) * 0.8))}; call(G.sin11_5926, undefined, t281319, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t281317, NM(2055), SITE(186240), t281318, uint32_t(5)); }); });
(void)({ const Value t281320[] = {p_113269, t_113270, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_5920, undefined, t281320, uint32_t(6)); });
return undefined;
}
// function 178367
Value w21676(const Call& c) { Globals& G = *now_; (void)c;     Value p_113590 = c[0]; Value w_113591 = c[1]; Value h4_113592 = c[2]; 
(void)({ const Value t282130[] = {p_113590, w_113591, h4_113592, TX(17971), TX(18225)}; call(G.night10_5887, undefined, t282130, uint32_t(5)); });
for (Walk t282131(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t282131.next();) { const Value t282132 = listOf(t282131.now()); Value a2_113593 = element(t282132, 0.0); Value b_113594 = element(t282132, 1.0); Value r_113595 = element(t282132, 2.0);
(void)({ const Value t282133 = p_113590; ({ const Value t282134[] = {a2_113593, Value((num(h4_113592) * num(b_113594))), r_113595, TX(18226), Value(0.0)}; invoke(t282133, NM(143), SITE(186625), t282134, uint32_t(5)); }); });
}
return undefined;
}
// function 178863
Value w21762(const Call& c) { (void)c;     Value q2_113851 = c[0]; 
return ({ const Value t282867 = element(q2_113851, 0.0); !truthy(t282867) ? t282867 : Value(!equal(element(q2_113851, 0.0), TX(327))); });
}
// next 178893
Value w21767(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(187237)))) {
return undefined;
}
Value q2_113858 = ({ const Value t282911 = get(self, NM(276), SITE(187238)); invoke(t282911, NM(272), SITE(187239), nullptr, uint32_t(0)); });
while (truthy(({ const Value t282912 = q2_113858; !truthy(t282912) ? t282912 : Value(equal(element(q2_113858, 0.0), TX(327))); }))) {
{
(void)({ const Value t282913 = self; ({ const Value t282914[] = {q2_113858}; invoke(t282913, NM(2067), SITE(187240), t282914, uint32_t(1)); }); });
(void)(q2_113858 = ({ const Value t282915 = get(self, NM(276), SITE(187241)); invoke(t282915, NM(272), SITE(187242), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_113858)) {
return (truthy(get(self, NM(2409), SITE(187244))) ? ({ const Value t282916 = self; invoke(t282916, NM(981), SITE(187243), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t282917 = self; ({ const Value t282918[] = {q2_113858}; invoke(t282917, NM(49), SITE(187245), t282918, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(276), SITE(187246)), SITE(187247))) && !truthy(get(self, NM(2409), SITE(187248)))) && !truthy(get(self, NM(547), SITE(187249))))) {
(void)({ const Value t282919 = self; ({ const Value t282920[] = {TX(13578)}; invoke(t282919, NM(1888), SITE(187250), t282920, uint32_t(1)); }); });
}
(void)({ const Value t282921 = self; invoke(t282921, NM(469), SITE(187251), nullptr, uint32_t(0)); });
return undefined;
}
// function 179532
Value w21894(const Call& c) { Globals& G = *now_; (void)c;     Value l_114090 = c[0]; 
return glue({TX(17255), ({ const Value t283997 = ({ const Value t283996[] = {l_114090}; call(G.h3_5999, undefined, t283996, uint32_t(1)); }); ({ const Value t283998[] = {regex(TX(18437), "g"), TX(18438)}; invoke(t283997, NM(1573), SITE(188440), t283998, uint32_t(2)); }); }), TX(53)});
}
// function 179543
Value w21900(const Call& c) { (void)c;     Value c2_114105 = c[0]; 
return Value((equal(({ Value t284045; t284045 = ({ const Value t284046 = get(c2_114105, NM(1066), SITE(188480)); if (t284046.none()) goto L284044; element(t284046, 0.0); }); L284044: t284045; }), TX(2703)) && !truthy(get(c2_114105, NM(706), SITE(188481)))));
}
// function 179653
Value w21953(const Call& c) { (void)c;     Value g_114232 = c[0]; 
return ({ Value t284388; t284388 = ({ const Value t284389 = get(g_114232, NM(75), SITE(188837)); if (t284389.none()) goto L284387; lengthOf(t284389, SITE(188838)); }); L284387: t284388; });
}
// function 179711
Value w21982(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114284 = c[0]; 
return ({ const Value t284643 = self; ({ const Value t284644[] = {c2_114284}; invoke(t284643, NM(1417), SITE(189083), t284644, uint32_t(1)); }); });
}
// function 179764
Value w21995(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_114302 = c.fn->held_()[0];  const Value t284706 = listOf(c[0]); Value w_114312 = element(t284706, 0.0); Value t_114313 = element(t284706, 1.0); 
return ({ const Value t284707 = get(self, NM(188), SITE(189128)); ({ const Value t284708[] = {({ const Value t284709[] = {get(q2_114302, NM(50), SITE(189129)), w_114312, t_114313}; call(G.lineId_5051, undefined, t284709, uint32_t(3)); })}; invoke(t284707, NM(58), SITE(189130), t284708, uint32_t(1)); }); });
}
// function 179913
Value w22014(const Call& c) { (void)c;      
return Value(1.0);
}
// lampDown 181015
Value w22119(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_6163, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t285567 = 1.0; set(G.lamps2_6162, NM(455), Value(t285567), SITE(189949)); t285567; });
}
return undefined;
}
// vols 181705
Value f22281(Value l_114677) { 
return ({ const Value t286334 = ({ const Value t286332 = l_114677; ({ const Value t286333[] = {Value(function(w22282, "", 1, {}, 2))}; invoke(t286332, NM(16), SITE(190655), t286333, uint32_t(1)); }); }); ({ const Value t286335[] = {TX(2)}; invoke(t286334, NM(17), SITE(190656), t286335, uint32_t(1)); }); });
}
// rules 181819
Value w22328(const Call& c) { Globals& G = *now_; (void)c;      
return f6416(get(G.S36_6039, NM(449), SITE(190884)), Value(true));
}
// tank 182316
Value w22396(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_6039, NM(1072), SITE(191271)), NM(548), SITE(191272)), NM(251), SITE(191273));
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)f30, "tunnelwall.js:21 put7"},
{(const void*)w31, "tunnelwall.js:21 function"},
{(const void*)f40, "townfolk.js:36 at15"},
{(const void*)f47, "townfolk.js:50 h4"},
{(const void*)f99, "leafwork.js:28 P15"},
{(const void*)f107, "mould.js:21 set8"},
{(const void*)w131, "mould.js:38 rect"},
{(const void*)w147, "germanykit.js:12 lines"},
{(const void*)w166, "germanykit.js:33 smoke"},
{(const void*)f193, "waterface.js:31 lake"},
{(const void*)f219, "germanyview.js:119 vines"},
{(const void*)w228, "germanchurches.js:49 function"},
{(const void*)f246, "germanystation.js:116 chemist"},
{(const void*)w349, "road.js:128 function"},
{(const void*)f431, "road.js:51 owner"},
{(const void*)f449, "road.js:193 lanes2"}, {(const void*)w449, "road.js:193 lanes2"},
{(const void*)w459, "road.js:201 function"},
{(const void*)w508, "loads.js:61 function"},
{(const void*)f562, "carart.js:1177 bow"},
{(const void*)f563, "carart.js:1178 trace"},
{(const void*)f570, "carart.js:1194 cut3"},
{(const void*)w642, "carart.js:1370 function"},
{(const void*)w653, "carart.js:1398 function"},
{(const void*)w761, "lampmap.js:14 patch2"},
{(const void*)f941, "fauna.js:291 tail3"},
{(const void*)w984, "nature.js:18 function"},
{(const void*)f1052, "stationkinds.js:159 drumPump"},
{(const void*)w1075, "roadstop.js:37 function"},
{(const void*)g1210, "stationlocal.js:81 function"}, {(const void*)w1210, "stationlocal.js:81 function"},
{(const void*)g1293, "stationlocal.js:130 function"}, {(const void*)w1293, "stationlocal.js:130 function"},
{(const void*)w1325, "stationlocal.js:151 function"},
{(const void*)g1329, "stationlocal.js:158 function"}, {(const void*)w1329, "stationlocal.js:158 function"},
{(const void*)g1360, "stationwild.js:16 function"}, {(const void*)w1360, "stationwild.js:16 function"},
{(const void*)w1429, "stationwild.js:43 function"},
{(const void*)w1442, "stationwild.js:53 function"},
{(const void*)g1550, "stationrest.js:63 function"}, {(const void*)w1550, "stationrest.js:63 function"},
{(const void*)g1559, "stationrest.js:66 function"}, {(const void*)w1559, "stationrest.js:66 function"},
{(const void*)g1592, "stationmoonrest.js:23 function"}, {(const void*)w1592, "stationmoonrest.js:23 function"},
{(const void*)g1629, "stationmoonrest.js:46 function"}, {(const void*)w1629, "stationmoonrest.js:46 function"},
{(const void*)g1706, "stationmoon.js:33 function"}, {(const void*)w1706, "stationmoon.js:33 function"},
{(const void*)f1823, "clouds.js:195 put7"},
{(const void*)f1824, "clouds.js:204 high4"},
{(const void*)w1869, "shopwrecks.js:30 function"},
{(const void*)f1895, "roadcut.js:21 pt"},
{(const void*)f1896, "roadcut.js:21 shape11"},
{(const void*)w1910, "roadcut.js:43 function"},
{(const void*)w1956, "roadpaint.js:38 function"},
{(const void*)w2023, "roadpaint.js:88 function"},
{(const void*)f2094, "roadview.js:270 at15"},
{(const void*)f2184, "roadview.js:491 body3"},
{(const void*)f2195, "roadview.js:506 see3"},
{(const void*)f2293, "roadview.js:690 cutOf"},
{(const void*)f2365, "roadview.js:191 PY"}, {(const void*)w2365, "roadview.js:191 PY"},
{(const void*)f2398, "roadview.js:217 keep4"}, {(const void*)w2398, "roadview.js:217 keep4"},
{(const void*)f2410, "roadview.js:290 signAt"},
{(const void*)w2438, "roadview.js:325 function"},
{(const void*)w2684, "nevadaland.js:174 function"},
{(const void*)f2692, "nevadacanyon.js:37 top3"},
{(const void*)f2826, "stalls.js:45 hung2"},
{(const void*)f2875, "asiaview.js:125 put7"},
{(const void*)f2911, "asiaview.js:175 bad"},
{(const void*)w2912, "asiaview.js:175 function"},
{(const void*)f3105, "floridaplaces.js:70 state4"},
{(const void*)w3109, "floridaplaces.js:74 function"},
{(const void*)f3111, "floridaplaces.js:79 ground5"},
{(const void*)w3154, "moonlock.js:42 has"},
{(const void*)f3190, "mooncity.js:26 design"},
{(const void*)f3334, "mooncity.js:191 cave"}, {(const void*)w3334, "mooncity.js:191 cave"},
{(const void*)f3467, "moonrest.js:37 curio"}, {(const void*)w3467, "moonrest.js:37 curio"},
{(const void*)f3489, "dreamview.js:56 trail"}, {(const void*)w3489, "dreamview.js:56 trail"},
{(const void*)w3497, "dreamview.js:90 function"},
{(const void*)f3705, "japantowns.js:31 posthouse"},
{(const void*)f3745, "japansights.js:79 ferriswheel"}, {(const void*)w3745, "japansights.js:79 ferriswheel"},
{(const void*)f3748, "japansights.js:84 cranes"}, {(const void*)w3748, "japansights.js:84 cranes"},
{(const void*)f3790, "japanview.js:9 over16"}, {(const void*)w3790, "japanview.js:9 over16"},
{(const void*)f3893, "bridges.js:29 pier"},
{(const void*)w3953, "earth.js:75 function"},
{(const void*)f3983, "earth.js:90 under6"},
{(const void*)w3993, "earth.js:99 function"},
{(const void*)f4028, "roofs.js:146 wordMesh"},
{(const void*)f4039, "gallery.js:15 F7"},
{(const void*)f4134, "sites.js:298 digits"},
{(const void*)f4304, "form3.js:112 faces2"},
{(const void*)w4328, "form3.js:157 round14"},
{(const void*)w4353, "form3.js:133 function"},
{(const void*)f4457, "houses.js:56 T5"},
{(const void*)w4523, "meet.js:42 function"},
{(const void*)f4540, "meet.js:18 slab3"},
{(const void*)f4551, "meet.js:87 feet"}, {(const void*)w4551, "meet.js:87 feet"},
{(const void*)f4581, "lines.js:7 Y"},
{(const void*)f4605, "tokyo.js:34 hh"}, {(const void*)w4605, "tokyo.js:34 hh"},
{(const void*)w4808, "solid.js:76 function"},
{(const void*)w4897, "solid.js:153 function"},
{(const void*)w5044, "sides.js:10 function"},
{(const void*)f5181, "builder.js:72 answer3"}, {(const void*)w5181, "builder.js:72 answer3"},
{(const void*)w5198, "builder.js:113 function"},
{(const void*)w5239, "builder.js:38 function"},
{(const void*)f5338, "career.js:188 pay"}, {(const void*)w5338, "career.js:188 pay"},
{(const void*)w5392, "career.js:413 function"},
{(const void*)f5479, "career.js:758 p"},
{(const void*)w5732, "shopollie.js:65 function"},
{(const void*)w5735, "shopollie.js:66 function"},
{(const void*)w5747, "shopollie.js:72 function"},
{(const void*)w5761, "shopollie.js:92 function"},
{(const void*)w5823, "shopdrive.js:42 function"},
{(const void*)w5886, "shophome.js:67 function"},
{(const void*)w5903, "shophome.js:111 function"},
{(const void*)f5910, "shophome.js:124 act4"}, {(const void*)w5910, "shophome.js:124 act4"},
{(const void*)w5926, "shopshed.js:121 at"},
{(const void*)w5931, "shopshed.js:123 function"},
{(const void*)w5938, "shopshed.js:130 function"},
{(const void*)w5940, "shopshed.js:134 shedStar"},
{(const void*)f6052, "shopshed.js:268 x"},
{(const void*)w6059, "shopshed.js:272 function"},
{(const void*)f6172, "shopacts.js:87 pipe4"}, {(const void*)w6172, "shopacts.js:87 pipe4"},
{(const void*)f6183, "shopacts.js:101 fit3"}, {(const void*)w6183, "shopacts.js:101 fit3"},
{(const void*)w6217, "shopacts.js:177 at"},
{(const void*)f6233, "shopvoice.js:76 talk2"},
{(const void*)w6289, "shopbig.js:15 at"},
{(const void*)f6339, "lastweek.js:14 planOf2"},
{(const void*)f6381, "main.js:80 rebuild"},
{(const void*)w6459, "main.js:716 ask"},
{(const void*)w6487, "units.js:17 set"},
{(const void*)w6511, "draw.js:41 fingerTime"},
{(const void*)w6561, "draw.js:187 suits"},
{(const void*)w6778, "dials2.js:252 live"},
{(const void*)w6937, "dials.js:133 constructor"},
{(const void*)w7041, "dials.js:351 live"},
{(const void*)w7116, "dials.js:443 function"},
{(const void*)w7130, "dials.js:458 pos"},
{(const void*)f7179, "dials.js:604 lamp8"},
{(const void*)w7224, "clocks.js:99 on"},
{(const void*)w7272, "clocks.js:234 function"},
{(const void*)w7456, "peoples.js:13 pumpsOf"},
{(const void*)w7463, "peoples.js:19 mm"},
{(const void*)w7474, "peoples.js:20 moneyAt"},
{(const void*)w7707, "germanydom.js:36 oldfront"},
{(const void*)f7737, "germanydom.js:67 rib"},
{(const void*)w7745, "germanydom.js:101 warm2"},
{(const void*)w7964, "alpsview.js:160 krampus"},
{(const void*)w8116, "germanyland.js:68 has"},
{(const void*)w8209, "germanylittles.js:61 ropes"},
{(const void*)w8379, "paint.js:96 first"},
{(const void*)w8421, "carart.js:1311 function"},
{(const void*)w8454, "carart.js:1340 dress"},
{(const void*)w8580, "roadfast.js:75 hear"},
{(const void*)w8673, "roadroom.js:48 function"},
{(const void*)w8688, "roadroom.js:67 function"},
{(const void*)w8690, "roadhand.js:11 function"},
{(const void*)w8740, "roadround.js:9 at"},
{(const void*)w8785, "traffic.js:77 broad"},
{(const void*)w8981, "fauna.js:118 function"},
{(const void*)w9013, "roadbeasts.js:31 function"},
{(const void*)w9026, "roadside.js:14 postOff"},
{(const void*)w9131, "stationroom.js:52 function"},
{(const void*)w9159, "stationkinds.js:90 function"},
{(const void*)w9269, "stationlocal.js:17 function"},
{(const void*)g9390, "stationplays.js:115 function"}, {(const void*)w9390, "stationplays.js:115 function"},
{(const void*)w9447, "stationlife.js:72 view"},
{(const void*)w9461, "stationlife.js:92 half"},
{(const void*)g9464, "stationlife.js:97 wait"}, {(const void*)w9464, "stationlife.js:97 wait"},
{(const void*)w9490, "stationlife.js:112 function"},
{(const void*)w9524, "stationlife.js:166 direct"},
{(const void*)w9686, "africabeasts.js:10 function"},
{(const void*)f9691, "africabeasts.js:121 a2"},
{(const void*)w9711, "roadherd.js:52 function"},
{(const void*)w9734, "shopthings.js:1 ENGINES"},
{(const void*)w9748, "shopthings.js:1 can"},
{(const void*)w9768, "shopthings.js:1 jack"},
{(const void*)f9846, "roadage.js:92 lanes2"},
{(const void*)w9908, "cloudpaint.js:6 S5"},
{(const void*)g9996, "clouds.js:143 relight"}, {(const void*)w9996, "clouds.js:143 relight"},
{(const void*)w10101, "wild.js:82 garden"},
{(const void*)w10129, "wild.js:135 function"},
{(const void*)w10220, "shopthings.js:24 ink"},
{(const void*)w10262, "shopthings.js:95 compressor"},
{(const void*)w10300, "shopthings.js:130 head2"},
{(const void*)w10307, "shopthings.js:134 function"},
{(const void*)w10317, "shopwrecks.js:4 function"},
{(const void*)w10324, "shopwrecks.js:8 bolts"},
{(const void*)w10446, "light.js:155 frac3"},
{(const void*)w10461, "stills.js:15 constructor"},
{(const void*)w10525, "roadview.js:156 set3"},
{(const void*)w10531, "roadview.js:163 spotOf"},
{(const void*)w10544, "alpssights.js:4 river3"},
{(const void*)w10624, "alpsvillage.js:16 function"},
{(const void*)f10673, "alpsland.js:14 hill2"},
{(const void*)w10797, "alpslittles.js:85 skirack"},
{(const void*)w10954, "nevadaview.js:275 tiedhorse"},
{(const void*)f10991, "nevadaview.js:345 mat5"},
{(const void*)w11113, "nevadathird.js:20 species"},
{(const void*)w11185, "nevadasights.js:73 stripmall"},
{(const void*)w11217, "nevadasights.js:112 sternwheeler"},
{(const void*)w11222, "nevadasights.js:115 lakesail"},
{(const void*)w11412, "nevadalittles.js:176 beehives"},
{(const void*)w11458, "nevadacity.js:72 function"},
{(const void*)w11554, "africaplants.js:32 function"},
{(const void*)w11658, "africalittles.js:73 fireside"},
{(const void*)w11690, "africaview.js:7 wide2"},
{(const void*)w11719, "africaview.js:34 shops"},
{(const void*)f11760, "africaview.js:71 q2"},
{(const void*)w11805, "stalls.js:22 function"},
{(const void*)w11906, "asiaview.js:30 rice"},
{(const void*)w11957, "asiaview.js:184 shopAt"},
{(const void*)w12176, "asiaplaces.js:241 function"},
{(const void*)w12451, "asiabazaar.js:80 regions7"},
{(const void*)w12528, "floridaview.js:29 seaoats"},
{(const void*)w12780, "floridaplaces.js:194 function"},
{(const void*)w12798, "floridaplaces.js:209 function"},
{(const void*)w12876, "floridaplaces.js:290 blackbear"},
{(const void*)w12883, "floridaplaces.js:300 S10"},
{(const void*)w12893, "floridacity.js:23 back2"},
{(const void*)w12981, "florida.js:155 function"},
{(const void*)w13088, "moontown.js:16 function"},
{(const void*)w13111, "moontown.js:54 stall"},
{(const void*)w13112, "moontown.js:55 chess"},
{(const void*)w13130, "moontown.js:73 lamp5"},
{(const void*)w13136, "moontown.js:81 wash"},
{(const void*)w13155, "moontown.js:105 basket"},
{(const void*)w13171, "moontown.js:135 function"},
{(const void*)w13175, "mooncity.js:5 function"},
{(const void*)w13232, "mooncity.js:196 function"},
{(const void*)w13291, "moonlockview.js:118 PY"},
{(const void*)w13318, "moonsights.js:22 iceworks"},
{(const void*)w13449, "dream.js:15 flat7"},
{(const void*)w13482, "japankit.js:20 rgb7"},
{(const void*)w13529, "japankit.js:105 sasa"},
{(const void*)w13552, "japantokyo.js:7 signOn"},
{(const void*)w13711, "japanplaces.js:100 fire3"},
{(const void*)w13903, "japan.js:32 function"},
{(const void*)w13993, "stamps.js:57 function"},
{(const void*)w14005, "coarse.js:33 COVER"},
{(const void*)w14206, "sites.js:52 tent"},
{(const void*)w14224, "sites.js:72 bike"},
{(const void*)w14256, "sites.js:122 function"},
{(const void*)w14276, "sites.js:142 function"},
{(const void*)f14507, "moon.js:101 E2"},
{(const void*)f14548, "moon.js:133 lp"},
{(const void*)w14612, "moon.js:161 function"},
{(const void*)f14625, "moon.js:163 P15"},
{(const void*)w14702, "form3.js:11 far4"},
{(const void*)w14750, "meet.js:1 arena"},
{(const void*)w14768, "lineup.js:5 ease6"},
{(const void*)w14955, "scene.js:187 function"},
{(const void*)w14956, "scene.js:190 function"},
{(const void*)f14958, "scene.js:193 yardOf"}, {(const void*)w14958, "scene.js:193 yardOf"},
{(const void*)f14967, "scene.js:196 get"},
{(const void*)f14980, "scene.js:206 W9"},
{(const void*)w14994, "scene.js:215 function"},
{(const void*)w15194, "sky.js:7 lifeOf"},
{(const void*)w15203, "sky.js:30 size"},
{(const void*)w15278, "traffic.js:9 pp"},
{(const void*)w15325, "traffic.js:114 beam"},
{(const void*)w15371, "traffic.js:216 back"},
{(const void*)w15564, "traffic.js:545 mirrorglass"},
{(const void*)w15687, "eight.js:215 draw"},
{(const void*)w15703, "eight.js:378 function"},
{(const void*)w15736, "young.js:5 R"},
{(const void*)w15776, "young.js:50 under8"},
{(const void*)w15828, "young.js:621 front"},
{(const void*)w15872, "street.js:149 dash"},
{(const void*)w15876, "street.js:197 bonnet"},
{(const void*)w15888, "street.js:304 bonnet"},
{(const void*)w16011, "cars3.js:42 rear"},
{(const void*)f16059, "cars3.js:459 q2"},
{(const void*)w16093, "cars2.js:326 draw"},
{(const void*)w16094, "cars2.js:336 rear"},
{(const void*)w16108, "groupc.js:5 function"},
{(const void*)w16185, "hoods.js:83 draw"},
{(const void*)w16307, "mirror.js:8 lean3"},
{(const void*)w16315, "mirror.js:19 car"},
{(const void*)w16341, "rules.js:49 function"},
{(const void*)w16469, "others.js:37 place"},
{(const void*)w16701, "young.js:33 door"},
{(const void*)w16713, "street.js:29 door"},
{(const void*)w16896, "scene.js:140 hot"},
{(const void*)w17049, "scene.js:677 function"},
{(const void*)w17052, "crash.js:9 mix14"},
{(const void*)f17181, "strip.js:100 dot3"},
{(const void*)w17267, "garage.js:64 function"},
{(const void*)w17289, "ground.js:20 bears2"},
{(const void*)w17295, "rival.js:5 along2"},
{(const void*)w17364, "crowd.js:241 young2"},
{(const void*)w17484, "surroundlife.js:85 function"},
{(const void*)w17535, "surroundlife.js:138 function"},
{(const void*)w17704, "surround.js:105 function"},
{(const void*)w17731, "surround.js:134 function"},
{(const void*)w17786, "surround.js:186 at"},
{(const void*)w17874, "station.js:44 function"},
{(const void*)w17905, "station.js:127 function"},
{(const void*)w17970, "station.js:227 function"},
{(const void*)w18051, "announcer.js:78 function"},
{(const void*)w18090, "announcer.js:108 wipe"},
{(const void*)w18099, "announcer.js:117 function"},
{(const void*)w18169, "stage.js:146 function"},
{(const void*)w18284, "venue.js:158 function"},
{(const void*)w18479, "tour.js:254 function"},
{(const void*)w18622, "builder.js:10 function"},
{(const void*)w18673, "story.js:110 none"},
{(const void*)w18699, "story.js:156 lines"},
{(const void*)w18749, "story.js:252 tease"},
{(const void*)w18781, "story.js:301 lines"},
{(const void*)w18865, "story.js:437 log"},
{(const void*)w18868, "story.js:441 lines"},
{(const void*)w19110, "career.js:490 function"},
{(const void*)w19174, "career.js:545 evening"},
{(const void*)w19185, "career.js:553 function"},
{(const void*)w19217, "career.js:577 swap"},
{(const void*)f19291, "career.js:665 u"},
{(const void*)w19330, "career.js:908 summary"},
{(const void*)w19394, "career.js:1001 function"},
{(const void*)w19427, "career.js:1016 function"},
{(const void*)w19639, "shopcar.js:35 function"},
{(const void*)w19642, "shopcar.js:40 function"},
{(const void*)w19668, "shopmarta.js:41 function"},
{(const void*)w19734, "shopunder.js:8 function"},
{(const void*)w19810, "shopollie.js:109 function"},
{(const void*)w20010, "shophome.js:38 overall"},
{(const void*)w20168, "shopshed.js:80 state"},
{(const void*)w20224, "shopshed.js:160 dropped"},
{(const void*)w20259, "shopacts.js:43 lean4"},
{(const void*)w20326, "shoplife.js:29 function"},
{(const void*)w20407, "shoplife.js:57 function"},
{(const void*)w20421, "shopvoice.js:32 constructor"},
{(const void*)w20450, "shopsound.js:21 ctx"},
{(const void*)w20506, "shop.js:33 at"},
{(const void*)w20547, "shop.js:73 function"},
{(const void*)w20611, "shopview.js:22 room"},
{(const void*)w20802, "firstplaces.js:86 lamps"},
{(const void*)w20845, "firstplaces.js:155 all"},
{(const void*)w20900, "firstevening.js:93 canvas"},
{(const void*)f20908, "firstevening.js:112 at15"},
{(const void*)w20927, "firstevening.js:153 function"},
{(const void*)w21026, "tin.js:103 block"},
{(const void*)w21028, "tin.js:104 function"},
{(const void*)w21286, "weekcard.js:189 function"},
{(const void*)w21365, "storyart.js:60 function"},
{(const void*)w21504, "storyart.js:136 live"},
{(const void*)w21526, "storyart.js:144 back"},
{(const void*)w21575, "storyart.js:180 live"},
{(const void*)w21676, "storyart.js:214 function"},
{(const void*)w21762, "storyview.js:43 function"},
{(const void*)w21767, "storyview.js:50 next"},
{(const void*)w21894, "careerview.js:189 function"},
{(const void*)w21900, "careerview.js:193 function"},
{(const void*)w21953, "careerview.js:251 function"},
{(const void*)w21982, "careerview.js:270 function"},
{(const void*)w21995, "storyvoice.js:25 function"},
{(const void*)w22014, "main.js:42 function"},
{(const void*)w22119, "main.js:273 lampDown"},
{(const void*)f22281, "main.js:407 vols"},
{(const void*)w22328, "main.js:446 rules"},
{(const void*)w22396, "main.js:515 tank"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
